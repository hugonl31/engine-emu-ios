// Tyres on the road. Five bands of noise per car, a tone of the air ring in the tyre, the hum of coarse tread blocks, the grain
// of the road and now and then a seam. What it should sound like and why: work/roadnoise.md. All numbers per car: road.inc,
// written by core/check/roadnoise.py. Runs at half the sample rate; nothing in it lies above 9 kHz that anybody would miss.
#pragma once
struct RoadSet {
    double synth[2][5], level[3];                                       // inside, outside: dB per band; loudness at 100 km/h in dB(A) below full scale: inside, outside, under the bonnet (the outside sound)
    double tone, toneDb, block, humDb;                                  // Hz standing still, dB above the rest; length of a tread block in m
    double lowSlow, lowFast, midSlow, midFast, joint[5], axle[2];       // grain and seams in dB; m from the first axle to the others
    bool stones, wings;
};
#include "road.inc"
// What lies under the wheels when it is not asphalt (rule 236), dB per band against ordinary asphalt, the sixth for the stones' own hiss; bumps: how uneven, dB; tick: small stones against the floor, per second at 100 km/h.
// Where the figures come from: work/roadnoise.md, "Concrete, dirt and the verge"
struct Ground { double band[5], bumps, tick; };
static constexpr Ground GROUNDS[7] = {
    {{0, 0, 0, 0, 0}, 0, 0},                                            // 0 asphalt
    {{1, 0, 1, 2, 3}, 0, 0},                                            // 1 brushed concrete
    {{6, 5, 3, 1, 4}, 2.4, 9},                                          // 2 hard dirt
    {{6, 6, 5, 4, 8}, 2.8, 34},                                         // 3 gravel
    {{8.5, 4, -2, -10, -14}, 4.2, 0},                                        // 4 grass: soft, clumps, no hiss
    {{8, 6, 2, -3, -1}, 3.6, 12},                                         // 5 earth
    {{7, 2, 0, 0, 5}, 2.4, 0},                                          // 6 sand and snow: it rushes
};
struct RoadNoise {
    static constexpr int N = 12;                                        // lanes: five bands and one for water, left, then the same right
    static constexpr double FS = RATE / 2.0, F0[6] = {45, 130, 350, 900, 1800, 2600}, RISE[2][5] = {{28, 30, 30, 32, 35}, {30, 38, 36, 32, 36}}, SHARE[6] = {1, 1, 0.8, 0.5, 0.3, 0.3};
    const RoadSet* c = nullptr; double volume = 1, wet = 0, snow = 0, fixed = -2; bool strip = false;         // wet: 0..1; fixed: -1 smooth .. 1 coarse, -2: the road decides
    uint32_t seed[N]; alignas(16) float b0[N], a1[N], a2[N], z[4][N] = {}, g[N] = {}, dg[N] = {}, own[N], both[N];
    Biquad metal[2], ring, hum[2], pebble; Rng rng{0x2545F491u}; double ringG = 0, humG = 0, last[2] = {}, now[2] = {}, stone = 0, side = 0.5; int left = 0; bool odd = false, on = false;
    double grain[4] = {}, surface = 0, aim = 0, stretch = 200, next = 150, since[3] = {1e9, 1e9, 1e9}, hard = 0; int cluster = 0; double gap = 15, pushA[3] = {}, pushB[3] = {};
    // the ground under all wheels; joints of concrete slabs: front and rear axle each strike for themselves; the outer wheels beside the asphalt; how hard the tyres are pushed sideways, m/s^2
    int ground = 0, vergeKind = 0; double slab = 0, slabX = 0, verge = 0, vergeTo = 0, groundK = 0, pushC[3] = {}, pushD[3] = {}, bump = 0, bumpZ = 0, comb = 0, combAt = 0, ribs = 0; int lastGround = 1; Rng dice{0x51A9D00Du}; Biquad belt[2]; double blow[2] = {}; bool slabs = false; int loose = 0;
    void nextJoint(double m) { if (slab > 0) { const double x = slab - m, d = x - std::fmod(slabX, slab); slabX += d > slab / 2 ? d - slab : d < -slab / 2 ? d + slab : d; if (slabX < 0) slabX += 1000 * slab; } }      // the picture says how far the next joint is
    double loneF = -1, loneB = -1, loneH = 0, loneT = 0;                            // a single joint or hollow whose place is known: metres to it for the front and the rear axle, how hard
    void knock(double h) { hard = h; since[0] = 0; since[1] = -c->axle[0]; since[2] = c->axle[1] > 0 ? -c->axle[1] : 1e9; next = std::max(next, 40.0); loneF = 0; loneB = c->axle[0]; loneH = h; loneT = 1.5; }
    static double faulted(long long n) { uint32_t h = static_cast<uint32_t>(n) * 2654435761u; h ^= h >> 15; h *= 2246822519u; h ^= h >> 13; const double u = (h & 0xFFFF) / 65535.0; return 0.55 + 0.45 * u * u + (u > 0.93 ? 0.35 : 0); }      // old slabs do not lie equally high: the interval is regular, the blow is not
    RoadNoise() {
        for (int k = 0; k < N; ++k) {
            seed[k] = 0x9E3779B9u * (k + 3); Biquad q; q.bandpass(F0[k % 6], 0.6, FS); b0[k] = static_cast<float>(q.b0); a1[k] = static_cast<float>(q.a1); a2[k] = static_cast<float>(q.a2);
            const double s = SHARE[k % 6] * SHARE[k % 6]; both[k] = static_cast<float>(k < 6 ? 0 : s); own[k] = static_cast<float>(k < 6 ? 1 : std::sqrt(1 - s * s));
        }
        for (auto& m : metal) m.lowpass(1500, 0.7071, FS);
    }
    void fit(int car, bool onStrip) { c = car < 0 ? nullptr : &ROADS[car < static_cast<int>(sizeof(ROADS) / sizeof(ROADS[0])) ? car : 6];      /* cars without a row of their own yet: the old flat-six coupe */ strip = onStrip; for (double& s : since) s = 1e9; for (int k = 0; k < 3; ++k) pushA[k] = pushB[k] = 0; slabX = 500 * 5.0; verge = vergeTo = groundK = 0; for (int k = 0; k < 3; ++k) pushC[k] = pushD[k] = 0; next = 150; loneF = loneB = -1; stretch = 200; surface = aim = strip ? -1 : 0; cluster = 0; }
    double mag(const double* dB, double f) const {                      // the five bands together at one frequency
        double p = 0; for (int k = 0; k < 5; ++k) { const double x = 0.6 * (f / F0[k] - F0[k] / f), h = 1 / (1 + x * x); p += std::pow(10, dB[k] / 10) * h * h * (k < 4 ? 1 / (1 + std::pow(f / 1500, 4)) : 1); }
        return std::sqrt(p);
    }
    void tick(double dt, double vel, int mic, double master) {          // once per millisecond
        double v = std::fabs(vel); if (!c || volume <= 0 || v < 0.3) { on = false; return; }
        const int w = mic == 2 ? 0 : 1; double fly = c->wings && !strip ? 1 - smooth01((v * 3.6 - 110) / 30) : 1; if (fly <= 0) { on = false; return; }      // the wheels leave the ground; on the strip these engines sit in a car
        if (!on) { on = true; for (auto& r : z) for (float& q : r) q = 0; for (float& q : g) q = 0; last[0] = last[1] = now[0] = now[1] = 0; }
        // the road under the car
        stretch -= v * dt; if (stretch <= 0) { stretch = 400 + 1600 * rng.uni(); if (!strip) { const double was = aim; for (int k = 0; k < 6 && std::fabs(aim - was) < 0.6; ++k) aim = rng.bi(); } }
        surface += (( fixed > -1.5 ? fixed : aim) - surface) * std::min(1.0, dt / 0.4); const double s = surface;
        next -= v * dt;
        if (next <= 0) {                                                // mostly a lone seam somewhere, now and then a bridge with a few of them
            hard = 0.3 + 0.7 * rng.uni() * rng.uni(); since[0] = 0; since[1] = -c->axle[0]; since[2] = c->axle[1] > 0 ? -c->axle[1] : 1e9;
            if (cluster > 0) { --cluster; next = gap * (1 + 0.3 * rng.bi()); } else if (!strip && rng.uni() < 0.12) { cluster = 1 + static_cast<int>(3 * rng.uni()); gap = 18 + 30 * rng.uni(); next = gap; } else next = 70 - (strip ? 160 : 380) * std::log(1 - 0.98 * rng.uni());
        }
        double push = 0; const double fa = std::exp(-dt / 0.012), fb = std::exp(-dt / 0.07);
        for (int k = 0; k < 3; ++k) { const double was = since[k]; since[k] += v * dt; if (was <= 0 && since[k] > 0) { pushA[k] = pushB[k] = hard; } else { pushA[k] *= fa; pushB[k] *= fb; } push += pushB[k] - pushA[k]; } push = std::min(1.3, 1.55 * push) * (1 - snow);
        // joints of the slabs: a push on the bands like every seam, and the short blow of the tyre's belt (about 85 Hz), which makes the da-dum
        blow[0] = blow[1] = 0; if (slab > 0 || slabs) {
            slabs = slab > 0; double add = 0; const double tb = clampd(1.1 / v, 0.02, 0.07), qa = std::exp(-dt / (tb / 5)), qb = std::exp(-dt / tb);      /* the faster, the shorter: at 200 km/h it must not melt into one hum */ const double off[3] = {0, c->axle[0], c->axle[1] > 0 ? c->axle[1] : -1}; const double was = slabX; slabX += v * dt;
            for (int k = 0; k < 3; ++k) {
                if (slab > 0 && off[k] >= 0) { const double n0 = std::floor((was - off[k]) / slab), n1 = std::floor((slabX - off[k]) / slab); if (n1 > n0) { const double h = faulted(static_cast<long long>(n1)) * (k ? 0.92 : 1); pushC[k] = pushD[k] = h; blow[k ? 1 : 0] += h; } else { pushC[k] *= qa; pushD[k] *= qb; } } else { pushC[k] *= qa; pushD[k] *= qb; }
                add += pushD[k] - pushC[k];
            }
            if (slab <= 0 && add < 1e-4) { for (int k = 0; k < 3; ++k) pushC[k] = pushD[k] = 0; } else slabs = true;
            push = std::min(1.7, push + 1.55 * std::min(1.0, add) * std::min(1.0, 6.6 / std::max(1.0, c->joint[0])) * (1 - snow));
        }
        if (loneT > 0) loneT -= dt;
        if (loneF >= 0) { loneF -= v * dt; if (loneF < 0) blow[0] += loneH; } if (loneB >= 0) { loneB -= v * dt; if (loneB < 0) blow[1] += loneH * 0.92; }
        const double hz[4] = {0.12, 1.4, 0.12, 1.4}, pace = clampd(v / 27.8, 0.2, 1.6); double u[4];
        for (int k = 0; k < 4; ++k) { const double a = 1 - std::exp(-2 * PI * hz[k] * pace * dt); grain[k] += a * (rng.gauss() - grain[k]); u[k] = clampd(grain[k] / std::sqrt(a / (2 - a)), -2.2, 2.2); }
        const double rough = 1 + (s > 0 ? 0.5 : 0.2) * s, low = rough * (1.15 * c->lowSlow * u[0] + 0.45 * c->lowFast * u[1]) - 0.2, mid = rough * (1.5 * c->midSlow * u[2] + 0.6 * c->midFast * u[3]);
        // loudness of every band; between smooth and coarse asphalt lie 5 dB, 1.5 of them above the ordinary kind, so that the engine stays in front
        const double L = airLaw(v, 1), all = c->level[mic == 1 ? 2 : w] - 3.01 + 20 * std::log10(std::max(1e-5, volume * master / 0.8 * fly * smooth01((v - 0.3) / 2)));
        // dirt and verge: louder below, uneven, small stones; ribs of the road a hand's breadth to a metre apart hum when the speed suits them
        const bool off = ground > 0 || groundK > 1e-3 || verge > 1e-3 || vergeTo > 0; double more[5] = {}, tick = 0;
        if (off) {
            groundK += ((ground > 0 ? 1 : 0) - groundK) * std::min(1.0, dt / 0.15); if (ground > 0) lastGround = ground; verge += (std::min(1.0, vergeTo) - verge) * std::min(1.0, dt / 0.05); const Ground &G0 = GROUNDS[lastGround], &G1 = GROUNDS[vergeKind];
            const double flat = 0.115; const double q = 1 - std::exp(-2 * PI * std::min(14.0, 1.5 + v / 1.1) * dt); bump += q * (dice.gauss() - bump); bumpZ = clampd(bump / std::sqrt(q / (2 - q)), -2.4, 2.4); const double shake = std::max(groundK * G0.bumps, verge * G1.bumps);
            combAt -= v * dt; if (combAt < 0) { combAt = 60 + 260 * dice.uni(); comb = lastGround == 2 && dice.uni() < 0.35 ? 0.5 + 0.4 * dice.uni() : 0; } ribs += comb > 0 ? 2 * PI * v / comb * dt * (1 + 0.25 * dice.bi()) : 0; const double rib = comb > 0 && ground == 2 ? 2.2 * std::sin(ribs) * smooth01((v - 5) / 6) * (1 - smooth01((v - 30) / 15)) : 0;
            for (int k = 0; k < 5; ++k) more[k] = groundK * G0.band[k] + verge * (G1.band[k] - groundK * G0.band[k]) * (vergeTo > 1 ? 0.85 + 0.15 * (vergeTo - 1) : 0.85) - (vergeTo > 1 && k > 2 && vergeKind != 3 ? 4 * (vergeTo - 1) : 0) /* all four off the road: no tread strikes tar any more, it sounds dull; only gravel stays bright */ + (k < 3 ? 1 : 0.4) * (shake * bumpZ + rib) - flat * (k < 3 ? 1 : 0.16) * shake * shake;      /* uneven, not louder on the whole */
            tick = std::max(groundK * G0.tick, verge * G1.tick);
        }
        for (int k = 0; k < 6; ++k) {
            const int b = std::min(k, 4); double dB = c->synth[w][b] + all + RISE[w][b] * L + (b < 2 ? low : mid) + push * 1.15 * c->joint[b] + (k < 4 ? 2.5 * s - 1 * std::fabs(s) : 0) + (k == 4 ? 8 * wet : 0) + (k == 5 ? 6 : 0) - snow * (k < 2 ? 2 : k == 2 ? 5 : 10);      // on snow the tyre finds no stones to strike (skysound.hpp adds the crunch)
            if (off) dB += more[b];
            const double to = k == 5 && wet < 0.02 ? 0 : std::pow(10, dB / 20) * (k == 5 ? wet : 1); for (int q = k; q < N; q += 6) dg[q] = static_cast<float>((to - g[q]) / 24);
        }
        left = 24;
        const double rest = std::pow(10, (all + (w ? 34 : 30) * L + mid) / 20); ringG = humG = 0;
        const double firm = off ? 1 - 0.85 * std::max(lastGround > 1 ? groundK : 0.0, 0.7 * verge) : 1;      // loose ground does not ring the tyre
        if (blow[0] > 0 || blow[1] > 0) { for (int k = 0; k < 2; ++k) { belt[k].bandpass(k ? 78 : 86, 2.6, FS); blow[k] *= 25 * mag(c->synth[w], 90) * rest * (0.4 + 0.6 * std::min(1.0, c->joint[0] / 6.6)) * (c->axle[1] > 0 ? 0.6 : 1) * (1 - snow); } }
        if (c->tone > 0) { const double f = c->tone * (1 + 0.83 * v / 350); ring.bandpass(f, 22, FS); ringG = mag(c->synth[w], f) * std::sqrt(std::pow(10, c->toneDb / 10) - 1) * rest * (1 - 0.8 * snow); if (off) ringG *= firm; }
        if (c->block > 0) { const double f = std::max(20.0, v / c->block); hum[0].bandpass(std::min(f, 9000.0), 12, FS); hum[1].bandpass(std::min(2 * f, 9000.0), 12, FS); humG = mag(c->synth[w], f) * std::sqrt(std::pow(10, c->humDb / 10) - 1) * rest * (1 - 0.8 * snow); if (off) humG *= firm; }
        if (tick > 0 && dice.uni() < tick * v / 27.8 * dt) { pebble.bandpass(1300 + 2300 * dice.uni(), 4, FS); const double k = dice.uni(); stone = (0.25 + 1.2 * k * k * k) * (c->stones ? 30 : 17) * rest; side = dice.uni(); loose = 40; }
        if (loose > 0) --loose;
        if (c->stones && s > 0.1 && rng.uni() < 5 * v / 27.8 * s * dt) { pebble.bandpass(1700 + 1900 * rng.uni(), 5, FS); stone = (0.4 + rng.uni()) * 30 * rest; side = rng.uni(); }      // grit thrown against the floor
    }
    void step() {
        alignas(16) float x[N], y[N];
        for (int k = 0; k < N; ++k) { uint32_t q = seed[k]; q ^= q << 13; q ^= q >> 17; q ^= q << 5; seed[k] = q; x[k] = static_cast<float>(static_cast<int32_t>(q)) * 8.0655e-10f; }      // variance 1
        const float a = x[5], b = x[11];      // a noise of their own: sharing one with the low bands would pull the tone upwards
        for (int k = 0; k < 6; ++k) x[k + 6] = both[k + 6] * x[k] + own[k + 6] * x[k + 6];
        for (int p = 0; p < 4; p += 2) for (int k = 0; k < N; ++k) { const float i = b0[k] * x[k], o = i + z[p][k]; z[p][k] = z[p + 1][k] - a1[k] * o; z[p + 1][k] = -i - a2[k] * o; x[k] = o; }
        for (int k = 0; k < N; ++k) { y[k] = x[k] * g[k]; g[k] += dg[k]; }
        if (--left <= 0) for (float& q : dg) q = 0;
        double t = 0; if (ringG > 0) t += ring.run(a) * ringG; if (humG > 0) { const double n = b; t += (hum[0].run(n) + 0.4 * hum[1].run(n)) * humG; }
        const double grit = c->stones || loose > 0 ? pebble.run(stone) : 0; stone = 0;
        for (int e = 0; e < 2; ++e) { const float* q = y + 6 * e; last[e] = now[e]; now[e] = metal[e].run(q[0] + q[1] + q[2] + q[3]) + q[4] + q[5] + t + grit * (e ? side : 1 - side); }
        if (slabs || loneT > 0) { const double d = belt[0].run(blow[0]) + belt[1].run(blow[1]); blow[0] = blow[1] = 0; now[0] += d; now[1] += d; }
    }
    void run(double& L, double& R) {
        if (!on) return; odd = !odd; if (odd) { step(); L = 0.5 * (last[0] + now[0]); R = 0.5 * (last[1] + now[1]); } else { L = now[0]; R = now[1]; }
    }
};
