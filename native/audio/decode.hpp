// The recordings (web/station, voice, crowd, workshop: AAC-LC in m4a, 24, 32 or 48 kHz). Nothing is held decoded as a whole: a recording is an open file with a
// table of its packets, and pieces of 4096 frames that a worker decodes just before they are heard and throws away when the budget is full, the longest unused first.
// Three threads: the game asks (fetch, pcm, poll), the worker reads and decodes, the audio callback reads pieces that are there. The callback takes no lock,
// allocates nothing, touches no file: a piece it is reading cannot be freed, because the worker waits until the callback has left (enter, leave).
#pragma once
#include "aac.hpp"
#include <atomic>
#include <condition_variable>
#include <deque>
#include <functional>
#include <map>
#include <memory>
#include <mutex>
#include <string>
#include <thread>
#include <vector>

namespace audio {

struct Chunk { int frames, channels; size_t bytes; std::atomic<uint64_t> used{0}; uint64_t kept = 0; alignas(16) int16_t pcm[1]; };     // pcm: interleaved, really frames * channels

class Recording {
public:
    static constexpr int PIECE = 4096;                                                   // frames; four packets
    std::string name; int rate = 0, channels = 0; int64_t frames = 0; double seconds() const { return rate ? double(frames) / rate : 0; }
    const Chunk* piece(int i) const { return i >= 0 && i < pieces ? chunk[size_t(i)].load(std::memory_order_seq_cst) : nullptr; }
    int pieces = 0; class Store* home = nullptr;
    ~Recording();
private:
    friend class Store; friend struct Session;
    int fd = -1; int skip = 0; std::vector<uint32_t> at; std::vector<uint16_t> size; std::vector<uint8_t> config; std::unique_ptr<std::atomic<Chunk*>[]> chunk; uint64_t asked = 0;
    bool parse(std::string& why);
};
using Rec = std::shared_ptr<Recording>;

// Where a voice is in its recording: written by the audio callback, read by the worker, which keeps the next half second ready
struct Cursor { Rec rec; std::atomic<int64_t> pos{0}; std::atomic<float> speed{1}; bool loop = false; int64_t a = 0, b = 0; std::atomic<bool> gone{false}; };

class Store {
public:
#ifdef __APPLE__
    static constexpr int DECODERS = 4;                                                   // a converter of the iPhone is small
#else
    static constexpr int DECODERS = 1;                                                   // one libxaac takes 20.6 MB; going from one recording to another costs it two packets more
#endif
    struct Options { std::string base; size_t budget = 6u << 20; double ahead = 0.6; bool worker = true; int decoders = DECODERS, files = 96; };
    struct Stats { size_t pieces, files, decoders, most; uint64_t decoded, missed; int open; double busy; };       // bytes held: decoded pieces, tables of the files, decoders, most pieces ever; packets decoded; packets that could not be read; files open; seconds of decoding
    explicit Store(Options o); ~Store();
    // ---- from the game's thread
    Rec open(const std::string& file);                                                   // now; nullptr if it is not there. file: below base, "station/cow1.m4a"
    void fetch(const std::string& file, std::function<void(Rec)> done);                  // opens it and decodes the first piece; done comes in poll(), with nullptr if it fails
    void pcm(const std::string& file, double from, double seconds, std::function<void(std::vector<int16_t>, int rate, int channels)> done, bool here = false);      // a stretch of it; done comes in poll(), or with here = true at once on the worker
    std::vector<int16_t> pcm(Recording& r, int64_t from, int64_t n);                      // the same, now
    int poll(); void forget();                                                                          // once per picture: hands over what is ready
    void job(std::function<void()> f);                                                   // anything else the worker shall do, in order with the others
    std::shared_ptr<Cursor> follow(Rec r, int64_t from, bool loop, int64_t a, int64_t b, float speed);      // keeps what comes next ready until gone is set
    bool load(Recording& r, int64_t from, int64_t n);                                     // now, on the calling thread
    void trim(size_t budget);                                                            // a memory warning: everything that is not being heard goes at once
    Stats stats();
    // ---- from the audio callback, around everything that reads pieces
    void enter() { inside.fetch_add(1, std::memory_order_seq_cst); } void leave() { inside.fetch_add(1, std::memory_order_seq_cst); }
    Options opt;
private:
    std::mutex m, dm; std::condition_variable cv; std::thread th; bool stop = false; std::atomic<uint32_t> inside{0};
    std::deque<std::function<void()>> jobs, ready; std::map<std::string, Rec> recs; uint64_t tick = 1, age = 1; std::vector<std::shared_ptr<Cursor>> cursors;
    std::vector<std::unique_ptr<struct Session>> sessions; std::vector<std::pair<Chunk*, uint32_t>> retired; std::atomic<size_t> held{0}; size_t most = 0; std::atomic<uint64_t> decoded{0}, missed{0}; std::atomic<int64_t> busyNs{0};
    void run(); void keepAhead(); void evict(size_t budget); void sweep(); bool decode(Recording& r, int i); void window(Cursor& c, bool loadNow);
};
}
