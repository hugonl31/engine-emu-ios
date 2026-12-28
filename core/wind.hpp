// Air rushing past: one soft, dark, slowly breathing noise. No beat, no narrow line, hardly anything above 2 kHz: what rang and hissed
// up there made it a grass trimmer (work/roadnoise.md, "The trimmer"). Where you sit decides its colour: behind the car, under the bonnet,
// under a helmet, in a cabin that is tight or old. How loud it is against this very engine: wind.inc, written by core/check/air.py.
#pragma once
#include "wind.inc"
// Above 130 km/h air and tyres grow at half the pace, for the engine is held down by the recorder's level control as well.
inline double airLaw(double v, double perTen) { const double x = std::log10(std::max(v, 0.3) / 27.78), knee = std::log10(130 / 100.0); return perTen * (x > knee ? knee + 0.5 * (x - knee) : x); }
struct Wind {
    struct Voice { double hp, low, mid, top, sway, share; };            // corners in Hz at 100 km/h: high pass, three low passes one after the other; slow swing in dB; how much both ears share
    static constexpr int GRID = 36;
    struct Shape { Voice at[3]; double howl = 0; };
    static Shape of(const Sheet& s, double litres) {
        const double o = car::old(s), l = car::seal(s), g = car::gutters(s); const car::Type t = car::type(s, litres); Shape x;
        const double blunt = s.cda > 0 ? clampd((s.cda - 0.6) / 0.6, 0, 1) : 0.4;                                  // a blunt shape rumbles deeper and swings more
        const bool open = s.body == Sheet_body::s_open, half = s.body == Sheet_body::s_half, bike = t == car::BIKE || t == car::JOKE; const double age = clampd(0.5 * o + 0.5 * l, 0, 1);
        const auto mix = [](double a, double b, double k) { return a * std::pow(b / a, k); };                       // from a to b, as the ear counts
        x.at[0] = {40, mix(190, 140, blunt), mix(1150, 800, blunt), 7000, 0.8 + 0.3 * blunt + (open ? 0.2 : 0), 0.5};
        x.at[1] = {40, 180, 190, 4200, 0.7, 0.8};
        if (bike) x.at[2] = {45, 60, mix(400, 300, blunt), 6000, 1.25, 0.45};                                       // the helmet takes the top off, the ears hear each their own
        else if (open) x.at[2] = {45, 50, 520, 6000, 1.1, 0.5};
        else if (half) x.at[2] = {45, 60, 480, 5500, 1.0, 0.7};
        else x.at[2] = {mix(55, 42, age), mix(152, 60, age), mix(160, 540, age), mix(4000, 6500, age), 0.55 + 0.6 * age, 0.85};
        if (car::roadster(s)) x.at[2] = {45, 90, 700, 6000, 1.0, 0.6};                                                 // roof down: the air is there, more and airier than in a closed car, but dark (rules 88, 265)
        x.howl = open || half ? 0 : clampd(0.75 * g + 0.45 * l - 0.15, 0, 1); return x;                             // old rain gutters: a wide hoot, never a whistle
    }
    Shape c; Rng rng{0x1F83D9ABu}; OnePole hp[2], low[2], mid[2], top[2]; Biquad hoot; double volume = 0.8, base[3] = {}, breath[4] = {}, G = 0, dG = 0, E[2] = {1, 1}, dE[2] = {}, H = 0, own = 0; int left = 0, was = -1;
    // How loud the colour is by itself at 100 km/h, in dB with the K weighting of BS.1770, for noise of variance 1/3
    static double weigh(const Voice& v) {
        double p = 0; for (int i = 0; i < GRID; ++i) {
            const double f = 31.5 * std::pow(2, i * 0.25), k = (f * f / (f * f + v.hp * v.hp)) / ((1 + f * f / (v.low * v.low)) * (1 + f * f / (v.mid * v.mid)) * (1 + f * f / (v.top * v.top)));
            const double lift = std::pow(10, 0.4 / (1 + std::pow(1500 / f, 4))), rumble = std::pow(f * f / (f * f + 38.0 * 38.0), 2); p += k * lift * rumble * f * 0.1733 * 2 / RATE / 3; }
        return 10 * std::log10(p + 1e-18);
    }
    void fit(int car, const Sheet& s, double litres) { c = of(s, litres); for (int m = 0; m < 3; ++m) base[m] = (car >= 0 && car < static_cast<int>(sizeof(AIRS) / sizeof(AIRS[0])) ? AIRS[car][m] : AIRS_ELSE[m]) - weigh(c.at[m]); was = -1; G = dG = 0; }
    void tick(double v, int mic) {                                      // once per millisecond
        const double to = v > 2 && volume > 0 ? volume / 0.8 * smooth01((v - 2) / 6) : 0; if (to <= 0 && G < 1e-7) { G = dG = 0; return; }
        const Voice& q = c.at[mic]; const double pace = clampd(v / 27.8, 0.4, 1.8);
        static constexpr double HZ[4] = {0.09, 0.35, 1.1, 0.5}; double u[4];                                         // real gusts live below 2 to 5 Hz (Oettle); the last one is the difference between the ears
        for (int k = 0; k < 4; ++k) { const double a = 2 * PI * HZ[k] * std::sqrt(pace) * 0.001; breath[k] += a * (rng.gauss() - breath[k]); u[k] = clampd(breath[k] * std::sqrt(2 / a), -2.2, 2.2); }
        const double swing = q.sway * (0.75 * u[0] + 0.6 * u[1] + 0.25 * u[2]), hue = std::pow(pace, 0.25) * std::exp(0.05 * swing);      // more wind is also a little brighter
        for (int i = 0; i < 2; ++i) { hp[i].set(q.hp, RATE); low[i].set(q.low * hue, RATE); mid[i].set(q.mid * hue, RATE); top[i].set(q.top * hue, RATE); }
        const double want = to * std::pow(10, (base[mic] + airLaw(v, 55) + swing) / 20), side = 0.35 * q.sway * (1 - q.share) * u[3]; own = std::sqrt(1 - q.share * q.share);
        if (was != mic) { was = mic; G = want; }                                                                     // another place is heard at once
        dG = (want - G) / 48; for (int i = 0; i < 2; ++i) dE[i] = (std::pow(10, (i ? side : -side) / 20) - E[i]) / 48; left = 48;
        H = 0; if (mic == 2 && c.howl > 0.02) {
            const double f = clampd(19 * v, 330, 850) * std::exp(0.03 * swing), on = c.howl * smooth01((v - 14) / 16) * (0.55 + 0.45 * clampd(0.5 * (u[0] + u[1]), -1, 1)), k = (1 + f * f / (q.low * q.low * hue * hue)) * (1 + f * f / (q.mid * q.mid * hue * hue));
            hoot.bandpass(f, 3, RATE); H = std::sqrt((std::pow(10, 0.5 * on) - 1) / k); }                            // at most 5 dB above the rush round it
    }
    void run(double& L, double& R) {
        if (G <= 0 && dG <= 0) return; const double q = c.at[was].share, a = rng.bi(), x[2] = {a, q * a + own * rng.bi()}, h = H > 0 ? hoot.run(rng.bi()) * H : 0; double y[2];
        for (int i = 0; i < 2; ++i) { y[i] = top[i].lp(mid[i].lp(low[i].lp(hp[i].hp(x[i])))) + h; }
        if (left > 0) { --left; G += dG; E[0] += dE[0]; E[1] += dE[1]; }
        L += y[0] * G * E[0]; R += y[1] * G * E[1];
    }
};
