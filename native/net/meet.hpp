// Finding each other and the way the packets go: through the relay, straight, or both (work/together.md, parts 1, 2 and 7). Time and packets are handed in; the sockets are in udp.cpp.
#pragma once
#include "peer.hpp"
#include <functional>

namespace net {
struct Addr { u8 family = 0; u8 ip[16] = {}; u16 port = 0; bool operator==(const Addr& o) const { return family == o.family && port == o.port && !std::memcmp(ip, o.ip, 16); } bool same(const Addr& o) const { return family == o.family && !std::memcmp(ip, o.ip, 16); } bool home() const, loop() const, usable() const; };      // family 4, 6, or 9: the one connection of Network.framework
inline constexpr char LETTERS[] = "FGHJKLMQRTWXYZ";      // 14, hard to mix up by ear and by eye; the same in relay.py
std::string clean(const std::string& name);      // 1 to 12 letters, digits, space, point, dash
bool plain(const std::string& s, size_t most);      // a text for the game, key=value;key=value: letters, digits, space and . , : ; = + - _ and no more than so many. Nothing else is let in or sent
std::string tidy(const std::string& typed);      // four letters of ours in capitals, or nothing
enum Place { IDLE, ASKING, WAITING, VISITED, KNOCKING, TOGETHER, FAILED };      // asking: the relay for a code, or for the way to one; waiting: with a code, for somebody; visited: theirName wants to race, answer(); knocking: the host has to say yes, more one does not learn
enum Failure { NOT_FAILED, NO_RELAY, NO_ROOM, ROOM_FULL, TOO_OFTEN, RELAY_FULL, OLD_RELAY, WRONG_CODE, OTHER_VERSION, CODE_ENDED, LOST, REFUSED };
class Meet {
public:
    std::function<void(const Addr&, const Bytes&)> out; std::vector<Addr> relays, lan; u32 finger = 0; bool loopback = false;      // relays: what the name stands for, IPv6 first or as the system says; loopback: for tests, 127.0.0.1 counts as an address
    void host(double now); void join(const std::string& code, double now); void hostNear(double now); void joinNear(const Addr& a, double now); void leave(double now);
    void take(const Addr& from, const u8* p, size_t n, double now); void tick(double now);
    void answer(bool yes, double now);      // the host, when somebody knocks. No: he cannot knock on this code again; after the third there is a new one
    std::string name, theirName; Place place = IDLE; Failure failure = NOT_FAILED; std::string code; int codes = 0, refused = 0; Peer peer;      // codes: how many codes this evening has had; a new one appears after three refusals or ten minutes
    bool direct() const { return straight; } double codeLeft(double now) const { return (place == WAITING || place == VISITED) && !nearby ? std::fmax(0, 600000 - (now - roomAt)) : 0; } void moved() { askAt = -1e18; keepAt = -1e18; cookied = false; }      // moved: the phone has another network now
    bool noDirect = false, noRelay = false;      // for tests: one of the ways does not exist
private:
    bool hosting = false, nearby = false, cookied = false, in = false, proved = false, straight = false, shut = false; int slot = 0, relayAt = 0; u8 cookie[16] = {}, nonce[8] = {}, token[8] = {}; Addr me, near_; bool haveNear = false; std::vector<Addr> never;
    double clockNow = 0, startAt = 0, askAt = -1e18, keepAt = -1e18, relayHeard = -1e18, roomAt = 0, guestAt = -1e18, punchAt = -1e18, punchFrom = 0, straightHeard = -1e18, straightSince = -1e18, warmAt = -1e18, visitAt = 0; int guest = 1, tries = 0; std::vector<Addr> tryThem; Addr way; bool haveWay = false; std::deque<Msg> kept;
    void begin(double now); void ask(double now); void relay(const u8* p, size_t n, double now); void toRelay(u8 kind, const Out& body); void carry(const Bytes& b); void fail(Failure f) { place = FAILED; failure = f; peer.stop(); in = false; } void opened(double now); void again(double now); void visitor(double now); void show(bool out, double now); void inside(const Msg& m, double now); void addresses(const Msg& m, double now);
public:
    bool next(Msg& m, double now);      // the messages for the game; those about addresses stay here
};
}
