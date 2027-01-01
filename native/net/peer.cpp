#include "peer.hpp"
#include "seal.hpp"
#include <algorithm>

namespace net {
static constexpr u8 FIRST = 0xE0 | WIRE; enum Type : u8 { SEALED, KNOCK, ANSWER, PROOF, WELCOME, REFUSE };      // KNOCK guest: my open key. ANSWER host: mine. PROOF guest: I know the letters. WELCOME host: so do I
static constexpr size_t HEAD = 8; static const char NAME[] = "Engine EMU together";
static bool alike(const u8* a, const u8* b, size_t n) { u8 d = 0; for (size_t i = 0; i < n; ++i) d |= a[i] ^ b[i]; return d == 0; }      // takes the same time wherever they differ

void Peer::start(bool h, const std::string& s, u32 f, double now) { const int w = wrong; *this = Peer(); wrong = h ? w : 0; host = h; secret = s; finger = f; base = now; stage = seal_pair(sk, pk) ? P_KNOCK : P_NO; }
// HKDF-SHA256 (RFC 5869): the common secret, with both open keys and the version as salt, gives one key for each direction and one for the letters
void Peer::keys() {
    u8 dh[32], root[32]; Out salt; salt.raw(NAME, sizeof NAME); salt.n8(WIRE); salt.n32(finger); salt.raw(host ? their : pk, 32); salt.raw(host ? pk : their, 32); met = false; if (!seal_agree(sk, their, dh) || !seal_mac(salt.b.data(), int(salt.b.size()), dh, 32, root)) return;
    auto make = [&](const char* what, u8* out) { Out o; o.raw(what, std::strlen(what)); o.n8(1); return seal_mac(root, 32, o.b.data(), int(o.b.size()), out) != 0; }; met = make("guest to host", host ? kIn : kOut) && make("host to guest", host ? kOut : kIn) && make("letters", kProof); std::memset(dh, 0, 32); std::memset(root, 0, 32); }
void Peer::proof(const char* who, u8* out) const { Out o; o.raw(who, std::strlen(who)); o.n8(0); o.raw(secret.data(), secret.size()); if (!seal_mac(kProof, 32, o.b.data(), int(o.b.size()), out)) seal_random(out, 32); }
Bytes Peer::knock(u8 type) const { Out o; o.n8(FIRST); o.n8(type); o.n8(host ? 0 : 1); o.n8(0); o.n32(finger); if (type == KNOCK || type == ANSWER) o.raw(pk, 32); if (type == PROOF || type == WELCOME) { u8 m[32]; proof(host ? "host" : "guest", m); o.raw(m, 32); } return o.b; }

int Peer::take(const u8* p, size_t n, double now, bool knocks) {
    if (n < HEAD || stage == P_OFF || stage == P_NO) return 0; if ((p[0] & 0xF0) != 0xE0) return 0; const u8 type = p[1];
    if (type == SEALED) return p[0] == FIRST ? sealed(p, n, now) : 0; if (!knocks || p[2] != (host ? 1 : 0)) return 0; In i(p + 4, n - 4); const u32 f = i.n32(); auto refuse = [&](u8 w) { Bytes b = knock(REFUSE); b.push_back(w); answers.push_back(b); soon = true; };
    if (host) {
        if (type == KNOCK && n == HEAD + 32) {
            if (p[0] != FIRST || f != finger) { if (stage == P_KNOCK) refuse(W_VERSION); return 1; }
            if (stage == P_OPEN) { if (alike(p + HEAD, their, 32)) answers.push_back(knock(ANSWER)); return 0; }
            if (!any || !alike(p + HEAD, their, 32)) { if (any && !seal_pair(sk, pk)) return 0; std::memcpy(their, p + HEAD, 32); any = true; met = false; } answers.push_back(knock(ANSWER)); soon = true; return 1; }      // each attempt gets a key of its own
        if (type == PROOF && n == HEAD + 32 && any) {
            if (stage == P_OPEN) { u8 m[32]; proof("guest", m); if (alike(m, p + HEAD, 32)) { answers.push_back(knock(WELCOME)); soon = true; } return 0; }
            if (!met) keys(); u8 m[32]; proof("guest", m); if (met && alike(m, p + HEAD, 32)) { stage = P_OPEN; heard = now; answers.push_back(knock(WELCOME)); soon = true; return 1; }
            ++wrong; refuse(W_CODE); any = met = false; seal_pair(sk, pk); return 1; }
        return 0; }
    if (stage != P_KNOCK) return 0;
    if (type == ANSWER && n == HEAD + 32) { if (!met) { std::memcpy(their, p + HEAD, 32); keys(); if (met) { knockAt = -1e18; metAt = now; } } return 1; }
    if (type == WELCOME && n == HEAD + 32 && met) { u8 m[32]; proof("host", m); if (!alike(m, p + HEAD, 32)) return 0; stage = P_OPEN; heard = now; soon = true; return 1; }
    if (type == REFUSE && n == HEAD + 1) { why = p[HEAD] == W_VERSION ? W_VERSION : W_CODE; stage = P_NO; return 1; }
    return 0; }

// ---- sealed ---------------------------------------------------------------------------------------------------------
static void nonceOf(u8 from, u32 nr, u8* o) { std::memset(o, 0, 12); o[0] = from; for (int i = 0; i < 4; ++i) o[4 + i] = u8(nr >> (8 * i)); }
Bytes Peer::pack(double now, u8 f, bool full) {
    if (nr == 0xFFFFFFFFu) return {}; Out h, b; h.n8(FIRST); h.n8(SEALED); h.n8(host ? 0 : 1); h.n8(0); h.n32(++nr);
    b.n64(stamp(now)); b.n32(u32(theirRaw)); b.n32(echo ? u32(std::fmin(4e9, (now - theirAt) * 1000)) : 0xFFFFFFFFu); b.n16(inNr); b.n8(f); const size_t at = b.b.size(); b.n8(0); b.n8(0); b.n8(0); int s = 0, m = 0, k = 0;
    if (full) { for (auto& q : own) if (s < 5) { put(b, q); ++s; }
        Out c; for (int i = 0; i < SLOTS; ++i) if (due[i] && HEAD + SEAL + b.b.size() + c.b.size() + 5 + cars[i].b.size() <= MOST) { c.n8(u32(i)); c.n16(cars[i].nr); c.n16(u32(cars[i].b.size())); c.raw(cars[i].b.data(), cars[i].b.size()); due[i] = false; ++k; }
        for (auto& l : line) { if (HEAD + SEAL + b.b.size() + c.b.size() + 5 + l.m.body.size() > MOST) break; if (l.m.body.size() > 60 && now - l.at < 100) continue; l.at = now; b.n16(l.nr); b.n8(l.m.kind); b.n16(u32(l.m.body.size())); b.raw(l.m.body.data(), l.m.body.size()); if (++m > 30) break; } b.raw(c.b.data(), c.b.size()); }
    b.b[at] = u8(s); b.b[at + 1] = u8(m); b.b[at + 2] = u8(k); Bytes o = h.b; o.resize(HEAD + b.b.size() + SEAL); u8 nonce[12]; nonceOf(host ? 0 : 1, nr, nonce); if (!seal_shut(kOut, nonce, h.b.data(), int(HEAD), b.b.data(), int(b.b.size()), o.data() + HEAD)) return {}; ++sent; return o; }

int Peer::sealed(const u8* p, size_t n, double now) {
    if (stage != P_OPEN) return 0; if (n < HEAD + SEAL || n > MOST || p[2] != (host ? 1 : 0) || p[3]) { ++bad; return 0; } In h(p + 4, 4); const u32 k = h.n32(); if (k == 0 || (k <= top && (top - k >= 64 || (seen >> (top - k) & 1)))) { ++old; return 0; }      // seen: bit j is packet top - j
    u8 plain[MOST], nonce[12]; nonceOf(host ? 1 : 0, k, nonce); if (!seal_open(kIn, nonce, p, int(HEAD), p + HEAD, int(n - HEAD), plain)) { ++bad; return 0; }
    const bool newest = k > top; if (newest) { const u32 d = k - top; if (top) lost += d - 1; seen = d >= 64 ? 0 : seen << d; seen |= 1; top = k; } else { seen |= u64(1) << (top - k); if (lost) --lost; } ++got; heard = now;
    In i(plain, n - HEAD - SEAL); const u64 raw = i.n64(); const u32 back = i.n32(), hold = i.n32(); const u16 ack = u16(i.n16()); const u8 f = u8(i.n8()); const int s = int(i.n8()), m = int(i.n8()), blocks = int(i.n8()); if (!i.ok || s > 5 || m > 31 || blocks > SLOTS) return 2;
    if (newest) { theirRaw = raw; theirAt = now; echo = true; theirFlags = f; }
    if (hold != 0xFFFFFFFFu) { const double trip = double(u32(u32(stamp(now)) - back)) / 1000 - hold / 1000.0; if (trip > -1 && trip < 5000) look(now, std::fmax(0, trip), double(raw) / 1000 + std::fmax(0, trip) / 2 - now); }
    while (!line.empty() && int16_t(u16(ack - line.front().nr)) >= 0) line.pop_front();      // ack: everything up to here has come
    for (int q = 0; q < s; ++q) { State x; if (!get(i, x)) return 2; if (!sane(x)) continue; const double c = common(now); if (timed() && (x.t > c + 500 || x.t < c - 10000)) continue; if (!has[x.car] || x.t > last[x.car].t || x.t < last[x.car].t - 5000) { last[x.car] = x; lastAt[x.car] = now; has[x.car] = true; } }
    for (int q = 0; q < m; ++q) { const u16 w = u16(i.n16()); Msg x; x.kind = u8(i.n8()); const size_t len = i.n16(); if (len > BODY) return 2; const u8* d = i.raw(len); if (!i.ok) return 2; if (w != u16(inNr + 1) || x.kind == 0 || x.kind >= M_LAST) { if (w == u16(inNr + 1)) ++inNr; continue; } if (in.size() > 200) return 2; ++inNr; x.body.assign(d, d + len); in.push_back(std::move(x)); soon = true; }
    for (int q = 0; q < blocks; ++q) { const u8 w = u8(i.n8()); const u16 no = u16(i.n16()); const size_t len = i.n16(); if (len > CASTS) return 2; const u8* d = i.raw(len); if (!i.ok || w >= SLOTS) return 2; if (anyOf[w] && int16_t(u16(no - topOf[w])) <= 0) continue; anyOf[w] = true; topOf[w] = no; if (told.size() > 32) told.pop_front(); told.push_back({w, no, Bytes(d, d + len)}); }
    return 2; }

bool Peer::post(u8 kind, const Bytes& body) { if (body.size() > BODY || line.size() >= 100 || stage != P_OPEN) return false; line.push_back({++lineNr, {kind, body}, -1e18}); soon = true; return true; }

// The clock: of all measurements of the last ten seconds the one with the shortest way there and back, as it had the least room for a mistake; an old one loses a tenth of a ms for each second, as clocks drift
void Peer::look(double now, double r, double o) {
    rtt = rtt > 0 ? rtt + (r - rtt) * .1 : r; if (looks.empty() || now - looks.back().at > 500) { looks.push_back({now, r, o}); if (looks.size() > 20) looks.pop_front(); } else if (r < looks.back().rtt) looks.back() = {looks.back().at, r, o}; if (host) return;
    const Look* b = nullptr; double least = 1e18; for (auto& l : looks) if (const double c = l.rtt + (now - l.at) * 2e-4; c < least) { least = c; b = &l; } offTo = b->off; if (!known || (!still && std::fabs(offTo - off) > 20)) { off = offTo; known = true; slewAt = now; } else { const double most = std::fmax(0, now - slewAt) * .01, d = offTo - off; off += std::fmax(-most, std::fmin(most, d)); slewAt = now; } }

void Peer::tick(double now, std::vector<Bytes>& out) {
    for (auto& a : answers) out.push_back(std::move(a)); answers.clear();
    if (stage == P_KNOCK && !host && met && now - metAt > 1000) met = false;      // proved, and no answer: that key was not the host's, or he has forgotten us. From the beginning
    if (stage == P_KNOCK && !host && now - knockAt > 200) { knockAt = now; out.push_back(knock(met ? PROOF : KNOCK)); }
    if (stage != P_OPEN) return; if (now < nextAt && !(soon && now > nextAt - (fast ? 25 : 90))) return; nextAt = now + (fast ? 1000.0 / 30 : 100); soon = false; if (Bytes b = pack(now, flags, true); !b.empty()) out.push_back(std::move(b)); }
}
