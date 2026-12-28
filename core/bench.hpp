// The dyno room (rule 177): steel rollers under the driven wheels, the fan drum in front of the car, the hose over the exhaust and the room
// itself. Measured on real dyno runs with core/check/bench.py; numbers and sources in work/bench.md. fo_set 84 = 1 puts the car in it, 85 is the
// volume of rollers and fan. With 84 = 0 nothing here is run at all.
//
// Tyres on steel: asphalt throws the tread blocks about at random, bare steel does not. The same tyre makes the same sound turn after turn (EPA
// report on truck tyres, 1976; a Corvette we measured, every 60 blocks). So the tread is one turn of the tyre written down once
// and read at the speed of the roller: a hum at the block rate with its overtones, made of fine lines one wheel turn apart.
// Everything works on blocks of up to 48 samples: that is what keeps it cheap.
#pragma once
struct Bench {
    static constexpr double DRUM = 0.38, TURN = 2.0; static constexpr int MOST = 48;    // m: radius of the roller; one turn of the tyre. Samples in a block
    double volume = 1, k = 0, air = 0; bool on = false, prop = false, going = false; Rng rng{0x6C8E9CF5u};
    bool live() const { return going; }
    struct Ramp { double to = 0, now = 0, step = 0; void go() { step = (to - now) * 0.07 / MOST; if (std::fabs(to - now) < 1e-9) { now = to; step = 0; } } double next() { return now += step; } };      // no clicks: every strength slides, 14 ms
    struct Spin { double c = 1, s = 0, dc = 1, ds = 0; void rate(double hz) { const double a = 2 * PI * hz / RATE, m = 1.5 - 0.5 * (c * c + s * s); c *= m; s *= m; dc = std::cos(a); ds = std::sin(a); } double next() { const double x = c * dc - s * ds; s = s * dc + c * ds; c = x; return s; } };      // a sine without calling sin

    // left and right in one go
    typedef double Two __attribute__((vector_size(16)));
    struct Pole2 { Two z = {0, 0}; double a = 1; void set(double fc) { a = lpCoef(fc, RATE); } Two lp(Two x) { return z += (x - z) * a; } Two hp(Two x) { z += (x - z) * a; return x - z; } };
    struct Band2 { Two z1 = {0, 0}, z2 = {0, 0}, b0 = {0, 0}, a1 = {0, 0}, a2 = {0, 0}; void set(int c, double f, double q) { Biquad b; b.bandpass(f, q, RATE); b0[c] = b.b0; a1[c] = b.a1; a2[c] = b.a2; } Two run(Two x) { const Two y = x * b0 + z1; z1 = z2 - y * a1; z2 = x * -b0 - y * a2; return y; } };

