// Things that break, and the people watching. Everything here is computed; no recordings.
// The numbers (which notes steel, glass and claps ring at, how fast they die out, how a fire crackles)
// were measured from CC0 recordings and then rebuilt from modes, noise and chance.
#pragma once

// A crowd of damped sine waves. A struck object is a handful of them.
struct Modes {
    static constexpr int N = 192;
    float re[N] = {}, im[N] = {}, c[N] = {}, s[N] = {}, l[N] = {}, r[N] = {}; double left[N] = {}; int next = 0; Rng rng{0x2545F491u};
    void add(double hz, double amp, double tau, double pan) {                       // tau: seconds until it has faded to a third
        if (hz > RATE * 0.45 || amp < 1e-5) return;
        int k = next; for (int i = 0; i < 24; ++i) { const int j = (next + i) % N; if (left[j] <= 0) { k = j; break; } if (left[j] < left[k]) k = j; }
        next = (k + 1) % N; const double d = std::exp(-1 / (tau * RATE)), w = 2 * PI * hz / RATE;
        re[k] = 0; im[k] = static_cast<float>(amp); c[k] = static_cast<float>(d * std::cos(w)); s[k] = static_cast<float>(d * std::sin(w));
        l[k] = static_cast<float>(1 - 0.7 * std::max(0.0, pan)); r[k] = static_cast<float>(1 + 0.7 * std::min(0.0, pan)); left[k] = tau * 7;
    }
    void tick(double dt) { for (int i = 0; i < N; ++i) if (left[i] > 0 && (left[i] -= dt) <= 0) re[i] = im[i] = 0; }
    void run(double& L, double& R) {
        float a = 0, b = 0;
        for (int i = 0; i < N; ++i) { const float x = re[i] * c[i] + im[i] * s[i], y = im[i] * c[i] - re[i] * s[i]; re[i] = x; im[i] = y; a += x * l[i]; b += x * r[i]; }
        L += a; R += b;
    }
    // body panel: a thin plate, many notes close together, the high ones gone first
    void sheet(double f0, double amp, double ring, double pan, int n = 7) {
        for (int i = 0; i < n; ++i) { const int p = 1 + static_cast<int>(rng.uni() * 4), q = 1 + static_cast<int>(rng.uni() * 4); const double f = f0 * (p * p + 0.62 * q * q) / 1.62 * (1 + 0.05 * rng.bi()); add(f, amp * (0.4 + 0.6 * rng.uni()) / std::sqrt(1 + f / (f0 * 5)), ring * (0.5 + rng.uni()) / (1 + f / 1900), pan + 0.3 * rng.bi()); }
    }
    // a solid steel part: a free bar, few notes, far apart
    void bar(double f0, double amp, double ring, double pan) {
        static const double k[5] = {1, 2.756, 5.404, 8.933, 13.34};
        for (int i = 0; i < 5; ++i) add(f0 * k[i] * (1 + 0.012 * rng.bi()), amp * (0.5 + 0.5 * rng.uni()) / (1 + 0.55 * i), ring / (1 + 0.7 * i), pan);
    }
};

// Short bursts of filtered noise: impacts, crackles, claps.
template <int N> struct BurstPool {
    struct B { double a = 0, k = 0, pan = 0; Biquad f; } b[N]; int next = 0; Rng rng{0x9E3779B9u};
    void add(double hz, double q, double amp, double tau, double pan) { B& x = b[next]; next = (next + 1) % N; x.f = Biquad(); x.f.bandpass(clampd(hz, 30, RATE * 0.42), q, RATE); x.a = amp * std::sqrt(q) * 1.4; x.k = std::exp(-1 / (tau * RATE)); x.pan = pan; }
    void run(double& L, double& R) { for (auto& x : b) if (x.a > 2e-4) { const double y = x.f.run(rng.bi() * x.a); x.a *= x.k; L += y * (1 - 0.7 * std::max(0.0, x.pan)); R += y * (1 + 0.7 * std::min(0.0, x.pan)); } }
};

using Bursts = BurstPool<40>;
#include "crash.hpp"

