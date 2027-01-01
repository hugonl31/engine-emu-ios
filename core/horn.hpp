// Horns: ours, and those of the vehicles that pass; and the rush of a vehicle going by. Numbers as in web/data/horns.json.
// An electric horn is a diaphragm that hits its stop a few hundred times a second: a strictly even row of overtones, there within ten
// milliseconds and gone as fast. A trumpet needs air first: the note comes up over a tenth of a second and brightens with the pressure.
// The overtones of every kind are measured from real horns (horn.inc, core/check/horn.py); what is known about them: work/horn.md.
// Another vehicle's horn is computed in its own time: for every millisecond we hear, we work out when that sound left the other
// vehicle. Doppler effect, travelling time and the late start of a far horn all follow from that; nothing is bent afterwards.
#pragma once
#include "horn.inc"

struct HornTone { double hz, dB; int print; };
enum class HornKind { Disc, Air, Klaxon, Bulb, Tune, Cow, Beep, Buzz, Whistle, Town };
struct HornModel {
    int n; HornKind kind; double dB; int tones; HornTone tone[8];                 // dB: loudness against an ordinary pair on a car
    double rise, fall, lag, bend, bendT, sag, wander, hiss, bright;               // s, s, s (overtones come later), pitch at the start (-0.08 = 8 % low), s, pitch lost at the end, unrest, breath, 0..1
};
struct HornNote { int tone; double at, len; };

struct Horns {
    static constexpr int TN = 2048, VOICES = 7, CARS = 65; static constexpr double C = 343;
    static const HornModel* model(int n) {
        using K = HornKind;
        static const HornModel M[] = {
            {1, K::Disc, 0, 2, {{400, 0, H_EU_LO}, {500, 0, H_EU_HI}}, .012, .011, .006, -.012, .010, .010, .0006, .010, 1},
            {2, K::Disc, 1, 2, {{335, 0, H_DEEP_LO}, {400, 0, H_DEEP_HI}}, .014, .013, .006, -.012, .012, .010, .0006, .010, .95},
            {3, K::Disc, .5, 2, {{349.2, 0, H_US_LO}, {440, 0, H_US_HI}}, .018, .018, .008, -.010, .015, .012, .0007, .010, 1},
            {4, K::Disc, -1.5, 2, {{354, 0, H_JP_LO}, {450, 0, H_JP_HI}}, .011, .010, .005, -.012, .010, .010, .0006, .012, 1},
            {5, K::Disc, -5, 1, {{404, 0, H_SMALL}}, .016, .012, .008, -.045, .010, .015, .0012, .014, 1},
            {6, K::Disc, -6, 1, {{415, 0, H_MOTO}}, .011, .010, .003, -.030, .010, .012, .0012, .014, 1},
            {7, K::Disc, 1, 1, {{335, 0, H_BIG}}, .016, .016, .007, -.020, .012, .012, .0009, .012, 1},
            {8, K::Disc, .5, 2, {{440, 0, H_IT_LO}, {530, 0, H_IT_HI}}, .011, .010, .004, -.012, .008, .010, .0007, .012, 1},
            {9, K::Air, 6, 2, {{172, 0, H_LONG}, {216, -1, H_LONG}}, .070, .060, .045, -.065, .050, .045, .0022, .030, 1},
            {10, K::Air, 4.5, 2, {{300, 0, H_CAB_LO}, {378, -1, H_CAB_HI}}, .045, .045, .025, -.055, .120, .035, .0020, .028, 1},
            {11, K::Disc, .5, 1, {{310, 0, H_VAN}}, .018, .016, .008, -.020, .012, .012, .0009, .012, 1},
            {12, K::Air, .5, 3, {{371, 0, H_HOOTER}, {424, 0, H_HOOTER}, {655, -3, H_SHORT}}, .040, .040, .020, .035, .050, .030, .0025, .025, 1},
            {13, K::Buzz, -9, 1, {{390, 0, H_BUZZ}}, .012, .014, .006, -.020, .012, .012, .0015, .015, .8},
            {14, K::Bulb, -7, 1, {{585, 0, H_BULB}}, .014, .016, .004, -.030, .012, .050, .0030, .030, 1},
            {20, K::Air, 1.5, 2, {{620, 0, H_TRUMPET}, {740, 0, H_TRUMPET}}, .060, .050, .035, .045, .060, .040, .0018, .022, 1},
            {21, K::Air, 2.5, 3, {{311.1, 0, H_TRUMPET}, {392, 0, H_TRUMPET}, {466.2, -1, H_TRUMPET}}, .085, .065, .050, .050, .080, .050, .0018, .024, 1},
            {22, K::Disc, 2, 4, {{261.6, 0, H_US_LO}, {293.7, -1, H_US_LO}, {349.2, 0, H_US_LO}, {440, -1, H_US_HI}}, .022, .026, .010, -.010, .018, .014, .0008, .010, .9},
            {23, K::Disc, .5, 2, {{310, 0, H_US_LO}, {380, -1, H_DEEP_HI}}, .024, .030, .012, -.012, .016, .012, .0006, .008, .62},
            {24, K::Town, 0, 3, {{420, -5, H_EU_LO}, {525, 0, H_TRUMPET}, {660, -1, H_TRUMPET}}, .012, .040, .008, -.010, .012, .030, .0012, .014, 1},
            {25, K::Klaxon, 1.5, 1, {{265, 0, H_KLAXON}}, .17, .30, 0, 0, 1, 0, .0060, .10, 1},
            {26, K::Air, 7, 3, {{277.2, 0, H_RAIL_A}, {329.6, -1, H_RAIL_B}, {415.3, -1, H_RAIL_C}}, .110, .110, .060, -.105, .080, .050, .0022, .035, 1},
            {27, K::Tune, 1, 5, {{440, 0, H_TRUMPET}, {493.9, 0, H_TRUMPET}, {587.3, 0, H_TRUMPET}, {659.3, 0, H_TRUMPET}, {740, 0, H_TRUMPET}}, .022, .030, .012, .030, .022, .025, .0020, .022, 1},
            {28, K::Tune, 0, 6, {{371, 0, H_HOOTER}, {441, 0, H_HOOTER}, {495, 0, H_HOOTER}, {556, 0, H_SHORT}, {661, 0, H_SHORT}, {742, 0, H_SHORT}}, .012, .020, .006, .025, .015, .020, .0025, .020, .85},
            {29, K::Cow, -3, 1, {{172, 0, H_COW}}, .10, .12, 0, 0, 1, 0, .0060, .020, 1},
            {30, K::Beep, -13, 1, {{1130, 0, H_BEEP}}, .006, .012, .002, 0, 1, 0, .0004, .002, 1},
            {31, K::Air, 6, 1, {{132, 0, H_SHIP}}, .200, .180, .080, -.085, .120, .040, .0020, .035, 1},
            {32, K::Air, 1.5, 2, {{530, 0, H_SHORT}, {655, 0, H_SHORT}}, .030, .035, .015, .045, .040, .035, .0020, .022, 1},
            {33, K::Whistle, 2, 3, {{466.2, 0, H_WHISTLE}, {587.3, -1, H_WHISTLE}, {698.5, -2, H_WHISTLE}}, .045, .090, .025, .070, .045, .060, .0030, .34, 1},
        };
        for (const auto& m : M) if (m.n == n) return &m; return nullptr;
    }
    // what the maker fitted, cars 0 to 64. Racing cars and the dirt bike left the works without one; to be allowed on a road they get one small disc (rule 487). 0: no horn
    static int fitted(int car) { static const int F[CARS] = {3, 3, 8, 8, 8, 5, 2, 4, 1, 4, 4, 4, 7, 6, 6, 9, 13, 13, 14, 1, 6, 2, 5, 5, 3, 4, 2, 20, 24, 8, 5, 1, 2, 2, 4, 4, 3, 8, 4, 4, 1, 8, 2, 4, 5, 4, 8, 1, 2, 5, 5, 8, 20, 8, 4, 4, 4, 1, 24, 3, 4, 5, 4, 6, 6}; return car >= 0 && car < CARS ? F[car] : 1; }

    // ---- one period of each horn, once bright and once as it sounds with little pressure -------------------
    struct Wave { std::vector<float> full, soft; } waves[H_PRINTS];
    static double ear(double f) { const double q = f * f; return 1.2589 * 148693636.0 * q * q / ((q + 424.36) * std::sqrt((q + 11599.29) * (q + 544496.41)) * (q + 148693636.0)); }      // the ear's own filter, A
    const Wave& wave(int print, double hz) {
        Wave& w = waves[print]; if (!w.full.empty()) return w; w.full.assign(TN + 1, 0); w.soft.assign(TN + 1, 0);
        static float sine[TN]; if (sine[1] == 0) for (int i = 0; i < TN; ++i) sine[i] = static_cast<float>(std::sin(2 * PI * i / TN));
        double loud[2] = {0, 0}; const int top = std::min(28, static_cast<int>(13500 / hz));
        for (int k = 1; k <= top; ++k) for (int s = 0; s < 2; ++s) {
            const double a = std::pow(10, (HORN_PRINTS[print][k - 1] - (s ? std::min(40.0, 3.2 * (k - 1)) : 0)) / 20), e = a * ear(hz * k); loud[s] += e * e / 2; auto& t = s ? w.soft : w.full;
            const int at = static_cast<int>(TN * std::fmod(0.111 * k * k, 1.0)); for (int i = 0; i < TN; ++i) t[i] += static_cast<float>(a) * sine[(i * k + at) & (TN - 1)];
        }
        for (int s = 0; s < 2; ++s) { auto& t = s ? w.soft : w.full; const float g = static_cast<float>(1 / std::sqrt(loud[s])) * (s ? 0.5f : 1); for (int i = 0; i < TN; ++i) t[i] *= g; t[TN] = t[0]; }
        return w;
    }

