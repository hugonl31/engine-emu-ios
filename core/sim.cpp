// The game layer around the Firing Order engine simulation: tuning, wear and damage, temperatures,
// the drag strip and its sounds. Plain C++17 with a small C interface, so the web page, the iOS app
// and the Android app can all use the same file.
#include "gen/engine_core.hpp"
#ifndef CORE
#define CORE      // CORE::x: from the top level, also where all of this stands in a namespace (native/audio/dyno.cpp)
#endif
#ifdef __EMSCRIPTEN__
#include <emscripten.h>
#define API extern "C" EMSCRIPTEN_KEEPALIVE
#else
#define API extern "C"
#endif

// Loudness per engine, measured once at build time (see build.sh), so that engines load at once.
struct Cal { double ex, in, mech; };
static const std::vector<Cal> kCal = {
#include "gen/cal.inc"
};

#define TELEMETRY(X) \
    X(t) X(rpm) X(gear) X(kmh) X(throttle) X(pedal) X(brake) X(clutch) X(map) X(boost) X(kw) X(nm) X(g) X(slip) \
    X(wheelKmh) X(running) X(limiter) X(shifting) X(tc) X(launch) X(clutchSlip) \
    X(egt) X(oilT) X(oilP) X(coolT) X(turboK) X(advance) X(fuel) X(air) X(ve) X(bmep) X(piston) X(eff) X(pmax) \
    X(clutchT) X(tyreT) X(brakeT) X(gripK) X(engine) X(gearbox) X(knocks) X(shiftMs) X(optRpm) X(redline) \
    X(phase) X(pos) X(runT) X(rt) X(tree) X(foul) X(chute) X(chuteLoad) X(green) X(fade) X(lock) X(nos) X(bottle) X(peakKw) X(peakNm) X(peakG) \
    X(power) X(crank) X(fuelL) X(abs) X(tyres) X(burst) X(finish) X(fire) X(turbo) X(talk) \
    X(vel) X(cruise) X(cons) X(lph) X(range) X(tank) X(aqua) X(thin) X(tyreKind) X(tyreWidth) X(tyreLo) X(tyreHi) \
    X(hand) X(smoke) X(lowFuel) X(lineUp) X(hold) X(way) X(packFull) X(packHalf) X(packShare) X(packGone)

enum Tel {
#define X(n) T_##n,
    TELEMETRY(X)
#undef X
    T_COUNT
};

enum Phase { READY, TREE, RUN, SHUTDOWN, DONE, CRASHED };
enum Ev { E_SHIFT = 1, E_MISS, E_GRIND, E_KNOCK, E_BLOWN, E_GEARBOX, E_STAGED, E_AMBER, E_GREEN, E_FOUL, E_SPLIT, E_FINISH,
          E_CHUTE, E_TORN, E_CRASH, E_STOPPED, E_OVERREV, E_REFUSED, E_NOS, E_BACKFIRE, E_STARTED, E_STALL, E_EMPTY, E_BURST, E_TURBO, E_FIRE,
          E_LEVER, E_LOWFUEL, E_NOREVERSE, E_LURCH, E_BUMP };

// ---- sounds that do not come from the engine ----------------------------------------------------
#include "wreck.hpp"
#include "voices.hpp"

#include "colour.hpp"
#include "knock.hpp"
#include "grind.hpp"
struct Fx {
    Grinder grind, chip;                                                                 // teeth against teeth; one gear with a damaged tooth
    Rng rng{0x51ed270bu};
    OnePole lo, lo2, hp;
    Biquad metal, metal2;
    double bang = 0, bangTau = 0.3, chute = 0, spray = 0, beep = 0, beepHz = 900, beepPh = 0, ping = 0, thump = 0, thPh = 0;
    Fx() { lo.set(900, RATE); lo2.set(180, RATE); hp.set(300, RATE); metal.bandpass(1850, 5, RATE); metal2.bandpass(3100, 7, RATE); grind.fit(91, 1); chip.fit(92, 1); }
    void explode(double size) { bang = 1.1 * size; bangTau = 0.16 + 0.35 * size; thump = size; thPh = 0; }
    double run() {
        double y = 0; const double n = rng.bi();
        if (bang > 1e-4) { y += (lo.lp(n) * 1.8 + lo2.lp(n) * 4.0) * bang; bang -= bang / (bangTau * RATE); }
        if (thump > 1e-4) { thPh += (38 + 60 * thump) / RATE; y += std::sin(2 * PI * thPh) * thump * 0.8; thump -= thump / (0.22 * RATE); }
        y += grind.run() + chip.run();
        if (ping > 1e-4) { y += metal2.run(n) * ping * 4; ping -= ping / (0.012 * RATE); }
        if (chute > 1e-4) { y += hp.hp(lo.lp(n)) * chute * 1.1; chute -= chute / (0.35 * RATE); }
        if (spray > 1e-3) y += (n - lo.lp(n) * 0.8) * spray * 0.10;
        if (beep > 1e-4) { beepPh += beepHz / RATE; y += std::sin(2 * PI * beepPh) * beep * 0.12; beep -= beep / (0.05 * RATE); }
        return y;
    }
    void tone(double hz) { beep = 1; beepHz = hz; }
};

#include "strain.hpp"
#include "tyre.hpp"
#include "wind.hpp"
#include "road.hpp"
#include "lever.hpp"
#include "bench.hpp"
#include "tunnel.hpp"
#include "horn.hpp"

// The other car, as heard from where you sit. It is a full engine too, but its revs and gas come from a
// recording, the bot or (later) another player's phone.
struct Rival {
    std::unique_ptr<Engine> e; Studio studio; float buf[2 * 64] = {}; Delay air[2]; OnePole far[2], glassA[2], glassB[2], leak;
    int mode = 0; double rpm = 0, gas = 0, dist = 0, volume = 0.8, all = 1, d = 4, level = 0, launch = 0.4;
    Rival() { for (int c = 0; c < 2; ++c) { air[c].init(RATE * 1.2); glassA[c].set(620, RATE); glassB[c].set(900, RATE); } studio.mic = 0; studio.volume = 0.8; }
    void load(std::unique_ptr<Engine> x, double launchRpm) {
        e = std::move(x); level = 0; mode = 1; dist = 0; if (!e) return;
        launch = launchRpm; e->warmStart(); e->spec.pedalTime = 0.05;
    }
    void mix(float* out, int n, double dt, int mic) {
        if (!e || volume < 0.005) return;
        Engine& E = *e; E.gear = 0;
        if (mode == 3) {
            E.holdRpm = true; E.setThrottle(gas); E.mod.limiter = 1.2;
            E.omega += (rpm * 2 * PI / 60 - E.omega) * std::min(1.0, dt * 55);
        } else { E.holdRpm = false; E.setThrottle(mode == 2 ? 1 : 0); E.mod.limiter = mode == 2 ? launch / E.spec.redline : 1; }
        studio.render(E, buf, n, 1, 1);
        level = std::min(1.0, level + dt * 3);
        const double to = std::sqrt(dist * dist + 4.5 * 4.5); d += (to - d) * std::min(1.0, dt * 6);
        const double near = 1 / (1 + (d - 4.5) / 16), pan = 0.38 * 4.5 / d + 0.12;                 // it stands in the lane to your left
        const double open = mic == 2 ? 0.62 : 1.0, g = volume * all * level * near * open;
        for (int c = 0; c < 2; ++c) far[c].set(clampd(15000 / (1 + d / 45), 700, 15000), RATE);
        for (int i = 0; i < n; ++i) for (int c = 0; c < 2; ++c) {
            air[c].write(buf[i * 2 + c]);
            double y = far[c].lp(air[c].read(std::max(1.0, std::min(RATE * 1.1, d / 343 * RATE))));
            if (mic == 2) y = glassB[c].lp(glassA[c].lp(y)) * 1.5 + y * 0.045;                         // through the side window
            out[i * 2 + c] += static_cast<float>(y * g * (c ? 1 - pan : 1 + pan));
        }
    }
};

#include "classics.hpp"
#include "drive_live.hpp"
#include "whine.hpp"
#include "drive.hpp"
#include "drive_road.hpp"
#include "swap.hpp"
#include "weather.hpp"
#include "skysound.hpp"
#include "helmet.hpp"
#include "pull.hpp"
#include "rivals.hpp"

struct Tune { double boost = 1, limiter = 1, finalDrive = 1, launch = 0.42; double gear[12] = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}; };

struct Sim {
    std::vector<EngineSpec> specs = allEngines();
    std::unique_ptr<Engine> e;
    Studio studio; AutoDriver driver; PowerRun pull; Fx fx; TyreFx rubber; Wreck wreck; Stands stands; Beside beside; Wind wind; Strain strain; RoadNoise rolling; Lever lever; Whine whine; Bench cell; Tunnel tunnel; Horns horn; Voices voices; bool wasHazed = false; Helmet helmet; Colour colour; AtRest atRest; SkySound heard; bool deaf = false; double lastLoud = 1; OnePole hazeLp[4]; double wornRev = 0, wornHeat = 0, wornCold = 0, wornBoost = 0, dying = 0, wreckFuel = 0; int dyingMode = 0; bool turboDead = false; Rival rival; OnePole tyreMic[2]; double tyreVol = 0.8; Rng rng{0x2545F491u};
    int index = -1; bool strip = false; Drive drive;
    Swaps swaps; const Swap* sw = nullptr; EngineSpec mixed; Sheet keptSheet; int keptAt = -1; Live liveNow = LIVES[0]; double bears = 0; bool fated = true;      // sw: the row of the engine that sits here now; bears: Nm its gearbox takes for ever
    const EngineSpec& road0() const { return sw ? mixed : specs[index]; }
    void unmix() { if (keptAt >= 0) { drive.sheet[keptAt] = keptSheet; drive.from[keptAt] = keptAt; keptAt = -1; } }
    void mix(const Swap& w) { unmix(); keptAt = w.body; keptSheet = drive.sheet[w.body]; drive.sheet[w.body] = swaps.mix(w, drive.sheet); drive.from[w.body] = w.engine; }
    Tune tune;
    float tel[T_COUNT] = {}, out[4096] = {}, dyno[3] = {};
    float ev[1 + 3 * 64] = {};
    std::string text;

    // what the player does
    double gas = 0, brk = 0, clt = 0; int box = 0; bool tc = true, demo = false, burnout = false, revved = false, nosOn = false, freed = false /* the speed limit of the factory is taken out (rule 651) */; OpenRoad road; TyreSet set4; Sky sky; Trip trip; double cruise = 0, cruiseI = 0, lifted = 9, aim = 0, rest = 0, felt = 0, spun = 0, lid = 1, held = 1, fed = 0, kept = 0, keptI = 0 /* Cruise on the brake, downhill */, /* the automatic's */ temper = 0, floating = 0, wetGrip = 1; double nosKit = 0;
    // how hard the rules are: 0 nothing breaks, 1 like the real thing. hurtE engine and turbo, hurtB gearbox, shaft and clutch, hurtT tyres
    double hurtE = 1, hurtB = 1, hurtT = 1, ownVol = 1, bangVol = 1; int warmth = 2; bool endless = false, proTree = false, listen = false;      // warmth: 0 always warm, 1 short warm-up, 2 real

    // the key, the starter and the tank
    bool power = false, crankOn = false, cranking = false, runs = false; static constexpr double CRANK_WAIT = 0.15; double crankT = 0, assist = 0, need = 0, lastCrank = -99, baseIdle = 800, startTemp = 18;
    double fuelKg = 11, fuelSet = 15, fuelNominal = 15, density = 0.745, tankL = 60, baseMass = 1500, baseFriction = 1, emptyT = 0;

    // brakes and tyres
    bool abs = true, burst = false; double absPh = 0, tyreWear = 0, burstAt = 1;

    // all controls at all times (drive_live.hpp)
    int revReal = 0, gearStart = 0; bool lineSelf = false, lineHold = false, lineStop = false;             // keys 71, 72, 73, 88
    double stay = 0;                                     // the automatic holds the car on a hill: how hard its brake is on, 0: not at all
    bool waits = false, walks = false, feet = false;      // waits: at the start line and on the road, also on a hill, nothing moves before the driver has touched something. walks (key 130): out of gear and at a standstill a motorcycle is walked backwards, feet down, as long as the button is held
    double handSet = 0, hand = 0, handSaid = 0, clutchSaid = 0, handLock = 0, share = 1, burnt = 0, haze = 0; int leverAt = 0; bool handLatch = true; double leverT = -9, gateT = -9;
    bool away = false, lurched = false, lowSaid = false, tugging = false, burnGear = false; int bogged = 0;      // away: not on the starting line, the driver has to bring it there
    double cutT = -1, dragT = 0;                                       // seconds since a crash stopped the engine (-1: none did); the clutch still pulls it down
    double lowT = 0;                                                   // a light engine may hang on one compression for a moment when the throttle flies open, and go on; in automatic it is helped over that point
    static constexpr double WALL = 60, BOX = 12, SPOT_LO = -0.03, SPOT_HI = 0.30;      // metres behind the line: the wall, the water box; and where the front wheel stands in the second light beam (a tyre is 30 cm wide where the beam crosses it): the same figures as in web/js/lineup.js
    bool front() const { const Sheet* s = drive.of(index); return s && s->drive == Sheet_drive::s_fwd; }
    bool onSpot() const { return !away || (pos > SPOT_LO && pos < SPOT_HI && std::fabs(e->vel) < 0.1); }

    // wear, temperatures
    double engineHp = 100, boxHp = 100, knocks = 0, egt = 300, oilT = 82, coolT = 84, clutchT = 60, tyreT = 45, brakeT = 60;
    double heatW = 0, fuelW = 0, stop0 = -1, pmaxShow = 0, pk = 0, shiftStart = 0, shiftMs = 0; bool wasShifting = false;
    double bottle = 1, nosNow = 0, backT = 0, lifeK = 1, gripK = 1, treeLate = 0;
    double trackG = 1, trackIn = 1e9, trackMu = 0;      // what the strip is made of (web/js/ground.js): glued as far as trackIn metres, from there trackG of that grip; trackMu > 0: salt, earth or a polished floor, with this grip and no more, whatever the tyre
    int apart = 0;      // two phones (native/net): 0 no, 1 staged and waiting for lights that both get at one moment (key 140), 2 these lights are set (key 141) and run through whatever we do
    bool notYet = false;      // something stands on the track: whoever lets the cars go waits, but not for ever
    double jointAt = 0, dipAt = 0, hopT = 9, hopA = 0, hopPos = 0; bool hopDip = false;      // a strip laid by hand: metres to a proud joint and to a hollow (0: none). The car rises and settles, and for half a second the tyres carry less, then more
    void plainTrack() { trackG = 1; trackIn = 1e9; trackMu = 0; jointAt = dipAt = 0; hopT = 9; notYet = false; rolling.ground = 0; rolling.slab = rolling.vergeTo = 0; }
    double peakKw = 0, peakNm = 0, peakG = 0, opt[12] = {};
    double holdAt = 0.83, baseShift = 0.2, level = 0, now = 0, lockUp = 0, fade = 1, limiterT = 0;

    // the strip
    Phase phase = READY; double pos = 0, runT = 0, rt = 0, treeT = 0, greenAt = 0, holdT = 0, split = 0, stillT = 0, chuteT = -1, chuteLoad = 0;
    int nextSplit = 0, amber = 0; bool foul = false, torn = false, left = false;
    double shutdown = 400, chuteMax = 0, chuteK = 0, brakeBase = 1;
    static constexpr double ROLLOUT = 0.3, NEVER = 1e9; double FINISH = 402.336;

    void event(int type, double a = 0, double b = 0) {
        const int n = static_cast<int>(ev[0]); if (n >= 64) return;
        ev[1 + n * 3] = static_cast<float>(type); ev[2 + n * 3] = static_cast<float>(a); ev[3 + n * 3] = static_cast<float>(b); ev[0] = static_cast<float>(n + 1);
    }

    // On the strip the two aircraft engines sit in a car, and the truck leaves its trailer at home.
    static EngineSpec stripSpec(EngineSpec s) {
        if (s.propeller) {
            s.propeller = false; s.gears = 3; s.spread = 2.4; s.shiftTime = 0.14; s.pedalTime = 0.35; s.grip = 1.45;
            s.mass = s.litres > 28 ? 2600 : 2300; s.vmax = s.litres > 28 ? 330 : 400; s.squeal = 0.6;
        } else if (s.flap && s.mass < 200) { s.vmax = 85; s.spread = 2.6; s.friction = 1.1;
        } else if (s.mass > 8000) { s.mass = 7600; s.vmax = 150; s.grip = 0.55; }
        return s;
    }

    // Places without a car exist in the tables only. Whoever asks for one gets the first car.
    bool empty(int i) const { return i >= 0 && i < static_cast<int>(specs.size()) && specs[static_cast<size_t>(i)].name.empty(); }
    int there(int i) const { return empty(i) ? 0 : i; }

