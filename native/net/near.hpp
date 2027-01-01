// UNTESTED until two iPhones have run it. Finding each other and driving without a server on the iPhone: Bonjour and Network.framework. After it has been made, Net::call and Net::listen go through it, and whoever is found stands in Net::open as an address of family 9.
#pragma once
#include "udp.hpp"
#include <memory>
namespace net {
class Near { public: explicit Near(Net& n); ~Near(); Near(const Near&) = delete; struct Core; private: std::shared_ptr<Core> core; };      // to be made after Net::start and to go before Net::stop, without the lock of Net. Needs NSBonjourServices and NSLocalNetworkUsageDescription (work/together.md, part 8)
}
