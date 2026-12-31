// The lever, the paddle, the pedal box: what a hand or foot moves and what you hear of it, engine on or off.
// Hooks are called by sim.cpp; the sounds are made in here. Owner: mechanical sounds (DAY.md, work/mech.md).
//
// Real levers, measured with the engine off (core/check/mech.py, recordings listed in work/mech.md): one movement is two knocks, out of the old gear
// and into the new one, 0.09 to 0.45 s apart, with small ticks and a scrape between them. A knock is noise that dies fast, the low end last
// (63 Hz: 40 ms, 250 Hz: 14, 1 kHz: 5, 4 kHz: 3), and what makes one car differ from another is which part of it is loud, and the rhythm.
#pragma once
#include "knock.hpp"

struct Lever {
    double volume = 1;
    enum Kind { NONE, CABLE, ROD, IRON, LIGHT, LONG, GATE, DASH, RACE, STRIP, DETENT, COLUMN, PADDLE, CLICKER, GP, ROCKER, FOOT, HOG, ROADRANGER };
    enum Hold { NOTHING, RATCHET, UMBRELLA, MOTOR, HYDRAULIC, LINELOCK, AIR, BRAKELEVER };
    // out, in, side: which knock; o, i, s: how strong (dB); tilt: brighter or duller; scrape; way: share of the shift time between out and in; far: how much gets outside
    struct Make { Kind kind; int out, in, side; double o, i, s, tilt, scrape, way, far; };
    static const Make& make(Kind k) {
        static const Make M[] = {
            {NONE, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0},
            {CABLE, K_CABLE_OUT, K_CABLE_IN, K_LIGHT, -49, -43, -58, 0, 0.6, 0.45, 0.05},                // two cables under a rubber-lined tunnel
            {ROD, K_ROD_OUT, K_ROD_IN, K_CABLE_OUT, -47, -41, -56, 0.4, 0.8, 0.50, 0.06},               // the lever stands on the gearbox itself, in a rubber boot
            {IRON, K_IRON_OUT, K_IRON_IN, K_ROD_OUT, -46, -40, -54, -1.3, 0.9, 0.52, 0.07},                  // long steel lever of a pony car
            {LIGHT, K_LIGHT, K_LIGHT, K_CABLE_OUT, -50, -45, -60, 1.6, 0.35, 0.40, 0.04},                 // short throw, light cables
            {LONG, K_ROD_OUT, K_ROD_IN, K_ROD_OUT, -46, -41, -52, -1.0, 1.6, 0.62, 0.07},                // a bus: the lever as long as an arm, a rod right through to the tail, worn bushes
            {GATE, K_CABLE_OUT, K_IRON_IN, K_IRON_IN, -47, -41, -47, 1.0, 0.5, 0.55, 0.06},              // bare steel lever that strikes the steel gate
            {DASH, K_LIGHT, K_ROD_OUT, K_LIGHT, -49, -45, -54, 0.8, 1.8, 0.60, 0.05},                     // a rod out of the dashboard, pushed, turned and pulled
            {RACE, K_BOX, K_IRON_IN, K_BOX, -43, -37, -50, 0.5, 0.7, 0.42, 0.25},                        // bare rods, no carpet, dogs instead of cones
            {STRIP, K_IRON_OUT, K_IRON_IN, K_BOX, -45, -39, -53, -0.6, 0.5, 0.40, 0.25},                 // slammed with the flat of the hand
            {DETENT, K_DETENT, K_DETENT, K_DETENT, -48, -45, -52, -0.5, 0.5, 0.5, 0.03},
            {COLUMN, K_COLUMN, K_COLUMN, K_COLUMN, -48, -44, -54, -0.8, 0.5, 0.5, 0.03},
            {PADDLE, K_PADDLE, K_PADDLE, K_BOX, -52, -56, -56, 0, 0, 0.5, 0.02},                         // long metal paddles on the column
            {CLICKER, K_PADDLE, K_PADDLE, K_BOX, -57, -61, -60, -1.6, 0, 0.5, 0.02},                     // small plastic ones on the wheel
            {GP, K_PADDLE, K_PADDLE, K_BOX, -50, -55, -45, 1.4, 0, 0.5, 0.10},                           // carbon plate on a switch, then the hydraulics throw the drum over
            {ROCKER, K_FOOT, K_FOOT, K_LIGHT, -50, -46, -58, 1.0, 0, 0.35, 0.5},                         // sporting motorcycle
            {FOOT, K_FOOT, K_FOOT, K_LIGHT, -49, -45, -58, 1.8, 0.2, 0.4, 0.5},                          // small motorcycle: thin and light
            {HOG, K_FOOT, K_FOOT, K_BOX, -44, -39, -52, -1.6, 0.2, 0.45, 0.5},                           // big twin: heavy wheels, a thud you feel
            {ROADRANGER, K_ROD_OUT, K_IRON_IN, K_ROD_OUT, -43, -38, -50, -1.6, 0.7, 0.55, 0.06}};        // long truck lever, no synchronisers
        return M[k];
    }
    Make m = make(NONE); Hold hold = NOTHING; int up = 0, split = 0; double shift = 0.35, tilt = 0, loud = 0, inside = 1, old = 0; bool open = false; Knocker near, box, breath; Rng rng{0x6C8E9CF5u}; OnePole wall, floor1; Biquad boot;
    struct Event { double t; int what, knock; double energy, tilt, longer; }; static constexpr int Q = 64; Event q[Q]; int n = 0; double now = 0, scrapeTo = 0, scrape = 0, stick = 0;
    double handAt = 0, handTo = 0, pull = 1; int teeth = 7, tooth = 0; double motorT = -9, motorLen = 0.9, motorHz = 0, phM = 0, phG = 0, shiver = 0; bool motorOn = false, held = false; double pedal = 0, pedalWait = 0; Biquad whirr; int mic = 2;
    enum { NEAR, BOX, BREATH, SCRAPE };

