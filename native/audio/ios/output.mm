// UNTESTED: written on a PC, never compiled against Apple's headers nor heard. Needs ARC, AVFAudio (AVFoundation) and AudioToolbox.
#import <AVFAudio/AVFAudio.h>
#import <AudioToolbox/AudioToolbox.h>
#include "output.hpp"
#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstring>
#include <string>
#include <mach/mach_time.h>
#include <mutex>
#include <os/log.h>

namespace audio {
namespace {
constexpr double RATE = 48000; constexpr UInt32 MOST = 4096;                                // with the screen locked iOS asks for 4096 at once
struct Remote final : Output {
    AudioUnit unit = nullptr; Pull pull = nullptr; void* who = nullptr; int want; bool running = false; double toMs = 1; NSMutableArray* watching = [NSMutableArray new];
    // what the session says of itself. Every one of these questions goes to the phone's sound service, and when that is busy with Bluetooth it answers only after 200 to 300 ms: three times the picture stood still for it (log wxk0p76np, 30 December). So they are asked beside the game; the game reads the last answer
    dispatch_queue_t beside = dispatch_queue_create("sound questions", DISPATCH_QUEUE_SERIAL); mutable std::atomic<bool> asking{false}; std::atomic<double> late{0}; std::atomic<int> size{0}; mutable std::mutex gate; std::string way;
    void look() { AVAudioSession* s = AVAudioSession.sharedInstance; late = s.outputLatency * 1000; size = int(s.IOBufferDuration * s.sampleRate + .5); std::string o; for (AVAudioSessionPortDescription* p in s.currentRoute.outputs) { if (!o.empty()) o += "+"; o += p.portType.UTF8String; } char b[32]; snprintf(b, sizeof b, " %.0f Hz", s.sampleRate); o += b; std::lock_guard g(gate); way = o; }      // the kind of output only, never the name of somebody's headphones
    void lookBeside(std::string then = "") { if (then.empty() && asking.exchange(true)) return; Remote* me = this; dispatch_async(beside, ^{ @autoreleasepool { const double was = me->late; me->look(); me->asking = false; const std::string what = !then.empty() ? then : std::fabs(me->late - was) > 5 ? "route 0" : ""; if (!what.empty()) dispatch_async(dispatch_get_main_queue(), ^{ me->tell(what.c_str()); }); } }); }
    explicit Remote(int frames) : want(frames) {
        mach_timebase_info_data_t t; mach_timebase_info(&t); toMs = double(t.numer) / double(t.denom) / 1e6;      // mach_absolute_time in ns is CLOCK_UPTIME_RAW: the clock of nowMs() and of CADisplayLink
        NSNotificationCenter* c = NSNotificationCenter.defaultCenter; AVAudioSession* s = AVAudioSession.sharedInstance; auto on = [&](NSNotificationName name, void (^f)(NSNotification*)) { [watching addObject:[c addObserverForName:name object:s queue:NSOperationQueue.mainQueue usingBlock:f]]; };
        on(AVAudioSessionInterruptionNotification, ^(NSNotification* n) {
            const auto kind = AVAudioSessionInterruptionType([n.userInfo[AVAudioSessionInterruptionTypeKey] unsignedIntegerValue]);
            if (kind == AVAudioSessionInterruptionTypeBegan) { halt(); tell("interrupted"); } else tell("back"); });
        on(AVAudioSessionRouteChangeNotification, ^(NSNotification* n) { char b[64]; snprintf(b, sizeof b, "route %lu", static_cast<unsigned long>([n.userInfo[AVAudioSessionRouteChangeReasonKey] unsignedIntegerValue])); lookBeside(b); });
        on(AVAudioSessionMediaServicesWereResetNotification, ^(NSNotification*) { drop(); tell("reset"); });      // everything we had is dead: a new unit is made at the next start
    }
    ~Remote() override { for (id o in watching) [NSNotificationCenter.defaultCenter removeObserver:o]; dispatch_sync(beside, ^{}); drop(); }
    void tell(const char* what) { if (onChange) onChange(what); }
    static bool good(OSStatus e, const char* what) { if (e != noErr) os_log_error(OS_LOG_DEFAULT, "sound: %{public}s failed: %d", what, int(e)); return e == noErr; }
    // the callback: no Objective-C, no lock, no memory
    static OSStatus render(void* self, AudioUnitRenderActionFlags*, const AudioTimeStamp* at, UInt32, UInt32 frames, AudioBufferList* io) {
        auto& r = *static_cast<Remote*>(self); if (!io || io->mNumberBuffers < 2) return noErr; auto* l = static_cast<float*>(io->mBuffers[0].mData); auto* q = static_cast<float*>(io->mBuffers[1].mData); if (!l || !q) return noErr;
        const double when = (at->mFlags & kAudioTimeStampHostTimeValid) ? double(at->mHostTime) * r.toMs : 0; r.pull(r.who, l, q, int(frames), when); return noErr; }
    bool make() {
        if (unit) return true; AudioComponentDescription d{}; d.componentType = kAudioUnitType_Output; d.componentSubType = kAudioUnitSubType_RemoteIO; d.componentManufacturer = kAudioUnitManufacturer_Apple; AudioComponent c = AudioComponentFindNext(nullptr, &d); if (!c || !good(AudioComponentInstanceNew(c, &unit), "new unit")) { unit = nullptr; return false; }
        AudioStreamBasicDescription f{}; f.mSampleRate = RATE; f.mFormatID = kAudioFormatLinearPCM; f.mFormatFlags = kAudioFormatFlagsNativeFloatPacked | kAudioFormatFlagIsNonInterleaved; f.mFramesPerPacket = 1; f.mChannelsPerFrame = 2; f.mBitsPerChannel = 32; f.mBytesPerFrame = f.mBytesPerPacket = 4; UInt32 most = MOST; AURenderCallbackStruct cb{&Remote::render, this};
        const bool ok = good(AudioUnitSetProperty(unit, kAudioUnitProperty_StreamFormat, kAudioUnitScope_Input, 0, &f, sizeof f), "format") && good(AudioUnitSetProperty(unit, kAudioUnitProperty_MaximumFramesPerSlice, kAudioUnitScope_Global, 0, &most, sizeof most), "slice") && good(AudioUnitSetProperty(unit, kAudioUnitProperty_SetRenderCallback, kAudioUnitScope_Input, 0, &cb, sizeof cb), "callback") && good(AudioUnitInitialize(unit), "initialize"); if (!ok) drop(); return ok; }
    void halt() { if (unit && running) AudioOutputUnitStop(unit); running = false; }
    void drop() { halt(); if (unit) { AudioUnitUninitialize(unit); AudioComponentInstanceDispose(unit); unit = nullptr; } }
    bool start(Pull p, void* w) override {
        if (running) { lookBeside(); return true; } pull = p; who = w; AVAudioSession* s = AVAudioSession.sharedInstance; NSError* e = nil;
        if (![s setCategory:AVAudioSessionCategoryPlayback mode:AVAudioSessionModeDefault options:0 error:&e]) os_log_error(OS_LOG_DEFAULT, "sound: category: %{public}@", e); [s setPreferredSampleRate:RATE error:nil]; [s setPreferredIOBufferDuration:want / RATE error:nil];
        if (![s setActive:YES error:&e]) { os_log_error(OS_LOG_DEFAULT, "sound: not active: %{public}@", e); return false; } if (!make()) return false; if (!good(AudioOutputUnitStart(unit), "start")) { drop(); return false; } running = true; look(); return true; }
    void stop() override { halt(); [AVAudioSession.sharedInstance setActive:NO withOptions:AVAudioSessionSetActiveOptionNotifyOthersOnDeactivation error:nil]; }
    double latency() const override { return late; }
    int frames() const override { return size; }
    std::string route() const override { std::lock_guard g(gate); return way; }
};
}
std::unique_ptr<Output> makeOutput(int frames) { return std::make_unique<Remote>(frames); }
}
