// The car meets the barrier. Built after real crashes (references/crash, measured by core/check/crash.py; what was found
// and what follows from it is in work/crashsound.md). What a real one is: a tenth to a fifth of a second of dense noise from
// 100 Hz to 6 kHz without a single note in it, then 15 dB less within the next tenth, then parts, then silence.
// Everything here is therefore noise, shaped and broken into grains; nothing rings except one steel wheel trim on old cars.
#pragma once
#include "gen/sheets.inc"

struct Smash {
    enum Body { MODERN, STEEL, RACE, TRUCK, BIKE, PLANE, KART };
    Rng rng{0x6C8E9CF5u}; BurstPool<160> hits; BurstPool<48> dust; BurstPool<14> cabin;

    // ---- the car -----------------------------------------------------------------------------------------------------------
    int body = MODERN; double tin = 0.4, plastic = 1, carbon = 0, glass = 1, deep = 1, bags = 1, most = 1.05, coolant = 1, open = 0; bool trim = true;      // shares 0..1; deep: how low it all lies; most: metres the nose can fold
    void fit(int car, const Sheet& s) {
        const bool roof = s.body == Sheet_body::s_half && s.poweron != Sheet_poweron::s_race && s.drive != Sheet_drive::s_prop, half = s.body == Sheet_body::s_half && !roof, bare = s.body == Sheet_body::s_open;
        body = s.drive == Sheet_drive::s_prop ? PLANE : s.kg > 7000 ? TRUCK : bare && s.kg < 150 ? KART : bare && s.starter == Sheet_starter::s_external ? RACE : bare ? BIKE : half && s.year > 1980 ? RACE : s.year < 1985 || half ? STEEL : MODERN;
        const double young = smooth01((s.year - 1975) / 30);
        tin = body == STEEL ? 1 : body == TRUCK ? 0.9 : body == PLANE ? 1 : body == RACE ? 0.12 : body == BIKE ? 0.5 : body == KART ? 0.7 : 0.75 - 0.35 * young;
        plastic = body == STEEL ? 0.1 + 0.4 * young : body == PLANE ? 0 : body == TRUCK ? 0.45 : body == RACE ? 0.5 : body == BIKE ? (s.year > 1990 ? 0.7 : 0.25) : 0.3 + 0.7 * young;
        carbon = body == RACE ? 1 : 0; glass = body == TRUCK ? 1.1 : body == MODERN || (body == STEEL && !half) ? 1 : half ? 0.25 : 0; bags = body == MODERN && s.year >= 1993 ? 1 : 0;
        deep = body == TRUCK ? 0.68 : body == PLANE ? 0.78 : body == BIKE ? 1.35 : body == KART ? 1.6 : body == RACE ? 1.12 : clampd(std::pow(1450 / std::max(600.0, s.kg), 0.22), 0.85, 1.15);
        most = body == TRUCK ? 0.55 : body == BIKE ? 0.2 : body == KART ? 0.15 : body == PLANE ? 0.2 : body == RACE ? (bare ? 0.8 : 0.95) : half ? 0.45 : 1.05;                // as in scene.js, so that picture and sound take the same time
        open = bare ? 1 : half || roof ? 0.6 : 0; trim = body == MODERN || (body == STEEL && !half); coolant = body == BIKE || body == KART || car == 6 || car == 16 || car == 22 || car == 30 || car == 47 ? 0 : 1;
    }

    // ---- one crash ---------------------------------------------------------------------------------------------------------
    double t = -1, kmh = 0, v = 0, hard = 0, T = 0.1, touch = 0.004, loud = 1, phase = 0, foldAt = 0, shine = 1, landAt = 0.6, slideT = 0, bagAt = 0, crack = 0, sideAt = 0, discT = -1, discPh = 0, creakAt = 9, creakPh = 0, creakN = 0, dripAt = 9;
    double low = 0, mid = 0, high = 0, lowTo = 0, midTo = 0, highTo = 0, boom = 0, gas = 0, rub = 0, rubTo = 0;
    double kLow = 0.99, kMid = 0.99, kHigh = 0.98, gLow = 0, gMid = 0, gHigh = 0, gRub = 0; Biquad fLow, fLow2, fMid, fMid2, fHigh, fHighR, fRub, fGas; OnePole deepA, deepB, midR; int mic = 0;
    OnePole cabA, cabB, cabC, cabD, cabLowL; Delay back[4]; OnePole backLp[4], backCut; double tail = 0;

