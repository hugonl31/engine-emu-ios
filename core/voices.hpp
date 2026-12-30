// What a car says for itself: the starter, switching the power on and off, and old trim that rattles.
// All computed. Which voice a car gets comes from its sheet (data/cars.sheet.json); numbers that are
// still missing there (-1) are filled in from year and body.
#pragma once
#include "gen/sheets.inc"
#include "knock.hpp"

// What a real starter of this kind sounds like outside, in numbers: how loud each sixth of an octave from 100 Hz to
// 6400 Hz gets at the top of a chuck, how far it drops between chucks, and the few tones that stand out of the roar.
// Written by core/check/pair.py, which measures real starts and turns these until ours measures the same.
struct Print { const char* name; double ref, bend, climb, climbT, every, sharp, knock, loose, width, grow, haze, soft, hold, bright, lift, tilt; int own, lines; double hz[8], dB[8]; double L[37], D[37]; };
#include "prints.inc"
static int TRY_AT = 0;
// For the sound tests only (keys 68 and 69): changes one measured number before a car is loaded, so that a fit need not build anew for every try. car * 1000 + place.
inline void tryPrint(int at, float v) {
    const int car = at / 1000, k = at % 1000; if (car < 0 || car >= static_cast<int>(sizeof(PRINT_OF))) return;
    if (k < 15) { AFTER[car][k] = v; return; } if (k >= 20 && k < 26) { TEXTURE[car][k - 20] = v; return; } if (PRINT_OF[car] < 0) return;
    Print& p = PRINTS[PRINT_OF[car]]; double* const one[] = {&p.ref, &p.bend, &p.climb, &p.climbT, &p.every, &p.sharp, &p.knock, &p.loose, &p.width, &p.grow, &p.haze, &p.soft, &p.hold, &p.bright, &p.lift, &p.tilt};
    if (k >= 30 && k < 46) *one[k - 30] = v; else if (k == 46) p.own = static_cast<int>(v); else if (k >= 100 && k < 137) p.L[k - 100] = v; else if (k >= 200 && k < 237) p.D[k - 200] = v; else if (k >= 310 && k < 318) p.dB[k - 310] = v;
}

namespace car {
using G = Sheet_gearbox; using S = Sheet_starter; using P = Sheet_poweron; using B = Sheet_body; using D = Sheet_drive;
enum Type { CAR, MUSCLE, EXOTIC, DRAG, GP, RALLY, BIKE, TRUCK, VAN, PROTO, PLANE, JOKE };
// The sheet's class is not in the C++ table, but the other columns give it away.
inline Type type(const Sheet& s, double litres) {
    if (s.drive == D::s_prop) return PLANE;
    if (s.starter == S::s_external) return GP;
    if (s.starter == S::s_heavy) return TRUCK;
    if (s.body == B::s_open) return litres < 0.15 ? JOKE : BIKE;
    if (s.poweron == P::s_race) return s.body == B::s_half ? (s.year < 1975 ? DRAG : PROTO) : RALLY;
    if ((s.starter == S::s_direct6v && litres > 1) || (s.starter == S::s_direct && s.poweron == P::s_click && s.cda > 1)) return VAN;
    if (s.poweron == P::s_luxury) return EXOTIC;
    return litres > 5 ? MUSCLE : CAR;
}
inline double old(const Sheet& s) { return clampd((2005 - s.year) / 40, 0, 1); }                 // 0: this century, 1: the 1960s and before
// A road car without a roof: a cabin, a windscreen and the sky. The race cars and aircraft with an open or bare cockpit are something else.
inline bool roadster(const Sheet& s) { return s.body == B::s_half && s.poweron != P::s_race && s.drive != D::s_prop; }
inline double seal(const Sheet& s) { return s.seal >= 0 ? s.seal : clampd(0.08 + 0.80 * old(s) + (s.poweron == P::s_race ? 0.25 : 0), 0, 1); }
inline double gutters(const Sheet& s) { return s.gutters >= 0 ? s.gutters : clampd(0.10 + 0.70 * old(s) + (s.starter == S::s_heavy ? 0.45 : 0), 0, 1); }
inline double rattle(const Sheet& s) { return s.body == B::s_open ? 0 : s.rattle >= 0 ? s.rattle : clampd(0.04 + 0.62 * old(s) + (s.poweron == P::s_race || s.starter == S::s_heavy ? 0.22 : 0), 0, 1); }
inline double tyre(const Sheet& s, Type t) {
    if (s.tyre_mm > 0 && t != TRUCK) return s.tyre_mm;                                              // a truck's number is all its tyres together
    static const double w[] = {225, 265, 315, 400, 365, 225, 180, 295, 165, 350, 300, 60}; return w[t];
}
}

// ---- small parts ------------------------------------------------------------------------------------
// Everything is written to two places: `in`, what only the people inside hear, and `out`, what the outside hears too.
struct Bus { double in = 0, out = 0, stay = 0; };      // stay: what runs in the cabin as long as the power is on (blower, pumps); heard in the cabin only (RULES 140)

struct Notes {                                                                          // struck or beeping tones
    static constexpr int N = 28; struct T { double re = 0, im = 0, c = 0, s = 0, hold = 0, k = 1, up = 1, g = 0; bool out = false; int left = 0; } t[N]; int next = 0, live = 0;
    // hold: seconds at full level before it fades; tau: fade; rise: seconds to come up
    void add(double hz, double amp, double tau, bool out = false, double hold = 0, double rise = 0.002) {
        if (hz <= 20 || hz > RATE * 0.42) return;
        int j = next; for (int i = 0; i < N; ++i) if (t[(next + i) % N].left <= 0) { j = (next + i) % N; break; }
        next = (j + 1) % N; T& x = t[j]; if (x.left > 0) --live;
        const double w = 2 * PI * hz / RATE; x.re = 0; x.im = amp; x.c = std::cos(w); x.s = std::sin(w); x.hold = hold * RATE; x.k = std::exp(-1 / (tau * RATE)); x.up = 1 / (rise * RATE); x.g = 0; x.out = out;
        x.left = static_cast<int>((hold + tau * 7) * RATE); ++live;
    }
    void damp() { const double k = std::exp(-1 / (0.018 * RATE)); for (auto& x : t) if (x.left > 0) { x.hold = 0; x.k = std::min(x.k, k); x.left = std::min(x.left, static_cast<int>(0.13 * RATE)); } }      // a hand laid on the bell
    void run(Bus& b) {
        if (live <= 0) return;
        for (auto& x : t) if (x.left > 0) {
            double a = x.re * x.c + x.im * x.s, i = x.im * x.c - x.re * x.s; if (x.hold > 0) x.hold -= 1; else { a *= x.k; i *= x.k; }
            x.re = a; x.im = i; x.g = std::min(1.0, x.g + x.up); (x.out ? b.out : b.in) += a * x.g; if (--x.left <= 0) --live;
        }
    }
};
struct Taps {                                                                           // clicks, clacks, rattling trim
    static constexpr int N = 14; struct T { Biquad f; double a = 0, k = 0; bool out = false; } t[N]; int next = 0, live = 0;
    void add(double hz, double q, double amp, double tau, bool out = false) {
        T& x = t[next]; next = (next + 1) % N; if (x.a <= 0) ++live; x.f = Biquad(); x.f.bandpass(clampd(hz, 40, RATE * 0.4), q, RATE); x.a = amp * std::sqrt(q) * 1.4; x.k = std::exp(-1 / (tau * RATE)); x.out = out;
    }
    void run(Rng& r, Bus& b) {
        if (live <= 0) return;
        for (auto& x : t) if (x.a > 0) { const double y = x.f.run(r.bi() * x.a); x.a *= x.k; (x.out ? b.out : b.in) += y; if (x.a < 1e-5) { x.a = 0; --live; } }
    }
};