    // ---- rollers --------------------------------------------------------------------------------------
    static constexpr double OPEN = 40000; static constexpr int N = 4096; float tread[N + 1] = {}; uint32_t at[2] = {0, 1589137900u}, step[2] = {}; double level = 0, plain = 1, floorHz = OPEN; int blocks = 62;
    Ramp gTread, gGrit, gLow, gWhine, gPole, gFan, side; double drumAt = 0; Spin whine, pole, blade; Band2 horn, bright, deep; Pole2 cut, grit, floorA, floorB; OnePole sway;
    static constexpr double LOUD = 6;                                                   // dB over the same tyres on the road outside: two of them only, but between walls
    static void hit(double* w, double x, double a) {                                    // a knock a few samples wide: nothing in it that the fastest roller would fold back
        for (int i = static_cast<int>(x) - 8; i <= static_cast<int>(x) + 8; ++i) { const double d = (i - x) / 2.4; w[(i % N + N) % N] += a * std::exp(-0.5 * d * d); }
    }
    void fit(int car, const Sheet& s, double litres) {
        const car::Type t = car::type(s, litres); prop = t == car::PLANE; const bool slick = t == car::GP || t == car::PROTO || t == car::DRAG, truck = t == car::TRUCK, two = t == car::BIKE || t == car::JOKE;
        blocks = truck ? 46 : two ? 54 : 58 + (car * 7) % 9; plain = slick ? 0.35 : 1;
        // Blocks of three lengths in a random order, so that no single note sticks out; five ribs side by side, each a little further round.
        static double w[N]; for (double& x : w) x = 0; Rng r; r.s = 7919u * static_cast<unsigned>(car + 3) | 1u; std::vector<double> len(static_cast<size_t>(blocks)); double sum = 0;
        for (double& l : len) { l = 0.76 + 0.24 * static_cast<int>(3 * r.uni()); sum += l; }
        for (int rib = 0; rib < 5; ++rib) {
            double x = r.uni() * 0.5 / blocks; const double big = 0.6 + 0.8 * r.uni();
            for (const double l : len) { hit(w, x * N, big * (0.75 + 0.5 * r.uni())); hit(w, (x + (0.5 + 0.4 * r.uni()) * l / sum) * N, -0.55 * big * (0.75 + 0.5 * r.uni())); x += l / sum; }      // its front edge strikes, its rear edge snaps off
        }
        double mean = 0, pw = 0; for (const double x : w) mean += x / N; for (double& x : w) { x -= mean; pw += x * x / N; }
        for (int i = 0; i < N; ++i) tread[i] = static_cast<float>(w[i] / std::sqrt(pw)); tread[N] = tread[0];
        for (int c = 0; c < 2; ++c) { horn.set(c, c ? 1185 : 1115, 0.55); bright.set(c, c ? 3200 : 3400, 0.6); deep.set(c, c ? 140 : 62, c ? 0.8 : 0.9); } cut.set(170); grit.set(300); mouth.set(2200); floorA.set(floorHz); floorB.set(floorHz * 1.4);
        sway.set(3, 1000); fanSway.set(1.5, 1000); fanHi.set(110, RATE);
        level = std::pow(10, (clampd(ROADS[static_cast<size_t>(clampd(car, 0, sizeof(ROADS) / sizeof(ROADS[0]) - 1.0))].level[1], -53, -45) + LOUD) / 20);
    }
    // once per millisecond. load: 0..1, how hard the brake in the rollers holds against the engine
    void tick(double dt, double v, double load, int mic, double master, bool rider = false) {      // rider: mic 2 is no cabin but a helmet, in the same room as everything else
        k += ((on ? 1 : 0) - k) * std::min(1.0, dt / 0.05); if (!on && k < 1e-4 && k > 0) { k = 0; quiet(); } going = on || k > 0; if (!going) return;
        v = std::fabs(v); air += (clampd(v / 30, 0, 1) - air) * std::min(1.0, dt / 1.1);
        const double loud = k * volume * master / 0.8, go = prop ? 0 : smooth01((v - 0.2) / 2) * loud * level, L = std::log10(std::max(v, 0.5) / 27.8), w = 1 + 5 * sway.lp(rng.bi()), up = std::pow(10, 32 * L / 20) * go;      // tyres: 32 dB for ten times the speed
        gTread.to = up * 0.58 * plain * w; gGrit.to = up * (1.25 + 0.35 * (1 - plain)); gLow.to = go * std::pow(10, 22 * L / 20) * 5; gWhine.to = up * 0.11 * w * smooth01((8200 - 100 * v) / 1500); gPole.to = go * (0.10 + 0.9 * load) * 0.22 * smooth01(v / 12);
        const double turn = v / (2 * PI * DRUM); step[0] = static_cast<uint32_t>(v / TURN / RATE * 4294967296.0); step[1] = static_cast<uint32_t>(step[0] * 1.004); drumAt += turn * dt; drumAt -= std::floor(drumAt); gLow.to *= 1 + 0.35 * std::sin(2 * PI * drumAt); whine.rate(std::min(9000.0, 100 * v)); pole.rate(16 * turn);
        const double hz = mic == 0 ? OPEN : mic == 1 ? 3200 : rider ? 1100 : 230; if (std::fabs(hz - floorHz) > 1) { floorHz += (hz - floorHz) * std::min(1.0, dt / 0.03); floorA.set(floorHz); floorB.set(floorHz * 1.4); }
        side.to = mic == 0 ? 1 : mic == 1 ? 0.62 : rider ? 0.8 : 2.3;
        // fan: eight blades, 1300 turns a minute at most; the noise of air goes with the fifth to sixth power of the speed
        gFan.to = loud * std::pow(air, 2.6) * (mic == 0 ? 1 : mic == 1 ? 1.9 : rider ? 0.35 : 0) * FAN * (1 + 5 * fanSway.lp(rng.bi())); blade.rate(8 * 1300 / 60.0 * air); if (std::fabs(air - fanAt) > 0.003) { fanAt = air; fanLo.set(250 + 950 * air, RATE); fanLo2.set(500 + 1600 * air, RATE); }
        room.wet.to = k * (mic == 0 ? WET : mic == 1 ? 0.30 * WET : rider ? 0.55 * WET : 0); room.dry.to = 1 - k * (mic == 0 ? 0.27 : mic == 1 ? 0.03 : rider ? 0.12 : 0); hoseG.to = k * (mic == 0 ? 0.28 : mic == 1 ? 0.08 : rider ? 0.10 : 0);
    }
    static constexpr double WET = 0.86;                                                 // outside, the walls lie a good 4 dB under the straight sound, under the bonnet 17; the cabin is shut

