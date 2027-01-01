// The weather one hears: rain, hail, sand, storm, thunder, wipers and puddles. What it should sound like and how near it comes: work/weather.md.
// Three makers. Everything that rushes is one bank of nine octave bands, each source a row of nine levels read off real recordings
// (core/check/skysound.py). What strikes (drops, hail, the wiper at its stop) is a short click with a dull ring. Thunder is computed from a
// crooked channel of lightning: every piece of it sends its own shock wave, and they arrive one after the other (Ribner and Roy, 1982).
// Nothing told, nothing done: in dry weather not one sample changes.
#pragma once
struct SkySound {
    static constexpr int B = 9, CH = 2, L4 = 20; static constexpr double F0[B] = {63, 125, 250, 500, 1000, 2000, 4000, 8000, 15000};
    enum Src { RAIN, ROOF, PANE, HAIL, HAILIN, SAND, SANDIN, GALE, TREES, GALEIN, SPLASH, SPLASHIN, SNOW, PEAL, PEALFAR, N };
    // octave levels in dB, 63 Hz to 16 kHz, from the recordings named in work/weather.md; e: reasoned
    static constexpr double ROW[N][B] = {
        {-10, -7, -3, -1.5, 0, 1.5, 2, -1, -8},            // rain on a road, heard outside
        {-15, -11, -4, -2, 0, -1.5, -7, -14, -23},           // rain on the roof, heard from the seats
        {-22, -13, -4, -1, 0, 1, -2, -10, -21},               // rain on the windscreen at speed
        {-8, -7, -5, -3.5, 0, 4, 8, 5, -9},                    // hail on a road
        {-18, -9, -2, 0, 0, 2, 0, -9, -20},                   // hail on the roof, from the seats (e)
        {-30, -26, -20, -13, -5, 0, 4, 5, 2},                 // sand against paint and glass, outside (e)
        {-24, -20, -14, -7, 0, 2, 1, -5, -15},                // the same from the seats (e)
        {5, 6, 5, 2, 0, -4, -10, -17, -26},                   // storm round the car
        {4, 1, 1, 1, 0, 0, 3, 4, -4},                         // storm in the leaves
        {14, 11, 6, 2, 0, -8, -17, -27, -38},                 // storm from the seats: shaking and booming (e)
        {-12, -5, 0, 2, 2, 2, 0, -4, -11},                    // a puddle, outside (e)
        {6, 8, 7, 3, 0, -5, -11, -19, -29},                   // a puddle against the floor and wheel arches (e)
        {-16, -10, -5, -1, 0, 1, -2, -8, -17},                // snow under the tyres (e)
        {-2, 4, 7, 4, 0, -6, -14, -24, -36},                  // what hills and clouds give back of thunder nearby
        {17, 20, 17, 10, 0, -15, -34, -50, -60},               // and of thunder far away
    };
    // ---- the bank ----
    struct Table { double b0[B], a1[B], a2[B], g[N][B], all[N]; };      // power of every band for every source, one unit of A-weighted loudness each; all: its power without weighting
    static double weigh(double f) { const double q = f * f; return std::pow(1.2589 * 12194.0 * 12194 * q * q / ((q + 20.6 * 20.6) * std::sqrt((q + 107.7 * 107.7) * (q + 737.9 * 737.9)) * (q + 12194.0 * 12194)), 2); }
    static const Table& table() {
        static const Table T = [] {
            Table t; double M[B][B] = {}, A[B] = {}; constexpr int S = 10;
            for (int k = 0; k < B; ++k) { Biquad q; q.bandpass(F0[k], 0.95, RATE); t.b0[k] = q.b0; t.a1[k] = q.a1; t.a2[k] = q.a2; }
            for (int o = 0; o < B; ++o) for (int i = 0; i < S; ++i) {
                const double f = std::min(F0[o] * std::pow(2, (i + 0.5) / S - 0.5), RATE * 0.49), w = 2 * PI * f / RATE, df = f * 0.6931 / S * 2 / RATE, c1 = std::cos(w), s1 = std::sin(w), c2 = std::cos(2 * w), s2 = std::sin(2 * w); A[o] += weigh(f) / S;
                for (int k = 0; k < B; ++k) { const double nr = t.b0[k] * (1 - c2), ni = t.b0[k] * s2, dr = 1 + t.a1[k] * c1 + t.a2[k] * c2, di = -t.a1[k] * s1 - t.a2[k] * s2, h = (nr * nr + ni * ni) / (dr * dr + di * di); M[k][o] += h * h * df; }
            }
            for (int n = 0; n < N; ++n) {
                double want[B], p[B], loud = 0; for (int o = 0; o < B; ++o) { want[o] = std::pow(10, ROW[n][o] / 10); p[o] = want[o] / M[o][o]; }
                for (int r = 0; r < 60; ++r) { double got[B] = {}; for (int k = 0; k < B; ++k) for (int o = 0; o < B; ++o) got[o] += p[k] * M[k][o]; for (int o = 0; o < B; ++o) p[o] *= std::pow(want[o] / got[o], 0.8); }
                for (int k = 0; k < B; ++k) for (int o = 0; o < B; ++o) loud += p[k] * M[k][o] * A[o]; for (int k = 0; k < B; ++k) t.g[n][k] = p[k] / loud; t.all[n] = 0; for (int k = 0; k < B; ++k) for (int o = 0; o < B; ++o) t.all[n] += p[k] * M[k][o] / loud; }
            return t; }();
        return T;
    }
    uint32_t seed[L4]; alignas(16) float b0[L4] = {}, a1[L4] = {}, a2[L4] = {}, z[4][L4] = {}, g[L4] = {}, dg[L4] = {};
    // ---- what strikes ----
    struct Hit { float re = 0, im = 0, c = 1, s = 0, k = 0, n = 0, nk = 0, lp = 1, y = 0, y2 = 0, l = 0, r = 0; int left = 0; }; static constexpr int HITS = 96; Hit hit[HITS]; int turn = 0, live = 0;
    void strike(double hz, double tone, double tau, double click, double clickTau, double bright, double pan) {
        Hit& h = hit[turn]; turn = (turn + 1) % HITS; if (h.left <= 0) ++live; const double w = 2 * PI * hz / RATE;
        h.re = 0; h.im = static_cast<float>(tone); h.c = static_cast<float>(std::cos(w)); h.s = static_cast<float>(std::sin(w)); h.k = static_cast<float>(std::exp(-1 / (tau * RATE))); h.n = static_cast<float>(click * 1.7); h.nk = static_cast<float>(std::exp(-1 / (clickTau * RATE)));
        h.lp = static_cast<float>(lpCoef(bright, RATE)); h.y = h.y2 = 0; h.l = static_cast<float>(1 - 0.75 * std::max(0.0, pan)); h.r = static_cast<float>(1 + 0.75 * std::min(0.0, pan)); h.left = static_cast<int>(7 * std::max(tau, clickTau) * RATE);
    }
    // ---- thunder ----
    struct Clap { float at, a; short width; signed char bus, side; };       // seconds from now, strength, samples of its N-shaped wave
    static constexpr int BUS = 6, RING = 4096, CLAPS = 16000, BOLTS = 2; struct Bolt { Clap c[CLAPS]; int n = 0, i = 0; double t = 0; }; std::unique_ptr<Bolt[]> bolt; std::unique_ptr<float[]> ring; int head = 0, quiet = 0; float dull[BUS][2][3] = {}, room[2][2] = {}; float dullK[BUS] = {}; Rng bang{0x3C6EF372u}; double far = 0, acc = 0, rev = 0;
    // dist: metres to the foot of the flash, pan -1..1. The sound sets out now and comes when it has travelled
    void thunder(double dist, double pan) {
        if (!bolt) { bolt = std::make_unique<Bolt[]>(BOLTS); ring = std::make_unique<float[]>(BUS * 2 * RING); std::fill(ring.get(), ring.get() + BUS * 2 * RING, 0.0f); for (int k = 0; k < BUS; ++k) dullK[k] = static_cast<float>(lpCoef(fogs(k), RATE)); }
        Bolt& b = bolt[bolt[0].i >= bolt[0].n ? 0 : bolt[1].i >= bolt[1].n ? 1 : bolt[0].t > bolt[1].t ? 0 : 1]; b.n = b.i = 0; b.t = 0; dist = clampd(dist, 150, 25000); auto& r = bang; far = clampd((dist - 400) / 3600, 0, 1); const double tail = 1.1 + 1.9 * clampd((dist - 1000) / 6000, 0, 1);
        const auto add = [&](double at, double a, double w, double far, double side) { if (b.n >= CLAPS || std::fabs(a) < 1e-9) return; int k = 0; while (k < BUS - 1 && far > reach(k)) ++k; b.c[b.n++] = {static_cast<float>(at), static_cast<float>(a), static_cast<short>(clampd(w * RATE, 24, 1400)), static_cast<signed char>(k), static_cast<signed char>(clampd(side, -1, 1) * 100)}; };
        // one channel: from a point, in a direction, with a wander; every ten metres a piece. Loudest square to the piece
        const auto channel = [&](double x, double y, double h, double dx, double dy, double dh, int n, double power, bool fork, auto&& self) -> void {
            constexpr double STEP = 10; double bx = 0, by = 0, bh = 0, turn_ = 0;
            for (int i = 0; i < n && h > 0; ++i) {
                if (fork && dh < 0.5 && r.uni() < 0.03) { turn_ = 1.1 * r.gauss(); const double c1 = std::cos(turn_), s1 = std::sin(turn_), e = dx * c1 - dy * s1; dy = dx * s1 + dy * c1; dx = e; }      // a channel in the cloud changes its course every few hundred metres: each stretch that lies across to us is a peal of its own
                bx += (0.75 * r.gauss() - bx) * 0.3; by += (0.75 * r.gauss() - by) * 0.3; bh += (0.75 * r.gauss() - bh) * 0.3;
                double ux = dx + 1.5 * bx + 0.5 * r.gauss(), uy = dy + 1.5 * by + 0.5 * r.gauss(), uh = dh + 1.2 * bh + 0.5 * r.gauss(); const double q = 1 / std::sqrt(ux * ux + uy * uy + uh * uh + 1e-9); ux *= q; uy *= q; uh *= q; x += ux * STEP; y += uy * STEP; h += uh * STEP;
                const double d = std::sqrt(x * x + y * y + h * h), along = (x * ux + y * uy + h * uh) / d, beam = std::pow(1 - along * along, 3), a = power * beam / std::max(d, 60.0) * (0.5 + r.uni()), w = 0.0030 * power * std::pow(std::max(d, 100.0) / 1000, 0.25) * 0.6 * std::exp(0.55 * r.gauss());
                const double side = 0.75 * pan + 0.5 * x / (std::fabs(x) + d) + 0.25 * r.bi(); add(d / 343, a, w, d, side); for (int e = 0; e < 3; ++e) add(d / 343 + 0.002 + 0.02 * r.uni() * (1 + d / 2000), a * (0.25 + 0.45 * r.uni()) * (r.uni() < 0.4 ? -1 : 1), w * std::exp(0.5 * r.gauss()), d, side + 0.3 * r.bi());      // the air is not even: each wave comes several times over, bent
                if (power > 0.7) add(d / 343 + 0.045 + 0.02 * power, 0.55 * a, w, d, side);      // the second stroke through the same channel
                if (r.uni() < 0.42) { const double late = -tail * std::log(1 - 0.97 * r.uni()); add(d / 343 + late, a * 0.42 * std::exp(-late * 0.6 / tail), w * 1.4, d + 343 * late * 2, 2 * r.bi()); }      // hills and clouds send it back
                if (fork && r.uni() < 0.02) self(x, y, h, dx + 1.3 * r.bi(), dy + 1.3 * r.bi(), dh * 0.4 - 0.5 * r.uni(), 20 + static_cast<int>(50 * r.uni()), power * 0.55, false, self);
            }
        };
        const double az = 2 * PI * r.uni(), top = 280 + 160 * r.uni(); channel(0, dist, 5, 0, 0, 1, static_cast<int>(top), 1, true, channel); const int arms = 2 + static_cast<int>(2 * r.uni());
        for (int k = 0; k < arms; ++k) { const double q = az + k * 2.3; channel(200 * r.bi(), dist + 200 * r.bi(), 7 * top, std::cos(q), std::sin(q), 0.02, 260 + static_cast<int>(560 * r.uni()), 0.62 + 0.33 * clampd(dist / 4000, 0, 1), true, channel); }      // and inside the cloud, for miles
        std::sort(b.c, b.c + b.n, [](const Clap& p, const Clap& q) { return p.at < q.at; });
        // turbulence scatters the waves on their way: the loudest moments lose to the ones beside them, the more the farther
        const double flat = 0.18 + 0.32 * clampd(dist / 6000, 0, 1); { std::vector<float> e(b.n); double sum = 0, top_ = 0; for (int i = 0, j = 0, l = 0; i < b.n; ++i) { while (l < b.n && b.c[l].at < b.c[i].at + 0.1f) { sum += static_cast<double>(b.c[l].a) * b.c[l].a * b.c[l].width; ++l; } while (b.c[j].at < b.c[i].at - 0.1f) { sum -= static_cast<double>(b.c[j].a) * b.c[j].a * b.c[j].width; ++j; } e[i] = static_cast<float>(sum); top_ = std::max(top_, sum); }
            for (int i = 0; i < b.n; ++i) b.c[i].a *= static_cast<float>(std::pow(std::max(1e-4, e[i] / top_), -0.5 * flat));
            // it rolls: long stretches of the channel lie now across to us, now end on, so it swells and sinks over a second or two
            double sw[40], quick[128]; for (double& x : quick) x = clampd(r.gauss(), -2, 1.5); for (double& x : sw) x = clampd(r.gauss(), -1.8, 1.8); const double beat = 0.7 + 0.8 * far, t0 = b.n ? b.c[0].at : 0; for (int i = 0; i < b.n; ++i) { const double u = (b.c[i].at - t0) / beat; const int k = std::min(38, static_cast<int>(u)); const double q = smooth01(u - k), u2 = (b.c[i].at - t0) / 0.22; const int k2 = std::min(126, static_cast<int>(u2)); const double q2 = smooth01(u2 - k2); b.c[i].a *= static_cast<float>(db((3 + 4.5 * far) * (sw[k] * (1 - q) + sw[k + 1] * q) + 4 * (quick[k2] * (1 - q2) + quick[k2 + 1] * q2) - (1.6 - 0.7 * far) * u)); }
            const double rise = 0.12 + 0.5 * far; for (int i = 0; i < b.n; ++i) { const double u = b.c[i].at - t0; if (u < rise) b.c[i].a *= static_cast<float>(db(-26 * std::pow(1 - u / rise, 1.5) + 4 * r.gauss())); } }      // the first waves come from the nearest crooks alone, weakly
        // set by the loudest tenth of a second: 100 dB(A) a kilometre away in nature; here held down so that it neither drowns nor vanishes
        double most = 0, sum = 0; for (int i = 0, j = 0; i < b.n; ++i) { const auto e = [&](int k) { return static_cast<double>(b.c[k].a) * b.c[k].a * b.c[k].width; }; sum += e(i); while (b.c[i].at - b.c[j].at > 0.1f) sum -= e(j++); most = std::max(most, sum); }
        const double want = std::pow(10, (-13.5 - 13 * std::log10(dist / 1000)) / 20), k = want / std::sqrt(std::max(1e-20, most / 3 / (0.1 * RATE))); for (int i = 0; i < b.n; ++i) b.c[i].a *= static_cast<float>(k); quiet = 0;
    }
    static double reach(int k) { static constexpr double R[BUS] = {500, 1200, 2500, 5000, 9000, 1e9}; return R[k]; }      // what the air leaves after so many metres
    static double fogs(int k) { static constexpr double F[BUS] = {8000, 3400, 1100, 380, 210, 140}; return F[k]; }

