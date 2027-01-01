// UNTESTED: written on the PC, no phone has run it. See near.hpp.
// Everything here happens on one serial queue. Net calls us with its lock held, so those doors only put something into the queue and never wait; from the queue we may take that lock, nobody who holds it waits for us.
// The devices' own link (AWDL, for two phones without a common Wi-Fi) disturbs the Wi-Fi of both, so it joins in only when two seconds have brought nobody.
#import <Foundation/Foundation.h>
#import <Network/Network.h>
#include "near.hpp"
#include <map>

namespace net {
static const char* const SERVICE = "_engineemu._udp";
struct Near::Core : std::enable_shared_from_this<Near::Core> {
    Net* net = nullptr; dispatch_queue_t q = dispatch_queue_create("near", DISPATCH_QUEUE_SERIAL); nw_listener_t listener = nil; nw_browser_t browser = nil; std::string name, own; bool searching = false, wide = false; int turn = 0, last = 0;
    struct Line { nw_connection_t c = nil; bool out = false; }; std::map<int, Line> lines; std::map<int, nw_endpoint_t> found;      // by the port of the address of family 9: a number of ours
    static nw_parameters_t ways(bool wide) { nw_parameters_t p = nw_parameters_create_secure_udp(NW_PARAMETERS_DISABLE_PROTOCOL, NW_PARAMETERS_DEFAULT_CONFIGURATION); nw_parameters_set_include_peer_to_peer(p, wide); nw_parameters_prohibit_interface_type(p, nw_interface_type_cellular); return p; }
    // the ip of such an address is made from who it is, so that "he may not knock again" holds for a new connection too
    static Addr address(int id, nw_endpoint_t e) { Addr a; a.family = 9; a.port = u16(id); std::string w; if (e) { if (nw_endpoint_get_type(e) == nw_endpoint_type_bonjour_service) { if (const char* s = nw_endpoint_get_bonjour_service_name(e)) w = s; } else if (const char* s = nw_endpoint_get_hostname(e)) w = s; } const size_t h[2] = {std::hash<std::string>()(w), std::hash<std::string>()(w + "#")}; std::memcpy(a.ip, h, sizeof h); return a; }
    int number() { do last = last % 60000 + 1; while (lines.count(last) || found.count(last)); return last; }

    // ---- packets
    void hear(int id, nw_connection_t c, Addr a) {
        std::weak_ptr<Core> w = weak_from_this(); nw_connection_receive_message(c, ^(dispatch_data_t d, nw_content_context_t, bool, nw_error_t e) {
            const auto s = w.lock(); if (!s || !s->net || !s->lines.count(id)) return; if (d) { const void* p = nullptr; size_t n = 0; dispatch_data_t whole = dispatch_data_create_map(d, &p, &n); if (p && n && n <= 2048) { std::lock_guard g(s->net->m); s->net->meet.take(a, static_cast<const u8*>(p), n, s->net->now()); } (void)whole; }
            if (!e) s->hear(id, c, a); }); }
    void begin(int id, nw_connection_t c, Addr a, bool out) {
        std::weak_ptr<Core> w = weak_from_this(); lines[id] = {c, out}; nw_connection_set_queue(c, q); nw_connection_set_state_changed_handler(c, ^(nw_connection_state_t st, nw_error_t) { const auto s = w.lock(); if (!s || !s->net) return; if (st == nw_connection_state_failed || st == nw_connection_state_cancelled) s->lines.erase(id); });
        nw_connection_start(c); hear(id, c, a); }      // a line that breaks for a moment stays; one that fails is made anew by the next packet to it, if we were the one who called
    void send(Addr a, Bytes b) {
        const int id = a.port; if (!lines.count(id)) { const auto f = found.find(id); if (f == found.end()) return; begin(id, nw_connection_create(f->second, ways(wide)), a, true); }
        dispatch_data_t d = dispatch_data_create(b.data(), b.size(), q, DISPATCH_DATA_DESTRUCTOR_DEFAULT); nw_connection_send(lines[id].c, d, NW_CONNECTION_DEFAULT_MESSAGE_CONTEXT, true, NW_CONNECTION_SEND_IDEMPOTENT_CONTENT); }

