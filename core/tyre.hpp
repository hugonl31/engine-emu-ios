// Rubber sliding on asphalt. Tread blocks stick, stretch and let go hundreds of times a second, and no two of
// those cycles are alike: that unevenness is what makes a real tyre howl instead of whistle. Under it lies the
// scrape of the road's grain, which follows the sliding speed.
// Two different things, measured (core/check/mech.py, work/mech.md): wheels that are locked or drift sing between 1300 and 1600 Hz, that note 20 dB clear of
// the rest. Wheels that spin while the car stands (a V8's burnout) roar: broad noise with a hump at 800 to 1000 Hz, hardly a note in it (6 to 9 dB
// clear), hopping 7 times a second when it begins and settling within two seconds as the rubber melts. A light car with driven front wheels lies between.
// On the steel rollers of the dyno (steel = 1, work/bench.md) spinning wheels hiss and roar instead of singing, nothing hops and there is no grain; locked ones sing as on asphalt.
// Owner: mechanical sounds.
#pragma once
struct TyreFx {
    struct Voice {
        Rng rng; double ph = 0, jit = 1, amp = 0.7, ampLP = 0.7, drift = 0;
        double run(double hz, double rough) {
            ph += hz * jit / RATE;
            if (ph >= 1) {
                ph -= 1; drift = 0.93 * drift + 0.37 * rng.bi();
                jit = 1 + (0.035 + 0.13 * rough) * rng.bi() + 0.035 * drift;
                amp = 0.55 + 0.45 * rng.uni() + 0.25 * drift; if (rng.uni() < 0.03 + 0.10 * rough) amp *= 0.25;      // a block that slides without sticking
            }
            ampLP += (amp - ampLP) * 0.06;
            const double d = 0.80, s = ph < d ? -1 + 2 * ph / d : 1 - 2 * smooth01((ph - d) / (1 - d));
            return s * ampLP;
        }
    };
    struct Side {
        Voice a, b; Rng rng; Biquad body[5], cavity; OnePole grit, scrubLo, scrubHi, hiss, wander, fizzLo, fizzHi; double env = 0; Biquad roarA, roarB, roarC, roarLp; OnePole roarHp, lump, tide, tide2, surge;
        double drift() const { return a.drift; }
        void init(unsigned seed) {
            a.rng.s = seed * 7919u | 1u; b.rng.s = seed * 104729u | 1u; rng.s = seed * 15485863u | 1u;
            const double f[5] = {1040, 1230, 2430, 3650, 4900}, q[5] = {2.4, 2.6, 2.4, 2.4, 2.2};
            for (int i = 0; i < 5; ++i) body[i].bandpass(f[i] * (1 + 0.04 * rng.bi()), q[i], RATE);
            cavity.bandpass(760, 1.1, RATE); hiss.set(3200, RATE); fizzLo.set(5000, RATE); fizzHi.set(1300, RATE); wander.set(2.2, RATE); grit.set(140, RATE);
        }
    } side[2];
    double slide = 0, howl = 0, speed = 0, wet = 0, scale = 1;                      // set once per millisecond
    double width = 225, scrub = 1, sing = 1, tread = 0, treadPh = 0, bodyK = 1, coarse = 0, sung = 0, bark = 0, barkPh = 0, tilt = 1; Biquad hum; OnePole humLp;   // set per car
    double stand = 0, st = 0, hot = 0, hop = 0, hopPh = 0, hopHz = 7, hopOdd = 1, hopDeep = 1, hopK = 1, hopStay = 0.12, tone = 0.3, hopNow = 1, chirp = 0, chirpAt = 0, was = 0, spun = 0, splash = 0, roarK = 1;      // wheels spinning under a standing car
    double sl = 0, ho = 0, onset = 1, flap = 0, flapPh = 0, rim = 0, flat = 0;
    Biquad slapA, slapB, ring1, ring2;
    TyreFx() { side[0].init(3); side[1].init(11); slapA.bandpass(170, 1.6, RATE); slapB.bandpass(760, 1.4, RATE); ring1.bandpass(1420, 14, RATE); ring2.bandpass(2350, 18, RATE); }
    // Wide tyres sound lower and scrub more, narrow ones sing; a slick hardly squeals; old cross-plies howl; a truck's blocks hum along.
    void fit(const Sheet& s, double litres) {
        const car::Type t = car::type(s, litres); width = car::tyre(s, t); const bool slick = t == car::DRAG || t == car::GP || t == car::PROTO; const double o = car::old(s);
        const bool truck = t == car::TRUCK; coarse = truck ? 1 : slick ? 0.9 : clampd((width - 200) / 110, 0, 1) * (1 - o); bark = truck ? 0.75 : 0; sung = clampd(o * (1 - coarse), 0, 1);
        bodyK = truck ? 0.60 : clampd(std::pow(225 / width, width < 225 ? 1.25 : 0.45), 0.78, 1.32) * (1 + 0.14 * sung); scale *= truck ? 0.66 : std::pow(bodyK, 0.9);
        scrub = (0.85 + 0.55 * coarse - 0.3 * sung) * (slick ? 1.2 : 1); sing = slick ? 0.55 : truck ? 1.45 : 1 - 0.12 * coarse; tilt = truck ? 0.72 : 1 - 0.14 * coarse + 0.14 * sung;
        tread = t == car::TRUCK ? 0.9 : t == car::RALLY ? 0.55 : slick ? 0.08 : 0.10 + 0.22 * o; const double f[5] = {1040, 1230, 2430, 3650, 4900}, q[5] = {2.4, 2.6, 2.4, 2.4, 2.2};
        for (int c = 0; c < 2; ++c) { for (int i = 0; i < 5; ++i) side[c].body[i].bandpass(f[i] * bodyK * (c ? 1.02 : 0.98), q[i], RATE); side[c].cavity.bandpass(760 * bodyK, 1.1, RATE); }
        hum.bandpass(420, 1.2, RATE); humLp.set(900, RATE);
        // how much of a note is left in a burnout, how hard the axle hops: a driven front axle on soft mounts, a live rear axle on leaf springs, a racer that is tied down
        const bool front = s.drive == Sheet_drive::s_fwd, live = s.year < 1998 || t == car::MUSCLE; hopStay = front ? 0.42 : 0.12; tone = front ? 0.95 : slick ? 0.10 : truck ? 0.35 : 0.22 + 0.35 * clampd((235 - width) / 60, 0, 1); hopHz = truck ? 5 : front ? 8.2 : t == car::BIKE ? 11 : 6.6 + 0.02 * (width - 225); hopK = front ? 1 : t == car::BIKE ? 0.35 : slick ? 0.45 : live ? 1 : 0.6;
        const double k = slick ? 0.86 : bodyK; roarK = k; for (auto& c : side) { c.roarA.bandpass(900 * k, 2.9, RATE); c.roarB.bandpass(1650 * k, 1.1, RATE); c.roarC.bandpass(2700 * k, 1.0, RATE); c.roarHp.set(260, RATE); c.roarLp.lowpass(3600, 0.7, RATE); c.lump.set(26, RATE); c.tide.set(1.1, RATE); c.tide2.set(2.3, RATE); c.surge.set(7, RATE); }
    }
    static constexpr double ROAR_A = 6.0, ROAR_B = 1.0, ROAR_C = 0.44, ROAR_N = 0.014, FIZZ = 0.6;
    double steel = 0; bool power = false;                                               // on rollers; the engine turns the wheels, not the brake
    double road = 0;                                                                    // how fast the car rolls, m/s
    void tick() {
        const double turn = std::fabs(road); stand = smooth01((speed - turn - 1.5) / 4) * (1 - smooth01((turn - 7) / 10)) * smooth01(slide / 0.25);
        if (steel > 0) stand += ((power ? smooth01(slide / 0.25) : 0) - stand) * steel;
        if (stand > 0.3) { spun = std::min(9.0, spun + 0.001); hot += (1 - wet) * (1 - hot) * 0.0006; was = std::max(was, slide); if (spun < 0.01) hop = 1; hop -= hop * 0.0011 * (0.5 + 0.9 * hot + wet); }
        else { hot -= hot * 0.0003; if (spun > 0.12 && slide < 0.2 && was > 0.5) { chirp = 0.8 * (1 - 0.8 * wet) * std::min(1.0, spun * 2); chirpAt = 0; } if (slide < 0.2) { spun = 0; was = 0; } }          // the rubber takes hold: one short bark
        hopPh += hopHz * hopOdd * 0.001; if (hopPh >= 1) { hopPh -= 1; hopOdd = 1 + 0.30 * side[0].rng.bi(); hopDeep = 0.55 + 0.6 * side[1].rng.uni(); } const double lift = smooth01(hopPh / 0.18) * (1 - smooth01((hopPh - 0.55) / 0.3)); hopNow = 1 - hopK * std::min(1.0, hopDeep * (hopStay + (0.94 - hopStay) * hop)) * (1 - lift); if (steel > 0) hopNow = 1 - (1 - hopNow) * (1 - 0.85 * steel);
        chirpAt += 0.001; chirp -= chirp * (chirpAt > 0.07 ? 0.03 : 0.002); if (chirp < 1e-3) chirp = 0;
        if (road > 5 && tread > 0.02) hum.bandpass(clampd(road / 0.042, 90, 1600), 1.1, RATE); for (auto& s : side) { s.grit.set(clampd(speed * 7, 30, 420), RATE); s.scrubLo.set(clampd(900 + 62 * speed, 900, 4200), RATE); s.scrubHi.set(330 + 6 * speed, RATE); } }
    void run(double& L, double& R) {
        const double tone = steel > 0 ? this->tone * (1 - 0.55 * steel) : this->tone;
        sl += (slide - sl) * (slide > sl ? 0.0016 : 0.0008); ho += (howl - ho) * (howl > ho ? 0.0011 * (0.12 + 0.88 * smooth01(ho / (howl + 1e-6) * 1.6 + 0.1)) : 0.0009);
        double out[2] = {0, 0};
        st += (stand - st) * 0.0009;
        if (sl > 5e-4 || ho > 5e-4 || chirp > 0) {
            const double fast = smooth01(speed / 38), rough = clampd(0.14 + 0.70 * fast + 0.45 * coarse - 0.35 * sung + st * ((1 - tone) * 0.8 - 0.42 * smooth01((tone - 0.6) / 0.3)), 0, 1.3), note = ho * (1 - st * (1 - tone * (1 - 0.35 * hot))) * (1 + st * (hopNow * (1 + 0.7 * tone) - 1)) + chirp * 0.6; double yelp = 1;
            if (bark > 0) { barkPh += (9 + 0.35 * speed) * (1 + 0.5 * side[0].drift()) / RATE; if (barkPh > 1) barkPh -= 1; yelp = 1 - bark * smooth01((barkPh - 0.45) / 0.2) * (1 - smooth01((barkPh - 0.85) / 0.15)); }   // big blocks let go and grab again
            onset = howl > 0.15 ? onset * 0.99978 : 1; if (howl < 0.02) onset = 1;                   // it lets go with a short chirp
            const double hz = (860 + 230 * smooth01(speed / 22) - 70 * fast) * scale * (1 + 0.28 * onset * (1 - 0.6 * st)) * (1 + st * (0.34 * smooth01((tone - 0.6) / 0.3) - 0.12 * hot - 0.10 * (1 - tone))) * (chirp > 0.02 ? 1.22 - 0.9 * std::min(0.2, chirpAt) : 1);
            for (int c = 0; c < 2; ++c) {
                Side& s = side[c]; const double n = s.rng.bi(), w = s.wander.lp(s.rng.bi()) * 9, f = hz * (1 + clampd(w, -0.09, 0.09)) * (c ? 1.022 : 1);
                double grain = 0.35 + 5.5 * std::fabs(s.grit.lp(s.rng.bi())); if (steel > 0) grain += (0.75 - grain) * 0.8 * steel;      // uneven like the road itself
                const double raw = s.scrubHi.hp(s.scrubLo.lp(n)) * grain;
                const double dry = 1 - 0.75 * st; double y = scrub * raw * sl * (1.15 - 0.25 * wet) * dry + s.cavity.run(raw) * sl * 1.6 * dry;
                if (wet > 0.01) y += s.hiss.hp(s.rng.bi()) * sl * wet * 0.35 * (1 - 0.45 * st);
                if (st > 0.01) {                                                          // the roar: rubber torn off in lumps, each with its own strength
                    const double m = s.rng.bi() * (0.62 + 2.6 * std::fabs(s.lump.lp(s.rng.bi())) * 4), q = s.roarHp.hp(s.roarA.run(m) * ROAR_A * (1 - 0.55 * wet) * clampd(1 + 55 * s.tide.lp(s.rng.bi()), 0.35, 1.9) + (s.roarB.run(m) * ROAR_B + s.roarC.run(m) * ROAR_C * (1 + 0.9 * wet)) * clampd(1 + 42 * s.tide2.lp(s.rng.bi()), 0.4, 1.9) + m * ROAR_N);
                    if (steel > 0) y += s.fizzHi.hp(s.fizzLo.lp(s.rng.bi())) * sl * st * steel * FIZZ * clampd(1 + 30 * s.tide.z, 0.6, 1.5);
                    y += s.roarLp.run(q) * sl * st * hopNow * (0.72 + 0.28 * hot) * scrub * (1 - 0.68 * tone) * (bark == 0 && coarse == 0.9 ? 0.72 : 1);
                }
                const double swell = clampd(1 + 28 * s.surge.lp(s.rng.bi()), 0.45, 1.7), saw = swell * (s.a.run(f, rough) + 0.55 * s.b.run(f * 1.11, rough)) * note * sing * yelp + raw * ho * 0.45 * dry * (1 + 0.8 * coarse - 0.5 * sung);
                static const double g[5] = {1.0, 0.85, 0.62, 0.30, 0.16};
                double lean = 0.95; for (int i = 0; i < 5; ++i, lean *= tilt) y += s.body[i].run(saw) * g[i] * lean;
                out[c] = y * 0.50;
            }
        }
        if (flap > 1e-3 || flat > 0.02) {                                             // a torn carcass slapping, the rim on the road, or just a flat spot
            const double before = flapPh; flapPh += speed / 2.05 / RATE; if (flapPh >= 1) flapPh -= 1;
            const double n = side[0].rng.bi(), hit = std::exp(-flapPh * (flap > 0 ? 16 : 24)) * std::min(1.0, speed / 6); (void)before;
            const double slap = slapA.run(n * hit) * 5 + slapB.run(n * hit) * 2.4;
            double y = slap * std::max(flap * 1.1, flat * 0.30);
            if (flap > 0) { const double g = n * (0.4 + 0.6 * hit) * std::min(1.0, speed / 12); y += (ring1.run(g) * 3.2 + ring2.run(g) * 2.2) * rim; }
            out[0] += y; out[1] += y * 0.8;
        }
        L = out[0]; R = out[1];
    }
};
