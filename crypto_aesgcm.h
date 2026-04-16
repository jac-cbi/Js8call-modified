#pragma once
#include <QString>
#include <QByteArray>

namespace CryptoAESGCM {

	// Returns ASCII text like: "ENC1:<base64 blob>"
	QString encryptToTaggedBase64(const QString& plaintext, const QByteArray& key32);

	// If ciphertext starts with ENC1:, decrypts it. Otherwise returns input unchanged.
	// ok=false if it looked encrypted but failed to decrypt.
	QString decryptTaggedBase64IfPresent(const QString& text, const QByteArray& key32, bool* ok = nullptr);

}