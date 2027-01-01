// One other player: getting to know each other, sealed packets, messages that arrive, one clock (work/together.md, parts 2 to 4). Time (ms, any clock that only goes forward) and packets are handed in, nothing is asked from the system.
#pragma once
#include "wire.hpp"
#include <deque>

namespace net {
enum Stage { P_OFF, P_KNOCK, P_OPEN, P_NO };
enum Why { W_NONE, W_CODE, W_VERSION };      // refused: the other end does not know the code (a mistake somewhere, or somebody in between); another protocol or other car data
class Peer {
public:
    Stage stage = P_OFF; Why why = W_NONE; int wrong = 0;      // wrong: on the host's side, attempts with wrong letters since start()
    void start(bool host, const std::string& secret, u32 finger, double now); void stop() { *this = Peer(); }
    int take(const u8* p, size_t n, double now, bool knocks);      // 0 thrown away, 1 a knock, 2 genuine. knocks: also from somebody not known yet
    void tick(double now, std::vector<Bytes>& out);      // what is to be sent now, over whatever way there is
    Bytes probe(double now, u8 flags) { return pack(now, flags, false); }
    bool post(u8 kind, const Bytes& body); bool next(Msg& m) { if (in.empty()) return false; m = std::move(in.front()); in.pop_front(); return true; } size_t waiting() const { return line.size(); }
    bool cast(u8 slot, const Bytes& b) { if (slot >= SLOTS || b.size() > CASTS || stage != P_OPEN) return false; cars[slot].b = b; ++cars[slot].nr; due[slot] = true; return true; } bool heardOf(Block& b) { if (told.empty()) return false; b = std::move(told.front()); told.pop_front(); return true; }
    std::vector<State> own;      // sent with every packet while there is something in it
    bool fast = false, still = false; u8 flags = 0;      // fast: 30 a second, else 10. still: a run is on, the clock must not jump
    State last[8]; double lastAt[8] = {}; bool has[8] = {}; double heard = -1e18, rtt = 0; u8 theirFlags = 0; u32 bad = 0, old = 0, got = 0, sent = 0, lost = 0;
    double common(double now) const { return host ? now - base : now + off; } double local(double c) const { return host ? c + base : c - off; } bool timed() const { return host || known; }
    bool isHost() const { return host; }
private:
    bool host = false, known = false; std::string secret; u32 finger = 0; u8 sk[32] = {}, pk[32] = {}, their[32] = {}, kOut[32] = {}, kIn[32] = {}, kProof[32] = {}; bool met = false;      // met: their open key is here and the keys are made
    double base = 0, off = 0, offTo = 0, slewAt = 0, nextAt = 0, knockAt = -1e18, metAt = 0; bool soon = false; u32 nr = 0, top = 0; u64 seen = 0; bool any = false;
    Block cars[SLOTS]; bool due[SLOTS] = {}, anyOf[SLOTS] = {}; u16 topOf[SLOTS] = {}; std::deque<Block> told;
    struct Line { u16 nr; Msg m; double at; }; std::deque<Line> line; u16 lineNr = 0, inNr = 0; std::deque<Msg> in; double theirSend = 0, theirAt = 0; u64 theirRaw = 0; bool echo = false;
    struct Look { double at, rtt, off; }; std::deque<Look> looks; std::vector<Bytes> answers;
    u64 stamp(double now) const { return u64(std::llround(std::fmax(0, now - base) * 1000)); }      // us since start(): on the host's side that is the common clock
    void keys(); void proof(const char* who, u8* out) const; Bytes knock(u8 type) const; Bytes pack(double now, u8 flags, bool full); int sealed(const u8* p, size_t n, double now); void look(double now, double rtt, double off); bool made(const u8* theirs);
};
}
