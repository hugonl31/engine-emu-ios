// The simulation and its sound: what host.js, worker.js, player.js and worklet.js were together.
//
// Three threads. The simulation has one of its own; it computes blocks of 256 frames a little ahead of what is being played and puts them into a ring without locks.
// The audio callback takes them out (EngineNode, a node of the graph), says how far it is, and wakes the simulation. The game's thread sends orders, and gets with
// frame() the state of the car at the moment that is being heard, smooth between two blocks.
// Without sound (not begun, taken away by a call) the simulation runs by the clock and nothing else changes.
#pragma once
#include "graph.hpp"
#include <array>
#include <deque>
#include <mutex>
#include <unordered_map>

namespace audio {
// The loudspeaker. ios/output.hpp has the real one; tests have others. Its thread calls pull(who, left, right, frames, when), when = nowMs() clock of the first frame, before the device's own latency.
struct Output {
    using Pull = void (*)(void* who, float* left, float* right, int frames, double when);
    virtual ~Output() = default; virtual bool start(Pull pull, void* who) = 0;               // also after an interruption; false: not now
    virtual void stop() = 0; virtual double latency() const = 0;                             // ms from the sound card to the ear (Bluetooth!)
    virtual int frames() const { return 0; } virtual std::string route() const { return ""; }
    std::function<void(const std::string& what)> onChange;                                   // game's thread: "interrupted", "back", "route ...", "reset"; the host sets it
};

struct Tune { double boost = 0, limiter = 0, final = 0, launch = 0, fuel = 0; std::vector<double> gears; };
struct Track { double finish = 402.336, shutdown = 0, chuteMax = 0, chuteK = 0, brakeBase = 0; };
struct Load { int i = 0; bool strip = false; Tune tune; double tankMax = 0, tankStd = 0; std::vector<double> opt; Track track; double temp = 18; };
struct RivalRun { int i = -1; double launch = 3000, wait = 0; std::vector<double> pos, rpm, gas; };      // pos: metres every .1 s after green, rpm and gas every .05 s; i = -1: nobody
struct RivalLive { bool on = false; double at = 0, pos = 0, v = 0, a = 0, rpm = 0, gas = 0; int phase = 0; };      // another phone's car as it is at the moment `at` (clock of nowMs()), carried on from there until the next one comes: native/net/game
struct Clip { std::string id; double start, seconds; }; struct Word { std::string id; double pause = 0, vol = 1; };      // a Word without an id is a pause

double at(const std::vector<double>& a, double k); double along(const std::vector<double>& a, double k);      // rival.js

class Host {
public:
    // ---- what host.js had
    std::vector<std::string> names; std::unordered_map<std::string, int> idx; std::vector<bool> step; std::vector<double> now;      // now[idx["rpm"]]; the order of names never changes while the app runs
    std::array<float, 240> trace{}; double cpu = 0, latency = 0; uint32_t under = 0; int target = 0; std::string sound = "off";      // off, unit (it plays), blocked, none
    std::function<void(int kind, double a, double b)> onEvent; std::function<void(const std::vector<double>& now, int64_t nr)> onSnap; std::function<void(const float* tel, int64_t nr)> onEach; std::function<void(const std::string& what)> onSound;      // onSound: "interrupted", "back", "route 2", "reset", for the log; the host has already done what is needed
   
    Ref<AudioContext> ctx; Ref<AudioNode> node, room;                                        // one context for as long as the app runs. room: connect the stand here; it gets what the engine leaves free. node output 0 engine, 1 guest
    Host(Store* store, uint32_t seed = 0); ~Host(); Host(const Host&) = delete;
    const std::vector<double>& frame(double at = nowMs());                                   // once per picture; at: when it will be seen, on the clock of nowMs() (CADisplayLink.targetTimestamp * 1000). Also pumps ctx and the store
    double value(const char* name) const { auto i = idx.find(name); return i == idx.end() ? 0 : now[size_t(i->second)]; }
    bool startSound(Output* o); void wake(); void hide(bool away); void behind(const std::vector<float>& left, const std::vector<float>& right); void behind(); void wire();
    // ---- what was send('...')
    void load(const Load& d); void tune(const Tune& t, const std::vector<double>& opt); void pedals(double gas, double brake, double clutch); void shift(int v); void set(int k, double v); void power(bool on); void crank(bool on); void quick(bool warm); void refuel(); void chute(); void rebuild(); void reset(); void pause(bool v);
    void echo(double k, double sec, double w, double h); void road(double slope = 0, double height = 0, double celsius = 15, double wet = 0, double wind = 0); void fuel(double litres); void cruise(double kmh); void tyres(int kind = 0, double width = 1); void rival(const RivalRun& r); void live(const RivalLive& r);
    bool reached = false;      /* the simulation was as far as the last picture asked; without sound it often is not, and the picture shows the newest there is */ void lightsAt(double at);      // two phones: the own green is to be seen and heard at this moment, clock of nowMs() (key 141)
    void thunder(double dist, double pan); void honk(int kind, int how, double x, double z, double v); void pass(int kind, double x, double z, double v); void near(int id, int kind, double x = 0, double z = 0, double v = 0, double load = 0);
    // The announcers. clips only says what is where: words are read and decoded when they are said. first: forget the others
    void clips(const std::string& file, const std::vector<Clip>& l, bool first); void say(const std::vector<Word>& words, bool cut); void hush();
    void order(std::function<void()> f);                                                     // anything else that calls fo_*: only here, on the thread of the simulation
    // ---- for the log
    struct Health { uint32_t callbacks = 0, under = 0, stalls = 0, late = 0; double mean = 0, worst = 0, gap = 0; int frames = 0, target = 0; double cpu = 0, latency = 0; BaseAudioContext::Stats graph{}; Store::Stats files{}; };      // ms; late: callbacks that took longer than what they brought; gap: longest time between two. mean, worst, gap since the last call
    Health health(); std::string report();                                                   // the same as one line of text
    Store* const store; struct Sim; Sim* sim;
private:
    struct Snap { int64_t nr; std::vector<float> tel; }; struct Happened { int64_t nr; float kind, a, b; }; std::deque<Snap> snaps; std::deque<Happened> evs; int epoch = -1; bool known = false, wanted = false, lagKnown = false; double off = 0, lag = 0; int64_t seen = -1; std::atomic<uint32_t> turn{0}; Output* out = nullptr;
    struct Where { std::string file; double start, seconds; }; std::unordered_map<std::string, Where> words; std::vector<float> yard[2]; std::vector<Ref<AudioNode>> far; std::vector<struct News> box; std::vector<std::vector<float>> spare; double retry = 0; uint32_t stalls = 0; double stood = 0 /* how long the phone had not asked for sound at the last stall, ms; small: a false alarm */;
    void take(struct News& d); bool restart(); static void pull(void* who, float* l, float* r, int n, double when);
    struct Meter { std::atomic<uint32_t> calls{0}, late{0}; std::atomic<int64_t> sum{0}, worst{0}, gap{0}, last{0}; std::atomic<int> frames{0}; } meter; uint32_t metered = 0;
};
}
