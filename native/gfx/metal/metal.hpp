// The backend on Metal, for the iPhone (iOS 17 and later). NOT YET COMPILED OR RUN: written on a PC without a Mac.
// Needs a library with flat.metal and shaders/*.metal. Build metal.mm with -fobjc-arc; frameworks Metal, QuartzCore, Foundation.
#pragma once
#include "../gfx.hpp"
#include <functional>
namespace gfx {
struct MetalWish {
  void* layer = nullptr;        // CAMetalLayer*, may be null (tests without a screen). Its pixelFormat becomes BGRA8Unorm; drawableSize and colorspace are the owner's business
  void* library = nullptr;      // id<MTLLibrary>, null: the default library of the app
  int aniso = 8;                // at most; weaker phones: less
  bool clock = true;            // measure every pass (Stats and times); costs little
};
struct MetalTimes { double waitChip = 0, waitScreen = 0; uint64_t late = 0; };      // of the last frame, ms: waiting for a frame under way to end; for the system to give a picture to draw into. late: how often it gave none
std::unique_ptr<Device> makeMetal(const MetalWish&);                                 // null: no Metal, or no shaders
MetalTimes metalTimes(Device*);
// told from a thread of the system when a frame really appeared on the glass (0: never did)
void onGlass(Device*, std::function<void(uint64_t frame, double seconds)>);
// The next pictures appear not before this moment (clock of CACurrentMediaTime); 0: as soon as they are done
void showAt(Device*, double seconds);
// Every pipeline used so far as text, to be kept in a file; hand it over at the next start, after GL::warm() and Flat::make(), and they are made in the background instead of in the middle of a drive
std::string pipelines(Device*); void warmPipelines(Device*, std::string_view);
}