    void load(int i, bool onStrip) {
        i = there(i); pack.quiet(); if (!pack.make) { pack.make = [this](int k, bool half, Pack::Other& o) { return another(k, half, o); }; pack.spec = [this](int k) -> const EngineSpec* { k = there(k); const Swap* w = Swaps::at(k); const size_t n = static_cast<size_t>(w ? w->engine : std::max(0, k)); return n < specs.size() ? &specs[n] : nullptr; }; } unmix(); sw = swaps.of(i); index = sw ? sw->body : std::max(0, std::min(static_cast<int>(specs.size()) - 1, i)); strip = onStrip; tunnel.k = 0;
        if (sw) { mixed = swaps.mix(*sw, specs); mix(*sw); } liveNow = CORE::live(index); bears = 0; if (sw) { liveNow.rear = sw->rear; bears = sw->bears; }
        const EngineSpec& own = road0(); const int eng = sw ? sw->engine : index; const double litres = specs[index].litres;                  // what the engine is, and what the body was built for
        const bool known = eng < static_cast<int>(kCal.size());
        e = std::make_unique<Engine>(drive.dress(strip ? stripSpec(own) : own, own, index, strip), !known);
        e->still = 0;                                                    // it has never run: nothing in it may be heard until the key is turned (a rotary has no valves, its ports would sigh)
        if (known) { e->gEx = kCal[eng].ex; e->gIn = kCal[eng].in; e->gMech = kCal[eng].mech; }
        e->mod.duct.fit(index == 41 && !sw, SR); e->mod.duct.mode = static_cast<int>(temper); e->mod.thin = e->mod.duct.on ? 0.9 : 0;      // two seats, a bare floor and windows of plastic
        voices.fit(index, own, sw ? &drive.sheet[index] : nullptr, sw ? eng : -1); helmet.fit(*voices.s); stands.seal = 0.11 + 0.17 * car::seal(*voices.s); studio.roofed = !helmet.on && !car::roadster(*voices.s); studio.sky = car::roadster(*voices.s); studio.lift = index == 56 && !sw ? 3.8 : 1; colour.fit(index); atRest.fit(sw ? -1 : index); studio.hardGround = !voices.body.own; for (auto& f : hazeLp) f.set(900, RATE); wind.fit(index, *voices.s, litres); rolling.fit(index, strip); heard.fit(*voices.s, litres); lever.fit(index, *voices.s, litres); whine.fit(index, *voices.s, litres, live(index).rev); cell.fit(index, *voices.s, litres); horn.load(index, *voices.s); e->spec.gearWhine = 0; baseShift = e->spec.shiftTime; level = 0; driver.reset(); pull.pulling = pull.tied = false; pull.reset();
        e->mod.manual = true; drive.fit(*e, own, index, strip);
        baseIdle = e->spec.idle; baseMass = e->spec.mass; baseFriction = e->spec.friction; density = e->spec.diesel ? 0.84 : 0.745;
        rubber.scale = clampd(std::pow(1500 / baseMass, 0.16), 0.74, 1.35); rubber.fit(*voices.s, litres); { const double big = clampd(std::pow(baseMass / 1500, 0.3), 0.62, 1.7); fx.grind.fit(index * 7 + 91, big); fx.chip.fit(index * 7 + 92, big); } wreck.smash.fit(index, *voices.s);
        runs = crankOn = cranking = false; need = assist = 0; lastCrank = -99; share = 1; burnt = haze = handLock = 0; lowSaid = false; bogged = 0;
        road.off(); if (strip) { sky.clear(); plainTrack(); } cruise = floating = 0; wetGrip = 1; trip.reset(baseMass > 7000 ? 32 : 4 + e->spec.litres * 1.6); raceBox = false; ownM = 0;
        applyTune(); rebuild(); resetRun(); refuel();
        egt = oilT = coolT = clampd(startTemp, 5, 95); keepWarm(); clutchT = 60; tyreT = strip ? 28 : 45; brakeT = 60; stop0 = -1; peakKw = peakNm = peakG = 0; pmaxShow = 0;
    }
    Pack pack;      // a race on the road: the others (rivals.hpp)
    std::unique_ptr<Engine> another(int i, bool half, Pack::Other& o) {
        i = there(i); const Swap* w = Swaps::at(i); if (!w && !(i >= 0 && i < static_cast<int>(specs.size()))) return nullptr; const Asked a(*this, i); const int k = w ? w->engine : i, b = w ? w->body : i; const bool known = k < static_cast<int>(kCal.size());
        EngineSpec s = drive.dress(a.spec, a.spec, b, false); if (half && Pack::halve(s, o.off)) o.like = Pack::alike(k); auto x = std::make_unique<Engine>(s, !known); if (known) { x->gEx = kCal[k].ex; x->gIn = kCal[k].in; x->gMech = kCal[k].mech; } x->mod.duct.fit(!w && i == 41, SR); drive.fit(*x, a.spec, b, false); return x;
    }
    void loadRival(int i, double launchRpm) {
        i = there(i);
        std::unique_ptr<Engine> x; const Swap* w = Swaps::at(i);
        if (w || (i >= 0 && i < static_cast<int>(specs.size()))) {
            const Asked a(*this, i); const int k = w ? w->engine : i, b = w ? w->body : i;
            x = std::make_unique<Engine>(drive.dress(stripSpec(a.spec), a.spec, b, true), k >= static_cast<int>(kCal.size()));
            if (k < static_cast<int>(kCal.size())) { x->gEx = kCal[k].ex; x->gIn = kCal[k].in; x->gMech = kCal[k].mech; }
            x->mod.duct.fit(!w && i == 41, SR);
            drive.fit(*x, a.spec, b, true);
        }
        rival.load(std::move(x), launchRpm);
    }
    // Another car than the one you sit in, for a moment: its spec, with its sheet in place, and afterwards everything as it was. An ordinary place is always the car with its own engine.
    struct Asked {
        Sim& s; const Swap* w; int body; Sheet was; int from; EngineSpec spec;
        Asked(Sim& s, int i) : s(s), w(Swaps::at(i)), body(w ? w->body : i) {
            const bool ours = body >= 0 && body < Drive::CARS; if (ours) { was = s.drive.sheet[body]; from = s.drive.from[body]; if (s.keptAt == body) { s.drive.sheet[body] = s.keptSheet; s.drive.from[body] = body; } }
            if (w) { spec = s.swaps.mix(*w, s.specs); s.drive.sheet[body] = s.swaps.mix(*w, s.drive.sheet); s.drive.from[body] = w->engine; } else spec = s.specs[static_cast<size_t>(i)];
        }
        ~Asked() { if (body >= 0 && body < Drive::CARS) { s.drive.sheet[body] = was; s.drive.from[body] = from; } }
        Asked(const Asked&) = delete;
    };
    void applyTune() {
        if (!e) return;
        auto& m = e->mod;
        m.boost = tune.boost; m.limiter = tune.limiter; m.finalDrive = tune.finalDrive; m.launchRpm = tune.launch;
        for (int g = 0; g < 12; ++g) m.gear[g] = tune.gear[g];
        m.guard = hurtE <= 0 && hurtB <= 0; m.transbrake = strip; const double up = drive.up, wait = drive.wait; const bool rolls = e->gear != 0 && e->locked; drive.ready(*e, index, road0()); if (rolls) { drive.up = up; drive.wait = wait; }      // the foot stays where it is: with a gear in and the clutch shut, every setting sent anew (a change of the camera sends them all) let the clutch slip and the engine run into its limiter (rule 488)
    }
    void rebuild() {
        engineHp = boxHp = 100; whole(); knocks = 0; if (tyreT > 60) tyreT = strip ? 28 : 45; wornRev = wornHeat = wornCold = wornBoost = dying = 0; turboDead = false; wreck.stop(); cutT = -1; dragT = 0; tyreWear = 0; burst = false; burstAt = 0.85 + 0.45 * rng.uni();
        if (e && e->mod.dead) { e->mod.dead = false; runs = false; need = 0; oilT = std::min(oilT, 60.0); }
    }
    void keepWarm() { const double low = warmth == 0 ? 80 : warmth == 1 ? 42 : 0; oilT = std::max(oilT, low); coolT = std::max(coolT, low); }
    // Puts back the wear of a car that was left broken: engine and gearbox 0 to 100, tyres 0 to 100
    void wear(int what, double v) {
        if (what == 0) { engineHp = clampd(v, 0, 100); if (engineHp <= 0 && e) { e->mod.dead = true; runs = false; } }
        if (what == 1) { whole(); boxHp = clampd(v, 0, 100); if (boxHp <= 0) { toNeutral(); gone = 2; goneT = 9; } else if (boxHp < 75) chip[2] = 100 - boxHp; }      // second gear goes first
        if (what == 2) { tyreWear = burstAt * (1 - clampd(v, 0, 100) / 100); burst = v <= 0; }
        if (what == 3) turboDead = v > 0;
    }
    void refuel() { fuelKg = fuelSet * density; emptyT = 0; if (e) e->mod.starve = 0; }
    // Everything warm and running at once: for the bot, the tests and the auto-drive.
    void quick(bool warm = true) {
        if (!e || e->mod.dead) return;
        cutT = -1; dragT = 0; power = runs = true; need = 0; if (warm) { egt = 300; oilT = 82; coolT = 84; } cold(); e->warmStart(); e->still = 1; assist = 2.5;
        if (const StartUp* u = drive.startUp(index); u && u->air > 0 && (e->spec.diesel || index > 32)) e->idleTrim = u->air;      // a diesel idles on fuel: it must know at once how much; the cars since 33 know it too and do not hunt
    }
    void cold() {                                                    // thick oil and a rich mixture: more drag, faster idle
        const double c = 1 - smooth01((oilT - 15) / 50); if (e->spec.flap) return;
        e->spec.friction = baseFriction * (1 + 0.45 * c); if (!e->spec.propeller) e->spec.idle = baseIdle * (1 + 0.26 * c);
    }
    double startTime() {                                             // seconds from turning the key to the first burn
        const double c = 1 - smooth01((oilT - 12) / 55), some = 0.87 + 0.26 * rng.uni(); const StartUp* u = drive.startUp(index);
        if (e->spec.flap) return 0.9; const double warm = u && u->crank > 0 ? u->crank : 1.2;
        if (warmth == 0) return (warm - 0.1) * some;
        return std::min(3.6, (warm * (1 + 0.9 * c) + (e->spec.diesel ? 0.5 : 0.3) * c) * some * (warmth == 1 ? 1 - 0.3 * c : 1));
    }
    // From the catch on the start fuel and the idle air are wide open and close with a time constant: the idle control aims at a
    // raised idle. The engine follows as far as its burns, friction and flywheel let it.
    double flareT = -1, flareFrom = 0, flarePeak = 1, flareAt = 0.3, flareTau = 0.3, flareMix = 1, flareLead = 0;
    void caught() {
        Engine& E = *e; E.mod.flare = 0.04; if (flareT >= 0) return;
        const StartUp* u = drive.startUp(index); if (!u) return;
        const double c = 1 - smooth01((oilT - 12) / 55), x = (u->peak - 1) * (1 + 0.06 * clampd(rng.gauss(), -1.5, 1.5)), l = std::log(std::max(1.2, x / 0.06));
        E.mod.cough = std::min(E.mod.cough, 0.2); E.idleTrim = u->air * (1 + (E.spec.diesel ? 0.15 : 0.8) * c); flareT = flareLead = 0; flareFrom = std::min(0.6, E.rpm() / E.spec.idle); flarePeak = 1 + 0.88 * x; flareAt = u->at * (E.spec.diesel ? 0.85 : 1.35) * (1 + 0.1 * c);      // the flywheel carries it a little past
        // The first burns are poor ones: the walls are cold and the mixture is not even yet. A light engine needs only a part of them to get up.
        const double up = (std::max(E.mod.idleI, E.spec.inertia) * flarePeak * E.spec.idle * PI / 30 / flareAt + 0.12 * drive.peakNm) / std::max(1.0, 0.75 * drive.peakNm);
        flareMix = E.spec.diesel ? 1 : clampd(0.5 * up * (1 + 1.2 * c), E.spec.kind == Kind::Rotary || E.spec.kind == Kind::TwoStroke ? 0.5 : 0.12, 1.25);
        flareTau = std::max(0.05, u->calm - u->at) / (0.5 * (l + std::sqrt(l * l + 1.6 * l)));
    }
    double trim(double v) { if (v >= 0) e->idleTrim = v; return e->idleTrim; }
    void startFlare(double dt) {
        auto& m = e->mod; m.flare = std::max(0.0, m.flare - dt * 0.05);
        if (e->catchT <= 0) m.cough = std::max(0.0, m.cough - dt);
        if (flareT < 0) { m.fast = m.mix = 1; return; }
        flareT += dt; const double u = std::max(0.0, flareT - flareAt) / flareTau;
        m.fast = flareT < flareAt ? flareFrom + (flarePeak - flareFrom) * flareT / flareAt * (1.5 - 0.5 * flareT * flareT / (flareAt * flareAt)) : 1 + (flarePeak - 1) * std::exp(-u * u / (u + 0.4));
        const double k = clampd(flareT / flareAt, 0, 1); m.mix = flareMix + std::max(0.0, 1 - flareMix) * k * k;
        const double r = e->rpm() / e->spec.idle;                    // ahead of the plan: the plan comes along part of the way, or the revs would dip again
        if (flareT < flareAt) { flareLead = std::max(flareLead, 0.0) + (r > m.fast + flareLead ? 0.4 * (flarePeak - flareFrom) / flareAt * dt : 0); m.fast = std::min(flarePeak, m.fast + flareLead); }
        if (u > 0 && m.fast < 1.004) { flareT = -1; m.fast = 1; }
    }
    void key(double dt) {
        Engine& E = *e; const double r = E.rpm(), idle = E.spec.idle;
        if (dragT > 0) { dragT -= dt; E.omega = std::max(0.0, E.omega - 1.5 * std::max(60.0, drive.peakNm) / std::max(E.spec.inertia, 1e-4) * dt); }      // the clutch holds about one and a half times what the engine gives
        if (cutT >= 0) {                                               // stopped by a crash; only a new start of the run or a repair takes this away
            if (cutT < 0.8 && cutT + dt >= 0.8) power = false; cutT += dt; flareT = -1; E.mod.tugNm = 0; E.ignition = runs = cranking = tugging = false; E.starter = 0; return;
        }
        if (E.mod.dead) { E.ignition = runs = cranking = false; E.starter = 0; return; }
        startFlare(dt);
        tugging = crankOn && power && !runs && gearStart > 0 && E.gear != 0 && !selfFoot() && !E.spec.propeller && E.clutchPedal < 0.6; E.mod.tugNm = tugging ? tug() : 0; E.mod.open = !drive.manual && !runs && !E.spec.propeller;
        E.ignition = power; const double turning = std::min(90.0, drive.crankRpm * 0.35);
        if (!power) { runs = cranking = false; E.starter = 0; return; }
        const auto rescue = [&] { E.starter = 0.05; E.mod.crankW = std::max(E.mod.crankW, drive.crankRpm * PI / 30); E.mod.crankUp = std::max(E.mod.crankUp, 1.25); };      // full strength, whatever the last start left behind: after a push start with the key turned it was too weak to turn anything, and the engine "ran" at 0 rpm for ever
        if (runs && assist > 0) { assist -= dt; cranking = false; if (r < idle * 0.6) rescue(); return; }
        if (runs && emptyT > 2.6) { runs = false; need = 0.3; if (phase != CRASHED) event(E_STALL); }                       // dry: what still turns is turned by the wheels
        if (runs) { cranking = false; const bool foot = E.mod.stall && !E.mod.autoClutch && E.gear != 0; lowT = r < idle * (foot ? 0.34 : 0.28) ? lowT + dt : 0; if (lowT > 0 && lowT < 2 && box == 0 && E.mod.autoClutch) rescue(); else if (lowT > (foot ? 0 : 0.08)) { lowT = 0; runs = false; need = 0.75; if (phase != CRASHED) event(E_STALL); } return; }
        if (crankOn) {
            if (!cranking && now - lastCrank > 5) need = startTime();
            if (!cranking) { flareT = -1; E.mod.crankUp = 1.0; crankT = r > turning ? 1 : 0; }
            const StartUp* su = drive.startUp(index); const double upT = su && su->crank > 0 ? std::min(0.4, 0.35 * su->crank) : 0.4;      // a short start gets up to speed sooner
            crankT += dt;                                                                  // the solenoid throws first, then the motor has to get the engine going
            E.mod.crankW = drive.crankRpm * PI / 30 * (1 - 0.25 * (1 - smooth01((oilT - 5) / 55))) * (0.5 + 0.5 * clampd((crankT - CRANK_WAIT) / upT, 0, 1)) * (tugging ? 0.8 : 1);                  // thick oil and a cold battery
            if (E.catchT > 0 && crankT > CRANK_WAIT + 0.1) E.mod.crankUp = clampd(E.mod.crankUp + (E.mod.crankW - E.omega) / E.mod.crankW * dt * 8, 0.4, 3.0);
            cranking = true; lastCrank = now; E.starter = crankT < CRANK_WAIT ? 0 : 0.05; { const double k = dt * (tugging ? clampd(r / (0.8 * drive.crankRpm), 0, 1) : 1); need = r > turning ? need - k : std::max(0.01, need - k); }
            if (tugging && !lurched && std::fabs(E.vel) > 0.15) { lurched = true; event(E_LURCH, std::fabs(E.vel) * 3.6); }
            if (need > 0) { const double c = 1 - smooth01((oilT - 12) / 55); E.mod.cough = !E.spec.flap && need < 0.6 && r < 1.5 * drive.crankRpm ? 0.2 * c : 0; }
        } else { cranking = false; E.starter = 0; }
        const bool rolled = !crankOn && E.gear != 0 && r > std::max(0.8 * std::min(drive.crankRpm, 0.6 * idle), 0.36 * idle) && (E.shaftT < 0 || r > idle * 0.7);                          // push start: the wheels turn it over
        if (rolled) need -= dt * 3;
        E.catchT = need > 0 || (!crankOn && r < turning) ? 0.2 : 0;
        if (need <= 0 && tugging) E.mod.cough = 0.5; else if (need <= 0 && crankOn) caught();              // in gear the mixture for a free engine is not enough: it burns now and then, the car lurches; gas helps it
        if (need <= 0 && r > idle * (rolled ? 0.45 : 0.72) && emptyT <= 0) { runs = true; cranking = false; E.starter = 0; event(rolled ? E_BUMP : E_STARTED, oilT); }
    }
    // What the starter can push with when it has to move the car too, at the crank: its power, four times that over its free speed at a standstill.
    double tug() const {
        const EngineSpec& s = e->spec; const double kw = s.mass < 500 ? 0.35 + 0.3 * s.litres : s.diesel ? (s.litres > 6 ? 7.0 : 5.6 /* the small diesel has 19 to 1 to get over from any place it came to rest, with the car on top: with 3.4 it moved 3 times of 12 */) : 1.0 + 0.12 * s.litres;
        if (s.kind == Kind::TwoStroke) return 4000 * kw * std::max(1.0, s.compression / 8.5) / (2 * drive.crankRpm * PI / 30);      // the one with 13 to 1 needs as much more of a push as one with 8.5
        return 4000 * kw / (2 * drive.crankRpm * PI / 30);
    }
    static constexpr double RESERVE = 0.06;      // share of the tank
    void burnFuel(double joules, double dt) {
        Engine& E = *e; auto& m = E.mod;
        if (dt > 0) trip.tick(joules / 42.5e6 / density, std::fabs(E.vel), dt);
        if (endless && !road.on) fuelKg = fuelSet * density; else fuelKg = std::max(endless ? std::min(fuelKg, RESERVE * tankL * density) : 0.0, fuelKg - joules / 42.5e6);      // out on the road the figure is always the true one (rule 432); where nothing runs out, the last drops stay in the tank and nobody is left standing
        E.spec.mass = std::max(baseMass * 0.7, baseMass + (E.spec.propeller ? 0 : fuelKg - fuelNominal * density));
        const double low = std::min(0.22, tankL * density * 0.02);
        if (fuelKg <= 0) {                                                                     // dry: it coughs, catches, coughs and dies
            if (emptyT <= 0 && runs) event(E_EMPTY);
            emptyT += dt; m.starve = clampd(0.35 + emptyT / 2.2 + 0.35 * std::sin(emptyT * 17) * std::sin(emptyT * 6.1), 0, 1); if (emptyT > 2.6) m.starve = 1;
        } else { emptyT = 0; m.starve = fuelKg < low && E.accel > 3.0 && runs ? 0.35 * (1 - fuelKg / low) * (1 + std::sin(now * 23)) : 0; }   // the last drops slosh away from the pickup
    }
    void resetRun() {
        cutT = -1; dragT = 0; phase = READY; pos = runT = rt = treeT = holdT = stillT = 0; nextSplit = amber = 0; foul = torn = left = false; chuteT = -1; chuteLoad = 0;
        burnout = nosOn = false; bottle = 1; nosNow = backT = 0; peakKw = peakNm = peakG = 0; shiftMs = 0;
        if (!e) return;
        away = strip && lineSelf; if (away) pos = -BOX; handLock = 0; bogged = 0; burnGear = false;
        e->vel = e->wheel = 0; e->mod.chute = 0; e->mod.lineLock = false; e->queued = 0; e->shifting = false;
        e->gear = strip && boxHp > 0 && box < 2 ? 1 : 0; waits = true; walks = feet = false; e->locked = false; e->bite = 1; e->twist = e->shaftT = 0; e->slip = 0;
        clutchT = std::min(clutchT, 90.0); brakeT = std::min(brakeT, 90.0);
        if (strip) refuel();
        wreck.stop(); stands.hush(); stands.excite = stands.ooh = 0; if (dying > 0) { dying = 0; kill(dyingMode); }
    }

