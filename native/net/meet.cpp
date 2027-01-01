#include "meet.hpp"
#include "seal.hpp"
#include <algorithm>

namespace net {
bool Addr::loop() const { return family == 4 ? ip[0] == 127 : family == 6 && std::all_of(ip, ip + 15, [](u8 b) { return b == 0; }) && ip[15] == 1; }
bool Addr::home() const { return family == 4 ? ip[0] == 10 || (ip[0] == 172 && (ip[1] & 0xF0) == 16) || (ip[0] == 192 && ip[1] == 168) || (ip[0] == 169 && ip[1] == 254) : family == 6 && ((ip[0] & 0xFE) == 0xFC); }
bool Addr::usable() const { if (port < 1024) return false; if (family == 4) return ip[0] != 0 && ip[0] < 224; if (family == 6) return ip[0] != 0xFF && !std::all_of(ip, ip + 10, [](u8 b) { return b == 0; }); return false; }
static void put(Out& o, const Addr& a) { o.n8(a.family); o.n16(a.port); o.raw(a.ip, 16); } static bool get(In& i, Addr& a) { a.family = u8(i.n8()); a.port = u16(i.n16()); if (const u8* q = i.raw(16)) std::memcpy(a.ip, q, 16); return i.ok; }
std::string tidy(const std::string& t) { std::string o; for (char c : t) { if (c >= 'a' && c <= 'z') c = char(c - 32); if (c == ' ' || c == '-') continue; if (!std::strchr(LETTERS, c) || !c) return {}; o += c; } return o.size() == 4 ? o : std::string(); }
bool plain(const std::string& s, size_t most) { return s.size() <= most && std::all_of(s.begin(), s.end(), [](char c) { return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || (c && std::strchr(" .,:;=+-_", c)); }); }
std::string clean(const std::string& s) { std::string o; for (char c : s) if ((c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z') || (c >= '0' && c <= '9') || c == ' ' || c == '.' || c == '-') { if (o.size() < 12 && !(o.empty() && c == ' ')) o += c; } while (!o.empty() && o.back() == ' ') o.pop_back(); return o.empty() ? "Player" : o; }

// ---- the relay: 'EER' 1 kind ... ; every answer is at most as long as its question
static constexpr size_t ASK = 48;
void Meet::toRelay(u8 kind, const Out& body) { if (relays.empty() || noRelay) return; Out o; o.raw("EER\1", 4); o.n8(kind); o.raw(body.b.data(), body.b.size()); if (kind != 'D') while (o.b.size() < ASK) o.n8(0); out(relays[size_t(relayAt) % relays.size()], o.b); }
void Meet::begin(double now) { cookied = in = proved = straight = shut = haveWay = false; tryThem.clear(); theirName.clear(); failure = NOT_FAILED; tries = 0; startAt = visitAt = now; askAt = keepAt = straightHeard = straightSince = warmAt = guestAt = punchAt = -1e18; seal_random(nonce, 8); place = ASKING; }
void Meet::host(double now) { hosting = true; nearby = false; refused = 0; again(now); }
void Meet::again(double now) { begin(now); code.clear(); refused = 0; }
void Meet::join(const std::string& c, double now) { hosting = nearby = false; begin(now); code = tidy(c); if (code.empty()) fail(WRONG_CODE); }
void Meet::hostNear(double now) { hosting = nearby = true; begin(now); code.clear(); never.clear(); refused = 0; haveNear = false; place = WAITING; peer.start(true, "", finger, now); }
void Meet::joinNear(const Addr& a, double now) { hosting = false; nearby = true; begin(now); code.clear(); near_ = a; haveNear = true; place = KNOCKING; peer.start(false, "", finger, now); }
void Meet::leave(double now) { (void)now; if (in) { Out o; o.raw(token, 8); for (int i = 0; i < 2; ++i) toRelay('L', o); } in = false; place = IDLE; peer.stop(); code.clear(); }

void Meet::ask(double now) {
    if (now - askAt < 300 + std::min(tries, 6) * 150) return; askAt = now; if (++tries % 6 == 0) { ++relayAt; cookied = false; } if (now - std::max(startAt, relayHeard) > 9000) { fail(NO_RELAY); return; }
    Out o; if (!cookied) { toRelay('Q', o); return; } o.raw(cookie, 16); o.raw(nonce, 8); if (hosting) toRelay('O', o); else { o.raw(code.data(), 4); toRelay('J', o); } }

void Meet::relay(const u8* p, size_t n, double now) {
    if (n < 5 || p[3] != 1) return; const u8 kind = p[4]; In i(p + 5, n - 5); relayHeard = now; switch (kind) {
        case 'q': { const u8* c = i.raw(16); if (!c) return; std::memcpy(cookie, c, 16); cookied = true; if (place == ASKING) { askAt = -1e18; ask(now); } else if (in) keepAt = -1e18; return; }
        case 'o': case 'j': { const u8 *q = i.raw(8), *t = i.raw(8), *r = i.raw(4); const int s = int(i.n8()); Addr a; get(i, a); if (!i.ok || place != ASKING || std::memcmp(q, nonce, 8) || (kind == 'o') != hosting) return; std::memcpy(token, t, 8); slot = s; me = a; in = true; roomAt = keepAt = now;
            if (hosting) { const std::string c = tidy(std::string(reinterpret_cast<const char*>(r), 4)); if (c.empty()) return; code = c; ++codes; place = WAITING; } else { place = KNOCKING; visitAt = now; } peer.start(hosting, code, finger, now); return; }
        case 'n': { const u8* q = i.raw(8); const u32 w = i.n8(); if (!i.ok || place != ASKING || std::memcmp(q, nonce, 8)) return; if ((w == 2 || w == 3) && now - startAt < 60000) { askAt = now + 1700; tries = 0; return; } fail(w == 1 ? NO_ROOM : w == 2 ? ROOM_FULL : w == 3 ? TOO_OFTEN : w == 5 ? OLD_RELAY : RELAY_FULL); return; }
        case 'p': { const u8* t = i.raw(8); Addr a; get(i, a); const u32 mask = i.n8(); if (!i.ok || !in || std::memcmp(t, token, 8)) return; me = a; shut = mask & 0x80; if (hosting && place == WAITING && !(mask & 0x0E)) guestAt = -1e18; else if (hosting && place == WAITING && guestAt < 0) { guestAt = now; guest = mask & 2 ? 1 : mask & 4 ? 2 : 3; } return; }
        case 'x': { const u8* t = i.raw(8); if (!i.ok || !in || std::memcmp(t, token, 8)) return; in = false; if (place == TOGETHER) return; if (hosting) again(now); else fail(proved ? REFUSED : CODE_ENDED); return; }      // the room is gone, or the host has shown us out
        case 'd': { const int s = int(i.n8()); if (!i.ok || !in) return; if (hosting && place == WAITING && s != guest) { guest = s; guestAt = now; } if (hosting && guestAt < 0) guestAt = now; if (s != (hosting ? guest : 0)) return; const bool was = peer.stage == P_OPEN; const int w = peer.wrong; if (peer.take(i.p, i.n, now, true) == 1) proved = true; if (!was && peer.stage == P_OPEN) opened(now);
            else if (hosting && peer.wrong > w) { std::vector<Bytes> o; peer.tick(now, o); for (auto& b : o) carry(b); show(false, now); }
            else if (!hosting && peer.stage == P_NO) { Out l; l.raw(token, 8); toRelay('L', l); fail(peer.why == W_VERSION ? OTHER_VERSION : WRONG_CODE); } return; }
        default: return; } }

void Meet::take(const Addr& from, const u8* p, size_t n, double now) {
    if (n < 5 || place == IDLE || place == FAILED) return;
    if (!std::memcmp(p, "EER", 3)) { for (auto& r : relays) if (r == from && !noRelay) { relay(p, n, now); return; } return; } if (noDirect) return;
    if (nearby) { const bool was = peer.stage == P_OPEN; if (hosting && !haveNear) { if ((p[0] & 0xF0) != 0xE0 || p[1] != 1) return; near_ = from; haveNear = true; guestAt = now; } if (was ? false : !(from == near_)) { if (!hosting || p[1] != 1 || now - guestAt < 5000) return; near_ = from; guestAt = now; } if (hosting && !was) for (auto& a : never) if (a.same(from)) return;
        const int k = peer.take(p, n, now, true); if (k == 2) { near_ = from; straightHeard = now; } if (!was && peer.stage == P_OPEN) opened(now); else if (!hosting && peer.stage == P_NO) fail(peer.why == W_VERSION ? OTHER_VERSION : WRONG_CODE); return; }
    if (peer.stage != P_OPEN) return; if (peer.take(p, n, now, false) == 2) { if (!haveWay || !(way == from)) { way = from; haveWay = true; } if (now - straightHeard > 500) straightSince = now; straightHeard = now; } }      // only a genuine packet that has not been here before moves the way

// The two know each other's keys. The guest says his name and waits; the host's phone says nothing before its owner has tapped
void Meet::opened(double now) { visitAt = now; if (hosting) return; Out o; o.text(clean(name), 40); peer.post(M_HELLO, o.b); }
void Meet::inside(const Msg& m, double now) {
    In i(m.body); if (hosting && place == WAITING && m.kind == M_HELLO) { const std::string n = i.text(40); if (!i.ok) return; theirName = clean(n); place = VISITED; visitAt = now; return; }
    if (!hosting && place == KNOCKING && m.kind == M_YES) { const std::string n = i.text(40); if (!i.ok) return; theirName = clean(n); visitor(now); return; } if (!hosting && place == KNOCKING && m.kind == M_NO) { if (in) { Out l; l.raw(token, 8); toRelay('L', l); } fail(REFUSED); return; }
    if (place == TOGETHER && !nearby && (m.kind == M_ADDR || m.kind == M_LAN)) addresses(m, now); }
void Meet::answer(bool yes, double now) {
    if (place != VISITED) return; if (yes) { Out o; o.text(clean(name), 40); peer.post(M_YES, o.b); visitor(now); return; }
    peer.post(M_NO, {}); std::vector<Bytes> l; peer.tick(now + 100, l); for (auto& b : l) carry(b); if (nearby) never.push_back(near_); ++refused; show(true, now); }
void Meet::visitor(double now) { place = TOGETHER; punchFrom = now; if (nearby) { straight = haveWay = true; return; } keepAt = -1e18; Out o; put(o, me); peer.post(M_ADDR, o.b); }      // both have said yes: from here on they are a pair
// out of the door, for ever or because nothing came of it; the next one may knock
void Meet::show(bool ever, double now) { theirName.clear(); guestAt = -1e18; place = WAITING; if (nearby) { haveNear = false; peer.start(true, "", finger, now); return; } Out k; k.raw(token, 8); if (refused >= 3) { toRelay('L', k); peer.stop(); again(now); return; } k.n8(u32(guest)); k.n8(ever); toRelay('K', k); peer.start(true, code, finger, now); }
void Meet::addresses(const Msg& m, double now) {
    In i(m.body); Addr a; const auto fine = [&] { return a.usable() || (loopback && a.port && a.loop()); };
    if (m.kind == M_ADDR) { if (!get(i, a)) return; if (fine() && !a.home()) tryThem.push_back(a); else if (loopback && fine()) tryThem.push_back(a); if (a.same(me)) { Out o; const size_t k = std::min<size_t>(lan.size(), 4); o.n8(u32(k)); for (size_t q = 0; q < k; ++q) put(o, lan[q]); if (k) peer.post(M_LAN, o.b); } }      // the same address outside: the same home, so the addresses inside are worth a try
    else { const u32 k = i.n8(); for (u32 q = 0; q < k && q < 4; ++q) if (get(i, a) && fine() && (a.home() || loopback)) tryThem.push_back(a); } punchFrom = now; }
bool Meet::next(Msg& m, double now) { while (place == TOGETHER && peer.next(m)) { if (m.kind > M_NO) return true; inside(m, now); } return false; }

void Meet::carry(const Bytes& b) { if (nearby) { if (haveNear) out(near_, b); return; } if (straight && haveWay) out(way, b); const double q = clockNow; if (!straight || q - straightHeard > 500 || q - warmAt > 5000) { warmAt = q; if (in) { Out o; o.raw(token, 8); o.n8(u32(hosting ? guest : 0)); o.raw(b.data(), b.size()); toRelay('D', o); } } }

void Meet::tick(double now) {
    clockNow = now; if (place == IDLE || place == FAILED) return; if (place == ASKING) { ask(now); return; }
    if (in && !nearby && now - keepAt > (place == TOGETHER && now - relayHeard < 12000 ? 5000 : now - relayHeard > 6000 ? 1000 : 4000)) { keepAt = now; Out o; o.raw(token, 8); o.raw(cookie, 16); toRelay('P', o); if (place == TOGETHER && hosting && !shut) { Out s; s.raw(token, 8); toRelay('S', s); } }
    if (place != TOGETHER) { Msg m; while (place != FAILED && place != TOGETHER && peer.next(m)) inside(m, now); if (place == FAILED) return; }
    if ((place == WAITING || place == VISITED) && !nearby) { if (place == WAITING && now - roomAt > 600000) { Out l; l.raw(token, 8); toRelay('L', l); peer.stop(); again(now); return; } if (now - relayHeard > 20000) { fail(NO_RELAY); return; } }
    if (hosting && ((place == WAITING && guestAt > 0 && now - guestAt > 5000) || (place == VISITED && (now - visitAt > 60000 || now - peer.heard > 8000)))) show(false, now);      // somebody who does not say who he is, whom nobody answers, or who has gone again
    if (place == KNOCKING && now - visitAt > (peer.stage == P_OPEN ? 75000 : 15000)) { fail(LOST); return; }
    if (place == TOGETHER && !nearby && !noDirect) {
        const bool hear = now - straightHeard < 500; peer.flags = hear ? 1 : 0; const bool both = hear && (peer.theirFlags & 1); if (!both) straightSince = now; if (!straight && both && now - straightSince > 1000) straight = true; if (straight && now - straightHeard > 3000) straight = false;
        const double wait = now - punchFrom < 4000 || (hear && !straight) ? 100 : straight ? 1000 : 2000; if (now - punchAt > wait && (!tryThem.empty() || haveWay)) { punchAt = now; std::vector<Addr> l = tryThem; if (haveWay && std::find(l.begin(), l.end(), way) == l.end()) l.push_back(way); if (straight) l = {way}; for (auto& a : l) if (Bytes b = peer.probe(now, u8(peer.flags | 2)); !b.empty()) out(a, b); } }
    std::vector<Bytes> l; peer.tick(now, l); for (auto& b : l) carry(b); }
}
