#pragma once

#include <QString>

namespace CryptoUtils {
    bool looksEncrypted(const QString &text);
    QString encryptForJs8Msg(const QString &plainText, const QString &key16);
    QString decryptForJs8Msg(const QString &cipherText, const QString &key16, bool *ok = nullptr);
}