    struct Part { double at = -1, vl = 0, bounce = 0, amp = 0, pan = 0, hz = 0; int kind = 0; } part[48];     // things that fly, land and hop: 0 plastic, 1 sheet metal, 2 small steel, 3 heavy, 4 carbon, 5 rubber
    struct Skid { double left = 0, amp = 0, gate = 0, g = 0, next = 0, pan = 0; Biquad f; } skid[5];                      // and slide on, with stops and starts
    struct Jolt { double a = 0, len = 0.05, pan = 0; } jolt[4];                                                       // everything loose in the car answers a jolt
    struct Groan { double at = -1, len = 0, amp = 0, hz = 0, to = 0, q = 6, pan = 0, g = 0, wob = 0; Biquad f, f2; } groan[4];                    // steel that bends under load moans: a narrow band of noise that swells, slides and stops, no note
    struct Shell { Biquad f; double hz = 0, to = 0, q = 5, gain = 0, from = 0, len = 1, g = 0; } shell[4];                      // every wreck has its own colour: panels and frames that take up some of the noise and give it back, and shift as they bend
    double rockTo = 0, rock = 0, rockHz = 1.6, rockPh = 0, rockLen = 1, rockB = 0, bitsNext = 9, bump = 0, crackAt[5] = {}, backAt = 0; OnePole rkA, rkB, rkC; Biquad roomA, roomB; double dull = 330;      // the body on its springs; small bits; a parking bump
    double againA = 0, start = 0.62, swell = 0.045, rumble = 0.06, drop = 1, afterL = 1, afterH = 1, wheel[4] = {}, wheelA[4] = {}; double gate = 0, gateNext = 0, gateG = 0, dustRate = 0, dustFade = 0.03, dustA = 0, settleAt = -1, crumb[24] = {}; int crumbs = 0;
    Smash() {
        static const double D[4] = {0.0371, 0.0593, 0.0877, 0.1291}, F[4] = {9000, 8000, 7000, 6000}; for (int i = 0; i < 4; ++i) { back[i].init(RATE * 0.14); backLp[i].set(F[i], RATE); lineN[i] = D[i] * RATE; } backCut.set(120, RATE);
        kLow = std::exp(-1 / (0.011 * RATE)); kMid = std::exp(-1 / (0.0045 * RATE)); kHigh = std::exp(-1 / (0.0014 * RATE)); rkA.set(120, RATE); rkB.set(190, RATE); rkC.set(38, RATE); deepA.set(85, RATE); deepB.set(105, RATE); midR.set(1200, RATE); cabA.set(900, RATE); cabB.set(900, RATE); cabC.set(1300, RATE); cabD.set(1300, RATE); cabLowL.set(120, RATE);
    }
    double lineN[4] = {}, mixL = 1, mixM = 1, mixH = 1, lullAt = 0.5, lull = 0, after = 1, againAt = 0.2;      // what differs from one crash to the next
    void stop() { t = discT = -1; low = mid = high = lowTo = midTo = highTo = boom = gas = rub = rubTo = gLow = gMid = gHigh = gRub = tail = 0; rockTo = rock = rockB = 0; hits = BurstPool<160>(); dust = BurstPool<48>(); cabin = BurstPool<14>(); for (auto& p : part) p.at = -1; for (auto& k : skid) k = Skid(); for (auto& j : jolt) j = Jolt(); for (auto& g : groan) g = Groan(); gate = gateNext = gateG = dustRate = 0; crumbs = 0; for (auto& b : back) std::fill(b.buf.begin(), b.buf.end(), 0.0f); }
    double some(double a, double b) { return a + (b - a) * rng.uni(); }
    double aside = 0;      // from which side it comes: a car that touches ours on the road (rule 455)
    void knock(double hz, double q, double amp, double tau, double pan) { hits.add(hz * deep * shine, q, amp, tau, clampd(pan + aside, -1, 1)); }
    // thrown up from y metres with vy m/s, the same throw as in scene.js; the ground gives back the share `bounce` of the speed
    void throwPart(int kind, double from, double vy, double y, double amp, double hz, double bounce) { for (auto& p : part) if (p.at < 0) { const double vl = std::sqrt(vy * vy + 2 * 9.81 * y); p = Part{from + (vy + vl) / 9.81, vl, bounce, amp, some(-0.8, 0.8), hz, kind}; return; } }
    void slide(int kind, double amp, double len, double pan) { for (auto& k : skid) if (k.left <= 0) { k = Skid(); k.left = len; k.amp = amp; k.pan = pan; k.f.bandpass(kind == 0 ? some(700, 2000) : kind == 4 ? some(2200, 4500) : kind == 5 ? some(300, 600) : some(400, 1500), 0.9, RATE); return; } }
    void shake(double a, double len, double pan) { Jolt* q = &jolt[0]; for (auto& j : jolt) if (j.a < q->a) q = &j; *q = Jolt{a, len, pan}; }
    // one fold of the metal, one crack of the plastic: a short dull knock with a body of its own, never twice the same
    void crush(double a, double pan) {
        const double k = rng.uni(); a *= 0.22 + 1.5 * k * k * k; knock(some(105, 330), some(2, 7), a * 1.0, some(0.012, 0.040), pan); knock(some(300, 900), some(2.5, 9), a * (0.6 + 0.4 * tin), some(0.008, 0.026), pan);
        if (rng.uni() < 0.75) knock(some(900, 2800), some(0.8, 2.5), a * some(0.25, 0.75), some(0.003, 0.012), pan); if (rng.uni() < 0.25 + 0.5 * plastic + 0.6 * carbon) knock(some(2600, 7500), 0.8, a * some(0.12, 0.45), some(0.0008, 0.0035), pan);
    }