    // ---- a horn that sounds, in its own time -----------------------------------------------------------------
    struct Voice {
        const HornModel* m = nullptr; const Wave* w[8] = {}; Rng rng; double age = 0, since = 9, u = 0, tune = 1, volt = 1, spin = 0, air = 0, motor = 0; bool down = false, was = false, alive = false;
        double ph[8] = {}, inc[8] = {}, incTo[8] = {}, env[8] = {}, envTo[8] = {}, bri[8] = {}, briTo[8] = {}, walk[8] = {}, late[8] = {}, own[8] = {}, gate[8] = {}, puff = 0, puffTo = 0, rough = 0, dcY = 0; bool odd[8] = {}; Biquad breath, throat[3]; OnePole lip, lip2;
        double g[8] = {}; double startU = 0, stopU = 0; bool began = false;
        void begin(Horns& H, const HornModel* model, unsigned seed, double detune) {
            m = model; rng.s = seed | 1u; for (int i = 0; i < 8; ++i) rng.next(); tune = detune; alive = true; down = was = began = false; since = 9; age = u = 0; spin = air = puff = puffTo = 0;
            for (int k = 0; k < m->tones; ++k) { w[k] = &H.wave(m->tone[k].print, m->tone[k].hz); ph[k] = rng.uni(); inc[k] = incTo[k] = env[k] = envTo[k] = bri[k] = briTo[k] = walk[k] = gate[k] = 0; late[k] = (m->rise > 0.03 ? 0.022 : 0.004) * rng.uni(); own[k] = 1 + 0.0025 * rng.bi(); g[k] = std::pow(10, (m->dB + m->tone[k].dB) / 20) / std::sqrt(static_cast<double>(m->kind == HornKind::Tune || m->kind == HornKind::Town ? 2 : m->tones)); }
            breath.bandpass(m->kind == HornKind::Klaxon ? 1900 : m->kind == HornKind::Whistle ? 1500 : 3600, m->kind == HornKind::Whistle ? 0.7 : 0.6, RATE); lip.set(850, RATE); lip2.set(1500, RATE);
        }
        // The tunes are our own. Fanfare: the first four notes always, the rest while the button is held, the chord at the end as long as you like. Minibus: round and round.
        bool sings(int k) const {
            if (m->n == 27) {
                static const HornNote N[] = {{2, 0, .115}, {2, .15, .115}, {0, .30, .115}, {1, .45, .24}, {3, .75, .115}, {4, .90, .24}, {3, 1.20, .115}, {0, 1.38, 9e9}, {2, 1.38, 9e9}, {4, 1.38, 9e9}};
                const double x = u - startU, end = down ? 1e9 : std::max(0.69, stopU - startU); for (const auto& q : N) if (q.tone == k && x >= q.at && x < q.at + q.len && q.at < end && (q.len < 1 || x < std::max(end, 1.38 + 0.45))) return true; return false;
            }
            static const int P[16] = {0, 1, 2, 3, 4, 5, 4, 3, 2, 3, 4, 2, 1, 2, 0, 0}; const double step = 0.088, x = u - startU, end = down ? 1e9 : std::max(5 * step - 0.01, stopU - startU); const int i = static_cast<int>(x / step); return x < end + 0.03 && i * step < end && P[i & 15] == k && x - i * step < 0.074;
        }
        // Once per block. at: its own clock; held: is the button down at that moment; rate: how fast its time runs for us (Doppler); n samples follow
        void step(double at, bool held, double rate, int n) {
            const double dt = clampd(at - u, 0, 0.01); u = at; down = held; if (down != was) { was = down; since = 0; (down ? startU : stopU) = u; if (down) { age = 0; began = true; } } since += dt; age += dt;
            const HornKind K = m->kind; double loudest = 0; const double strong = std::pow(clampd(volt, 0.3, 1.2), 1.6), a = dt > 0 ? 1 - std::exp(-dt / 0.03) : 0;
            if (K == HornKind::Klaxon) spin += ((down ? volt : 0) - spin) * (1 - std::exp(-dt / (down ? 0.085 : 0.21)));      // a small motor with a toothed wheel: winds up, runs down
            for (int k = 0; k < m->tones; ++k) {
                bool on = down && age > late[k]; double want = strong, hz = m->tone[k].hz * tune * own[k], bend = 0, top = m->bright, rise = m->rise, fall = m->fall;
                walk[k] += a * (rng.bi() * 6 - walk[k]);
                switch (K) {
                    case HornKind::Tune: on = began && sings(k); break;
                    case HornKind::Town: if (k > 0) { on = down && age > 0.36 + late[k]; rise = 0.055; bend = 0.04; } else top = 0.75; break;      // town horn at once, the road trumpets if you mean it
                    case HornKind::Beep: on = down && age < 0.16; break;                                                             // polite: never longer than this
                    case HornKind::Klaxon: on = spin > 0.40; want = 0.2 + 0.8 * std::pow(clampd((spin - 0.35) / 0.65, 0, 1.2), 1.3); hz *= std::max(0.3, spin); top = clampd(spin * 1.1, 0, 1); rise = 0.03; fall = 0.035; break;      // below that the teeth no longer throw the diaphragm
                    case HornKind::Bulb: {                                                                                           // squeezed out in a third of a second, then the ball draws air back through the reed
                        const double back = !down && since > 0.055 && since < 0.150 ? 1 : 0, q = (since - 0.055) / 0.095; on = (down && age < 0.34) || back > 0; if (down) want *= 1 - 0.75 * smooth01((age - 0.12) / 0.2); else { want *= 0.45; hz *= back > 0 ? 1.08 + 0.17 * std::sin(PI * std::min(1.0, 0.75 * q)) : 1; } if (down) hz *= 1 - 0.05 * smooth01((age - 0.1) / 0.2); break; }
                    case HornKind::Cow: {                                                                                            // breath for two seconds; at least one short moo
                        const double x = u - startU, end = std::min(2.2, down ? 1e9 : std::max(0.75, stopU - startU)); on = began && x < end;
                        hz *= 0.84 + 0.18 * smooth01(x / 0.35) - 0.10 * smooth01((x - end + 0.35) / 0.4) + 0.004 * walk[k] * smooth01((x - 0.3) / 0.5);
                        const double open = smooth01(x / 0.42) * (1 - 0.55 * smooth01((x - end + 0.3) / 0.35)); throat[0].bandpass(260 + 320 * open, 4, RATE); throat[1].bandpass(700 + 300 * open, 6, RATE); throat[2].bandpass(1750 + 250 * open, 6, RATE); air = open; break; }
                    default: break;
                }
                gate[k] = on ? std::max(gate[k], 0.0) + dt : std::min(gate[k], 0.0) - dt;      // seconds since it began, or minus the seconds since it stopped
                const double t = std::max(0.0, gate[k]); if (K == HornKind::Klaxon || K == HornKind::Cow || K == HornKind::Bulb) bend = 0; else bend = (bend != 0 ? bend : m->bend) * std::exp(-t / m->bendT);
                const double gone = on ? 0 : m->sag * (1 - std::exp(gate[k] / std::max(0.02, m->fall)));
                const double f = hz * (1 + bend - gone + m->wander * walk[k]) * (K == HornKind::Klaxon ? 1 : 1 + 0.05 * (clampd(volt, 0.5, 1.2) - 1));
                if (env[k] <= 0 && !on) { env[k] = envTo[k] = bri[k] = briTo[k] = 0; incTo[k] = inc[k] = f * rate / RATE; continue; }
                incTo[k] = f * rate / RATE; if (inc[k] <= 0) inc[k] = incTo[k];
                const double to = on ? want * (1 + 0.012 * walk[k]) : 0, tau = on ? rise / 2.2 : fall / 1.7; envTo[k] = env[k] + (to - env[k]) * (1 - std::exp(-dt / tau)); if (!on && envTo[k] < 2e-4) envTo[k] = 0;
                const double bt = on ? top * (1 + 0.22 * walk[k]) * smooth01((t - m->lag * 0.25) / std::max(0.004, m->lag * 1.75)) * clampd(volt, 0.5, 1) : 0.25 * top; briTo[k] = bri[k] + (bt - bri[k]) * (1 - std::exp(-dt / (on ? 0.004 + 0.3 * m->lag : 0.7 * fall))); loudest = std::max(loudest, envTo[k] * g[k]);
            }
            puffTo = loudest * m->hiss * (K == HornKind::Klaxon ? 1.6 : 1 + 0.9 * walk[0]) + (K == HornKind::Disc && age > 0 && age < 0.06 && down ? 0.16 * loudest * std::exp(-age / 0.011) : 0);      // the disc's first blows are a knock, not yet a note
            rough = K == HornKind::Cow ? 0.03 + 0.16 * std::exp(-age / 0.12) : K == HornKind::Klaxon ? 0.07 : K == HornKind::Beep ? 0 : K == HornKind::Disc ? 0.020 : 0.012; alive = loudest > 0 || down || since < 0.5 || (K == HornKind::Klaxon && spin > 0.02); (void)n;
        }
        // n samples, added to y
        void run(double* y, int n) {
            if (!m) return; const double q = 1.0 / n; const bool cow = m->kind == HornKind::Cow, klax = m->kind == HornKind::Klaxon;
            for (int k = 0; k < m->tones; ++k) {
                if (env[k] <= 0 && envTo[k] <= 0) { inc[k] = incTo[k]; continue; }
                const float *F = w[k]->full.data(), *S = w[k]->soft.data(); double p = ph[k], d = inc[k], e = env[k] * g[k], b = bri[k]; const double dd = (incTo[k] - d) * q, de = (envTo[k] * g[k] - e) * q, db = (briTo[k] - b) * q;
                for (int i = 0; i < n; ++i) {
                    d += dd; e += de; b += db; p += d; if (p >= 1) { p -= 1; odd[k] = !odd[k]; } const double x = p * TN; const int j = static_cast<int>(x); const double r = x - j, f = F[j] + (F[j + 1] - F[j]) * r, s = S[j] + (S[j + 1] - S[j]) * r; double v = (s + (f - s) * b) * e * (odd[k] ? 1 + rough : 1 - rough);      // no two blows of a diaphragm are alike: every second one a little weaker
                    if (cow) { const double z = lip.lp(lip2.lp(v)); v = z * 0.9 * (1 - 0.6 * air) + throat[0].run(z) * 5.5 + (throat[1].run(z) * 11 + throat[2].run(z) * 5) * air; }
                    if (klax && k == 0) { const double n0 = rng.bi(); y[i] += breath.run(n0) * e * 0.95 * (p < 0.35 ? 1.6 : 0.6); }                         // the teeth scrape as well as sing
                    y[i] += v;
                }
                ph[k] = p; inc[k] = incTo[k]; env[k] = envTo[k]; bri[k] = briTo[k];
            }
            if ((puff > 0 || puffTo > 0) && !klax) { double a = puff; const double da = (puffTo - puff) * q; for (int i = 0; i < n; ++i) { a += da; y[i] += breath.run(rng.bi()) * a * 1.6; } } puff = puffTo;
            if (m->tones > 1 && !cow && !klax) for (int i = 0; i < n; ++i) { const double z = y[i] * y[i]; dcY += (z - dcY) * 0.02; y[i] += 0.035 * (z - dcY); }      // two horns on one bracket shake each other: weak lines at the sums and differences
        }
    };