    // ---- what gives way --------------------------------------------------------------------------------
    // The part that was abused the most is the part that goes.
    void blow(double r) {
        Engine& E = *e; const EngineSpec& s = E.spec; const bool chain = s.kind != Kind::Rotary && s.kind != Kind::TwoStroke && !s.flap;
        const double most = std::max({wornRev, wornHeat, wornCold, wornBoost, 0.01});
        if (s.blown == Blown::Turbo && !turboDead && wornBoost >= most) {                   // the turbo goes first and the engine lives on, without boost
            turboDead = true; engineHp = 28; wornBoost = 0; wreck.turbo(); event(E_TURBO, r); return;
        }
        engineHp = 0; int mode = Wreck::ROD;
        if (wornCold >= most || wornHeat >= most) mode = Wreck::SEIZE; else if (wornBoost >= most) mode = rng.uni() < 0.6 ? Wreck::ROD : Wreck::CRANK;
        else if (chain && rng.uni() < 0.45) mode = Wreck::CHAIN; else mode = rng.uni() < 0.7 ? Wreck::ROD : Wreck::CRANK;
        event(E_BLOWN, r, mode); wreck.engine(mode, E.omega, s.litres);
        if (mode == Wreck::CHAIN) { dying = 1.1; dyingMode = mode; } else kill(mode);
    }
    void smash(int mode) { engineHp = 0; wreck.engine(mode, e->omega, e->spec.litres); kill(mode); }
    void kill(int) { e->mod.dead = true; if (!e->spec.propeller) toNeutral(); }
    void breakBox(int mode) { gone = mode == Wreck::TEETH ? std::max(1, e->shifting ? e->shiftTo : e->gear) : 0; goneT = 0; doom = -1; boxHp = 0; wreck.box(mode, e->omega); toNeutral(); event(E_GEARBOX, e->rpm(), mode); }
    // What the teeth do between shifts. doom: asked too much of a gear on the way down. It bites, drags the engine over the red line, and only then the teeth go:
    // the revs fall as in neutral and what is left of the wheels grinds on. gone: the gear that lost its teeth. chip: how badly each gear is damaged, heard softly while it drives.
    double chip[12] = {}, doom = -1, goneT = 0; int gone = 0, doomG = 0; bool doomed = false;
    void teeth(double dt) {
        Engine& E = *e; const double red = E.spec.redline, v = std::fabs(E.vel);
        if (doom >= 0) {
            const int at = E.shifting ? E.shiftTo : E.gear; if (at != doomG) doom = -1;                          // saved it by shifting away in time
            else { doom += dt; if (!E.shifting && E.rpm() > red * 1.05) doomed = true; if (doomed) hold += dt; if (hold > doomHold || doom > 2.2) breakBox(Wreck::TEETH); }
        }
        if (boxHp <= 0 && gone > 0) {                                                                             // the wheels still turn one side, the engine the other
            goneT += dt; const double roll = smooth01(v / 2.5), gas = runs ? smooth01(gas01() / 0.25) : 0, force = roll * (0.22 + 1.0 * std::exp(-goneT / 1.6)) + gas * (0.30 + 0.25 * roll);
            fx.grind.keep(std::min(1.25, force), 36 * std::fabs(E.rpm() - E.gearRpm(gone)) / 60);
        }
        const int g = E.gear; if (g > 0 && g < 12 && boxHp > 0 && chip[g] > 8 && E.locked && !E.shifting && v > 0.8) {
            const double pull = clampd(std::fabs(E.showT) / std::max(10.0, E.peakTorque), 0, 1); fx.chip.keep(0.30 * smooth01((chip[g] - 8) / 70) * (0.45 + 0.55 * pull), 24 * E.rpm() / 60 / 2, true);
        }
    }
    // A swapped car: a gearbox made for less than this engine gives, and the four builds nobody should have made. Their end does not ask how hard you drive, only how long; whoever flogs them sees it sooner.
    void strained(double dt, double revs) {
        Engine& E = *e; const double T = E.gear != 0 ? std::fabs(E.shaftT) : 0;
        if (bears > 0 && T > bears) hurtBox((T / bears - 1) * 1.8 * dt, sw->fate == 2 ? Wreck::SHAFT : sw->fate == 4 ? Wreck::TEETH : 0);
        if (!sw->fate || !fated || E.mod.dead || boxHp <= 0 || !runs) return;
        if (sw->fate == 1) { const double x = (1.8 + 11 * revs * revs) * dt; engineHp -= x; wornCold += x; if (engineHp <= 0) { wornCold += 1e3; blow(E.rpm()); } }      // bearings made for hot thin oil run on cold thick oil that does not reach them
        else if (sw->fate == 3) { const double x = (0.9 + 1.3 / (1 + std::fabs(E.vel) / 9) + 4.6 * E.thr) * dt; engineHp -= x; wornHeat += x; if (engineHp <= 0) { wornHeat += 1e3; blow(E.rpm()); } }      // cooled by three hundred km/h of air, and there is none: worst when it stands
        else if (sw->fate == 4) { const double x = (1.8 + 0.06 * std::fabs(E.vel) + 16 * E.thr * E.thr) * dt; boxHp -= x; if (boxHp <= 0) breakBox(Wreck::TEETH); }      // a gearbox case of light metal that carries three times the engine it was cast for, and all it gives
        else { const double x = (1.6 + 0.10 * std::fabs(E.vel) + 1.4 * E.thr) * dt; boxHp -= x; if (boxHp <= 0) breakBox(Wreck::SHAFT); }                               // over a tonne on two arms made for sixty kilos
    }
    double hold = 0, doomHold = 0.2; double gas01() const { return e->pedal; }
    void whole() { for (double& c : chip) c = 0; doom = -1; gone = 0; fx.grind.stop(); fx.chip.stop(); }

    // ---- shifting: how good was it, and what does it cost ------------------------------------------
    void hurtBox(double d, int mode = 0) {
        if (hurtB <= 0 || boxHp <= 0) return;
        boxHp -= d * hurtB; { const int g = e->shifting ? e->shiftTo : e->gear; if (g > 0 && g < 12) chip[g] += d * hurtB; }
        if (boxHp <= 0) breakBox(mode ? mode : e->gear == 1 && e->vel < 12 ? Wreck::SHAFT : Wreck::TEETH);
    }
    // The starter with a gear in. Key 72: 0 the gear comes out first; 1 like this car: it is pulled along, or a switch on the pedal or in the box keeps the starter still; 2 every car with a clutch is pulled along.
    bool selfFoot() const { return box == 1 && drive.manual && drive.stalling; }      // paddles over a real clutch: it is open while the starter turns
    void crank(bool on) {
        if (on && !crankOn) lurched = false;
        if (cutT >= 0) { if (on) event(E_REFUSED, 3); crankOn = false; return; }
        crankOn = on; if (!on || !power || runs || e->spec.propeller || (e->gear == 0 && !e->shifting)) return;
        if (gearStart <= 0 || demo || box == 0) { toNeutral(); e->mod.leverN = listen; return; }
        const Live& c = liveNow; const bool foot = (box == 2 && clt > 0.5) || selfFoot();
        if (c.start == StartIn::Neutral || (c.start == StartIn::Clutch && !foot && gearStart < 2)) { crankOn = false; event(E_REFUSED, c.start == StartIn::Clutch && box == 2 ? 1 : 2); }
    }
    void toNeutral() { e->gear = 0; e->shifting = e->swapped = false; e->queued = 0; e->locked = false; e->bite = 1; e->twist = e->shaftT = 0; }
    // teeth a second that rub past each other when gear g is asked for: the ring on the shaft has some 36, the engine turns one side and the wheels the other
    double rubs(int g) const { return 36 * std::fabs(e->rpm() - e->gearRpm(g)) / 60; }
    void crunch(double loud, double teeth, double seconds) { fx.grind.start(loud, teeth, seconds); }

    // Reverse, and first gear while rolling backwards. True: the lever may go in. Below a walking pace it always does.
    bool gate(int to) {
        const double v = to < 0 ? e->vel : -e->vel, kmh = v * 3.6; const Live& c = liveNow;
        if (to < 0 && e->mod.rev <= 0) { lever.refuse(0, to); event(E_NOREVERSE, std::max(0.0, kmh), 1); return false; }      // has none
        const bool quiet = to > 0 || c.rev == RevKind::Synchro || c.rev == RevKind::Lockout; const double walk = quiet ? 8 : c.rev == RevKind::Blocked ? 6 : 3;
        if (kmh <= walk) { if (to < 0 && !quiet && c.rev != RevKind::Blocked && kmh > 0.8) { crunch(0.25 + 0.12 * kmh, 14 * std::fabs(e->vel * e->ratio(to)) / (2 * PI), 0.22); hurtBox(0.15 * kmh); } return boxHp > 0; }
        const bool again = now - gateT < 2 && now - gateT > 0.12; gateT = now;                    // a second push within two seconds: with force
        const double rub = 14 * std::fabs(e->vel * e->ratio(to)) / (2 * PI);                        // teeth a second, the shaft from the engine standing still
        const bool blocked = revReal <= 0 || hurtB <= 0 || c.rev == RevKind::Blocked || (to < 0 && c.rev == RevKind::Lockout && !again);
        if (blocked || !again) lever.refuse(0, to, blocked ? 0 : rub);
        if (blocked) { event(E_NOREVERSE, kmh, to < 0 ? 0 : 2); return false; }
        crunch(clampd(0.6 + kmh / 60, 0.6, 1.5), rub, again ? 0.7 : 0.42); event(E_GRIND, to);
        if (!again) { hurtBox(1 + 0.15 * kmh); if (boxHp > 0) event(E_NOREVERSE, kmh, to < 0 ? 0 : 2); return false; }
        if (to < 0 && kmh > 25) { breakBox(Wreck::TEETH); return false; }                          // forced: two wheels turning against each other strip their teeth
        hurtBox(6 + (to < 0 ? 1.6 : 0.8) * kmh); return boxHp > 0;
    }
    void reverse() {
        if (!gate(-1)) return;
        Engine& E = *e; E.mod.leverN = false; E.spec.shiftTime = baseShift; E.queued = 0; cruise = 0;
        if (E.shifting && E.swapped) { E.shifting = false; }
        E.userHold = 0; E.beginShift(-1); event(E_SHIFT, 4, E.rpm());      // 4: reverse, no early or late
    }

    void shift(int dir) {
        if (!e || e->spec.propeller) return;
        if (boxHp <= 0) { crunch(0.6, 14 * std::fabs(e->omega) / (2 * PI), 0.25); lever.refuse(0, dir); event(E_REFUSED); return; }
        const int at = e->shifting ? e->shiftTo : e->gear; leverT = now;
        if (dir < 0 && at < 0) return;                                   // already there
        if (dir < 0 && at == 0) { if (demo) { demo = false; pull.free(*e); } reverse(); return; }
        if (dir > 0 && at < 0) { e->mod.leverN = true; e->neutral(); return; }
        if (dir > 0 && at == 0 && !gate(1)) return;
        const double r = e->rpm(), red = e->spec.redline; const int g = e->gear;
        if (demo) { demo = false; pull.free(*e); }
        e->mod.leverN = dir == 0 || (dir < 0 && g <= 1);
        if (dir == 0) { e->neutral(); return; }                          // the lever of an automatic to N, also while rolling
        if (hurtB > 0 && strip && e->shifting) {                        // pulled the lever again before the gear was in
            crunch(1.2, rubs(std::max(1, e->shiftTo)), 0.45); toNeutral(); event(E_MISS, g); hurtBox(14); return;
        }
        e->spec.shiftTime = baseShift;
        if (dir > 0 && g > 0 && g < e->spec.gears) {
            const double best = opt[g] > 0 ? opt[g] : red * 0.97, d = (r - best) / red;
            int q = std::fabs(d) < 0.018 ? 3 : std::fabs(d) < 0.05 ? 2 : d < 0 ? 0 : 1;      // perfect, good, early, late
            if (box == 2 && e->pedal > 0.2 && e->clutchPedal < 0.45) {                       // no clutch, foot on the gas
                crunch(1.3, rubs(g + 1), 0.5); hurtBox(9 + 9 * rng.uni());
                event(E_GRIND, g);
                if (rng.uni() < 0.45) { toNeutral(); event(E_MISS, g); return; }
                e->spec.shiftTime = baseShift * 1.6; q = std::min(q, 1);
            } else {
                e->spec.shiftTime = baseShift * (q == 3 ? 1.0 : q == 2 ? 1.12 : 1.3) * (box == 2 ? 0.75 : 1);
                if (r > red * 1.015) hurtBox(2 + 60 * (r / red - 1.015));
            }
            if (e->userShift(+1) == Engine::Shift::Ok) event(E_SHIFT, q, r);
            return;
        }
        if (dir < 0 && at > 1) {                                         // it holds: nothing grinds, the engine is dragged over its red line. It does not: see teeth()
            const double to = e->gearRpm(at - 1), over = to / red;
            if (box == 2 && e->clutchPedal < 0.45 && !e->shifting && std::fabs(r - to) > 0.05 * red) {      // down without the clutch (rule 539): it only slips in when the driver has brought the revs exactly to where the lower gear wants them
                crunch(1.3, rubs(at - 1), 0.5); hurtBox(9 + 9 * rng.uni()); event(E_GRIND, g);
                if (rng.uni() < 0.45) { toNeutral(); event(E_MISS, g); return; }
                e->spec.shiftTime = baseShift * 1.6;
            }
            if (over > 1.02 && !e->mod.guard) {
                event(E_OVERREV, over * red); const double d = 6 + 90 * (over - 1.02); if (hurtB > 0) chip[at - 1] += d * hurtB;
                if (hurtB > 0 && boxHp - d * hurtB <= 0) { boxHp = std::min(boxHp, 1.0); doom = hold = 0; doomed = false; doomG = at - 1; doomHold = 0.05 + 0.08 * rng.uni(); } else if (hurtB > 0) boxHp -= d * hurtB;
            }
        }
        const auto res = e->userShift(dir);
        if (res == Engine::Shift::TooFast) event(E_REFUSED);
    }

    void chute() {
        if (!strip || chuteMax <= 0 || chuteT >= 0 || torn || phase < RUN || phase > SHUTDOWN) return;
        if (e->vel * 3.6 > chuteMax) { torn = true; fx.chute = 1.6; fx.explode(0.25); event(E_TORN, e->vel * 3.6); return; }
        chuteT = 0; fx.chute = 1.3; event(E_CHUTE, e->vel * 3.6);
    }

