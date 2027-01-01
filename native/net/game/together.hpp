// The one door through which an app gets playing together: together(shell) before the first Game. Without that call there is no Net_ in the game, and web/js/together.js does nothing.
#pragma once
#include "../../host/shell.hpp"
#include "play.hpp"
namespace net {
void together(host::Shell& s, const std::string& relay = ""); Play* playing();      // relay: name or name:port, given when the app is built; without it there is no "With a code" anywhere. playing: nullptr while nothing is open. On the game's thread
extern bool onlyHere; bool openHere(int port, int other);                  // for tests. onlyHere: Net_.open stays on 127.0.0.1. openHere: other 0 waits, otherwise knocks at that port
}