    // ---- somebody else on the road ----------------------------------------------------------------------------
    // Along the road, in metres, standing still: we are at `me`, he started at x0 and drives v. The sound we hear now left him s seconds ago.
    struct Path {
        double x = 0, z = 4, v = 0, t = 0, far = 1, ahead = 0, u = 0, rate = 1; bool fresh = true;
        void step(double me, double dt) {
            t += dt; x += v * dt; const double D = x - me, w = C * C - v * v, s = (-D * v + std::sqrt(D * D * v * v + w * (D * D + z * z))) / w, now = t - s; rate = fresh || dt <= 0 ? 1 : clampd((now - u) / dt, 0.3, 3.5); fresh = false; u = now;
            ahead = D - v * s; far = std::max(1.0, C * s);                                                                         // where he was when he made the sound
        }
        double facing() const { return clampd(-(v < -0.5 ? -1 : 1) * ahead / far, -1, 1); }                                       // 1: his front looks at us
    };
    // The picture shows the car from the side, driving to the right: what is ahead belongs in the right ear and passes to the left, wherever one listens (rule 158).
    // In the view straight ahead everybody is heard on the side he passes on: 1 where people keep to the right (the others pass on the left), -1 where they keep to the left.
    inline static int AHEAD = 0;
    static double ear(const Path& p) { return clampd(AHEAD ? AHEAD * p.z / p.far : -p.ahead / p.far, -1, 1); }      // 1 left, -1 right
    struct Out {                                                                                                                  // from him to our ears: distance, air, his far side, the road between us, glass
        OnePole air, back, wallA, wallB; float past[1024] = {}; int at = 0; double level = 0, glass = 1, tap = 0.42, tap2 = 0, d2 = 0, d2To = 0, g = 0, gTo = 0, d = 20, dTo = 20, pan = 0, panTo = 0; bool fresh = true;
        void set(const Path& p, double gain, double b, double hs, bool rear = false, int mic = 1) {
            const double k = 0.5 + (rear ? -0.5 : 0.5) * p.facing(); air.set(clampd(19000 / (1 + p.far / 70), 900, 19000), RATE); back.set(std::min(18000.0, 1500 * std::pow(12.0, 1 - b * (1 - k))), RATE);
            gTo = gain * (1 - b * 0.55 * (1 - k)); dTo = clampd(2 * hs * 1.3 / p.far / C * RATE, 1, 250); panTo = ear(p) * 0.72; if (fresh) { g = 0; d = dTo; pan = panTo; fresh = false; }
        }
        void run(const double* y, float* out, int n, int mic, double open, double lev) {
            const double q = 1.0 / n, dg = (gTo - g) * q, dd = (dTo - d) * q, dp = (panTo - pan) * q, de = (d2To - d2) * q;
            for (int i = 0; i < n; ++i) {
                g += dg; d += dd; pan += dp; double x = back.lp(air.lp(y[i])); past[at & 1023] = static_cast<float>(x); const int j = static_cast<int>(d); const double r = d - j; x += tap * (past[(at - j) & 1023] * (1 - r) + past[(at - j - 1) & 1023] * r); if (tap2 > 0) { d2 += de; const int k = static_cast<int>(d2); const double e = d2 - k; x += tap2 * (past[(at - k) & 1023] * (1 - e) + past[(at - k - 1) & 1023] * e); } ++at;
                if (mic == 2) { const double in = (wallB.lp(wallA.lp(x)) * 0.75 + x * 0.04) * glass; x = in + (x - in) * open; }
                x *= g * lev; out[i * 2] += static_cast<float>(x * (1 + pan)); out[i * 2 + 1] += static_cast<float>(x * (1 - pan));
            }
        }
    };
    struct Other { Voice v; Path p; Out o; double hold[2] = {}, pause = 0, tall = 0.6, first = 0; bool on = false; bool held(double u) const { return (u >= 0 && u < hold[0]) || (u >= hold[0] + pause && u < hold[0] + pause + hold[1]); } double length() const { return hold[0] + (hold[1] > 0 ? pause + hold[1] : 0); } } other[VOICES - 1];