    // Every movement of the lever, whoever makes it: the driver's hand, the foot and hand that work an old box in "automatic". A box that shifts by itself moves no lever between its forward gears.
    void sayLever() {
        const int at = e->shifting ? e->shiftTo : e->gear, was = leverAt; if (at == was) return;
        leverAt = at; if (box == 0 && !drive.manual && at > 0 && was > 0) return;
        lever.move(was, at, e->rpm()); event(E_LEVER, was, at);
    }
    void fuelLamp() {
        // the lamp of the real car knows only its whole tank; on the strip and the dyno a few litres are carried (main.js, tankful), and there it means the last fifth of those: enough for a burnout and a mile in every car. At the easy levels it waits until some 30 km are left, for a drive begins with 70 to 80 (rule 247), and in most cars the real lamp would burn from the first metre
        const double carried = baseMass > 7000 ? 32 : 4 + 1.6 * e->spec.litres, at = road.on ? (warmth < 2 ? std::min(liveNow.lamp * tankL, 0.3 * carried) : liveNow.lamp * tankL) : std::min(liveNow.lamp * tankL, 0.2 * carried), left = fuelKg / density; const bool on = power && at > 0 && left < (lowSaid ? at * 1.1 : at);
        if (on && !lowSaid) { event(E_LOWFUEL, left); voices.lowFuel(); } lowSaid = on;
    }
    bool hasLaunch() const { const Sheet* s = drive.of(index); return !drive.manual || (s && (s->gearbox == Sheet_gearbox::s_sequential || (s->body == Sheet_body::s_open && s->year >= 2015 && e->spec.litres > 0.9))); }
    // On the strip rear wheel drive cars have a line lock, as people fit them for burnouts: it holds the front wheels only.
    static HandKind handKind(const Live& c, const Sheet* s, bool strip) { return strip && s && s->drive != Sheet_drive::s_fwd && s->drive != Sheet_drive::s_awd && (c.hand == HandKind::Rear || c.hand == HandKind::Chocks) ? HandKind::LineLock : c.hand; }
    // The handbrake: which wheels it holds, how hard, and whether they slide.
    void handbrake(double dt) {
        Engine& E = *e; auto& m = E.mod; const Live& c = liveNow; const HandKind kind = handKind(c, drive.of(index), strip); const double v = std::fabs(E.vel); m.handD = m.handN = 0; m.most = 1e9; m.split = 0.35;
        const double to = E.spec.propeller || (kind == HandKind::Chocks && v > 0.6) ? 0 : handSet;
        hand += clampd(to - hand, -dt / 0.12, dt / 0.18); if (std::fabs(hand - to) < 1e-6) hand = to;
        if (std::fabs(hand - handSaid) > 0.02 || (hand != handSaid && hand == to)) { handSaid = hand; lever.hand(hand, handLatch); }
        if (std::fabs(E.clutchPedal - clutchSaid) > 0.02) { clutchSaid = E.clutchPedal; lever.clutch(clutchSaid); }
        const Sheet* s = drive.of(index); const bool fwd = front(), all = s && s->drive == Sheet_drive::s_awd; const double a = E.accel / 9.81, wet = wetGrip;
        if (hand <= 0 && !m.held) { handLock = std::max(0.0, handLock - dt * 8); return; }
        double lock = 0, other = all ? 0.42 + c.lift * a : fwd ? 1 - (c.rear - c.lift * a) : 1 - (c.rear + c.lift * a); other = clampd(other, 0.05, 1.0);      // weight on the wheels that are not driven; with four wheel drive the rear axle, the middle differential lets it stand still
        const double pull = 9.81 * hand;
        if (hand > 0) switch (kind) {
            case HandKind::Rear: if (!fwd && !all) { m.handD = pull * 1.25 * E.spec.grip * drivenShare(c, false, E.spec.grip, 0); lock = v > 2 && std::fabs(E.wheel) < 0.4 * v; }
                                 else { const double most = 9.81 * 0.85 * other * wet; m.handN = std::min(pull * 0.42, most); lock = pull * 0.42 > most; if (lock) m.handN *= v > 1 ? 0.85 : 1; } break;
            case HandKind::LineLock: case HandKind::FrontBrake: { const double most = 9.81 * other * wet; m.handN = std::min(pull * 0.95, most); lock = pull * 0.95 > most; if (lock) m.handN *= v > 1 ? 0.8 : 1; break; }
            case HandKind::Spring: m.handD = pull * 0.42; lock = v > 2 && std::fabs(E.wheel) < 0.4 * v; break;
            case HandKind::Chocks: m.handN = pull; break;
        }
        handLock += ((lock > 0 && v > 0.8 ? hand : 0) - handLock) * std::min(1.0, dt * 14);
        if (m.held) { m.split = all ? 1.0 : fwd ? 0.65 : 0.35; m.most = 9.81 * other * wet * 0.95; }
    }
    // Burnout with the foot brake on a rear wheel drive car: the foot gives the front just what it needs, more would hold the rear as well. With the clutch pedal in your own hands so is this.
    double eased() const {
        const auto& m = e->mod; if (box == 2 || m.split > 0.5) return brk;
        return std::min(brk, clampd(1.3 * std::fabs(e->tyreF) / std::max(1.0, (1 - m.split) * m.stop * e->spec.mass), 0.25, 1.0));
    }
    // Wheels spinning against the brakes: weight on them, melting rubber, wear, smoke.
    void burning(double dt, double over) {
        Engine& E = *e; auto& m = E.mod; const bool smoke = m.held || m.lineLock, odd = smoke || hand > 0 || E.gear < 0 || E.vel < -0.8;
        const double to = odd && !(m.lineLock && strip) ? drivenShare(liveNow, front(), E.spec.grip, m.lineLock ? 0 : clampd(E.accel / 9.81, -1.2, 1.5)) : 1;
        share += (to - share) * std::min(1.0, dt * 10); if (!odd && std::fabs(share - 1) < 1e-3) share = 1; m.grip *= share * (hand > 0 && !smoke ? 1 - 0.15 * hand : 1);
        const double M = E.spec.mass, watt = std::fabs(E.tyreF) * over, wet = road.on ? smooth01(road.wet / 0.35) : 0;
        if (smoke && !strip) m.grip *= 1 - 0.30 * smooth01((over - 2) / 14);                       // a film of molten rubber
        if (smoke && over > 1) { burnt = std::min(1.0, burnt + watt * dt / (M * 350)); if (hurtT > 0) tyreWear += hurtT * std::min(3.0, set4.k().wear) * watt * dt / (M * 12000); }
        else burnt *= 1 - dt / 40;
        if (!strip && burnt > 0.01 && !smoke) m.grip *= 1 + 0.06 * burnt * (1 - smooth01((tyreT - 170) / 60)) * (1 - wet);      // clean, warm rubber
        const double size = std::pow(M / 1500, 0.7), puff = E.wheel * E.vel < 0 || std::fabs(E.wheel) > std::fabs(E.vel) ? smooth01((watt / size - 9000) / 70000) * (0.25 + 0.75 * smooth01((tyreT - (strip ? 32 : 55)) / (strip ? 14 : 45))) * (1 - wet) : 0;
        haze += (puff - haze) * dt * (puff > haze ? 3 : 2);
    }

    // On the road and on the strip the car brakes like the real one: the tyres take 0.83 of the pedal, ABS gives 95 % of that. Wings and floor press harder the faster it goes, tyres make about half of the added weight into brakes (est.: a Group C car close to 3 g at 300, a Grand Prix car of 2002 between 4 and 5 with its drag)
    double brakes() const { const auto& m = e->mod; const double v = e->vel; return BRAKES[index] * (sw ? sw->brake : 1) * 9.81 / 0.79 * (1 + 0.5 * m.down * m.rho * v * v / (std::max(100.0, e->spec.mass) * 9.81)); }
    // the open road: what fo_road said becomes forces, air for the engine and grip
    void outside(double dt) {
        auto& m = e->mod; m.wide = set4.drag(); m.rollK = set4.roll(); sky.tick(dt); const Sheet* s = drive.of(index); const double kPa = baseMass > 7000 ? 760 : baseMass < 500 ? 420 : s && s->year < 1980 ? 180 : 230;      // tyre pressure; a motorcycle's round tyre floats much later than its pressure says
        if (!road.on || strip) { m.hill = false; m.slope = m.head = m.hold = m.park = 0; m.norm = m.rho = m.air = 1; wetGrip = 1; floating = 0; if (strip) { if (stop0 < 0) stop0 = m.stop; m.stop = brakes(); } else if (stop0 >= 0) { m.stop = stop0; stop0 = -1; }
            if (strip && sky.stripAir) { m.hill = true; m.head = sky.now[12]; m.rho = 353.05 / (sky.now[13] + 273.15) / 1.2; m.air = std::sqrt(293.15 / (sky.now[13] + 273.15)); }      // wind and temperature of the day of the race
            weather(kPa, sky.now[13]); return; }
        if (stop0 < 0) stop0 = m.stop; m.stop = brakes();
        road.tick(dt); const double c = 1 / std::sqrt(1 + road.grade * road.grade);
        m.hill = true; m.slope = 9.81 * road.grade * c; m.norm = c; m.head = road.wind; m.rho = road.rho() / 1.2;
        m.park = !runs && e->gear != 0 && !drive.manual && std::fabs(e->vel) < 1.4 ? 4 : 0;      // switched off in D or R a box that works its own clutch has a parking lock, which drops in below 5 km/h; an old box is held by the compression of its engine, and in N nothing holds
        m.air = road.charge(e->spec.blown == Blown::Turbo, e->boost / 1e5, s && s->year >= 2000);
        wetGrip = set4.wet(road.wet, std::fabs(e->vel), kPa, floating); weather(kPa, road.temp);
    }
    // standing water, snow and ice: weather.hpp
    void weather(double kPa, double air) {
        if (sky.ground && (road.on || strip)) { wetGrip = sky.grip(set4, wetGrip, std::fabs(e->vel), kPa, air, floating); const double d = sky.drag(e->vel, std::max(150.0, baseMass)); if (d != 0) { if (e->mod.hill) e->mod.slope += d; else e->mod.rollK += std::fabs(d) / 0.13; } }
        way = !road.on ? 1 : sky.ease(wetGrip * (rolling.ground > 1 ? sky.ground_(rolling.ground, rolling.vergeKind, 0) : 1));
        if (road.on && (rolling.ground > 1 || rolling.vergeTo > 0)) wetGrip *= sky.ground_(rolling.ground, rolling.vergeKind, rolling.vergeTo);
        if (road.on && rolling.vergeTo > 0) { const double d = sky.soft(rolling.vergeKind, rolling.vergeTo, smooth01(road.wet / 0.35)) * smooth01(std::fabs(e->vel) / 1.5); if (e->mod.hill) e->mod.slope += std::copysign(d, e->vel); else e->mod.rollK += d / 0.13; }
        if (wetGrip != 1) wetGrip = sky.ease(wetGrip);
    }
    // A race on the road (web/js/heat): all of it nothing unless the race says so, and then not one sum is another one. skid: how far over its limit the car slides sideways 0..1; scrub: what the tyres eat of the speed doing so, m/s2; tow: the share of the air somebody before us keeps off; bump: speed that a hit still has to give or take, m/s
    double skid = 0, scrub = 0, tow = 0, bump = 0, bent = 0, way = 1 /* only told, never used here: what rain, snow, ice and the kind of ground leave of the tyres, without the verge; the race steers with it, so that bends and brakes have the same road */;      // bent: the share of the tyres that a bend already takes along the road too, 0..1: brakes and drive get the rest (one circle for both ways)
    bool raceBox = false;       // the automatic drives as in a race (engine_core.hpp, raceShifts)
    double ownM = 0;            // what the car burns on its drives; the minutes of a race say nothing about how far the tank goes afterwards
    void racing(bool on) { if (on == raceBox) return; raceBox = on; if (on) ownM = trip.perM; else if (ownM > 0) { trip.perM = ownM; ownM = 0; } }
    void racing(double dt) {
        Engine& E = *e; if (!road.on || strip) { skid = scrub = tow = bump = bent = 0; return; }
        if (scrub > 0) E.mod.slope += std::copysign(scrub * smooth01(std::fabs(E.vel) / 1.5), E.vel);
        if (tow > 0) E.mod.wide *= 1 - tow;
        if (bump != 0) { const double d = clampd(bump, -90 * dt, 90 * dt); bump = std::fabs(bump - d) < 1e-9 ? 0 : bump - d; if (E.vel > 0.1 || d > 0) { const double to = std::max(0.0, E.vel + d); E.wheel += 0.8 * (to - E.vel); E.vel = to; } }      // a knock takes some hundredths of a second; the wheels mostly go along, what is missing one hears
    }
    // what all of the gas does in this gear, m/s2: a lorry 2, a family car in second 5, a racing car in first 30
    double bites() const { const Engine& E = *e; return std::max(0.5, drive.peakNm * E.mod.eff * E.ratio(std::max(1, E.gear)) / E.spec.mass); }
    // the gas that holds this speed in this gear against air, tyres, slope and the engine's own friction
    double holds() const {
        const Engine& E = *e; const auto& M = E.mod; const auto& S = E.spec; const double n = E.rpm() / S.redline;
        const double rub = (0.55 + 0.45 * n + 0.75 * n * n) * 1e5 * S.friction * S.litres * 1e-3 * (S.kind == Kind::Rotary ? 2 : 1) / (S.kind == Kind::TwoStroke ? 2 * PI : 4 * PI) * E.ratio(std::max(1, E.gear)) / S.mass;
        const double wind = E.vel + M.head, top = E.spec.vmax / 3.6, k = M.dragK > 0 ? M.dragK : E.peakTorque * 0.85 * E.gTop / (top * top);
        return clampd((M.slope + M.roll * M.rollK * M.norm + k * M.rho * M.wide * wind * std::fabs(wind) / S.mass + rub) / (bites() + rub), 0, 1);
    }
    // cruise control: moves the gas like a patient foot; brake, clutch, neutral or a dead engine switch it off
    double cruising(double dt) {
        Engine& E = *e; E.mod.hold = 0; E.mod.cruise = cruise > 0; if (cruise <= 0) return kept = keptI = 0;
        if (brk > 0.02 || clt > 0.1 || strip || demo || !runs || (E.gear <= 0 && !E.shifting)) { cruise = kept = keptI = 0; E.mod.cruise = false; return 0; }
        if (gas > 0.05) lifted = 0; else if (E.accel > -0.15 && aim <= cruise / 3.6 + 0.05) lifted = std::min(9.0, lifted + dt);      // the player's own foot is on the gas, or was until just now and the car is still gliding down to the speed that was set
        // Taking over from a foot: first it holds the speed there is, so that the gearbox can go up in peace, and after a second it lets the car glide down to the speed that was set. To slow down at once meant no gas in a low gear, and the engine braked
        const double goal = cruise / 3.6; if (gas > 0.05) { aim = E.vel; rest = felt = 0; fed = std::max(fed, gas); } else if ((rest += dt) < 0.5) { aim = E.vel; felt = 0; } else if (rest > 1.2) aim -= (0.5 + 0.2 * (aim - goal)) * dt;
        aim = std::max(goal, std::min(aim, E.vel + 0.2));
        const double err = aim - E.vel, near = clampd(err, -2, 2);
        // Downhill a lower gear holds it back first; where that is not enough, a light foot on the brake, as modern cars do it. A lorry set to 40 ran down 7.8 % at 100. It comes softly from 2.5 km/h too fast on, goes softly, and never more than a third of the pedal; where the tyres have little, less
        { const double over = -err; keptI = gas > 0.05 || rest < 1.2 || E.mod.slope > -0.1 /* on the level it glides down to a lower speed by itself, as ever */ ? 0 : clampd(keptI + 0.045 * clampd(over - (keptI > 0 ? 0.35 : 0.7), -1.5, 1.5) * dt, 0, 0.30);
          const double want = keptI <= 0 ? 0 : clampd(keptI + 0.05 * (over - 0.35), 0, 0.34); kept += clampd(want - kept, -0.5 * dt, 0.25 * dt); if (E.slip < -0.06) kept = std::max(0.0, kept - 1.0 * dt); }
        if (E.shifting) return fed = std::max(clampd(cruiseI, 0, 1), fed - 3 * dt);
        // Wheels that spin while it holds the speed (rule 434): it takes gas away until they grip again, traction control or not. The car gets slower rather than the engine louder
        // A lid on the gas: down fast while they spin, then back at once to a little under what they last held, and from there slowly up. Without the way back the gas stood at nothing and the car starved on a snowy pass (rule 536)
        const double loose = E.locked && E.slip > 0 ? E.slip - 0.14 : 0;
        if (loose > 0) { if (spun <= 0) held = std::max(0.04, 0.8 * fed); spun = 0.4; lid = clampd(std::min(lid, fed) - (0.8 + 4 * loose) * dt, 0, 1); cruiseI = std::min(cruiseI, held); return fed = lid; }
        spun = std::max(0.0, spun - dt); if (lid < 1) lid = lid < held ? std::min(held, lid + 1.5 * dt) : std::min(1.0, lid + 0.05 * dt);
        if (E.locked && E.slip < -0.10) { cruiseI = clampd(cruiseI + 0.5 * dt, 0, 1); return fed = std::max(std::min(cruiseI, lid), clampd(-1.2 * (E.slip + 0.10), 0, 0.5)); }      // dragged along by the engine on snow: a little gas, and they turn with the road again
        // It feels the push of the car only slowly: the shafts wind up and let go four or five times a second, and a foot that answered that, a moment late, kept them swinging, from no gas to nearly all of it, and the gearbox never found a calm moment to shift up
        // And the stronger the car in this gear, the less the foot moves
        felt += (E.accel - felt) * std::min(1.0, 2.5 * dt);
        const double few = std::min(1.0, 4 / bites()), u = cruiseI + few * (0.30 * err - 0.10 * felt);
        if ((u < std::min(1.0, lid) || near < 0) && (u > 0 || near > 0)) cruiseI = clampd(cruiseI + few * (0.13 - 0.07 * few) * near * dt, 0, 1);
        E.mod.hold = clampd(lifted / 2.5, 0, 1) * smooth01((-err - 0.7) / 1.5);                                                              // running away downhill: a lower gear holds it back
        return fed = std::min(lid, std::max(clampd(u, 0, 1), fed - 3 * dt));      // the gas goes down in a few tenths, not at a blow
    }
    void setCruise(double kmh) { if (kmh > 0 && cruise <= 0) { cruiseI = holds(); /* the gas that holds this speed here, not what the foot has just given */ fed = e->pedal; aim = e->vel; rest = felt = 0; lid = held = 1; spun = 0; } else if (std::fabs(kmh - cruise) > 0.01) aim = kmh / 3.6; /* another speed: at once */ cruise = kmh > 0 ? clampd(kmh, 20, 400) : 0; }
    double pour(double litres) { const double in = clampd(litres, 0, std::max(0.0, tankL - fuelKg / density)); fuelKg += in * density; if (in > 0) { emptyT = 0; e->mod.starve = 0; bottle = tankL - fuelKg / density < 0.05 ? 1 : std::min(1.0, bottle + in / 20); /* the nitrous bottle is changed where one fills up */ } return in; }

