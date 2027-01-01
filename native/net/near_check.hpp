// Only for the start test on the build machine (probe order "near"): two phones inside one program find each other through Bonjour, agree on a race and swap messages through the real near.mm and CryptoKit. One line comes back: "all is well", or where it stopped.
#pragma once
#include "near.hpp"
#include "seal_check.hpp"
#include <cstdio>
namespace net {
inline std::string nearCheck() {
    if (const char* w = seal_true()) return std::string("FAULT seal: ") + w; Net a, b; if (!a.start() || !b.start()) return "FAULT no sockets"; auto na = std::make_unique<Near>(a), nb = std::make_unique<Near>(b); std::string o = "the seal is right"; char t[80];
    const auto wait = [&](const char* w, double most, auto f) { const double t0 = a.now(); while (a.now() - t0 < most) { if (f()) { std::snprintf(t, sizeof t, ", %s after %.0f ms", w, a.now() - t0); o += t; return true; } std::this_thread::sleep_for(std::chrono::milliseconds(5)); } bool barred; { std::lock_guard l(b.m); barred = b.barred; } o = std::string("FAULT not ") + w + (barred ? " (the system does not allow the local network)" : "") + ": " + o; return false; };
    const auto at = [](Net& n) { std::lock_guard l(n.m); return n.meet.place; }; bool ok = false; { std::lock_guard l(a.m); a.meet.name = "Anna"; a.meet.hostNear(a.now()); } { std::lock_guard l(b.m); b.meet.name = "Bert"; } a.call("Anna"); b.listen(true);
    if (wait("found", 15000, [&] { std::lock_guard l(b.m); return !b.open.empty(); })) { std::string who; { std::lock_guard l(b.m); who = b.open[0].name; b.meet.joinNear(b.open[0].at, b.now()); } o += " (" + who + ")";
        if (wait("asked", 8000, [&] { return at(a) == VISITED; })) { { std::lock_guard l(a.m); o += " by " + a.meet.theirName; a.meet.answer(true, a.now()); } if (wait("together", 5000, [&] { return at(a) == TOGETHER && at(b) == TOGETHER; })) { { std::lock_guard l(a.m); Setup s; s.finish = 201.168; s.text = "site=home"; a.duel.set(s); } a.call(""); b.listen(false);
            if (wait("told", 5000, [&] { std::lock_guard l(b.m); return b.duel.setup.text == "site=home"; })) { std::this_thread::sleep_for(std::chrono::seconds(3)); double q = 0; { std::lock_guard l(b.m); q = b.duel.quiet(b.now()); } ok = q < 500; std::snprintf(t, sizeof t, ", 3 s later the last word is %.0f ms old", q); o += t; } } } }
    na.reset(); nb.reset(); a.stop(); b.stop(); return (ok ? "all is well: " : o.starts_with("FAULT") ? "" : "FAULT: ") + o; }
}
