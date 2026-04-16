#include "CryptoUtils.h"

#include <QByteArray>
#include <QString>

#include <array>
#include <vector>
#include <string>
#include <sstream>
#include <iomanip>
#include <cstdint>
#include <stdexcept>
#include <algorithm>
#include <cctype>

namespace {

class AES128 {
private:
    std::array<uint8_t, 176> roundKeys{};

    static constexpr uint8_t sbox[256] = {
        0x63,0x7c,0x77,0x7b,0xf2,0x6b,0x6f,0xc5,0x30,0x01,0x67,0x2b,0xfe,0xd7,0xab,0x76,
        0xca,0x82,0xc9,0x7d,0xfa,0x59,0x47,0xf0,0xad,0xd4,0xa2,0xaf,0x9c,0xa4,0x72,0xc0,
        0xb7,0xfd,0x93,0x26,0x36,0x3f,0xf7,0xcc,0x34,0xa5,0xe5,0xf1,0x71,0xd8,0x31,0x15,
        0x04,0xc7,0x23,0xc3,0x18,0x96,0x05,0x9a,0x07,0x12,0x80,0xe2,0xeb,0x27,0xb2,0x75,
        0x09,0x83,0x2c,0x1a,0x1b,0x6e,0x5a,0xa0,0x52,0x3b,0xd6,0xb3,0x29,0xe3,0x2f,0x84,
        0x53,0xd1,0x00,0xed,0x20,0xfc,0xb1,0x5b,0x6a,0xcb,0xbe,0x39,0x4a,0x4c,0x58,0xcf,
        0xd0,0xef,0xaa,0xfb,0x43,0x4d,0x33,0x85,0x45,0xf9,0x02,0x7f,0x50,0x3c,0x9f,0xa8,
        0x51,0xa3,0x40,0x8f,0x92,0x9d,0x38,0xf5,0xbc,0xb6,0xda,0x21,0x10,0xff,0xf3,0xd2,
        0xcd,0x0c,0x13,0xec,0x5f,0x97,0x44,0x17,0xc4,0xa7,0x7e,0x3d,0x64,0x5d,0x19,0x73,
        0x60,0x81,0x4f,0xdc,0x22,0x2a,0x90,0x88,0x46,0xee,0xb8,0x14,0xde,0x5e,0x0b,0xdb,
        0xe0,0x32,0x3a,0x0a,0x49,0x06,0x24,0x5c,0xc2,0xd3,0xac,0x62,0x91,0x95,0xe4,0x79,
        0xe7,0xc8,0x37,0x6d,0x8d,0xd5,0x4e,0xa9,0x6c,0x56,0xf4,0xea,0x65,0x7a,0xae,0x08,
        0xba,0x78,0x25,0x2e,0x1c,0xa6,0xb4,0xc6,0xe8,0xdd,0x74,0x1f,0x4b,0xbd,0x8b,0x8a,
        0x70,0x3e,0xb5,0x66,0x48,0x03,0xf6,0x0e,0x61,0x35,0x57,0xb9,0x86,0xc1,0x1d,0x9e,
        0xe1,0xf8,0x98,0x11,0x69,0xd9,0x8e,0x94,0x9b,0x1e,0x87,0xe9,0xce,0x55,0x28,0xdf,
        0x8c,0xa1,0x89,0x0d,0xbf,0xe6,0x42,0x68,0x41,0x99,0x2d,0x0f,0xb0,0x54,0xbb,0x16
    };

