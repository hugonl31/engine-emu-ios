// The ear under a helmet (rule 212): in cars and on bikes without a roof the third listening place is not a cabin but a helmet. Everything from outside comes through shell and lining:
// little is lost below 250 to 500 Hz, then 5 to 9 dB more with every octave (work/roadnoise.md, "helmet"). The rush of air is made in wind.hpp with that colour already; here it only becomes less.
#pragma once
struct Helmet {
    static constexpr double EDGE = 800, LEAK = 0.15, AIR = 0.45, BACK = 1.06;      // corner of the shell, what comes in under the chin, the wind (7 dB less), what the shell takes from the whole
    bool on = false; OnePole a[2]; double k = 0;
    void fit(const Sheet& s) { on = s.body == Sheet_body::s_open; k = 0; for (auto& f : a) f.set(EDGE, RATE); }
    // once per block: 0 without, 1 with; moves within a few milliseconds, so that a change of place does not click
    void block(int n, int mic) { const double to = on && mic == 2 ? 1 : 0; k += (to - k) * std::min(1.0, n / (0.004 * RATE)); if (std::fabs(k - to) < 1e-4) k = to; }
    double run(int c, double x) { if (k <= 0) return x; const double y = a[c].lp(x) * BACK + x * LEAK; return x + (y - x) * k; }
    double air() const { return 1 - (1 - AIR) * k; }
};
