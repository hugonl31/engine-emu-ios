// Tunnels (rule 232): what walls, roof and road send back while the car drives through. One struct, fed with everything that is heard of cars,
// so that engine, exhaust, tyres, horns and the others all ring in the same tube. How it was reckoned and measured: work/tunnel.md.
//
// A tunnel is no room. Between long parallel walls every echo comes from a mirrored car straight beside us, and there are the more of them the longer
// we wait: the energy falls as 1/t, times what walls and air swallow. So: a hard, dense beginning, then a long thin tail. The first answers are reckoned
// from the size of the tube, the tail is sixteen delays that feed one another at half the rate.
// With k = 0 and the tail gone nothing here is run at all: not one sample differs from a build without it.
#pragma once
struct Tunnel {
    typedef Bench::Two Two; typedef Bench::Pole2 Pole2; typedef Bench::Ramp Ramp;
    static constexpr int MOST = Bench::MOST, LINES = 16, LEN = 8192, H = MOST / 2 + 1, PRE = 16384, EARLY = 28;
    static constexpr double NEAR = 3.2;                                                 // m from the car to the ears outside: the nearer, the less of the tube one hears beside it
    static constexpr double EAR[3] = {1.0, 0.34, 0.50};                                 // outside, under the bonnet, in the cabin: how much of the answer gets there (est.)
    double post = -1, beat = 1, beat0 = 1;                                                // metres to the next pillar of a gallery, -1: none; what it makes of the first answers, now and a moment ago
    double k = 0, sec = 3, wide = 9.5, high = 6.2, knock = 0;                            // what the road says: how deep we are in it 0..1, seconds to fade by 60 dB, metres
    double secNow = 0, wideNow = 0; int rest = 0;
    float line[LINES][LEN + MOST] = {}, pre[PRE] = {}, ap[4][1024] = {}; int size[LINES], tap[2][EARLY] = {}, w = 0, h = 0, odd = 0; float tg[2][EARLY] = {}, mid[LINES] = {}, edge[LINES] = {}, last[LINES] = {}, last2[LINES] = {}, was[2][2] = {}, prev[2] = {}, held[2] = {};
    double turn[LINES] = {}; Pole2 low, dull; OnePole apart; Ramp gain;
    Tunnel() { static const int s[LINES] = {863, 1019, 1181, 1361, 1543, 1733, 1931, 2129, 2333, 2539, 2741, 2953, 3167, 3373, 3583, 3797}; for (int i = 0; i < LINES; ++i) { size[i] = s[i]; turn[i] = i * 0.41; } low.set(55); dull.set(5600); apart.set(420, RATE / 2); }
    bool live() const { return k > 1e-4 || rest > 0; }
    void tell(double k_, double sec_, double wide_, double high_) { k = clampd(k_, 0, 1); if (k > 0) { sec = clampd(sec_, 0.2, 9); wide = clampd(wide_, 4, 60); high = clampd(high_, 3, 60); } }
    void quiet() { for (auto& l : line) for (float& x : l) x = 0; for (float& x : pre) x = 0; for (auto& l : ap) for (float& x : l) x = 0; for (int c = 0; c < 2; ++c) prev[c] = held[c] = was[c][0] = was[c][1] = 0; for (int i = 0; i < LINES; ++i) last[i] = last2[i] = 0; low.z = dull.z = Two{0, 0}; apart.z = 0; gain = Ramp(); }
    static constexpr double WALL = 0.06;                                               // what a wall of concrete, tiles, cables and soot keeps of a sound, on average (est.; bare concrete 0.02 to 0.03)
    // the cars in the mirrors: a grid of images left, right and above, every one weaker by its distance and by the walls it has met
    void mirrors() {
        wideNow = wide; const double y0 = wide * 0.32, z0 = 0.35;
        for (int e = 0; e < 2; ++e) {
            const double ye = y0 + (e ? 0.12 : -0.12) + 0.9, ze = 1.45, back = std::sqrt(NEAR * NEAR - 0.81 - (ze - z0) * (ze - z0)); std::vector<std::pair<double, double>> f;
            for (int a = -9; a <= 9; ++a) for (int b = -9; b <= 9; ++b) for (int m = 0; m < 4; ++m) {
                const int my = m & 1, mz = m >> 1, hy = std::abs(2 * a - my), hz = std::abs(2 * b - mz); if (hy == 0 && (hz == 0 || (b == 0 && mz))) continue;      // the car itself and the road under it: the sound outside has them already
                const double y = 2 * a * wide + (my ? -y0 : y0) - ye, z = 2 * b * high + (mz ? -z0 : z0) - ze, d = std::sqrt(y * y + z * z + back * back); if (d - NEAR < 1.2 || (d - NEAR) / 343 > 0.32) continue;
                f.push_back({NEAR / d * std::pow(1 - WALL, 0.5 * (hy + hz)), d - NEAR});
            }
            // The first and strongest as they are, up to 26 ms. After that the grid gets too dense to follow: one answer stands for all of its short stretch of time, as strong as they are together,
            // and while the tail comes up (from 40 to 150 ms) they give way to it
            std::sort(f.begin(), f.end(), [](const auto& p, const auto& q) { return p.first > q.first; }); int at = 0; for (int i = 0; i < EARLY; ++i) { tap[e][i] = 1; tg[e][i] = 0; }
            for (const auto& q : f) if (q.second < 9 && at < 10) { tap[e][at] = static_cast<int>(q.second / 343 * RATE); tg[e][at++] = static_cast<float>(q.first * q.first); }
            double rest_ = 0; { int seen = 0; double kept = 0; for (const auto& q : f) if (q.second < 9) { if (seen++ < 10) kept += q.first * q.first; else rest_ += q.first * q.first; } const double up = kept > 0 ? (kept + rest_) / kept : 1; for (int i = 0; i < at; ++i) tg[e][i] = static_cast<float>(std::sqrt(tg[e][i] * up)); }
            const int first = at; const double from = 9, to = 52, grow = std::pow(to / from, 1.0 / (EARLY - 10)); double lo = from;
            for (int i = 0; i < EARLY - 10; ++i) { const double hi = lo * grow; double sum = 0; for (const auto& q : f) if (q.second >= lo && q.second < hi) sum += q.first * q.first; const double x = clampd(((lo + hi) / 2 / 343 - 0.045) / 0.105, 0, 1); const uint32_t r = (static_cast<uint32_t>(i) * 2654435761u + static_cast<uint32_t>(e) * 40503u * 65537u); const double u = (r >> 8) / 16777216.0;
                tap[e][first + i] = static_cast<int>((lo + (hi - lo) * u) / 343 * RATE); tg[e][first + i] = static_cast<float>(std::sqrt(sum * (1 - x)) * ((r & 64) ? -1 : 1)); lo = hi; }
        }
    }
    void fading() { secNow = sec; const double lo = sec, hi = 1 / (1 / sec + 0.62); for (int i = 0; i < LINES; ++i) { const double g0 = std::pow(10, -3.0 * size[i] / (lo * RATE / 2)), g1 = std::pow(10, -3.0 * size[i] / (hi * RATE / 2)), b = std::min(0.25, 0.5 * (1 - g1 / g0)); mid[i] = static_cast<float>(0.25 * g0 * (1 - 2 * b)); edge[i] = static_cast<float>(0.25 * g0 * b); } }      // the air eats the high notes: 4 kHz fades by 60 dB in 1.6 s even between perfect walls
    static constexpr double TAIL = 0.105;                                               // joins the tail to the end of the first answers, set by measuring (core/check/tunnel.mjs)
    // Open to one side: between two pillars the sound goes out, beside each one it is thrown back at the ear. That is the beat one hears in a gallery, the faster we drive the quicker (7 m apart, as echo.js has them)
    static constexpr double BAY = 7;
    void pillar(double m) { if (post < -0.5 || std::fabs(m - post) > 0.8) post = clampd(m, 0, BAY); }
    void roll(double way) { beat0 = beat; if (post < -0.5) { beat = 1; return; } post -= way; while (post < 0) post += BAY; while (post > BAY) post -= BAY; const double x = std::min(post, BAY - post) / 0.95; beat = 0.72 + 0.95 * std::exp(-x * x); if (k <= 1e-4) post = -1; }
    // send: what rings in the tube. out: what is heard; the answer is added to it.
    void run(const float* send, float* out, int n, int mic) {
        if (k > 1e-4 && rest == 0) quiet(); if (k > 1e-4) rest = static_cast<int>(RATE * (sec + 0.5)); else rest -= n;
        if (wide != wideNow) mirrors(); if (std::fabs(sec - secNow) > 0.02) fading();
        gain.to = (k > 1e-4 ? std::sqrt(k) : 0) * EAR[mic < 0 || mic > 2 ? 0 : mic]; float half[2][H] = {}, tail[2][H] = {}, early[2][MOST] = {}, x[LINES][H]; int m = 0; const int first = odd;
        for (int j = 0; j < n; ++j) {
            const Two v = dull.lp(low.hp(Two{send[j * 2] + knock, send[j * 2 + 1] + knock})); knock = 0; const float in[2] = {static_cast<float>(v[0]), static_cast<float>(v[1])}; pre[(w + j) & (PRE - 1)] = 0.5f * (in[0] + in[1]);
            if (odd) { for (int c = 0; c < 2; ++c) half[c][m] = 0.25f * (was[c][1] + 2 * was[c][0] + in[c]); ++m; } odd ^= 1; for (int c = 0; c < 2; ++c) { was[c][1] = was[c][0]; was[c][0] = in[c]; }
        }
        for (int e = 0; e < 2; ++e) for (int i = 0; i < EARLY; ++i) { const float g = tg[e][i]; if (g == 0) continue; const int a = w - tap[e][i]; for (int j = 0; j < n; ++j) early[e][j] += pre[(a + j) & (PRE - 1)] * g; }
        w = (w + n) & (PRE - 1);
        static const int AP[4] = {241, 367, 283, 419}; for (int j = 0; j < m; ++j) { const float a = half[0][j], b = half[1][j]; half[0][j] = 0.65f * a + 0.35f * b; half[1][j] = 0.65f * b + 0.35f * a; }
        for (int c = 0; c < 4; ++c) { float* o = half[c >> 1]; for (int j = 0; j < m; ++j) { const float d = ap[c][(h + j - AP[c]) & 1023], y = d - 0.6f * o[j]; ap[c][(h + j) & 1023] = o[j] + 0.6f * y; o[j] = y; } }      // smears every knock before it goes in
        for (int i = 0; i < LINES; ++i) {                                               // the walls are not even and we move past them: every way changes its length a little, all the time
            turn[i] += m * (0.35 + 0.045 * i) * 2 * PI / (RATE / 2); if (turn[i] > 2 * PI) turn[i] -= 2 * PI; const double d = size[i] + 5.0 * std::sin(turn[i]); const int whole = static_cast<int>(d); const float fr = static_cast<float>(d - whole), a = mid[i], b = edge[i]; float p1 = last[i], p2 = last2[i];
            for (int j = 0; j < m; ++j) { const int q = h + j - whole; const float p = line[i][q & (LEN - 1)] * (1 - fr) + line[i][(q - 1) & (LEN - 1)] * fr; x[i][j] = p1 * a + (p + p2) * b; p2 = p1; p1 = p; } last[i] = p1; last2[i] = p2;
        }
        for (int i = 0; i < LINES; ++i) { float* o = tail[(i >> 1) & 1]; const float s = i & 1 ? -4.0f : 4.0f; for (int j = 0; j < m; ++j) o[j] += x[i][j] * s; }
        for (int j = 0; j < m; ++j) { const float a = 0.5f * (tail[0][j] + tail[1][j]), b = static_cast<float>(apart.hp(0.5 * (tail[0][j] - tail[1][j]))); tail[0][j] = a + b; tail[1][j] = a - b; }      // low notes reach both ears alike
        for (int s = 1; s < LINES; s *= 2) for (int i = 0; i < LINES; i += 2 * s) for (int l = i; l < i + s; ++l) for (int j = 0; j < m; ++j) { const float a = x[l][j], b = x[l + s][j]; x[l][j] = a + b; x[l + s][j] = a - b; }
        for (int i = 0; i < LINES; ++i) { const float s = i & 2 ? -1.0f : 1.0f; const float* q = half[i & 1]; for (int j = 0; j < m; ++j) line[i][(h + j) & (LEN - 1)] = x[i][j] + q[j] * s; }
        h = (h + m) & (LEN - 1); gain.go(); const float tl = static_cast<float>(TAIL); const double g0 = gain.now, g1 = gain.step; gain.now += gain.step * n;
        for (int c = 0; c < 2; ++c) {                                                   // back to the full rate: the samples between are the mean of their neighbours
            const float* q = tail[c]; float* o = early[c]; float a = prev[c], b = held[c]; int g = 0, i = 0; if (!first && n) { o[0] += tl * 2 * b; i = 1; }
            for (; i + 1 < n; i += 2) { a = b; b = q[g++]; o[i] += tl * (a + b); o[i + 1] += tl * 2 * b; } if (i < n) { a = b; b = q[g++]; o[i] += tl * (a + b); } prev[c] = a; held[c] = b;
        }
        for (int j = 0; j < n; ++j) { const float g = static_cast<float>((g0 + g1 * (j + 1)) * (beat0 + (beat - beat0) * (j + 1) / n)); out[j * 2] += g * early[0][j]; out[j * 2 + 1] += g * early[1][j]; }
    }
};