// ---- the starter ------------------------------------------------------------------------------------
// A small motor drives a pinion of about ten teeth, that drives the ring round the flywheel. What you hear is
// - the teeth of that ring: ring teeth x turns of the crank per second (a V8 with 153 teeth at 200 rpm: 510 Hz),
// - in newer starters the reduction gear inside: the motor turns about four times for one turn of the pinion,
// - the armature itself, a growl in old direct-drive motors that turn slowly and are heavy,
// - every compression stroke, which slows the lot down: ruh-ruh-ruh.
struct Starter {
    struct Make { double rpm, ring, pinion, reduce, sun, mesh, whine, growl, brush, lowHz, highHz, sag, clunk, clunkHz, down, level; };
    static const Make& make(Sheet_starter s) {
        //                          crank ring  pin red  sun  mesh whine growl brush low   high  sag  clunk Hz    down  level
        static const Make k[10] = {{230, 132,  9, 4.0, 11, .50, .60, .10, .16,  820, 2300, .12, .55,  720, .10, .90},      // reduction gear, since about 1985
                                  {190, 153,  9, 1.0,  0, .95, .00, .55, .30,  520, 1450, .20, 1.0,  430, .34, 1.15},     // direct drive: the old groan
                                  {120, 109,  9, 1.0,  0, .75, .00, .80, .34,  390, 1050, .30, .80,  360, .30, 1.00},     // 6 volt: slow, tired
                                  {220, 135, 10, 4.2, 11, .62, .34, .26, .24,  640, 1900, .24, .85,  520, .12, 1.10},     // diesel car: high compression
                                  {160, 118, 12, 3.6, 13, .90, .30, .60, .30,  300,  980, .20, 1.5,  210, .20, 1.25},     // truck
                                  {450,  92, 24, 2.0, 21, .40, .95, .12, .22, 1250, 3400, .04, .50, 1150, .55, 1.50},     // Grand Prix: a big motor on a shaft pushed into the gearbox
                                  {420,  46, 22, 1.0,  0, .45, .00, .00, .12,  900, 2600, .30, .70,  980, .05, .75},      // kick lever: ratchet and gears, one stroke at a time
                                  { 70, 140, 14, 1.0,  0, .45, .55, .25, .16,  330, 1700, .10, 1.4,  240, .60, 1.05},     // inertia: a small flywheel wound up first
                                  { 60, 168, 12, 3.0, 15, .70, .30, .50, .22,  280, 1300, .12, 1.2,  260, .40, 1.15},     // aircraft electric
                                  {480, 100, 30, 1.0,  0, .30, .00, .15, .10,  420, 1300, .02, .06,  500, .12, .14}};     // the generator, always on the engine's gears: next to nothing to hear
        return k[static_cast<int>(s)];
    }
    Make k = make(Sheet_starter::s_reduction); Sheet_starter what = Sheet_starter::s_reduction; double ring = 132, pulses = 4, sag = 0.1, gear = 1; bool bike = false, soften = false;
    bool on = false; double env = 0, motor = 0, crank = 0, load = 0, wound = 0, windTo = 0, stroke = 0, strokeT = 0, phC = 0, phR = 0, phM = 0, phA = 0, phW = 0, wob = 0; int lastTooth = 0;
    Rng rng{0x3C6EF372u}; Biquad low, high; OnePole soft, wobble, grit;
    void fit(const Sheet& s, const EngineSpec& e) {
        *this = Starter(); what = s.starter; k = make(what); const car::Type t = car::type(s, e.litres); bike = t == car::BIKE || t == car::JOKE;
        const int n = static_cast<int>(e.kind == CORE::Kind::Rotary ? e.cyl.size() / 3 : e.cyl.size());
        pulses = e.kind == CORE::Kind::FourStroke ? n / 2.0 : n;                                                   // squeezes per turn of the crank
        ring = k.ring; gear = 1; if (what == Sheet_starter::s_direct && e.litres < 5) ring = 130;       // small flywheels, as on a 12 V Volkswagen
        if (what == Sheet_starter::s_reduction) {
            if (bike) { ring = e.litres > 1.4 ? 102 : 66; k.reduce = 5; k.level *= 0.85; k.lowHz *= e.litres > 1.4 ? 0.9 : 1.45; k.highHz *= e.litres > 1.4 ? 0.9 : 1.35; k.clunk *= e.litres > 1.4 ? 1.5 : 0.5; }
            else ring = e.litres > 5 && s.gearbox == Sheet_gearbox::s_manual ? 168 : std::round(118 + 5 * e.litres);
        }
        if (what == Sheet_starter::s_reduction && !bike) {                                                    // the same idea, built differently in each part of the world (my judgement, no source)
            if (t == car::MUSCLE) { k.sun = 9; k.reduce = 3.6; k.growl = 0.30; k.whine = 0.45; k.lowHz *= 0.85; k.highHz *= 0.8; k.clunk *= 1.4; k.level *= 1.1; }            // big and low
            else if (t == car::EXOTIC) { k.sun = 13; k.reduce = 4.6; k.whine = 0.95; k.mesh = 0.38; k.growl = 0.05; k.highHz *= 1.35; k.down = 0.16; }                   // small, fast, singing
            else if (s.poweron == Sheet_poweron::s_chime) { k.sun = 11; k.reduce = 4.4; k.whine = 0.75; k.mesh = 0.42; k.brush = 0.10; k.lowHz *= 1.15; k.highHz *= 1.15; k.clunk *= 0.7; }   // light and clean
            else { k.sun = 10; k.reduce = 4.0; k.growl = 0.18 + 0.2 * car::old(s); k.brush = 0.22; k.lowHz *= 0.95; }                                                  // sturdy, a bit rough
        }
        const double body = std::pow(2.5 / clampd(e.litres, 0.6, 30), 0.12);                                  // a bigger housing rings lower
        k.lowHz *= body; k.highHz *= body; sag = k.sag * clampd(std::pow(4 / std::max(1.0, pulses * 2), 0.8), 0.25, 2.2);     // few cylinders: each one is felt
        low.bandpass(k.lowHz, 1.3, RATE); high.bandpass(k.highHz, 1.6, RATE); soft.set(k.reduce > 1 ? 7000 : 3600, RATE); wobble.set(9, RATE); grit.set(420, RATE);
    }
    void wind() { if (what == Sheet_starter::s_inertia) windTo = 1; }
    void stop() { windTo = 0; }
    // once per millisecond. turning: the key is held and the engine has not caught; omega: the crank, rad/s
    void tick(double dt, bool turning, double omega, Taps& taps, Notes& notes) {
        if (what == Sheet_starter::s_kick) {                                                 // a stroke is finished even when the engine catches at once
            if (turning && !on) strokeT = 0;
            if (!turning && on && strokeT < 0.34) turning = true;
        }
        omega = std::min(omega, 48.0);                                                          // the pinion lets go when the engine outruns it
        if (turning && !on) clack(taps, notes, 1);
        if (!turning && on) { clack(taps, notes, soften ? 0.14 : 0.45); if (what != Sheet_starter::s_kick) taps.add(k.clunkHz * 2.6, 3, (soften ? 0.016 : 0.05) * k.clunk, 0.02, true); }
        on = turning; crank = omega;
        const double to = omega * k.reduce * ring / k.pinion;
        if (on) { motor += (to - motor) * std::min(1.0, dt * 45); env = std::min(1.0, env + dt / 0.03); }
        else { motor -= motor * std::min(1.0, dt / k.down); env -= env * std::min(1.0, dt / (k.down * 0.8)); if (env < 1e-4) env = 0; }          // free of the engine it runs down
        if (what == Sheet_starter::s_inertia) { if (on) wound = std::max(0.25, wound - dt * 0.16); else wound += (windTo - wound) * std::min(1.0, dt / (windTo > wound ? 2.6 : 5)); if (on) windTo = 0.25; }
        if (what == Sheet_starter::s_kick) {                                                 // half a second down, a moment to come back up
            if (on) { strokeT += dt; if (strokeT > 0.72) { strokeT = 0; clack(taps, notes, 0.8); } stroke = strokeT < 0.34 ? std::sin(PI * strokeT / 0.34) : 0; } else stroke = 0;
        }
    }
    void clack(Taps& taps, Notes& notes, double x) {
        const double a = 0.16 * k.clunk * x; taps.add(k.clunkHz, 2.2, a, 0.016, true); taps.add(k.clunkHz * 3.1, 3, a * 0.6, 0.007, true); notes.add(k.clunkHz * (soften ? 1.45 : 0.42), a * (soften ? 0.35 : 0.7), soften ? 0.014 : 0.03, true);
        if (k.ring > 90 && !bike) notes.add(k.clunkHz * (soften ? 1.9 : 2.9), a * (soften ? 0.10 : 0.16), soften ? 0.018 : 0.10, true);                               // the ring gear sings after it
    }
    double run() {
        double y = 0;
        if (wound > 0.004) { phW += (260 + 1900 * wound) / RATE; if (phW > 1) phW -= 1; y += (std::sin(2 * PI * phW) + 0.35 * std::sin(4 * PI * phW)) * 0.030 * wound * wound; }
        if (env <= 0) return y;
        const double n = rng.bi(); phC += crank * pulses / RATE; if (phC > 2 * PI) phC -= 2 * PI * std::floor(phC / (2 * PI));
        const double c = 0.5 - 0.5 * std::cos(phC); load = c * c; wob = wobble.lp(n);                                 // the squeeze comes late and sharp
        const double slow = 1 - sag * (load - 0.35) + 0.9 * wob, m = motor * slow, pin = m / k.reduce;              // rad/s of motor and pinion
        phR += pin * k.pinion / RATE; phA += m / RATE; if (phR > 2 * PI) phR -= 2 * PI * std::floor(phR / (2 * PI)); if (phA > 2 * PI) phA -= 2 * PI * std::floor(phA / (2 * PI));
        const double push = on ? 0.55 + 0.75 * load : 0.30, eccentric = 1 + 0.22 * std::sin(phA / 1.0) + 0.6 * grit.lp(n);
        double x = k.mesh * push * eccentric * (std::sin(phR) + 0.62 * std::sin(2 * phR + 0.5) + 0.40 * std::sin(3 * phR + 1.2) + 0.2 * std::sin(5 * phR));
        if (k.whine > 0 && k.sun > 0) { phM += m * k.sun / RATE; if (phM > 2 * PI) phM -= 2 * PI * std::floor(phM / (2 * PI)); x += k.whine * (0.6 + 0.4 * push) * (std::sin(phM) + 0.3 * std::sin(2 * phM + 0.7)); }
        x += k.growl * push * (std::sin(phA) * 0.9 + std::sin(2 * phA + 0.4) + 0.7 * std::sin(4 * phA + 1)) + k.brush * n * push * (0.7 + 0.5 * std::sin(phA));
        if (what == Sheet_starter::s_kick) x *= 1.6 * stroke;
        x = soft.lp(x); y += (0.30 * x + low.run(x) + 0.75 * high.run(x)) * 0.052 * k.level * env * clampd(motor / 20, 0, 1);
        return y;
    }
};

