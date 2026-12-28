// The part of WebAudio the game uses, with the names it has in JavaScript, because the code that calls it is translated from there.
//
//   auto c = Ref(new AudioContext(&store));  auto g = c->createGain();  g->gain.value = .5;  g->gain.setTargetAtTime(0, c->currentTime, .1);  g->connect(c->destination);
//
// Two threads. The game's thread makes nodes, connects them and writes automation; all of that travels through a ring without locks and takes effect at the next 128 frames.
// The audio callback calls render(). It takes no lock, allocates nothing and opens nothing; what it no longer needs it sends back, and pump() on the game's thread frees it.
// Only pump(), once per picture, calls onended and what the recordings bring.
//
// What costs nothing: a gain that stands at 0 (everything before it is not computed), whatever has been silent for as long as it rings, a source that has not begun or is over.
#pragma once
#include "decode.hpp"
#include <atomic>
#include <cstdint>
#include <functional>
#include <initializer_list>
#include <string>
#include <utility>
#include <vector>

namespace audio {
constexpr int QUANTUM = 128;

// ---- references: nodes and buffers are counted, by the caller's handles and by their connections -----------------
struct Counted { mutable int refs = 0; virtual ~Counted() = default; virtual void unused() { delete this; } };      // game's thread only
template <class T> struct Ref {
    T* p = nullptr; Ref() = default; Ref(std::nullptr_t) {} Ref(T* q) : p(q) { if (p) ++p->refs; } Ref(const Ref& o) : Ref(o.p) {} Ref(Ref&& o) noexcept : p(std::exchange(o.p, nullptr)) {}
    template <class U> Ref(const Ref<U>& o) : Ref(static_cast<T*>(o.p)) {}
    ~Ref() { drop(); } Ref& operator=(Ref o) noexcept { std::swap(p, o.p); return *this; } void drop() { if (T* q = std::exchange(p, nullptr)) if (!--q->refs) q->unused(); }
    T* operator->() const { return p; } T& operator*() const { return *p; } explicit operator bool() const { return p; } operator T*() const { return p; } T* get() const { return p; }
};

struct Proc; struct Edge; struct Event; struct Cmd; struct Par; struct Kernel; class BaseAudioContext; class AudioNode;

// ---- sound in memory, or a window on a recording ----------------------------------------------------------------
class AudioBuffer : public Counted {
public:
    double sampleRate = 48000, duration = 0; int length = 0, numberOfChannels = 1;
    AudioBuffer(int channels, int length, double rate);                                     // createBuffer: silence, to be filled through getChannelData
    explicit AudioBuffer(Rec r, double contextRate);                                        // decodeAudioData: the whole recording as if resampled to the context's rate
    AudioBuffer(Rec r, int64_t from, int64_t frames);                                       // a stretch at the recording's own rate, for the part files of the voices
    float* getChannelData(int channel);                                                     // of a recording: decodes all of it into memory, only for tests and very short ones
    void copyToChannel(const float* from, int n, int channel) { float* d = getChannelData(channel); for (int i = 0; i < n && i < length; ++i) d[i] = from[i]; }
    void pack();                                                                            // long noise and echoes shrink to 16 bit once they are in use; getChannelData brings them back
    size_t memory() const { return mem.capacity() * 4 + small.capacity() * 2; }
    // for the graph
    Rec rec; int64_t from = 0; double step = 1; std::vector<float> mem; std::vector<int16_t> small; float scale = 1;      // step: frames of the recording per frame of this buffer
};

// ---- parameters -------------------------------------------------------------------------------------------------
class AudioParam {
public:
    struct Value { AudioParam* p; operator double() const { return p->get(); } Value& operator=(double v) { p->set(v); return *this; } Value& operator=(const Value& o) { return *this = double(o); } } value{this};
    double defaultValue = 0, minValue = -3.4028235e38, maxValue = 3.4028235e38;
    AudioParam& setValueAtTime(double v, double t); AudioParam& linearRampToValueAtTime(double v, double t); AudioParam& exponentialRampToValueAtTime(double v, double t); AudioParam& setTargetAtTime(double target, double t, double tau); AudioParam& cancelScheduledValues(double t);
    AudioParam() = default; AudioParam(const AudioParam&) = delete; void init(AudioNode* n, Par* r, double def, double lo, double hi);
private:
    AudioNode* node = nullptr; Par* par = nullptr; double last = 0; uint64_t lastAt = 0; bool mine = false; void set(double v); double get() const; void event(int kind, double v, double t, double tau);
};

// ---- nodes ------------------------------------------------------------------------------------------------------
enum class Kind { Gain, BiquadFilter, StereoPanner, AudioBufferSource, Convolver, DynamicsCompressor, Delay, WaveShaper, ChannelMerger, ChannelSplitter, Destination, Other };
class AudioNode : public Counted {
public:
    BaseAudioContext* context; const Kind kind; int numberOfInputs = 1, numberOfOutputs = 1;
    AudioNode* connect(AudioNode* to, int output = 0, int input = 0); template <class T> T* connect(const Ref<T>& to, int output = 0, int input = 0) { connect(static_cast<AudioNode*>(to.p), output, input); return to.p; }
    void disconnect(); void disconnect(int output); void disconnect(AudioNode* to);
    struct Count { AudioNode* n; int v; operator int() const { return v; } Count& operator=(int q) { v = q; n->mode(); return *this; } } channelCount{this, 2};
    struct Mode { AudioNode* n; int v; Mode& operator=(const char* s); } channelCountMode{this, 0};      // "max", "clamped-max", "explicit"
    virtual AudioParam* param(const char* name) { (void)name; return nullptr; }            // by its JavaScript name, or nullptr: for what asks "is there one"
    AudioNode(BaseAudioContext* c, Kind k, Proc* p); ~AudioNode() override; void unused() override;
    Proc* proc; std::vector<Edge*> outs; int ins = 0; std::vector<AudioNode*> feeding; bool busy = false, left = false;      // busy: a source that still plays; left: nobody holds it any more
private:
    friend class BaseAudioContext; void mode(); void cut(size_t i); size_t slot = 0;
};
class GainNode : public AudioNode { public: AudioParam gain; explicit GainNode(BaseAudioContext* c); AudioParam* param(const char* n) override; };
class BiquadFilterNode : public AudioNode { public: AudioParam frequency, Q, gain, detune; explicit BiquadFilterNode(BaseAudioContext* c); AudioParam* param(const char* n) override;
    struct Type { BiquadFilterNode* n; int v; Type& operator=(const char* s); Type& operator=(const std::string& s) { return *this = s.c_str(); } } type{this, 0}; };      // "lowpass", "highpass", "bandpass", "peaking", "lowshelf", "highshelf", "notch", "allpass"
class StereoPannerNode : public AudioNode { public: AudioParam pan; explicit StereoPannerNode(BaseAudioContext* c); AudioParam* param(const char* n) override; };
class DelayNode : public AudioNode { public: AudioParam delayTime; DelayNode(BaseAudioContext* c, double most); AudioParam* param(const char* n) override; };
class DynamicsCompressorNode : public AudioNode { public: AudioParam threshold, knee, ratio, attack, release; explicit DynamicsCompressorNode(BaseAudioContext* c); AudioParam* param(const char* n) override; double reduction() const; };
class WaveShaperNode : public AudioNode { public: explicit WaveShaperNode(BaseAudioContext* c);
    struct Curve { WaveShaperNode* n; Curve& operator=(const std::vector<float>& c); } curve{this}; };
class ConvolverNode : public AudioNode { public: bool normalize = true; explicit ConvolverNode(BaseAudioContext* c);
    struct Impulse { ConvolverNode* n; Ref<AudioBuffer> b; Impulse& operator=(Ref<AudioBuffer> q); operator AudioBuffer*() const { return b.p; } } buffer{this, {}}; };
class ChannelMergerNode : public AudioNode { public: ChannelMergerNode(BaseAudioContext* c, int inputs); };
class ChannelSplitterNode : public AudioNode { public: ChannelSplitterNode(BaseAudioContext* c, int outputs); };
class AudioBufferSourceNode : public AudioNode { public:
    AudioParam playbackRate, detune; Ref<AudioBuffer> buffer; bool loop = false; double loopStart = 0, loopEnd = 0; std::function<void()> onended;
    explicit AudioBufferSourceNode(BaseAudioContext* c); ~AudioBufferSourceNode() override; AudioParam* param(const char* n) override;
    void start(double when = 0, double offset = 0, double duration = -1); void stop(double when = 0);
    std::shared_ptr<Cursor> cursor; bool started = false; };

// ---- the context ------------------------------------------------------------------------------------------------
class BaseAudioContext : public Counted {
public:
    const double sampleRate; struct Time { const BaseAudioContext* c; operator double() const { return double(c->frame.load(std::memory_order_acquire)) / c->sampleRate; } } currentTime{this}; std::string state = "suspended"; double baseLatency = 0, outputLatency = 0; Ref<AudioNode> destination; Store* store;
    BaseAudioContext(double rate, Store* s, bool offline); ~BaseAudioContext() override;
    Ref<GainNode> createGain() { return new GainNode(this); } Ref<BiquadFilterNode> createBiquadFilter() { return new BiquadFilterNode(this); } Ref<StereoPannerNode> createStereoPanner() { return new StereoPannerNode(this); } Ref<DelayNode> createDelay(double most = 1) { return new DelayNode(this, most); }
    Ref<DynamicsCompressorNode> createDynamicsCompressor() { return new DynamicsCompressorNode(this); } Ref<WaveShaperNode> createWaveShaper() { return new WaveShaperNode(this); } Ref<ConvolverNode> createConvolver() { return new ConvolverNode(this); }
    Ref<ChannelMergerNode> createChannelMerger(int n = 6) { return new ChannelMergerNode(this, n); } Ref<ChannelSplitterNode> createChannelSplitter(int n = 6) { return new ChannelSplitterNode(this, n); } Ref<AudioBufferSourceNode> createBufferSource() { return new AudioBufferSourceNode(this); }
    Ref<AudioBuffer> createBuffer(int channels, int length, double rate) { return new AudioBuffer(channels, length, rate); }
    // instead of fetch and decodeAudioData: opens the recording, has its beginning ready, and hands over a buffer that is read while it plays. done comes in pump(), with nullptr if there is no such file
    void decodeAudioData(const std::string& file, std::function<void(Ref<AudioBuffer>)> done);
    Ref<AudioBuffer> recording(const std::string& file);                                    // the same at once; opens the file on this thread
    int pump();                                                                            // once per picture on the game's thread
    // ---- the audio callback. when: ms on the clock of nowMs() at which the first frame is heard, 0 if unknown
    void render(float* left, float* right, int frames, double when = 0);
    struct Stats { uint32_t quanta, nodes, late, starved; int alive; };                      // since the start: quanta computed, nodes computed in the last one, commands that had to wait, sources that had to wait for a recording; nodes that exist
    Stats stats() const;
    std::atomic<uint64_t> frame{0}; const bool offline;
    // for the nodes
    void send(const Cmd& c); void adopt(AudioNode* n); void forget(AudioNode* n); struct Inner; Inner* in;
};
class AudioContext : public BaseAudioContext { public: explicit AudioContext(Store* s, double rate = 48000) : BaseAudioContext(rate, s, false) {} };
class OfflineAudioContext : public BaseAudioContext { public: int length, channels; OfflineAudioContext(int channels, int length, double rate, Store* s = nullptr) : BaseAudioContext(rate, s, true), length(length), channels(channels) { state = "running"; }
    Ref<AudioBuffer> startRendering();                                                      // now, on this thread
    void suspend(double t, std::function<void()> then) { stops.emplace_back(t, std::move(then)); } std::vector<std::pair<double, std::function<void()>>> stops; };

double nowMs();                                                                            // the one clock of the sound: on the iPhone that of the screen and of the sound card
struct FlushDenormals { FlushDenormals(); ~FlushDenormals(); uint64_t old; };

// ---- for nodes of our own (engine.hpp) ---------------------------------------------------------------------------
struct alignas(16) Bus { float d[2][QUANTUM]; int n = 1; bool silent = true; };
struct Render { uint64_t q = 0, frame = 0; double rate = 48000, when = 0; bool offline = false; Store* store = nullptr; Proc* defer = nullptr; uint32_t starved = 0, nodes = 0; BaseAudioContext::Inner* in = nullptr; };
struct Proc { static constexpr int IN = 6; Edge* in[IN] = {}; int count = 2, how = 0; uint64_t stamp = ~0ull; const Bus* out[2] = {&none, &none}; Proc* nextDefer = nullptr; static const Bus none; virtual ~Proc() = default;
    virtual void run(Render& r, uint64_t gap) = 0; virtual void late(Render&) {} virtual void take(const Cmd&, BaseAudioContext::Inner&) {}
    const Bus& gather(Render& r, int input, Bus& scratch, int count, int how); };                // everything connected to an input, mixed as the specification says
void pull(Proc* p, Render& r);
}