    static constexpr uint8_t invSbox[256] = {
        0x52,0x09,0x6a,0xd5,0x30,0x36,0xa5,0x38,0xbf,0x40,0xa3,0x9e,0x81,0xf3,0xd7,0xfb,
        0x7c,0xe3,0x39,0x82,0x9b,0x2f,0xff,0x87,0x34,0x8e,0x43,0x44,0xc4,0xde,0xe9,0xcb,
        0x54,0x7b,0x94,0x32,0xa6,0xc2,0x23,0x3d,0xee,0x4c,0x95,0x0b,0x42,0xfa,0xc3,0x4e,
        0x08,0x2e,0xa1,0x66,0x28,0xd9,0x24,0xb2,0x76,0x5b,0xa2,0x49,0x6d,0x8b,0xd1,0x25,
        0x72,0xf8,0xf6,0x64,0x86,0x68,0x98,0x16,0xd4,0xa4,0x5c,0xcc,0x5d,0x65,0xb6,0x92,
        0x6c,0x70,0x48,0x50,0xfd,0xed,0xb9,0xda,0x5e,0x15,0x46,0x57,0xa7,0x8d,0x9d,0x84,
        0x90,0xd8,0xab,0x00,0x8c,0xbc,0xd3,0x0a,0xf7,0xe4,0x58,0x05,0xb8,0xb3,0x45,0x06,
        0xd0,0x2c,0x1e,0x8f,0xca,0x3f,0x0f,0x02,0xc1,0xaf,0xbd,0x03,0x01,0x13,0x8a,0x6b,
        0x3a,0x91,0x11,0x41,0x4f,0x67,0xdc,0xea,0x97,0xf2,0xcf,0xce,0xf0,0xb4,0xe6,0x73,
        0x96,0xac,0x74,0x22,0xe7,0xad,0x35,0x85,0xe2,0xf9,0x37,0xe8,0x1c,0x75,0xdf,0x6e,
        0x47,0xf1,0x1a,0x71,0x1d,0x29,0xc5,0x89,0x6f,0xb7,0x62,0x0e,0xaa,0x18,0xbe,0x1b,
        0xfc,0x56,0x3e,0x4b,0xc6,0xd2,0x79,0x20,0x9a,0xdb,0xc0,0xfe,0x78,0xcd,0x5a,0xf4,
        0x1f,0xdd,0xa8,0x33,0x88,0x07,0xc7,0x31,0xb1,0x12,0x10,0x59,0x27,0x80,0xec,0x5f,
        0x60,0x51,0x7f,0xa9,0x19,0xb5,0x4a,0x0d,0x2d,0xe5,0x7a,0x9f,0x93,0xc9,0x9c,0xef,
        0xa0,0xe0,0x3b,0x4d,0xae,0x2a,0xf5,0xb0,0xc8,0xeb,0xbb,0x3c,0x83,0x53,0x99,0x61,
        0x17,0x2b,0x04,0x7e,0xba,0x77,0xd6,0x26,0xe1,0x69,0x14,0x63,0x55,0x21,0x0c,0x7d
    };

    static constexpr uint8_t rcon[10] = {
        0x01,0x02,0x04,0x08,0x10,0x20,0x40,0x80,0x1B,0x36
    };

    static uint8_t gmul(uint8_t a, uint8_t b) {
        uint8_t p = 0;
        for (int i = 0; i < 8; ++i) {
            if (b & 1) p ^= a;
            bool highBitSet = (a & 0x80) != 0;
            a <<= 1;
            if (highBitSet) a ^= 0x1b;
            b >>= 1;
        }
        return p;
    }

    static void subBytes(uint8_t state[16]) {
        for (int i = 0; i < 16; ++i) state[i] = sbox[state[i]];
    }

    static void invSubBytes(uint8_t state[16]) {
        for (int i = 0; i < 16; ++i) state[i] = invSbox[state[i]];
    }

    static void shiftRows(uint8_t state[16]) {
        uint8_t temp[16];
        for (int i = 0; i < 16; ++i) temp[i] = state[i];

        state[0]  = temp[0];
        state[4]  = temp[4];
        state[8]  = temp[8];
        state[12] = temp[12];

        state[1]  = temp[5];
        state[5]  = temp[9];
        state[9]  = temp[13];
        state[13] = temp[1];

        state[2]  = temp[10];
        state[6]  = temp[14];
        state[10] = temp[2];
        state[14] = temp[6];

        state[3]  = temp[15];
        state[7]  = temp[3];
        state[11] = temp[7];
        state[15] = temp[11];
    }

    static void invShiftRows(uint8_t state[16]) {
        uint8_t temp[16];
        for (int i = 0; i < 16; ++i) temp[i] = state[i];

        state[0]  = temp[0];
        state[4]  = temp[4];
        state[8]  = temp[8];
        state[12] = temp[12];

        state[1]  = temp[13];
        state[5]  = temp[1];
        state[9]  = temp[5];
        state[13] = temp[9];

        state[2]  = temp[10];
        state[6]  = temp[14];
        state[10] = temp[2];
        state[14] = temp[6];

        state[3]  = temp[7];
        state[7]  = temp[11];
        state[11] = temp[15];
        state[15] = temp[3];
    }