// ---- wrrRUH, wrrRUH, wrrRUH ------------------------------------------------------------------------------
// One electric motor that sings through the whole start. Its tones are all tied to one angle: the slow shaft of the
// pinion, the teeth of the ring round the flywheel, and in geared starters a high line from the small gear inside.
// Each squeeze of the engine holds the motor back: all tones bend down together and get louder, then swoop up again.
// That bend is the chuck. It follows the crank of the simulated engine, cylinder by cylinder. A breath of air and a
// soft push on the mounts lie far below it; there is no thump and no burst of noise.
struct Chucks {
    static constexpr int F = 3, H = 24; static constexpr int HN[F] = {24, 18, 5};               // shaft, ring, high line: number of partials
    bool used = false, on = false, let = false; double pulses = 2, bend = 0.3, depth = 10, rough = 0.2, whirl = 0, nominal = 24, level = 1, down = 0.1; int cyls = 4, weak = 2, part = 0, like = 0;
    double mul[F] = {14, 130, 455}, weight[F] = {1, 1, 0}, gain[3] = {1, 1, 1}, amp[F][H] = {}, cur[F][H] = {}, ph[F] = {};
    Rng rng{0x5BE0CD19u}; Biquad air, brush; OnePole flutter, shake, swell, airLp;
    double mean = 0, hi = 0, lo = 0, strain = 0, pitch = 1, clock = 0, each = 0, hit = 1, fade = 0, coast = 0, push = 0, pushPh = 0, breath = 0, since = 1, turns1 = 1, lag = 0, relief = 1; int count = 0, mic = 0;
    // How loud a tone is by its height, dB, in thirds of an octave from 63 Hz. Fitted to levels measured on three real starters.
    static double curve(double hz, int mic, int like) {
        static const double t[4][21] = {
            {-13.4, -13.0, -20.6, -27.2, -24.9, -15.5, -13.0, -25.5, -17.2, -10.6, -10.4, -6.0, -6.8, -2.5, -0.6, -5.6, -7.9, -11.8, -14.5, -14.0, -15.8},                 // a car, outside
            {-17.1, -10.4, -8.2, -12.7, -17.2, -42.0, 3.1, 0.0, -9.6, -15.2, -16.3, -13.8, -20.5, -16.2, -12.9, -22.4, -27.2, -30.4, -35.0, -39.5, -48.0},                      // a car, inside
            {-47.2, -37.2, -28.8, -32.8, -34.7, -26.3, -24.1, -11.6, -17.7, -23.3, -24.7, -18.8, -3.3, -6.0, -9.1, -1.3, -6.5, -6.4, -7.8, -9.6, -11.6},                 // a motorcycle
            {-16, -15, -14, -13, -12, -10, -8, -5, -2, 0, 0, -1, -3, -6, -9, -12, -15, -18, -22, -26, -30}};                 // a Grand Prix car's external starter
        const double x = clampd(std::log2(std::max(20.0, hz) / 63) * 3, 0, 19.99); const int i = static_cast<int>(x); const double* r = t[like == 0 && mic == 2 ? 1 : like]; const double y = r[i] + (r[i + 1] - r[i]) * (x - i);
        return like >= 2 && mic == 2 ? y - std::max(0.0, x - 12) * 1.5 + std::max(0.0, 8 - x) : y;
    }
    void set(double rps, double bent, double strain) {                                                       // the loudness of every partial at this pitch
        // uneven on purpose, as slots and teeth are: strong and weak partials keep the lines apart
        static const double shape[F][8] = {{1.0, 0.8, 1.0, 0.5, 0.35, 0.5, 0.22, 0.3}, {1.0, 0.9, 0.5, 1.1, 0.4, 0.75, 0.3, 0.55}, {1.25, 1.0, 0.8, 0.7, 0.6}};
        // Above 400 Hz the tones swell with the strain; the hum of the body below 250 Hz hardly does, so it never thumps.
        const double gdB = -depth * (mic == 2 && depth < 14 ? 0.75 : 1) * (1 - strain), lowdB = -std::min(depth, 3.5) * (1 - strain);
        for (int f = 0; f < F; ++f) for (int h = 0; h < HN[f]; ++h) {
            const double hz = rps * bent * mul[f] * (h + 1), rest = rps * mul[f] * (h + 1), up = smooth01((rest - 250) / 150);
            amp[f][h] = hz > 11000 ? 0 : weight[f] * shape[f][h & 7] * (f == 0 && h > 7 ? 0.7 : 1) * std::pow(10, (curve(rest + (hz - rest) * 0.5 * up, mic, like) + lowdB + (gdB - lowdB) * up) / 20);
        }
    }
    void fit(const Sheet& sh, const EngineSpec& e, const Starter& st, int index) {
        const int keep = part; *this = Chucks(); part = keep; const car::Type t = car::type(sh, e.litres); using K = Sheet_starter;
        used = st.what != K::s_inertia && st.what != K::s_aircraft && st.what != K::s_generator && !(st.what == K::s_kick && e.litres < 0.08); if (!used) return;                  // the simulated kick start turns the dirt bike steadily, as an electric one would
        const bool bike = t == car::BIKE; like = st.what == K::s_external ? 3 : bike ? 2 : 0; whirl = like == 3 ? 1 : 0;
        pulses = st.pulses; cyls = std::max(1, static_cast<int>(e.cyl.size())); weak = (static_cast<int>(sh.year) * 7 + cyls) % cyls; level = st.k.level; down = st.k.down;
        bend = whirl > 0 ? 0.03 : bike ? (pulses <= 1 ? 0.24 : 0.14) : pulses <= 2 ? 0.25 : pulses <= 3 ? (st.what == K::s_heavy ? 0.30 : 0.22) : pulses <= 4 ? 0.16 : 0.10; depth = whirl > 0 ? 3 : pulses <= 1 ? 18 : bike ? 16 : pulses <= 4 ? 10.5 : 9.5;
        const double ring = bike && st.what == K::s_kick ? 66 : st.ring; mul[1] = ring; mul[0] = ring / (bike ? 7 : st.k.pinion > 14 ? 14 : st.k.pinion);
        double high = 0;                                                                          // where the high line lies, in teeth of the ring; my choice within what was measured, a little different everywhere
        switch (st.what) {
            case K::s_direct: case K::s_direct6v: weight[0] = 1.15; weight[1] = 1.1; rough = 0.32; break;
            case K::s_diesel: high = 3.31; weight[1] = 0.65; weight[2] = 1.1; rough = 0.24; break;
            case K::s_heavy: high = 3.87; weight[0] = 1.3; weight[1] = 0.95; weight[2] = 0.65; rough = 0.34; break;
            case K::s_external: high = 3.28; weight[1] = 0.8; weight[2] = 0.8; rough = 0.12; break;
            default: high = bike ? (e.litres > 1.4 ? 2.62 : 3.12) : t == car::MUSCLE ? 2.43 : t == car::EXOTIC ? 3.72 : sh.poweron == Sheet_poweron::s_chime ? 3.44 : 3.13; weight[1] = t == car::MUSCLE ? 0.6 : 0.42; weight[2] = 1.3; rough = 0.15;
        }
        mul[2] = ring * high; if (high == 0) weight[2] = 0;
        static const double turns[10] = {230, 190, 190, 220, 170, 420, 350, 70, 60, 480}; nominal = (bike ? 330 : turns[static_cast<int>(st.what)]) * PI / 30;
        const double to[3] = {whirl > 0 ? 0.052 : 0.036 * level, whirl > 0 ? 0.060 : 0.050 * level, whirl > 0 ? 0.040 : 0.034 * level};
        for (int m = 0; m < 3; ++m) { mic = m; double sum = 0; for (int i = 0; i < 16; ++i) { const double x = 0.5 - 0.5 * std::cos(2 * PI * i / 16); set(nominal * 0.8 / (2 * PI), 1 + bend * 0.4 - bend * x, x); for (auto& r : amp) for (double v : r) sum += v * v / 32; } gain[m] = to[m] / std::sqrt(sum); }
        for (auto& r : amp) for (double& v : r) v = 0;
        if (index >= 0 && index < static_cast<int>(sizeof(PRINT_OF)) && PRINT_OF[index] >= 0) { imitate(&PRINTS[PRINT_OF[index]]); bend = like1->bend; }
        air.bandpass(720, 0.9, RATE); airLp.set(1800, RATE); flutter.set(6, RATE); shake.set(45, RATE); for (auto& f : dull) f.set(4200, RATE); brush.bandpass(1450, 0.45, RATE); swell.set(4, 1000);
    }
    // once per millisecond; cyl: the cylinder that is being squeezed right now, or -1
    void tick(double dt, bool turning, double omega, bool firing, int cyl, int at) {
        mic = at; if (!used) return;
        if (turning && !on) { on = true; let = false; count = 0; clock = 0; mean = omega; hi = lo = mean; strain = like1 ? 0 : 0.3; each = 0; hit = like1 ? 0.7 : 1; turns1 = like1 && like1->own ? 0.45 : 1; pace = like1 ? 2 * PI * like1->ref : 0; coast = relief = 1; }
        if (!turning && on) { on = false; let = true; }
        if (!on || let) {                                                                       // off the ring it whirrs free for a moment and runs down
            if (coast > 0) { coast = std::max(0.0, coast - dt / (down * 2.2)); pitch = 0.45 + 0.75 * coast; strain -= strain * dt / 0.02; if (like1) shapePrint(); else set(mean / (2 * PI), pitch, strain); }
            push -= push * dt / 0.03; breath -= breath * dt / 0.03; fade += (0.55 * coast * coast - fade) * std::min(1.0, dt / 0.012); return;
        }
        clock += dt; if (firing && omega > std::max(mean, hi) * 1.25 && omega > nominal * 0.6) { let = true; return; }
        mean += (omega - mean) * std::min(1.0, dt / (omega > hi ? 0.04 : 0.25)); hi = std::max(omega, hi - (hi - mean) * dt / 0.5); lo = std::min(omega, lo + (mean - lo) * dt / 0.5);
        since += dt * mean / (2 * PI) * pulses; if (cyl >= 0) { since = 0; ++count; each = std::sin(cyl * 2.4 + weak); if (like1 && like1->own) hit = 1; else { hit = (cyl == weak ? 0.74 : 1) * (1 + 0.07 * rng.bi()); if (pulses >= 4 && cyl % static_cast<int>(pulses) == 0) hit *= 1.12; } if (like1) hit *= (count % 2 ? 1 : 1 - like1->every) * (1 - like1->loose * rng.uni()); }
        // Where the simulated crank turns too steadily to show its squeezes (the kick start), they follow from the angle instead.
        const double calm = 1 - smooth01((hi - lo) / (0.06 * mean + 0.1)), angle = std::exp(-std::pow((since - 0.22) / 0.16, 2));
        const double x = clampd((omega - lo) / std::max(0.04 * mean + 0.3, hi - lo), 0, 1), wish = clampd((1 - x + (angle - 1 + x) * calm) * hit * (count <= 1 ? 1.2 : 1), 0, 1.25);
        if (like1) {                                                                        // each squeeze as it comes round, clear from the very first
            if (!like1->own) {
                turns1 += dt * omega / (2 * PI) * pulses; if (cyl >= 0) turns1 = 0; const double at = std::min(std::abs(turns1 - 0.24), std::abs(turns1 - 1.24)), w = count ? std::exp(-std::pow(at / like1->width, 2)) : std::exp(-std::pow((clock - 0.07) / 0.05, 2));      // before the crank moves the motor leans on it once
                relief += ((firing ? 0.3 : 1) - relief) * std::min(1.0, dt / 0.03); strain += (clampd(w * hit * relief, 0, 1.2) - strain) * std::min(1.0, dt / 0.006);      // relief: as soon as it fires, the engine turns itself
            } else {
                // the beat is the motor's own, for a motor has weight: the crank only pulls at it, or its jerks would make every chuck another length
                const double least = (clock < 0.35 ? 0.97 : 0.4) * 2 * PI * like1->ref; pace += (std::max(omega, least) - pace) * std::min(1.0, dt / 0.11); if (clock > 0.03) turns1 += dt * pace / (2 * PI) * pulses; if (turns1 >= 1.6) turns1 -= 1;
                if (cyl >= 0 && omega > least) { const double e = turns1 - std::floor(turns1 + 0.5); turns1 -= 0.12 * e; }      // it is up to speed at once; the simulated crank takes its time
                const auto hump = [&](double d) { return std::exp(-std::pow(d / (2 * like1->width * (d < 0 ? like1->tilt : 1 - like1->tilt)), 2)); }; const double lean = std::exp(-std::pow((clock - 0.07) / 0.05, 2)), w = clock > 0.09 ? std::max({hump(turns1 - 0.24), hump(turns1 - 1.24), hump(turns1 + 0.76), lean}) : lean;      // before the crank moves the motor leans on it once
                relief += ((firing ? 0.65 : 1) - relief) * std::min(1.0, dt / 0.03); strain += (clampd(w * hit * relief, 0, 1.2) - strain) * std::min(1.0, dt / 0.006);      // relief: as soon as it fires, the engine turns itself
            }
        } else strain += (wish - strain) * std::min(1.0, dt / 0.013);                                      // never sudden: a motor has weight
        const double sway = whirl > 0 ? 16 * swell.lp(rng.bi()) : 0; lag += (strain - lag) * std::min(1.0, dt * std::max(3.0, omega / (2 * PI) * pulses) / 0.22);      // the motor slows as long as the load lasts: its pitch slides down through the chuck and climbs back after it
        pitch = (1 + 0.42 * bend - bend * (like1 ? 1.5 * lag : strain)) * (1 + 0.02 * each * strain); if (like1) shapePrint(); else set(mean / (2 * PI), pitch, clampd(strain + sway, 0, 1.3));
        const double turned = like1 ? smooth01((clock - 0.004) / 0.012) : smooth01(mean / nominal / 0.35); fade += (turned - fade) * std::min(1.0, dt / 0.030); breath += (strain - breath) * std::min(1.0, dt / 0.030); push += (strain * strain - push) * std::min(1.0, dt / 0.035);
    }
    // ---- after a real one ----
    double pace = 0, is = 0, should = 0, usual = 0, want = 0; const Print* like1 = nullptr; Biquad bank[37]; double bankTo[37] = {}, bankAt[37] = {}, bankK[37] = {}, lineTo[8] = {}, lineAt[8] = {}, linePh[8] = {}, lineHz[8] = {};
    static double hzOf(int b) { return 100 * std::pow(2.0, b / 6.0); }
    double seat(double hz) const { return mic == 2 ? (hz < 400 ? 2 : -7.5 * std::log2(hz / 400)) : mic == 1 ? 3 : 0; }                // what the cabin leaves of it; from the level difference between a recording outside and one inside
    void imitate(const Print* p) {
        like1 = p; if (!p) return; for (int b = 0; b < 37; ++b) { bank[b].bandpass(hzOf(b), 8.6, RATE); bankK[b] = std::sqrt(3.0 * 8.6 * RATE / (PI * hzOf(b))); }
    }
    void shapePrint() {                                                                       // every millisecond
        const Print& p = *like1; const double s = std::pow(clampd(strain, 0, 1.25), p.sharp), t = clampd(clock / std::max(0.05, p.climbT), 0, 1), up = 1 - (1 - p.climb) * std::pow(1 - t, 1.5), turned = p.climb < 1 ? 0 : clampd((clock - 0.4) / 0.5, 0, 1), rate = up * (1 + 0.4 * (mean / (2 * PI) / p.ref - 1) * turned) * (0.45 + 0.55 * (on && !let ? 1 : coast));      // the motor itself is up to speed long before the engine is
        const double since2 = clock - p.knock, tap = on && p.knock > 0 && since2 > 0 ? 1.6 * std::exp(-since2 / 0.012) : 0;                              // the pinion slides home a moment after the solenoid
        const double swellUp = std::pow(10, p.grow * (clampd(clock / 0.9, 0, 1) - 0.6) / 20);
        for (int b = 0; b < 37; ++b) bankTo[b] = p.L[b] < -89 ? 0 : swellUp * (std::pow(10, (p.L[b] - p.D[b] * (1 - s) + seat(hzOf(b))) / 20) + (hzOf(b) < 300 ? 0 : tap * std::pow(10, (p.L[b] + seat(hzOf(b))) / 20))) * bankK[b];
        want = 0; for (int b = 0; b < 37; ++b) { const double q = bankTo[b] / bankK[b]; want += q * q; }
        for (int i = 0; i < p.lines; ++i) { lineHz[i] = p.hz[i] * rate * pitch; const int b = static_cast<int>(clampd(std::log2(std::max(100.0, lineHz[i]) / 100) * 6 + 0.5, 0, 36)); lineTo[i] = swellUp * std::pow(10, (p.dB[i] + 3 - std::min(p.hold, p.D[b]) * (1 - s) + seat(lineHz[i])) / 20); }
    }
    double runPrint(double n) {
        double y = 0; if (part != 1) { for (int b = 0; b < 37; ++b) { bankAt[b] += (bankTo[b] - bankAt[b]) * 0.01; y += bank[b].run(n) * bankAt[b]; }
            // noise in narrow bands sways of its own accord and made one chuck louder than the next; half of that sway is taken back
            if (like1->own) { is += (y * y - is) / (0.007 * RATE); should += (want - should) / (0.007 * RATE); const double off = std::log((should + 1e-12) / (is + 1e-12)); usual += (off - usual) / (0.25 * RATE); y *= std::exp(0.5 * clampd(0.6 * (off - usual), -1.6, 1.6)); } }
        const double f1 = flutter.lp(n), f2 = shake.lp(n), h = like1->haze, w = 1 + clampd((0.45 * f1 + 0.30 * f2) * (1 + 6 * h), -0.02 - 0.06 * h, 0.02 + 0.06 * h), a = clampd(1 + 14 * h * f2, 0, 2);
        if (part != 2) for (int i = 0; i < like1->lines; ++i) { lineAt[i] += (lineTo[i] - lineAt[i]) * 0.01; linePh[i] += lineHz[i] * w / RATE; linePh[i] -= std::floor(linePh[i]); y += std::sin(2 * PI * linePh[i]) * lineAt[i] * a; }
        return y;
    }
    // What the ground and the nearest walls send back: four short echoes that feed each other.
    float wall[4][2048] = {}; OnePole dull[4]; int at4 = 0, tail = 0;
    double echo(double x) {
        static const int len[4] = {907, 1213, 1549, 1997}; double d[4], sum = 0; for (int i = 0; i < 4; ++i) { d[i] = dull[i].lp(wall[i][(at4 - len[i]) & 2047]); sum += d[i]; }
        const double back = mic == 2 ? 0.45 : 0.66; for (int i = 0; i < 4; ++i) wall[i][at4] = static_cast<float>(x + back * (d[i] - 0.5 * sum)); at4 = (at4 + 1) & 2047; return (d[0] - d[1] + d[2] - d[3]) * (mic == 2 ? 0.16 : 0.27);
    }
    bool live() const { return used && (on || fade > 1e-4 || tail > 0); }
    double run() {
        if (like1) { const double y = fade * runPrint(rng.bi()); tail = on || fade > 1e-4 ? 14400 : tail - 1; return y + echo(y); }
        const double n = rng.bi(), turn = mean / (2 * PI) * pitch * (1 + clampd(0.45 * flutter.lp(n) + 0.30 * shake.lp(n), -0.02, 0.02)) / RATE; double voice = 0;
        const double p0 = 2 * PI * ph[0], beat = std::sin(p0) + 0.7 * std::sin(2 * p0 + 1) + 0.5 * std::sin(3 * p0 + 2.2);
        for (int f = 0; f < F; ++f) {
            ph[f] += turn * mul[f]; ph[f] -= std::floor(ph[f]); if (weight[f] <= 0) continue; const double c = 2 * std::cos(2 * PI * ph[f]); double a = 0, b = std::sin(2 * PI * ph[f]), sum = 0, ground = 0;
            for (int h = 0; h < HN[f]; ++h) { cur[f][h] += (amp[f][h] - cur[f][h]) * 0.012; sum += b * cur[f][h]; const double d = c * b - a; a = b; b = d; if (h == 0) ground = sum; }      // partials of one angle: they can only move together
            voice += f == 0 ? sum : f == 1 ? ground + (sum - ground) * (1 + rough * beat) : sum * (1 + rough * beat);                       // a slightly crooked shaft: rough, but not noisy
        }
        pushPh += 58.0 / RATE; pushPh -= std::floor(pushPh); const double own = 0.034 * level;
        const double bed = brush.run(n) * (0.25 + 0.75 * std::min(1.2, breath)) * (mic == 2 ? 0.12 : 0.80) * (1 + rough * beat) * own;              // carbon brushes and slack teeth, far below the tones
        const double rest = bed + (whirl > 0 ? airLp.lp(air.run(n)) * 0.12 * own : airLp.lp(air.run(n)) * breath * breath * (mic == 2 ? 0.75 : 0.95) * own + std::sin(2 * PI * pushPh) * push * (mic == 2 ? 0.20 : 0.06) * own);
        const double y = fade * ((part == 2 ? 0 : voice * gain[mic]) + (part == 1 ? 0 : rest)); tail = on || fade > 1e-4 ? 14400 : tail - 1; return y + echo(y);
    }
};