struct Wreck {
    enum { ROD = 1, CRANK, CHAIN, TURBO, SEIZE }; enum { TEETH = 1, SHAFT, CLUTCH };
    Rng rng{0x7F4A7C15u}; Modes modes; Bursts bursts; Smash smash; int mic = 0; double out = 0, glow = 0, outT = -1, sizzle = 0, sizzleTo = 0, spray = 0, sprayAuto = 0, jetNow = 0, jetKick = 0; Biquad jetA, jetB, sizA; OnePole jetLow, jetWob, sizWob; OnePole boomA, boomB, hissHp, hissLp, roarA, roarB, lapLp, flick, flickB, puff, puffB, air, gust, steamIn; Biquad lap, screech, grindA, grindB, leakBp;
    // what is going on; times in seconds since it began, below zero = not happening
    double crashT = -1, hit = 0, fire = 0, fireTo = 0, fireT = -1, fuel = 0, bodyT = -1; int body = 0; double bodyW = 0, size = 1;
    double boxT = -1; int boxMode = 0; double boxW = 0, turboT = -1, leak = 0, boom = 0, boomPh = 0, boomHz = 60, steam = 0, whoomp = 0, crank = 0, wound = 0, knockPh = 0, shaftPh = 0, scr = 0, scrPh = 0, scrHz = 3000, seize = 0, flap = 0, flapTo = 0;
    double omega = 0, speed = 0;                                                         // from the car, every millisecond
    Wreck() {
        boomA.set(240, RATE); boomB.set(95, RATE); hissHp.set(2400, RATE); hissLp.set(9000, RATE); roarA.set(170, RATE); roarB.set(420, RATE); lapLp.set(700, RATE); flick.set(5.5, RATE); flickB.set(13, RATE); puff.set(150, RATE); puffB.set(210, RATE); air.set(1200, RATE); jetA.bandpass(2700, 0.35, RATE); jetB.bandpass(1050, 0.5, RATE); jetLow.set(260, RATE); jetWob.set(14, RATE); sizA.bandpass(1500, 0.32, RATE); sizWob.set(7, RATE); gust.set(9, RATE); steamIn.set(700, RATE);
        lap.bandpass(310, 0.8, RATE); grindA.bandpass(430, 2.2, RATE); grindB.bandpass(1150, 2.0, RATE); leakBp.bandpass(2600, 0.7, RATE); screech.bandpass(3400, 3, RATE);
    }
    void stop() { crashT = fireT = bodyT = boxT = turboT = -1; fire = fireTo = steam = whoomp = boom = leak = seize = scr = flap = flapTo = 0; modes = Modes(); smash.stop(); bursts = Bursts(); out = glow = sizzle = sizzleTo = spray = sprayAuto = jetNow = jetKick = 0; outT = -1; }
    void douse(double v) { v = clampd(v, 0, 1); if (fireT >= 0 && v > out) { out = v; sprayAuto = 1.4; } }              // how far the fire has been put out; nothing burning: nothing to do; it never goes back
    void jet(double v) { spray = clampd(v, 0, 1); }                                                                    // the extinguisher is blowing
    double pan() { return rng.bi(); }
    // Struck steel that is bolted into a car, or lands on the road, clanks and does not sing: noise in a few narrow bands where Modes::bar and sheet would ring.
    void band(double hz, double q, double amp, double tau, double where) { bursts.add(hz, q, amp * 0.875 * std::sqrt(15286 / std::max(60.0, hz)), tau, where); }
    void clank(double f0, double amp, double ring, double where) { static const double k[3] = {1, 2.756, 5.404}; for (int i = 0; i < 3; ++i) band(f0 * k[i] * (1 + 0.05 * rng.bi()), 7, amp * (0.6 + 0.6 * rng.uni()) / (1 + 0.6 * i), ring * 0.45 / (1 + 0.7 * i), where); }
    void tinny(double f0, double amp, double ring, double where, int n = 7) { for (int i = 0; i < std::min(4, n); ++i) band(f0 * (1 + 1.9 * i) * (1 + 0.2 * rng.bi()), 2.4, amp * (0.8 + 0.8 * rng.uni()) / std::sqrt(1.0 + i), ring * 0.5 / (1 + 0.6 * i), where + 0.3 * rng.bi()); }
    bool chance(double perSecond, double dt) { return rng.uni() < perSecond * dt; }
    void thud(double hz, double amp) { boom = std::max(boom, amp); boomHz = hz; boomPh = 0; }

