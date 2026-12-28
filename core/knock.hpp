// A knock, and the bench that makes it: used by the lever, the handbrake, switches and relays, grinding teeth. Owner: mechanical sounds (work/mech.md).
#pragma once
#include "knocks.inc"                                                                   // the measured knocks: loudness and dying time in fifteen half-octave bands, 63 Hz to 8 kHz

// Fifteen bands of noise that knocks throw energy into. Every knock is a new one: no two are ever the same.
struct Knocker {
    static constexpr int N = 15; Biquad f[N], g[N]; double e[N] = {}, k[N] = {}, unit[N] = {}, w[N] = {}, wk[N] = {}; int live = 0; Rng rng{0x1D872B41u}; bool ready = false;
    void fit(unsigned seed, double narrow = 1.85) {
        rng.s = seed * 2654435761u | 1u; for (int b = 0; b < N; ++b) {
            const double hz = 63 * std::pow(2, b * 0.5), q = narrow; f[b] = g[b] = Biquad(); f[b].bandpass(hz, q, RATE); g[b].bandpass(hz, q, RATE); e[b] = w[b] = 0; wk[b] = std::exp(-1 / (RATE * 0.085 * std::pow(hz / 250, -0.22)));
            double p = 0; Biquad u = f[b], v = g[b]; double x = 1; for (int i = 0; i < 9600; ++i) { const double y = v.run(u.run(x)); x = 0; p += y * y; } unit[b] = p / 3; }       // what white noise (its square is a third) leaves in this band
        live = 0; ready = true;
    }
    double room = 0.032;                                                                 // the cabin round it answers: faint, and six times as long
    // energy: dB against one full-scale second. tilt: dB per octave above 700 Hz. up: bands higher. longer: dies slower. sure: how alike two knocks are
    void hit(const Knock& n, double energy, double tilt = 0, int up = 0, double longer = 1, double sure = 1) {
        for (int b = 0; b < N; ++b) {
            const int from = std::max(0, std::min(N - 1, b - up)); const double tau = n.T[from] * 0.001 * longer * std::pow(2, -0.3 * up), dB = n.L[from] + energy + tilt * (b - 7) * 0.5 + 2.2 * rng.gauss() / sure;
            const double a = std::sqrt(2 * std::pow(10, dB / 10) / (unit[b] * tau)); if (a > e[b] * 0.5) k[b] = std::exp(-1 / (tau * RATE)); e[b] = std::sqrt(e[b] * e[b] + a * a); w[b] = std::max(w[b], a * room);
        }
        live = std::max(live, static_cast<int>(RATE * (0.55 + 6 * n.T[10] * 0.001 * longer)));                                        // until the last band has died, also for air that takes seconds
    }
    double run() {
        if (live <= 0) return 0;
        --live; const double n = rng.bi(); double y = 0; for (int b = 0; b < N; ++b) { y += g[b].run(f[b].run(n * (e[b] + w[b]))); e[b] *= k[b]; w[b] *= wk[b]; }
        if (live == 0) for (int b = 0; b < N; ++b) { f[b].z1 = f[b].z2 = g[b].z1 = g[b].z2 = 0; e[b] = w[b] = 0; }
        return y;
    }
};
