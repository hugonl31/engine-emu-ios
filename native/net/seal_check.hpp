// Does the system's seal do what the other phone's does? Known answers: X25519 from RFC 7748 (6.1), HMAC-SHA256 from RFC 4231 (case 2), ChaCha20-Poly1305 one that OpenSSL on the PC has worked out. To be asked once before the first evening on a system that has not been tried.
#pragma once
#include "seal.hpp"
#include <cstring>
#include <string>
#include <vector>
namespace net {
inline std::vector<uint8_t> unhex(const char* s) { std::vector<uint8_t> v; const auto d = [](char c) { return c <= '9' ? c - '0' : c - 'a' + 10; }; for (; s[0] && s[1]; s += 2) v.push_back(uint8_t(d(s[0]) << 4 | d(s[1]))); return v; }
inline const char* seal_true() {      // nullptr: all is well, otherwise what is not
    uint8_t o[96], s[32], p[32], s2[32], p2[32], a[32], b[32]; const auto is = [&](const uint8_t* x, const char* h) { const auto v = unhex(h); return !std::memcmp(x, v.data(), v.size()); };
    if (!seal_agree(unhex("77076d0a7318a57d3c16c17251b26645df4c2f87ebc0992ab177fba51db92c2a").data(), unhex("de9edb7d7b7dc1b4d35b61c2ece435373f8343c85b78674dadfc7e146f882b4f").data(), o) || !is(o, "4a5d9d5ba4ce2de1728e3bf480350f25e07e21c947d19e3376f09b3c1e161742")) return "X25519";
    if (!seal_mac(reinterpret_cast<const uint8_t*>("Jefe"), 4, reinterpret_cast<const uint8_t*>("what do ya want for nothing?"), 28, o) || !is(o, "5bdcc146bf60754e6a042426089575c75a003f089d2739839dec58b964ec3843")) return "HMAC-SHA256";
    uint8_t key[32], nonce[12], head[16], in[32], back[32]; for (int i = 0; i < 32; ++i) { key[i] = uint8_t(i * 7 + 1); in[i] = uint8_t(255 - i); } for (int i = 0; i < 12; ++i) nonce[i] = uint8_t(i + 3); for (int i = 0; i < 16; ++i) head[i] = uint8_t(i * 5);
    if (!seal_shut(key, nonce, head, 16, in, 32, o) || !is(o, "c91edc3f8f679e6bc1aa165e8c2c9b455a6609689024a6c7a640ec1fa5690604313ce907d2185e6f7648616846bdb2c2")) return "ChaCha20-Poly1305, shutting";
    if (!seal_open(key, nonce, head, 16, o, 48, back) || std::memcmp(back, in, 32)) return "ChaCha20-Poly1305, opening"; for (int i : {0, 31, 32, 47}) { o[i] ^= 1; if (seal_open(key, nonce, head, 16, o, 48, back)) return "a broken seal is taken for whole"; o[i] ^= 1; } head[3] ^= 1; if (seal_open(key, nonce, head, 16, o, 48, back)) return "a changed head is taken for the old one";
    std::memset(b, 0, 32); if (seal_agree(key, b, o)) return "an open key of zeros is taken"; if (!seal_pair(s, p) || !seal_pair(s2, p2) || !std::memcmp(s, s2, 32) || !seal_agree(s, p2, a) || !seal_agree(s2, p, b) || std::memcmp(a, b, 32)) return "two new pairs of keys do not agree"; return nullptr; }
}