    void hit(double speed) {
        stop(); kmh = speed; v = std::max(0.5, speed / 3.6); hard = clampd(speed / 130, 0.03, 1.8); t = 0; phase = 0; foldAt = some(0.2, 0.8);
        const double fold = clampd((kmh - 8) / 48 * 0.6, 0, most), mean = 9.81 * clampd(16 + (kmh - 56) * 0.075, 8, 32), all = std::max(fold + 0.06, v * v / (2 * mean)); T = PI * all / (2 * v);       // the same sums as in scene.js
        touch = clampd(0.07 / v, 0.0008, 0.030); loud = 0.05 + 0.95 * smooth01(std::log(std::max(1.0, kmh) / 3) / std::log(30.0)) + 0.22 * smooth01((kmh - 80) / 170);
        shine = some(0.80, 1.22); mixL = some(0.75, 1.3); mixM = some(0.75, 1.25); mixH = some(0.65, 1.4); lullAt = some(0.25, 0.9); lull = some(0, 0.6); { const double k = rng.uni(); after = 0.55 + 1.1 * k * k; } againAt = some(0.08, 0.75); { const double k = rng.uni(); againA = 0.15 + 1.05 * k * k; } afterL = after * some(0.8, 1.6); { const double k = rng.uni(); start = some(0.22, 0.95); swell = 0.025 + 0.085 * k; } rumble = some(0.02, 0.13); { const double k = rng.uni(); drop = 0.55 + 1.35 * k * k; } afterH = after * some(0.7, 1.4); landAt = 0.55 + 0.2 * std::min(1.6, hard); for (int i = 0; i < 4; ++i) { wheel[i] = landAt + (i < 2 ? some(-0.03, 0.05) : some(0.02, 0.16)); wheelA[i] = some(0.2, 1.0); } const double e = clampd(0.33 - fold * 0.9, 0.12, 0.33), b = std::min(1.6, (v * e) * (v * e) / (2 * 0.55 * 9.81)); slideT = std::sqrt(2 * b / (0.55 * 9.81));
        bagAt = bags && kmh > 24 ? touch + some(0.012, 0.022) * clampd(60 / kmh, 0.6, 1.6) : -1; crack = kmh > 30 ? touch + T * some(0.35, 0.55) : -1; sideAt = kmh > 52 ? touch + T * some(0.45, 0.8) : -1;
        fLow.lowpass(330 * deep * shine, 0.7, RATE); fLow2.bandpass(190 * deep * shine, 0.55, RATE); fMid.bandpass(720 * deep * shine, 0.42, RATE); fMid2.bandpass(1500 * deep * shine, 0.5, RATE); fHigh.bandpass(2700 * shine * some(0.9, 1.1), 0.42, RATE); fHighR.bandpass(3300 * shine * some(0.9, 1.1), 0.42, RATE);
        fRub.bandpass(820 * deep * some(0.85, 1.2), 0.5, RATE); fGas.bandpass(2300, 0.45, RATE);
        discT = -1; creakAt = some(1.3, 2.4); creakN = 0; dripAt = 1.6;
        for (int i = 0; i < 4; ++i) { Shell& e = shell[i]; e.f = Biquad(); e.hz = (i == 0 ? some(230, 480) : i == 1 ? some(480, 950) : i == 2 ? some(950, 1900) : some(1900, 3600)) * deep; e.to = e.hz * some(0.58, 1.12); e.from = rng.uni() < 0.5 ? 0 : some(0.1, 0.7); e.len = some(0.4, 1.8); e.q = some(5, 13); e.gain = some(0.3, 1.5) * (i == 3 ? 0.6 : 1) * (0.5 + 0.5 * tin) * (1 - 0.6 * carbon); }
        for (int i = 0; i < 4; ++i) if (hard > 0.2 && rng.uni() < 0.65 * (1 - 0.6 * carbon)) { Groan& g = groan[i]; g.at = touch + T * some(0.3, 1.2) + (i > 1 ? some(0.1, 1.3) : 0); g.len = some(0.15, 0.8); g.hz = some(520, 2100) * deep; g.to = g.hz * some(0.6, 1.15); g.q = some(2.5, 6); g.amp = 0.16 * loud * std::min(1.0, 0.4 + hard) * some(0.3, 1) * (i > 1 ? 0.22 : 0.9); g.pan = some(-0.6, 0.6); }
        dull = some(250, 420); roomA = Biquad(); roomB = Biquad(); roomA.bandpass(some(52, 78), 4.5, RATE); roomB.bandpass(some(92, 140), 5, RATE); rockHz = some(1.2, 2.1) * (body == TRUCK ? 0.75 : 1); rockPh = some(0, 3); rockLen = some(0.8, 1.5); bitsNext = touch + T + some(0.08, 0.2); bump = 1 - smooth01((kmh - 11) / 12);
        for (double& c : crackAt) c = touch + T * some(0.15, 1.5); backAt = touch + T + some(0.16, 0.30);
        // what comes loose, and when it lands: the numbers of fly() in scene.js
        const double many = std::min(1.0, hard), from = touch + T * 0.3; settleAt = hard > 0.35 && std::sin(kmh * 1.1 + 1) > -0.35 && body != BIKE && body != KART && body != PLANE ? 1.65 + 0.65 * std::sin(kmh * 1.7) + 0.2 * many : -1;          // when and whether it settles: the same line as settles() in scene.js
        if (kmh > 12) for (double n = 9 * many + 1; n >= 1; --n) { const double sz = some(0.06, 0.26), pick = rng.uni() * (plastic + tin + 2 * carbon); throwPart(pick < plastic ? 0 : pick < plastic + tin ? 1 : 4, from, some(1, 3 + 4 * many), some(0.2, 0.8), 0.25 + 1.9 * sz, (pick < plastic ? 330 : pick < plastic + tin ? 170 : 520) / std::sqrt(sz), 0.22); }
        for (double n = 5 * many; n > 0.5; --n) throwPart(2, from, some(0.5, 5), some(0.2, 0.6), 0.09, some(2300, 4600), 0.45);
        if (hard > 0.3 && body != BIKE && body != KART) throwPart(carbon > 0.5 ? 4 : plastic > 0.5 ? 0 : 1, from + some(-0.05, 0.08), 2.2 + 2 * many, 0.45, some(0.35, 1.4), plastic > 0.5 ? 480 : 340, some(0.15, 0.4));        // the bumper
        if (carbon > 0.5 && open > 0.9 && kmh > 20) { throwPart(4, from, 3 + 2 * many, 0.3, 1.0, 700, 0.3); throwPart(4, from, 4 + 2 * many, 0.2, 0.9, 1100, 0.2); }
        if (hard > 0.75 && body != BIKE && body != KART) for (int i = 0; i < 3; ++i) throwPart(5, from, some(2.5, 6), 1.1, 0.6, 150, 0.62);                                              // tyres out of the barrier
        if (body == PLANE && kmh > 15) for (int i = 0; i < 3; ++i) throwPart(1, from, some(3, 9), 1.9, 1.3, some(300, 520), 0.2);                                                      // propeller blades
        if (glass > 0 && kmh > 35) for (crumbs = 0; crumbs < std::min(24, int((16 * many + 4) * std::min(1.0, glass))); ++crumbs) { const double vy = some(0.5, 4.5), y = some(0.8, 1.3); crumb[crumbs] = from + (vy + std::sqrt(vy * vy + 19.62 * y)) / 9.81; }
    }