    // ---- once per millisecond --------------------------------------------------------------------------
    void tick(double dt) {
        Engine& E = *e; const EngineSpec& s = E.spec; auto& m = E.mod;
        const double r = E.rpm(), red = s.redline, wBefore = E.vel;
        now += dt; key(dt); cold(); outside(dt); if (skid > 0 || scrub > 0 || tow > 0 || bump != 0 || bent > 0) racing(dt); const double foot = std::max(gas, cruising(dt));

        // pedals, helpers
        const bool spot = strip && onSpot() && phase <= TREE, held = strip && (phase == TREE || (phase == READY && spot && (!away || brk > 0.35)));      // held: at the line
        handbrake(dt); const double speed = std::fabs(E.vel); const bool own = m.lc = hasLaunch() && tc;
        if (demo && !strip && cell.on && !s.propeller && !s.flap) pull.drive(E, dt, runs);
        else if (demo && !strip) driver.drive(E, dt);
        else {
            const bool may = burnout && runs && !m.dead && (!strip || phase == READY), smoke = may && E.gear > 0 && (m.lineLock || speed < 0.08);
            const bool halt = may && !smoke && (away || !strip);                      // the whole burnout by itself, anywhere: stop first, take first gear
            if (halt && speed < 0.5 && !E.shifting && E.gear <= 0) { if (E.gear < 0) E.neutral(); else { burnGear = !strip || box == 2; m.leverN = false; E.userShift(+1); } }
            if (!burnout && burnGear) { burnGear = false; m.leverN = listen && !strip; E.neutral(); }
            m.lineLock = smoke;
            // By hand: gas against the brake or the handbrake. Cars with launch control take brake and gas for that, unless traction control is off; at the starting line it means staging.
            const bool launch = hand < 0.25 && (strip ? spot : own && E.gear == 1);
            m.held = !smoke && !halt && runs && !m.dead && E.gear != 0 && E.gear <= 2 && foot > 0.5 && (brk > 0.25 || hand > 0.25) && !launch && speed < (m.held ? 8 : 2.5) && !(strip && phase > READY);
            const bool legs = m.held && box < 2 && drive.manual;                       // your leg: revs first, then the clutch; if the engine bogs down, again
            if (legs && revved && r < 0.75 * s.idle) { revved = false; ++bogged; }
            if (smoke && !strip && revved && r < 0.6 * s.idle) revved = false;
            revved = (smoke || legs) && (revved || r > s.idle + (legs ? 0.6 : 0.45) * (red - s.idle));                    // a burnout: revs first, then the clutch; the other way round kills a light engine
            const bool over = strip && phase >= DONE;
            E.setThrottle(!runs && !cranking ? 0 : cranking ? gas * 0.2 : smoke ? 1.0 : over || halt ? 0 : foot); E.setBrake(smoke ? 0 : over || halt ? 1 : m.held ? eased() : std::max(brk, kept));
            E.setClutch(smoke || legs ? (revved ? clt : 1) : strip && phase == READY && !m.held && (away ? box == 1 && foot < 0.05 && (std::fabs(E.wheel * E.ratio(E.gear)) < 1.5 * s.idle * PI / 30 || r / s.idle + 0.15 * E.rateLP < 1.3) : brk < 0.35) ? 1 : clt);          // before staging the gas only revs the engine
            E.setAutomatic(box == 0 && boxHp > 0 && !(held && E.gear > 0) && !may);
            if (held && !away && E.gear >= 0 && !m.held && brk < 0.05 && gas < 0.02 && !smoke) E.setBrake(0.3);              // it does not roll off by itself
            if (lineHold && strip && phase == READY && away && !may && runs && E.gear >= 0 && pos > -BOX && pos < SPOT_HI) {              // help at the line: whatever the foot does, the car comes to a stand with its wheel in the second beam
                const double left = std::max(0.015, 0.08 - pos), need = E.vel * E.vel / (2 * left); if (need > 1.6) lineStop = true; if (E.vel < 0.03 && pos < SPOT_LO) lineStop = false;
                if (lineStop && E.vel > 0) { E.setThrottle(0); E.setClutch(1); E.setBrake(std::max(brk, clampd(need / 9, 0.05, 1))); }
                if (lineStop && std::fabs(E.vel) < 0.05 && onSpot()) { away = lineStop = false; }
            } else lineStop = false;
        }
        // Automatic, gas in N while the car rolls back down the hill: the engine core takes first only up to some 14 km/h backwards, above that it only revved. A driver would brake first, so that is what happens, and then it pulls, also when the lever had been put in N
        if (box == 0 && road.on && !strip && !demo && !listen && !walks && runs && !m.dead && boxHp > 0 && E.gear >= 0 && foot > 0.03 && E.vel < -0.6 && !m.held) { if (E.gear == 0) m.leverN = false; E.setBrake(std::max(brk, E.vel < -4 ? 0.85 : 0.35)); if (E.gear == 0) E.setThrottle(std::min(foot, 0.35)); }
        // Automatic, foot off everything: a car that begins to roll against its gear (back in D, forwards in R) is braked to a stand and stays there, and so it does on a hill it could not climb. Gas takes over as it comes; on ice the tyres decide. With paddles and with the clutch the driver brakes himself
        if (box != 0 || !road.on || strip || demo || walks || burnout || !runs || m.dead || boxHp <= 0 || s.propeller || E.gear == 0 || m.held) stay = 0;
        else { const double back = E.gear > 0 ? -E.vel : E.vel; if (foot < 0.02 && back > 0.05) stay = std::min(0.6, std::max(stay, 0.3) + dt); else if (back < -0.3) stay = 0; }
        const double stays = stay * (1 - smooth01(foot / 0.2)); if (stays > 0) E.setBrake(std::max(brk, stays));
        if (waits && (demo || (strip && phase != READY) || foot > 0.02 || brk > 0.02 || clt > 0.02 || hand > 0 || burnout || E.shifting || tugging || walks)) waits = false;
        if (waits && (strip || road.on)) { E.setClutch(1); E.setBrake(std::max(brk, 0.3)); }
        m.transbrake = strip && (spot || phase > TREE);
        m.both = hand > 0 || m.held || E.gear < 0 || (E.shifting && E.shiftTo < 0) || away || E.vel < 0 || E.wheel < 0 || (m.lineLock && !strip);
        drive.tick(E, dt, {(demo && !strip) || box == 0, strip, held, m.lineLock || m.held, strip && phase >= SHUTDOWN, crankOn && !runs && !tugging && !(gearStart > 0 && E.gear != 0 && !selfFoot()), runs, box, foot, std::max(brk, stays), tugging});
        if (m.stall && !m.autoClutch && runs && E.gear != 0 && !(s.sure && m.foot <= 0)) m.starve = std::max(m.starve, 0.45 * smooth01((0.65 - r / s.idle) / 0.4));      // it coughs and shudders before it dies
        E.setTraction(tc); m.temper = raceBox && road.on && !strip ? 2 : static_cast<int>(temper); if (m.temper > 1) { m.side = bent; for (int g = 1; g < 12; ++g) m.best[g] = opt[g]; } m.duct.mode = static_cast<int>(temper);
        limiterT = E.limiting ? 0.12 : std::max(0.0, limiterT - dt);

        // nitrous: only flows with the foot flat down, and the bottle lasts six seconds
        if (freed) m.vlim = 0;
        const bool spray = nosOn && nosKit > 0 && bottle > 0 && E.pedal > 0.85 && E.ignition && !m.dead && !E.launchHold && !m.lineLock;
        if (spray && nosNow < 0.02) event(E_NOS);
        nosNow += ((spray ? 1 : 0) - nosNow) * dt * (spray ? 14 : 25); if (nosNow < 0.001) nosNow = 0;
        if (spray) bottle = std::max(0.0, bottle - dt / 6);
        m.nos = lifeK == 1 ? nosKit * nosNow : (1 + nosKit * nosNow) * lifeK - 1; fx.spray = nosNow * (0.5 + nosKit);
        backT -= dt;
        if (spray && r < red * 0.42 && backT <= 0 && rng.uni() < dt * 3) {                 // too much charge at low revs lights up in the intake
            backT = 0.4; fx.explode(0.4); event(E_BACKFIRE); engineHp -= hurtE * (5 + 14 * nosKit);
        }

        // heat and pressure out of the cylinders
        m.heat *= m.gain(r, E.thr);
        const double fed = E.spec.diesel || E.spec.flap ? m.heat / 0.98 : m.fuelJ * m.gain(r, E.thr); burnFuel(fed, dt); pull.weigh(E, m.peakNm > 0 ? m.peakNm : E.peakTorque); fuelW += (fed / dt - fuelW) * dt * 9; m.fuelJ = 0;
        heatW += (m.heat / dt - heatW) * dt * 9; m.heat = 0;
        pk = std::max(pk * (1 - dt * 7), m.pmax); m.pmax = 0; pmaxShow += (pk - pmaxShow) * dt * 25;
        const double kw = std::max(0.0, E.showT * E.omega / 1000), rated = std::max(20.0, E.peakTorque * drive.scale * red * 2 * PI / 60 / 1000 * 0.9);
        const double load = clampd(heatW / 1000 / (rated * 3.1), 0, 1.8);
        egt   += ((runs ? 330 + 600 * std::pow(std::min(load, 1.3), 0.55) : 20) - egt) * dt * (runs ? 0.9 : 0.02);
        if (!runs) { oilT += (18 - oilT) * dt * 0.0011; coolT += (18 - coolT) * dt * 0.0011; }
        else {
        oilT  += ((78 + 42 * load + 12 * clampd(r / red, 0, 1.3)) - oilT) * dt * 0.030;
        coolT += ((82 + 20 * load * (road.on ? 1.2 / road.rho() + 0.012 * (road.temp - 20) : 1) / sky.cooling()) - coolT) * dt * 0.022; }          // thin or hot air cools less
        peakKw = std::max(peakKw, kw); peakNm = std::max(peakNm, E.showT); peakG = std::max(peakG, E.accel / 9.81);

        // clutch, tyres, brakes
        if (!s.propeller) {
            const double wg = E.gear ? E.wheel * E.ratio(E.gear) : E.omega, M = s.mass; const bool wetBox = m.lineLock || (m.held && strip);
            clutchT += (std::fabs(E.shaftT * (E.omega - wg)) / (900 + 2.2 * M + 9 * E.peakTorque) - (clutchT - 60) * 0.035) * dt;
            const double over = std::fabs(E.wheel - E.vel);
            tyreT += (std::fabs(E.tyreF) * over * (strip && wetBox ? 1.5 : 0.42) / (M * (strip ? 11.0 : 4.0)) - (tyreT - (road.on ? road.temp + 8 - 14 * road.wet + 0.45 * std::fabs(E.vel) * set4.roll() : 28)) * (0.010 + 0.00035 * std::fabs(E.vel)) * (1 + 2 * road.wet + (road.on ? 7 * smooth01(sky.mm() / 0.8) + 10 * smooth01(sky.snow() / 0.3) + 6 * sky.ice() : 0))) * dt;      // rolling warms them, rain cools them; in water and snow a spinning wheel is washed cold and never burns
            tyreT = clampd(tyreT, 20, strip ? 120 : 260);
            const double bare = strip ? trackMu : 0;      // salt and earth: no water box, no glue, and soft rubber is no help
            m.grip = !strip || bare > 0 ? 1.0 : wetBox ? 0.38 : set4.strip(tyreT) * (1 + (trackG - 1) * smooth01((pos - trackIn) / 15));      // the burnout box is wet
            const double hold = bare > 0 ? std::min(bare, set4.press() * wetGrip) : (strip ? set4.press() : set4.grip(tyreT)) * wetGrip; m.grip *= hold;
            if (strip && jointAt + dipAt > 0) {
                const double way = smooth01((E.vel - 3) / 22); for (const double at : {jointAt, dipAt}) if (at > 0 && hopPos < at && pos >= at && pos - hopPos < 5 && way > 0) { hopDip = at == dipAt; hopT = 0; hopA = way * (hopDip ? 0.20 : 0.09); rolling.knock((hopDip ? 0.9 : 1.25) * (0.4 + 0.6 * way)); }
                hopPos = pos; if (hopT < 1.2) { hopT += dt; m.grip *= 1 + hopA * std::exp(-hopT / 0.28) * (hopDip ? -std::sin(2 * PI * 1.7 * hopT) : -std::cos(2 * PI * 2.6 * hopT)); }      // springs of an ordinary car: 1.5 to 2 swings a second, damped away after about one (est.)
            }
            // On snow and ice no weight moves back and soft rubber is no help: the driven wheels have their part of the weight and no more. The sheet's grip is that of a hard start on asphalt with that car's own tyres
            if (const double q = bare > 0 ? 1 : road.on && !strip ? sky.loose() : 0; q > 0) m.grip *= 1 + (std::min(1.0, (liveNow.rear >= 1 ? 1 : liveNow.rear + (front() ? -1 : 1) * liveNow.lift * 0.15) / s.grip) - 1) * q;
            burning(dt, over);
            // The tyres take about 80 % of the pedal. More than that at speed locks them up.
            // Cold tyres give up sooner. ABS lets go and grabs again eleven times a second.
            const double left = bent > 0 && road.on && !strip ? 1 - bent : 1; const double limit = (0.83 - 0.05 * (strip ? clampd((1 - m.grip / hold) / 0.2, 0, 1) : 0)) * hold * left, press = E.brake * (0.75 + 0.25 * fade), above = press - limit; holdAt = clampd(limit / (0.75 + 0.25 * fade), 0, 1);
            const bool rolling = speed > (lockUp > 0.3 ? 0.6 : 3.0) && !m.lineLock;
            absPh += dt * 11; absPh -= std::floor(absPh); absOn = abs && rolling && above > 0 && !burst;
            lockUp += ((!rolling ? 0 : absOn ? (absPh < 0.35 ? 0.55 : 0) : smooth01(above / 0.10)) - lockUp) * dt * (absOn ? 90 : 14);
            double use = std::min(E.brake, limit / (0.75 + 0.25 * fade)); if (absOn) use *= 0.95; else use *= 1 - 0.27 * lockUp; if (burst) use = std::min(use, 0.42);
            if (sky.ground && !strip) { const double full = m.stop > 0 ? m.stop : std::min(9.0, s.grip * 10.5); sky.drags += (clampd(-E.tyreF / M - 0.35 * E.brake * full * m.brake, 0, 2.5) - sky.drags) * dt * 6; if (E.brake > 0) use = std::max(0.0, use - sky.drags / full * smooth01(E.vel / 3) * smooth01(above / 0.05)); } else sky.drags = 0;      // on snow the engine alone uses up much of what the tyres hold: brakes give the rest
            const double stop = E.brake * (m.stop > 0 ? m.stop : std::min(9.0, s.grip * 10.5)) * m.brake;
            brakeT += ((stop + m.handD) * speed / 5.2 * (strip ? 1 : 0.55) - (road.on ? (brakeT - road.temp) * (0.0010 + 0.00009 * speed) * (1 + road.wet) : (brakeT - 40) * (0.012 + 0.0009 * speed))) * dt;      // iron discs take minutes to cool; on the strip and in free driving they are kept kind
            const double fadeAt = sw && sw->fade > 0 ? sw->fade : FADE[index]; fade = 1 - 0.62 * smooth01((brakeT - (road.on ? fadeAt : 430)) / (road.on && fadeAt < 350 ? 300 : 380));
            m.brake = fade * (strip ? brakeBase : 1) * use / std::max(0.05, E.brake);
            m.grip *= strip ? gripK : 1; if (burst) m.grip *= 0.55;
            if ((bent > 0 || scrub > 0) && road.on && !strip) { const double full = m.stop > 0 ? m.stop : std::min(9.0, s.grip * 10.5); m.grip *= std::max(0.05, left - scrub / std::max(0.5, full * hold)); const double most = std::max(0.0, full * limit - scrub - std::max(0.0, -E.tyreF / M)); if (E.brake > 0 && E.brake * full * m.brake > most) m.brake = most / (E.brake * full); }      // what scrubbing tyres and the engine take is no longer there for the brakes
            tyres(dt, wg);
        }

        if (warmth < 2) { if (warmth == 1 && runs && oilT < 78) { oilT += dt * 1.6; coolT += dt * 1.6; } keepWarm(); }
        // wear
        if (clutchT > 420 && !m.dead) hurtBox((clutchT - 420) * 0.12 * dt, Wreck::CLUTCH);
        if (sw) strained(dt, r / red);
        if (hurtE > 0 && !m.dead) {
            double rate = 0;
            const double over = r / red - 1.025;
            if (over > 0) { rate = 2.4 * std::pow(over / 0.045, 2.1); wornRev += rate * dt; }
            if (s.blown != Blown::None || nosNow > 0.1) {
                const double b = (s.blown != Blown::None ? std::max(E.boost / (s.boostBar * 1e5), nosNow > 0.1 ? 0.8 : 0) : 1.0) * (1 + 0.55 * m.nos) - 1.12;
                if (b > 0 && E.thr > 0.5) {
                    const double hot = 1 + clampd((oilT - 105) / 60, 0, 1);
                    const double x = 1.3 * std::pow(b / 0.10, 1.65) * hot; rate += x; wornBoost += x * dt;
                    if (rng.uni() < b * 16 * dt) { const double hit = 0.4 + 2.2 * rng.uni() * (1 + 2 * b); engineHp -= hit * hurtE; wornBoost += hit; ++knocks; fx.ping = 0.5 + 0.3 * hit; event(E_KNOCK, hit); }
                }
            }
            if (oilT > 135) { rate += (oilT - 135) * 0.15; wornHeat += (oilT - 135) * 0.15 * dt; }
            if (oilT < 48 && r > red * 0.72 && runs && !s.flap) { const double x = 1.1 * (1 - oilT / 48) * (r / red); rate += x; wornCold += x * dt; }      // flogging it cold
            engineHp -= rate * hurtE * dt;
            if (engineHp <= 0) { if (dying > 0) engineHp = 0; else blow(r); }
        }

        if (turboDead) m.boost = 0.02; else m.boost = tune.boost;
        if (dying > 0) { dying -= dt; m.starve = 0.72; if (rng.uni() < 7 * dt) fx.explode(0.18); if (dying <= 0) { dying = 0; kill(dyingMode); } }
        if (m.dead && wreck.body >= Wreck::CRANK && wreck.bodyT >= 0) E.omega *= std::exp(-dt * (wreck.body == Wreck::CHAIN ? 2 : 7));                     // locked solid
        wreck.omega = E.omega; wreck.speed = speed; wreck.wound = hurtE > 0 && !m.dead && runs ? smooth01((38 - engineHp) / 38) * (0.45 + 0.55 * E.thr) * clampd(r / red, 0.2, 1) : 0; wreck.flap = E.thr * clampd(r / red, 0, 1);
        const bool lit = wreck.fireT >= 0; wreck.mic = studio.mic.load(); wreck.tick(dt); if (!lit && wreck.fireT >= 0) event(E_FIRE);
        stands.tick(dt, strip ? pos : 1e6); wind.tick(E.vel < 0 ? std::fabs(E.vel + road.wind) : std::max(0.0, E.vel + road.wind), around()); heard.tick(dt, sky, E.vel, around(), studio.volume.load());
        if (!road.on) { if (!strip) { rolling.ground = 0; rolling.slab = 0; } rolling.vergeTo = 0; sideways = 0; }
        rolling.wet = road.on ? smooth01(road.wet / 0.35) : 0; rolling.snow = road.on ? smooth01(sky.now[0] / 0.5) : 0; rolling.tick(dt, speed, seat(), studio.volume.load() * (seat() == studio.mic.load() ? 1 : NEAR)); voices.tick(dt, power, cranking, runs, E.omega, speed, studio.mic.load(), need <= 0, squeezed());

        lever.tick(dt, studio.mic.load()); sayLever(); fuelLamp();
        whine.tick(dt, E.gear, E.gear ? std::fabs(E.wheel * E.ratio(E.gear)) : E.omega, std::fabs(E.wheel), E.shaftT, seat());
        cell.tick(dt, E.vel, E.gear > 0 && !E.shifting ? clampd(E.showT / std::max(10.0, E.mod.peakNm > 0 ? E.mod.peakNm : E.peakTorque), 0, 1) : 0, seat(), studio.volume.load(), helmet.on);

        // shift timer
        if (E.shifting && !wasShifting) shiftStart = now;
        if (!E.shifting && wasShifting) shiftMs = (now - shiftStart) * 1000;
        wasShifting = E.shifting;

        feet = (walks || feet) && handKind(liveNow, drive.of(index), false) == HandKind::FrontBrake && E.gear == 0 && !E.shifting && (!strip || phase == READY) && std::fabs(E.vel) < 1.5 && (walks || (gas < 0.3 && hand < 0.02));
        if (feet) { const double to = walks ? -0.83 : 0; E.vel = wBefore + clampd(to - wBefore, -1.1 * dt, 1.1 * dt); }      // let go, he stands there with both feet on the ground
        if (strip) race(dt, wBefore);
    }

