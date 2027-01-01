// The others in a race on the road, as one hears them (RACE.md, the sound of the rivals): whole engines like the one of Rival on the strip, each his own, from where he really is.
// The page tells where everybody is some thirty times a second (fo_near, id 41 to 46): kind the place of his car + 1000, 0 = gone; x metres ahead, z to the side as for traffic, v m/s, load = whole revs a minute + .9 of his gas.
// Who runs: the nearest always, a second and a third if they fit: our own sound and theirs together at most LIMIT of one core (fo_set 156 for the checks). Prices are millions of instructions for a second of sound; what those are worth on this device begins with the
// owner's iPhone and is then learned from the time the sound really takes (fo_set 157, from whoever drives the simulation, twice a second). The nearest one runs whole up to HOT; if that does not do, every second cylinder in the firing order is worked out and the
// others are the same sound one firing later (halve): in a V12 or V10 that is one bank for the other. More than HOT measured for a second: the farthest goes, faded, and if only one is left he becomes a halved one. Nobody begins or ends at once, and who is at it
// stays at it until another is a third nearer. The air between is a delay that grows and shrinks with the distance, so the fall in pitch when he passes is not made, it happens.
// His tyres and the wind he makes come from Horns like everybody else's. Outside a race nothing here is run at all.
#pragma once
struct Pack {
    static constexpr int ALL = 6, MOST = 3, TAPS = 47, LONG = 1 << 15, CHUNK = 48; static constexpr double HEAR = 170, BESIDE = 0.325, IN = 0.33, OURS = 0.29, HIS = 0.11, HISIN = 0.06, LIMIT = 0.60, HOT = 0.70, SHORT = 0.85 /* for the moment in which one goes and another comes */, PHONE = 0.000209 /* share of a core for a million instructions a second: nine cars of the owner's log, 31 % for 41 to 13 % for 30, over what they cost in packcost.cpp */;
    struct Told { int kind = 0; double x = 0, z = 4, v = 0, rpm = 0, gas = 0, heard = 9, cost = 800, full[2] = {HIS, HISIN}, known = 0; int news = 0; bool lean = false, halves = false, want = false; } told[ALL];
    struct Ear {      // as the ear weighs it: the K filter of ITU-R BS.1770 at 48 kHz, the same one the check measures with
        double p[4] = {}; double run(double x) { double y = 1.53512485958697 * x + p[0]; p[0] = -2.69169618940638 * x + 1.69065929318241 * y + p[1]; p[1] = 1.19839281085285 * x - 0.73248077421585 * y; x = y; y = x + p[2]; p[2] = -2 * x + 1.99004745483398 * y + p[3]; p[3] = x - 0.99007225036621 * y; return y; }
    };
    // The half that is not worked out: the same sound one firing later. Not one copy (that combs the hiss of pipe and intake, a dark band that climbs with the revs), but the mean of the last four working cycles at the same place of the crank: what the engine
    // repeats stays, what it does not repeat goes under. ph: turns of the crank, 2^24 to a cycle, and may run over
    struct Twin {
        static constexpr int N = 32768, K = 4; float s[N] = {}; uint32_t ph[N] = {}; int w = 0, at[K] = {}; uint32_t now = 0; double turned = 0, part = 0; float up[K] = {};
        void clear() { for (float& f : s) f = 0; for (uint32_t& f : ph) f = 0; w = 0; now = 0; turned = part = 0; for (int k = 0; k < K; ++k) { at[k] = 0; up[k] = 0; } }
        float run(float x, double rpm, double off) {
            const double d = rpm / 120 / RATE; turned += d; part += d * 16777216; const double whole = std::floor(part); part -= whole; now += static_cast<uint32_t>(whole); s[w & (N - 1)] = x; ph[w & (N - 1)] = now; float sum = 0, all = 0;
            for (int k = 0; k < K; ++k) {
                const double back = off / 720 + k; const uint32_t want = now - static_cast<uint32_t>(back * 16777216); int& a = at[k]; bool ok = turned > back; if (ok) while (a < w - 1 && static_cast<int32_t>(want - ph[(a + 1) & (N - 1)]) >= 0) ++a;
                if (w - a > N - 4) { a = w - (N - 4); ok = false; } up[k] = clampf(up[k] + (ok ? 1.0f : -1.0f) / 1500, 0, 1); if (up[k] <= 0) continue;
                const uint32_t p = ph[a & (N - 1)], q = ph[(a + 1) & (N - 1)]; const float f = q != p ? clampf(static_cast<float>(static_cast<int32_t>(want - p)) / static_cast<float>(q - p), 0, 1) : 0; sum += up[k] * (s[a & (N - 1)] * (1 - f) + s[(a + 1) & (N - 1)] * f); all += up[k];
            }
            if (++w > 1 << 30) { const int o = (w - N) & ~(N - 1); w -= o; for (int& a : at) a -= o; } return all > 0 ? sum / std::max(1.0f, all) : 0;
        }
        static float clampf(float v, float a, float b) { return v < a ? a : v > b ? b : v; }
    };
    struct Car {
        std::unique_ptr<Engine> e; Horns::Path p; Horns::Out o; OnePole dc; int id = -1, kind = 0, pos = 0, w = 0; bool on = false, go = false;
        float hist[2 * TAPS] = {}, line[LONG] = {}; double lag = 0, vTo = 0, zTo = 4, rpm = 0, rpmTo = 0, step = 0, gap = 0.033, since = 0, gas = 0, env = 0, gain = 0.3, d = 0, there = 0, cost = 0; Ear ear[2]; OnePole glass[2]; double wish = 0, off = 0, like = 0; Twin twin; int seen = 0; double age = 0; bool half = false;
    } car[MOST + 1];      // one more than may run: whoever becomes a halved one is there twice while one fades into the other
    float fir[TAPS] = {}; double me = 0, limit = LIMIT, rate = PHONE, load = 0, mine = 1400, hot = 0, calm = 0, choose = 0, sum = 1, level = 1, ref = OURS; Ear ear[2]; int most = MOST, gone = 0; bool any = false; struct Other { double off = 0, like = 0; };      // the half that is not worked out: how much later it fires, degrees; how like the first it is, 1 = the same
    std::function<std::unique_ptr<Engine>(int, bool, Other&)> make; double force = -1; std::function<const EngineSpec*(int)> spec;
    Pack() {      // the same half-band filter as in Studio, on one channel: one ear's worth of a car is enough at some metres
        double h[TAPS], s = 0; for (int i = 0; i < TAPS; ++i) { const double x = i - (TAPS - 1) / 2.0; h[i] = (x == 0 ? 0.46 : std::sin(PI * 0.46 * x) / (PI * x)) * (0.42 - 0.5 * std::cos(2 * PI * i / (TAPS - 1)) + 0.08 * std::cos(4 * PI * i / (TAPS - 1))); s += h[i]; } for (int i = 0; i < TAPS; ++i) fir[i] = static_cast<float>(h[i] / s);
    }
    static double price(const EngineSpec& e) { int banks = 1; for (const auto& c : e.cyl) banks = std::max(banks, c.bank + 1); return 260 + 88.0 * static_cast<double>(e.cyl.size()) + 34.0 * std::max(0, banks - 2); }      // counted: core/check/packcost.cpp; the same at idle as at the red line
    static double price(const Engine& e) { return price(e.spec); }
    // How like the two halves are, so that what lies an octave under the firing tone is as strong as in the whole engine: an X pipe or long common pipes make them alike, stacks and short pipes of their own do not. From rivalsound.mjs like
    static double alike(int engine) { static const struct { int e; float g; } T[] = {{0, 0.496f}, {1, 0.785f}, {2, 0.834f}, {3, 0.140f}, {4, 0.866f}, {5, 0.859f}, {6, 0.841f}, {7, 0.823f}, {9, 0.744f}, {10, 0.546f}, {15, 0.938f}, {17, 0.104f}, {19, 0.989f}, {21, 0.968f}, {22, 0.622f}, {24, 0.374f}, {25, 0.547f}, {26, 0.307f}, {27, 0.000f}, {28, 0.959f}, {29, 0.778f}, {31, 0.884f}, {32, 0.868f}, {33, 0.000f}, {34, 0.779f}, {35, 0.946f}, {36, 0.390f}, {37, 0.657f}, {38, 0.816f}, {39, 0.975f}, {41, 0.990f}, {42, 0.855f}, {43, 0.907f}, {44, 0.796f}, {45, 0.871f}, {46, 0.054f}, {47, 0.779f}, {48, 0.802f}, {49, 0.948f}, {50, 0.571f}, {51, 0.782f}, {52, 0.227f}, {53, 0.987f}, {54, 0.456f}, {55, 0.779f}, {56, 0.987f}, {57, 0.787f}, {58, 0.911f}, {59, 0.343f}, {60, 0.989f}, {62, 0.871f}, {64, 0.922f}}; for (const auto& t : T) if (t.e == engine) return t.g; return 0.8; }
    // every second cylinder of an engine whose others fire as much later each time; off: how much, degrees of the crank. False: it cannot be had for less this way
    static bool halve(EngineSpec& e, double& off) {
        const size_t n = e.cyl.size(); if (e.kind != Kind::FourStroke || n < 4 || n % 2) return false; std::vector<CylSpec> a = e.cyl; std::sort(a.begin(), a.end(), [](const CylSpec& p, const CylSpec& q) { return p.fireDeg < q.fireDeg; });
        off = a[1].fireDeg - a[0].fireDeg; for (size_t i = 0; i < n; i += 2) if (std::fabs(a[i + 1].fireDeg - a[i].fireDeg - off) > 1) return false;
        std::vector<CylSpec> h; std::vector<int> banks, heads; const auto at = [](std::vector<int>& v, int x) { for (size_t k = 0; k < v.size(); ++k) if (v[k] == x) return static_cast<int>(k); v.push_back(x); return static_cast<int>(v.size()) - 1; };
        for (size_t i = 0; i < n; i += 2) { CylSpec c = a[i]; c.bank = at(banks, c.bank); if (c.header >= 0) c.header = at(heads, c.header); h.push_back(c); } e.cyl = h; e.litres *= 0.5; e.plenum *= 0.5; return true;
    }
    double theirs() const { double s = 0; for (const auto& c : car) if (c.on) s += c.cost; return s; }
    int full() const { int n = 0; for (const auto& c : car) n += c.on && !c.half; return n; }
    int halved() const { int n = 0; for (const auto& c : car) n += c.on && c.half; return n; }
    double share() const { const double s = theirs(); return load * s / (mine + s); }
    // what the whole sound takes of a core just now. Loading a page or a land makes one figure high, so what it means for the plan follows slowly, upwards sooner than downwards
    void took(double x, double own) {
        if (x < 0.005 || x > 4) return; mine = own; load = x; const double now = clampd(x / (mine + theirs()), 0.00004, 0.0006); rate += (now - rate) * (now > rate ? 0.12 : 0.05);
        if (calm > 0 && (calm -= 0.5) <= 0) { most = MOST; for (auto& t : told) t.lean = false; } hot = x > HOT ? hot + 1 : 0;
        if (hot >= 2) { Car* f = nullptr; int n = 0; for (auto& c : car) if (c.on && c.go) { ++n; if (!f || c.p.far > f->p.far) f = &c; } hot = 0; if (!f) return; calm = 15; if (n > 1) { f->go = false; ++gone; most = n - 1; } else { most = 1; if (!f->half && told[f->id].halves) { told[f->id].lean = true; ++gone; } } }
    }
    // how loud our own engine is at full gas, so that he beside us stays as far behind a quiet hatchback as behind a racing car: 6 dB and a little, outside and in the cabin (rivalsound.mjs). own: the slider for our engine, whoever turns it down hears more of the others
    void ours(const float* out, int n, double gas, double own) {
        if (gas < 0.75 || own < 0.05) return; double s = 0; for (int i = 0; i < n * 2; ++i) { const double y = ear[i & 1].run(out[i]); s += y * y; } s /= n * own * own; ref = std::sqrt(ref * ref + (clampd(s, 0.0064, 0.36) - ref * ref) * (1 - std::exp(-n / (1.5 * RATE))));
    }
    void quiet() { most = MOST; hot = calm = 0; ref = OURS; ear[0] = ear[1] = Ear{}; for (auto& t : told) t = Told{}; for (auto& c : car) { c.e.reset(); c.on = false; c.id = -1; } any = false; }
    void tell(int id, int kind, double x, double z, double v, double load) {
        if (id < 0 || id >= ALL) return; Told& t = told[id]; if (kind == 0) { t.kind = 0; return; } load = std::max(0.0, load); z = std::fabs(z) < 1.5 ? (z < 0 ? -1.5 : 1.5) : z;
        if (t.kind != kind) { const EngineSpec* e = spec ? spec(kind - 1000) : nullptr; EngineSpec h; double o; if (e) h = *e; t.cost = e ? price(*e) : 800; t.halves = e && halve(h, o); t.lean = false; t.full[0] = HIS; t.full[1] = HISIN; t.known = 0; } t.kind = kind; t.x = x; t.z = z; t.v = clampd(v, -120, 120); t.rpm = std::floor(load); t.gas = clampd((load - t.rpm) / 0.9, 0, 1); t.heard = 0; ++t.news; any = true;
    }
    Car* whose(int id) { Car* r = nullptr; int best = -1; for (auto& c : car) if (c.on && c.id == id) { const int k = (c.go ? 2 : 0) + (c.half == told[id].want ? 1 : 0); if (k > best) { best = k; r = &c; } } return r; }
    void begin(Car& c, int id, bool half) {
        Told& t = told[id]; Other other; c.e = make(t.kind - 1000, half, other); c.off = other.off; c.like = force >= 0 ? force : other.like; if (!c.e) { t.kind = 0; return; } const Horns::Out o{}; c.o = o; c.p = Horns::Path{}; c.id = id; c.kind = t.kind; c.on = c.go = true; c.half = t.want = half; c.age = 0; c.p.x = me + t.x; c.p.z = c.zTo = t.z; c.p.v = c.vTo = t.v; c.rpm = c.rpmTo = t.rpm; c.step = c.lag = c.since = c.env = c.there = c.wish = 0; c.gap = 0.033; c.gain = 0.3; c.gas = t.gas; c.seen = t.news; c.ear[0] = c.ear[1] = Ear{}; c.glass[0] = c.glass[1] = OnePole{}; c.glass[0].set(700, RATE); c.glass[1].set(1900, RATE);
        c.twin.clear();
        for (float& f : c.hist) f = 0; for (float& f : c.line) f = 0; c.dc.set(30, RATE); c.o.wallA.set(700, RATE); c.o.wallB.set(1900, RATE); c.d = std::hypot(t.x, t.z) / 343 * RATE; c.cost = price(*c.e);
        Engine& E = *c.e; E.warmStart(); E.fresh = 0; E.heat = E.warm = 1; /* he has been running for long */ E.spec.pedalTime = 0.05; E.holdRpm = true; E.mod.limiter = 1.2; E.gear = 0; E.omega = std::max(E.spec.idle * 0.8, t.rpm) * 2 * PI / 60;
    }
    // ten times a second: who of them is worth an engine
    void pick() {
        int l[ALL], n = 0; double far[ALL]; for (int i = 0; i < ALL; ++i) { Told& t = told[i]; if (!t.kind || t.heard > 1.2) continue; const Car* c = whose(i); const double d = std::hypot(t.x, t.z); if (d > HEAR * (c && c->go ? 1.1 : 1)) continue; far[i] = d * (c && c->go ? 0.75 : 1); int k = n++; while (k > 0 && far[l[k - 1]] > far[i]) { l[k] = l[k - 1]; --k; } l[k] = i; }
        double all = mine; bool in[ALL] = {}, half[ALL] = {}; const double may = limit / rate, stay = may * HOT / LIMIT; const auto less = [&](int i) { return 0.5 * told[i].cost + 130; };
        for (int k = 0, m = 0; k < n && m < most; ++k) {
            const int i = l[k]; const Car* c = whose(i); const bool runs = c && c->go; double cost = runs ? c->cost : told[i].cost;
            if (k == 0) { half[i] = told[i].halves && (told[i].lean || mine + told[i].cost > (runs && c->half ? c->age < 1.5 || theirs() > c->cost + 1 ? 0.0 : 0.94 * stay : stay) || (!runs && (mine + theirs() + told[i].cost) * rate > SHORT)); cost = half[i] ? less(i) : told[i].cost; }      // the nearest one: always
            else { if (all + cost > (runs ? stay : may)) continue; half[i] = runs && c->half; }
            all += cost; in[i] = true; ++m;
        }
        for (const auto& c : car) if (c.on && c.go && c.there > 0) for (auto& o : car) if (o.on && o.go && &o != &c && o.id == c.id && c.half == told[c.id].want) o.go = false;      // the new one is heard: the old one may go
        const bool first = n && !whose(l[0]);      // the nearest one waits for nobody
        for (auto& c : car) if (c.on && c.go) { if (in[c.id] && told[c.id].kind == c.kind) c.wish = 0; else if (first || !told[c.id].kind || told[c.id].kind != c.kind || told[c.id].heard > 1.2 || (c.wish += 0.1) > 1) c.go = false; }
        for (int k = 0; k < n; ++k) {
            const int i = l[k]; if (!in[i]) continue; const auto right = [&](const Car& c) { return c.on && c.id == i && c.kind == told[i].kind && c.half == half[i]; }; Car *had = whose(i), *free = nullptr; bool done = false;
            for (auto& c : car) { if (!c.on) free = &c; else if (right(c)) { done = true; if (!c.go) { c.go = true; told[i].want = c.half; } } }
            if (done || !free || (!had && theirs() > 0 && (mine + theirs() + (half[i] ? less(i) : told[i].cost)) * rate > SHORT)) continue;      // somebody is still fading: a moment later
            begin(*free, i, half[i]);
        }
    }
    void mix(float* out, int n, double dt, double vel, int mic, double open) {
        me += vel * dt; if ((choose -= dt) <= 0) { choose = 0.1; pick(); } double power = 0; bool busy = false;
        for (int i = 0; i < ALL; ++i) { told[i].heard += dt; if (told[i].kind && told[i].heard < 3) busy = true; }
        for (auto& c : car) if (c.on) {
            busy = true; Engine& E = *c.e; Told& t = told[c.id]; c.since += dt;
            if (c.seen != t.news && t.kind == c.kind) { c.seen = t.news; c.gap += (clampd(c.since, 0.012, 0.09) - c.gap) * 0.2; c.since = 0; const double off = me + t.x - c.p.x; if (std::fabs(off) > 30) { c.p.x += off; c.lag = 0; } else c.lag = off; c.vTo = t.v; c.zTo = t.z; c.rpmTo = std::max(E.spec.idle * 0.8, t.rpm); c.step = std::fabs(c.rpmTo - c.rpm) / c.gap; c.gas = t.gas; }
            const double tug = clampd(c.lag * 3, -6, 6) * dt; c.p.x += tug; c.lag -= tug; c.p.v += (c.vTo - c.p.v) * (1 - std::exp(-dt / 0.06)); c.p.z += clampd((c.zTo - c.p.z) * (1 - std::exp(-dt / 0.1)), -8 * dt, 8 * dt); c.p.step(me, dt);
            c.rpm += clampd(c.rpmTo - c.rpm, -c.step * dt, c.step * dt); E.holdRpm = true; E.setThrottle(c.gas); E.omega += (c.rpm * 2 * PI / 60 - E.omega) * std::min(1.0, dt * 120);
            const double face = c.p.facing(), ex = 0.5 * (1 - 0.3 * std::max(0.0, face)), in = 0.55 * (1 + 0.5 * face), was = c.there; c.age += dt; c.there = c.go ? c.age < 0.15 ? 0.0 /* its pipes and the level control settle first */ : std::min(1.0, was + dt / 0.3) : std::max(0.0, was - dt / 0.3);
            double y[CHUNK], far = c.p.far / 343 * RATE; const double d0 = c.d, d1 = clampd(far, 2, LONG - 600.0); c.d = d1; double sq = 0, his[2] = {0, 0};
            for (int i = 0; i < n; ++i) {
                for (int k = 0; k < 2; ++k) { double a, b, q, m; E.step(a, b, q, m); const float s = static_cast<float>(ex * (a + b) + in * q + 0.8 * m); c.hist[c.pos] = c.hist[c.pos + TAPS] = s; c.pos = c.pos + 1 == TAPS ? 0 : c.pos + 1; }
                float s = 0; const float* h = c.hist + c.pos; for (int k = 0; k < TAPS; ++k) s += fir[k] * h[k]; if (c.half) s += static_cast<float>(c.like) * c.twin.run(s, std::max(60.0, c.rpm), c.off);
                const double v = c.dc.hp(s), pk = v * v; c.env += (pk > c.env ? 0.0009 : 0.00010) * (pk - c.env); sq = c.env;
                { const double q = v * c.gain, u = q + 0.42 * c.line[(c.w - 34) & (LONG - 1)] /* and the road under him, as Out has it beside us */, l = c.ear[0].run(u), w = c.ear[1].run(c.glass[1].lp(c.glass[0].lp(u)) * 0.75 + u * 0.04); his[0] += l * l; his[1] += w * w; c.line[c.w & (LONG - 1)] = static_cast<float>(q); } const double g = d0 + (d1 - d0) * (i + 1) / n; const int j = static_cast<int>(g); const double r = g - j; y[i] = (c.line[(c.w - j) & (LONG - 1)] * (1 - r) + c.line[(c.w - j - 1) & (LONG - 1)] * r) * (was + (c.there - was) * (i + 1) / n); ++c.w;
            }
            c.gain += (std::min(0.24 * std::pow((std::sqrt(sq) + 1e-4) / 0.9, -0.55), 1.6) - c.gain) * (1 - std::exp(-0.002 * n));      // the recorder's level control of Studio
            if (c.gas > 0.75 && t.kind == c.kind) { t.known = std::min(1.0, t.known + dt); for (int k = 0; k < 2; ++k) t.full[k] = std::sqrt(t.full[k] * t.full[k] + (clampd(his[k] / n, 0.0001, 0.16) - t.full[k] * t.full[k]) * (1 - std::exp(-dt / std::max(0.15, t.known)))); }      // and how loud he is at full gas, in the open and behind our glass: soon known, then steady
            const double near = std::pow(4.5 / std::max(4.5, c.p.far), 0.70) * (1 - smooth01((c.p.far - HEAR * 0.75) / (HEAR * 0.35))); power += near * near * c.there * c.there;
            c.o.set(c.p, (mic == 2 ? IN * (1 - open) + BESIDE * open : BESIDE) * ref / t.full[mic == 2 && open < 0.5] * near, 0.25, 0.35, true, mic); c.o.run(y, out, n, mic, open, level * sum);
            if (!c.go && c.there <= 0) { c.on = false; c.id = -1; c.e.reset(); }
        }
        sum += (1 / std::sqrt(std::max(1.0, power)) - sum) * (1 - std::exp(-dt / 0.15)); if (!busy) any = false;      // two beside us are not louder than one
    }
};