    static void mixColumns(uint8_t state[16]) {
        for (int c = 0; c < 4; ++c) {
            int i = c * 4;
            uint8_t a0 = state[i];
            uint8_t a1 = state[i + 1];
            uint8_t a2 = state[i + 2];
            uint8_t a3 = state[i + 3];

            state[i]     = gmul(a0, 0x02) ^ gmul(a1, 0x03) ^ a2 ^ a3;
            state[i + 1] = a0 ^ gmul(a1, 0x02) ^ gmul(a2, 0x03) ^ a3;
            state[i + 2] = a0 ^ a1 ^ gmul(a2, 0x02) ^ gmul(a3, 0x03);
            state[i + 3] = gmul(a0, 0x03) ^ a1 ^ a2 ^ gmul(a3, 0x02);
        }
    }

    static void invMixColumns(uint8_t state[16]) {
        for (int c = 0; c < 4; ++c) {
            int i = c * 4;
            uint8_t a0 = state[i];
            uint8_t a1 = state[i + 1];
            uint8_t a2 = state[i + 2];
            uint8_t a3 = state[i + 3];

            state[i]     = gmul(a0, 0x0e) ^ gmul(a1, 0x0b) ^ gmul(a2, 0x0d) ^ gmul(a3, 0x09);
            state[i + 1] = gmul(a0, 0x09) ^ gmul(a1, 0x0e) ^ gmul(a2, 0x0b) ^ gmul(a3, 0x0d);
            state[i + 2] = gmul(a0, 0x0d) ^ gmul(a1, 0x09) ^ gmul(a2, 0x0e) ^ gmul(a3, 0x0b);
            state[i + 3] = gmul(a0, 0x0b) ^ gmul(a1, 0x0d) ^ gmul(a2, 0x09) ^ gmul(a3, 0x0e);
        }
    }

    void addRoundKey(uint8_t state[16], int round) const {
        for (int i = 0; i < 16; ++i) {
            state[i] ^= roundKeys[round * 16 + i];
        }
    }

    void keyExpansion(const std::array<uint8_t, 16>& key) {
        for (int i = 0; i < 16; ++i) roundKeys[i] = key[i];

        int bytesGenerated = 16;
        int rconIndex = 0;
        uint8_t temp[4];

        while (bytesGenerated < 176) {
            for (int i = 0; i < 4; ++i) temp[i] = roundKeys[bytesGenerated - 4 + i];

            if (bytesGenerated % 16 == 0) {
                uint8_t first = temp[0];
                temp[0] = temp[1];
                temp[1] = temp[2];
                temp[2] = temp[3];
                temp[3] = first;

                for (int i = 0; i < 4; ++i) temp[i] = sbox[temp[i]];
                temp[0] ^= rcon[rconIndex++];
            }

            for (int i = 0; i < 4; ++i) {
                roundKeys[bytesGenerated] = roundKeys[bytesGenerated - 16] ^ temp[i];
                ++bytesGenerated;
            }
        }
    }

public:
    explicit AES128(const std::array<uint8_t, 16>& key) {
        keyExpansion(key);
    }

    void encryptBlock(uint8_t block[16]) const {
        addRoundKey(block, 0);

        for (int round = 1; round <= 9; ++round) {
            subBytes(block);
            shiftRows(block);
            mixColumns(block);
            addRoundKey(block, round);
        }

        subBytes(block);
        shiftRows(block);
        addRoundKey(block, 10);
    }