    void crash(double kmh, double litres, unsigned any) { smash.rng.s = (smash.rng.s ^ any * 2654435761u) | 1u; hit = clampd(kmh / 130, 0.08, 1.6); crashT = 0; fuel = litres; fireT = -1; smash.aside = 0; smash.hit(kmh); }
    void touch(double kmh, double side) { if (crashT >= 0) return; smash.aside = 0.55 * side; smash.hit(kmh); }      // two cars lean on one another and drive on: only the knock, nothing breaks
    void rub(double side) { if (crashT >= 0) return; if (smash.t < 0) touch(2.5, side); smash.slide(0, 0.16 + 0.12 * rng.uni(), 0.14 + 0.10 * rng.uni(), 0.6 * side); if (rng.uni() < 0.5) smash.slide(1, 0.14, 0.12 + 0.12 * rng.uni(), 0.5 * side); }      // sheet metal along a rail: short pieces that run into one another
    void engine(int mode, double w, double litres) {
        body = mode; bodyT = 0; bodyW = std::max(60.0, w); size = clampd(std::pow(litres / 4, 0.25), 0.55, 1.7); crank = 0;
        const double f = 1 / size;
        if (mode == ROD) { thud(85 * f, 1.15); bursts.add(700 * f, 0.6, 1.8, 0.035, 0); bursts.add(2400, 0.6, 1.2, 0.012, 0); clank(520 * f, 0.55, 0.12, 0.2); tinny(230 * f, 0.35, 0.09, -0.2); steam = 0.5; }
        if (mode == CRANK) { thud(48 * f, 1.35); bursts.add(420 * f, 0.7, 2.0, 0.045, 0); clank(210 * f, 0.9, 0.35, 0); clank(337 * f, 0.6, 0.28, 0.1); seize = 1; }
        if (mode == CHAIN) { bursts.add(3000, 0.7, 0.9, 0.01, 0.2); clank(1900 * f, 0.3, 0.03, 0.2); }
        if (mode == SEIZE) { seize = 1; thud(70 * f, 0.6); }
    }
    void turbo() { turboT = 0; scr = 0.5; scrHz = 2900; }
    void box(int mode, double w) {
        boxMode = mode; boxT = 0; boxW = w;
        if (mode == TEETH) { thud(95, 1.0); clank(760, 1.0, 0.10, 0); clank(1130, 0.8, 0.08, 0.2); bursts.add(1500, 0.7, 2.2, 0.02, 0); }
        if (mode == SHAFT) { thud(55, 1.4); clank(290, 1.2, 0.22, 0); bursts.add(600, 0.6, 2.4, 0.04, 0); }
        if (mode == CLUTCH) { thud(75, 0.9); bursts.add(1900, 0.5, 2.2, 0.12, 0); tinny(310, 0.5, 0.12, 0); }
    }

