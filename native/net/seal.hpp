// Keys and seals: only calls into what the system brings. seal_pc.cpp: OpenSSL's libcrypto. seal_apple.swift: CryptoKit.
#pragma once
#include <cstddef>
#include <cstdint>
extern "C" {
int seal_random(uint8_t* p, int n);
int seal_pair(uint8_t* secret32, uint8_t* open32);                                    // X25519
int seal_agree(const uint8_t* secret32, const uint8_t* theirs32, uint8_t* out32);
int seal_mac(const uint8_t* key, int k, const uint8_t* p, int n, uint8_t* out32);     // HMAC-SHA256
int seal_shut(const uint8_t* key32, const uint8_t* nonce12, const uint8_t* head, int h, const uint8_t* in, int n, uint8_t* out);      // ChaCha20-Poly1305 (RFC 8439); out: n + 16
int seal_open(const uint8_t* key32, const uint8_t* nonce12, const uint8_t* head, int h, const uint8_t* in, int n, uint8_t* out);      // n with the seal; out: n - 16. 0: not genuine, out is not to be used
}      // all: 1 done, 0 not