    void land(Part& p) {                                                                   // one touch of the ground; every hop is shorter and softer
        const double a = p.amp * loud * 0.62 * std::min(1.5, p.vl / 4), f = p.hz * some(0.82, 1.2); const bool first = p.vl > 1.6;
        if (p.kind == 0) { knock(f, 1.6, a * 1.2, 0.007, p.pan); knock(f * 2.3, 1.0, a * 0.8, 0.0030, p.pan); knock(some(3000, 6000), 0.8, a * 0.5, 0.0012, p.pan); if (first) slide(0, 0.22 * a, some(0.08, 0.45), p.pan); }
        if (p.kind == 1) { knock(f, 3.0, a, 0.020, p.pan); knock(f * 2.6, 2.2, a * 0.8, 0.011, p.pan); knock(f * 5.2, 1.2, a * 0.5, 0.004, p.pan); if (first) slide(1, 0.24 * a, some(0.08, 0.5), p.pan); }
        if (p.kind == 2) { knock(f, 3.0, a, 0.005, p.pan); knock(f * 1.7, 1.5, a * 0.6, 0.0015, p.pan); }
        if (p.kind == 3) knock(f, 0.7, a * 1.4, 0.030, p.pan);
        if (p.kind == 4) { knock(f, 1.4, a * 1.3, 0.0040, p.pan); knock(f * 2.1, 0.8, a, 0.0012, p.pan); if (first) slide(4, 0.18 * a, some(0.08, 0.4), p.pan); }
        if (p.kind == 5) { knock(f, 0.8, a * 1.6, 0.035, p.pan); knock(520, 0.7, a * 0.6, 0.010, p.pan); }
        p.vl *= p.bounce * some(0.8, 1.25); p.at = p.vl > 0.35 ? t + 2 * p.vl / 9.81 : -1;
    }