    // once per millisecond: decides what hits what
    void tick(double dt) {
        modes.tick(dt); const double w = omega;
        // a worn engine tells you: the big end knocks once per turn, louder under load
        if (wound > 0.02 && w > 40) { knockPh += w * dt / (2 * PI); if (knockPh >= 1) { knockPh -= std::floor(knockPh); const double a = wound * (0.7 + 0.5 * rng.uni()); bursts.add(260 / size, 1.6, 0.55 * a, 0.012, 0.05); modes.bar(410 / size, 0.10 * a, 0.018, 0.05); modes.bar(1650 / size, 0.05 * a, 0.010, 0.05); } }
        if (bodyT >= 0) {
            bodyT += dt; const double power = clampd(w / bodyW, 0, 1); crank += w * dt / (2 * PI); const bool turn = crank >= 1; if (turn) crank -= std::floor(crank);
            const double f = 1 / size;
            if (body == ROD) {
                if (turn && power > 0.03) { const double a = power * (0.35 + 0.65 * rng.uni()); clank((480 + 300 * rng.uni()) * f, 0.42 * a, 0.05, 0.4 * pan()); tinny(260 * f, 0.18 * a, 0.05, 0.4 * pan(), 4); bursts.add((500 + 900 * rng.uni()) * f, 0.8, 0.9 * a, 0.014, 0.3 * pan()); if (rng.uni() < 0.3) thud(80 * f, 0.4 * a); }
                if (bodyT > 0.15 && bodyT < 2.6 && chance(16 * std::exp(-bodyT * 0.9), dt)) clank(900 + 2600 * rng.uni(), 0.12 * std::exp(-bodyT * 0.7), 0.05, pan());      // bits dropping on the road
            }
            if (body == CHAIN && bodyT < 1.6) {                                          // the chain whips its cover, then valve after valve meets a piston
                if (bodyT < 0.35 && chance(150, dt)) { tinny(720, 0.10, 0.02, 0.2, 4); bursts.add(2600 + 1500 * rng.uni(), 1.2, 0.35, 0.004, 0.2); }
                const double before = shaftPh; shaftPh += w * dt / (2 * PI) * 2; if (std::floor(shaftPh) != std::floor(before) && power > 0.04) { const double a = (0.4 + 0.6 * rng.uni()) * std::min(1.0, bodyT * 5); clank((1500 + 900 * rng.uni()) * f, 0.24 * a, 0.022, 0.3 * pan()); bursts.add(3400, 1.0, 0.45 * a, 0.004, 0); }
            }
            if (turn && (body == CRANK || body == SEIZE) && power > 0.03) { clank((190 + 60 * rng.uni()) * f, 0.35 * power, 0.08, 0); bursts.add(330 * f, 0.9, 1.0 * power, 0.03, 0); }
            seize *= std::exp(-dt * 2.4); if (bodyT > 6) bodyT = -1;
        }
        if (turboT >= 0) {
            turboT += dt;
            if (turboT < 0.42) { scrHz = 2900 + 3000 * smooth01(turboT / 0.4); scr = 0.25 + 0.5 * turboT / 0.42; }
            else if (scr > 0.2 && leak <= 0) { leak = 1; thud(110, 0.75); bursts.add(1300, 0.5, 1.6, 0.03, 0.2); clank(1250, 0.5, 0.07, 0.2); }
            if (turboT > 0.42) { const double k = turboT - 0.42; scr = 0.32 * std::exp(-k * 2.6); scrHz = std::max(260.0, 3600 * std::exp(-k * 2.4)); if (chance(420 * std::exp(-k * 5.5), dt)) clank(1500 + 3800 * rng.uni(), 0.13, 0.012, 0.5 * pan()); }
            if (turboT > 5) turboT = -1;
        }
        if (boxT >= 0) {
            boxT += dt; const double before = shaftPh;
            if (boxMode == TEETH) { boxW = std::max(speed * 11, boxW * std::exp(-dt * 0.9)); shaftPh += boxW * dt / (2 * PI) * 3; if (std::floor(shaftPh) != std::floor(before) && boxT < 2.2) { const double a = std::exp(-boxT * 1.5) * (0.3 + 0.7 * rng.uni()); clank(620 + 500 * rng.uni(), 0.62 * a, 0.03, 0.2 * pan()); bursts.add(1500, 0.9, 1.7 * a, 0.007, 0); } }
            if (boxMode == SHAFT) { shaftPh += std::max(6.0, speed * 3.2) * dt / (2 * PI) * 2; if (std::floor(shaftPh) != std::floor(before) && boxT < 3 && speed > 1.5) { const double a = clampd(speed / 25, 0.2, 1) * (0.5 + 0.5 * rng.uni()); thud(70 + 25 * rng.uni(), 0.45 * a); tinny(170, 0.55 * a, 0.10, 0, 6); bursts.add(640, 0.7, 1.9 * a, 0.02, 0); } }
            if (boxT > 6) boxT = -1;
        }
        if (crashT >= 0) wreckTick(dt);
        smash.tick(dt, mic);
        if (fireT >= 0) {
            fireT += dt; fireTo = 0.10 + 0.90 * smooth01(fireT / 24); if (out > 0) fireTo *= 1 - out;
            fire += (fireTo - fire) * dt * (1.2 + 3 * out); glow = out > 0 ? glow + (fire - glow) * dt * 0.7 : fire;      // glow: what still crackles; the roar goes first
            if (chance((9 + 26 * glow) * (1 - out * std::max(0.0, 1 - glow * 3)), dt)) { const double a = std::pow(rng.uni(), 5); bursts.add(1500 + 7500 * rng.uni(), 0.7, (0.05 + 0.75 * a) * (0.35 + 0.65 * glow), 0.0005 + 0.0022 * rng.uni(), pan()); }        // paint and plastic
            if (chance(0.35 * fire, dt)) { bursts.add(420 + 500 * rng.uni(), 0.7, 0.8, 0.02, pan()); if (rng.uni() < 0.4) for (int i = 0; i < 5; ++i) bursts.add(3000 + 5000 * rng.uni(), 0.8, 0.10, 0.003, pan()); }       // something pops
            if (chance(0.9 * fire, dt)) modes.sheet(300 + 250 * rng.uni(), 0.035, 0.12, pan(), 5);                                      // hot metal ticks
            if (out > 0.985 && fire < 0.012) { fire = 0; fireT = -1; outT = 0; }                                                         // out, and it stays out
        }
        if (outT >= 0) {                                                                 // wet, hot metal under powder: it sizzles, it ticks as it cools, then nothing
            outT += dt; const double still = 1 - smooth01((outT - 8) / 6);
            if (chance(26 * std::exp(-outT / 2.6) * still, dt)) bursts.add(2200 + 4500 * rng.uni(), 0.7, 0.10 * std::pow(rng.uni(), 3) + 0.006, 0.0008 + 0.002 * rng.uni(), pan());
            if (chance((0.6 + 3.2 * std::exp(-outT / 4)) * still, dt)) { const double a = (0.02 + 0.05 * rng.uni()) * std::exp(-outT / 7); band(1500 + 1900 * rng.uni(), 3.5, a * 0.5, 0.005, 0.6 * pan()); bursts.add(4200, 0.8, a, 0.0008, 0); }
            glow *= std::exp(-dt * 1.4); if (outT > 14) outT = -1;
        }
        sizzleTo = outT >= 0 ? 1.15 * std::exp(-outT / 3.8) * (1 - smooth01((outT - 8) / 5.5)) : 1.15 * std::min(1.0, out * 2.0) * (fireT >= 0); sizzle += (sizzleTo - sizzle) * dt * 3;
        sprayAuto = std::max(0.0, sprayAuto - dt * 4); const double jet = std::max(spray, sprayAuto > 0 ? 1.0 : 0.0); if (jet > 0.05 && jetNow < 0.02) jetKick = 1; jetNow += (jet - jetNow) * dt * (jet > jetNow ? 45 : 9); jetKick *= std::exp(-dt * 16);
        steam *= std::exp(-dt * 0.22);
        flapTo = fire;
    }
    void wreckTick(double dt) {                                                          // what follows from a crash; the crash itself is in crash.hpp
        const double before = crashT, t = crashT += dt; auto at = [&](double x) { return before < x && t >= x; };
        if (t > 1.7 && t < 4.2 && hit > 0.25 && smash.coolant > 0) steam = std::max(steam, 0.34 * std::min(1.0, hit) * smooth01((t - 1.7) / 2.5));
        if (fuel > 0.05 && hit > 0.55 && at(3.4)) { fireT = 0; whoomp = 1; thud(38, 0.5); }   // petrol finds something hot; an empty tank does not burn
        if (t > 9) crashT = -1;
    }

