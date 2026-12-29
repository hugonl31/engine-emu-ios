// The whine of the gears: straight-cut reverse, and what other gears let through. Owner: mechanical sounds (DAY.md, work/mech.md).
// Why reverse whines: the forward gears have slanted teeth, several of them in touch at any moment, so the load passes smoothly from tooth to
// tooth. Reverse in an ordinary gearbox is a small straight-toothed wheel that slides in between two others: every tooth takes the load at once and
// drops it at once, a little knock per tooth. Teeth x turns per second is the note, and because the knocks are short it has ten overtones.
// Measured on eight real cars reversing (core/check/mech.py comb): note 150 to 600 Hz, overtones 0 -6 -11 -14 -17 -20 -27 -30 -34 -36 dB, each
// swinging +-8 dB as it passes what the floor and the shell like to sing. Teeth: Volkswagen's 02M box has 12:30 and 14:23 (its self-study book 205).
#pragma once
struct Whine {
    double volume = 1;
    static constexpr int H = 10;
    struct Mesh {                                                                       // two wheels turning in one another
        double z = 0, turn = 1, slope = 0, rough = 0;                                    // teeth; turns per turn of the shaft it is reckoned from; how much sooner the overtones fall off (dB each); unevenness
        double f = 0, a = 0, to = 0, fTo = 0, ph = 0, own = 0, other = 0, bend = 0, dance = 1, wander = 0, bump = 0, g[H] = {}, now[H] = {}, want[H] = {}, live[H] = {}; unsigned turnOf = 0;
        void set(double teeth, double turns, double fall, double uneven) {
            z = teeth; turn = turns; slope = fall; rough = uneven; static const double dB[H] = {0, -7, -12, -15, -18, -20, -23, -26, -29, -32};
            for (int h = 0; h < H; ++h) g[h] = std::pow(10, (dB[h] - fall * h) / 20);
        }
        double run(Rng& r, int beat) {
            if (a < 1e-6 && to < 1e-6) return 0;
            a += (to - a) * 0.0006; f += (fTo - f) * 0.004;
            if (beat == 0) {                                                             // no wheel is cut evenly: once a turn, for either wheel, the note leans and swells
                for (int h = 0; h < H; ++h) { if (((++turnOf) & 15) == 0) live[h] += 0.075 * r.gauss() - 0.012 * live[h]; now[h] += (want[h] * std::max(0.12, 1 + live[h]) - now[h]) * 0.02; }
                const double s = 8 * f / (z * RATE); own += s; own -= std::floor(own); other += s * 0.618; other -= std::floor(other);
                wander += 0.010 * r.bi() - 0.0040 * wander; bump += (r.bi() - bump) * 0.012; const double e = std::sin(2 * PI * own), o = std::sin(2 * PI * other + 1); bend = rough * (0.55 * e + 0.45 * o) + wander * 0.6 + bump * rough * 4; dance = (1 + 5 * bump) * (1 + 1.6 * rough * (0.6 * std::sin(2 * PI * own + 0.8) + 0.4 * o));
            }
            ph += f * (1 + 0.10 * bump) / RATE; if (ph >= 1) ph -= std::floor(ph);
            const double p = 2 * PI * ph + bend * 2.2, c = std::cos(p), s = std::sin(p); double re = 1, im = 0, y = 0; const int most = std::min(H, static_cast<int>(9000 / std::max(60.0, f)));
            for (int h = 0; h < most; ++h) { const double t = re * c - im * s; im = re * s + im * c; re = t; y += im * now[h]; }
            return y * a * dance;
        }
    };
    // What floor, tunnel and shell sing along with: a jagged curve, 72 points at eight to the octave from 60 Hz, another for each car.
    // The overtones slide along it as the car speeds up, so each swells and fades in its own time.
    double body[73] = {}; void colour(Mesh& m) { if (m.to < 1e-7 && m.a < 1e-6) return; const double base = std::log2(std::max(61.0, m.f) / 60) * 8; for (int h = 0; h < H; ++h) { static const double up[H] = {0, 8, 12.680, 16, 18.575, 20.680, 22.459, 24, 25.359, 26.575}; const double x = std::min(71.0, base + up[h]); const int i = static_cast<int>(x); m.want[h] = m.g[h] * (body[i] + (body[i + 1] - body[i]) * (x - i)); } }
    Mesh rev[2], fwd, axle; int beat = 0; double back = 0, on = 0, hum = 0, sum = 50, first = 3.4, peak = 300, low[13] = {}, out = 0.15; int gears = 5; bool straight = false; Rng rng{0x2545F491u}; OnePole wall; double near = 1;
    void fit(int car, const Sheet& s, double litres, RevKind rev_) {
        const double v = volume; *this = Whine(); volume = v; rng.s = 90001u * (car + 5) | 1u; const car::Type t = car::type(s, litres); using G = Sheet_gearbox; if (t == car::PLANE || s.gearbox == G::s_none) return;
        const bool bike = t == car::BIKE || t == car::JOKE, race = t == car::GP || t == car::RALLY || t == car::PROTO || t == car::DRAG, twin = s.gearbox == G::s_dct || s.gearbox == G::s_auto; const double o = car::old(s);
        peak = std::max(20.0, s.torque_nm); gears = s.gears; for (int g = 1; g <= gears && g <= 12; ++g) low[g] = s.ratio[g - 1] / s.ratio[0];
        // backwards (rule 453): how loud and how high follows from how the reverse of this very gearbox is made (drive_live.hpp), and no two boxes have the same wheels
        const auto odd = [&](int n) { return (car * 7 + car / 3 + n * 5) % 11 / 10.0; }; const double z = 11 + std::floor(odd(0) * 5), deep = 0.33 + 0.16 * odd(1), uneven = 0.7 + 0.6 * odd(2);      // the small wheel has 11 to 15 teeth
        if (bike || rev_ == RevKind::None) back = 0;
        else if (race || rev_ == RevKind::Dogs) { back = t == car::GP ? 0.55 : 0.62; rev[0].set(t == car::GP ? 13 : z, 1, 0, 0.10 * uneven); rev[1].set(17, deep + 0.03, 0, 0.12 * uneven); }      // straight teeth in every gear, a shell without lining
        else if (rev_ == RevKind::Truck) { back = 0.52; rev[0].set(17, 1, 1.0, 0.13); rev[1].set(12, 0.36, 0.5, 0.16); }                  // big slow wheels: a growl
        else if (twin) { back = 0.055; rev[0].set(s.gearbox == G::s_auto ? 23 : z + 6, 1, 6, 0.03); rev[1].set(19, deep + 0.05, 6, 0.04); }      // planets, or slanted teeth always in mesh: next to nothing
        else if (rev_ == RevKind::Synchro || s.year >= 2003 && !(s.drive == Sheet_drive::s_fwd)) { back = 0.13; rev[0].set(z + 3, 1, 4, 0.035 * uneven); rev[1].set(z + 6, deep + 0.05, 4.5, 0.05); }      // always in mesh, with a synchroniser of its own (Tremec's TR-6060 for one): a soft whirr
        else { const double age = clampd((2004 - s.year) / 40.0, 0, 1); back = 0.36 + 0.20 * age; rev[0].set(z, 1, 1.4 - 1.4 * age, (0.05 + 0.10 * age) * uneven); rev[1].set(z + 2, deep, 1.5 - age, (0.06 + 0.09 * age) * uneven); }      // the straight-toothed wheel that slides in: everybody knows that howl
        // forwards
        straight = race || bike || t == car::TRUCK;
        on = t == car::GP ? 0.75 : t == car::RALLY ? 0.95 : t == car::DRAG ? 0.42 : t == car::PROTO ? 0.50 : t == car::TRUCK ? 0.75 : t == car::JOKE ? 0.30 : bike ? 0.16 + 0.10 * clampd((2005 - s.year) / 15, 0, 1) : o < 0.12 ? 0 : 0.02 + 0.40 * o * o;                      // slanted teeth of a modern box: nothing to hear
        sum = t == car::GP ? 44 : bike ? 46 : t == car::TRUCK ? 60 : 56; first = t == car::GP ? 2.7 : bike ? 2.7 : t == car::PROTO ? 2.6 : t == car::DRAG ? 2.3 : 3.4; fwd.set(20, 1, straight ? 4.5 : 6, straight ? 0.16 : 0.10);
        hum = t == car::TRUCK ? 0.22 : race && t != car::GP ? 0.20 : bike || o < 0.12 ? 0 : 0.03 + 0.16 * o; axle.set(t == car::TRUCK ? 41 : 39, 1, 4, 0.06);
        { double d = 0; for (double& b : body) { d = 0.35 * d + 5.6 * rng.gauss(); b = std::pow(10, clampd(d, -11, 9) / 20); } }
        near = s.body == Sheet_body::s_closed ? 1 - 0.35 * (1 - o) * (race ? 0 : 1) : 1.1; out = s.body == Sheet_body::s_open ? 0.55 : race ? 0.40 : t == car::TRUCK ? 0.35 : 0.22; wall.set(1500, RATE);
    }
    // once per millisecond. gear -1 is reverse; shaft: the gearbox's input, rad/s; wheel: m/s; torque at the gearbox
    void tick(double, int gear, double shaft, double wheel, double torque, int mic) {
        shaft = std::fabs(shaft); wheel = std::fabs(wheel); const double turns = shaft / (2 * PI), pull = clampd(std::fabs(torque) / peak, 0, 1), place = mic == 0 ? out : mic == 1 ? 0.8 : near;
        // leaning on the teeth makes them ring; on the overrun they lean the other way, on faces that are cut less carefully but carry little
        const double load = torque >= 0 ? 0.42 + 0.75 * std::sqrt(pull) : 0.36 + 0.55 * std::sqrt(pull); const auto loud = [&](double f, double from) { return clampd(std::pow(f / from, 0.8), 0, 1.7) * smooth01(f / 60); };
        const bool r = gear < 0; const double seat_ = mic == 0 ? std::min(0.6, near * 0.5) : place;      /* backwards one hears it outside too, from under the open floor, fainter than in the cabin (rule 459) */ for (auto& m : rev) { m.fTo = m.z * m.turn * turns; m.to = r ? back * load * std::min(1.25, loud(m.fTo, 380)) * (&m == rev ? 1 : 0.42) * seat_ * LEVEL : 0; }
        if (gear > 0 && on > 0) { const double z = sum / (1 + first * low[std::min(gear, 12)] * (straight ? 1 : 1)); fwd.fTo = z * turns; fwd.z = z; } else fwd.fTo = 20 * turns;
        fwd.to = on * (gear > 0 ? load : r ? 0 : straight ? 0.10 : 0) * loud(fwd.fTo, 900) * std::pow(900 / std::max(900.0, fwd.fTo), 1.25) * place * LEVEL;
        axle.fTo = axle.z * wheel / 2.0; axle.to = hum * load * loud(axle.fTo, 420) * smooth01(wheel / 6) * place * LEVEL; outside = mic == 0; colour(rev[0]); colour(rev[1]); colour(fwd); colour(axle);
    }
    static constexpr double LEVEL = 0.020; bool outside = false;
    double run() {
        if (rev[0].a + rev[1].a + fwd.a + axle.a + rev[0].to + fwd.to + axle.to < 2e-6) return 0;
        beat = (beat + 1) & 7; const double y = 1.35 * (rev[0].run(rng, beat) + rev[1].run(rng, beat) + fwd.run(rng, beat) + axle.run(rng, beat));
        return outside ? wall.lp(y) : y;
    }
};