    // ---- everybody else who drives past -----------------------------------------------------------------------------
    // Tyres on the road, a little engine, and behind a lorry the air it drags along. How loud in each octave comes from the noise model of the EU (directive 2015/996, table F-1): rolling
    // noise grows with 25 to 40 dB per tenfold speed, the drive hardly at all; so fast cars are all tyres, slow lorries all engine. Colours of wet road and snow: work/passing.md.
    // The page tells where they are ten times a second (fo_near, id 5 to 36, kind 20 to 24). The loudest few are worked out one by one, all others together as one soft carpet.
    static constexpr int ROAD = 48, CLEAR = 8, OCT = 6;                                                                          // room for so many; so many with a sound of their own; octaves 125 Hz to 4 kHz and above
    struct Sort { double len, roll[OCT], per[OCT], push[OCT], grow[OCT], fire, tone, beat, blow, hs, tread, bang; int motor; double pipe, edge, sharp; };              // m; dB at 70 km/h, dB per tenfold speed; dB of the drive, dB more at twice 70; firings a second at 25 m/s, share of the tone, how much the noise beats with it; gust; height of the source in m; m between tread blocks; rattling body; which engine; Hz up to where one hears its tone fully, share of what lies above; how much of his engine's noise is single blows
    static const Sort& sort(int k) {
        static const Sort S[5] = {
            {4.5, {85.7, 84.5, 90.2, 97.3, 93.9, 84.5}, {41.5, 38.9, 25.7, 32.5, 37.2, 39}, {89.2, 88, 85.9, 84.2, 86.9, 84.1}, {7.2, 7.7, 8, 8, 8, 8}, 82, .5, .3, .25, .13, .031, .06, 1, 480, .15, .45},
            {16, {91.7, 94.1, 100.7, 100.8, 94.3, 88.4}, {33.5, 31.3, 25.4, 31.8, 37.1, 39}, {100.6, 101.7, 101, 100.1, 95.9, 92.3}, {3, 4.6, 5, 5, 5, 5}, 66, .5, .75, 1, .42, .058, 1, 1, 420, .2, .5},
            {2.1, {76, 75, 80, 87, 84, 75}, {41, 38, 26, 32, 37, 39}, {94, 89, 89, 91, 90, 88}, {5.9, 11.9, 11.6, 11.5, 12.6, 11.3}, 190, 1.5, .5, .05, .40, .04, .05, 4, 900, 2.0, .8},
            {4.2, {87, 86, 92, 98, 94, 85}, {41, 38, 26, 32, 37, 39}, {97, 96, 95, 93, 93, 88}, {7.2, 7.7, 8, 8, 8, 8}, 104, .8, .5, .25, .17, .036, .1, 7, 900, .6, .6},
            {5.2, {87.5, 87, 93, 99, 95, 86}, {40, 37, 26, 32, 37, 39}, {96, 95, 94, 92, 92, 88}, {6, 7, 7, 7, 7, 7}, 88, .6, .6, .45, .22, .036, .25, 1, 620, .2, .5}};
        return S[std::max(0, std::min(4, k))]; }
    struct Car {
        Path p; Out o; Rng rng; Biquad band[OCT], hum, tub[3], clat; OnePole soft, press, gust, lid; int id = 0, kind = 0, turn = 0; bool on = false, alone = false, asked = false; double age = 0, heard = 0, lag = 0, vTo = 0, zTo = 4, load = 0, loadTo = 0;
        double come = 0.6, fade = 0, there = 0, thereTo = 0, w = 0, wTo = 0, loud = 0, f = 1, ph = 0, hz = 80, slow[OCT] = {}, a[OCT + 6] = {}, to[OCT + 6] = {}, whine = 5, beside = 2, lop = 0.6, tubHz[3] = {700, 1100, 1700}, tubG[3] = {}, tubTo[3] = {}, sway[4] = {}, swayTo[4] = {}, swayIn = 0, own[OCT] = {}, blow = 1, carry = 0, next = 0.1;      // fade: seconds it takes to vanish, 0 = he stays; w: his own sound, the rest of him goes into the carpet
    } cars[ROAD];
    double wetRoad = 0, snowRoad = 0, sandRoad = 0, thick = 0, amount = 0, chooseIn = 0, carpet[4] = {}, carpetTo[4] = {}, wall3 = 0; Biquad carpetBand[4]; OnePole carpetWall[4];
    // the ground: wet 0..1, snow 0..1, water in mm, rain 0..1, sand 0..1, snow in the air 0..1
    void ground(double wet, double snow, double mm, double rain, double sand, double flakes) { snowRoad = clampd(snow, 0, 1); wetRoad = std::max(clampd(wet, 0, 1), std::max(smooth01(mm / 0.8), 0.6 * smooth01(rain / 0.3))) * (1 - smooth01(snowRoad / 0.5)); sandRoad = clampd(sand, 0, 1) * (1 - snowRoad); thick = clampd(std::max(flakes, 0.6 * sand), 0, 1); }
    Car* place(int kind, double X, double z, double v, double load) {
        Car* o = nullptr; for (auto& q : cars) if (!q.on) { o = &q; break; } if (!o) { o = &cars[0]; for (auto& q : cars) if (q.loud * (q.w > 0 ? 100 : 1) < o->loud * (o->w > 0 ? 100 : 1)) o = &q; }      // all places taken: one whom nobody hears alone
        *o = Car{}; o->on = true; o->kind = std::max(0, std::min(4, kind)); o->p.x = X; o->p.v = o->vTo = clampd(v, -120, 120); o->p.z = o->zTo = std::fabs(z) < 1.5 ? (z < 0 ? -1.5 : 1.5) : z; o->load = o->loadTo = load; seed = seed * 1664525u + 1013904223u; o->rng.s = seed | 1u; o->f = 0.9 + 0.2 * o->rng.uni(); o->beside = 0.9 + 2.6 * o->rng.uni(); o->lop = 0.35 + 0.6 * o->rng.uni(); { double f = 380 + 260 * o->rng.uni(); for (double& t : o->tubHz) { t = f; f *= 1.45 + 0.75 * o->rng.uni(); } } for (int k = 1; k < OCT; ++k) o->own[k] = 2.4 * o->rng.bi() - (k > 3 ? 2 * o->rng.uni() : 0); o->whine = 2 + 13 * std::pow(o->rng.uni(), 2); o->hz = sort(o->kind).fire * o->f * 0.5; o->come = std::fabs(X - me) > 100 ? 1.2 : 0.25; chooseIn = std::min(chooseIn, 0.004); return o;
    }
    void tell(int id, int kind, double x, double z, double v, double load) {
        Car* o = nullptr; for (auto& q : cars) if (q.on && q.id == id) { o = &q; break; } const auto leave = [](Car& q, double s) { q.id = 0; q.fade = s; };
        if (kind < 20) { if (o) leave(*o, o->p.far > 90 ? 3.5 : 0.6); return; } kind = std::min(4, kind - 20); v = clampd(v, -120, 120); load = clampd(load, 0, 1);
        if (o && (o->kind != kind || std::fabs(me + x - o->p.x) > 30)) { leave(*o, 0.25); o = nullptr; }                         // somebody else, or somewhere else
        if (!o) { o = place(kind, me + x, z, v, load); o->id = id; return; } o->lag = me + x - o->p.x; o->vTo = v; o->zTo = std::fabs(z) < 1.5 ? (z < 0 ? -1.5 : 1.5) : z; o->loadTo = load; o->heard = 0;
    }
    void traffic(int n, double dt, double vel, int mic, double lev) {
        static constexpr double MID[OCT] = {125, 250, 500, 1000, 2000, 4000}; static constexpr double FIT[OCT] = {-5, -3, 0, 2.3, -5, -8}, WET[OCT] = {0, 0, 1, 5, 9, 13}, SNOW[OCT] = {-1, -2, -4, -9, -14, -18}, SAND[OCT] = {0, -1, -3, -6, -6, -4};
        const double still = 1 - smooth01(std::fabs(vel) / 15), gain = ROLLING * lev * std::sqrt(lift) * (1 + 0.35 * still); double sum[4] = {}, seen = 0;      // when we stand there is time to listen
        for (auto& r : cars) if (r.on) {
            any = true; const Sort& s = sort(r.kind); r.age += dt; r.heard += dt; if (!r.alone && r.id && r.heard > 1.6) { r.id = 0; r.fade = 1; } if (r.alone && r.fade <= 0 && (r.age > 25 || (r.p.far > 250 && r.p.ahead * (r.p.v - vel) > 0))) r.fade = 2.5;
            const double tug = clampd(r.lag * 1.5, -5, 5) * dt; r.p.x += tug; r.lag -= tug; r.p.v += (r.vTo - r.p.v) * (1 - std::exp(-dt / 0.25)); r.p.z += (r.zTo - r.p.z) * (1 - std::exp(-dt / 0.30)); r.load += (r.loadTo - r.load) * (1 - std::exp(-dt / 0.2)); r.p.step(me, dt);
            r.there = r.thereTo; r.thereTo = r.fade > 0 ? std::max(0.0, r.thereTo - dt / r.fade) : std::min(1.0, r.thereTo + dt / r.come); if (r.fade > 0 && r.thereTo <= 0 && r.there <= 0) { r.on = false; continue; } if (r.id || r.alone) seen += smooth01(std::fabs(r.p.v) / 12) * (r.kind == 1 ? 3 : 1);
            // where he is: a long vehicle is near for longer; nobody passes closer than a few metres from the ear, tyres left and right, front and rear
            const double nose = r.p.ahead * (r.p.v < -0.5 ? -1 : 1), dx = std::max({0.0, -nose, nose - s.len}), d = std::sqrt(dx * dx + r.p.z * r.p.z + 64), v = std::fabs(r.p.v), far = std::pow(10.9 / d, 0.88), rail = smooth01((r.p.z - 8.5) / 1.5); const double here = gain * (r.kind == 1 ? 1.38 : 1) * far * (1 + 0.17 * rail) * (r.there * r.there);
            // how loud he is: worked out by turns, a millisecond for each octave
            { const int k = r.turn; r.turn = (k + 1) % OCT; static constexpr double AWAY[OCT] = {7, 10, 10, 0, 7, 15}; const double away = AWAY[k] * (k > 3 ? 1 - 0.4 * wetRoad : 1) * r.p.far / (r.p.far + 90), lg = std::log10(std::max(v, 0.6) / 19.44), wet = wetRoad * smooth01((v - 5) / 12) * (1 + 0.25 * (r.p.v * r.p.ahead > 0)), roll = s.roll[k] + s.per[k] * lg + FIT[k] + r.own[k] + WET[k] * wet + SNOW[k] * snowRoad + SAND[k] * sandRoad - away, idle = 1 - smooth01(v / 5), push = s.push[k] - 0.6 * away + s.grow[k] * clampd(v / 19.44 - 1, -1, 1.2) + 5 * (r.load - 0.3) - 7 * idle * (1 - r.load) + 0.6 * SNOW[k] * snowRoad;
              const double e = std::pow(10, (roll - 102.3) / 10), g = std::pow(10, (push - 102.3) / 10), q = k == 5 ? 0.9 - 0.35 * wetRoad : 1.1; r.to[k] = std::sqrt(e + g); if (k == 3) { r.loud = r.to[3]; r.to[OCT + 1] = std::sqrt(e); r.to[OCT + 2] = g / (e + g) * s.beat; r.to[OCT + 5] = std::sqrt(g / (e + g)) * s.sharp; } if (k == 1) r.to[OCT] = std::sqrt(g) * s.tone * 2.2;
              if (r.w > 0 || r.wTo > 0) { const double f = std::min(MID[k] * (k == 5 ? 1 + 0.45 * wetRoad : r.f) * r.p.rate * (k == 3 ? 0.90 + 0.10 * clampd(v / 30, 0, 1.4) : 1), 9000.0); r.band[k].bandpass(f, q, RATE); r.to[k] *= std::sqrt(24000 * q / (f * 1.5708)) * 1.73; if (k < 3) r.tub[k].bandpass(r.tubHz[k] * (1 + 0.07 * r.sway[2] * (k - 1.4)) * r.p.rate, 7, RATE); if (k == 0) { r.hum.bandpass(clampd(v / (s.tread * r.f) * r.p.rate, 120, 4000), 30, RATE); } } }
            const bool heardAlone = r.w > 0 || r.wTo > 0 || r.asked; if (heardAlone && (r.swayIn -= dt) <= 0) { r.swayIn = 0.15 + 0.7 * r.rng.uni(); r.swayTo[0] = 0.8 * r.rng.bi(); r.swayTo[1] = r.rng.uni() * r.rng.uni(); r.swayTo[2] = r.rng.bi(); r.swayTo[3] = 3.5 * r.rng.bi(); { const int k = static_cast<int>(r.rng.uni() * 2.999); const double u = r.rng.uni(); r.tubTo[k] = 2.2 * u * u; } } if (heardAlone) for (int k = 0; k < 3; ++k) r.tubG[k] += (r.tubTo[k] - r.tubG[k]) * (1 - std::exp(-dt / 0.45)); if (heardAlone) for (int k = 0; k < 4; ++k) r.sway[k] += (r.swayTo[k] - r.sway[k]) * (1 - std::exp(-dt / 0.09));      // gusts, bushes, bends in the road: small steps
            // the air between us is never still, the further the less
            const double shake = clampd(r.p.far / 90, 0.12, 1); if (heardAlone) { const double c1 = 1 - std::exp(-dt / 0.35), c2 = 1 - std::exp(-dt / 0.14); for (int k = 0; k < OCT; ++k) r.slow[k] += (r.rng.bi() * (k < 3 ? 44 : 40) * shake - r.slow[k]) * (k < 3 ? c1 : c2); }
            const double level = here * (r.loud * (mic == 2 ? 0.6 : 1)); r.w = r.wTo; r.wTo = clampd(r.wTo + (r.asked ? dt : -dt) / 0.09, 0, 1);
            const double rest = level * std::sqrt(std::max(0.0, 1 - r.wTo * r.wTo)), side = ear(r.p), lo = rest * rest * (0.5 + 0.38 * side), hi = rest * rest * (0.5 - 0.38 * side), top = 1 / (1 + r.p.far / 160); sum[0] += lo; sum[1] += hi; sum[2] += lo * top; sum[3] += hi * top;
            if (r.w <= 0 && r.wTo <= 0) continue;
            r.o.glass = 0.55; r.o.set(r.p, 1, r.kind == 1 ? 0.30 : 0.22, s.hs * r.p.far / (r.p.far + 3), false, mic); r.o.tap = r.kind == 1 ? 0.30 : 0.20; const double front = 0.5 + 0.5 * r.p.facing();      // once he is past, the top goes first: his own body and the air he drags lie between; on a wet road the spray hangs behind him and hisses on
            { const double ax = r.p.ahead, z1 = std::fabs(r.p.z) + 2 * r.beside + 0.7 * r.sway[2], extra = std::sqrt(ax * ax + z1 * z1) - std::sqrt(ax * ax + r.p.z * r.p.z); r.o.d2To = clampd(extra / C * RATE, 2, 1000); if (r.o.tap2 == 0) r.o.d2 = r.o.d2To; r.o.tap2 = (0.04 + 0.42 * r.sway[1]) * (front < 0.5 ? 0.5 : 1) * (1 - 0.6 * snowRoad); }      // a second way to our ears, over the crash barrier, a wall, our own car: together they draw the moving colours of the whoosh
            const double lid = clampd(15000 / (1 + r.p.far / 20) * (1 - 0.75 * r.lop * (1 - std::max(front, 0.8 * wetRoad))) * (1 + 0.5 * wetRoad) * (1 - 0.45 * rail) * (1 - 0.5 * thick) * (1 - 0.72 * snowRoad), 700, 15000); r.o.air.set(lid, RATE); r.lid.set(lid * 1.5, RATE);
            const double rel = std::fabs(r.p.v - vel), e1 = nose / (1.2 + 0.05 * rel), e2 = (nose - s.len) / (1.6 + 0.08 * rel); r.to[OCT + 3] = lev * std::sqrt(lift) * RUSHING * s.blow * std::pow(rel / 25, 1.6) * 3.2 * (std::exp(-e1 * e1) + 0.7 * std::exp(-e2 * e2)) * (4 / std::max(3.0, std::fabs(r.p.z)));
            if (s.bang > 0) { r.next -= dt * (0.15 + v / 22); if (r.next <= 0) { r.next = 0.03 + 0.5 * r.rng.uni() * r.rng.uni(); r.to[OCT + 4] = s.bang * (0.25 + 0.75 * r.rng.uni()) * clampd(v / 20, 0, 1.3); r.clat.bandpass(700 + 1700 * r.rng.uni() * r.rng.uni(), 1.6, RATE); } r.to[OCT + 4] *= std::exp(-dt / 0.028); }
            const double spin = r.kind == 1 ? 1 : clampd(0.40 + 0.60 * v / 25, 0.32, 1.6), hz = s.fire * r.f * (v < 1.5 ? 0.42 : spin) * (0.94 + 0.12 * r.load) * r.p.rate; const Wave& w = engine(s.motor); const int fires = motor(s.motor).n; const double q1 = 1.0 / n, shakeLo = std::pow(10, (r.slow[0] + r.sway[0]) / 20), sand = sandRoad; double A[OCT + 6], D[OCT + 6];
            for (int k = 0; k < OCT + 6; ++k) { A[k] = r.a[k]; r.a[k] += (r.to[k] * (k > 0 && k < OCT ? std::max(0.2, 1 + 0.115 * (r.slow[k] - r.slow[0] * 0.5 + (k == 4 || k == 5 ? r.sway[3] : 0))) : 1) - r.a[k]) * 0.12; D[k] = (r.a[k] - A[k]) * q1; } const double kick = 0.58 * std::sqrt(RATE / std::max(20.0, r.hz)), roughly = r.kind == 1 ? 0.55 : 0.5; const double g0 = r.o.level, g1 = r.o.level = here * shakeLo * (1 - 0.55 * r.lop * (1 - front));
            for (int i = 0; i < n; ++i) {
                for (int k = 0; k < OCT + 6; ++k) A[k] += D[k]; r.hz += (hz - r.hz) * 0.0004; r.ph += r.hz / (RATE * fires); if (r.ph >= 1) r.ph -= 1; const double x0 = r.rng.bi(), y = r.rng.bi(), burn = w.full[static_cast<int>(r.ph * TN)], part = r.ph * fires - static_cast<int>(r.ph * fires), beat = 1 + A[OCT + 2] * (part < 0.28 ? 1.3 : -0.5), step = r.hz / RATE; double knock = r.carry; r.carry = 0; if (part < step) { const double late = part / step; r.blow = kick * (1 + roughly * y); knock += r.blow * late; r.carry = r.blow * (1 - late); }
                const double x = x0 * beat * (1 - 0.55 * A[OCT + 5] * A[OCT + 5]) + knock * A[OCT + 5], grain = x + ((x0 * x0 * x0 * x0 * x0) * 2.2 - x) * sand; double z = 0;
                for (int k = 0; k < 4; ++k) z += r.band[k].run(x) * A[k]; z += r.band[4].run(x - knock * A[OCT + 5] * 0.45) * A[4] + r.band[5].run(grain - knock * A[OCT + 5] * 0.85) * A[5]; z += (r.tub[0].run(x) * r.tubG[0] + r.tub[1].run(x) * r.tubG[1] + r.tub[2].run(x) * r.tubG[2] * 0.5) * A[3]; const double deep = r.soft.lp(burn); z += (deep + (burn - deep) * s.edge) * A[OCT] + r.hum.run(y) * A[OCT + 1] * r.whine + r.clat.run(y) * A[OCT + 4] * 2.2;
                z = r.lid.lp(z); tmp[i] = (z * (g0 + (g1 - g0) * i * q1) + r.gust.lp(r.press.hp(y)) * 14 * A[OCT + 3]) * (r.w + (r.wTo - r.w) * i * q1);
            }
            r.o.run(tmp, mix, n, mic, open, 1);
        }
        amount += (seen - amount) * (1 - std::exp(-dt / 6)); const double hum = gain * still * 0.030 * std::sqrt(amount) * (1 - 0.6 * snowRoad); sum[0] += hum * hum; sum[1] += hum * hum;      // and those one no longer sees: the road that hums far away
        chooseIn -= dt; if (chooseIn <= 0) { chooseIn = 0.05; const double least = std::max(1.2e-4, 0.02 * bed); int got = 0; Car* best[CLEAR]; for (auto& r : cars) if (r.on) { const double q = r.p.far < 1 ? 0 : gain * std::pow(10.9 / std::sqrt(r.p.far * r.p.far + 64), 0.88) * r.loud * r.there * (r.asked ? 1.35 : 1); r.asked = false; if (!(q > least)) continue; int at = got; while (at > 0 && score[at - 1] < q) --at; if (at >= CLEAR) continue; for (int k = std::min(got, CLEAR - 1); k > at; --k) { best[k] = best[k - 1]; score[k] = score[k - 1]; } best[at] = &r; score[at] = q; if (got < CLEAR) ++got; }
            for (int k = 0; k < got; ++k) { Car& r = *best[k]; r.asked = true; if (r.wTo <= 0 && r.w <= 0) wake(r); } }
        bool wide = false; for (int k = 0; k < 4; ++k) { carpet[k] = carpetTo[k]; carpetTo[k] += (std::sqrt(sum[k]) - carpetTo[k]) * (1 - std::exp(-dt / 0.03)); if (carpetTo[k] > 1e-6 || carpet[k] > 1e-6) wide = true; }
        if (wide) { any = true; const double q1 = 1.0 / n, in = mic == 2 ? 1 - open : 0; for (int k = 0; k < 4; ++k) carpetWall[k].set(mic == 2 ? 1100 : 9000, RATE); for (int i = 0; i < n; ++i) { const double x = rng.bi(), l = rng.bi(), r = rng.bi(), n0 = (x + l) * 0.71, n1 = (x + r) * 0.71; for (int c = 0; c < 2; ++c) { const double z = carpetBand[c].run(c ? n1 : n0) * 4.6 * (carpet[c] + (carpetTo[c] - carpet[c]) * i * q1) + carpetBand[c + 2].run(c ? n1 : n0) * 5.2 * (carpet[c + 2] + (carpetTo[c + 2] - carpet[c + 2]) * i * q1), y = carpetWall[c].lp(z) * 0.72; mix[i * 2 + c] += static_cast<float>(z + (y - z) * in); } } }
    }
    double score[CLEAR + 1] = {};
    void wake(Car& r) { r.o = Out{}; r.soft.set(sort(r.kind).pipe, RATE); r.press.set(28, RATE); r.gust.set(110, RATE); for (auto& b : r.band) b = Biquad{}; const double v = std::fabs(r.p.v); for (int k = 0; k < OCT; ++k) { static constexpr double MID[OCT] = {125, 250, 500, 1000, 2000, 4800}; r.band[k].bandpass(MID[k], k == 5 ? 0.6 : 1.1, RATE); } r.hum.bandpass(clampd(v / sort(r.kind).tread, 120, 4000), 30, RATE); r.clat.bandpass(1300, 1.6, RATE); for (int k = 0; k < 3; ++k) r.tub[k].bandpass(r.tubHz[k], 7, RATE); for (double& a : r.a) a = 0; for (int k = 0; k < OCT; ++k) r.to[k] = 0; r.turn = 0; }

