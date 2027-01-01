// Playing together: what is in a packet (work/together.md, part 3). No system calls and no clock in here. Everything that comes from outside is read through In, which never reads past the end, and checked by sane() before anybody uses it.
#pragma once
#include <cmath>
#include <cstdint>
#include <cstring>
#include <string>
#include <vector>

namespace net {
using u8 = uint8_t; using u16 = uint16_t; using u32 = uint32_t; using u64 = uint64_t; using Bytes = std::vector<u8>;
constexpr u8 WIRE = 2;                 // the protocol: other numbers are refused, there is no half compatibility
constexpr size_t MOST = 512;           // bytes of a packet of ours, seal included; the relay carries no more
constexpr size_t SEAL = 16;

struct Out {
    Bytes b;
    void raw(const void* p, size_t n) { const u8* q = static_cast<const u8*>(p); b.insert(b.end(), q, q + n); }
    void n8(u32 v) { b.push_back(u8(v)); } void n16(u32 v) { n8(v); n8(v >> 8); } void n32(u32 v) { n16(v); n16(v >> 16); } void n64(u64 v) { n32(u32(v)); n32(u32(v >> 32)); }
    void i16(double v) { n16(u16(int16_t(std::lround(std::fmin(32767, std::fmax(-32768, v)))))); } void i32(double v) { n32(u32(int32_t(std::llround(std::fmin(2147483647.0, std::fmax(-2147483648.0, v)))))); }
    void part(double v) { n8(u32(std::lround(std::fmin(1, std::fmax(0, v)) * 255))); }      // 0 to 1
    void text(const std::string& s, size_t most) { const size_t n = std::min(s.size(), most); n16(u32(n)); raw(s.data(), n); }
};
struct In {
    const u8* p; size_t n; bool ok = true; In(const u8* p, size_t n) : p(p), n(n) {} explicit In(const Bytes& b) : p(b.data()), n(b.size()) {}
    const u8* raw(size_t k) { if (k > n) { ok = false; n = 0; return nullptr; } const u8* q = p; p += k; n -= k; return q; }
    u32 n8() { const u8* q = raw(1); return q ? q[0] : 0; } u32 n16() { const u32 a = n8(); return a | n8() << 8; } u32 n32() { const u32 a = n16(); return a | n16() << 16; } u64 n64() { const u64 a = n32(); return a | u64(n32()) << 32; }
    int i16() { return int16_t(n16()); } int i32() { return int32_t(n32()); } double part() { return n8() / 255.0; }
    std::string text(size_t most) { const size_t k = n16(); if (k > most) { ok = false; n = 0; return {}; } const u8* q = raw(k); return q ? std::string(reinterpret_cast<const char*>(q), k) : std::string(); }
};

// What a car is and does at one moment of the common clock.
struct State {
    double t = 0;                      // ms of the common clock
    double pos = 0, v = 0, a = 0;      // m, m/s, m/s2
    double rpm = 0, wheel = 0;         // revs a minute; speed of the driven wheels, m/s
    double gas = 0, brake = 0, clutch = 0, smoke = 0, slip = 0, engine = 1, box = 1, tyres = 1, nos = 0, boost = 0;      // 0 to 1; boost: 1 is 4 bar
    int gear = 0, phase = 0, amber = 0, tree = 0, flags = 0, driver = 0, car = 0, round = 0;      // round: which run of the evening. tree: number of the lights that run in this simulation, 0 none. car: 0 one's own; others from the same phone later (Race)
};
enum Flag { F_RUNS = 1, F_SHIFTS = 2, F_LIMIT = 4, F_STAGED = 8, F_LAMPS = 16, F_CHUTE = 32, F_FIRE = 64, F_BURST = 128, F_FOUL = 256, F_LEFT = 512, F_AWAY = 1024, F_LAUNCH = 2048 };
constexpr size_t STATE = 40;
inline void put(Out& o, const State& s) {
    o.n32(u32(u64(std::llround(std::fmax(0, s.t) * 10)))); o.i32(s.pos * 1000); o.i16(s.v * 100); o.i16(s.a * 100); o.i16(s.wheel * 100); o.n16(u32(std::lround(std::fmin(65535, std::fmax(0, s.rpm)))));
    o.part(s.gas); o.part(s.brake); o.part(s.clutch); o.part(s.smoke); o.part(s.slip); o.part(s.engine); o.part(s.box); o.part(s.tyres); o.part(s.nos); o.part(s.boost);
    o.n8(u32(s.gear + 1)); o.n8(u32(s.phase | s.amber << 4)); o.n8(u32(s.tree)); o.n8(u32(s.driver)); o.n8(u32(s.car)); o.n16(u32(s.flags)); o.n8(u32(s.round)); o.n8(0); o.n8(0); o.n8(0); o.n8(0); o.n8(0); o.n8(0);      // six bytes in reserve
}
inline bool get(In& i, State& s) {
    s.t = i.n32() / 10.0; s.pos = i.i32() / 1000.0; s.v = i.i16() / 100.0; s.a = i.i16() / 100.0; s.wheel = i.i16() / 100.0; s.rpm = i.n16();
    for (double* x : {&s.gas, &s.brake, &s.clutch, &s.smoke, &s.slip, &s.engine, &s.box, &s.tyres, &s.nos, &s.boost}) *x = i.part();
    s.gear = int(i.n8()) - 1; const u32 p = i.n8(); s.phase = p & 15; s.amber = p >> 4; s.tree = int(i.n8()); s.driver = int(i.n8()); s.car = int(i.n8()); s.flags = int(i.n16()); s.round = int(i.n8()); i.raw(6); return i.ok;
}
// nothing a car cannot do gets in, whoever sent it
inline bool sane(const State& s) { return s.pos >= -100 && s.pos <= 2e6 && std::fabs(s.v) <= 200 && std::fabs(s.wheel) <= 325 && std::fabs(s.a) <= 100 && s.rpm <= 25000 && s.gear >= -1 && s.gear <= 12 && s.phase <= 5 && s.amber <= 4 && s.car < 8; }

enum Kind : u8 { M_ADDR = 1, M_LAN, M_HELLO, M_YES, M_NO, M_SETUP, M_CAR, M_READY, M_TREE, M_SURE, M_OFF, M_EVENT, M_RESULT, M_AGAIN, M_AWAY, M_BACK, M_BYE, M_HIT, M_ROAD, M_LAST };
struct Msg { u8 kind = 0; Bytes body; };
constexpr size_t BODY = 260;           // a message is never longer
struct Block { u8 slot = 0; u16 nr = 0; Bytes b; };      // of these only the newest of each slot counts; lost ones are not sent again (Race: where the cars are)
constexpr int SLOTS = 4; constexpr size_t CASTS = 400;
// whole numbers, small ones short: what web/js/heat/link.js says to the other phone
inline void pack(Bytes& b, double v) { const double w = std::fabs(v) < 4e15 ? std::round(v) : 0; u64 z = w < 0 ? u64(-w) * 2 - 1 : u64(w) * 2; while (z > 127) { b.push_back(u8(z | 128)); z >>= 7; } b.push_back(u8(z)); }
inline bool unpack(const Bytes& b, std::vector<double>& out) { for (size_t i = 0; i < b.size();) { u64 z = 0; int k = 0; for (;; ++i, ++k) { if (i >= b.size() || k > 8) return false; z |= u64(b[i] & 127) << (7 * k); if (!(b[i] & 128)) { ++i; break; } } out.push_back(z & 1 ? -double((z + 1) / 2) : double(z / 2)); } return true; }
}
