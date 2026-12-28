// A second engine for the dyno (web/js/dyno.worker.js): core/sim.cpp once more, all of it in a room of its own, so a pull never disturbs the sound.
#include <algorithm>
#include <array>
#include <atomic>
#include <chrono>
#include <cstdio>
#include <filesystem>
#include <mutex>
#include <thread>
#include <cmath>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <functional>
#include <map>
#include <memory>
#include <numeric>
#include <random>
#include <string>
#include <string_view>
#include <utility>
#include <vector>
#define fo_bench dyno_bench
#define fo_cal dyno_cal
#define fo_chute dyno_chute
#define fo_clip dyno_clip
#define fo_crank dyno_crank
#define fo_cruise dyno_cruise
#define fo_events dyno_events
#define fo_events_clear dyno_events_clear
#define fo_fuel dyno_fuel
#define fo_gear dyno_gear
#define fo_honk dyno_honk
#define fo_hush dyno_hush
#define fo_info dyno_info
#define fo_init dyno_init
#define fo_load dyno_load
#define fo_names dyno_names
#define fo_near dyno_near
#define fo_opt dyno_opt
#define fo_pass dyno_pass
#define fo_pedals dyno_pedals
#define fo_power dyno_power
#define fo_quick dyno_quick
#define fo_rebuild dyno_rebuild
#define fo_refuel dyno_refuel
#define fo_render dyno_render
#define fo_reset dyno_reset
#define fo_rival dyno_rival
#define fo_rival_now dyno_rival_now
#define fo_road dyno_road
#define fo_say dyno_say
#define fo_seed dyno_seed
#define fo_set dyno_set
#define fo_sheet dyno_sheet
#define fo_shift dyno_shift
#define fo_sky dyno_sky
#define fo_swap dyno_swap
#define fo_tel dyno_tel
#define fo_thunder dyno_thunder
#define fo_torque dyno_torque
#define fo_trace dyno_trace
#define fo_trim dyno_trim
#define fo_tune dyno_tune
#define fo_tunnel dyno_tunnel
#define fo_tyres dyno_tyres
#define CORE dyno
namespace dyno {
#include "../../core/sim.cpp"
}
