// Two phones on the strip: between the simulation with its sound (audio::Host) and the evening (native/net/duel). Knows nothing of the game's pages. Until somebody makes one of these and opens it, nothing here exists and nothing of the game goes another way.
#pragma once
#include "../../audio/engine.hpp"
#include "../tel.hpp"
#include "../udp.hpp"

namespace net {
class Play {
public:
    explicit Play(audio::Host& h) : host(h) {} ~Play() { close(); } Play(const Play&) = delete;
    bool open(int port = 0, int onlyHere = 0); void close(); bool on() const { return net != nullptr; }      // open: after the game has set host.onEvent, which is listened to from then on and given back by close
    void frame(double at);                              // once per picture, right after host.frame(at)
    void hide(bool away);                               // the app goes to the back or comes again: before host.hide(true), after host.hide(false)
    bool again();                                       // "run again" or any other wish for a new start. true: taken care of (the other one has to want it too, or the run is given up); false: we are not racing, the game may put the car back itself and calls behindTheLine() then
    void behindTheLine();                               // the lights wait for both from now on; nothing happens while they are on or somebody drives
    std::function<void()> onReset;                      // back behind the line, now: what the game does for a new run. Without it: reset and a warm engine
    std::function<void(const News&)> onNews;            // on the thread of frame()
    Net* get() { return net.get(); }                    // for everything else, with its lock held
    struct Other { bool there = false; double pos = 0, v = 0, rpm = 0, gas = 0; int phase = 0; double quiet = 0; } other;      // the other car as it is in the picture asked for last; quiet: ms since the last word
    double clock = 0;      // the time both have, ms, at the picture asked for last
    double drift = 0, driftMost = 0; int moved = 0, missed = 0;     // ms the own green was off its moment, now and at most, how often it was put right, and how often the lights came too late for us and were set anew: for the log
private:
    audio::Host& host; std::unique_ptr<Net> net; std::shared_ptr<void> near;      /* the iPhone's Bonjour, near.mm */ Tel tel; std::function<void(int, double, double)> before; struct Ev { int k; double a, b, rt; }; std::vector<Ev> evs; std::vector<float> x; std::vector<News> told; std::vector<Order> todo;
    double shift = 0, green = 0; int steady = 0; bool lit = false, on1 = false; int ix(const char* k) const { const auto i = host.idx.find(k); return i == host.idx.end() ? 0 : i->second; } void watch(double at); void fallen();
};
int number(const std::string& text, const char* key, int lo, int hi, int other); std::string word(const std::string& text, const char* key);      // out of "key=value;key=value": a whole number between lo and hi, or other; a word as it stands there
}