    static Kind kindOf(const Sheet& s, double litres) {
        using G = Sheet_gearbox; using C = Sheet_country; const car::Type t = car::type(s, litres);
        if (t == car::PLANE || s.gearbox == G::s_none) return NONE;
        if (t == car::BIKE) return litres > 1.3 ? HOG : s.year < 2000 || litres < 0.4 ? FOOT : ROCKER;
        if (t == car::JOKE) return FOOT;
        if (t == car::TRUCK) return ROADRANGER;
        if (t == car::GP) return s.year < 1990 ? RACE : GP;
        if (s.gearbox == G::s_dct || s.gearbox == G::s_automated) return s.country == C::s_IT || s.gearbox == G::s_automated ? PADDLE : CLICKER;
        if (s.gearbox == G::s_auto) return s.country == C::s_US && s.year < 1976 ? COLUMN : DETENT;
        if (t == car::DRAG) return STRIP;
        if (s.gearbox == G::s_sequential || t == car::RALLY || t == car::PROTO) return RACE;
        if (s.country == C::s_IT && litres > 2.5) return GATE;                                                       // the open steel gate
        if ((s.country == C::s_FR || s.country == C::s_DE) && litres < 0.9) return DASH;
        if (s.country == C::s_US) return IRON;
        if (t == car::VAN) return LONG;
        if (s.drive == Sheet_drive::s_fwd) return s.country == C::s_JP ? LIGHT : CABLE;
        return s.year < 1999 || s.country == C::s_JP ? ROD : CABLE;
    }
    static Hold holdOf(const Sheet& s, double litres) {
        const car::Type t = car::type(s, litres); using C = Sheet_country;
        if (t == car::PLANE || t == car::GP || t == car::PROTO || t == car::JOKE) return NOTHING; if (t == car::BIKE) return BRAKELEVER; if (t == car::TRUCK) return AIR; if (t == car::DRAG) return LINELOCK; if (t == car::RALLY) return HYDRAULIC; if (t == car::VAN) return UMBRELLA;
        return s.year >= 2009 && s.country != C::s_US && s.country != C::s_JP ? MOTOR : RATCHET;
    }
    void fit(int car, const Sheet& s, double litres) {
        const double v = volume; *this = Lever(); volume = v; rng.s = 7001u * (car + 11) | 1u; near.fit(car * 3 + 1); box.fit(car * 3 + 2); breath.fit(car * 3 + 3, 0.95);
        m = make(kindOf(s, litres)); hold = holdOf(s, litres); open = s.body == Sheet_body::s_open; old = car::old(s); shift = clampd(s.shift_s > 0 ? s.shift_s : 0.35, 0.10, 1.4);
        tilt = 0.7 * rng.bi(); loud = 1.0 * rng.bi() + 1.5 * old; inside = s.body == Sheet_body::s_closed ? 1 : 1.12; teeth = 5 + car * 5 % 4; split = m.kind == ROADRANGER ? 5 : 0;      // a nine-speed: low and one to four, then the air throws the range over
        wall.set(1100, RATE); floor1.set(700, RATE); boot.bandpass(240, 0.7, RATE); whirr.bandpass(1150, 2.2, RATE); hold == MOTOR ? motorLen = s.country == Sheet_country::s_IT ? 1.1 : 0.85 : 0;
    }
    void at(double t, int what, int knock, double energy, double tl = 0, double longer = 1) { if (n < Q) q[n++] = {now + t, what, knock, energy + loud, tl + tilt, longer}; }
    // metal through rubber does not knock once: it bounces, two or three times in 25 ms, each softer and duller
    void knock(double t, int what, int k, double energy, double tl = 0, double longer = 1) { at(t, what, k, energy - 1.2, tl, longer); const double b = some(0.0095, 0.35); at(t + b, what, k, energy - some(5.5, 0.35), tl - 0.3, longer); at(t + b + some(0.013, 0.35), what, k, energy - some(9.5, 0.25), tl - 0.8, longer); }
    double some(double x, double by) { return x * (1 + by * rng.bi()); }                              // a hand is never twice the same

