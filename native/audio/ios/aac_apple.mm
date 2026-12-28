// AAC-LC by the iPhone's own AudioToolbox; takes the place of aac_xaac.cpp there. UNTESTED: written on a PC, never compiled against Apple's headers.
// One packet in, 1024 frames out. If iOS hands out fewer, decode says false and the log counts it as "bad": then the converter holds something back and the lead-in has to be looked at.
#import <AudioToolbox/AudioToolbox.h>
#include "../aac.hpp"
#include <cstring>

namespace audio {
namespace {
struct Apple final : AacDecoder {
    AudioConverterRef c = nullptr; int channels; const uint8_t* packet = nullptr; UInt32 bytes = 0; AudioStreamPacketDescription desc{}; static constexpr OSStatus EMPTY = 'none';
    Apple(int rate, int ch) : channels(ch) {
        AudioStreamBasicDescription in{}, out{}; in.mSampleRate = out.mSampleRate = rate; in.mChannelsPerFrame = out.mChannelsPerFrame = UInt32(ch); in.mFormatID = kAudioFormatMPEG4AAC; in.mFormatFlags = kMPEG4Object_AAC_LC; in.mFramesPerPacket = FRAME;
        out.mFormatID = kAudioFormatLinearPCM; out.mFormatFlags = kAudioFormatFlagIsSignedInteger | kAudioFormatFlagIsPacked | kAudioFormatFlagsNativeEndian; out.mBitsPerChannel = 16; out.mFramesPerPacket = 1; out.mBytesPerFrame = out.mBytesPerPacket = UInt32(2 * ch); if (AudioConverterNew(&in, &out, &c) != noErr) { c = nullptr; return; }
        UInt32 none = kConverterPrimeMethod_None; AudioConverterSetProperty(c, kAudioConverterPrimeMethod, sizeof none, &none); }
    ~Apple() override { if (c) AudioConverterDispose(c); }
    size_t memory() const override { return 64 << 10; }                                    // a guess: iOS does not say
    static OSStatus feed(AudioConverterRef, UInt32* n, AudioBufferList* io, AudioStreamPacketDescription** d, void* self) {
        auto& a = *static_cast<Apple*>(self); if (!a.packet) { *n = 0; return EMPTY; } *n = 1; io->mNumberBuffers = 1; io->mBuffers[0].mNumberChannels = UInt32(a.channels); io->mBuffers[0].mDataByteSize = a.bytes; io->mBuffers[0].mData = const_cast<uint8_t*>(a.packet); a.desc = {0, 0, a.bytes}; if (d) *d = &a.desc; a.packet = nullptr; return noErr; }
    bool decode(const uint8_t* p, int n, int16_t* pcm) override {
        const UInt32 want = UInt32(FRAME * channels * 2); std::memset(pcm, 0, want); if (!c) return false; packet = p; bytes = UInt32(n); AudioBufferList o; o.mNumberBuffers = 1; o.mBuffers[0].mNumberChannels = UInt32(channels); o.mBuffers[0].mDataByteSize = want; o.mBuffers[0].mData = pcm; UInt32 got = FRAME;
        const OSStatus e = AudioConverterFillComplexBuffer(c, &Apple::feed, this, &got, &o, nullptr); packet = nullptr; return (e == noErr || e == EMPTY) && got == UInt32(FRAME); }
};
}
std::unique_ptr<AacDecoder> makeAacDecoder(const uint8_t*, int, int rate, int channels) { auto d = std::make_unique<Apple>(rate, channels); if (!d->c) return nullptr; return d; }
}