// ---- power on and off ----------------------------------------------------------------------------------
// Second pass (RULES 89): what a car person expects from the key, and nothing else. A pump that builds pressure runs two seconds and stops, as in the real
// car (a Road King's runs from 0.72 to 2.72 s after the switch). A blower or a pump that belongs to the running car comes up slowly, stays as long as the
// power is on and is barely there. Bells follow fourteen measured car chimes (core/check, work/mech.md): 600 to 820 Hz, up in 4 to 8 ms, dying at
// 16 to 50 dB a second, the overtones 10 and 20 dB weaker and sooner gone. The moment the starter is called for, everything with a tune falls silent.
struct Waking {
    enum What { KNOCK, BELL, PRIME, SERVO, NEEDLES, BUZZ };
    enum Voice { AMERICAN, GERMAN, JAPANESE, ITALIAN };
    struct Event { double t; What w; double a, b, c, d; }; static constexpr int N = 48; Event q[N]; int n = 0; double now = 0;
    Rng rng{0x7E95761Eu}; Knocker panel; double primeT = 0, primeLen = 2, labour = 1, gait = 0, prime = 0, primeHz = 110, primeAmp = 0, order = 21, servoT = 0, servoLen = 1, servoA = 200, servoB = 200, servoAmp = 0, buzzT = 0, buzzHz = 400, buzzAmp = 0, needleT = 0, needleGap = 0;
    double blowTo = 0, blow = 0, blowHz = 200, humTo = 0, hum = 0, humHz = 90, humHigh = 1, phP = 0, phO = 0, phS = 0, phB = 0, phH = 0, phW = 0, phF = 0; OnePole b1, b2, b3, dull, dull2, sway, rough; Biquad gearbox, tank;
    Waking() { b1.set(170, RATE); b2.set(900, RATE); b3.set(3200, RATE); dull.set(1300, RATE); dull2.set(1300, RATE); sway.set(1.2, RATE); rough.set(500, RATE); gearbox.bandpass(1350, 1.6, RATE); tank.bandpass(420, 1.1, RATE); }
    void at(double t, What w, double a = 0, double b = 0, double c = 0, double d = 0) { if (n < N) { q[n++] = {now + t, w, a, b, c, d}; } }
    bool quiet() const { return n == 0 && prime < 1e-3 && servoT <= 0 && buzzT <= 0 && blow < 1e-4 && blowTo <= 0 && hum < 1e-4 && humTo <= 0 && needleT <= 0 && panel.live <= 0; }
    static double pitch(int i) { return std::pow(2.0, ((i * 5) % 7 - 3) / 24.0); }                          // no two of a kind quite alike
    // What the car says when the fuel lamp comes on: 0 nothing, only the lamp. Old cars, motorcycles and racing cars have no voice for it.
    static bool speaks(const Sheet& s, car::Type t) { using P = Sheet_poweron; return s.year >= 1992 && s.body == Sheet_body::s_closed && t != car::RALLY && t != car::GP && t != car::PROTO && t != car::DRAG && t != car::PLANE && (s.poweron == P::s_chime || s.poweron == P::s_modern || s.poweron == P::s_luxury || s.poweron == P::s_truck); }
    static Voice voiceOf(const Sheet& s) { using C = Sheet_country; return s.country == C::s_US ? AMERICAN : s.country == C::s_JP ? JAPANESE : s.country == C::s_IT ? ITALIAN : GERMAN; }
    void fuel(const Sheet& s, int i, double litres) {
        const car::Type t = car::type(s, litres); if (!speaks(s, t)) return; const double p = pitch(i);
        if (t == car::TRUCK) { at(0, BUZZ, 0.24, 455, 0.040); at(0.42, BUZZ, 0.24, 455, 0.040); return; }
        switch (voiceOf(s)) {
            case AMERICAN: for (int k = 0; k < 3; ++k) at(0.60 * k, BELL, AMERICAN, 0.115, p); break;
            case GERMAN: at(0, BELL, GERMAN, 0.120, p); if (s.year >= 2012) at(0.24, BELL, GERMAN, 0.100, p * 0.7937); break;     // one gong; the newer ones fall by a third
            case JAPANESE: at(0, BELL, JAPANESE, 0.110, p); if (s.year >= 2000) at(0.75, BELL, JAPANESE, 0.095, p); break;
            case ITALIAN: at(0, BELL, ITALIAN, 0.095, p); at(0.26, BELL, ITALIAN, 0.095, p); if (i % 2) at(0.52, BELL, ITALIAN, 0.095, p); break;
        }
    }
    // what runs as long as the power is on, whether or not the engine does
    void steady(const Sheet& s, int i, double litres) {
        const car::Type t = car::type(s, litres); using P = Sheet_poweron; blowHz = 185 + 9 * (i % 6); if (!panel.ready) panel.fit(501 + i);
        blowTo = s.poweron == P::s_truck ? 1.5 : s.poweron == P::s_luxury || (s.poweron == P::s_modern && s.year >= 2008) ? 1 : 0; humTo = 0;
        if (s.poweron == P::s_race && t != car::DRAG) { humTo = t == car::GP ? 0.9 : 1.1; humHz = t == car::GP ? 71 : s.year > 1988 ? 118 : 104; humHigh = t == car::GP ? 0.5 : 1; }
        if (s.poweron == P::s_aircraft) { humTo = 1.3; humHz = i % 2 ? 74 : 67; humHigh = 1.3; }
    }
    void on(const Sheet& s, int i, double litres) {
        n = 0; const car::Type t = car::type(s, litres); const bool bike = t == car::BIKE; const double p = pitch(i), k = 0.94 + 0.03 * (i % 5); using P = Sheet_poweron; steady(s, i, litres);
        const auto relay = [&](double when, double energy) { at(when, KNOCK, K_PADDLE, energy, -1.5); }; const auto pump = [&](double from, double len, double amp) { at(from, PRIME, len, 111 * k, amp, bike ? 43 : 19 + i % 5); };
        switch (s.poweron) {
            case P::s_none: at(0, KNOCK, K_LIGHT, -56, 1.5); break;
            case P::s_click: at(0, KNOCK, s.year < 1975 ? K_COLUMN : K_BUTTON, -53, -0.6); if (s.year < 1975) break;                       // 1968: a switch, two red lamps, silence
                relay(0.05, -58); at(0.06, KNOCK, K_LIGHT, -57, 1); pump(0.12, bike ? 2.0 : 1.5, bike ? 0.9 : 1.0); break;
            case P::s_chime: at(0, KNOCK, K_BUTTON, -54, -0.8); relay(0.06, -57); if (s.year > 2003) at(0.25, NEEDLES, 0.9); pump(0.14, 2.0, 0.6);
                for (int j = 0; j < (s.year < 1992 ? 1 : s.year < 2000 ? 1 : 2); ++j) at(0.50 + 0.95 * j, BELL, JAPANESE, 0.026, p * (s.year < 1992 ? 0.84 : 1)); break;
            case P::s_modern: at(0, KNOCK, K_BUTTON, -56, -1); relay(0.035, -60); relay(0.12, -59); at(0.30, SERVO, 0.20, 140, 190, 0.35);
                if (s.starter == Sheet_starter::s_diesel) { at(0.05, KNOCK, K_LIGHT, -53, 1); pump(0.16, 1.1, 0.35); at(3.6, KNOCK, K_LIGHT, -55, 1); break; }                                // the glow plugs' relay: on, and off again when they are hot
                pump(0.16, 2.0, 0.5); if (s.country == Sheet_country::s_US) for (int j = 0; j < 3; ++j) at(0.55 + 0.60 * j, BELL, AMERICAN, 0.026, p); else at(0.60, BELL, GERMAN, 0.028, p); break;
            case P::s_luxury: at(0, KNOCK, K_BUTTON, -55, -0.6); relay(0.03, -58); relay(0.10, -57); relay(0.17, -60); pump(0.14, 2.4, 0.9); at(0.26, NEEDLES, 1.3);
                at(0.32, SERVO, 0.22, 150, 215, 0.55); at(0.62, SERVO, 0.20, 215, 150, 0.45);                                                                                         // the throttles feel for their stops
                if (i % 3 == 0) at(0.90, BELL, GERMAN, 0.024, p * 0.94); else { at(0.90, BELL, ITALIAN, 0.018, p); if (i % 3 == 1) at(1.08, BELL, ITALIAN, 0.018, p * 1.1892); } break;
            case P::s_sweep: at(0, KNOCK, K_LIGHT, -53, 2); relay(0.06, -55); pump(0.12, 2.0, 1.1); if (s.year < 2017) at(0.25, NEEDLES, 1.1); at(0.40, SERVO, 0.42, 225, 260, 0.9); at(1.02, SERVO, 0.42, 255, 215, 0.9); break;      // the flap in the exhaust opens and closes once
            case P::s_race: at(0, KNOCK, K_IRON_OUT, -45, -0.5); at(0.02, KNOCK, K_BOX, -52, 0);                                          // the master switch, a heavy thing with a red key
                if (t == car::DRAG) { at(0.42, KNOCK, K_BUTTON, -51, 0.5); break; }                                                       // magneto, mechanical pump: nothing else makes a sound
                if (t == car::GP) { relay(0.09, -52); relay(0.13, -54); relay(0.31, -55); at(0.02, KNOCK, K_LAND, -46, 0); at(0.75, KNOCK, K_BOX, -52, 0.6); at(0.79, KNOCK, K_BOX, -56, 1.2); break; }       // the plug of the trolley goes in, a contactor, relays; the hydraulic pump comes up and stays; the gearbox finds its place
                at(0.38, KNOCK, K_BUTTON, -50, 0.4); if (s.year > 1988) { at(0.62, KNOCK, K_BUTTON, -51, 0.4); relay(0.68, -55); } break;                                 // toggles; two pumps side by side that stay on
            case P::s_truck: at(0, KNOCK, K_COLUMN, -48, -1.2); at(0.05, KNOCK, K_LIGHT, -50, 0); relay(0.12, -52); at(0.55, KNOCK, K_BUTTON, -47, -2); at(0.30, BUZZ, 0.95, 432, 0.020); at(0.30, NEEDLES, 1.6); break;        // the air is low, says the buzzer; the intake heater's relay is as big as a fist
            case P::s_aircraft: at(0, KNOCK, K_IRON_OUT, -47, -1); at(0.50, KNOCK, K_BUTTON, -50, 0); at(0.95, KNOCK, K_BUTTON, -50, 0); break;                                    // battery, generator, booster pump, which stays on
        }
    }
    void off(const Sheet& s, int i) {
        n = 0; primeT = std::min(primeT, 0.01); servoT = buzzT = needleT = 0; blowTo = humTo = 0; using P = Sheet_poweron; if (!panel.ready) panel.fit(501 + i);
        const bool heavy = s.poweron == P::s_race || s.poweron == P::s_aircraft; at(0, KNOCK, heavy ? K_IRON_OUT : s.poweron == P::s_truck || s.year < 1975 ? K_COLUMN : s.poweron == P::s_none ? K_LIGHT : K_BUTTON, heavy ? -47 : -54, heavy ? -1 : -1.2);
        if (s.poweron == P::s_none || s.year < 1975) return; at(0.05, KNOCK, K_PADDLE, heavy ? -56 : -60, -2.5); if (s.poweron == P::s_luxury) { at(0.12, KNOCK, K_PADDLE, -62, -2.5); at(0.20, SERVO, 0.24, 170, 130, 0.35); } if (s.poweron == P::s_truck) at(0.10, KNOCK, K_BUTTON, -50, -2.5);
    }
    // the indicator: a relay behind the dashboard, on and off never quite the same note (rule 245 list, work/road.md); from about 2005 a small loudspeaker says it, softer. Racing cars have none
    void wink(const Sheet& s, int i, double litres, bool lit) {
        const car::Type t = car::type(s, litres); if (s.poweron == Sheet_poweron::s_race || t == car::GP || t == car::PROTO || t == car::DRAG || t == car::PLANE || s.year < 1955) return; if (!panel.ready) panel.fit(501 + i);
        const bool young = s.year >= 2005, bike = t == car::BIKE; at(0, KNOCK, young ? K_BUTTON : K_LIGHT, (young ? -61 : -52) - (bike ? 5 : 0) - (lit ? 0 : 1.5), (young ? 1.2 : 0.6) - (lit ? 0 : 1.6));
    }
    void hush(Notes& notes) { int j = 0; for (int i = 0; i < n; ++i) if (q[i].w == KNOCK) q[j++] = q[i]; n = j; needleT = buzzT = servoT = 0; notes.damp(); }                                            // the starter gets the stage
    void tick(double dt, Taps& taps, Notes& notes) {
        now += dt; for (int j = 0; j < n;) { if (q[j].t > now) { ++j; continue; } const Event e = q[j]; q[j] = q[--n]; fire(e, notes); }
        primeT -= dt; prime += ((primeT > 0 ? 1 : 0) - prime) * std::min(1.0, dt / (primeT > 0 ? 0.060 : 0.110)); servoT -= dt; buzzT -= dt;
        blow += (blowTo - blow) * std::min(1.0, dt / (blowTo > blow ? 1.4 : 0.8)); hum += (humTo - hum) * std::min(1.0, dt / (humTo > hum ? 0.55 : 0.25)); if (blowTo <= 0 && blow < 2e-4) blow = 0; if (humTo <= 0 && hum < 2e-4) hum = 0;
        if (needleT > 0) { needleT -= dt; needleGap -= dt; if (needleGap <= 0) { needleGap = 0.0125; taps.add(2300 + 300 * rng.bi(), 2, 0.0026, 0.0014); } }                                              // small motors step the needles round
    }
    void fire(const Event& e, Notes& notes) {
        switch (e.w) {
            case KNOCK: panel.hit(KNOCKS[static_cast<int>(e.a)], e.b, e.c); break;
            case BELL: bell(notes, static_cast<Voice>(static_cast<int>(e.a)), e.b, e.c); break;
            case PRIME: primeT = primeLen = e.a; labour = 1.03; primeHz = e.b; primeAmp = e.c; order = e.d; break;
            case SERVO: servoT = servoLen = e.a; servoA = e.b; servoB = e.c; servoAmp = e.d; break;
            case NEEDLES: needleT = e.a; needleGap = 0; break;
            case BUZZ: buzzT = e.a; buzzHz = e.b; buzzAmp = e.c; break;
        }
    }
    static void bell(Notes& o, Voice v, double a, double p) {
        switch (v) {
            case AMERICAN: o.add(748 * p, a, 0.35, false, 0, 0.007); o.add(1496 * p, a * 0.16, 0.20, false, 0, 0.005); o.add(2244 * p, a * 0.05, 0.12, false, 0, 0.004); break;             // clean and round, out of the radio's loudspeaker
            case GERMAN: o.add(612 * p, a, 0.52, false, 0, 0.009); o.add(614.2 * p, a * 0.45, 0.48, false, 0, 0.009); o.add(1224 * p, a * 0.24, 0.30, false, 0, 0.007); o.add(1690 * p, a * 0.07, 0.12, false, 0, 0.004); break;      // a gong: low, a slow beat in it, one strange overtone from the plate
            case JAPANESE: o.add(822 * p, a, 0.48, false, 0, 0.005); o.add(1644 * p, a * 0.17, 0.22, false, 0, 0.004); o.add(2467 * p, a * 0.045, 0.22, false, 0, 0.003); break;           // a light, clear ding
            case ITALIAN: o.add(985 * p, a, 0.030, false, 0.105, 0.010); o.add(2955 * p, a * 0.07, 0.022, false, 0.105, 0.008); break;                                                        // a short dry tone with its corners rounded off
        }
    }
    void run(Bus& b) {
        b.in += panel.run();
        // A pump in the tank: 6600 turns a minute, a hum on its turns and a faint band where its vanes and brushes pass, with the turns written on either side of it.
        if (prime > 1e-3 || hum > 1e-4) { const double n = rng.bi(), r = rough.lp(n);
            if (prime > 1e-3) { gait += (rng.bi() - gait) * 0.0009; labour += (1 - 0.035 * (1 - std::exp(-(primeLen - primeT) * 2.2)) + 0.55 * gait - labour) * 0.002;      // as pressure builds it works harder and slows a little, and it never runs quite even
                phP += primeHz * (0.35 + 0.65 * prime) * labour / RATE; phP -= std::floor(phP); phO += primeHz * order * (0.35 + 0.65 * prime) * labour / RATE; phO -= std::floor(phO); const double w = 2 * PI * phP, y = (0.55 * std::sin(w) + 0.30 * std::sin(3 * w + 1) + 0.18 * std::sin(4 * w) + tank.run(r) * 5 + 0.045 * std::sin(2 * PI * phO) * (1 + 0.8 * std::sin(w))) * 0.0075 * primeAmp * prime; b.in += y; b.out += y * 0.8; }
            if (hum > 1e-4) { phH += humHz * (0.4 + 0.6 * std::min(1.0, hum)) / RATE; phH -= std::floor(phH); phW += humHz * 1.017 / RATE; phW -= std::floor(phW); const double w = 2 * PI * phH, v = 2 * PI * phW, y = (0.5 * std::sin(w) + 0.32 * std::sin(3 * w) + 0.25 * std::sin(5 * v + 1) + 0.16 * humHigh * std::sin(9 * w) + 0.05 * humHigh * std::sin(19 * v) + r * 3.2) * 0.0042 * hum; b.stay += y; } }
        if (blow > 1e-4) { const double n = rng.bi(), s = 1 + 6 * sway.lp(rng.bi()); phF += blowHz * (0.5 + 0.5 * std::min(1.0, blow)) / RATE; phF -= std::floor(phF); const double w = 2 * PI * phF; b.stay += (b1.lp(n) * 2.2 + b2.lp(n) * 0.42 + b3.lp(n) * 0.055 + 0.030 * std::sin(w) + 0.020 * std::sin(2 * w + 1) + 0.012 * std::sin(3 * w)) * s * 0.0125 * blow; }
        if (servoT > 0) { const double x = 1 - servoT / servoLen, g = std::min(1.0, std::min(x, 1 - x) * 12); phS += (servoA + (servoB - servoA) * x) / RATE; phS -= std::floor(phS); const double w = 2 * PI * phS, y = (gearbox.run(rng.bi() * 0.5 + std::sin(5 * w) + 0.7 * std::sin(6 * w + 1)) * 1.1 + 0.4 * std::sin(w) + 0.25 * std::sin(2 * w)) * 0.0075 * servoAmp * g; b.in += y; b.out += y * 0.5; }
        if (buzzT > 0) { phB += buzzHz / RATE; if (phB > 1) phB -= 1; b.in += dull2.lp(dull.lp(phB < 0.42 ? 1 : -0.72)) * buzzAmp * std::min(1.0, buzzT * 70); }
    }
};