    // ---- once per millisecond ----
    Rng rng{0x71374491u}; bool on = false; int was = -1; double slow[4] = {}, splash = 0, lastMm = 0, wipe = 0, wipeOn = 0, screen = 0, hum = 0, ease = 1, G = 0, dG = 0, shut[2] = {}; float hoot = 0; Biquad howl[2], squeal[2]; double squealG = 0, squealTo = 0, slip = 0, cry = 0, patter = 0, patterA = 0, howlG = 0, howlTo = 0, wind = 0; int left = 0;
    double tin = 0.4, soft = 0.3; bool closed = true, plane = false, truck = false, fits = false;
    // In the rain the roadster has its cloth roof up, as everybody would: a soft patter, no tin.
    void fit(const Sheet& s, double litres) { const car::Type t = car::type(s, litres); closed = (s.body != Sheet_body::s_open && s.body != Sheet_body::s_half) || car::roadster(s); plane = t == car::PLANE; truck = t == car::TRUCK; tin = clampd(0.7 * car::old(s) + (s.poweron == Sheet_poweron::s_race ? 0.6 : 0) + (truck ? 0.25 : 0), 0, 1); if (car::roadster(s)) tin = 0.1; soft = 1 - tin; fits = true; }
    static double mmh(double r) { return 60 * std::pow(clampd(r, 0, 1), 2.6); }                 // as in web/js/weather.js
    static double db(double x) { return std::pow(10, x / 20); }
    // the wipers are switched by the driver (web/js/wipers.js, set 136 and 137): hand(seconds for one way) at the start of every stroke, hand(0) now and then: they are in his hands, nothing wipes by itself. damp: how wet the glass is
    double told = 1e9, sweep = -1, way = 0.72, pane = 0, motorG = 0, motorTo = 0; Biquad motor[2];
    void hand(double s) { told = 0; if (s > 0) { sweep = 0; way = clampd(s, 0.2, 3); } } void damp(double x) { pane = clampd(x, 0, 1); }
    double level[N] = {};      // for the tests: dB(A) under full scale of every source, as asked
    void tick(double dt, const Sky& k, double v, int mic, double master) {
        const double* q = k.now; v = std::fabs(v); const bool any = q[3] > 1e-4 || q[4] > 1e-4 || q[5] > 1e-4 || q[15] > 3.5 || q[2] > 1 || q[0] > 0.02 || splash > 1e-3 || screen > 1e-3 || sweep >= 0, bolts = bolt && (bolt[0].i < bolt[0].n || bolt[1].i < bolt[1].n || quiet < RATE * 6);
        const double loud = q[8] * master / 0.8; if ((!any && !bolts && live <= 0) || loud <= 0) { if (on) { on = false; G = 0; live = 0; for (auto& h : hit) h.left = 0; for (float& x : g) x = 0; for (auto& r : z) for (float& x : r) x = 0; } if (bolt && loud <= 0 && (rev > 0 || quiet < RATE * 6)) { for (int i = 0; i < BOLTS; ++i) bolt[i].n = bolt[i].i = 0; std::fill(ring.get(), ring.get() + BUS * 2 * RING, 0.0f); std::memset(dull, 0, sizeof dull); std::memset(room, 0, sizeof room); rev = acc = 0; quiet = RATE * 6; } return; }      // turned off in the middle of a thunder: it is forgotten
        const bool fresh = !on || was != mic; if (!on) { on = true; const Table& t = table(); for (int i = 0; i < 2 * B; ++i) { seed[i] = 0x9E3779B9u * (i + 5) ^ 0x5bd1e995u; b0[i] = static_cast<float>(t.b0[i % B]); a1[i] = static_cast<float>(t.a1[i % B]); a2[i] = static_cast<float>(t.a2[i % B]); } for (int i = 2 * B; i < L4; ++i) seed[i] = i + 1; }
        was = mic; const bool in = mic == 2 && closed, bay = mic == 1, helmet = mic == 2 && !closed; const double open = 1 - q[9], under = 1 - 0.75 * q[9];
        // gusts: seconds long, with a flutter on top
        static constexpr double HZ[4] = {0.07, 0.22, 0.9, 0.35}; double u[4]; for (int i = 0; i < 4; ++i) { const double a = 2 * PI * HZ[i] * dt; slow[i] += a * (rng.gauss() - slow[i]); u[i] = clampd(slow[i] * std::sqrt(2 / a), -2.2, 2.2); }
        const double gust = clampd(q[7], 0, 1.6), w = q[15] * std::max(0.2, 1 + (0.10 + 0.24 * std::min(1.0, gust)) * (0.7 * u[0] + 0.7 * u[1]) + 0.05 * u[2]); wind = w;
        const double sway = 0.5 * u[2] + 0.5 * u[3], own[3] = {db(0.6 * u[3]), db(0.5 * u[2]), db(0.4 * u[1] - 0.3 * u[2])};      // low, middle and high each go their own way. dB: showers thicken and thin all the time
        double p[N] = {}; const auto put = [&](int n, double dB) { level[n] = dB; p[n] = std::pow(10, dB / 10); }; for (double& x : level) x = -120;
        // rain. 17 dB for ten times the rain; 40 mm/h on bare sheet steel is 67 to 72 dB(A) (work/weather.md), a lined roof leaves less
        const double R = mmh(q[3]) * open, rain = R > 0.02 ? 17 * std::log10(R / 40) + sway : -99; double rate = 0; const double pelt = 1 + v * 0.5 / 7, slam = std::sqrt(1 + v * v * 0.25 / 49);      // the windscreen runs into more drops, and harder
        if (rain > -90) {
            if (in) { put(ROOF, -46.5 + 7 * tin + rain); if (v > 1) put(PANE, std::min(-39.0, -54 + 5 * tin + rain + 10 * std::log10(pelt) + 24 * std::log10(slam))); }
            else if (bay) { put(ROOF, -51.5 + rain); put(RAIN, -54 + rain); } else put(RAIN, -47 + rain);
            if (helmet) put(PANE, std::min(-38.0, -56 + rain + 10 * std::log10(pelt) + 24 * std::log10(slam)));
            rate = 150 * std::pow(R / 10, 0.4) * (in || helmet ? 1 : bay ? 0.8 : 0.5) * std::min(2.0, pelt);
        }
        if (rate > 0 && rng.uni() < rate * dt) drop(in, bay, helmet, db(-47 + (in ? 7 * tin : 0) + 13 * std::log10(R / 40)) * std::min(3.0, std::pow(slam, 0.8)));
        if (q[4] > 0.01 && open > 0.02) { const double h = q[4] * open; put(in || bay || helmet ? HAILIN : HAIL, (in || helmet ? -43 + 5 * tin : -42.5) + 20 * std::log10(h) + sway); for (int n = 0; n < 4; ++n) if (rng.uni() < 50 * std::exp(0.35 * u[2] + 0.3 * u[3]) * std::pow(h, 0.7) * std::min(2.0, pelt) * dt) stone(in || bay || helmet, db(-42 + (in ? 5 * tin : 0) + 14 * std::log10(h)) * std::min(2.5, std::pow(slam, 0.8))); }
        if (q[5] > 0.01 && open > 0.02) put(in || bay ? SANDIN : SAND, (in ? -55 + 3 * tin : -48) + 16 * std::log10(q[5] * open) + 26 * std::log10(clampd((w + 0.7 * v) / 18, 0.3, 3)));
        // storm: the wind of the driving car is not ours; from walking pace the two are one, so ours steps back
        if (w > 3.5) { const double L = 40 * std::log10(w / 10) + 20 * std::log10(smooth01((w - 3.5) / 3.5) + 1e-4) + 20 * std::log10(under), back = -7 * smooth01(v / 22); if (in) put(GALEIN, std::min(-41.0, -61 + 4 * tin + L + back)); else { put(GALE, std::min(-37.0, -59 + L + back - (bay ? 8 : 0))); put(TREES, std::min(-40.0, -59 + 0.65 * L + back - (bay ? 9 : 0) + 0.8 * u[3])); } }
        // the echo of the thunder
        { const double P = acc / 96; acc = 0; rev += (P - rev) * std::min(1.0, dt / (P > rev ? 0.10 : 0.35 + 0.30 * far)); if (rev < 1e-12) rev = 0; if (rev > 0) { const Table& t = table(); const double e = 0.18 * rev * under * under; if (in) p[PEALFAR] += 0.4 * e / t.all[PEALFAR]; else { const double near = (1 - far) * (1 - far); p[PEALFAR] += (1 - near) * e / t.all[PEALFAR]; p[PEAL] += near * e * (bay ? 0.2 : 1) / t.all[PEAL]; } } }
        howlTo = w > 17 && mic != 1 ? db(-50 + 26 * std::log10(std::min(w, 45.0) / 25) + 5 * clampd(u[0] + u[1], -1.5, 1.5)) * smooth01((w - 17) / 10) * under * (1 - 0.6 * smooth01(v / 22)) : 0;      // round the edges of the car, wires and gaps
        if (howlTo > 0) { const double f = clampd(210 + 7.5 * w, 200, 620); howl[0].bandpass(f * std::exp(0.10 * u[1]), 5, RATE); howl[1].bandpass(f * 1.38 * std::exp(0.12 * u[3]), 6, RATE); }
        // standing water under the wheels: a gush when a puddle comes, a steady rush in the flood
        const double deep = smooth01((q[2] - 1.4) / 3) + 0.6 * smooth01((q[2] - 12) / 60), jump = std::max(0.0, q[2] - lastMm); lastMm = q[2]; splash = std::max(splash * std::exp(-dt / 0.10), std::min(1.6, splash + (jump > 0.02 || q[2] > 12 ? dt / 0.012 : 0) * deep)); if (splash > 1.6) splash = 1.6;
        if (splash > 1e-3 && v > 1) put(in ? SPLASHIN : SPLASH, std::min(-27.0, (in ? -41 : -45) + 30 * std::log10(v / 27.8) + 20 * std::log10(splash)));
        if (q[0] > 0.02 && v > 0.3) put(SNOW, (in ? -61 : -57) + 20 * std::log10(smooth01(q[0] / 0.5) + 1e-3) + 14 * std::log10(std::min(v, 30.0) / 10) + 2.5 * u[2]);      // it crunches when one creeps, later the road noise covers it
        // wipers, from the seats only
        told += dt; const bool mine = told < 8; const double need = mine ? 0 : std::max(q[3] * open, 0.7 * q[14] * open); screen += (std::max(need, 0.0) - screen) * std::min(1.0, dt / (need > screen ? 0.8 : 5)); if (screen < 2e-3 && need <= 0) screen = 0; double rub = 0, rasp = 1, dry = 0; hum = 0; motorTo = 0;
        // one stroke there and back. On glass that is nearly dry the rubber drags: louder, in jerks, and it cries more often; on a wet one it only hisses. Under it the small motor with its worm gear, a little slower where it has to turn round
        if (mine) { wipe = 0; if (sweep >= 0 && in && !plane) {
            const double T = way, before = sweep; sweep += dt; const auto pass = [&](double at) { return before < at && sweep >= at; }; dry = 1 - smooth01(pane / 0.22); if (pass(0.02) || pass(T + 0.02) || pass(2 * T - 0.01)) knock((pass(0.02) ? 0.45 : pass(2 * T - 0.01) ? 0.9 : 0.7) * std::exp(0.12 * rng.gauss()));
            for (int i = 0; i < 2; ++i) { const double x = (sweep - i * T) / T; if (x > 0 && x < 1) { rub = std::pow(std::sin(PI * x), 0.6) * std::sqrt(0.72 / T) * (1 + 0.5 * dry); if (dry > 0.3) { const double j = std::sin(2 * PI * 6.5 * sweep + 3 * u[2]); rub *= 1 - 0.55 * dry * j * j; } hum = 1; if (x < 0.02) slip = clampd(rng.gauss(), -2, 1.2); const double f = (i ? 760 : 620) * (1 + 0.10 * slip) * (1 + 0.12 * (i ? -x : x) + 0.06 * u[2]); squeal[0].bandpass(f, 14, RATE); squeal[1].bandpass(2.9 * f, 18, RATE); rasp = std::pow(10, 0.35 * clampd(u[2], -1.5, 1.5) + 0.25 * rng.gauss());
                const double turn = std::sin(PI * x), fm = 118 * (0.72 / T) * (0.86 + 0.14 * turn) * (1 - 0.06 * dry); motor[0].bandpass(fm, 9, RATE); motor[1].bandpass(2 * fm, 11, RATE); motorTo = db(-52 + 3 * tin) * (0.7 + 0.3 * turn); } }
            if (sweep > 2 * T) sweep = -1; } else if (sweep >= 0 && (sweep += dt) > 2 * way) sweep = -1; } else
        if (in && !plane && screen > 0.05 && (wipe > 0 || need > 0.03)) {
            const double T = screen > 0.72 ? 0.55 : 0.80, rest = screen < 0.3 ? 4.2 - 9 * screen : 0; const double before = wipe; wipe += dt; const auto pass = [&](double at) { return before < at && wipe >= at; };      // one sweep, turn, sweep back, rest
            if (pass(0.02) || pass(T + 0.02) || pass(2 * T)) knock((pass(0.02) ? 0.45 : pass(2 * T) ? 1 : 0.7) * std::exp(0.12 * rng.gauss())); for (int i = 0; i < 2; ++i) { const double x = (wipe - i * T) / T; if (x > 0 && x < 1) { rub = std::pow(std::sin(PI * std::pow(x, 0.7)), 0.6); hum = 1; if (x < 0.02) slip = clampd(rng.gauss(), -2, 1.2); const double f = (i ? 760 : 620) * (1 + 0.10 * slip) * (1 + 0.12 * (i ? -x : x) + 0.06 * u[2]); squeal[0].bandpass(f, 14, RATE); squeal[1].bandpass(2.9 * f, 18, RATE); rasp = std::pow(10, 0.35 * clampd(u[2], -1.5, 1.5) + 0.25 * rng.gauss()); } } if (wipe > 2 * T + rest) wipe = 0;
        } else wipe = 0;
        if (patter > 0) { patter -= dt; if (rng.uni() < 160 * dt) strike(90 + 500 * rng.uni() * rng.uni(), patterA * (0.4 + rng.uni()), 0.008 + 0.014 * rng.uni(), patterA * rng.uni(), 0.004 + 0.01 * rng.uni(), 1200 + 2500 * rng.uni(), 0.2 * rng.bi()); }
        squealTo = rub > 0 && cry > 0 ? db(-54 + 3 * tin + 6 * slip) * std::sqrt(rasp) : 0; if (cry > 0) cry -= dt; else if (rub > 0 && rng.uni() < (1.6 + 4 * dry) * dt) cry = 0.05 + 0.16 * rng.uni();      // rubber on wet glass sticks and slips, higher towards the end of its way
        // onto the bank
        const Table& t = table(); double want[B] = {}; for (int n = 0; n < N; ++n) if (p[n] > 0) for (int b = 0; b < B; ++b) want[b] += p[n] * t.g[n][b];
        if (rub > 0) { const double r = std::pow(10, (-62 + 3 * tin + 3 * dry) / 10) * rub * rub * rasp; for (int b = 0; b < B; ++b) want[b] += r * (t.g[PANE][b] * (b == 3 || b == 4 ? 1.8 : b == 5 ? 0.8 : 0.4) + (b < 4 ? 0.12 * t.g[GALEIN][b] : 0)); }
        for (int c = 0; c < 2; ++c) for (int b = 0; b < B; ++b) { const float to = static_cast<float>(std::sqrt(want[b]) * own[b < 3 ? 0 : b < 6 ? 1 : 2] * (b < 5 ? 1 + 0.10 * (c ? u[3] : -u[3]) * (p[GALE] + p[GALEIN] > 0) : 1)); const int i = c * B + b; if (fresh) g[i] = to; dg[i] = (to - g[i]) / 48; }
        // how much of the thunder comes through
        const double fc = in ? 260 + 900 * tin : bay ? 500 : 16000; shut[0] = lpCoef(fc * under, RATE); shut[1] = (in ? 0.75 : bay ? 0.6 : 1) * under; if (fresh) G = loud; dG = (loud - G) / 48; left = 48;
        if (bolts) claps(dt);
    }
    // a drop out of the crowd that lands near the ear: the big ones are rare and loud
    void drop(bool in, bool bay, bool helmet, double a) {
        const bool big = rng.uni() < 0.03; a *= std::exp(0.55 * rng.gauss()) * 1.1 * (big ? 2.5 + 3 * rng.uni() : 1); const double pan = rng.bi(), hue = rng.uni();
        if (in && hue < 0.75) {      // a sheet answers with several notes at once, each with its own way of dying, and the drop bursts and falls again
            const double f = 150 + 420 * rng.uni() * rng.uni() + 60 * soft, t = (0.005 + 0.010 * rng.uni() + 0.008 * tin) * (big ? 1.7 : 1); strike(f, a * 0.55, t, a * 1.5, 0.0025 + 0.004 * rng.uni(), 1100 + 2200 * rng.uni(), pan); strike(f * (1.45 + 0.5 * rng.uni()), a * 0.45, t * 0.7, 0, 0.001, 900, pan); strike(f * (2.4 + 1.6 * rng.uni()), a * 0.4 * (0.5 + tin), t * 0.45, a * 0.5, 0.009, 700 + 900 * rng.uni(), pan); return; }
        if (in) { if (rng.uni() < 0.72) strike(170 + 420 * rng.uni() * rng.uni() + 60 * soft, a * 0.7, 0.010 + 0.012 * rng.uni() + 0.012 * tin, a * 1.5, 0.0022, 1500 + 1500 * tin, pan); else strike(900 + 1500 * rng.uni(), a * 0.35, 0.003, a * 1.1, 0.0013, 3000 + 1500 * tin, pan); }
        else if (bay) strike(260 + 700 * rng.uni(), a, 0.016, a * 0.8, 0.0015, 4000, pan); else if (helmet) strike(700 + 900 * rng.uni(), a * 0.8, 0.004, a, 0.0012, 5000, pan);
        else if (hue < 0.5) strike(600 + 1400 * rng.uni(), a * 0.5, 0.003 + 0.004 * rng.uni(), a, 0.0015 + 0.003 * rng.uni(), 1500 + 2500 * rng.uni(), pan); else strike(2200 + 5000 * rng.uni(), a * 0.35, 0.0015, a * 1.1, 0.0007 + 0.0012 * rng.uni(), 5000 + 7000 * rng.uni(), pan);
    }
    void stone(bool roof, double a) {
        const double z = std::exp(0.95 * rng.gauss()); a *= z; const double pan = rng.bi(); if (z > 1.8) strike(140 * std::pow(7.0, rng.uni()), a * 0.30, 0.006 + 0.012 * rng.uni(), a * 0.28, 0.010 + 0.014 * rng.uni(), 900 + 3500 * rng.uni(), pan);      // the ground or the sheet booms after it
        if (roof) strike(380 + 1500 * rng.uni(), a * 0.9, 0.007 + 0.010 * tin + 0.006 * rng.uni(), a * 1.6, 0.0016, 5200, pan); else strike(2600 + 3800 * rng.uni(), a * 0.5, 0.0022, a * 1.5, 0.0012, 14000, pan);
    }
    void knock(double k) { patter = 0.045; patterA = db(-47 + 3 * tin) * k; const double a = db(-42.5 + 3 * tin) * k * std::exp(0.2 * rng.gauss()); strike(420 + 260 * rng.uni(), a * 0.5, 0.012, a * 0.9, 0.016, 1800, 0.1 * rng.bi()); strike(62 + 24 * rng.uni(), a * 1.4, 0.030, a * 0.9, 0.007, 900, 0.1 * rng.bi()); strike(118 + 20 * rng.uni(), a * 1.8, 0.030, 0, 0.002, 900, 0); strike(210 + 60 * rng.uni(), a * 0.6, 0.014, a * 0.35, 0.002, 4500, 0.15 * rng.bi()); }
    void claps(double dt) {      // writes the shock waves that arrive in this millisecond
        bool some = false; for (int j = 0; j < BOLTS; ++j) { Bolt& b = bolt[j]; if (b.i >= b.n) continue; some = true; b.t += dt; while (b.i < b.n && b.c[b.i].at <= b.t) {
            const Clap& c = b.c[b.i++]; const double s = c.side / 100.0; const float gl = c.a * static_cast<float>(1 - 0.6 * std::max(0.0, s)), gr = c.a * static_cast<float>(1 + 0.6 * std::min(0.0, s)), d = 2.0f / c.width; float* l = ring.get() + c.bus * 2 * RING; float* r = l + RING; float x = 1; const int off = head + static_cast<int>(48 * bang.uni()), lag = static_cast<int>(14 * s);
            for (int i = 0; i < c.width; ++i, x -= d) { l[(off + i + std::max(0, lag)) & (RING - 1)] += gl * x; r[(off + i + std::max(0, -lag)) & (RING - 1)] += gr * x; } } }
        if (some) quiet = 0; else quiet += 48;
    }
    // ---- every sample ----
    void run(double& L, double& R) {
        if (!on) return; alignas(16) float x[L4]; for (int k = 0; k < L4; ++k) { uint32_t q = seed[k]; q ^= q << 13; q ^= q >> 17; q ^= q << 5; seed[k] = q; x[k] = static_cast<float>(static_cast<int32_t>(q)) * 8.0655e-10f; }      // variance 1
        const float e0 = x[18], e1 = x[19];
        for (int p = 0; p < 4; p += 2) for (int k = 0; k < L4; ++k) { const float i = b0[k] * x[k], o = i + z[p][k]; z[p][k] = z[p + 1][k] - a1[k] * o; z[p + 1][k] = -i - a2[k] * o; x[k] = o; }
        if (left > 0) { --left; for (int k = 0; k < L4; ++k) g[k] += dg[k]; G += dG; howlG += (howlTo - howlG) * 0.0004; }
        double y[2] = {0, 0}; for (int k = 0; k < B; ++k) { y[0] += x[k] * g[k]; y[1] += x[k + B] * g[k + B]; }
        squealG += (squealTo - squealG) * 0.002; if (squealG > 1e-6) { const double h = (squeal[0].run(e1) + 0.35 * squeal[1].run(e0)) * squealG * 5; y[0] += h; y[1] += h; }
        motorG += (motorTo - motorG) * 0.0008; if (motorG > 1e-6) { const double h = (motor[0].run(e0) + 0.5 * motor[1].run(e1)) * motorG * 4; y[0] += h; y[1] += h; }
        if (howlG > 1e-6) { const double h = (howl[0].run(e0) + 0.6 * howl[1].run(e1)) * howlG * 4; y[0] += h; y[1] += 0.8 * h; }
        if (live > 0) for (auto& h : hit) if (h.left > 0) {
            if (--h.left == 0) --live; const float re = (h.re * h.c - h.im * h.s) * h.k, im = (h.re * h.s + h.im * h.c) * h.k; h.re = re; h.im = im; h.n *= h.nk; h.y += h.lp * (h.n * e0 - h.y); h.y2 += h.lp * (h.y - h.y2); const float o = re + h.y2; y[0] += o * h.l; y[1] += o * h.r; }
        if (ring && quiet < RATE / 2) {
            double t[2] = {0, 0}; for (int b = 0; b < BUS; ++b) for (int c = 0; c < 2; ++c) { float& q = ring[(b * 2 + c) * RING + head]; float* d = dull[b][c]; d[0] += dullK[b] * (q - d[0]); d[1] += dullK[b] * (d[0] - d[1]); d[2] += 0.0033f * (d[1] - d[2]); q = 0; t[c] += d[1] - d[2]; }      // the last one takes off what no loudspeaker plays
            acc += t[0] * t[0] + t[1] * t[1];
            for (int c = 0; c < 2; ++c) { room[c][0] += static_cast<float>(shut[0] * (t[c] - room[c][0])); room[c][1] += static_cast<float>(shut[0] * (room[c][0] - room[c][1])); y[c] += room[c][1] * shut[1]; } }
        head = (head + 1) & (RING - 1); for (double& q : y) { q *= G; const double a = std::fabs(q); if (a > 0.25) q = std::copysign(0.25 + 0.30 * std::tanh((a - 0.25) / 0.30), q); } L += y[0]; R += y[1];      // all of it at once never takes more than half the room: the engine keeps its place
    }
};