    // ---- somebody who stays with us: fast cars beside us, the police ----------------------------------------------
    // What tells one engine from another is when its cylinders fire and how unlike each other they are. One turn of the wave is one full cycle.
    struct Motor { int n; double at[10], amp[10], width, f1, g1, f2, g2, red; int gears; double top[7], shift, dB, whistle, hiss; };      // degrees, strength; degrees; two resonances of the pipes with their share; rpm; m/s at the red line in each gear; s; dB; turbo; breath
    static const Motor& motor(int k) {
        static const Motor M[7] = {
            {6, {0, 120, 240, 360, 480, 600}, {1, .93, 1.04, .96, 1.02, .9}, 48, 170, .9, 520, .5, 6800, 7, {16, 27, 40, 54, 69, 84, 100}, .12, -1.5, .10, .25},                      // German saloon: an even, dense six
            {6, {0, 120, 240, 360, 480, 600}, {1, .52, 1, .55, .97, .5}, 28, 330, .8, 1250, .95, 8400, 7, {20, 33, 46, 58, 70, 82, 95}, .10, 0, 0, .55},                          // flat six: the two banks speak apart, a hard rasp
            {10, {0, 72, 144, 216, 288, 360, 432, 504, 576, 648}, {1, .78, 1, .8, 1.03, .76, .98, .8, 1, .78}, 24, 520, .9, 1700, .9, 8700, 7, {21, 34, 47, 60, 72, 84, 97}, .08, 1, 0, .45},   // exotic: ten small blows
            {4, {0, 180, 360, 540}, {1, .93, 1, .96}, 44, 720, .9, 2300, .6, 13500, 6, {31, 44, 56, 66, 75, 83, 0}, .06, 0, 0, .4},                                               // fast motorcycle
            {8, {0, 90, 180, 270, 360, 450, 540, 630}, {1, .42, 1.05, .95, .40, 1, .45, .42}, 52, 120, 1.3, 420, .7, 6300, 6, {21, 32, 44, 56, 72, 92, 0}, .28, 1.5, 0, .35},       // American V8: left right left left right left right right
            {6, {0, 120, 240, 360, 480, 600}, {1, .97, 1, .98, 1.01, .97}, 62, 170, 1.0, 640, .85, 7200, 6, {18, 30, 43, 57, 73, 90, 0}, .22, 0, .55, .30},                        // Japanese turbo six: round and muffled, the turbo sings on top
            {4, {0, 180, 403, 583}, {1, .96, .58, .55}, 60, 150, 1.2, 480, .6, 7200, 6, {17, 27, 39, 52, 66, 82, 0}, .24, 0, .30, .35},                                          // boxer: one bank takes the long way round
        }; return M[std::max(0, std::min(6, k - 1))];
    }
    Wave engines[7];
    const Wave& engine(int k) {
        k = std::max(1, std::min(7, k)); Wave& w = engines[k - 1]; if (!w.full.empty()) return w; const Motor& m = motor(k); w.full.assign(TN + 1, 0); w.soft.assign(TN + 1, 0); static float sine[TN]; if (sine[1] == 0) for (int i = 0; i < TN; ++i) sine[i] = static_cast<float>(std::sin(2 * PI * i / TN));
        const int top = std::min(150, static_cast<int>(12000 / (m.red / 120)));
        for (int h = 1; h <= top; ++h) { double c = 0, q = 0; for (int i = 0; i < m.n; ++i) { c += m.amp[i] * std::cos(h * m.at[i] * PI / 360); q += m.amp[i] * std::sin(h * m.at[i] * PI / 360); }
            const double r = h * m.width / 720, a = std::hypot(c, q) / m.n / (1 + 6 * r * r), ph = std::atan2(c, q) / (2 * PI) + 0.17 * r; const int at = static_cast<int>(TN * (ph - std::floor(ph)));
            for (int i = 0; i < TN; ++i) { const float v = static_cast<float>(a) * sine[(i * h + at) & (TN - 1)]; w.full[i] += v; w.soft[i] += v * static_cast<float>(1 / (1 + 14 * r * r)); } }
        for (auto* t : {&w.full, &w.soft}) { double e = 0; for (int i = 0; i < TN; ++i) e += (*t)[i] * (*t)[i]; const float g = static_cast<float>(std::sqrt(TN / e)); for (int i = 0; i < TN; ++i) (*t)[i] *= g; (*t)[TN] = (*t)[0]; }
        return w;
    }
    struct Mate {
        Path p; Out o; Rng rng; int kind = 0, gear = 0; bool on = false; double heard = 0, lag = 0, vTo = 0, load = 0, loadTo = 0, amp = 0, ampTo = 0, gone = 0, hz = 0, hzTo = 0, rev = 0, cut = 1, cutTo = 1, shiftT = 0, blow = 0, blowT = 9, ph = 0, ph2 = 0, inc = 0, inc2 = 0, clock = 0, spool = 0, singPh = 0, tones[2] = {}, tonesTo[2] = {}, jitter = 0, next[5] = {}; bool moved = false; Biquad f1, f2, tyre, puff; OnePole low, hum, dc;
    } mate[8];
    static constexpr double NEARBY = 0.11, SIREN = 0.13;
    // Told about ten times a second where he is. In between he drives on by himself; what the message says is reached gently, never with a jump.
    void nearBy(int id, int kind, double x, double z, double v, double load) {
        if (id > 4) { tell(id, kind, x, z, v, load); return; } if (id < 1) return; const bool siren = kind >= 10; Mate& q = mate[(id - 1) + (siren ? 4 : 0)];      // a police car may be a siren and nothing else under its number; both together work too
        if (kind == 0) { mate[id - 1].gone = std::max(mate[id - 1].gone, 1e-6); mate[id + 3].gone = std::max(mate[id + 3].gone, 1e-6); return; }
        z = std::fabs(z) < 1.5 ? (z < 0 ? -1.5 : 1.5) : z; v = clampd(v, -120, 120); load = clampd(load, 0, 1);
        if (q.on && (q.kind != kind || std::fabs(me + x - q.p.x) > 30)) { q.next[0] = kind; q.next[1] = x + me; q.next[2] = z; q.next[3] = v; q.next[4] = load; q.moved = true; q.heard = 0; if (q.gone <= 0) q.gone = 1e-6; return; }      // somebody else, or somewhere else: fade out first
        if (!q.on) place(q, kind, me + x, z, v, load); else { q.lag = me + x - q.p.x; q.vTo = v; q.loadTo = load; q.p.z += (z - q.p.z) * 0.35; q.gone = 0; } q.heard = 0;
    }
    void place(Mate& q, int kind, double X, double z, double v, double load) {
        const Rng keep = q.rng; q = Mate{}; q.rng = keep; seed = seed * 1664525u + 1013904223u; q.rng.s = seed | 1u; q.on = true; q.kind = kind; q.p.x = X; q.p.z = z; q.p.v = q.vTo = v; q.load = q.loadTo = load; q.gear = 1; q.clock = 0;
        if (kind < 10) { const Motor& m = motor(kind); q.f1.bandpass(m.f1, 1.1, RATE); q.f2.bandpass(m.f2, 1.0, RATE); q.tyre.bandpass(850, 0.55, RATE); q.puff.bandpass(2300, 0.8, RATE); q.low.set(3600, RATE); q.hum.set(2600, RATE); q.dc.set(45, RATE); for (int g = 1; g < m.gears; ++g) if (std::fabs(v) > m.top[g - 1] * (load > 0.4 ? 0.93 : 0.55)) q.gear = g + 1; q.rev = clampd(std::fabs(v) / m.top[q.gear - 1], 0.14, 1); }
    }
    void mates(int n, double dt, int mic, double lev) {
        for (auto& q : mate) if (q.on) {
            any = true; q.heard += dt; if (q.heard > 1.6 && q.gone <= 0) q.gone = 1e-6;                                             // the page has gone quiet: he fades away
            if (q.gone > 0) { q.gone += dt; if (q.ampTo < 1e-4 && q.gone > 0.05) { if (q.moved) { const double a[5] = {q.next[0], q.next[1] + q.next[3] * q.gone, q.next[2], q.next[3], q.next[4]}; place(q, static_cast<int>(a[0]), a[1], a[2], a[3], a[4]); } else { q.on = false; continue; } } }
            const double tug = clampd(q.lag * 1.5, -5, 5) * dt; q.p.x += tug; q.lag -= tug; q.p.v += (q.vTo - q.p.v) * (1 - std::exp(-dt / 0.25)); q.load += (q.loadTo - q.load) * (1 - std::exp(-dt / 0.12)); q.p.step(me, dt);
            q.amp = q.ampTo; const double all = q.gone > 0 ? 0 : 1; q.ampTo += (all - q.ampTo) * (1 - std::exp(-dt / (all > 0 ? 0.12 : 0.05))); if (q.gone > 0 && q.ampTo < 2e-4) q.ampTo = 0; for (int i = 0; i < n; ++i) tmp[i] = 0; const double s1 = 1.0 / n;
            if (q.kind >= 10) {                                                                                                     // sirens
                q.clock += q.p.rate * dt; const double L = clampd(q.load * 4, 0, 1); double f[2] = {0, 0}, a[2] = {0, 0}; int print[2] = {H_COW, H_COW};
                if (q.kind == 10 || q.kind == 13) { const bool de = q.kind == 10; const double A = de ? 0.72 : 0.55, B = de ? 0.72 : 0.49, x = std::fmod(q.clock, A + B); f[0] = de ? 443 : 435; f[1] = de ? 591 : 580; a[x < A ? 0 : 1] = 1; print[0] = de ? H_DE_LO : H_FR_LO; print[1] = de ? H_DE_HI : H_FR_HI; }
                else if (q.kind == 11) { const double x = std::fmod(q.clock, 23.2); double w; if (x < 16.4) { const double y = std::fmod(x, 8.2); w = y < 3.8 ? 1 - std::exp(-y / 1.9) * (1 - y / 3.8) : std::pow(1 - (y - 3.8) / 4.4, 1.25); } else { const double y = std::fmod(x - 16.4, 0.327); w = y < 0.125 ? std::pow(y / 0.125, 0.75) : std::pow(1 - (y - 0.125) / 0.202, 1.15); } f[0] = 780 * std::pow(1720.0 / 780, w); a[0] = 1; print[0] = H_WAIL; }
                else { const double y = std::fmod(q.clock, 4.0), w = y < 1.3 ? 1 - std::exp(-y / 0.42) : std::exp(-(y - 1.3) / 0.95) * (1 - 0.1 * (y - 1.3)); f[0] = 440 + 430 * clampd(w, 0, 1); a[0] = 1; print[0] = H_WAIL; }
                const double g = SIREN * std::pow(5 / std::max(4.5, q.p.far), 0.80) * lev * std::sqrt(lift); q.o.set(q.p, g, 0.6, 1.3, false, mic);
                for (int k = 0; k < 2; ++k) { double& ph = k ? q.ph2 : q.ph; double& in = k ? q.inc2 : q.inc; const double to = f[k] * q.p.rate / RATE, was = q.tones[k]; q.tonesTo[k] += (a[k] * L - q.tonesTo[k]) * (1 - std::exp(-dt / 0.010)); const double now = q.tonesTo[k]; if (in <= 0) in = to; if (was < 1e-4 && now < 1e-4) { q.tones[k] = now; in = to; continue; }
                    const float* t = wave(print[k], f[k] > 700 ? 1720 : f[k]).full.data(); for (int i = 0; i < n; ++i) { const double e = i * s1; ph += in + (to - in) * e; if (ph >= 1) ph -= 1; const double x = ph * TN; const int j = static_cast<int>(x); tmp[i] += (t[j] + (t[j + 1] - t[j]) * (x - j)) * (was + (now - was) * e) * (q.amp + (q.ampTo - q.amp) * e); } in = to; q.tones[k] = now; }
                q.o.run(tmp, mix, n, mic, open, 1); continue;
            }
            const Motor& m = motor(q.kind); const double v = std::fabs(q.p.v);                                                      // which gear, how many revs: as a driver would who works the engine this hard
            if (q.shiftT > 0) q.shiftT -= dt; else { const double at = v / m.top[q.gear - 1], up = q.load > 0.5 ? 0.985 : 0.42 + 0.35 * q.load; int g = q.gear; if (at > up && q.gear < m.gears) ++g; else if (q.gear > 1 && v / m.top[q.gear - 2] < (q.load > 0.7 ? 0.84 : 0.33)) --g; if (g != q.gear) { q.blow = g > q.gear && m.whistle > 0.2 ? q.spool : 0; if (q.blow > 0.1) q.blowT = 0; q.gear = g; q.shiftT = m.shift; } }
            const double want = clampd(v / m.top[q.gear - 1], 0.13, 1.02); q.rev += (want - q.rev) * (1 - std::exp(-dt / (0.35 * m.shift + 0.02))); q.cut = q.cutTo; q.cutTo += ((q.shiftT > 0 ? 0.12 : 1) - q.cutTo) * (1 - std::exp(-dt / 0.012)); q.spool += (q.load * clampd(q.rev * 1.5, 0, 1) * (q.shiftT > 0 ? 0.6 : 1) - q.spool) * (1 - std::exp(-dt / 0.25)); q.blowT += dt;
            q.jitter += (q.rng.bi() * 6 - q.jitter) * (1 - std::exp(-dt / 0.02)); q.hzTo = q.rev * m.red / 120 * (1 + 0.0015 * q.jitter) * q.p.rate; if (q.hz <= 0) q.hz = q.hzTo;
            const double g = NEARBY * std::pow(10, m.dB / 20) * std::pow(4.5 / std::max(3.5, q.p.far), 0.95) * lev * lift, power = (0.20 + 0.80 * q.load) * std::pow(0.25 + 0.75 * q.rev, 0.9), tyre = 0.30 * std::pow(v / 40, 1.5) * (1 + 0.8 * wetRoad - 0.6 * snowRoad - 0.3 * sandRoad), spray = tyre * wetRoad * 0.5, sing = m.whistle * q.spool * q.spool * 0.24, off = q.blowT < 0.5 ? q.blow * m.whistle * 1.6 * std::exp(-q.blowT / 0.10) * smooth01(q.blowT / 0.012) : 0; q.o.set(q.p, g, 0.35, 0.5, true, mic);
            const Wave& w = engine(q.kind); const float *F = w.full.data(), *S = w.soft.data(); const double sHz = (5200 + 5200 * q.spool) * q.p.rate / RATE;
            for (int i = 0; i < n; ++i) {
                const double e = i * s1; q.ph += (q.hz + (q.hzTo - q.hz) * e) / RATE; if (q.ph >= 1) q.ph -= 1; const double x = q.ph * TN; const int j = static_cast<int>(x); const double r = x - j, full = F[j] + (F[j + 1] - F[j]) * r, soft = S[j] + (S[j + 1] - S[j]) * r, b = q.load, raw = soft + (full - soft) * b, n0 = q.rng.bi(), n1 = q.rng.bi();
                const double cut = q.cut + (q.cutTo - q.cut) * e, burn = q.dc.hp(raw) * (1 + 0.25 * m.hiss * n0); const double mist = q.hum.hp(n0); double y = (burn * 0.30 + q.f1.run(burn) * m.g1 + q.f2.run(burn) * m.g2 + mist * m.hiss * 0.10 * std::fabs(raw)) * power * cut + q.tyre.run(n1) * tyre + mist * spray;
                if (sing > 1e-4) { q.singPh += sHz; if (q.singPh >= 1) q.singPh -= 1; y += std::sin(2 * PI * q.singPh) * sing * cut; } if (off > 1e-4) y += q.puff.run(n1) * off;
                tmp[i] = y * (q.amp + (q.ampTo - q.amp) * e);
            } q.hz = q.hzTo; q.o.run(tmp, mix, n, mic, open, 1);
        }
    }