    // once per millisecond
    void tick(double dt, int where) {
        mic = where; if (t < 0) return; const double was = t; t += dt; auto at = [&](double x) { return x >= 0 && was < x + 1e-9 && t >= x; };
        const double u = t - touch, big = std::min(1.0, hard), soft = 1 - smooth01((kmh - 6) / 16);                           // soft: a bump, nothing gives way
        lowTo = midTo = highTo = rubTo = 0;
        if (at(dt)) {                                                                     // the skin touches: bumper, plastic, a number plate
            knock(1500, 0.6, 0.6 * (0.5 + 0.4 * plastic) * loud * 0.8, 0.004, 0); knock(3600, 0.6, 0.25 * loud * (0.4 + 0.6 * plastic + 0.6 * carbon), 0.002, 0.2); if (tin > 0.7) { knock(520, 2.4, 0.7 * loud, 0.030, -0.1); knock(1270, 2.6, 0.45 * loud, 0.018, 0.1); }
        }
        if (at(touch)) {                                                                  // and the whole car behind it
            const double q0 = loud * (kmh < 25 ? 1 : 0.25 + 0.8 * start);                               // a bump is all in its first knock
            boom = q0 * (1.1 + 0.25 * big); knock(150, 0.5, 1.5 * q0, 0.045, 0); knock(330, 0.5, 1.6 * q0, 0.026 + 0.02 * soft, -0.1); knock(760, 0.5, 1.5 * q0 * (1 - 0.5 * soft), 0.012, 0.1); knock(1900, 0.5, 0.3 * q0 * (1 - 0.8 * soft), 0.005, 0); knock(4800, 0.5, 0.25 * q0 * (1 - 0.9 * soft), 0.0022, 0);
        }
        if (u > 0 && u < T) {                                                             // it folds: fold after fold, quick at first, slower as the speed goes
            const double now = v * std::cos(PI * u / (2 * T)), left = now / v, body_ = (1 - 0.75 * soft) * (1 - 0.7 * bump) * loud * (0.62 + 0.38 * left) * (start + (1.05 - start) * smooth01(u / swell)) * (1 - 0.3 * smooth01((u - 0.8 * T) / (0.2 * T)));      // the noise swells: more and more of the car takes part
            lowTo = 0.85 * body_; midTo = 0.75 * body_ * (0.75 + 0.3 * tin); highTo = 0.24 * body_ * (0.42 + 0.42 * plastic + 0.35 * carbon + 0.2 * tin) * smooth01((kmh - 10) / 40);
            phase += now / (0.022 / deep) * dt;                                            // a fold every two centimetres, the first ones on top of one another
            while (phase >= foldAt) { foldAt += std::max(some(0.3, 1.7), v / 0.022 * 0.0016); crush(1.15 * body_, some(-0.6, 0.6)); }
        }
        if (u >= T && t < 5) {                                                            // it springs back; the tearing stops at once, single pieces still give
            const double in = mic == 2 && open < 0.9 ? 2.2 : 1, w = (u - T) / after * in, wl = (u - T) / afterL * in, wh = (u - T) / afterH, a = loud * std::sqrt(big) * (1 - 0.65 * soft) * (1 - 0.7 * bump); lowTo = a * (1.0 * std::exp(-wl * 7.5) + rumble * std::exp(-wl * 1.8)); midTo = a * (0.75 * std::exp(-w * 8.5) + 0.03 * std::exp(-w * 1.6)); highTo = a * (0.15 * std::exp(-wh * 8) + 0.006 * std::exp(-wh * 1.5));
            if (rng.uni() < (140 * std::exp(-w * 7) + 9 * std::exp(-w * 1.5)) * (1 - 0.8 * soft) * dt) crush(a * (0.55 * std::exp(-w * 4.5) + 0.09), some(-0.7, 0.7));
            if (rng.uni() < 7 * (1 - soft) * std::exp(-w * 1.2) * dt) knock(some(75, 190), some(0.8, 2), a * some(0.12, 0.45) * std::exp(-w * 1.3), some(0.02, 0.05), some(-0.4, 0.4));      // axles, engine, doors knock about in what is left
        }
        if (bump > 0.01 && body != KART) {                                                // a parking bump: thud, the plastic gives with a crack or two, the springs push the car back, and that is all
            const double a = bump * loud, p = std::max(plastic, carbon);
            if (at(touch)) { knock(some(75, 105), 1.2, 2.0 * a, 0.045, 0); knock(some(190, 280), 2.6, 1.5 * a, 0.030, 0); knock(some(430, 640), tin > 0.7 ? 4.5 : 2.2, (0.7 + 0.6 * tin) * a, tin > 0.7 ? 0.035 : 0.014, 0.1); }
            for (int i = 0; i < 2 + int(kmh / 6); ++i) if (i < 5 && at(crackAt[i])) { const double q = a * (i ? some(0.15, 0.7) : 0.9) * (0.35 + 0.65 * p); knock(some(900, 1900), 1.6, q, some(0.003, 0.009), some(-0.4, 0.4)); knock(some(2300, 5200), 0.9, 0.7 * q, some(0.0008, 0.0025), some(-0.4, 0.4)); }
            if (at(backAt)) { knock(some(70, 110), 1.0, 0.42 * a, 0.05, 0); knock(some(260, 420), 2.5, 0.20 * a, 0.02, 0); }
            if (t > backAt - 0.05 && t < backAt + 0.30 && rng.uni() < 34 * dt) { const double k = rng.uni(); knock(some(500, 1500), 2.5, a * (0.02 + 0.13 * k * k), some(0.003, 0.010), some(-0.4, 0.4)); }      // it creaks as it rolls back
        }
        if (u > T && t < 6) {                                                             // it rocks on its springs: a rumble that comes and goes, tyres scrub, slower and weaker
            const double w = u - T, k = std::fabs(std::sin(PI * rockHz * w + rockPh + 9 * rockB)), len = rockLen * (mic == 2 ? 2.5 : 1) * (1 - 0.6 * bump); rockB += (rng.bi() - rockB) * 0.006;
            rockTo = loud * (0.3 + 0.7 * big) * (1 - 0.6 * bump) * (0.35 + 0.8 * k * k) * clampd(1 + 9 * rockB, 0.35, 1.9) * smooth01(w / 0.12) * std::exp(-w / len) * (mic == 2 ? 0.27 : 0.16); if (kmh > 25 && k > 0.6) rubTo += 0.035 * loud * big * std::exp(-w / rockLen) * gate;
            if (kmh > 25 && t > bitsNext && t < 3.4) {                                    // small bits, each for itself: clips, trim, a splinter, a nut; mostly faint, now and then a loud one
                bitsNext = t - std::log(std::max(1e-3, rng.uni())) * (0.045 + 0.010 * w); const double q = 0.85 * loud * std::min(1.0, 0.35 + hard) * std::pow(10.0, -1.15 * rng.uni()) * std::exp(-w * 0.55), f = some(2600, 8500), n = some(-0.8, 0.8);
                hits.add(f, some(0.8, 1.6), q, some(0.0020, 0.0110), n); if (rng.uni() < 0.5) hits.add(f * some(0.35, 0.6), some(0.9, 2.2), 0.7 * q, some(0.002, 0.007), n); if (rng.uni() < 0.25) slide(0, 0.10 * q, some(0.03, 0.12), n);
            }
            if (mic == 2 && open < 0.9 && w > 0.05 && rng.uni() < (kmh > 25 ? 15 : 5) * std::exp(-w * 0.35) * dt) {      // and in the car itself: trim that ticks, things that roll about, crumbs on the dashboard
                const double q = 0.050 * loud * (0.4 + 0.6 * big) * std::pow(10.0, -0.9 * rng.uni()), f = some(700, 2600), n = some(-0.8, 0.8); cabin.add(f, some(0.8, 1.6), q, some(0.004, 0.022), n); if (rng.uni() < 0.35) cabin.add(f * 2.1, 0.9, 0.5 * q, some(0.001, 0.006), n);
            }
        } else rockTo = 0;
        if (at(bagAt)) { const double in = mic == 2 ? 1.5 : 0.35; knock(210, 0.5, 1.8 * in, 0.018, 0); knock(900, 0.5, 1.6 * in, 0.006, 0); knock(2600, 0.5, 0.9 * in, 0.002, 0); gas = 0.5 * in; }
        if (glass > 0 && at(crack)) { knock(1700, 0.6, 0.8 * glass * big, 0.014, 0); knock(3100, 0.7, 0.6 * glass * big, 0.006, 0.1); }           // the windscreen: glued glass, a dull crunch
        if (glass > 0 && crack > 0 && t > crack && t < crack + 0.12) highTo += 0.22 * glass * big * (1 - (t - crack) / 0.12);
        if (glass > 0 && sideAt > 0) {                                                    // side windows: one sharp burst, and a shovel of small cubes on the road
            if (at(sideAt) || (kmh > 90 && at(sideAt + 0.027))) { knock(3800, 0.5, 0.7 * glass * loud, 0.007, 0.3); knock(7200, 0.5, 0.7 * glass * loud, 0.011, -0.2); }
for (int i = 0; i < crumbs; ++i) if (at(crumb[i])) { dustRate = std::min(6000.0, dustRate + some(900, 4000)); dustFade = some(0.03, 0.09); dustA = 0.060 * glass * loud * some(0.4, 1.2); }          // and handfuls of crumbs that come down on the asphalt, dry, each for itself
        }
        if (body != BIKE && hard > 0.12) {                                                // down onto its wheels: a dull thud, the springs, and everything that is loose; the times are those of the picture
            const double a = std::min(1.1, 0.35 + 0.75 * hard) * loud * 0.85 * drop;
            for (int i = 0; i < 4; ++i) if (at(wheel[i])) { const double q = a * wheelA[i], p = i & 1 ? 0.3 : -0.3; boom = std::max(boom, 0.7 * q); knock(some(70, 115), 0.8, 1.2 * q, some(0.035, 0.065), p); knock(some(170, 300), 0.8, 1.0 * q, 0.03, p); knock(some(420, 800), 0.8, 0.6 * q, 0.014, p); shake((mic == 2 ? 0.25 : 0.6) * q, mic == 2 ? some(0.012, 0.03) : some(0.03, 0.08), p); }
            if (at(landAt + 0.24 + 0.08 * wheelA[0])) { knock(105, 0.8, 0.7 * a, 0.045, 0); knock(330, 0.9, 0.4 * a, 0.02, 0); shake(0.25 * a, 0.04, 0); }
            if (settleAt > 0 && t > settleAt - 0.22 && t < settleAt && rng.uni() < 60 * (1 - (settleAt - t) / 0.22) * dt) crush(0.22 * a, 0.1);          // it gives, creaking,
            if (settleAt > 0 && at(settleAt)) { boom = std::max(boom, 0.4 * a * againA); knock(90, 0.8, 1.0 * a, 0.05, 0.1); knock(260, 0.9, 0.7 * a, 0.03, 0.1); shake(0.45 * a * (0.5 + againA), some(0.05, 0.14), 0.1); slide(1, 0.16 * a, some(0.2, 0.7), 0.1); }          // and comes off what it was leaning on
        }
        const double s = u - T; if (t >= gateNext) { gateNext = t + some(0.015, 0.13); const double k = rng.uni(); gate = rng.uni() < 0.35 ? 0 : 0.25 + 1.6 * k * k; }
        if (body != BIKE && s > 0 && s < slideT && kmh > 20) { const double k = 1 - s / slideT; rubTo = 0.16 * k * loud * big * (0.6 + 0.4 * tin) * gate; }                                      // the broken nose drags over the road, sticks and lets go
        for (auto& j : jolt) if (j.a > 1e-3) { if (rng.uni() < 330 * dt) crush(j.a, some(-0.5, 0.5) + j.pan); j.a *= std::exp(-dt / j.len); }
        for (auto& k : skid) if (k.left > 0) { k.left -= dt; if ((k.next -= dt) <= 0) { k.next = some(0.008, 0.07); const double q = rng.uni(); k.gate = rng.uni() < 0.3 ? 0 : 0.3 + 1.9 * q * q; } k.amp *= std::exp(-dt * 2.5); if (k.left <= 0) k.gate = 0; }
        for (auto& g : groan) if (g.at >= 0) {
            const double k = (t - g.at) / g.len; if (k >= 1) { g.at = -1; g.g = 0; continue; } if (k <= 0) continue;
            g.wob += (rng.bi() * 0.35 - g.wob) * 0.03; const double f = (g.hz + (g.to - g.hz) * k) * (1 + g.wob); g.f.bandpass(f, g.q, RATE); g.f2.bandpass(f * 1.83, g.q, RATE); const double e = smooth01(k / 0.25) * smooth01((1 - k) / 0.5); g.g = g.amp * (mic == 2 ? 0.22 : 1) * e * (1 + 1.5 * g.wob) * std::sqrt(g.q);
        }
        if ((int(t * 1000) & 7) == 0) for (auto& e : shell) { const double k = smooth01(t / 1.6); e.f.bandpass(e.hz + (e.to - e.hz) * k, e.q, RATE); const double x = (t - e.from) / e.len; e.g = e.gain * (0.25 + 1.2 * smooth01((t - e.from) / 0.12 + (e.from > 0 ? 0 : 1)) * (1 - smooth01(x - 0.5))); }
        dustRate *= std::exp(-dt / dustFade);
        if (body == BIKE && kmh >= 25) {                                                   // a motorcycle drops on its side and slides on pegs and bars
            if (at(1.02)) { boom = 0.5 * loud; knock(260, 0.7, 1.3 * loud, 0.025, 0); knock(900, 1.6, 1.2 * loud, 0.016, 0.1); knock(2700, 1.0, 0.8 * loud, 0.005, 0); shake(0.6 * loud, 0.09, 0); slide(1, 0.2 * loud, 0.5, 0.1); }
            const double g = t - 1.05, len = 0.25 + 1.1 * std::min(1.0, hard); if (g > 0 && g < len) { const double k = 1 - g / len; const double q = 0.4 + 0.55 * gate; rubTo = 0.36 * loud * std::sqrt(k) * q; highTo += 0.05 * loud * k * q; if (rng.uni() < 26 * k * dt) crush(0.35 * loud * k, some(-0.4, 0.4)); }
        }
        if (mic == 2 && open < 0.9) { const double c = kmh > 90 ? dull * 1.4 : dull, f = u < T ? 1000 : c + (1000 - c) * std::exp(-(u - T) * 24); cabA.set(f, RATE); cabB.set(f, RATE); }      // the tearing is felt through the shell; what follows comes through seats and carpet
        if (mic == 2 && u > T && t < 3.2 && open < 0.9) {                                 // inside: the floor still groans and everything that lay about comes down
            const double w = u - T, a = loud * big * std::exp(-w * 1.5); lowTo += 0.05 * a ; if (rng.uni() < 5 * loud * big * dt) knock(some(60, 170), some(0.7, 1.6), 0.55 * loud * big * std::exp(-w * 0.75) * some(0.15, 0.8), some(0.03, 0.08), some(-0.3, 0.3)); if (rng.uni() < 9 * a * dt) { const double k = rng.uni(); crush(a * (0.12 + 0.95 * k * k), some(-0.7, 0.7)); }
        }
        for (auto& p : part) if (p.at >= 0 && t >= p.at) land(p);
        if (trim && hard > 0.35 && at(0.9)) { discT = 0; discPh = 0; }                    // a wheel trim spins down on the road, as one sees it
        if (discT >= 0) { discT += dt; const double left = 2.3 - discT; if (left < 0.02) discT = -1; else { const double old = discPh; discPh += 5.2 * std::pow(left / 2.3, -0.42) * dt * 2 * (1 + 0.9 * std::sin(discPh * 1.7 + shine * 40) * (left / 2.3));      /* it wobbles */ if (std::floor(discPh) != std::floor(old)) { const double k = rng.uni(), a = 0.10 * std::pow(left / 2.3, 0.35) * (0.08 + 0.95 * k * k); if (tin > 0.7) { hits.add(some(480, 900), 3, a * 1.0, 0.014, 0.6); hits.add(some(1250, 2300), 3, a * 0.8, 0.009, 0.6); hits.add(3100, 1.2, a * 0.7, 0.002, 0.6); } else { hits.add(some(700, 1100), 1.4, a * 1.5, 0.006, 0.6); hits.add(2600, 1.0, a, 0.0018, 0.6); } } } }
        if (hard > 0.2 && t > creakAt && creakAt < 9) {                                   // it settles: bent steel lets go in little jerks
            creakPh += dt * (26 + 40 * rng.uni()); if (creakPh > 1) { creakPh = 0; const double a = 0.055 * big * loud * some(0.4, 1); knock(some(420, 620), 3.5, a, 0.008, -0.2); knock(some(1300, 1900), 2.5, a * 0.5, 0.003, -0.2); if (++creakN > 5 + 6 * rng.uni()) { creakN = 0; creakAt = t + some(0.7, 2.2); if (creakAt > 5.5) creakAt = 9; } }
        }
        if (coolant && hard > 0.25 && t > dripAt && t < 9) { dripAt = t + some(0.05, 0.16) * (1 + t * 0.55); hits.add(some(900, 2600), 2.2, 0.030 * some(0.3, 1), 0.004, some(-0.3, 0.1)); }                       // water runs out of the radiator, then drips
        if (u > 0) { const double q = (u / T - lullAt) / 0.13, g = u < T ? 1 - lull * std::exp(-q * q) : 1; lowTo *= mixL * g; midTo *= mixM * g; highTo *= mixH * g; }        // it does not fold evenly: something holds for a moment, then gives
        if (u > T && at(touch + T + againAt) && hard > 0.25) shake(loud * std::sqrt(big) * againA, some(0.03, 0.14), some(-0.5, 0.5));      // and one late piece: an axle, a door, the bonnet
        gas *= std::exp(-dt * 14);
        rock += (rockTo - rock) * std::min(1.0, dt * 60); const double go = dt * 700 > 1 ? 1 : dt * 700; low += (lowTo - low) * go; mid += (midTo - mid) * go; high += (highTo - high) * go; rub += (rubTo - rub) * std::min(1.0, dt * 120);
        if (t > 9) t = -1;
    }

