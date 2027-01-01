#include "udp.hpp"
#include <algorithm>
#include <arpa/inet.h>
#include <chrono>
#include <fcntl.h>
#include <ifaddrs.h>
#include <net/if.h>
#include <netdb.h>
#include <netinet/in.h>
#include <poll.h>
#include <sys/socket.h>
#include <unistd.h>

namespace net {
static Addr from(const sockaddr_storage& s) {
    Addr a; if (s.ss_family == AF_INET) { auto& q = reinterpret_cast<const sockaddr_in&>(s); a.family = 4; a.port = ntohs(q.sin_port); std::memcpy(a.ip, &q.sin_addr, 4); }
    else if (s.ss_family == AF_INET6) { auto& q = reinterpret_cast<const sockaddr_in6&>(s); a.port = ntohs(q.sin6_port); if (IN6_IS_ADDR_V4MAPPED(&q.sin6_addr)) { a.family = 4; std::memcpy(a.ip, reinterpret_cast<const u8*>(&q.sin6_addr) + 12, 4); } else { a.family = 6; std::memcpy(a.ip, &q.sin6_addr, 16); } } return a; }
static socklen_t to(const Addr& a, bool six, sockaddr_storage& s) {
    std::memset(&s, 0, sizeof s); if (!six) { if (a.family != 4) return 0; auto& q = reinterpret_cast<sockaddr_in&>(s); q.sin_family = AF_INET; q.sin_port = htons(a.port); std::memcpy(&q.sin_addr, a.ip, 4); return sizeof q; }
    auto& q = reinterpret_cast<sockaddr_in6&>(s); q.sin6_family = AF_INET6; q.sin6_port = htons(a.port); u8* p = reinterpret_cast<u8*>(&q.sin6_addr); if (a.family == 4) { p[10] = p[11] = 0xFF; std::memcpy(p + 12, a.ip, 4); } else if (a.family == 6) std::memcpy(p, a.ip, 16); else return 0; return sizeof q; }
double Net::now() const { const double t = std::chrono::duration<double, std::milli>(std::chrono::steady_clock::now().time_since_epoch()).count(); return skew ? skew(t) : t; }

bool Net::start(int port, int onlyHere) {
    if (going) return true; local = onlyHere; meet.loopback = onlyHere; const int one = 1, none = 0; if (!onlyHere) { fd = socket(AF_INET6, SOCK_DGRAM, 0); six = fd >= 0; if (six) setsockopt(fd, IPPROTO_IPV6, IPV6_V6ONLY, &none, sizeof none); } if (fd < 0) { fd = socket(AF_INET, SOCK_DGRAM, 0); six = false; } if (fd < 0) return false;
    sockaddr_storage s{}; Addr a; a.family = six ? 6 : 4; a.port = u16(port); if (onlyHere) { a.ip[0] = 127; a.ip[3] = u8(onlyHere); } socklen_t n = to(a, six, s); if (bind(fd, reinterpret_cast<sockaddr*>(&s), n) != 0) { close(fd); fd = -1; return false; } n = sizeof s; getsockname(fd, reinterpret_cast<sockaddr*>(&s), &n); here = from(s).port; setsockopt(fd, SOL_SOCKET, SO_BROADCAST, &one, sizeof one); fcntl(fd, F_SETFL, fcntl(fd, F_GETFL) | O_NONBLOCK);
    meet.lan.clear(); if (onlyHere) { a.port = u16(here); meet.lan.push_back(a); } else if (ifaddrs* l = nullptr; getifaddrs(&l) == 0) { for (auto* i = l; i; i = i->ifa_next) if (i->ifa_addr && (i->ifa_flags & IFF_UP) && i->ifa_addr->sa_family == AF_INET) { sockaddr_storage q{}; std::memcpy(&q, i->ifa_addr, sizeof(sockaddr_in)); Addr x = from(q); x.port = u16(here); if (x.home() && meet.lan.size() < 4) meet.lan.push_back(x); } freeifaddrs(l); }
    going = true; th = std::thread([this] { run(); }); return true; }
void Net::stop() { going = false; if (th.joinable()) th.join(); if (dns.joinable()) dns.join(); for (int* f : {&fd, &ear}) if (*f >= 0) { close(*f); *f = -1; } }
void Net::relay(const std::string& name, int port) {
    if (dns.joinable()) dns.join(); dns = std::thread([this, name, port] { addrinfo want{}, *l = nullptr; want.ai_socktype = SOCK_DGRAM; want.ai_family = AF_UNSPEC; want.ai_flags = AI_ADDRCONFIG; const std::string p = std::to_string(port); std::vector<Addr> v; if (getaddrinfo(name.c_str(), p.c_str(), &want, &l) == 0) { for (auto* i = l; i && v.size() < 6; i = i->ai_next) { sockaddr_storage s{}; std::memcpy(&s, i->ai_addr, std::min<size_t>(sizeof s, i->ai_addrlen)); const Addr a = from(s); if (a.family) v.push_back(a); } freeaddrinfo(l); } std::lock_guard g(m); meet.relays = v; }); }      // on a network with IPv6 only the system itself makes an address out of the name that leads there

void Net::out(const Addr& a, const Bytes& b) { if (a.family == 9) { if (near) near(a, b); return; } sockaddr_storage s; if (const socklen_t n = to(a, six, s); n && fd >= 0) (void)!sendto(fd, b.data(), b.size(), 0, reinterpret_cast<sockaddr*>(&s), n); }
void Net::send(const Addr& a, const Bytes& b) { if (line && line(a, b)) return; out(a, b); }
void Net::call(const std::string& n) { std::lock_guard g(m); if (calling) calling(n); else calls = n; }
void Net::listen(bool on) {
    std::lock_guard g(m); if (listening) { listening(on); if (!on) open.clear(); return; } if (!on) { if (ear >= 0) close(ear); ear = -1; open.clear(); return; } if (ear >= 0) return; ear = socket(AF_INET, SOCK_DGRAM, 0); if (ear < 0) return; const int one = 1; setsockopt(ear, SOL_SOCKET, SO_REUSEADDR, &one, sizeof one); sockaddr_in s{}; s.sin_family = AF_INET; s.sin_port = htons(CALLS); s.sin_addr.s_addr = htonl(local ? 0x7FFFFFFF : INADDR_ANY); if (bind(ear, reinterpret_cast<sockaddr*>(&s), sizeof s) != 0) { close(ear); ear = -1; return; } fcntl(ear, F_SETFL, fcntl(ear, F_GETFL) | O_NONBLOCK); }

void Net::run() {
    u8 buf[2048]; while (going) {
        int e; { std::lock_guard g(m); e = ear; } pollfd p[2] = {{fd, POLLIN, 0}, {e, POLLIN, 0}}; poll(p, e >= 0 ? 2 : 1, 4); std::lock_guard g(m); const double t = now();
        for (int f : {fd, ear}) for (int k = 0; f >= 0 && k < 200; ++k) { sockaddr_storage s{}; socklen_t n = sizeof s; const ssize_t r = recvfrom(f, buf, sizeof buf, 0, reinterpret_cast<sockaddr*>(&s), &n); if (r < 0) break; const Addr a = from(s); if (f == fd) { meet.take(a, buf, size_t(r), t); continue; }
            if (r < 8 || r > 60 || std::memcmp(buf, "EEA\1", 4)) continue; Addr o = a; o.port = u16(buf[4] | buf[5] << 8); if (o.port == here && (local || std::find(meet.lan.begin(), meet.lan.end(), o) != meet.lan.end())) continue;      /* our own call */ std::string who; for (ssize_t q = 6; q < r; ++q) who += char(buf[q]); who = clean(who); auto it = std::find_if(open.begin(), open.end(), [&](const Open& x) { return x.at == o; }); if (it != open.end()) { it->seen = t; it->name = who; } else if (open.size() < 20) open.push_back({who, o, t}); }
        std::erase_if(open, [&](const Open& x) { return x.at.family != 9 && t - x.seen > 4000; });
        if (!calls.empty() && t - calledAt > 1000) { calledAt = t; Out o; o.raw("EEA\1", 4); o.n16(u32(here)); o.raw(calls.data(), std::min<size_t>(calls.size(), 40)); Addr a; a.family = 4; a.port = CALLS; std::memset(a.ip, 255, 4); if (local) a.ip[0] = 127;      /* 127.255.255.255: every program of this machine hears it, nobody else */ out(a, o.b); }
        duel.tick(t); meet.tick(t); } }
}