// ---- trim that has come loose ------------------------------------------------------------------------------
// Joints and bumps in the road come more often the faster you go; each one shakes something. Some panels also
// buzz along when the engine passes their own note.
struct Rattles {
    Rng rng{0x510E527Fu}; double loose = 0, wait = 0.5, hz[4] = {900, 1500, 2300, 3100}, panel = 95, buzz = 0, again = 0, amp = 0, note = 1500; int left = 0; Biquad thin; double ph = 0;
    void fit(const Sheet& s, int i) { *this = Rattles(); rng.s = 77773u * (i + 3) | 1u; loose = car::rattle(s); for (auto& f : hz) f *= 0.75 + 0.6 * rng.uni(); panel = 70 + 75 * rng.uni(); thin.bandpass(700 + 900 * rng.uni(), 3, RATE); }
    void tick(double dt, double v, double fire, bool inside, Taps& taps) {
        buzz = 0; if (!inside || loose < 0.03) return;
        const double miss = (fire - panel) / (panel * 0.07); buzz = loose * loose * 0.012 * std::exp(-miss * miss) * (fire > 20 ? 1 : 0); if (buzz > 0) { ph += fire * dt; ph -= std::floor(ph); }
        if (left > 0) { again -= dt; if (again <= 0) { taps.add(note * (1 + 0.12 * rng.bi()), 4, amp, 0.006); amp *= 0.62; again = 0.016 + 0.035 * rng.uni(); --left; } }
        if (v < 2) return; wait -= dt * std::min(1.0, v / 30) * (0.4 + 1.8 * loose);
        if (wait <= 0) { wait = 0.06 - 0.75 * std::log(1 - 0.999 * rng.uni()); left = 1 + static_cast<int>(rng.uni() * 5 * loose + 0.5); again = 0; note = hz[static_cast<int>(rng.uni() * 3.99)]; amp = 0.050 * loose * (0.65 + 1.1 * loose) * (0.3 + 0.9 * rng.uni()) * clampd(v / 28, 0.2, 1.3); }
    }
    void run(double fire, Bus& b) { if (buzz > 1e-5) { ph += fire / RATE; if (ph > 1) ph -= 1; b.in += thin.run(ph < 0.12 ? rng.bi() : 0) * buzz * 6; } }
};

