// One AAC-LC packet in, 1024 frames of 16 bit out. Two ways, chosen when building:
//   aac_xaac.cpp     PC and Android: libxaac (Apache 2.0, LICENCES.md)
//   ios/aac_apple.mm iPhone: AudioToolbox
#pragma once
#include <cstdint>
#include <memory>

namespace audio {
struct AacDecoder {
    static constexpr int FRAME = 1024;
    virtual ~AacDecoder() = default;
    // out: FRAME * channels samples, interleaved. false: the packet could not be read, out is silence
    virtual bool decode(const uint8_t* packet, int bytes, int16_t* out) = 0;
    virtual size_t memory() const { return 0; }                                          // bytes held, for the log
};
// config: the AudioSpecificConfig from the file
std::unique_ptr<AacDecoder> makeAacDecoder(const uint8_t* config, int bytes, int rate, int channels);
}
