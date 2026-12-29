// What this test version writes down about itself (rule 421), on the phone first, then sent to the maker's own server. A build without that address (LOG_HOST) writes nothing.
//   Lines as web/js/report.js makes them: {"k":kind,"t":ms since 1970,"d":{...}}. core/log/read.mjs shows them.
//   native   every 5 s: pictures on the glass, what each part took (middle, one in twenty, most), waiting for chip and screen, the chip pass by pass, memory of every kind, threads, sound
//   memory   every 30 s: the heaps, the largest textures and sheets; tight: it ran short and was given back
//   slow     the pictures of these 5 s that came late, each with all its numbers
//   phone    heat, battery, memory of the whole phone; hang: nothing moved for a second and a half, with the place in the game's code; lastrun: how the run before ended; crash: where; ios: what iOS itself says of it
#pragma once
#include <cstdint>
#include <string>
#include <vector>
namespace app {
struct Pic { uint64_t nr = 0; float mail = 0, code = 0, page = 0, menu = 0, chip = 0, tidy = 0, whole = 0, late = 0, waitChip = 0, waitScreen = 0, gpu = 0, up = 0, touch = 99; uint32_t draws = 0, corners = 0, passes = 0, loads = 0, made = 0; bool painted = false, even = false; };      // ms; late: after the call of the screen; up: MB sent to the chip; touch: seconds since a finger was on the glass; made: pipelines; even: shown one refresh later on purpose
struct Held { double game = 0, tex = 0, buf = 0, target = 0, staging = 0; uint64_t rounds = 0; double worst = 0; };      // MB
struct PassMs { const char* name; double ms; };
void logStart();                                             // main thread, first of all: also reads how the run before ended
void line(const char* kind, const std::string& json);        // any thread. json: what stands behind "d"
void lines(const std::string& sid, const std::string& text); // from the game itself
void words(int level, const std::string& s);                 // the console of the game
std::string quoted(std::string_view s);
void gameThread();                                           // called on it: crashes and hangs are looked at there
void picture(const Pic& p, const std::vector<PassMs>& chip, const Held& h);      // game's thread, after every picture
void onGlass(uint64_t nr, double seconds);                   // any thread
void place(const std::string& s);                            // where the player is: stands in the notes of a run that ended suddenly
void playing(bool on);                                       // away: nothing is a hang
double footprint(); double freeLeft();                       // MB: what iOS counts for us; what we may still take
extern std::string (*soundState)();
}