// What muffler shell, floor and ground make of a freely turning engine: a fixed filter per car, measured against real starts (AFTER, dB at fourteen pitches).
// It only shapes the engine's own pulses, adds nothing, and leaves as the driver opens the throttle.
struct Body {
    static constexpr double AT[14] = {33, 48, 70, 100, 150, 220, 320, 470, 690, 1000, 1470, 2150, 3160, 4640}; Biquad b[2][14], mouth[2], first[2]; double fresh = 0, g[14] = {}, w = 1, to = 1, quick[2] = {}, slow[2] = {}; OnePole cut[2][2], shake[2], lid[2][2]; double flat = 0, near[2] = {}, far[2] = {}; Rng rng{0x7F4A7C15u}; double deep = 2, rough = 0, hush = 0, wind[2] = {}, gate[2] = {1, 1}, clatter = 0, valve = 0, idleHz = 14, loud = 0; int valves = 4, nth = 0; Biquad seat[3]; bool own = false; bool on = false;
    void fit(int car, int cyls, double idle) { on = false; valves = std::max(2, cyls); idleHz = idle / 60; own = TEXTURE[car][4] > 0; clatter = TEXTURE[car][3]; loud = 0; const double ring[3] = {870, 1650, 2700}; for (int k = 0; k < 3; ++k) { seat[k] = Biquad(); seat[k].bandpass(ring[k] * (1 + 0.13 * std::sin(car * 1.7 + k)), 9, RATE); } for (int k = 0; k < 14; ++k) { const double d = AFTER[car][k]; g[k] = std::pow(10, d / 20) - 1; on = on || d != 0; for (auto& c : b) { c[k] = Biquad(); c[k].bandpass(AT[k], 2.2, RATE); } } w = to; for (auto& c : cut) for (auto& o : c) o.set(own ? 600 : 900, RATE); for (auto& o : shake) o.set(140, RATE); deep = TEXTURE[car][0]; rough = TEXTURE[car][1]; hush = TEXTURE[car][2]; flat = TEXTURE[car][5]; for (auto& c : lid) for (auto& o : c) o.set(2000, RATE); near[0] = near[1] = far[0] = far[1] = 0; gate[0] = gate[1] = 1;
        const double fq = 2 * PI * 110 / RATE, fa = std::sin(fq) / 1.414, fc = std::cos(fq), f0 = 1 + fa; for (auto& m : first) { m = Biquad(); m.b0 = m.b2 = (1 + fc) / 2 / f0; m.b1 = -(1 + fc) / f0; m.a1 = -2 * fc / f0; m.a2 = (1 - fa) / f0; } fresh = 0;
        const double q = 2 * PI * AFTER[car][14] / RATE, al = std::sin(q) / 1.414, c = std::cos(q), a0 = 1 + al; for (auto& m : mouth) { m = Biquad(); m.b0 = m.b2 = (1 + c) / 2 / a0; m.b1 = -(1 + c) / a0; m.a1 = -2 * c / a0; m.a2 = (1 - al) / a0; }      // a pipe's mouth hardly sends out what is far longer than itself
    }
    void run(float* out, int n, double pedal, double revs, int mic) {      // revs: times the idle
        if (!on) return;
        to = (1 - smooth01((pedal - 0.03) / 0.4)) * (1 - smooth01((revs - 2.6) / 1.6)) * (mic == 0 ? 1 : mic == 1 ? 0.5 : 0.4);
        const double a = 1 / (0.12 * RATE); if (w < 1e-3 && to < 1e-3) { w = 0; return; }
        if (!own) {
        for (int i = 0; i < n; ++i) { w += (to - w) * a; for (int c = 0; c < 2; ++c) { float& v = out[i * 2 + c]; const double thump = first[c].run(v); if (fresh > 0) v += static_cast<float>(fresh * w * (thump - v));      // the first burns push slow air that no microphone in the open hears
            const double h = mouth[c].run(v); double y = v + w * (h - v); for (int k = 0; k < 14; ++k) y += w * g[k] * b[c][k].run(h);
            // Hiss comes out with each burst of gas, not as a steady carpet: what lies above follows the beat of what lies below.
            const double l = cut[c][1].lp(cut[c][0].lp(y)), a = std::fabs(l); quick[c] += (a - quick[c]) * (a > quick[c] ? 1 / (0.0015 * RATE) : 1 / (0.007 * RATE)); slow[c] += (quick[c] - slow[c]) / (0.12 * RATE);
            slow[c] = std::max(slow[c], quick[c] / 1.15);      // the hiss only gives way between the firings, it never gets louder
            const double r = quick[c] / (slow[c] + 1e-6); y = l + (y - l) * (1 + w * (0.12 + 0.72 * r * r - 1)); v = static_cast<float>(y); } }
        return; }
        const double calm = std::pow(10, -hush * fresh * fresh / 20);      // the first burns are muffled: a wall of hiss is not what a starting engine makes
        for (int i = 0; i < n; ++i) { w += (to - w) * a;
            // No two burns are alike: their strength wanders and flickers, which blurs the overtones the way combustion does. Not a hiss: silent when the engine is.
            const double churn = clampd(1 + rough * 11.3 * shake[1].lp(shake[0].lp(rng.bi())) * 1.732, 0, 3) / std::sqrt(1 + 0.8 * rough * rough);
            // Valves drop on their seats, two for every burn, each with a note of its own that is the same every time round: it fills the gap between the burns and follows the revs. Belt and pumps brush along, once round per turn of the crank.
            double tick = 0.07 * (1 + 0.6 * std::sin(2 * PI * (nth + valve) / valves)) * rng.bi(); valve += revs * idleHz * valves / RATE; if (valve >= 1) { valve -= std::floor(valve); nth = (nth + 1) % (2 * valves); tick += (0.7 + 0.5 * std::sin(nth * 2.4)) * (1 + 0.3 * rng.bi()); }
            const double tap = clatter > 0 ? clatter * 45 * std::sqrt(loud) * (seat[0].run(tick) + 0.8 * seat[1].run(tick) + 0.5 * seat[2].run(tick)) * calm : 0; double high = 0;
            for (int c = 0; c < 2; ++c) { float& v = out[i * 2 + c]; const double thump = first[c].run(v); if (fresh > 0) v += static_cast<float>(fresh * w * (thump - v));      // the first burns push slow air that no microphone in the open hears
            const double h = mouth[c].run(v); double y = v + w * (h - v); for (int k = 0; k < 14; ++k) y += w * g[k] * b[c][k].run(h);
            // Hiss comes out with each burst of gas, not as a steady carpet: what lies above follows the beat of what lies below.
            const double l = cut[c][1].lp(cut[c][0].lp(y)), a = std::fabs(l); quick[c] += (a - quick[c]) * (a > quick[c] ? 1 / (0.0015 * RATE) : 1 / (0.007 * RATE)); slow[c] += (quick[c] - slow[c]) / (0.12 * RATE);
            slow[c] = std::max(slow[c], quick[c] / 1.15);      // the hiss only gives way between the firings, it never gets louder
            if ((i & 7) == 0) gate[c] = 0.06 + 0.94 * std::pow(std::min(1.0, quick[c] / (1.15 * slow[c] + 1e-6)), deep);
            // Above 2 kHz a real engine hardly beats: many small sources and long ways smear the burns into one another. Its top is evened out, never louder than it was on average.
            const double under = lid[c][1].lp(lid[c][0].lp(y)); double air = y - under; const double loudness = air * air; near[c] += (loudness - near[c]) * (1 / (0.0012 * RATE)); far[c] += (loudness - far[c]) * (1 / (0.10 * RATE));
            if (flat > 0) air *= 1 + w * (std::exp(-0.5 * flat * clampd(std::log((near[c] + 1e-14) / (far[c] + 1e-14)), -5, 4)) - 1);
            wind[c] += (gate[c] - wind[c]) * 0.1; const double still = 1 - flat; y = l + (under - l) * (1 + w * (wind[c] * churn * calm - 1)) + air * (1 + w * ((flat + still * wind[c]) * churn * calm - 1)); high += (y - l) * (y - l) * 0.5; v = static_cast<float>(y + w * tap); }
            loud += (high - loud) / (0.3 * RATE); }
    }
};