    void run(double& L, double& R) {
        if (t < 0 && tail < 1e-5) return; const double n = rng.bi(), m = rng.bi(); double l = 0, r = 0, c = 0; const bool thick = t < touch + T + 0.12;                // while everything gives way at once the grains run into one another; later one hears them one by one
        hits.run(l, r); if (dustRate > 3 && rng.uni() * RATE < dustRate) { const double k = rng.uni(); dust.add(some(3000, 9500), some(0.8, 1.8), dustA * (0.12 + 1.5 * k * k * k), some(0.0004, 0.0013), some(-0.7, 0.7)); } dust.run(l, r);
        for (auto& g : groan) if (g.g > 1e-4) { const double y = g.f.run(n * g.g) * 1.6 + g.f2.run(n * g.g) * 0.7; l += y * (1 - 0.6 * std::max(0.0, g.pan)); r += y * (1 + 0.6 * std::min(0.0, g.pan)); }
        for (auto& k : skid) if (k.g > 1e-4 || k.left > 0) { k.g += (k.gate * k.amp - k.g) * 0.004; const double y = k.f.run((rng.uni() * RATE < 1000 ? rng.bi() * k.g * 4.5 : 0) + m * k.g * 0.1) * 0.85; l += y * (1 - 0.6 * std::max(0.0, k.pan)); r += y * (1 + 0.6 * std::min(0.0, k.pan)); }
        // tearing, crunching, folding: noise that comes in grains of very different size
        if (low > 1e-4 || gLow > 1e-3) { if (rng.uni() * RATE < (thick ? 300 : 190)) { const double k = rng.uni(); gLow += thick ? 0.3 + 0.9 * k * k * k : 0.35 + 1.9 * k * k * k; } gLow *= kLow; const double x = n * gLow * low; c += fLow.run(x) * 1.7 + fLow2.run(x) * 1.6; }
        if (mid > 1e-4 || gMid > 1e-3) { if (rng.uni() * RATE < (thick ? 900 : 420)) { const double k = rng.uni(); gMid += thick ? 0.25 + 0.7 * k * k * k : 0.3 + 2.4 * k * k * k; } gMid *= kMid; const double x = n * gMid * mid; const double y = fMid.run(x) * 1.7 + fMid2.run(x) * 0.45; l += y; r += y * 0.72 + midR.lp(y) * 0.28; }
        if (high > 1e-4 || gHigh > 1e-3) { if (rng.uni() * RATE < (thick ? 2000 : 900)) { const double k = rng.uni(); gHigh += thick ? 0.2 + 1.0 * k * k * k * k : 0.25 + 3.2 * k * k * k * k; } gHigh *= kHigh; l += fHigh.run(n * gHigh * high) * 1.15; r += fHighR.run(m * gHigh * high) * 1.15; }
        if (rub > 1e-4) { if (rng.uni() * RATE < 260) gRub += rng.uni() * 0.55; gRub *= 0.9972; c += fRub.run(m * (0.12 + gRub) * rub) * 1.6; }
        if (gas > 1e-4) c += fGas.run(m) * gas * 1.5;
        l += c; r += c;
        { const double x = (l + r) * 0.5; double y = 0; for (auto& e : shell) y += e.f.run(x) * e.g; y *= mic == 2 ? 0.45 : 1.5; l += y; r += y; }
        l = 1.5 * std::tanh(l / 1.5); r = 1.5 * std::tanh(r / 1.5);
        if (boom > 1e-4) { const double b = 1.1 * std::tanh(deepB.lp(deepA.lp(m)) * boom * 6); l += b; r += b; boom *= 0.99960; }       // the blow by itself, so that it does not chop up the rest
        if (mic == 0) {                                                                   // the wall, the stands and the road throw it back
            double x[4], sum = 0; for (int i = 0; i < 4; ++i) { x[i] = backLp[i].lp(back[i].read(lineN[i])); sum += x[i]; } const double in = backCut.hp((l + r) * 0.5); for (int i = 0; i < 4; ++i) back[i].write(in * 0.35 + (x[i] - sum * 0.5) * 0.74);
            l += (x[0] + x[2]) * 0.55; r += (x[1] + x[3]) * 0.55; tail = std::max(tail * 0.99998, std::fabs(sum));
        } else tail = 0;
        if (mic == 2 && open < 0.9) {                                                     // inside: through steel, seats and carpet, into the back
            const double k = open; const double a = cabC.lp(cabA.lp(l)), b = cabD.lp(cabB.lp(r)), d = cabLowL.lp((l + r) * 0.5); l = a * (1.15 - 0.3 * k) + d * 1.1 + l * (0.02 + 0.35 * k); r = b * (1.15 - 0.3 * k) + d * 1.1 + r * (0.02 + 0.35 * k); l *= 0.74; r *= 0.74; { const double x = (l + r) * 0.5, y = roomA.run(x) * 1.6 + roomB.run(x) * 1.0; l += y; r += y; } cabin.run(l, r);          // the room of the car hums along, deep and short
        }
        if (rock > 1e-5) { const double y = rkB.lp(rkA.lp(n)), b = (y - rkC.lp(y)) * rock * 9; l += b; r += b; }
        L += l * 0.78; R += r * 0.78;
    }
};