    static constexpr double FAN = 0.013; double fanAt = -1; OnePole fanLo, fanLo2, fanHi, fanSway;

    // ---- the room ------------------------------------------------------------------------------------
    // 13 x 7 x 4.5 m. Early on every wall answers once or twice, reckoned from where things stand; after that sixteen delays that feed one another
    // carry the tail, at half the rate: a wall gives nothing back above 10 kHz. Reverberation time and measured rooms: work/bench.md.
    struct Room {
        static constexpr int LINES = 16, LEN = 2048, PRE = 4096, EARLY = 12, H = MOST / 2 + 1; static constexpr double T_LOW = 0.75, T_TOP = 0.50;      // s, at the bottom and at 4 kHz
        float line[LINES][LEN + H] = {}, pre[PRE + MOST] = {}, ap[4][512 + H] = {}, mid[LINES], edge[LINES], tg[2][EARLY], prev[2] = {}, held[2] = {}, was[2][2] = {}; int size[LINES], tap[2][EARLY], w = 0, h = 0, odd = 0; Pole2 low; OnePole soft; Ramp wet, dry;
        static void put(float* b, int len, int more, int at, const float* v, int n) { at &= len - 1; const int a = std::min(n, len - at); std::copy(v, v + a, b + at); std::copy(v + a, v + n, b); std::copy(b, b + more, b + len); }      // the start stands once more behind the end, so that a block can be read in one go
        Room() {
            static const int s[LINES] = {503, 571, 647, 719, 797, 863, 941, 1013, 1087, 1163, 1237, 1307, 1381, 1453, 1531, 1607};      // 21 to 67 ms, primes: 0.7 s in all, so that the notes of this room lie closer than each is wide and a steady propeller finds no single one
            for (int i = 0; i < LINES; ++i) { size[i] = s[i]; const double lo = std::pow(10, -3.0 * s[i] / (T_LOW * RATE / 2)), hi = std::pow(10, -3.0 * s[i] / (T_TOP * RATE / 2)), b = std::min(0.25, 1 - hi / lo); mid[i] = static_cast<float>(0.25 * lo * (1 - 2 * b)); edge[i] = static_cast<float>(0.25 * lo * b); }      // three taps: 1 - 2b(1 - cos), at 4 kHz just 1 - b
            // Where the walls send it: from the tail pipe to ears 2.6 m behind it. The floor alone is left out, the engine's own sound has it already.
            const double R[3] = {13, 7, 4.5}, src[3] = {4.4, 3.8, 0.35}, keep[3] = {0.80, 0.78, 0.70};
            for (int e = 0; e < 2; ++e) {
                const double ear[3] = {1.8, e ? 3.55 : 3.0, 1.6}; double d0 = 0; for (int q = 0; q < 3; ++q) d0 += (src[q] - ear[q]) * (src[q] - ear[q]); d0 = std::sqrt(d0); std::vector<std::pair<double, double>> f;
                for (int x = -1; x <= 1; ++x) for (int y = -1; y <= 1; ++y) for (int z = 0; z <= 1; ++z) for (int m = 0; m < 4; ++m) {
                    const int mx = m & 1, my = m >> 1, hx = std::abs(2 * x - mx), hy = std::abs(2 * y - my); if (hx + hy + z < 1 || hx + hy + z > 3) continue;
                    const double p[3] = {2 * x * R[0] + (mx ? -src[0] : src[0]), 2 * y * R[1] + (my ? -src[1] : src[1]), z ? 2 * R[2] - src[2] : src[2]}; double d = 0; for (int q = 0; q < 3; ++q) d += (p[q] - ear[q]) * (p[q] - ear[q]); d = std::sqrt(d);
                    f.push_back({std::pow(keep[0], hx) * std::pow(keep[1], hy) * std::pow(keep[2], z) * d0 / d, d - d0});
                }
                std::sort(f.begin(), f.end(), [](const auto& p, const auto& q) { return p.first > q.first; });
                for (int i = 0; i < EARLY; ++i) { tap[e][i] = std::max(1, static_cast<int>(f[static_cast<size_t>(i)].second / 343 * RATE)); tg[e][i] = static_cast<float>(f[static_cast<size_t>(i)].first); }
            }
            low.set(150); soft.set(5200, RATE); clear();
        }
        // A few low notes, a propeller's say, may fall on a peak or into a hole of the room and come out 4 dB off. A slow hand holds the loudness where it was; it does nothing in the cabin.
        double level = 1, in = 1e-9, made = 1e-9, pace = 1 / (1.5 * RATE); Pole2 ear[2]; OnePole apart;
        static double loud(Pole2& p, const float* v, int n) { Two s = {0, 0}; for (int j = 0; j < n; j += 4) { const Two y = p.hp(Two{v[j * 2], v[j * 2 + 1]}); s += y * y; } return 4 * (s[0] + s[1]) / std::max(1, n); }
        void clear() { for (auto& l : line) for (float& x : l) x = 0; for (float& x : pre) x = 0; for (auto& l : ap) for (float& x : l) x = 0; for (int c = 0; c < 2; ++c) { prev[c] = held[c] = was[c][0] = was[c][1] = 0; } low.z = Two{0, 0}; soft.z = 0; wet = Ramp(); dry = Ramp(); dry.now = dry.to = 1; level = 1; in = made = 1e-9; for (auto& e : ear) e.a = lpCoef(250, RATE / 4); apart.set(500, RATE / 2); apart.z = 0; }
        void run(float* out, int n) {
            float half[2][H] = {}, tail[2][H] = {}, early[2][MOST] = {}, x[LINES][H], mono[MOST]; int m = 0; const int first = odd;
            for (int j = 0; j < n; ++j) {
                const Two v = low.hp(Two{out[j * 2], out[j * 2 + 1]}); const float in[2] = {static_cast<float>(v[0]), static_cast<float>(v[1])}; mono[j] = static_cast<float>(soft.lp(0.5 * (v[0] + v[1])));
                if (odd) { for (int c = 0; c < 2; ++c) half[c][m] = 0.25f * (was[c][1] + 2 * was[c][0] + in[c]); ++m; } odd ^= 1; for (int c = 0; c < 2; ++c) { was[c][1] = was[c][0]; was[c][0] = in[c]; }
            }
            put(pre, PRE, MOST, w, mono, n);
            for (int e = 0; e < 2; ++e) for (int i = 0; i < EARLY; ++i) { const float* p = pre + ((w - tap[e][i]) & (PRE - 1)); const float g = tg[e][i]; for (int j = 0; j < n; ++j) early[e][j] += p[j] * g; }
            w += n;
            static const int AP[4] = {121, 183, 139, 211};
            for (int j = 0; j < m; ++j) { const float a = half[0][j], b = half[1][j]; half[0][j] = 0.7f * a + 0.3f * b; half[1][j] = 0.7f * b + 0.3f * a; }
            for (int c = 0; c < 4; ++c) { float* o = half[c >> 1]; const float* p = ap[c] + ((h - AP[c]) & 511); float s[H]; for (int j = 0; j < m; ++j) { const float y = p[j] - 0.62f * o[j]; s[j] = o[j] + 0.62f * y; o[j] = y; } put(ap[c], 512, H, h, s, m); }      // smears every knock before it goes in
            for (int i = 0; i < LINES; ++i) { const float *p = line[i] + ((h - size[i] - 1) & (LEN - 1)), a = mid[i], b = edge[i]; float* o = x[i]; for (int j = 0; j < m; ++j) o[j] = p[j + 1] * a + (p[j] + p[j + 2]) * b; }
            for (int i = 0; i < LINES; ++i) { float* o = tail[(i >> 1) & 1]; const float s = i & 1 ? -4.0f : 4.0f; for (int j = 0; j < m; ++j) o[j] += x[i][j] * s; }
            for (int j = 0; j < m; ++j) { const float a = 0.5f * (tail[0][j] + tail[1][j]), b = static_cast<float>(apart.hp(0.5 * (tail[0][j] - tail[1][j]))); tail[0][j] = a + b; tail[1][j] = a - b; }      // low notes reach both ears alike
            for (int s = 1; s < LINES; s *= 2) for (int i = 0; i < LINES; i += 2 * s) for (int l = i; l < i + s; ++l) for (int j = 0; j < m; ++j) { const float a = x[l][j], b = x[l + s][j]; x[l][j] = a + b; x[l + s][j] = a - b; }
            for (int i = 0; i < LINES; ++i) { const float s = i & 2 ? -1.0f : 1.0f; const float* q = half[i & 1]; for (int j = 0; j < m; ++j) x[i][j] += q[j] * s; put(line[i], LEN, H, h, x[i], m); }
            h += m; wet.go(); dry.go();
            for (int c = 0; c < 2; ++c) {                                               // back to the full rate: the samples between are the mean of their neighbours
                const float* q = tail[c]; float* o = early[c]; float a = prev[c], b = held[c]; int g = 0, i = 0;
                if (!first && n) { o[0] = 0.62f * o[0] + 0.42f * b; i = 1; }
                for (; i + 1 < n; i += 2) { a = b; b = q[g++]; o[i] = 0.62f * o[i] + 0.21f * (a + b); o[i + 1] = 0.62f * o[i + 1] + 0.42f * b; }
                if (i < n) { a = b; b = q[g++]; o[i] = 0.62f * o[i] + 0.21f * (a + b); }
                prev[c] = a; held[c] = b;
            }
            const double e0 = loud(ear[0], out, n);
            const float w0 = static_cast<float>(wet.now), w1 = static_cast<float>(wet.step), d0 = static_cast<float>(dry.now), d1 = static_cast<float>(dry.step); wet.now += wet.step * n; dry.now += dry.step * n;
            const double on = clampd(wet.now / 0.25, 0, 1), was_ = level; level = 1 + (clampd(1.05 * std::sqrt(in / made), 0.6, 1.6) - 1) * on; const float v0 = static_cast<float>(was_), v1 = static_cast<float>((level - was_) / std::max(1, n));
            for (int j = 0; j < n; ++j) { const float s = static_cast<float>(j + 1), v = v0 + v1 * s, e = (w0 + w1 * s) * v, d = (d0 + d1 * s) * v; out[j * 2] = out[j * 2] * d + e * early[0][j]; out[j * 2 + 1] = out[j * 2 + 1] * d + e * early[1][j]; }
            const double c = std::min(1.0, pace * n); in += (e0 + 1e-9 - in) * c; made += (loud(ear[1], out, n) / (level * level) + 1e-9 - made) * c;
        }
    } room;
    void quiet() { room.clear(); for (Ramp* r : {&gTread, &gGrit, &gLow, &gWhine, &gPole, &gFan, &hoseG}) *r = Ramp(); air = 0; }