    // With the roof down the driver sits in the same air as whoever stands beside the car (rule 265): everything round the car is heard as outside; only what is in the car itself, lever, dash and switches, still comes from close by.
    static constexpr double NEAR = 2.0;      // tyres: he sits between them, whoever listens outside stands behind the car; louder than in any closed car, still far under the engine
    // Where the world is heard from. The engine view sits on the bonnet, in the open: everything that is not our own car sounds there as it does outside (rule 406)
    int around() const { return studio.mic.load() == 2 ? 2 : 0; }
    int seat() const { const int m = studio.mic.load(); return m == 2 && studio.sky ? 0 : m; }
    bool absOn = false; double sideways = 0;                                          // sideways: how hard a swerve pushes the tyres, m/s^2 (fo_set 115)
    void tyres(double dt, double) {                                                     // wear, bursts, and what you hear of them
        Engine& E = *e; const bool back = E.wheel < 0 || E.vel < 0; const double v = std::fabs(E.vel), spin = std::max(0.0, back ? E.gear < 0 ? E.vel - E.wheel : std::fabs(E.wheel - E.vel) : E.wheel - v), lockUp = std::max(this->lockUp, 0.8 * handLock), free = std::max(absOn ? 0 : this->lockUp, 0.12 * handLock);
        if (hurtT > 0 && !burst) {
            tyreWear += hurtT * set4.k().wear * (free * v * dt / 250 * (v > 12 ? 1 : 0.3) + (road.on ? std::fabs(v) * dt / 4e7 : 0));                                // locked: one patch takes it all
            { const double most = strip ? 90 : 215; if (tyreT > most) tyreWear += hurtT * (tyreT - most) / (strip ? 16 : 45) * dt * 0.45; }                        // a burnout that never ends
            if (tyreWear >= burstAt) { tyreWear = burstAt; burst = true; fx.explode(0.95); wreck.bursts.add(1500, 0.5, 1.8, 0.012, 0); wreck.thud(90, 0.7); fx.chute = 0.9; event(E_BURST, v * 3.6); }
        }
        const double moving = smooth01(v / 1.6), edge = smooth01((E.brake * (0.75 + 0.25 * fade) - 0.70) / 0.13) * smooth01(v / 9) * (abs && absOn ? 0.5 : 1);
        const bool dirt = E.spec.squeal <= 0 || rolling.vergeTo > 1.3 || (strip && trackMu > 0 && rolling.ground >= 2), shiny = strip && trackMu > 0 && !dirt;      // on a sealed, polished floor rubber sticks and slips evenly: it sings at the least slip, and louder
        const double spinning = smooth01((spin - 0.8) / 4) * clampd(std::fabs(E.slip) * 3 - 0.35, 0, 1);
        double slide = std::max(lockUp * moving, spinning), howl = std::max(lockUp * moving * (1.05 - 0.45 * smooth01((v - 20) / 40)), spinning * 0.55);
        if (E.brake > 0.1) { slide = std::max(slide, 0.10 * edge); howl = std::max(howl, 0.045 * edge); } if (shiny) { howl = std::min(1.0, howl * 1.5 + 0.10 * smooth01((spin - 0.15) / 0.6)); slide = std::max(slide, 0.12 * smooth01((spin - 0.15) / 0.6)); }     // the tyres start to sing just before they let go
        if (sideways > 0 && road.on) { const double need = sideways / (9.81 * std::max(0.25, wetGrip)), k = smooth01((need - 0.42) / 0.45) * smooth01((v - 9) / 8); slide = std::max(slide, 0.16 * k); howl = std::max(howl, 0.20 * k * (1 - rolling.verge * 0.6)); }      // swerving back: they sing a little, long before they let go
        if (skid > 0 && road.on) { const double dry = smooth01((wetGrip - 0.3) / 0.4) * (1 - 0.5 * clampd(rolling.vergeTo, 0, 1)); slide = std::max(slide, 0.10 * smooth01(skid / 0.2) + 0.50 * skid); howl = std::max(howl, (0.06 * smooth01(skid / 0.2) + 0.62 * std::pow(skid, 1.4)) * dry); }      // a race: from the first singing to a slide over the front wheels
        rubber.wet = std::max(m_wet(), road.on ? smooth01(road.wet / 0.35) : 0); howl *= 1 - 0.85 * rubber.wet;
        if (dirt) howl = 0;
        if (burst) { slide *= 0.5; howl *= 0.25; }
        rubber.road = v; rubber.slide = slide; rubber.howl = howl; rubber.speed = std::max(lockUp > 0.05 || spin < 1 ? v : 0.0, std::min(spin, 45.0));
        rubber.flap = burst ? smooth01(v / 3) : 0; rubber.rim = rubber.flap * 0.10; rubber.flat = burst ? 0 : clampd(tyreWear - 0.12, 0, 1) * smooth01(v / 5) * (lockUp > 0.5 ? 0 : 1);
        rubber.steel = cell.k; rubber.power = spinning > lockUp * moving; rubber.tick();
    }
    double m_wet() const { return e->mod.lineLock ? 1 - smooth01((tyreT - 34) / 12) : 0; }       // the water is gone once the tyres are hot

    void race(double dt, double) {
        Engine& E = *e; const double v = E.vel, before = pos;
        // parachute: opens in about half a second, then pulls with the square of the speed
        if (chuteT >= 0) { chuteT += dt; E.mod.chute = chuteK * smooth01(chuteT / 0.55); }
        chuteLoad = E.mod.chute * v * v / (E.spec.mass * 9.81);
        if (phase == READY) {
            if (!away && (E.gear < 0 || v < 0)) away = true;                                // backs off the line: now it has to find its way there again
            if (!away) { pos = clampd(pos, 0.0, SPOT_HI); E.vel = std::min(E.vel, 0.0); } else { pos += v * dt; if (walls()) return; }
            const bool spot = onSpot();
            if (spot && now - leverT > 1.2 && hand < 0.25 && brk > 0.4 && !burnout && box < 2 && boxHp > 0 && runs && !E.mod.dead && E.gear == 0 && !E.shifting) { E.mod.leverN = false; E.userShift(+1); }      // holding the brake always stages: first goes in by itself, only Pro does it by hand
            holdT = spot && hand < 0.25 && brk > 0.4 && !burnout && E.gear == 1 && runs && !E.mod.dead ? holdT + dt : 0;
            if (holdT > (notYet ? 20.0 : 0.7)) { phase = TREE; away = false; treeT = 0; amber = 0; if (apart) apart = 1; greenAt = apart ? NEVER : 1.1 + 1.3 * rng.uni() + (proTree ? 0.4 : 1.5) + treeLate; event(E_STAGED); fx.tone(520); }
            return;
        }
        if (apart == 1 && phase == TREE) { treeT += dt; pos = clampd(pos, 0.0, SPOT_HI); E.vel = std::min(E.vel, 0.0); if (brk <= 0.4 || !runs || E.mod.dead) { phase = READY; holdT = 0; } return; }      // stands in the beam with the foot on the brake; whoever lets go is not staged any more
        treeT += dt;                                                                      // runs on after a stop: the rival is still driving
        if (phase <= TREE) {                                                              // three ambers, half a second apart, then green
            if (proTree) { if (amber < 3 && treeT > greenAt - 0.4) { amber = 3; event(E_AMBER, 3); fx.tone(700); } }            // professional: all three at once, green 0.4 s later
            else while (amber < 3 && treeT > greenAt - 0.5 * (3 - amber)) { ++amber; event(E_AMBER, amber); fx.tone(700); }
            if (treeT >= greenAt && amber == 3) { amber = 4; if (!foul) { event(E_GREEN); fx.tone(1400); } }
        } else if (amber == 3 && treeT >= greenAt) amber = 4;
        if (phase == TREE && brk > 0.4 && v < 0.3) return;                                // still on the brake: it stays put
        if (phase < DONE) { pos += v * dt; if (v < 0 && walls()) return; }
        if (phase == TREE && apart && pos < SPOT_LO) { if (!left && treeT < greenAt) { left = true; phase = RUN; runT = 0; rt = treeT - greenAt; foul = true; event(E_FOUL, rt); fx.tone(300); } }      // backwards out of the beam before the green is as red as forwards; after it nothing is gained, the time runs
        else if (phase == TREE && pos < SPOT_LO) { phase = READY; away = true; holdT = 0; amber = 0; foul = false; return; }      // rolled back out of the light beam: stage again
        if (!left && pos > ROLLOUT && phase < DONE) {
            left = true; phase = RUN; runT = 0; rt = treeT - greenAt;
            if (rt < 0) { foul = true; event(E_FOUL, rt); fx.tone(300); }
        } else if (left && phase == RUN) {
            static const double mark[8] = {18.288, 100.584, 201.168, 304.8, 402.336, 804.672, 1609.344, 1e9};
            // the last mark is the finish itself, wherever that stands: a strip may be a few metres short
            while (phase == RUN && nextSplit < 7 && pos >= std::min(mark[nextSplit], FINISH)) {
                const double at = runT + dt * (std::min(mark[nextSplit], FINISH) - before) / std::max(1e-9, pos - before);
                event(E_SPLIT, nextSplit * 1000.0 + v * 3.6, at);
                if (mark[nextSplit] >= FINISH - 0.01) { runT = at; phase = SHUTDOWN; event(E_FINISH, at, v * 3.6); }
                ++nextSplit;
            }
            if (phase == RUN) runT += dt;
        }
        if (pos >= FINISH + shutdown && phase < DONE) {
            pos = FINISH + shutdown; const double hit = v * 3.6; phase = hit > 6 ? CRASHED : DONE;
            if (phase == CRASHED) impact(hit, 0.5);
            E.vel = E.wheel = 0; toNeutral(); event(phase == CRASHED ? E_CRASH : E_STOPPED, hit, phase == CRASHED && !runs);
        }
        if (phase == RUN || phase == SHUTDOWN) {
            stillT = std::fabs(v) < 0.4 && left ? stillT + dt : 0;
            if (stillT > (phase == RUN ? 3.0 : 0.4)) { phase = DONE; toNeutral(); event(E_STOPPED, 0, FINISH + shutdown - pos); }
        }
    }

    // Two phones, one start (native/net). Nothing here is ever called when one plays alone
    void lightsWait(bool yes) { if (!strip) return; apart = yes; if (yes && phase == TREE && !left) { greenAt = NEVER; amber = 0; foul = false; } }
    void lightsAt(double sec) { if (!apart || !strip || phase > TREE || !(sec > 0 && sec < 120)) return; if (phase == READY) { phase = TREE; away = false; treeT = 0; } apart = 2; amber = 0; greenAt = treeT + sec; }

    // Into the barrier. Hard enough and the engine stops (CUTS in drive_live.hpp): fuel and spark go at once, the wheels that stand still drag it down if the clutch is closed,
    // a moment later the current goes too. A light touch leaves it running, unless a gear is in and nobody presses the clutch.
    void impact(double hit, double hurt) {
        Engine& E = *e; wreck.crash(hit, fuelKg / density, rng.s);
        if (hurtE > 0) { engineHp = std::max(0.0, engineHp - hit * hurt * hurtE); if (engineHp <= 0) E.mod.dead = true; }
        const bool closed = E.gear != 0 && !E.shifting && E.clutchPedal < 0.5 && (drive.manual || E.locked), own = E.mod.stall && !E.mod.autoClutch;
        if (hit >= CUTS[index] || E.mod.dead) { cutT = 0; crankOn = false; }
        else if (!runs || !closed || !own) return;
        dragT = !closed ? 0 : CUTS[index] < 10 ? 0.15 : 1.0;                     // a car stands there with its gear in; a fallen motorcycle has its wheel in the air
        runs = cranking = false; need = 0.75; flareT = -1;
    }

    // Out on the road. blocked: something is in the way that does not give, a bumper behind us or a wall at walking pace; kmh: how hard our own bumper touched it, 0 not at all.
    // shed: so many m/s are gone, for a hard bump over the edge of the road or for what rubs along a rail; the engine and the wheels go on. Nobody crashes out here (rule 306)
    void blocked(double kmh) { if (!e || strip) return; e->vel = 0; if (kmh > 0.5) wreck.touch(clampd(kmh, 2, 11.5), 0); }
    void shed(double by) { if (!e || strip) return; e->vel = e->vel > 0 ? std::max(0.0, e->vel - by) : std::min(0.0, e->vel + by); }

    // The wall behind the start, and the one at the far end for who drives there without racing. True when that was the end of it.
    bool walls() {
        Engine& E = *e; const double end = FINISH + shutdown; if (pos > -WALL && pos < end) return false;
        pos = clampd(pos, -WALL, end); const double hit = std::fabs(E.vel) * 3.6; if ((pos < 0) != (E.vel < 0)) return false;
        E.vel = 0; if (hit <= 6) return false;
        phase = CRASHED; impact(hit, pos < 0 ? 0.15 : 0.5);                    // the engine is at the other end
        E.wheel = 0; toNeutral(); event(E_CRASH, hit, !runs); return true;
    }

