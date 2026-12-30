// The whole game on one thread: what the app (app/ios) or the test program on the PC calls, once a picture and for every touch.
//   shell.* first (shell.hpp); then on a thread with at least 8 MB of stack: { Game g(size); while (...) g.picture(when it will be seen); }      a new start (another player): a new thread, a new Game
#pragma once
#include "shell.hpp"
#include "../pen/chip.hpp"
#include "../ui/src/dom.hpp"
#include <array>
namespace host {
struct Size { double W = 440, H = 956, dpr = 3, top = 0, right = 0, bottom = 0, left = 0; int angle = 0; bool reduce = false; bool operator==(const Size&) const = default; };      // points of the glass; angle: 0, 90, 270 as screen.orientation.angle
struct Took { double mail = 0, code = 0, page = 0, menu = 0, chip = 0, tidy = 0; bool painted = false; };      // ms of one picture: letters and timers, the game's own code, sizes and styles, painting the menus, handing over, giving memory back
struct Game {
  explicit Game(const Size& s); ~Game(); Game(const Game&) = delete;
  void picture(double at);                                                        // at: performance.now() of the moment it will be seen
  void size(const Size& s); void touch(const char* type, int id, double x, double y, const char* kind = "touch", double ago = 0 /* ms since the finger really did it */); void key(bool down, const std::string& key, const std::string& code, bool shift, bool again); void typed(const std::string& s);
  void hide(bool away); void tilt(double beta, double gamma); std::string ask(const std::string& code);      // ask: only for tests, a word of the list in game.cpp
  void tight(); void warm(int level);                                              // the phone runs short of memory: give back what can be made again. warm: 0 cool .. 3 critical
  Took took; double memory() const; std::string state();                          // state: one line for the log
  gfx::Texture* where = nullptr;                                                  // tests: into this picture instead of onto the glass
  struct In; In* in;
};
}