    // The hose over the tail pipe swallows the hiss of the outlet: the mouth no longer looks at the listener. Only the engine's own sound passes here.
    Pole2 mouth; Ramp hoseG;
    void hose(float* out, int n) {
        if (!going) return;
        hoseG.go(); for (int i = 0; i < n; ++i) { const Two v = {out[i * 2], out[i * 2 + 1]}, y = v - (v - mouth.lp(v)) * hoseG.next(); out[i * 2] = static_cast<float>(y[0]); out[i * 2 + 1] = static_cast<float>(y[1]); }
    }

    // Everything heard so far goes in, everything heard in the room comes out.
    void run(float* out, int n) {
        for (Ramp* r : {&gTread, &gGrit, &gLow, &gWhine, &gPole, &gFan, &side}) r->go();
        if (gLow.now > 1e-7 || gLow.to > 1e-7) for (int j = 0; j < n; ++j) {
            const uint32_t r = rng.next(); const double b[2] = {(r & 65535) * (2 / 65536.0) - 1, (r >> 16) * (2 / 65536.0) - 1}, t = gTread.next(), g = gGrit.next(); Two y, s;
            for (int c = 0; c < 2; ++c) { const uint32_t i = at[c] >> 20, f = at[c] & 0xFFFFF; at[c] += step[c]; y[c] = (tread[i] + (tread[i + 1] - tread[i]) * (static_cast<float>(f) * (1 / 1048576.0f))) * t; }
            s = cut.hp(y + grit.hp(Two{b[0], b[1]}) * g); y = horn.run(s) * 1.5 + bright.run(s) * 1.25 + s * 0.22;
            const Two d = deep.run(Two{b[0], b[1]}); const double p = pole.next(), low = (d[0] + 0.6 * d[1]) * gLow.next() + whine.next() * gWhine.next() + p * (1 + 0.8 * pole.c) * gPole.next(), q = side.next();      // sin + 0.4 sin 2x
            s = y * 0.8 + Two{y[1], y[0]} * 0.2 + low; if (floorHz < OPEN - 2) s = floorB.lp(floorA.lp(s)); s *= q; out[j * 2] += static_cast<float>(s[0]); out[j * 2 + 1] += static_cast<float>(s[1]);
        } else side.now = side.to;
        if (gFan.now > 1e-7 || gFan.to > 1e-7) for (int j = 0; j < n; ++j) {
            const double b = blade.next(), y = (fanHi.hp(fanLo2.lp(fanLo.lp(rng.bi()))) * 1.9 * (1 + 0.18 * b) + b * (0.26 + 0.18 * blade.c)) * gFan.next(); out[j * 2] += static_cast<float>(y); out[j * 2 + 1] += static_cast<float>(y);
        }
        room.run(out, n);
    }
};
