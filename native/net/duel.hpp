// An evening of two on the strip: names, setup, the lights, the other car as it is now, the result (work/together.md, parts 4 to 6). Knows neither sockets nor the simulation: it says what the simulation should do (Order) and what the player should be told (News).
#pragma once
#include "meet.hpp"

namespace net {
struct Setup { bool pro = false, bracket = false; double finish = 402.336, late[2] = {}, dial[2] = {}; std::string text; };      // the host decides. late: s the green of a lane comes after the first one, [0] the host's. text: place, weather, damage in the words of the game
struct Car { int i = 0; std::string text; };      // text: coat, swap, level ... in the words of the game
struct Result { bool there = false, dnf = false, crash = false; int32_t rt = 0, et = 0; double trap = 0; };      // us, and km/h at the line; as the own simulation has it
struct Verdict { int winner = -1; enum { NONE, LINE, RED, BOTHRED, BREAKOUT, BOTHOUT, BROKE, DEAD } why = NONE; int32_t margin = 0; };      // winner: lane 0 or 1, -1 nobody
Verdict decide(const Result& a, const Result& b, const Setup& s);      // the rules of career.js, in microseconds, and the same whichever of the two asks. New: a dead heat

struct Order { enum What { WAIT, FREE, GREEN, RESET } what; double at = 0, lamp = 0; };      // to the simulation. WAIT: the lights wait for us (fo_set 140, 1). FREE: as always (140, 0). GREEN: the own green falls at this moment of the local clock (fo_set 141). RESET: back behind the line. lamp: when the first lamp of that green is due; whoever carries the order out later than that says missed()
struct News { enum What { MET, SETUP, CAR, READY, LIGHTS, AGAIN_LIGHTS, VOID, OTHER_EVENT, OTHER_RESULT, VERDICT, ROUND, AWAY, BACK, GONE, RETURNED, LEFT, WANTS } what; int a = 0; double x = 0, y = 0; };

// The other car between the packets: carried on from the last state, a difference worked off softly, never backwards
class Far {
public:
    void take(const State& s, double now); State at(double now); void clear() { *this = Far(); } bool there() const { return n > 0; } double age(double now) const { return n ? now - s.t : 1e18; }
private: State s, was; int n = 0; double err = 0, errAt = 0, shown = -1e18, shownAt = -1e18; double guess(double now) const; double off(double now) const { return err * std::exp(-(now - errAt) / 50); }
};

class Duel {
public:
    explicit Duel(Meet& m) : meet(m) {} Meet& meet_() { return meet; }
    Setup setup; Car mine, theirs; bool toldCar = false, heardCar = false; bool ready[2] = {}, again[2] = {}; int round = 0, score[2] = {};      // [0] mine, [1] theirs
    void tick(double now); void own(const State& s) { me = s; fresh = true; } void event(int kind, double a, double b); void finished(const Result& r);      // own: what the simulation says now, t in local ms
    bool set(const Setup& s); void car(const Car& c); void prepare(bool yes); void more(); void away(bool gone, double now); void leave(double now); void missed(double now);      // missed: our simulation did not get the lights in time, it stood still just then: new ones for both
         // set: the host only, and not while the lights are on or somebody drives: false then. more: again
    bool order(Order& o) { if (orders.empty()) return false; o = orders.front(); orders.pop_front(); return true; } bool told(News& n) { if (news.empty()) return false; n = news.front(); news.pop_front(); return true; }
    std::function<double()> dice;      // for tests: the same luck every time
    Far far; Result result[2]; Verdict verdict; bool judged = false;
    double quiet(double now) const { return now - meet.peer.heard; } int lane() const { return meet.peer.isHost() ? 0 : 1; } bool isAway() const { return theirAway; }
    std::deque<Bytes> road; bool onRoad = false; void toRoad(bool on) { onRoad = on; far.clear(); if (on) { fresh = false; meet.peer.own.clear(); } }      // a road race: what the two say to each other is made in web/js/heat/link.js and only carried here
    enum Lights { DARK, ASKED, LIVE } lights = DARK; int id = 0; double green[2] = {}, amber = 0; bool proof = false;      // green, amber: common clock, [0] the host's lane; amber: the first lamp of all. proof: seen that the same lights run over there
private:
    Meet& meet; State me; bool fresh = false, was = false, gone = false, theirAway = false, iAway = false, assumed = false, over = false; std::deque<Order> orders; std::deque<News> news; double stateT = 0, redoAt = 0, backAt = 0, clockNow = 0, cardAt = 0;
    void begin(double now); void off(u8 why); void undo(); void take(const Msg& m, double now); void judge(); void say(News::What w, int a = 0, double x = 0, double y = 0) { if (news.size() < 1000) news.push_back({w, a, x, y}); } void theirsIs(const Result& r); double luck(); void lit(double now);
};
}
