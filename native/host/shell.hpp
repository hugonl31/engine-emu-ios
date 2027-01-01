// What the game gets from the app round it (app/ios, or the test program on the PC). Everything is called on the game's thread; what comes back later is brought there with later().
#pragma once
#include "bind.hpp"
#include "../audio/engine.hpp"
#include "../gfx/flat.hpp"
#include <functional>
#include <string>
namespace host {
struct Request { std::string url, method = "GET", body, type; };
struct PadState { bool on = false; std::string id; double at = 0; float axes[4] = {}, buttons[17] = {}; bool motors = false; };
struct Shell {
  std::string web, store, agent = "EngineEMU";                                    // web: the folder with data, station, voice; store: the file with career and settings
  gfx::Device* dev = nullptr; std::function<void()> soundAnew;      /* a game has ended: its sound with all its wires goes too, and host points to a new one */ audio::Host* host = nullptr; audio::Output* out = nullptr;
  std::function<void(const Request&, std::function<void(int status, std::string body)>)> net;                                  // status 0: nobody answered
  std::function<void(int level, const std::string&)> say;                         // console: 0 log, 1 warning, 2 error
  std::function<void(const std::string& sid, const std::string& lines)> report;   // the lines of report.js
  std::function<void(double strong, double weak)> rumble; std::function<void(double ms)> buzz; std::function<void(bool)> awake;
  std::function<void(const std::string& name, const std::string& data)> share; std::function<void(std::function<void(std::string)>)> open; std::function<double(const std::string& zone, double ms)> hourIn;      // hour of the day there
  std::function<void()> together; std::function<void(bool)> away;                 // two phones (native/net/game): nobody sets these unless the app was built with it. away: before the sound stops, and after it comes back
  std::function<void(bool)> tilt; std::function<void()> again;                    // tilt: somebody wants to know how the phone is held; again: location.reload()
  std::function<void(const std::string& path)> show; std::function<void(bool on, const std::string& text)> keyboard; std::string version;             // show: a text of the app, such as the licences; keyboard: somebody wants to type, text: what stands there; version: at the foot of the settings
};
extern Shell shell;
PadState& pad(); void later(std::function<void()> f);                            // later: from any thread to the game's thread
bool pump();                                                                     // what later() brought; true if there was something
void saveStore(bool now); void beat(double at);                                  // beat: once per picture, calls requestAnimationFrame. at: when it will be seen, performance.now()
double sinceStart();                                                             // performance.now()
struct Kept { Value v; uint32_t life; explicit Kept(Value q); ~Kept(); bool here() const;      /* false: the game that asked is gone, another one runs (rule 437): then nobody may touch v */ Kept(const Kept&) = delete; }; using Keep = std::shared_ptr<Kept>; inline Keep hold(Value v) { return std::make_shared<Kept>(v); }      // a value that waits for something outside
extern const char FILE_TAG; struct File : Thing { std::string name; explicit File(std::string n) : name(std::move(n)) { tag = &FILE_TAG; } }; File* fileOf(Value v);      // a recording: stays on the disk, only its name goes round
}