    // Which cylinder comes up to the top of its squeeze in this moment; -1 if none. The starter's sound hangs on this.
    double before[32] = {}; int squeezed() {
        const Engine& E = *e; int hit = -1; const int n = std::min(32, static_cast<int>(E.spec.cyl.size()));
        for (int i = 0; i < n; ++i) { double a = std::fmod(E.thetaDeg + 28 - E.spec.cyl[i].fireDeg + 2 * E.cycle, E.cycle); if (a < before[i] - E.cycle * 0.5) hit = i; before[i] = a; }
        return cranking ? hit : -1;
    }
    static float soft(double z) { return static_cast<float>(std::fabs(z) < 0.7 ? z : (z < 0 ? -1 : 1) * (0.7 + 0.29 * std::tanh((std::fabs(z) - 0.7) / 0.29))); }      // no overload
    void render(int frames) {
        constexpr int CHUNK = 48;
        for (int done = 0; done < frames;) {
            const int n = std::min(CHUNK, frames - done);
            tick(n / static_cast<double>(RATE));
            const double to = std::min(1.0, level + n / (RATE * 0.10));
            studio.render(*e, out + done * 2, n, level, to); level = to;
            if (deaf) std::fill(out + done * 2, out + (done + n) * 2, 0.0f);
            const double loud = (e->mod.duct.on && seat() != 2 ? 1 + 0.25 * e->mod.duct.open : 1) * ownVol * voices.duck * strain.tick(n / static_cast<double>(RATE), e->gear > 0 && !e->shifting && e->locked && !e->rolling && e->ignition && !e->spec.propeller, e->spec.blown == Blown::Turbo, e->showT / std::max(10.0, e->mod.peakNm > 0 ? e->mod.peakNm : e->peakTorque), e->vel); if (loud != 1 || lastLoud != 1) for (int i = 0; i < n * 2; ++i) out[done * 2 + i] *= static_cast<float>(lastLoud + (loud - lastLoud) * (i / 2 + 1) / n);
            lastLoud = loud;
            const bool hazed = std::abs(voices.open - 1) > 0.01; if (hazed && !wasHazed && cranking && e->rpm() > 0.5 * e->spec.idle) for (int k = 0; k < 4; ++k) hazeLp[k].z = out[done * 2 + (k & 1)]; wasHazed = hazed;      // begins where the sound is, not where it was left the last time
            if (hazed) for (int i = 0; i < n * 2; ++i) { float& v = out[done * 2 + i]; const double l = hazeLp[2 + (i & 1)].lp(hazeLp[i & 1].lp(v)); v = static_cast<float>(l + (v - l) * voices.open); }      // the first burns are a low thud; the hiss and clatter come with the revs
            voices.body.run(out + done * 2, n, e->pedal, e->rpm() / e->spec.idle, seat());
            colour.run(out + done * 2, n, seat()); atRest.run(out + done * 2, n, e->pedal, e->rpm() / e->spec.idle, seat()); cell.hose(out + done * 2, n);
            const double hush = strain.hush(n / static_cast<double>(RATE), runs);
            const double vol = studio.volume.load(), tv = tyreVol * (0.35 + 0.65 * vol); const int mic = studio.mic.load(), at = seat(), ear = helmet.on && mic == 2 ? 0 : at; helmet.block(n, mic); horn.ground(road.on ? road.wet : 0, sky.now[0], sky.now[2], sky.now[3], sky.now[5], sky.now[14]); horn.block(n, e->vel, at, cranking, runs); fx.grind.hear(at); fx.chip.hear(at); teeth(n / static_cast<double>(RATE));
            const double all = vol / 0.9; rival.all = all;                    // "Everything" turns down everything: also the other car, the announcer, horns and whoever drives past
            if (strip) rival.mix(out + done * 2, n, n / static_cast<double>(RATE), ear); else if (pack.any) { pack.level = rival.volume / 0.8 * all; pack.ours(out + done * 2, n, e->pedal, ownVol * all); pack.mine = 460 + Pack::price(*e); pack.mix(out + done * 2, n, n / static_cast<double>(RATE), e->vel, ear, horn.open); }
            const bool tube = tunnel.live(), apart = !tube && !cell.live() && helmet.k <= 0; float ring[CHUNK * 2];      // apart: the announcer gets the room the engine leaves (Beside)
            for (auto& f : tyreMic) f.set(ear == 0 ? 15000 : ear == 1 ? 2200 : 950, RATE);
            for (int i = 0; i < n; ++i) {
                const double x = fx.run() * vol * bangVol + (voices.run(mic, ownVol) + lever.run() * lever.volume + whine.run() * whine.volume) * vol; double tyre[2], w[2] = {0, 0}, far[2] = {0, 0}, gale[2] = {0, 0}; wind.run(gale[0], gale[1]); double fall[2] = {0, 0}; heard.run(fall[0], fall[1]); double ride[2] = {0, 0}; rolling.run(ride[0], ride[1]); rubber.run(tyre[0], tyre[1]); wreck.run(w[0], w[1]); stands.run(far[0], far[1], ear);
                if (cell.live()) { const double off = 1 - cell.k; for (int c = 0; c < 2; ++c) { ride[c] *= off; gale[c] *= off; fall[c] *= off; } }      // no road, wind or weather in the dyno room
                double more[2] = {0, 0}; if (apart) for (int c = 0; c < 2; ++c) { more[c] = soft(far[c] * all); far[c] = 0; }
                for (int c = 0; c < 2; ++c) {
                    float& y = out[(done + i) * 2 + c]; const double told = helmet.run(c, y + x + w[c] * vol * bangVol * 0.62 + far[c] * all + horn.mix[i * 2 + c] * all + ride[c] * hush + fall[c] + tyreMic[c].lp(tyre[c]) * tv * (at == 0 ? 1 : at == 1 ? 0.6 : 0.8)), z = told + gale[c] * hush * vol / 0.9 * helmet.air(); if (tube) ring[i * 2 + c] = static_cast<float>(told);
                    horn.listen(c, (z + more[c] - horn.mix[i * 2 + c] * all) / std::max(0.05, all)); y = cell.live() || tube ? static_cast<float>(z) : soft(z);
                }
                if (more[0] != 0 || more[1] != 0) { float* y = out + (done + i) * 2; beside.run(y[0], y[1], more[0], more[1]); y[0] += static_cast<float>(more[0]); y[1] += static_cast<float>(more[1]); }
            }
            if (tube) { tunnel.roll(e->vel * n / static_cast<double>(RATE)); tunnel.run(ring, out + done * 2, n, ear); if (!cell.live()) for (int i = 0; i < n * 2; ++i) out[done * 2 + i] = soft(out[done * 2 + i]); }
            if (cell.live()) { cell.run(out + done * 2, n); for (int i = 0; i < n * 2; ++i) out[done * 2 + i] = soft(out[done * 2 + i]); }
            done += n;
        }
        fill();
    }

    void fill() {
        Engine& E = *e; const EngineSpec& s = E.spec; const Telemetry q = E.telemetry();
        auto set = [&](Tel i, double v) { tel[i] = std::isfinite(v) ? static_cast<float>(v) : 0.0f; };
        const double r = q.rpm, red = s.redline, n = clampd(r / red, 0, 1.4);
        set(T_vel, E.vel); set(T_cruise, cruise); set(T_cons, trip.per100()); set(T_lph, trip.perHour()); set(T_range, trip.range(fuelKg / density)); set(T_tank, tankL); set(T_aqua, floating); set(T_way, way); set(T_packFull, pack.full()); set(T_packHalf, pack.halved()); set(T_packShare, pack.share()); set(T_packGone, pack.gone); set(T_thin, E.mod.air); set(T_tyreKind, set4.kind); set(T_tyreWidth, set4.width); { double lo, hi; set4.window(strip, lo, hi); set(T_tyreLo, lo); set(T_tyreHi, hi); }
        set(T_hand, hand); set(T_smoke, haze < 0.005 ? 0 : haze); set(T_lowFuel, lowSaid); set(T_lineUp, strip && phase == READY ? pos : 0);
        set(T_t, now); set(T_rpm, r); set(T_gear, s.propeller ? -1 : q.gear); set(T_kmh, std::fabs(q.kmh)); set(T_throttle, q.throttle); set(T_pedal, q.pedal);
        set(T_brake, q.brake); set(T_clutch, E.clutchPedal); set(T_map, E.pPlenum / 1e5); set(T_boost, E.boost / 1e5);
        set(T_kw, q.kw); set(T_nm, q.nm); set(T_g, q.g); set(T_slip, q.slip); set(T_wheelKmh, std::fabs(E.wheel) * 3.6);
        set(T_running, runs); set(T_power, power); set(T_crank, cranking); set(T_fuelL, fuelKg / density); set(T_abs, absOn); set(T_tyres, burst ? 0 : 100 * (1 - clampd(tyreWear / std::max(0.1, burstAt), 0, 0.99))); set(T_burst, burst); set(T_finish, FINISH); set(T_fire, wreck.fire); set(T_turbo, turboDead); set(T_talk, stands.talking()); set(T_limiter, limiterT > 0); set(T_shifting, q.shifting); set(T_tc, q.traction); set(T_launch, q.launch);
        const double wg = E.gear ? E.wheel * E.ratio(E.gear) * 60 / (2 * PI) : r;
        set(T_clutchSlip, q.gear == 0 || E.locked || E.rolling ? 0 : r > wg ? r - wg : r < wg - 0.03 * s.redline ? r - wg : 0);           // below 0 only when the wheels really drive the engine
        set(T_egt, egt); set(T_oilT, oilT); set(T_coolT, coolT);
        set(T_oilP, r < 60 ? 0 : clampd(0.6 + 5.4 * std::sqrt(clampd(r / red, 0, 1)) - 0.012 * (oilT - 80), 0, 7) * (E.mod.dead ? 0.15 : 1));
        set(T_turboK, s.blown == Blown::Turbo ? (250 + 2150 * E.turbo) / std::sqrt(s.spool) * 60 / 1000 : 0);
        const double boostPart = s.boostBar > 0 ? E.boost / (s.boostBar * 1e5) : 0;
        set(T_advance, !runs ? 0 : s.diesel ? 9 + 7 * n : 9 + 17 * n + 6 * (1 - clampd(E.pPlenum / PATM, 0, 1)) - 5 * boostPart);
        const double fuel = fuelW / 42.5e6, mix = s.diesel ? 1.75e6 * std::max(0.05, std::min(1.0, E.thr)) : 2.55e6, airKg = heatW / mix;
        const double disp = s.litres * 1e-3 * (s.kind == Kind::Rotary ? 2 : 1), perRev = s.kind == Kind::TwoStroke ? 1 : 0.5;
        set(T_fuel, fuel * 1000); set(T_air, airKg * 1000);
        set(T_ve, r > 200 ? 100 * airKg / (1.19 * disp * perRev * r / 60) : 0);
        set(T_bmep, q.nm * 2 * PI / perRev / disp / 1e5);
        set(T_piston, s.kind == Kind::Rotary ? 0 : 4 * E.crankR * r / 60);
        set(T_eff, fuelW > 2000 && q.kw > 0.5 ? 100 * q.kw * 1000 / fuelW : 0);
        set(T_pmax, pmaxShow / 1e5); set(T_clutchT, clutchT); set(T_tyreT, tyreT); set(T_brakeT, brakeT); set(T_gripK, E.mod.grip);
        set(T_engine, engineHp); set(T_gearbox, boxHp); set(T_knocks, knocks); set(T_shiftMs, shiftMs);
        set(T_optRpm, E.gear > 0 && E.gear < s.gears ? opt[E.gear] : 0); set(T_redline, red);
        set(T_phase, phase); set(T_pos, pos); set(T_runT, runT); set(T_rt, rt); set(T_tree, amber); set(T_foul, foul);
        set(T_chute, torn ? 2 : chuteT >= 0 ? 1 : 0); set(T_chuteLoad, chuteLoad); set(T_green, phase >= TREE && greenAt < NEVER ? treeT - greenAt : -9); set(T_fade, fade); set(T_hold, holdAt); set(T_lock, std::max(lockUp, 0.8 * handLock));
        set(T_nos, nosNow); set(T_bottle, bottle * 100); set(T_peakKw, peakKw); set(T_peakNm, peakNm); set(T_peakG, peakG);
    }

    // Holds the engine at one speed at full gas and measures its torque. Uses this instance's engine, so use a spare instance.
    double bench(double rpm, double settle, double measure) {
        e->holdRpm = true; e->ignition = true; e->starter = e->catchT = 0; e->muteExtras = true; e->setThrottle(1); e->mod.guard = false; e->gear = 0;
        e->omega = rpm * 2 * PI / 60;
        double a, b, c, d, sum = 0, pm = 0; const int n0 = static_cast<int>(settle * SR), n1 = static_cast<int>(measure * SR);
        e->mod.heat = e->mod.fuelJ = 0;
        for (int i = 0; i < n0; ++i) e->step(a, b, c, d);
        e->mod.pmax = 0;
        for (int i = 0; i < n1; ++i) { e->step(a, b, c, d); sum += e->torqueLP; }
        pm = e->mod.pmax;
        dyno[0] = static_cast<float>(sum / n1); dyno[1] = static_cast<float>(e->boost / 1e5); dyno[2] = static_cast<float>(pm / 1e5);
        return dyno[0];
    }

    // Mean gas torque and friction at one speed, untuned: only for core/check/torque.mjs
    void torque(double rpm, double settle, double measure) {
        Engine& E = *e; E.mod.gn = 0; E.mod.limiter = 1.15; E.holdRpm = E.ignition = true; E.starter = E.catchT = 0; E.muteExtras = true; E.setThrottle(1); E.gear = 0; E.omega = rpm * 2 * PI / 60;
        double a, b, c, d; const int n0 = static_cast<int>(settle * SR), n1 = static_cast<int>(measure * SR);
        for (int i = 0; i < n0; ++i) E.step(a, b, c, d);
        E.mod.gasNm = E.mod.dragNm = 0;
        for (int i = 0; i < n1; ++i) E.step(a, b, c, d);
        dyno[0] = static_cast<float>(E.mod.gasNm / n1); dyno[1] = static_cast<float>(E.mod.dragNm / n1);
    }

    const char* calibration(int i) {
        Engine t(specs[i]); char b[120];
        std::snprintf(b, sizeof b, "{%.9g, %.9g, %.9g},", t.gEx, t.gIn, t.gMech); text = b; return text.c_str();
    }

    const char* info(int i, bool onStrip) {
        const Asked a(*this, i); i = a.body; const EngineSpec s = drive.dress(onStrip ? stripSpec(a.spec) : a.spec, a.spec, i, onStrip); char b[640];
        static const char* kinds[] = {"four", "two", "rotary"}; static const char* blown[] = {"na", "turbo", "roots"};
        Engine t(s, false); drive.fit(t, a.spec, i, onStrip);
        const Sheet* c0 = drive.of(i); const double top = c0 && c0->top_kmh > 0 && !Drive::odd(s, a.spec, onStrip) ? c0->top_kmh : s.vmax;      // vmax: the top speed of the real car, where the dials get the end of their scale from; s.vmax is only the gearing Firing Order began with
        std::snprintf(b, sizeof b, "{\"name\":\"%s\",\"blurb\":\"%s\",\"kind\":\"%s\",\"diesel\":%s,\"blown\":\"%s\",\"boost\":%.3f,\"cyl\":%d,\"litres\":%.3f,"
            "\"idle\":%.0f,\"redline\":%.0f,\"mass\":%.0f,\"vmax\":%.0f,\"gears\":%d,\"grip\":%.2f,\"shift\":%.3f,\"prop\":%s,\"cr\":%.1f,\"tank\":%.1f,\"ratio\":[",
            s.name.c_str(), s.blurb.c_str(), kinds[static_cast<int>(s.kind)], s.diesel ? "true" : "false", blown[static_cast<int>(s.blown)], s.boostBar,
            static_cast<int>(s.kind == Kind::Rotary ? s.cyl.size() / 3 : s.cyl.size()), s.litres, s.idle, s.redline, s.mass, top, s.gears, s.grip, s.shiftTime,
            s.propeller ? "true" : "false", s.compression, i >= 0 && i < Drive::CARS ? TANKS[i] : 50.0);
        text = b;
        for (int g = 1; g <= s.gears; ++g) { std::snprintf(b, sizeof b, "%s%.4f", g > 1 ? "," : "", t.ratio(g)); text += b; }   // crank rad per metre
        const Live& c = live(i); const bool none = s.propeller || c.revK <= 0;
        std::snprintf(b, sizeof b, "],\"rev\":%.4f,\"hand\":\"%s\",\"starter\":\"%s\",\"lamp\":%.2f}", none ? 0 : -t.ratio(-1), HAND_NAMES[static_cast<int>(handKind(c, drive.of(i), onStrip))], START_NAMES[static_cast<int>(c.start)], c.lamp); text += b; return text.c_str();
    }
};