    void run(double& L, double& R) {
        double l = 0, r = 0; const double n = rng.bi(), m = rng.bi();
        modes.run(l, r); bursts.run(l, r); smash.run(l, r);
        if (boom > 1e-4) { boomPh += boomHz * (0.55 + 0.9 * std::min(1.0, boom)) / RATE; const double y = std::sin(2 * PI * boomPh) * boom * 0.85 + (boomA.lp(n) * 2.6 + boomB.lp(n) * 4.5) * boom * 0.8; boom *= 0.99985; l += y; r += y; }
        if (steam > 1e-3) { double y = hissLp.lp(hissHp.hp(n)) * steam * clampd(0.16 + 0.55 * gust.lp(m), 0.05, 0.4); if (mic == 2 && smash.open < 0.5) y = steamIn.lp(y) * 0.7; l += y; r += y * 0.8; }      // it comes in gusts; inside one hears it through the bulkhead
        if (seize > 1e-3 && omega > 5) { crank += 0; const double y = (grindA.run(n) * 3 + grindB.run(n) * 1.5) * seize * std::min(1.0, omega / 200); l += y; r += y; }
        if (scr > 1e-3) { scrPh += scrHz * (1 + 0.02 * m) / RATE; scrPh -= std::floor(scrPh); const double y = ((scrPh < 0.5 ? 1 : -1) * 0.22 + std::sin(4 * PI * scrPh) * 0.15 + screech.run(n) * 1.6) * scr * (0.7 + 0.3 * std::sin(2 * PI * scrPh * 0.031)); l += y * 0.8; r += y; }
        if (leak > 1e-3) { const double y = leakBp.run(n) * leak * flap * 0.5; l += y; r += y; }
        if (whoomp > 1e-4) { whoomp *= 0.99995; const double y = puffB.lp(puff.lp(m)) * 13 * whoomp * (1 - whoomp) * 3; l += y; r += y; }
        if (fire > 1e-3) {                                                               // roar that breathes, flames that lap, a hiss on top
            const double b = 1 + 13 * flick.lp(n) + 7 * flickB.lp(m), v = clampd(b, 0.15, 2.6), roar = (roarA.lp(m) * 3.4 + roarB.lp(n) * 1.0) * v, lp = lap.run(n) * clampd(v - 0.7, 0, 2) * 1.1, hs = hissHp.hp(m) * 0.022 * v;
            l += (roar + lp + hs) * fire * 0.62; r += (roar * 0.92 + lap.run(m) * 0 + lp * 0.7 + hissHp.hp(n) * 0.022 * v) * fire * 0.62;
        }
        if (sizzle > 2e-4) { double y = sizA.run(m) * 0.55 * sizzle * clampd(0.30 + 3.2 * sizWob.lp(n), 0.12, 1.1) * 0.42; if (mic == 2 && smash.open < 0.5) y = steamIn.lp(y); l += y; r += y * 0.85; }
        if (jetNow > 2e-4) {                                                             // powder and gas out of a hose: a crack as the valve opens, then a broad rush
            const double w = clampd(1 + 7 * jetWob.lp(m), 0.6, 1.4) * jetNow; double y = ((jetA.run(n) * 0.62 + jetB.run(n) * 0.30) * w + jetLow.lp(n) * 0.9 * w * w) * (0.23 + 0.75 * jetKick); if (mic == 2 && smash.open < 0.5) y = steamIn.lp(y) * 0.6; l += y * 0.8; r += y;
        }
        L += l; R += r;
    }
};

