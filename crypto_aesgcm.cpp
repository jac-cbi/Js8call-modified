#include "crypto_aesgcm.h"
#include <openssl/evp.h>
#include <openssl/rand.h>

namespace {

    constexpr int KEY_LEN = 32;      // AES-256
    constexpr int NONCE_LEN = 12;    // recommended for GCM
    constexpr int TAG_LEN = 16;      // 128-bit tag

    QByteArray aes256gcmEncrypt(const QByteArray& pt, const QByteArray& key, QByteArray& nonceOut, QByteArray& tagOut) {
        nonceOut.resize(NONCE_LEN);
        tagOut.resize(TAG_LEN);

        if (key.size() != KEY_LEN) return {};

        if (RAND_bytes(reinterpret_cast<unsigned char*>(nonceOut.data()), NONCE_LEN) != 1) return {};

        EVP_CIPHER_CTX* ctx = EVP_CIPHER_CTX_new();
        if (!ctx) return {};

        QByteArray ct;
        ct.resize(pt.size());

        int len = 0, outLen = 0;
        bool ok = true;

        ok &= (EVP_EncryptInit_ex(ctx, EVP_aes_256_gcm(), nullptr, nullptr, nullptr) == 1);
        ok &= (EVP_CIPHER_CTX_ctrl(ctx, EVP_CTRL_GCM_SET_IVLEN, NONCE_LEN, nullptr) == 1);
        ok &= (EVP_EncryptInit_ex(ctx, nullptr, nullptr,
            reinterpret_cast<const unsigned char*>(key.constData()),
            reinterpret_cast<const unsigned char*>(nonceOut.constData())) == 1);

        ok &= (EVP_EncryptUpdate(ctx,
            reinterpret_cast<unsigned char*>(ct.data()), &len,
            reinterpret_cast<const unsigned char*>(pt.constData()), pt.size()) == 1);
        outLen = len;

        ok &= (EVP_EncryptFinal_ex(ctx,
            reinterpret_cast<unsigned char*>(ct.data()) + outLen, &len) == 1);
        outLen += len;
        ct.resize(outLen);

        ok &= (EVP_CIPHER_CTX_ctrl(ctx, EVP_CTRL_GCM_GET_TAG, TAG_LEN, tagOut.data()) == 1);

        EVP_CIPHER_CTX_free(ctx);
        if (!ok) return {};
        return ct;
    }

    QByteArray aes256gcmDecrypt(const QByteArray& ct, const QByteArray& key,
        const QByteArray& nonce, const QByteArray& tag,
        bool* okOut) {
        if (okOut) *okOut = false;
        if (key.size() != KEY_LEN || nonce.size() != NONCE_LEN || tag.size() != TAG_LEN) return {};

        EVP_CIPHER_CTX* ctx = EVP_CIPHER_CTX_new();
        if (!ctx) return {};

        QByteArray pt;
        pt.resize(ct.size());

        int len = 0, outLen = 0;
        bool ok = true;

        ok &= (EVP_DecryptInit_ex(ctx, EVP_aes_256_gcm(), nullptr, nullptr, nullptr) == 1);
        ok &= (EVP_CIPHER_CTX_ctrl(ctx, EVP_CTRL_GCM_SET_IVLEN, NONCE_LEN, nullptr) == 1);
        ok &= (EVP_DecryptInit_ex(ctx, nullptr, nullptr,
            reinterpret_cast<const unsigned char*>(key.constData()),
            reinterpret_cast<const unsigned char*>(nonce.constData())) == 1);

        ok &= (EVP_DecryptUpdate(ctx,
            reinterpret_cast<unsigned char*>(pt.data()), &len,
            reinterpret_cast<const unsigned char*>(ct.constData()), ct.size()) == 1);
        outLen = len;

        ok &= (EVP_CIPHER_CTX_ctrl(ctx, EVP_CTRL_GCM_SET_TAG, TAG_LEN,
            const_cast<char*>(tag.constData())) == 1);

        // If tag is wrong, Final will fail
        ok &= (EVP_DecryptFinal_ex(ctx,
            reinterpret_cast<unsigned char*>(pt.data()) + outLen, &len) == 1);
        outLen += len;
        pt.resize(outLen);

        EVP_CIPHER_CTX_free(ctx);
        if (okOut) *okOut = ok;
        if (!ok) return {};
        return pt;
    }

}

namespace CryptoAESGCM {

    QString encryptToTaggedBase64(const QString& plaintext, const QByteArray& key32) {
        QByteArray nonce, tag;
        QByteArray pt = plaintext.toUtf8();
        QByteArray ct = aes256gcmEncrypt(pt, key32, nonce, tag);
        if (ct.isEmpty()) return {};

        // pack: nonce | tag | ciphertext
        QByteArray blob = nonce + tag + ct;
        return "ENC1:" + blob.toBase64(QByteArray::Base64UrlEncoding | QByteArray::OmitTrailingEquals);
    }

    QString decryptTaggedBase64IfPresent(const QString& text, const QByteArray& key32, bool* ok) {
        if (ok) *ok = true;

        if (!text.startsWith("ENC1:")) return text;

        QByteArray b64 = text.mid(5).toUtf8();
        QByteArray blob = QByteArray::fromBase64(b64, QByteArray::Base64UrlEncoding);
        if (blob.size() < (NONCE_LEN + TAG_LEN + 1)) {
            if (ok) *ok = false;
            return text;
        }

        QByteArray nonce = blob.left(NONCE_LEN);
        QByteArray tag = blob.mid(NONCE_LEN, TAG_LEN);
        QByteArray ct = blob.mid(NONCE_LEN + TAG_LEN);

        bool decOk = false;
        QByteArray pt = aes256gcmDecrypt(ct, key32, nonce, tag, &decOk);
        if (ok) *ok = decOk;

        if (!decOk) return text;
        return QString::fromUtf8(pt);
    }

}