struct Voices {
    Body body;
    Starter starter; Chucks chucks; double duck = 1, open = 1, fan = 1; static constexpr double FAN = 0.4; Waking waking; Rattles rattles; Taps taps, cranks; Notes notes, rings; Rng rng{0x1F83D9ABu}; OnePole wallS, wallP; const Sheet* s = &SHEETS[0]; int index = 0; double litres = 2, volume = 1, fire = 0, idleW = 90, up = 1; bool wasOn = false, turned = false; int solo = 7;
    void wink(bool lit) { waking.wink(*s, index, litres, lit); }                                         // the indicator's relay
    void lowFuel() { waking.fuel(*s, index, litres); }                                                     // once, when the lamp comes on; most old, open and racing cars only have the lamp
    // own, from: a swapped engine: the sheet of the car as it is now, and the place its engine came from. Starter, belts and valves come with the engine, rattles and chimes with the body.
    void fit(int i, const EngineSpec& e, const Sheet* own = nullptr, int from = -1) {
        index = std::max(0, std::min(i, static_cast<int>(sizeof SHEETS / sizeof SHEETS[0]) - 1)); s = own ? own : &SHEETS[index]; const int k0 = from < 0 ? index : from; const Sheet& q = from < 0 ? *s : SHEETS[from]; body.fit(k0, static_cast<int>(e.cyl.size()), e.idle); litres = e.litres; idleW = e.idle * 2 * PI / 60; up = 1; const double v = volume; const int k = solo; starter.fit(q, e); chucks.fit(q, e, starter, k0); starter.soften = chucks.used; duck = open = 1; rattles.fit(*s, index); waking = Waking(); waking.panel.fit(501 + index); turned = false; taps = cranks = Taps(); notes = rings = Notes(); wasOn = false; volume = v; solo = k;
        wallS.set(1000, RATE); wallP.set(900, RATE);
    }
    void tick(double dt, bool power, bool turning, bool runs, double omega, double speed, int mic, bool firing = false, int cyl = -1) {
        if (power && !wasOn && !runs) { waking.on(*s, index, litres); starter.wind(); }
        if (power && !wasOn && runs) waking.steady(*s, index, litres);                      // not when a run begins with the engine already going
        if (!power && wasOn) { waking.off(*s, index); starter.stop(); }
        if (turning && !turned) waking.hush(notes); turned = turning;
        const bool spins = omega > 0.5 * idleW;                                         // the starter pressed while the engine still runs down: everything is faded over, a step would click
        body.fresh = turning && !(body.own ? runs : firing) ? (spins ? std::min(1.0, body.fresh + dt / 0.03) : 1) : body.fresh < 0.01 ? 0 : body.fresh * std::exp(-dt / 0.25);
        wasOn = power; fire = omega / (2 * PI) * starter.pulses;
        if (chucks.used) { chucks.tick(dt, turning, omega, firing, cyl, mic == 2 && car::roadster(*s) ? 0 : mic); if (chucks.let) turning = false; }          // it fires and pulls: the pinion lets go
        const double hush = chucks.used && chucks.part == 1 ? 0 : chucks.used && turning && !firing ? 0.05 : 1; duck += (hush - duck) * std::min(1.0, dt / (hush < duck ? 0.02 : chucks.like1 ? chucks.like1->soft : 0.03)); if (!chucks.like1 || !(solo & 1)) open = 1; else if (hush < 1) { open = spins ? open + (chucks.like1->bright - open) * std::min(1.0, dt / 0.03) : chucks.like1->bright; up = 1; } else { up = std::max(0.0, up - dt / 2.5); const double over = std::min(1.0, std::max(0.0, omega / idleW - 1) / 0.45) * std::min(1.0, 2 * up), goal = 1 + (std::pow(10, chucks.like1->lift / 20) - 1) * over; open += (goal - open) * std::min(1.0, dt / (up > 0.96 ? 0.5 : goal > open ? 0.12 : 0.2)); }      // the engine's own cranking noise makes way for the chucks, then takes over
        starter.tick(dt, turning, omega, cranks, rings); if (!waking.quiet()) waking.tick(dt, taps, notes); rattles.tick(dt, speed, runs ? fire : 0, mic == 2, taps);
    }
    // own: the volume of your engine, which the starter follows
    double run(int mic, double own) {
        double y = 0;
        if (chucks.live() && (solo & 1)) y += chucks.run() * own;
        if (starter.env > 0 || starter.wound > 0.004 || cranks.live > 0 || rings.live > 0) {
            Bus c; double x = chucks.used ? 0 : starter.run(); cranks.run(rng, c); rings.run(c); x += (c.in + c.out) * (chucks.used && chucks.part == 1 ? 0 : 1);
            if (mic == 2) x = car::roadster(*s) ? x : s->body == Sheet_body::s_open ? x * 0.9 : wallS.lp(x) * 0.95 + x * 0.22; else if (mic == 1) x *= 1.15;
            if (solo & 1) y += x * own;
        }
        const bool busy = taps.live > 0 || notes.live > 0 || !waking.quiet();
        if (busy || rattles.buzz > 1e-5) {
            Bus b; if (solo & 2) { waking.run(b); notes.run(b); } if (solo & 6) taps.run(rng, b); if (solo & 4) rattles.run(fire, b);
            const bool open = s->body == Sheet_body::s_open;                                                     // the dash of a bike is out in the open
            y += mic == 2 ? b.in + b.out * 0.35 + b.stay * FAN * fan : mic == 1 ? b.out * 0.6 + wallP.lp(b.in) * 0.05 : b.out * (open ? 0.6 : 0.35) + (open ? b.in * 0.25 : 0);
        }
        return y * volume;
    }
};