    // ---- being found
    void call(const std::string& n) {
        if (listener) { nw_listener_cancel(listener); listener = nil; } name = n; wide = false; if (n.empty()) { ++turn; own.clear(); return; } { char tail[8]; std::snprintf(tail, sizeof tail, "#%04x", unsigned(arc4random_uniform(65536))); own = n + tail; } shout(++turn);      // the four signs are only for us: two players with one name are two in the list, and we do not find ourselves
        std::weak_ptr<Core> w = weak_from_this(); const int t = turn;
        dispatch_after(dispatch_time(DISPATCH_TIME_NOW, 2 * NSEC_PER_SEC), q, ^{ const auto s = w.lock(); if (!s || !s->net || s->turn != t || s->name.empty() || !s->lines.empty()) return; s->wide = true; if (s->listener) nw_listener_cancel(s->listener); s->shout(t); }); }
    void shout(int) {
        listener = nw_listener_create(ways(wide)); if (!listener) return; nw_listener_set_queue(listener, q); nw_listener_set_advertise_descriptor(listener, nw_advertise_descriptor_create_bonjour_service(own.c_str(), SERVICE, nullptr)); std::weak_ptr<Core> w = weak_from_this();
        nw_listener_set_new_connection_handler(listener, ^(nw_connection_t c) { const auto s = w.lock(); if (!s || !s->net || s->lines.size() >= 8) { nw_connection_cancel(c); return; } const int id = s->number(); s->begin(id, c, address(id, nw_connection_copy_endpoint(c)), false); }); nw_listener_start(listener); }

    // ---- finding
    void search(bool on) {
        searching = on; ++turn; if (browser) { nw_browser_cancel(browser); browser = nil; } if (!on) return; found.clear(); wide = false; look(); std::weak_ptr<Core> w = weak_from_this(); const int t = turn;
        dispatch_after(dispatch_time(DISPATCH_TIME_NOW, 2 * NSEC_PER_SEC), q, ^{ const auto s = w.lock(); if (!s || !s->net || s->turn != t || !s->searching || !s->found.empty()) return; s->wide = true; if (s->browser) nw_browser_cancel(s->browser); s->look(); }); }
    void look() {
        browser = nw_browser_create(nw_browse_descriptor_create_bonjour_service(SERVICE, nullptr), ways(wide)); if (!browser) return; nw_browser_set_queue(browser, q); std::weak_ptr<Core> w = weak_from_this();
        nw_browser_set_browse_results_changed_handler(browser, ^(nw_browse_result_t before, nw_browse_result_t after, bool) { const auto s = w.lock(); if (!s || !s->net || !s->searching) return; if (before) s->forget(nw_browse_result_copy_endpoint(before)); if (after) s->meet(nw_browse_result_copy_endpoint(after)); }); 
        nw_browser_set_state_changed_handler(browser, ^(nw_browser_state_t st, nw_error_t e) { const auto s = w.lock(); if (!s || !s->net) return; const bool no = e && nw_error_get_error_domain(e) == nw_error_domain_dns && nw_error_get_error_code(e) == -65570; if (no || st == nw_browser_state_ready) { std::lock_guard g(s->net->m); s->net->barred = no; } });      // -65570, kDNSServiceErr_PolicyDenied: the player has said no to the local network
        nw_browser_start(browser); }
    static bool same(nw_endpoint_t a, nw_endpoint_t b) { const char *x = nw_endpoint_get_bonjour_service_name(a), *y = nw_endpoint_get_bonjour_service_name(b); return x && y && !std::strcmp(x, y); }
    void forget(nw_endpoint_t e) { for (auto i = found.begin(); i != found.end();) if (same(i->second, e) && !lines.count(i->first)) { const int id = i->first; i = found.erase(i); std::lock_guard g(net->m); std::erase_if(net->open, [&](const Net::Open& o) { return o.at.family == 9 && o.at.port == id; }); } else ++i; }
    void meet(nw_endpoint_t e) { for (auto& f : found) if (same(f.second, e)) return; if (found.size() >= 20) return; const char* n = nw_endpoint_get_bonjour_service_name(e); std::string who = n ? n : ""; if (!own.empty() && !who.compare(0, own.size(), own)) return; if (const size_t k = who.rfind('#'); k != std::string::npos) who.resize(k); const int id = number(); found[id] = e; std::lock_guard g(net->m); net->open.push_back({clean(who), address(id, e), net->now()}); }
    void end() { net = nullptr; ++turn; if (listener) nw_listener_cancel(listener); if (browser) nw_browser_cancel(browser); for (auto& l : lines) nw_connection_cancel(l.second.c); lines.clear(); found.clear(); listener = nil; browser = nil; }
};
Near::Near(Net& n) : core(std::make_shared<Core>()) {
    core->net = &n; auto s = core; std::lock_guard g(n.m); n.near = [s](const Addr& a, const Bytes& b) { const Addr to = a; const Bytes l = b; dispatch_async(s->q, ^{ if (s->net) s->send(to, l); }); }; n.calling = [s](const std::string& w) { const std::string k = w; dispatch_async(s->q, ^{ if (s->net) s->call(k); }); }; n.listening = [s](bool on) { dispatch_async(s->q, ^{ if (s->net) s->search(on); }); }; }
Near::~Near() { { std::lock_guard g(core->net->m); Net& n = *core->net; n.near = nullptr; n.calling = nullptr; n.listening = nullptr; } auto s = core; dispatch_sync(s->q, ^{ s->end(); }); }
}
