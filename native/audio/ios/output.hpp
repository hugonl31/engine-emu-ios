// The loudspeaker of the iPhone: an audio unit (RemoteIO), 48 kHz, small buffers. UNTESTED: written on a PC, never compiled against Apple's headers nor heard.
// Category "playback", as the web version asked for with navigator.audioSession.type = 'playback': it sounds with the silent switch on, and other apps' music stops.
#pragma once
#include "../engine.hpp"
#include <memory>

namespace audio {
std::unique_ptr<Output> makeOutput(int frames = 256);      // frames: the buffer asked for; iOS gives what it likes (health().frames). Create and use it on the main thread; onChange comes there
}