static Sim* S = nullptr;
API int   fo_init()                         { if (!S) S = new Sim(); return static_cast<int>(S->specs.size()); }
API void  fo_seed(unsigned s)               { S->rng.s = s | 1u; S->voices.rng.s = (s ^ 0x1F83D9ABu) | 1u; }      // the hiss in clicks and needles too, so that two takes can be laid over each other
// Puts another engine into a body, from its next load on. nth: 0 as a good workshop builds it, 1 with the gearbox the body had. engine -1: its own again. Answers with the place of the row, 0 when there is no such build.
API int   fo_swap(int body, int engine, int nth) { return S->swaps.put(body, engine, nth); }
API void  fo_load(int i, int strip)         { S->load(i, strip != 0); }
API float* fo_render(int frames)            { S->render(std::min(frames, 2048)); return S->out; }
API float* fo_tel()                         { return S->tel; }
API float* fo_trace()                       { return S->e->mod.trace; }
API float* fo_events()                      { return S->ev; }
API void  fo_events_clear()                 { S->ev[0] = 0; }
API void  fo_pedals(double g, double b, double c) { S->gas = g; S->brk = b; S->clt = c; }
API void  fo_shift(int dir)                 { S->shift(dir); }
API void  fo_power(int on)                  { S->power = on != 0; if (!on) S->crankOn = false; }
API void  fo_crank(int on)                  { S->crank(on != 0); }
API void  fo_quick(int warm)                { S->quick(warm != 0); }
static std::vector<float> clipIn;
API float* fo_clip(int n)                   { clipIn.assign(std::max(1, n), 0.0f); return clipIn.data(); }
API void  fo_say(int n, float rate)         { S->stands.say(clipIn.data(), std::min<int>(n, static_cast<int>(clipIn.size())), rate); }
API void  fo_hush()                         { S->stands.hush(); }
API void  fo_refuel()                       { S->refuel(); }
API void  fo_road(double grade, double height, double temp, double wet, double wind) { if (temp != temp) temp = 15; if (!S->strip) S->road.tell(grade, height, temp, wet, wind); }      // metres, degrees, 0..1, m/s head wind; until the next load
API double fo_fuel(double litres)           { return S->pour(litres); }
API void  fo_cruise(double kmh)             { S->setCruise(kmh); }
API double fo_sky(int what, double a, double b, double c) { double f = 0; TyreSet t; t.kind = std::max(0, std::min(3, what % 10)); Sky y; if (what < 10) return 3.6 * Sky::swims(t, a, b); y.now[2] = a; y.now[0] = what >= 20 && what < 30 ? 1 : 0; y.now[1] = what >= 30 ? 1 : 0; return y.grip(t, t.wet(c > 0 ? 0.45 : 0, b, 230, f), b, 230, -5, f) * t.k().mu; }      // for the tests: 0+ speed at which kind floats on a mm at b kPa; 10+ grip on a mm at b m/s, 20+ on snow, 30+ on ice
API void  fo_thunder(double dist, double pan) { S->heard.thunder(dist, clampd(pan, -1, 1)); }      // a flash just now, so many metres away: its thunder comes when it has travelled
API void  fo_tyres(int kind, double width)  { S->set4.kind = std::max(0, std::min(3, kind)); S->set4.width = clampd(width, 0.6, 1.8); }      // 0 standard, 1 hard, 2 soft, 3 drag; width 1 = as fitted; stays over loads
API void  fo_rival(int i, double launchRpm) {
    S->loadRival(i, launchRpm);
}
API void  fo_rival_now(int mode, double rpm, double gas, double dist) { auto& r = S->rival; r.mode = mode; r.rpm = rpm; r.gas = gas; r.dist = dist; }
API void  fo_honk(int kind, int how, double x, double z, double v) { S->horn.honk(kind, how, x, z, v); }      // DAY.md, joints
API void  fo_pass(int kind, double x, double z, double v) { S->horn.pass(kind, x, z, v); }
API void  fo_near(int id, int kind, double x, double z, double v, double load) { if (id > 40) S->pack.tell(id - 41, kind, x, z, v, load); else S->horn.nearBy(id, kind, x, z, v, load); }      // 41 to 46: the others in a race (rivals.hpp)
API void  fo_set(int what, double v) {
    switch (what) {
        case 0: S->box = static_cast<int>(v); if (S->box == 2 && S->e && S->waits) S->toNeutral(); break;      // the clutch in your own hands: it waits out of gear
        case 131: S->rolling.knock(clampd(v, 0, 1.3)); break;                // an open hole right under the front wheels: how hard
        case 130: S->walks = v > 0; break;                                  // a motorcycle, walked backwards
        case 1: S->tc = v > 0; break;
        case 2: if (S->demo != (v > 0)) { S->demo = v > 0; S->driver.reset(); if (S->e) S->pull.free(*S->e); S->pull.reset(); if (S->e) S->e->mod.leverN = !S->demo && S->listen; if (!S->demo) S->e->neutral(); } break;
        case 3: S->hurtE = S->hurtB = S->hurtT = clampd(v, 0, 3); S->applyTune(); break;
        case 26: S->ownVol = clampd(v, 0, 2); break;
        case 27: S->bangVol = clampd(v, 0, 2); break;
        case 34: if (const double h = clampd(v, 0, 3); h != S->hurtE) { S->hurtE = h; S->applyTune(); } break;
        case 35: if (const double h = clampd(v, 0, 3); h != S->hurtB) { S->hurtB = h; S->applyTune(); } break;
        case 36: S->hurtT = clampd(v, 0, 3); break;
        case 37: S->warmth = static_cast<int>(v); S->keepWarm(); break;
        case 38: S->endless = v > 0; break;
        case 39: S->proTree = v > 0; break;
        case 40: case 41: case 42: case 43: S->wear(what - 40, v); break;
        case 4: S->studio.mic = static_cast<int>(v); break;
        case 5: S->studio.volume = v; break;
        case 6: S->burnout = v > 0; break;
        case 7: S->shutdown = v; break;
        case 8: S->chuteMax = v; break;
        case 9: S->chuteK = v; break;
        case 10: S->brakeBase = v; break;
        case 11: S->nosOn = v > 0; break;
        case 12: S->nosKit = clampd(v, 0, 1); break;
        case 159: if (S->freed != (v > 0)) { S->freed = v > 0; const Sheet* c = S->drive.of(S->index); if (!S->freed && S->e && c && c->limit_kmh > 0) S->e->mod.vlim = c->limit_kmh / 3.6; } break;      // the factory's speed limit taken out, or back in
        case 13: S->fuelSet = std::max(0.05, v); if (S->phase == READY) S->refuel(); break;
        case 14: S->abs = v > 0; break;
        case 15: S->rival.volume = clampd(v, 0, 2); break;
        case 16: S->FINISH = v; break;
        case 17: S->startTemp = v; break;
        case 18: S->tyreVol = clampd(v, 0, 2); break;
        case 19: S->tankL = v; break;
        case 20: S->fuelNominal = v; break;
        case 21: S->stands.volume = clampd(v, 0, 2); break;
        case 22: S->stands.paVol = clampd(v, 0, 2); break;
        case 25: S->wind.volume = clampd(v, 0, 2); break;
        case 46: S->listen = v > 0; if (S->e) S->e->mod.leverN = S->listen; break;      // only listening: gas revs the engine, the lever waits in N
        case 45: S->rolling.volume = clampd(v, 0, 2); break;
        case 67: S->rolling.fixed = v; break;      // for tests: the road surface, -1 smooth, 0 ordinary, 1 coarse, -2 as it comes
        case 110: S->rolling.ground = std::max(0, std::min(6, static_cast<int>(v))); break;      // what lies under all wheels: 0 asphalt, 1 concrete, 2 hard dirt, 3 gravel, 4 grass, 5 earth, 6 sand or snow
        case 111: S->rolling.slab = clampd(v, 0, 40); break;               // concrete slabs: metres from joint to joint, 0 = none
        case 112: S->rolling.nextJoint(v); break;                          // metres to the next joint, so that picture and sound agree
        case 113: S->rolling.vergeKind = std::max(0, std::min(6, static_cast<int>(v))); break;      // the outer wheels beside the asphalt: on what (as 110)
        case 114: S->rolling.vergeTo = clampd(v, 0, 2); break;             // and how far; 1 to 2: the inner ones too
        case 118: S->trackG = clampd(v, 0.3, 1.2); break;                  // the race strip: what is left of its grip behind the treated part
        case 119: S->trackIn = clampd(v, 0, 1e9); break;                   // so many metres from the start are treated
        case 120: S->trackMu = clampd(v, 0, 1); break;                     // salt, earth or a polished floor: the grip itself, 0 = an ordinary paved strip
        case 121: if (S->strip) S->rolling.aim = clampd(v, -1, 1); break;  // how coarse a paved strip sounds: -1 smooth to 1
        case 117: S->wreck.touch(clampd(std::fabs(v), 2, 11.5), v < 0 ? -1 : 1); break;      // somebody touches us on the road: how hard, as km/h of a parking bump; the sign: from the left or the right
        case 123: S->jointAt = std::max(0.0, v); break;                    // the strip: so many metres after the start a joint stands proud, 0 = none
        case 124: S->dipAt = std::max(0.0, v); break;                      // and there the ground has sunk
        case 125: S->notYet = v > 0; break;                                 // the strip: the track is not free, the lights wait
        case 140: S->lightsWait(v > 0); break;                               // another phone: the lights wait for 141 / as always
        case 141: S->lightsAt(v); break;                                    // seconds from now to our green
        case 126: S->tunnel.pillar(v); break;                               // a gallery: metres to the next pillar
        case 122: S->voices.wink(v > 0); break;                             // the indicator lights (1) or goes out (0)
        case 116: S->temper = std::max(0, std::min(2, static_cast<int>(v))) - 1; break;      // the automatic: 0 eco, 1 normal, 2 sport
        case 115: S->sideways = std::fabs(v); break;                       // m/s^2 across, from a change of lane: the tyres protest
        case 150: S->skid = clampd(v, 0, 1); break;                         // a race on the road (racing above): sliding in a bend
        case 151: S->scrub = clampd(v, 0, 20); break;                       // m/s2 the tyres lose by it
        case 152: S->tow = clampd(v, 0, 0.6); break;                        // in the wake of somebody: share of the air that is gone
        case 154: S->bent = clampd(v, 0, 1); break;                         // share of the tyres' length that a bend takes
        case 155: S->racing(v > 0); break;                                   // a race: the automatic's own program
        case 156: S->pack.limit = clampd(v, 0, 9); break;                    // a race: how much of a core our sound and the engines of the others may take together, 0.60 as built; for the checks
        case 158: S->pack.force = v; break;                                 // a race, for the checks: how like the halves of a halved engine are, 0 to 1; below 0 as built
        case 157: if (!S->strip) S->pack.took(v, 460 + Pack::price(*S->e)); break;          // what the whole sound takes of a core, twice a second (worker.js, native/audio/engine.cpp)
        case 153: S->bump = clampd(S->bump + v, -40, 40); break;            // a hit: m/s along, more or less, added to what is still to come
        case 143: S->blocked(std::fabs(v)); break;                                       // on the road: held up by what stands there, with a knock of so many km/h
        case 144: S->shed(clampd(v, 0, 10)); break;                                      // and slowed down by it, m/s
        case 145: S->wreck.rub(clampd(v, -1, 1)); break;                              // our flank rubs along a rail or a wall, for the next moment; the sign: on the left or the right
        case 142: S->handLatch = v > 0.5; break;                                      // pulled to stay (the ratchet clicks), or with its button held in
        case 70: S->handSet = clampd(v, 0, 1); break;                              // handbrake
        case 71: S->revReal = static_cast<int>(v); break;                          // reverse while rolling: 0 refused, 1 like the real car
        case 72: S->gearStart = static_cast<int>(v); break;                        // starter in gear: 0 the gear comes out, 1 like the real car, 2 no car has a switch
        case 73: S->lineSelf = v > 0; if (S->e && S->strip && S->phase == READY && S->pos <= 0) { S->away = v > 0; S->pos = v > 0 ? -Sim::BOX : 0; } break;
        case 75: S->horn.press(v > 0); break;
        case 88: S->lineHold = v > 1.5; break;                                     // line-up help: 0 lamps only, 1 somebody waves, 2 a distance bar, and the car stops on the spot by itself
        case 76: S->horn.chosen = static_cast<int>(v); break;
        case 82: S->horn.volume = clampd(v, 0, 2); break;
        case 78: S->voices.fan = clampd(v, 0, 2); break;                    // blower and pumps in the cabin
        case 87: S->horn.asideTo = clampd(v, 0, 1); break;                // how far we stand off the road: 1 at the pumps and at a table
        case 79: S->horn.passing = clampd(v, 0, 2); break;                 // tyres, engines and sirens of passing vehicles, without their horns
        case 74: S->wreck.douse(v); break;                                 // the fire has been put out so far, 0..1
        case 77: S->wreck.jet(v); break;                                   // the extinguisher blows, 0..1
        case 83: S->horn.AHEAD = v > 0.5 ? 1 : v < -0.5 ? -1 : 0; break;  // 0 heard as the picture shows it, from the side; the view straight ahead: 1 people keep to the right, -1 to the left
        case 84: S->cell.on = v > 0; break;                               // 1: the car stands in the dyno room
        case 85: S->cell.volume = clampd(v, 0, 1.6); break;               // rollers and fan
        case 89: S->tunnel.knock = v; break;                              // for the sound tests: one knock in the tunnel
        case 86: S->fated = v > 0; break;                                 // 0: a build that cannot last does last, to measure it (bench.mjs)
        case 80: S->lever.volume = clampd(v, 0, 2); break;
        case 81: S->whine.volume = clampd(v, 0, 2); break;
        case 50: S->drive.stalling = v > 0; break;
        case 52: S->lifeK = clampd(v, 0.3, 1.5); break;                                   // career: what a tired engine has left, better tyres, a green that comes later
        case 53: S->gripK = clampd(v, 0.5, 1.6); break;
        case 54: S->treeLate = clampd(v, 0, 60); break;
        case 51: S->drive.real = v > 0; break;                                     // 0: forget the car sheets (takes effect at the next load)
        case 23: S->stands.cheer(v); break;
        case 24: S->stands.gasp(v); break;
        case 60: S->voices.volume = clampd(v, 0, 2); break;
        case 61: S->voices.solo = static_cast<int>(v); break;            // for the sound tests: 1 starter, 2 power on, 4 rattles
        case 63: S->voices.chucks.part = static_cast<int>(v); break;       // for the sound tests: 1 the starter motor's voice alone, 2 everything but that voice
        case 64: S->drive.crankRpm = v; break;                             // for the sound tests: the starter's speed
        case 68: TRY_AT = static_cast<int>(v); break;                      // for the sound tests: which number of prints.inc the next key 69 changes
        case 69: tryPrint(TRY_AT, static_cast<float>(v)); break;
        case 65: S->need = v; break;                                       // for the sound tests: how long it still has to turn
        case 66: { auto& E = *S->e; const int k = static_cast<int>(v); if (!(k & 1)) E.spec.exLevel = 0; if (!(k & 2)) E.spec.inLevel = 0; if (!(k & 4)) E.spec.mechLevel = 0; if (k & 8) E.spec.exNoise = 0; break; }      // for the sound tests: 1 exhaust, 2 intake, 4 mechanics, 8 without the hiss; until the next load
        case 62: S->deaf = v > 0; break;                                   // for the sound tests: the engine itself silent
        case 30: S->wornRev = v == 1 ? 9 : 0; S->wornBoost = v == 2 ? 9 : 0; S->wornCold = v == 3 ? 9 : 0; S->engineHp = 0.01; S->blow(S->e->rpm()); break;       // for the sound tests
        case 31: S->breakBox(static_cast<int>(v)); break;
        case 32: S->wreck.crash(v, S->fuelKg / S->density, S->rng.s); break;
        case 33: S->smash(static_cast<int>(v)); break;
        case 136: S->heard.hand(v); break;      // a stroke of the wipers begins: seconds for one way; 0: they are in the driver's hands
        case 137: S->heard.damp(v); break;      // how wet the windscreen is
        default: S->sky.tell(what, v); break;
    }
}
API void  fo_tune(double boost, double limiter, double finalDrive, double launch) {
    S->tune.boost = clampd(boost, 0.4, 2); S->tune.limiter = clampd(limiter, 0.7, 1.4); S->tune.finalDrive = clampd(finalDrive, 0.4, 2.5); S->tune.launch = clampd(launch, 0.05, 0.95); S->applyTune();
}
API void  fo_gear(int g, double mul)        { if (g > 0 && g < 12) { S->tune.gear[g] = clampd(mul, 0.4, 2.5); S->applyTune(); } }
API void  fo_opt(int g, double rpm)         { if (g > 0 && g < 12) S->opt[g] = rpm; }
API void  fo_chute()                        { S->chute(); }
API void  fo_rebuild()                      { S->rebuild(); }
API void  fo_reset()                        { S->resetRun(); }
API float* fo_bench(double rpm, double settle, double measure) { S->bench(rpm, settle, measure); return S->dyno; }
API float* fo_torque(double rpm, double settle, double measure) { S->torque(rpm, settle, measure); return S->dyno; }
// Stand-in numbers for a car sheet, for tests: field 0 kg, 1 cda, 2 crr, 3 inertia, 4 kW, 5 rpm of it, 6 Nm, 7 top km/h, 8 shift s, 9 grip, 10 year, 11 gearbox, 20 number of gears, 21.. turns per metre
API void  fo_sheet(int i, int what, double v) {
    if (i < 0 || i >= Drive::CARS) return; Sheet& c = S->drive.sheet[i]; double* p[] = {&c.kg, &c.cda, &c.crr, &c.inertia, &c.power_kw, &c.power_rpm, &c.torque_nm, &c.top_kmh, &c.shift_s, &c.grip, &c.year};
    if (what >= 0 && what <= 10) *p[what] = v; else if (what == 11) c.gearbox = static_cast<Sheet_gearbox>(static_cast<int>(v)); else if (what == 20) c.gears = static_cast<int>(v); else if (what > 20 && what < 33) c.ratio[what - 21] = v;
}
API void  fo_tunnel(double k, double sec, double wide, double high) { S->tunnel.tell(k, sec, wide, high); }      // how deep in it 0..1, seconds to fade by 60 dB, metres; k = 0: open air
API double fo_trim(double v)  { return S->trim(v); }                       // idle air the control has settled on, for the start table
API const char* fo_info(int i, int strip)   { return S->info(i, strip != 0); }
API const char* fo_names() {
    static const char* n =
#define X(n) #n ","
        TELEMETRY(X)
#undef X
        ;
    return n;
}
API const char* fo_cal(int i)               { return S->calibration(i); }