// Grandstands and the strip's loudspeakers.
// What the loudspeakers of the strip may add beside the engine: only the room it leaves under the ceiling. The engine is never touched (before, the common limiter took up to 3 % off its
// loudest strokes while the announcer spoke). At most 3 dB at once and back within a few hundredths of a second, so that the words survive; at the very peaks it stops at the ceiling. The stand of the page does the like: Room in web/js/player.js.
struct Beside {
    static constexpr double TOP = 0.99; double g = 1;
    void run(double l, double r, double& a, double& b) {
        const double x = std::fabs(a), y = std::fabs(b), p = std::max(0.0, a > 0 ? TOP - l : TOP + l), q = std::max(0.0, b > 0 ? TOP - r : TOP + r); g += (1 - g) * (1 / (0.015 * RATE));
        if (x * g > p) g = std::min(g, std::max(0.7, p / x)); if (y * g > q) g = std::min(g, std::max(0.7, q / y));
        a = std::copysign(std::min(x * g, p), a); b = std::copysign(std::min(y * g, q), b);
    }
};
struct Stands {
    struct Voice {
        double t = -1, dur = 1, f0 = 200, ph = 0, amp = 0, pan = 0, rise = 0.3, breath = 0.2, jit = 0, gl = 0; int type = 0; Biquad f[3]; OnePole wob, soft; double g[3] = {1, 0.5, 0.2};
        void start(Rng& rng, int kind, double loud) {                                    // 0 wooo, 1 yeah, 2 ohh, 3 whistle
            type = kind; t = 0; const bool low = rng.uni() < 0.62; const double base = low ? 175 + 110 * rng.uni() : 300 + 170 * rng.uni(); f0 = kind == 2 ? base * 0.72 : base * (kind == 3 ? 1 : 1.12);
            dur = kind == 1 ? 0.45 + 0.6 * rng.uni() : kind == 2 ? 0.8 + 0.9 * rng.uni() : 0.7 + 1.5 * rng.uni(); amp = loud * (0.25 + 0.75 * std::pow(rng.uni(), 2)); pan = rng.bi(); rise = 0.15 + 0.35 * rng.uni(); breath = 0.12 + 0.35 * rng.uni();
            const double k = low ? 1 : 1.16; static const double F[3][3] = {{470, 1020, 2500}, {720, 1800, 2700}, {600, 1000, 2600}}; if (kind < 3) for (int i = 0; i < 3; ++i) { f[i] = Biquad(); f[i].bandpass(F[kind][i] * k * (1 + 0.05 * rng.bi()), 4.5 + 2 * i, RATE); }
            g[0] = 0.8; g[1] = kind == 1 ? 1.1 : 1.0; g[2] = 0.45; wob.set(7, RATE); soft.set(2600, RATE);
        }
        double run(Rng& rng) {
            const double x = t / dur; t += 1.0 / RATE; if (x >= 1) { t = -1; return 0; }
            const double env = smooth01(x / 0.12) * (1 - smooth01((x - 0.55) / 0.45)), n = rng.bi(), w = wob.lp(n);
            if (type == 3) { const double hz = 1900 + 1300 * std::sin(PI * std::min(1.0, x * 1.4)); ph += hz * (1 + w * 0.3) / RATE; ph -= std::floor(ph); return (std::sin(2 * PI * ph) * 0.30 + n * 0.02) * env * amp; }
            const double hz = f0 * (type == 2 ? 1.10 - 0.32 * x : 1 + rise * std::sin(PI * std::min(1.0, x * 1.15))) * (1 + w * 1.4); ph += hz / RATE; ph -= std::floor(ph);
            const double pulse = ph < 0.6 ? std::sin(PI * ph / 0.6) * std::sin(PI * ph / 0.6) : 0, d = pulse - gl; gl = pulse;                      // breath through the vocal cords
            const double src = d * (RATE / hz) * 0.12 + n * breath * (0.25 + pulse); return (f[0].run(src) * g[0] + f[1].run(src) * g[1] + f[2].run(src) * g[2]) * env * amp * 1.6;
        }
    };
    static constexpr int V = 22; Voice v[V]; Rng rng{0x3C6EF372u}, nz{0xBB67AE85u}; Bursts claps; Biquad babA, babB, babC, babD; OnePole slowA, slowB, farL, farR; Delay air; double excite = 0, clapping = 0, ooh = 0, base = 0.12, volume = 0.7, here = 0;
    // The announcer (rule 390). The table microphone, the amplifier and the horn itself are already in the recordings (voice/tower.py). Here is what depends on where we are: horns on poles
    // along the whole strip, each with its own way through the air, the stand opposite that throws them back, the wind in the high notes, and the glass of the car.
    static constexpr double STEP = 85, FIRST = -30, SIDE = 13, ACROSS = 57, REF = 32.7, SPEED = 343;      // m between the poles, the first one, beside our lane, by way of the stand opposite; the distance at which a horn is as loud as its recording
    struct Pole { double d = 40, g = 0, to = 40, gto = 0, side = 0; OnePole a, b; Biquad own; };
    Pole pole[5]; Delay wire; std::vector<float> clip; double at = 0, step = 0.5, paVol = 0.8, talk = 0, gustA = 0, gustB = 0, seal = 0.15, meter = 0, buzz = 0, crackT = 0, crackG = 1, crackN = 0, click = 0; bool down = false; double held = 0; OnePole glass[2]; Biquad hiss, relay; Rng fault{0x510E527Fu};
    // ISO 9613-1 (15 C, 65 %): dB a metre; where two gentle low passes have to lie so that the air takes 12 dB there (as corner() in web/js/surround.js)
    static double lost(double f) { const double K = 288.15, r = K / 293.15, h = 65 * std::pow(10, -6.8346 * std::pow(273.16 / K, 1.261) + 4.6151), fO = 24 + 4.04e4 * h * (0.02 + h) / (0.391 + h), fN = std::pow(r, -0.5) * (9 + 280 * h * std::exp(-4.170 * (std::pow(r, -1.0 / 3) - 1)));
        return 8.686 * f * f * (1.84e-11 * std::sqrt(r) + std::pow(r, -2.5) * (0.01275 * std::exp(-2239.1 / K) / (fO + f * f / fO) + 0.1068 * std::exp(-3352 / K) / (fN + f * f / fN))); }
    static double corner(double d) { static double tab[64]; static bool made = false; if (!made) { made = true; for (int i = 0; i < 64; ++i) { double a = 200, b = 20000; for (int k = 0; k < 18; ++k) { const double m = std::sqrt(a * b); if (lost(m) * (i * 10 + 5) < 12) a = m; else b = m; } tab[i] = a; } } return tab[std::min(63, std::max(0, static_cast<int>(d / 10)))]; }
    void poles(double dt, double pos) {
        gustA += (-gustA * 0.55 + fault.bi() * 19 * std::sqrt(0.002 / std::max(dt, 1e-4))) * dt; gustB += (-gustB * 0.4 + fault.bi() * 15 * std::sqrt(0.002 / std::max(dt, 1e-4))) * dt;      // gusts of a few seconds
        const double wind = clampd(gustA, -1, 1), wind2 = clampd(gustB, -1, 1); const int k = pos < 1e5 ? static_cast<int>(std::floor((pos - FIRST) / STEP)) : -9; double nearest = 1e4;
        for (int j = -1; j <= 2; ++j) {
            const int h = k + j; Pole& p = pole[((h % 4) + 4) % 4]; const double dx = FIRST + h * STEP - pos, d = std::hypot(dx, SIDE); const bool real = h >= 0 && pos < 1e5; if (real) nearest = std::min(nearest, std::fabs(dx));
            p.to = d; p.side = SIDE / d; p.gto = real ? std::min(1.8, REF / d) * (1 - smooth01((std::fabs(dx) / STEP - 1.35) / 0.65)) * (1 + 0.16 * (j == 0 ? wind : wind2) * std::min(1.0, d / 90)) : 0;
            if (std::fabs(p.d - d) > 25) { p.d = d; p.g = 0; }
            const double f = std::min(corner(d), 5200 - 1700 * (1 - p.side)) * (1 + 0.20 * std::min(1.0, d / 60) * (j & 1 ? wind : wind2)); p.a.set(f * 1.4, RATE); p.b.set(f * 1.4, RATE);
        }
        Pole& w = pole[4]; w.to = std::hypot(nearest, ACROSS); w.gto = nearest < 9e3 ? 0.62 * REF / w.to : 0; w.side = -0.5; if (std::fabs(w.d - w.to) > 25) w.d = w.to; w.a.set(2300 * (1 + 0.15 * wind), RATE); w.b.set(3400, RATE);
    }
Stands() { babA.bandpass(760, 1.0, RATE); babB.bandpass(1250, 1.0, RATE); babC.bandpass(2600, 1.1, RATE); babD.bandpass(860, 0.9, RATE); slowA.set(1.6, RATE); slowB.set(2.3, RATE); farL.set(5200, RATE); farR.set(5200, RATE); air.init(RATE * 0.2); wire.init(RATE * 1.2); static const double OWN[5] = {1350, 2050, 1700, 2700, 1100}; for (int i = 0; i < 5; ++i) pole[i].own.bandpass(OWN[i], 1.6, RATE); hiss.bandpass(1900, 0.6, RATE); relay.bandpass(1500, 2.2, RATE); for (auto& g : glass) g.set(760, RATE); }
    void cheer(double a) { excite = std::max(excite, a); clapping = std::max(clapping, a * 0.9); }
    void gasp(double a) { ooh = std::max(ooh, a); }
    void say(const float* p, int n, double rate) { if (!down) { down = true; click = 1; clip.clear(); at = 0; clip.assign(static_cast<size_t>(rate * 0.11), 0.0f); } held = 0; const size_t done = static_cast<size_t>(at); if (done >= clip.size()) { clip.clear(); at = 0; } step = rate / RATE; clip.insert(clip.end(), p, p + n); }
    void hush() { clip.clear(); at = 0; }
    bool talking() const { return at + 1 < clip.size(); }
    void tick(double dt, double pos) {
        if (down || talk > 1e-3) poles(dt, pos); here = 1 / (1 + std::pow(std::max(0.0, std::fabs(pos - 90) - 150) / 170, 2)); if (volume < 0.005) { return; }
        excite *= std::exp(-dt * 0.26); clapping *= std::exp(-dt * 0.20); ooh *= std::exp(-dt * 2.4);
        auto spawn = [&](int kind, double loud) { for (auto& x : v) if (x.t < 0) { x.start(rng, kind, loud); return; } };
        if (rng.uni() < (0.25 + 30 * excite * excite) * dt) { const double u = rng.uni(); spawn(u < 0.60 ? 0 : u < 0.92 ? 1 : 3, 0.35 + 0.65 * excite); }
        if (ooh > 0.05 && rng.uni() < 70 * ooh * dt) spawn(2, 0.5 + 0.5 * ooh);
        if (rng.uni() < 260 * clapping * dt) claps.add(clampd(1350 * std::exp(0.42 * rng.bi() + 0.3 * rng.bi()), 600, 3600), 1.4 + 1.6 * rng.uni(), 0.27 * (0.25 + 0.75 * rng.uni()), 0.003 + 0.005 * rng.uni(), rng.bi());
    }
    void run(double& L, double& R, int mic) {
        const double open = mic == 2 ? 0.55 : 1;      // the engine view looks from the bonnet: the same surroundings as outside (rule 406)
        if (volume > 0.005 && here > 0.01) {
            double l = 0, r = 0; const double n = nz.bi(), m = nz.bi(), a = clampd(1 + 22 * slowA.lp(n), 0.4, 1.8), b = clampd(1 + 20 * slowB.lp(m), 0.4, 1.8), roar = 0.030 + 0.42 * excite + 0.25 * ooh;
            l += (babA.run(n) * a + babB.run(n) * 0.8 * b + babC.run(n) * 0.25 * a) * roar; r += (babD.run(m) * b + babB.run(m) * 0 + babC.run(m) * 0.2 * b) * roar * 1.25;
            for (auto& x : v) if (x.t >= 0) { const double y = x.run(nz) * 0.30; l += y * (1 - 0.8 * std::max(0.0, x.pan)); r += y * (1 + 0.8 * std::min(0.0, x.pan)); }
            claps.run(l, r); air.write(l * 0.6 + r * 0.4); const double e1 = air.read(RATE * 0.031), e2 = air.read(RATE * 0.087);                             // the stand opposite throws it back
            const double k = volume * here * open * 0.75; L += farL.lp(l + 0.35 * e1 + 0.2 * e2) * k; R += farR.lp(r + 0.3 * e2 + 0.25 * e1) * k;
        }
        const bool on = talking(); if (down && !on && (held += 1.0 / RATE) > 0.32) { down = false; click = 0.7; } talk += ((down ? 1 : 0) - talk) * (down ? 2e-3 : 5e-5); if (!down && talk < 1e-3) { talk = 0; return; }
        double x = 0; if (on) { const size_t i = static_cast<size_t>(at); const double f = at - i; x = clip[i] + (clip[i + 1] - clip[i]) * f; at += step; }
        // the open line: hiss and the buzz of the supply, louder in the pauses because the amplifier lets go; a plug that makes bad contact now and then; the button under the microphone
        const double n = fault.bi(); meter += (std::fabs(x) - meter) * 3e-4; buzz += 120.0 / RATE; buzz -= std::floor(buzz); double add = (hiss.run(n) * 0.030 + (std::sin(6 * PI * buzz) + 0.7 * std::sin(8 * PI * buzz) + 0.5 * std::sin(12 * PI * buzz)) * 0.0034) * clampd(1.25 - meter * 9, 0.35, 1.25) * (down ? 1 : 0);
        if (down) {
            if (crackT <= 0 && fault.uni() < 0.11 / RATE) crackT = 0.03 + 0.28 * std::pow(fault.uni(), 2);
            if (crackT > 0) { crackT -= 1.0 / RATE; if (fault.uni() < 130.0 / RATE) { crackG = fault.uni() < 0.4 ? 0.15 + 0.4 * fault.uni() : 1; crackN = fault.bi() * (0.25 + 0.6 * fault.uni()); } if (crackT <= 0) crackG = 1; } else crackG = 1;
            x *= crackG;
        }
        if (click > 0) { crackN += n * click * 0.5; click = click > 2e-3 ? click * 0.9975 : 0; }
        add += relay.run(crackN) * 0.55; crackN *= 0.93; wire.write(x + add);
        double l = 0, r = 0; for (int i = 0; i < 5; ++i) { Pole& p = pole[i]; p.g += (p.gto - p.g) * 6e-4; p.d += (p.to - p.d) * 2e-3; if (p.g < 1e-4) continue; double y = wire.read(1 + p.d * (RATE / SPEED)); y = p.b.lp(p.a.lp(y + 0.8 * p.own.run(y))) * p.g; l += y * (1 - 0.42 * p.side); r += y * (1 + 0.42 * p.side); }
        if (mic == 2) { l = glass[0].lp(l) * 0.95 + l * seal; r = glass[1].lp(r) * 0.95 + r * seal; }                        // through glass and panels: from about 700 Hz up less and less; the rest comes in by the seals
        const double out = mic == 2 ? 0.30 : 0.80;
        L += l * paVol * out; R += r * paVol * out;
    }
};
