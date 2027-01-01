#include "play.hpp"
#include "../near.hpp"
#include "../seal_check.hpp"

namespace net {
std::string word(const std::string& t, const char* key) { const std::string k = std::string(key) + "="; for (size_t i = 0; i < t.size();) { const size_t j = std::min(t.find(';', i), t.size()); if (!t.compare(i, k.size(), k)) return t.substr(i + k.size(), j - i - k.size()); i = j + 1; } return ""; }
int number(const std::string& t, const char* key, int lo, int hi, int other) { const std::string w = word(t, key); if (w.empty() || w.size() > 7) return other; int v = 0; for (size_t i = w[0] == '-'; i < w.size(); ++i) { if (w[i] < '0' || w[i] > '9') return other; v = v * 10 + w[i] - '0'; } if (w[0] == '-') v = w.size() > 1 ? -v : other; return v < lo || v > hi ? other : v; }

bool Play::open(int port, int onlyHere) {
    if (net) return true; static const char* const wrong = seal_true(); if (wrong) return false;      // a seal that does not do what it should: then not at all
    auto n = std::make_unique<Net>(); if (!n->start(port, onlyHere)) return false; net = std::move(n); tel = Tel();
#ifdef __APPLE__
    if (!onlyHere) near = std::make_shared<Near>(*net);
#endif
    std::string all; for (const auto& q : host.names) all += q + ","; tel.names(all); x.assign(host.names.size(), 0); evs.clear(); lit = on1 = false; green = drift = driftMost = 0; moved = 0; other = {};
    before = host.onEvent; host.onEvent = [this](int k, double a, double b) { evs.push_back({k, a, b, host.now[size_t(ix("rt"))]}); if (before) before(k, a, b); }; return true; }
void Play::close() {
    if (!net) return; { std::lock_guard l(net->m); net->duel.leave(net->now()); } near.reset(); net->stop(); net.reset(); host.onEvent = std::move(before); before = nullptr; host.set(140, 0); host.live({}); lit = false; other = {}; }
void Play::fallen() { Result r; r.dnf = true; net->duel.finished(r); }      // with the lock held
bool Play::again() { if (!net) return false; std::lock_guard l(net->m); Duel& d = net->duel; if (net->meet.place != TOGETHER || !d.round || d.onRoad) return false; if (d.judged) { d.more(); return true; } if (d.lights != Duel::LIVE) return false; if (!d.result[0].there) fallen(); return true; }
void Play::behindTheLine() { if (!net) return; { std::lock_guard l(net->m); if (net->meet.place != TOGETHER || net->duel.onRoad || (net->duel.lights == Duel::LIVE && !net->duel.judged)) return; } host.set(140, 1); }
void Play::hide(bool away) { if (!net) return; std::lock_guard l(net->m); net->duel.away(away, net->now()); if (!away) net->meet.moved(); }

// The lights have been set for a moment of the clock, but the sound may have stumbled since, and the picture with it: as long as nothing is lit yet they are put right, by whoever sees them wrong for a while
void Play::watch(double at) {
    const double g = host.now[size_t(ix("green"))], ph = host.now[size_t(ix("phase"))]; if (!lit || !host.reached || ph != 1 || g < -8 || g > 0) { steady = 0; return; } drift = g * 1000 - (at - green); if (++steady < 4) return; driftMost = std::max(driftMost, std::fabs(drift)); if (std::fabs(drift) > 3 && g < -.45 && steady % 12 == 4) { host.lightsAt(green); ++moved; } }

void Play::frame(double at) {
    if (!net) return; const auto g = [&](const char* k) { return host.now[size_t(ix(k))]; }; audio::RivalLive live; live.on = true; live.phase = -1; todo.clear(); told.clear(); if (host.now.empty()) return; {
        std::lock_guard l(net->m); Duel& d = net->duel; shift = net->now() - audio::nowMs();      // two clocks: that of the net goes on while the phone sleeps, that of the sound does not
        clock = net->meet.peer.common(at + shift); for (size_t i = 0; i < x.size(); ++i) x[i] = float(host.now[i]); if (!d.onRoad) d.own(tel.state(x.data(), at + shift));
        for (const Ev& e : evs) if (tel.event(e.k, e.a, e.b, e.rt)) d.finished(tel.result()); else if (e.k == 10) d.event(e.k, e.a, e.b); evs.clear(); if (tel.look(x.data())) d.finished(tel.result());
        if (d.lights == Duel::LIVE && lit) { if (g("phase") >= 1) on1 = true; else if (on1 && !d.result[0].there) fallen(); }      // lifted out of the run by something else, another car or the garage: it is given up
        Order o; while (d.order(o)) todo.push_back(o); News w; while (d.told(w)) told.push_back(w);
        other.quiet = net->meet.place == TOGETHER ? d.quiet(net->now()) : 0; other.there = net->meet.place == TOGETHER && d.far.there(); if (other.there) { const State s = d.far.at(net->meet.peer.common(at + shift)); other.pos = s.pos; other.v = s.v; other.rpm = s.flags & F_RUNS ? s.rpm : 0; other.gas = s.gas; other.phase = s.phase; live = {true, at, s.pos, s.v, s.phase >= 1 && s.phase <= 3 ? s.a : 0, other.rpm, s.gas, s.phase}; } }
    watch(at); host.live(live);
    for (const Order& o : todo) switch (o.what) {
        case Order::RESET: lit = false; if (onReset) onReset(); else { host.reset(); host.quick(true); } if (!net) return; { std::lock_guard l(net->m); tel.clear(); } break;
        case Order::WAIT: lit = false; host.set(140, 1); tel.clear(); break; case Order::FREE: lit = false; host.set(140, 0); break;
        case Order::GREEN: if (audio::nowMs() > o.lamp - shift) { std::lock_guard l(net->m); net->duel.missed(net->now()); ++missed; break; }      /* a phone that stood still for a second: the simulation would take no green that is over, and the other one would drive alone */ tel.clear(); lit = true; on1 = false; steady = 0; green = o.at - shift; host.lightsAt(green); break; }
    if (onNews) for (const News& w : std::vector<News>(told)) { if (!net) return; onNews(w); } }
}
