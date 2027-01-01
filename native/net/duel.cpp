#include "duel.hpp"
#include "seal.hpp"
#include <algorithm>

namespace net {
// ---- who has won ----------------------------------------------------------------------------------------------------
Verdict decide(const Result& a, const Result& b, const Setup& s) {
    const Result* r[2] = {&a, &b}; Verdict v; const auto us = [](double x) { return int32_t(std::lround(x * 1e6)); }; const auto win = [&](int w, auto why, int32_t m) { v.winner = w; v.why = why; v.margin = std::abs(m); return v; };
    const bool red[2] = {a.rt < 0, b.rt < 0}; if (red[0] && red[1]) { if (a.rt == b.rt) return win(-1, Verdict::DEAD, 0); return win(a.rt > b.rt ? 0 : 1, Verdict::BOTHRED, a.rt - b.rt); } if (red[0] || red[1]) return win(red[0] ? 1 : 0, Verdict::RED, r[red[0] ? 0 : 1]->rt);
    if (a.dnf || b.dnf) return a.dnf && b.dnf ? win(-1, Verdict::BROKE, 0) : win(a.dnf ? 1 : 0, Verdict::BROKE, 0);
    if (s.bracket) { const int32_t x = us(s.dial[0]) - a.et, y = us(s.dial[1]) - b.et; if (x > 0 && y > 0) { if (x == y) return win(-1, Verdict::DEAD, 0); return win(x < y ? 0 : 1, Verdict::BOTHOUT, x - y); } if (x > 0 || y > 0) return win(x > 0 ? 1 : 0, Verdict::BREAKOUT, std::max(x, y)); }
    const int32_t gap = us(s.late[1]) + b.rt + b.et - (us(s.late[0]) + a.rt + a.et); return std::abs(gap) < 500 ? win(-1, Verdict::DEAD, gap) : win(gap > 0 ? 0 : 1, Verdict::LINE, gap); }

// ---- the other car --------------------------------------------------------------------------------------------------
double Far::guess(double now) const {
    double d = std::fmax(0, now - s.t) / 1000, hold = std::fmin(d, .25), v = s.v, x = s.pos; const bool on = s.phase >= 1 && s.phase <= 3; double a = s.a; if (!on) return x;
    if (a < 0 && v > 0) { const double stop = v / -a; if (hold >= stop) return x + v * stop / 2; }      // braking ends at a standstill
    x += v * hold + a * hold * hold / 2; v += a * hold; d -= hold; if (d <= 0) return x;
    const double T = .3, e = std::exp(-d / T); double vEnd = v + a * T; if (vEnd < 0 && v >= 0) a = -v / T; return x + (v + a * T) * d - a * T * T * (1 - e); }      // later than a quarter of a second it only rolls on: the acceleration fades out
void Far::take(const State& q, double now) { if (n && q.t <= s.t && q.t > s.t - 5000) return; const bool jump = !n || q.phase < s.phase || std::fabs(q.pos - s.pos) > 100 || q.phase < 1; const double seen = n ? shown : 0; s = q; if (!n++ || jump) { err = 0; shown = -1e18; errAt = now; return; } err = seen > -1e17 ? seen + (now - shownAt) / 1000 * s.v - guess(now) : 0; errAt = now; if (std::fabs(err) < 1e-4) err = 0; }
State Far::at(double now) {
    State o = s; if (!n) return o; double x = guess(now) + off(now); if (s.v >= -.05 && s.phase >= 1 && shown > -1e17) x = std::fmax(x, shown); shown = x; shownAt = now; o.pos = x; const double d = std::clamp((now - s.t) / 1000, 0.0, .25); o.v = s.v * (s.v + s.a * d) < 0 ? 0 : s.v + s.a * d; o.t = now;
    if (s.v > 2 && !(s.flags & F_SHIFTS)) o.rpm = s.rpm * std::clamp(1 + s.a / s.v * std::fmin(d, .1), .8, 1.2); return o; }

// ---- the evening ----------------------------------------------------------------------------------------------------
static void put(Out& o, const Result& r) { o.n8(u32(r.dnf) | u32(r.crash) << 1); o.n32(u32(r.rt)); o.n32(u32(r.et)); o.i16(r.trap * 50); }
static bool get(In& i, Result& r) { const u32 f = i.n8(); r.dnf = f & 1; r.crash = f & 2; r.rt = i.i32(); r.et = i.i32(); r.trap = i.i16() / 50.0; r.there = true; return i.ok && std::abs(int64_t(r.rt)) < 120000000 && r.et >= 0 && r.et < 600000000; }
// why: 1 no yes in time, 2 the lights never ran over there, 3 they stopped, 4 nobody knows, the connection is gone
double Duel::luck() { if (dice) return dice(); u32 r = 0; seal_random(reinterpret_cast<u8*>(&r), 4); return r / 4294967296.0; }
bool Duel::set(const Setup& s) { if (!meet.peer.isHost() || (lights != DARK && !judged) || !plain(s.text, 230)) return false; setup = s; ready[0] = ready[1] = false; Out o; o.n8(u32(s.pro) | u32(s.bracket) << 1); o.i32(s.finish * 1000); for (double x : {s.late[0], s.late[1], s.dial[0], s.dial[1]}) o.i32(x * 1e6); o.text(s.text, 230); meet.peer.post(M_SETUP, o.b); return true; }
void Duel::car(const Car& c) { if (!plain(c.text, 240)) return; mine = c; toldCar = true; ready[0] = false; Out o; o.i16(c.i); o.text(c.text, 240); meet.peer.post(M_CAR, o.b); }
void Duel::prepare(bool yes) { ready[0] = yes; Out o; o.n8(yes); meet.peer.post(M_READY, o.b); }
void Duel::event(int k, double a, double b) { Out o; o.n8(u32(k)); o.i32(a * 100); o.i32(b * 1000); if (lights == LIVE) meet.peer.post(M_EVENT, o.b); }
void Duel::more() { if (!judged) return; again[0] = true; Out o; o.n8(u32(id)); meet.peer.post(M_AGAIN, o.b); }
void Duel::away(bool g, double now) { if (g == iAway) return; iAway = g; if (g && lights == LIVE && !result[0].there) { Result r; r.dnf = true; r.rt = 0; finished(r); } meet.peer.post(g ? M_AWAY : M_BACK, {}); for (int i = 0; i < 3; ++i) meet.tick(now); }
void Duel::leave(double now) { meet.peer.post(M_BYE, {}); for (int i = 0; i < 4; ++i) meet.tick(now + i * 40); meet.leave(now); }

void Duel::begin(double now) { backAt = now; lights = DARK; amber = 0; proof = judged = false; result[0] = result[1] = {}; verdict = {}; again[0] = again[1] = false; far.clear(); orders.push_back({Order::RESET}); orders.push_back({Order::WAIT}); assumed = false; ++round; say(News::ROUND, round); }
// The lights that were set do not count, on either side: dark again. Who has not moved is staged still and gets new ones; who drives has to come back
void Duel::undo() { assumed = false; if (judged && verdict.winner == lane()) --score[0]; else if (judged && verdict.winner >= 0) --score[1]; judged = false; result[1] = {}; }
void Duel::off(u8 why) { if (lights == DARK) return; if (assumed) undo(); const bool ran = lights == LIVE; lights = DARK; proof = again[0] = again[1] = false; if (meet.peer.isHost()) { Out o; o.n8(u32(id)); o.n8(why); meet.peer.post(M_OFF, o.b); } result[0] = result[1] = {}; judged = false; if (ran) { backAt = clockNow; orders.push_back({Order::WAIT}); if (me.phase > 1) { orders.push_back({Order::RESET}); orders.push_back({Order::WAIT}); say(News::VOID, why); far.clear(); return; } } say(News::AGAIN_LIGHTS, why); }
void Duel::missed(double now) { if (lights != LIVE || result[0].there) return; clockNow = now; off(2); redoAt = now + 300; }      // the host tells the other one; of a guest the host sees it: no lights run in his states any more
void Duel::lit(double now) { lights = LIVE; proof = false; result[0] = result[1] = {}; judged = false; orders.push_back({Order::GREEN, meet.peer.local(green[lane()]), meet.peer.local(amber)}); say(News::LIGHTS, id, meet.peer.local(green[0]), meet.peer.local(green[1])); (void)now; }
void Duel::finished(const Result& r) { if (lights != LIVE || result[0].there) return; result[0] = r; result[0].there = true; Out o; o.n8(u32(id)); put(o, r); meet.peer.post(M_RESULT, o.b); judge(); }
void Duel::judge() { if (judged || !result[0].there || !result[1].there) return; judged = true; const int l = lane(); verdict = decide(result[l], result[1 - l], setup); if (verdict.winner >= 0) ++score[verdict.winner == l ? 0 : 1]; say(News::VERDICT, verdict.winner < 0 ? -1 : verdict.winner == l ? 0 : 1, verdict.margin / 1e6); }
void Duel::theirsIs(const Result& r) { if (result[1].there) return; result[1] = r; result[1].there = true; say(News::OTHER_RESULT); judge(); }

void Duel::take(const Msg& m, double now) {
    In i(m.body); const bool host = meet.peer.isHost(); const double c = meet.peer.common(now); switch (m.kind) {
        case M_SETUP: { if (host) return; Setup s; const u32 f = i.n8(); s.pro = f & 1; s.bracket = f & 2; s.finish = i.i32() / 1000.0; for (double* x : {&s.late[0], &s.late[1], &s.dial[0], &s.dial[1]}) *x = i.i32() / 1e6; s.text = i.text(230); if (!i.ok || !plain(s.text, 230) || !(s.finish >= 50 && s.finish <= 5000) || !(s.late[0] >= 0 && s.late[0] <= 30 && s.late[1] >= 0 && s.late[1] <= 30) || !(s.dial[0] >= 0 && s.dial[0] < 300 && s.dial[1] >= 0 && s.dial[1] < 300)) return; setup = s; ready[0] = ready[1] = false; say(News::SETUP); return; }
        case M_CAR: { Car q; q.i = i.i16(); q.text = i.text(240); if (!i.ok || !plain(q.text, 240)) return; theirs = q; heardCar = true; ready[1] = false; say(News::CAR); return; }
        case M_READY: ready[1] = i.n8() == 1 && i.ok; say(News::READY, ready[1]); return;
        case M_TREE: { if (host) return; const int k = int(i.n8()); double t[3]; for (double& x : t) x = i.n32() / 10.0; if (!i.ok || k < 1) return; const bool can = me.phase == 1 && (me.flags & F_STAGED) && !iAway && lights == DARK && c < t[0] - 100 && t[0] < c + 20000 && t[1] >= t[0] && t[2] >= t[0] && t[1] < t[0] + 40000 && t[2] < t[0] + 40000 && std::abs(t[1] - t[2]) < 31000; id = k; Out o; o.n8(u32(k)); o.n8(can); meet.peer.post(M_SURE, o.b); if (can) { amber = t[0]; green[0] = t[1]; green[1] = t[2]; lit(now); } return; }
        case M_SURE: { if (!host || int(i.n8()) != id || lights != ASKED) return; if (i.n8() == 1 && i.ok && c < amber - 100 && me.phase == 1 && (me.flags & F_STAGED) && !iAway) lit(now); else { off(1); redoAt = now + 300; } return; }
        case M_OFF: { if (host || int(i.n8()) != id) return; off(u8(i.n8())); return; }
        case M_EVENT: { const int k = int(i.n8()); const double a = i.i32() / 100.0, b = i.i32() / 1000.0; if (i.ok) say(News::OTHER_EVENT, k, a, b); return; }
        case M_RESULT: { const int k = int(i.n8()); Result r; if (!get(i, r) || k != id || lights != LIVE) return; proof = true; if (assumed) { undo(); cardAt = now + 2000; } theirsIs(r); return; }      // assumed: taken for lost, and now the time comes after all
        case M_AGAIN: if (int(i.n8()) == id && lights == LIVE && !again[1]) { again[1] = true; say(News::WANTS); } return;
        case M_AWAY: theirAway = true; say(News::AWAY); return; case M_BACK: theirAway = false; say(News::BACK); return;
        case M_ROAD: if (road.size() < 400) road.push_back(m.body); return;
        case M_BYE: say(News::LEFT); return;
        default: return; } }

void Duel::tick(double now) {
    clockNow = now; if (meet.place != TOGETHER) { was = false; return; } if (!was) { was = true; say(News::MET); if (meet.peer.isHost()) set(setup); }
    Msg m; while (meet.next(m, now)) take(m, now); Peer& p = meet.peer; const double c = p.common(now);
    if (p.has[0] && p.last[0].t != stateT) { stateT = p.last[0].t; far.take(p.last[0], c); const State& s = p.last[0];
        if (lights == LIVE) { if (s.tree == (id & 255)) proof = true; else if (s.round == (round & 255) && s.t > amber + 50 && (!result[1].there || assumed)) off(proof ? 3 : 2); } }      // its lights do not run, or run no more: then ours do not count either. This is what ends every case in which the last yes got lost
    if (ready[0] && ready[1] && !round) begin(now); if (again[0] && again[1] && now > cardAt) begin(now);      // a card that has just been put right is to be seen first
    if (round && lights == DARK && !judged && me.phase > 1 && now - backAt > 300) { backAt = now; orders.push_back({Order::RESET}); orders.push_back({Order::WAIT}); far.clear(); say(News::VOID, 5); }      // it had just left when its lights were taken away: the simulation is a little ahead of what we see
    const bool here = me.phase == 1 && (me.flags & F_STAGED), there = p.has[0] && now - p.lastAt[0] < 500 && p.last[0].phase == 1 && (p.last[0].flags & F_STAGED) && !p.last[0].tree; 
    if (p.isHost() && round && lights == DARK && here && there && !theirAway && !iAway && !judged && now > redoAt && p.waiting() < 20) {
        const double first = std::min(setup.late[0], setup.late[1]) * 1000, lamp = c + (1.1 + 1.3 * luck()) * 1000, g = lamp + (setup.pro ? 400 : 1500); id = id % 255 + 1; lights = ASKED; green[0] = g + setup.late[0] * 1000 - first; green[1] = g + setup.late[1] * 1000 - first; amber = lamp;
        Out o; o.n8(u32(id)); for (double t : {amber, green[0], green[1]}) o.n32(u32(std::llround(t * 10))); for (double* t : {&amber, &green[0], &green[1]}) *t = std::round(*t * 10) / 10; p.post(M_TREE, o.b); }
    if (p.isHost() && lights == ASKED && c > amber - 100) { off(1); redoAt = now + 300; }
    const double q = quiet(now); if (q > 10000 && !gone) { gone = true; if (lights == LIVE && !result[1].there) { if (proof) { Result r; r.dnf = true; assumed = true; theirsIs(r); } else off(4); } say(News::GONE); } if (gone && q < 1000) { gone = false; say(News::RETURNED); } if (gone && q > 60000 && !over) { over = true; say(News::LEFT); }
    p.still = lights != DARK || onRoad; p.fast = (round && !judged) || onRoad; if (fresh) { State s = me; s.t = c - (now - me.t); s.tree = lights == LIVE ? id & 255 : 0; s.round = round & 255; if (iAway) s.flags |= F_AWAY; p.own.assign(1, s); } }
}