    void decryptBlock(uint8_t block[16]) const {
        addRoundKey(block, 10);

        for (int round = 9; round >= 1; --round) {
            invShiftRows(block);
            invSubBytes(block);
            addRoundKey(block, round);
            invMixColumns(block);
        }

        invShiftRows(block);
        invSubBytes(block);
        addRoundKey(block, 0);
    }
};

std::vector<uint8_t> hexToBytes(const std::string& hexInput) {
    std::string hex;
    for (char c : hexInput) {
        if (!std::isspace(static_cast<unsigned char>(c))) {
            hex.push_back(c);
        }
    }

    if (hex.empty()) {
        throw std::runtime_error("Ciphertext is empty.");
    }

    if (hex.size() % 2 != 0) {
        throw std::runtime_error("Hex ciphertext must have an even number of characters.");
    }

    auto hexValue = [](char c) -> int {
        if (c >= '0' && c <= '9') return c - '0';
        if (c >= 'a' && c <= 'f') return c - 'a' + 10;
        if (c >= 'A' && c <= 'F') return c - 'A' + 10;
        throw std::runtime_error("Ciphertext contains a non-hex character.");
    };

    std::vector<uint8_t> bytes;
    bytes.reserve(hex.size() / 2);

    for (size_t i = 0; i < hex.size(); i += 2) {
        int high = hexValue(hex[i]);
        int low  = hexValue(hex[i + 1]);
        bytes.push_back(static_cast<uint8_t>((high << 4) | low));
    }

    return bytes;
}

std::vector<uint8_t> pkcs7Pad(const std::string& input) {
    std::vector<uint8_t> data(input.begin(), input.end());
    uint8_t padLen = 16 - (data.size() % 16);
    if (padLen == 0) padLen = 16;
    data.insert(data.end(), padLen, padLen);
    return data;
}

std::string pkcs7Unpad(const std::vector<uint8_t>& data) {
    if (data.empty() || data.size() % 16 != 0) {
        throw std::runtime_error("Invalid padded data size.");
    }

    uint8_t padLen = data.back();
    if (padLen == 0 || padLen > 16 || padLen > data.size()) {
        throw std::runtime_error("Invalid PKCS#7 padding.");
    }

    for (size_t i = data.size() - padLen; i < data.size(); ++i) {
        if (data[i] != padLen) {
            throw std::runtime_error("Corrupted PKCS#7 padding.");
        }
    }

    return std::string(data.begin(), data.end() - padLen);
}

std::string bytesToHex(const std::vector<uint8_t>& data) {
    std::ostringstream oss;
    for (uint8_t b : data) {
        oss << std::hex << std::setw(2) << std::setfill('0')
            << static_cast<int>(b);
    }
    return oss.str();
}

std::vector<uint8_t> encryptString(const std::string& plaintext, const AES128& aes) {
    std::vector<uint8_t> data = pkcs7Pad(plaintext);

    for (size_t i = 0; i < data.size(); i += 16) {
        aes.encryptBlock(&data[i]);
    }

    return data;
}

std::string decryptToString(std::vector<uint8_t> ciphertext, const AES128& aes) {
    if (ciphertext.empty() || ciphertext.size() % 16 != 0) {
        throw std::runtime_error("Ciphertext size must be a multiple of 16 bytes.");
    }

    for (size_t i = 0; i < ciphertext.size(); i += 16) {
        aes.decryptBlock(&ciphertext[i]);
    }

    return pkcs7Unpad(ciphertext);
}

std::array<uint8_t, 16> keyFromQString(const QString &key16) {
    QByteArray kb = key16.toUtf8();
    if (kb.size() != 16) {
        throw std::runtime_error("AES key must be exactly 16 characters.");
    }

    std::array<uint8_t, 16> key{};
    std::copy(kb.begin(), kb.end(), key.begin());
    return key;
}

} // namespace

namespace CryptoUtils {

bool looksEncrypted(const QString &text) {
    return text.startsWith("ENC:");
}

QString encryptForJs8Msg(const QString &plainText, const QString &key16) {
    AES128 aes(keyFromQString(key16));

    std::vector<uint8_t> cipher =
        encryptString(plainText.toUtf8().toStdString(), aes);

    return "ENC:" + QString::fromStdString(bytesToHex(cipher)).toUpper();
}

QString decryptForJs8Msg(const QString &cipherText, const QString &key16, bool *ok) {
    if (ok) {
        *ok = false;
    }

    if (!looksEncrypted(cipherText)) {
        return cipherText;
    }

    QString hexPart = cipherText.mid(4).trimmed();

    AES128 aes(keyFromQString(key16));
    std::vector<uint8_t> cipherBytes = hexToBytes(hexPart.toStdString());
    std::string plain = decryptToString(cipherBytes, aes);

    if (ok) {
        *ok = true;
    }

    return QString::fromUtf8(plain.data(), static_cast<int>(plain.size()));
}

} // namespace CryptoUtils