// Teeth that turn at different speeds and are pushed into each other. Owner: mechanical sounds (work/mech.md).
// Measured in real missed shifts (a worn Lancia, trucks, a VW): several hundred teeth a second, so nobody hears single knocks. It is one harsh rasp up to 8 kHz with
// sharp edges, that beats with every turn of the shaft (25 to 60 a second) because no two teeth are equally high, swells as the lever is leaned on, and rings in the gearbox.
#pragma once
struct Grinder {
    static constexpr int N = 17, TEETH = 36; Biquad f[N], low; double gain[N] = {}; Rng rng{0x2F6E2B1u};
    double high[TEETH] = {}, hz = 700, hzTo = 700, ph = 0, jag = 1, hit = 0, sign = 1, loud = 0, env = 0, lean = 1, leanTo = 1, dip = 0, hold = 0, t = 0, fall = 0.98, body = 1, loudTo = 0, hiss = 0.42; int tooth = 0, tick = 0;
    double hush = 1, dull = 1; OnePole wall[2];                                         // what is left of it at the ear: through the floor, or from outside
    // size: 1 a car, 1.5 a lorry, .7 a motorcycle. A bigger box sings lower.
    void fit(unsigned seed, double size) {
        rng.s = seed * 2654435761u | 1u; body = std::pow(size, -0.45);
        static constexpr double HZ[N] = {95, 142, 205, 290, 410, 560, 760, 1030, 1390, 1820, 2350, 2950, 3750, 4700, 5800, 6950, 8300}, DB[N] = {-27, -20, -16, -13, -10, -8, -7, -4, 0, -1, -2.5, -1, -3, -4.5, -6, -5.5, -7};
        for (int b = 0; b < N; ++b) {
            const double at = std::min(15000.0, HZ[b] * body * (1 + 0.07 * rng.bi())), q = 2.6 + 6.5 * rng.uni(); f[b] = Biquad(); f[b].bandpass(at, q, RATE);
            gain[b] = std::pow(10, (DB[b] + 2 * rng.bi()) / 20) * std::sqrt(q / at) * 16.5 * (rng.uni() < 0.5 ? -1 : 1);
        }
        low = Biquad(); low.bandpass(70 * body, 0.8, RATE); env = 0; loud = 0; hear(2);
    }
    void hear(int mic) { wall[0].set(mic == 0 ? 8000 : mic == 1 ? 11000 : 8500, RATE); wall[1].set(mic == 0 ? 9000 : 12000, RATE); hush = mic == 0 ? 0.88 : mic == 1 ? 0.9 : 1; }
    // how hard, teeth a second, and how long the lever is held against them
    void start(double force, double teeth, double seconds) {
        if (env < 0.02) { ph = 0; for (double& h : high) h = 0.62 + 0.30 * rng.bi(); const double a = 2 * PI * rng.uni(), d = 0.16 + 0.22 * rng.uni(); for (int i = 0; i < TEETH; ++i) high[i] += d * std::sin(2 * PI * i / TEETH + a); lean = 0.7; }      // a wheel that runs out of true
        hiss = 0.42; loud = loudTo = force; hz = clampd(teeth, 190, 1500); hzTo = hz * (0.72 + 0.12 * rng.uni()); hold = seconds * (0.88 + 0.24 * rng.uni()); t = 0; dip = 0; leanTo = 1; tick = 0;
    }
    // It goes on for as long as this is called: what is left of a broken box, or (chipped) one gear with a tooth missing, which ticks softly once a turn.
    void keep(double force, double teeth, bool chipped = false) {
        if (force < 1e-3 || (hold > 0.07 && !chipped)) return;
        if (env < 0.02) { start(force, teeth, 0.06); loud = force * 0.3; if (chipped) for (int i = 0; i < TEETH; ++i) high[i] = i == 3 ? 1.7 : i == 4 ? 0.9 : i == 21 ? 0.6 : 0.10 + 0.05 * rng.uni(); }
        hiss = chipped ? 0.05 : 0.42; loudTo = force; hzTo = clampd(teeth, 190, 1500); hold = 0.06; if (chipped) dip = 0;
    }
    void stop() { hold = env = 0; }
    bool live() const { return hold > 0 || env > 1e-4; }
    double run() {
        if (!live()) return 0;
        if (--tick <= 0) {                                                                // every 4 ms: the arm that pushes, and the teeth that throw it back
            tick = RATE / 250; t += 0.004; if (hold > 0) hold = std::max(0.0, hold - 0.004);
            if (rng.uni() < 0.06) leanTo = 0.62 + 0.5 * rng.uni(); if (dip > 0) dip -= 0.004; else if (t > 0.09 && hold > 0.08 && rng.uni() < 0.014) dip = 0.018 + 0.030 * rng.uni();
            hz += (hzTo - hz) * (hiss < 0.4 ? 0.2 : 0.012); loud += (loudTo - loud) * 0.12; fall = std::exp(-1 / (RATE * std::min(0.0011, 0.55 / hz)));
        }
        const double want = hold > 0 ? (dip > 0 ? 0.22 : 1) : 0; env += (want - env) / (RATE * (want > env ? 0.004 : hold > 0 ? 0.006 : 0.022)); lean += (leanTo - lean) / (RATE * 0.03);
        ph += hz * jag / RATE; if (ph >= 1) { ph -= 1; tooth = (tooth + 1) % TEETH; jag = 1 + 0.30 * rng.bi(); hit = std::max(0.05, high[tooth]) * (0.70 + 0.50 * rng.uni()); sign = -sign; }
        hit *= fall;
        const double n = rng.bi(), x = (n * (hiss + 1.25 * hit) + sign * hit * 0.16) * env * lean; double y = low.run(x) * 0.25; for (int b = 0; b < N; ++b) y += f[b].run(x) * gain[b];
        y = wall[1].lp(wall[0].lp(y)); return y * loud * hush;
    }
};