    // -1 reverse, 0 neutral, 1.. ; every movement of the lever, also with the engine off
    void move(int from, int to, double rpm) {
        if (m.kind == NONE || from == to) return;
        const bool turning = rpm > 300; const double force = 1.2 * rng.bi(); const double T = some(shift, 0.12), in = 0.035 + std::max(0.07, m.way * T) * some(1, 0.10); const bool away = from != 0, into = to != 0, across = away && into && (std::max(from, to) & 1) == 1 && std::abs(from - to) == 1;
        switch (m.kind) {
        case PADDLE: case CLICKER: case GP: {
            const bool button = to <= 0 && m.kind != GP; if (button) { at(0, NEAR, K_BUTTON, m.o + 1 + force, -1.5); at(some(0.13, 0.2), NEAR, K_BUTTON, m.o - 5, -2); }                 // N and R have a button of their own
            else { at(0, NEAR, m.out, m.o + force, m.tilt + (to > from ? 0.4 : -0.4)); at(some(m.kind == GP ? 0.075 : 0.115, 0.2), NEAR, m.in, m.i + force, m.tilt - 1.0); }                      // pressed, let go
            const double wait = m.kind == GP ? 0.012 : 0.035; const double heavy = !away || to < 0 ? 9 : 0;                                                                   // from rest the dogs or clutch pack are felt, under way they hardly are
            at(wait, BOX, K_BOX, m.s + heavy * (m.kind == GP ? 0.4 : 1) + force, m.kind == GP ? 0.6 : -2.2); if (m.kind == GP) { at(wait + some(0.022, 0.2), BOX, K_BOX, m.s - 3, 1.2); at(wait - 0.004, BREATH, K_AIR, -56, 1.0, 0.05); }
            else { at(0.018, BOX, K_LIGHT, m.s - 3, 1.5); if (heavy) at(some(0.09, 0.2), BOX, K_BOX, m.s + 2, -2.5); }                                                      // the valves tick, then the clutch takes up
            break; }
        case ROCKER: case FOOT: case HOG: {                                                       // the drum turns one notch: a tick from the pawl, then the dogs
            const bool first = !away && into; const double dogs = m.i + (first ? turning ? 7 : 1.5 : to < from ? 1 : 0) + (turning ? 0 : -1.5) + force; at(0, NEAR, m.out, m.o - (first ? 0 : 2) + 0.6 * force, m.tilt + 1.0);
            if (into) { knock(some(0.038, 0.25), NEAR, m.in, dogs, m.tilt - (first ? 1.8 : 0), first ? 1.35 : 1); if (first && turning) at(some(0.062, 0.2), BOX, K_BOX, dogs - 7, m.tilt - 2); } else at(some(0.045, 0.2), NEAR, m.in, m.i - 6, m.tilt);
            at(some(0.16, 0.3), NEAR, m.side, m.s, m.tilt - 1); break; }                              // the lever comes back up against the boot
        case DETENT: case COLUMN: { const int steps = std::max(1, std::min(3, std::abs(to - from))); for (int k = 0; k < steps; ++k) at(some(0.075, 0.2) * k, NEAR, k + 1 == steps ? m.in : m.out, (k + 1 == steps ? m.i : m.o) + force, m.tilt); if (away != into || to < 0) at(some(0.16, 0.2), BOX, K_BOX, m.i - 5, -3); break; }
        default: {
            const double pull = to % 2 == 0 ? 0.8 : -0.4; scrapeTo = std::max(scrapeTo, now + (into ? in : 0.12)); scrape = m.scrape;                                           // second and fourth come towards you, against the seat side of the boot
            for (int k = 0; k < 3; ++k) at(0.007 * k + 0.004 * rng.uni(), NEAR, m.side, m.s - 13 + 4 * k + 2 * rng.bi(), m.tilt - 2.0);      // the hand takes hold and the play in the joints is taken up
            for (int k = 0; k < 2; ++k) if (rng.uni() < 0.75) at((into ? in : 0.05) + 0.12 + 0.22 * rng.uni(), NEAR, rng.uni() < 0.5 ? m.side : m.out, m.i - 17 + 5 * rng.bi(), m.tilt - 0.8 + 1.5 * rng.bi());      // and lets go again
            const double take = some(0.024, 0.3); if (away) { knock(take, NEAR, m.out, m.o + force, m.tilt); at(take + 0.012, BOX, K_BOX, m.o - 6, -1.5); } else at(take, NEAR, m.side, m.s, m.tilt);
            if (across) at(0.02 + (in - 0.02) * some(0.5, 0.2), NEAR, m.side, m.s + 2, m.tilt + 0.6);                                                                    // over to the other side of the gate
            if (into) { knock(in, NEAR, m.in, m.i + pull + force, m.tilt); at(in + 0.007, BOX, K_BOX, m.i - 5 + pull, -1.2); at(in + some(0.055, 0.3), NEAR, m.out, m.i - 13, m.tilt - 1);
                if (m.kind == GATE) at(in - some(0.022, 0.2), NEAR, K_IRON_IN, m.i - 5, 3.0);                                                                    // steel lever on steel plate, just before it is home
                if (to < 0) { at(0.02, NEAR, K_BUTTON, m.o - 3, -1); if (turning && old > 0.1) for (int k = 0; k < 4; ++k) at(in - 0.055 + 0.012 * k, BOX, K_BOX, m.i - 6 - k, 1.5); } }                  // the lock against reverse, and wheels that still turn a little
            else at(some(0.10, 0.2), NEAR, m.out, m.o - 9, m.tilt - 1);
            if (m.kind == LONG || m.kind == ROADRANGER || m.kind == DASH) { double t = (into ? in : 0.05) + 0.03, a = (into ? m.i : m.o) - 9; for (int k = 0; k < 4; ++k, a -= 3.5) { at(t, NEAR, m.side, a, m.tilt + 1); t += some(0.034, 0.25); } }                  // worn bushes, a long lever that shivers
            if (split && away && into && std::min(from, to) == split) { at(0, NEAR, K_BUTTON, m.o - 4, 0); const double t = 0.10; at(t, BREATH, K_AIR, -44, 0, 0.12); at(t + some(0.28, 0.15), BOX, K_IRON_IN, m.i - 2, -2.5); at(t + 0.31, BREATH, K_AIR, -50, 0.5, 0.08); }      // knob, air, and the range goes over behind you
            if (m.kind == ROADRANGER && into && to > 0) at(in - some(0.09, 0.2), BOX, K_ROD_OUT, m.i - 9, -1);                                                         // teeth feeling for one another
        } }
    }
    // it does not want to go in (reverse while rolling, no sync, broken box); teeth: how fast the wheels rub past each other, 0 when something simply blocks the lever
    void refuse(int, int to, double teethPerSecond = 0) {
        if (m.kind == NONE) return;
        const bool electric = m.kind == PADDLE || m.kind == CLICKER || m.kind == GP; if (electric) { at(0, NEAR, to < 0 ? K_BUTTON : m.out, m.o, to < 0 ? -1.5 : m.tilt); at(0.115, NEAR, to < 0 ? K_BUTTON : m.in, m.i, to < 0 ? -2 : m.tilt - 1); return; }     // the gearbox computer says no: only the paddle is heard
        at(0, NEAR, m.side, m.s, m.tilt); at(some(0.07, 0.2), NEAR, m.out, m.i - 1, m.tilt - 2.2); at(some(0.10, 0.2), BOX, K_BOX, m.i - 8, -3); if (teethPerSecond <= 0) at(some(0.24, 0.2), NEAR, m.out, m.i - 5, m.tilt - 2.2);
    }
    void hand(double x, bool latch = true) { if (hold == NOTHING) return; if (x > handTo) held = !latch; const double to = clampd(x, 0, 1); if (std::fabs(to - handTo) < 1e-6) return; const bool on = to > handTo; const double was = handTo; handTo = to;
        switch (hold) {
        case RATCHET: case UMBRELLA: if (on ? held && was < 0.05 : !held && to < 0.05) at(0, NEAR, K_BUTTON, -49, 0); break;      // the button is pressed to let it go, or before the pull by who only wants it for as long as he holds it
        case HYDRAULIC: if (on && was < 0.3 && to >= 0.3) { at(0, NEAR, K_BOX, -47, -1); at(0.05, NEAR, K_ROD_OUT, -46, -1); } else if (!on && was >= 0.3 && to < 0.3) at(0, NEAR, K_ROD_IN, -44, -0.5); break;
        case LINELOCK: if (on && was < 0.5 && to >= 0.5) { at(0, NEAR, K_BUTTON, -54, 0); at(0.02, BOX, K_BUTTON, -47, -1.5); } else if (!on && was >= 0.5 && to < 0.5) { at(0, NEAR, K_BUTTON, -58, 0); at(0.012, BOX, K_BUTTON, -49, -2); } break;
        case AIR: if (on && was < 0.5 && to >= 0.5) { at(0, NEAR, K_BUTTON, -46, -2); at(0.02, BREATH, K_AIR, -52, 1, 0.1); at(0.05, BREATH, K_AIR, -30, 0, 1); at(some(0.95, 0.15), NEAR, K_PADDLE, -55, -1.5); at(0.09, BOX, K_ROD_IN, -46, -2); } else if (!on && was >= 0.5 && to < 0.5) { at(0, NEAR, K_BUTTON, -47, -2); at(0.04, BREATH, K_AIR, -43, -1.5, 0.5); at(0.35, BOX, K_ROD_IN, -48, -3); } break;
        case BRAKELEVER: if (on && was < 0.5 && to >= 0.5) at(0, NEAR, K_LIGHT, -58, 1); else if (!on && was >= 0.5 && to < 0.5) at(0, NEAR, K_PADDLE, -60, -1.5); break;
        case MOTOR: if ((on && was < 0.5 && to >= 0.5) || (!on && was >= 0.5 && to < 0.5)) { at(0, NEAR, K_BUTTON, -58, -1); motorT = -0.06; motorOn = on; } break;
        default: break; }
    }
    void clutch(double x) { const double was = pedal; pedal = clampd(x, 0, 1); if (pedalWait > 0 || m.kind == NONE || m.kind == GP || m.kind == PADDLE || m.kind == CLICKER || open) return;
        if (was < 0.92 && pedal >= 0.92) { at(0, NEAR, K_LAND, -60, -2); pedalWait = 0.15; } else if (was > 0.06 && pedal <= 0.06) { at(0, NEAR, K_LAND, -57, -1.2); pedalWait = 0.15; } }
    void tick(double dt, int place) {
        mic = place; now += dt; pedalWait -= dt;
        for (int j = 0; j < n;) { if (q[j].t > now) { ++j; continue; } const Event e = q[j]; q[j] = q[--n]; (e.what == BOX ? box : e.what == BREATH ? breath : near).hit(KNOCKS[e.knock], e.energy, e.tilt, up, e.longer); }
        if (now < scrapeTo) { stick += (rng.uni() - stick) * std::min(1.0, dt * 45); if (rng.uni() < 420 * dt * stick * stick * 2) near.hit(KNOCKS[m.out], m.o - 21 + 5 * rng.bi() + 12 * std::log10(std::max(0.1, scrape)), -1.6, 0, 0.7); }      // the lever rubbing through its ball, the rubber, the grease: it sticks and slips
        if ((hold == RATCHET || hold == UMBRELLA) && handAt != handTo) {
            if (handTo > handAt) { if (rng.uni() < 130 * dt) near.hit(KNOCKS[K_ROD_OUT], -72 + loud + 4 * rng.bi(), 0.4, 0, 0.8);      // the cable tightening
                handAt = std::min(handTo, handAt + dt / 0.42 * pull * (1.35 - 0.75 * handAt) * (hold == UMBRELLA ? 0.7 : 1)); const int c = static_cast<int>(handAt * teeth + 1e-6); if (held) tooth = c; else if (c > tooth) { tooth = c; pull = 0.65 + 0.8 * rng.uni(); near.hit(KNOCKS[K_TOOTH], (hold == UMBRELLA ? -51 : -54) + loud + 4.0 * rng.bi() + 0.4 * c, tilt + 0.18 * c - 0.6 + 1.3 * rng.bi()); } }      // each tooth a little tighter than the last
            else { handAt = std::max(handTo, handAt - dt / 0.17); tooth = static_cast<int>(handAt * teeth + 1e-6); if (handAt <= 0) near.hit(KNOCKS[K_LAND], -48 + loud, -1.0); }      // with the button in the pawl is lifted: the lever falls without a click and lands on its rubber (rule 602)
        } else handAt = handTo;
        if (motorT > -1) { motorT += dt; if (motorT > motorLen + 0.12) { motorT = -9; } else if (motorT > 0) { const double x = motorT / motorLen, bite = motorOn ? smooth01((x - 0.55) / 0.45) : 1 - smooth01(x / 0.35); motorHz = (x > 1 ? 0 : 1) * (205 - 75 * bite) * std::min(1.0, motorT / 0.04 + 0.15); if (motorT < motorLen && motorT + dt >= motorLen) near.hit(KNOCKS[K_LIGHT], -56 + loud, 0); } }
    }
    double run() {
        double a = near.run(), b = box.run(), c = breath.run();
        if (motorT > 0 && motorT < motorLen + 0.1) {                                             // two small motors, one at each rear wheel, wind the brake on; they labour as it bites
            shiver += (rng.bi() - shiver) * 0.006; const double g = std::min(1.0, motorT / 0.05) * (motorT > motorLen ? std::max(0.0, 1 - (motorT - motorLen) / 0.03) : 1); phM += motorHz * (1 + 1.1 * shiver) / RATE; phM -= std::floor(phM); phG += motorHz * (1.031 - 0.9 * shiver) / RATE; phG -= std::floor(phG);
            const double p = 2 * PI * phM, r = 2 * PI * phG, z = std::sin(p) + 0.6 * std::sin(2 * p + 1) + 0.45 * std::sin(3 * r) + 0.30 * std::sin(7 * p) + 0.22 * std::sin(8 * r + 1), brush = rng.bi() * (0.7 + 0.5 * std::sin(p) + 0.4 * std::sin(2 * r)) * (1 + 7 * shiver); b += (0.30 * z + whirr.run(0.5 * z + 4.2 * brush)) * 0.0085 * g; }
        if (a == 0 && b == 0 && c == 0) return 0;
        if (mic == 2) return inside * (a + 0.8 * b + (open ? 1 : 0.8) * c);                       // in the seat
        if (mic == 1) return 0.10 * a + 0.8 * b + 0.8 * c;                                        // beside the engine: hardly the lever, but the gearbox end of it
        const double far = m.far * volumeOut(); return far * (open ? a + b : wall.lp(a + 2.2 * b)) + (hold == AIR ? 0.9 : 0.5) * c;                 // behind the car only the gearbox and the air
    }
    double volumeOut() const { return 1; }
};
