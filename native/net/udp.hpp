// The sockets of the PC and the iPhone, on one thread of their own. Nothing of this exists before start().
#pragma once
#include "duel.hpp"
#include <atomic>
#include <mutex>
#include <thread>

namespace net {
class Net {
public:
    Net() : duel(meet) { meet.out = [this](const Addr& a, const Bytes& b) { send(a, b); }; } ~Net() { stop(); } Net(const Net&) = delete;
    bool start(int port = 0, int onlyHere = 0); void stop();      // onlyHere: for tests, 1 is 127.0.0.1, 2 is 127.0.0.2
    void relay(const std::string& name, int port);      // looked up on a thread of its own; meet waits for it
    std::mutex m; Meet meet; Duel duel;      // to be used with the lock held, from any thread
    double now() const;      // ms
    void call(const std::string& name); void listen(bool on);      // the PC's own way of finding each other at home: call: say every second that a race is open here, "" no more. iPhones use near.mm
    struct Open { std::string name; Addr at; double seen; }; std::vector<Open> open; bool barred = false;      /* barred: iOS does not let us look round in this network */
    std::function<void(const Addr&, const Bytes&)> near; std::function<void(const std::string&)> calling; std::function<void(bool)> listening;      // near.mm: packets for family 9 go there, and it calls and listens instead of us. All three are called with the lock held
    std::function<bool(const Addr&, const Bytes&)> line;      // for tests: a bad line; true: taken care of
    void out(const Addr& a, const Bytes& b); std::function<double(double)> skew; int port() const { return here; }
private:
    int fd = -1, ear = -1, here = 0; bool six = false, local = false; std::atomic<bool> going{false}; std::thread th, dns; std::string calls; double calledAt = -1e18; void run(); void send(const Addr& a, const Bytes& b);
};
constexpr int CALLS = 7756;      // where calls are heard
}