    // ---- our own ---------------------------------------------------------------------------------------------------
    int fit = 1, chosen = 0; double open = 0, volume = 0.8, passing = 1, aside = 0, asideTo = 0, me = 0, shortest = 0, bed = 0, lift = 1, ripple = 0, din = 0, dinLow[2] = {}; int dinN = 0; bool pressed = false; Voice ours; const HornModel* mine = nullptr; OnePole skirt[2], wall[2]; float mix[2 * 64] = {}; double tmp[64]; bool any = false; unsigned seed = 77; Rng rng{0x7F4A7C15u};
    float tail[4][4096] = {}; int tailAt = 0; OnePole tailLp[4]; double tailOn = 0;
    void load(int car, const Sheet& s) { fit = fitted(car); ours.down = ours.was = ours.alive = false; mine = nullptr; tailLeft = 0; open = s.body == Sheet_body::s_open ? 1 : s.body == Sheet_body::s_half ? 0.6 : 0; for (auto& q : other) q.on = false; for (auto& r : cars) r.on = false; amount = 0; seed = 77; for (auto& q : mate) q.on = false; mine = nullptr; ours.alive = false; pressed = false; shortest = 0; }
    int number() const { return chosen > 0 ? chosen : fit; }
    void press(bool on) { if (on && !pressed) shortest = 0.055; pressed = on; }                                                    // even the quickest tap makes a sound
    void honk(int kind, int how, double x, double z, double v) {
        const HornModel* m = model(kind); if (!m) return; Other* o = nullptr; for (auto& q : other) if (!q.on) { o = &q; break; }
        if (!o) { o = &other[0]; for (auto& q : other) if (q.o.g < o->o.g) o = &q; }                                              // all busy: the faintest gives way
        o->on = true; o->p = Path{}; o->o = Out{}; o->p.x = me + x; o->p.v = clampd(v, -120, 120); o->p.z = std::fabs(z) < 1.5 ? (z < 0 ? -1.5 : 1.5) : z; const double r = 0.85 + 0.3 * rng.uni();
        o->hold[0] = (how <= 0 ? 0.10 : how == 1 ? 0.32 : how == 2 ? 1.15 : 0.12) * r; o->hold[1] = how == 3 ? 0.17 * r : 0; o->pause = how == 3 ? 0.11 * r : 0; o->tall = m->kind == HornKind::Air && m->dB > 4 ? 2.6 : 0.6;
        seed = seed * 1664525u + 1013904223u; o->v.begin(*this, m, seed, 1 + 0.018 * rng.bi()); o->v.volt = 1 + 0.06 * rng.bi();
    }
    void pass(int kind, double x, double z, double v) { place(kind, me + x, z, v, 0.3)->alone = true; }                          // somebody who only drives by, told once
    // The finished sound without our part of it, one sample of one side; the low rumble does not hide a horn
    void listen(int c, double v) { dinLow[c] += (v - dinLow[c]) * 0.052; const double h = v - dinLow[c]; din += h * h; ++dinN; }
    // One block of n samples into mix. vel: our speed, signed; volt: 1 = a healthy battery
    void block(int n, double vel, int mic, bool cranking, bool runs) {
        const double dt = n / static_cast<double>(RATE); me += vel * dt; any = false; for (int i = 0; i < 2 * n; ++i) mix[i] = 0; aside += (asideTo - aside) * (1 - std::exp(-dt / 0.4)); const double lev = volume / 0.8, go = passing * std::pow(10, -aside * OFF_ROAD / 20), theirs = lev * std::pow(10, -aside * OFF_ROAD / 40);      // off the road one is there for the place, not for the road: everybody who drives past steps back, their horns half as much
                                               // rule 142: horns have their volume, everybody who drives past (tyres, engines, sirens) another; 1 = as meant
        // how loud it is here without us (listen): other people's horns must come through that shortly and softly, whatever wind and road are set to
        if (dinN > 0) { const double now = std::sqrt(din / dinN); bed += (now - bed) * (1 - std::exp(-dt / (now > bed ? 0.5 : 1.2))); din = 0; dinN = 0; } lift = clampd(std::pow(bed / BED, 0.62), 1, 3.6);
        // ours: moves with us, so no Doppler. It works without the key; the starter pulls the battery down
        shortest = std::max(0.0, shortest - dt); ripple += dt * 7.5; ripple -= std::floor(ripple); const double volt = cranking ? 0.74 + 0.07 * std::sin(2 * PI * ripple) : runs ? 1.06 : 0.98; const bool down = pressed || shortest > 0;
        if (down && !ours.down && (!ours.alive || !mine || mine->n != number())) { const HornModel* m = model(number()); if (m && !(ours.alive && mine && ours.env[0] > 0.01)) { mine = m; seed = seed * 1664525u + 1013904223u; ours.begin(*this, m, seed, 1); } }
        if (mine && ours.alive) {
            any = true; ours.volt = mine->kind == HornKind::Bulb ? 1 : mine->kind == HornKind::Air && mine->n < 13 ? 1 : ours.volt + (volt - ours.volt) * 0.05; for (int i = 0; i < n; ++i) tmp[i] = 0; ours.step(ours.u + dt, down, 1, n); ours.run(tmp, n); const bool deck = mine->kind == HornKind::Buzz;
            skirt[0].set(mic == 0 ? 5200 : 9000, RATE); wall[0].set(900, RATE); wall[1].set(2400, RATE); const double g = lev * std::pow(lift, 0.75) * (mic == 0 ? OURS_OUT : mic == 1 ? OURS_BAY : OURS_IN + (OURS_OUT - OURS_IN) * open) * (deck ? mic == 2 ? 1.6 : 0.25 : 1);
            for (int i = 0; i < n; ++i) {
                double x = tmp[i]; if (mic == 0) x = skirt[0].lp(x) * 0.8 + 0.2 * x; else if (mic == 1) x = skirt[0].lp(x); else if (!deck) { const double in = wall[1].lp(wall[0].lp(x)) * 1.45 + 0.05 * x; x = in + (x - in) * 0.55 * open; }
                x *= g; if (tailOn > 0) x += surround(x); mix[i * 2] += static_cast<float>(x); mix[i * 2 + 1] += static_cast<float>(x); }
        }
        const double slow = mic == 0 ? 1 - smooth01((std::fabs(vel) - 3) / 14) : 0; tailOn += (slow - tailOn) * 0.01; if (tailOn < 0.001) tailOn = 0;
        if (!(mine && ours.alive) && tailOn > 0 && tailLeft > 0) { any = true; for (int i = 0; i < n; ++i) { const float x = static_cast<float>(surround(0)); mix[i * 2] += x; mix[i * 2 + 1] += x; } tailLeft -= dt; } else if (mine && ours.alive) tailLeft = 0.8;
        // the others; a truck's horn is loud enough by itself and follows the noise only half
        for (auto& q : other) if (q.on) {
            any = true; q.p.step(me, dt); const double g = OTHERS * std::pow(5 / std::max(4.0, q.p.far), 0.92) * theirs * std::pow(lift, q.v.m->dB > 2 ? 0.45 : 1); q.o.set(q.p, g, 0.85, q.tall, false, mic); for (int i = 0; i < n; ++i) tmp[i] = 0; q.v.step(q.p.u, q.held(q.p.u), q.p.rate, n); q.v.run(tmp, n); q.o.run(tmp, mix, n, mic, open, 1);
            if (q.p.u > q.length() + 0.05 && !q.v.alive) q.on = false; if (q.p.t > 12) q.on = false;
        }
        traffic(n, dt, vel, mic, go);
        mates(n, dt, mic, go);
    }
    // a little of the place around us, only when we stand or crawl: houses, trees, the ground. Four echoes that feed each other.
    double tailLeft = 0;
    double surround(double x) {
        static const int D[4] = {1373, 1861, 2417, 3191}; double r[4], s = 0; for (int k = 0; k < 4; ++k) { r[k] = tailLp[k].lp(tail[k][(tailAt - D[k]) & 4095]); s += r[k]; }
        for (int k = 0; k < 4; ++k) tail[k][tailAt & 4095] = static_cast<float>(x + 0.62 * (r[k] - 0.5 * s)); ++tailAt; return s * 0.075 * tailOn;
    }
    static constexpr double OURS_OUT = 0.12, OURS_BAY = 0.17, OURS_IN = 0.10, OTHERS = 0.12, RUSHING = 0.036, ROLLING = 0.0090, BED = 0.04, OFF_ROAD = 10;      // OFF_ROAD in dB: measured at a rest place, work/audio-audit.md
    Horns() { for (auto& f : tailLp) f.set(1900, RATE); for (int c = 0; c < 2; ++c) { carpetBand[c].bandpass(330, 0.45, RATE); carpetBand[c + 2].bandpass(1050, 0.7, RATE); } }
};
