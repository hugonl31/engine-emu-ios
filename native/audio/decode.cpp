#include "decode.hpp"
#include <algorithm>
#include <chrono>
#include <cmath>
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <fcntl.h>
#include <sys/stat.h>
#include <unistd.h>
#ifdef __APPLE__
#include <pthread.h>
#endif

namespace audio {

// ---- the file -----------------------------------------------------------------------------------
namespace {
uint32_t u32(const uint8_t* p) { return uint32_t(p[0]) << 24 | uint32_t(p[1]) << 16 | uint32_t(p[2]) << 8 | p[3]; }
uint64_t u64(const uint8_t* p) { return uint64_t(u32(p)) << 32 | u32(p + 4); }
struct Box { const uint8_t* p = nullptr; size_t n = 0; explicit operator bool() const { return p != nullptr; } };
// the first box of that name inside p[0..n)
Box find(Box in, const char* name, size_t from = 0) {
    for (size_t i = from; i + 8 <= in.n;) { uint64_t s = u32(in.p + i); size_t h = 8; if (s == 1) { if (i + 16 > in.n) break; s = u64(in.p + i + 8); h = 16; } if (s == 0) s = in.n - i; if (s < h || s > in.n - i) break; if (!std::memcmp(in.p + i + 4, name, 4)) return {in.p + i + h, size_t(s) - h}; i += size_t(s); }
    return {};
}
Box path(Box b, std::initializer_list<const char*> names) { for (auto n : names) { b = find(b, n); if (!b) break; } return b; }
bool readAt(int fd, void* to, size_t n, int64_t at) { auto* p = static_cast<uint8_t*>(to); while (n) { const ssize_t k = ::pread(fd, p, n, off_t(at)); if (k <= 0) return false; p += k; n -= size_t(k); at += k; } return true; }
int descriptor(const uint8_t*& p, const uint8_t* e) { int n = 0; for (int i = 0; i < 4 && p < e; ++i) { const uint8_t b = *p++; n = n << 7 | (b & 127); if (!(b & 128)) break; } return n; }
Chunk* makeChunk(int frames, int channels) { const size_t n = sizeof(Chunk) + size_t(frames * channels) * 2; void* p = nullptr; if (posix_memalign(&p, 16, n)) return nullptr; auto* c = new (p) Chunk; c->frames = frames; c->channels = channels; c->bytes = n; return c; }
void freeChunk(Chunk* c) { c->~Chunk(); std::free(c); }
}
Recording::~Recording() { if (fd >= 0) ::close(fd); for (int i = 0; i < pieces; ++i) if (Chunk* c = chunk[size_t(i)].load()) freeChunk(c); }

bool Recording::parse(std::string& why) {
    struct stat st; if (fstat(fd, &st)) { why = "no size"; return false; } const int64_t end = st.st_size; std::vector<uint8_t> moov;
    for (int64_t i = 0; i + 8 <= end;) { uint8_t h[16]; if (!readAt(fd, h, 8, i)) break; uint64_t s = u32(h); int head = 8; if (s == 1) { if (!readAt(fd, h + 8, 8, i + 8)) break; s = u64(h + 8); head = 16; } if (s == 0) s = uint64_t(end - i); if (s < uint64_t(head) || int64_t(s) > end - i) break;
        if (!std::memcmp(h + 4, "moov", 4)) { moov.resize(size_t(s) - size_t(head)); if (!readAt(fd, moov.data(), moov.size(), i + head)) moov.clear(); break; } i += int64_t(s); }
    if (moov.empty()) { why = "no moov"; return false; } const Box M{moov.data(), moov.size()}, mvhd = find(M, "mvhd"), trak = find(M, "trak"), mdhd = path(trak, {"mdia", "mdhd"}), stbl = path(trak, {"mdia", "minf", "stbl"});
    const Box stsd = find(stbl, "stsd"), stsz = find(stbl, "stsz"), stsc = find(stbl, "stsc"), stco = find(stbl, "stco"), co64 = find(stbl, "co64"), stts = find(stbl, "stts"); if (!stsd || !stsz || !stsc || (!stco && !co64) || !stts || mdhd.n < 24) { why = "tables missing"; return false; }
    const uint32_t scale = u32(mdhd.p + (mdhd.p[0] ? 20 : 12)); if (stsd.n < 8) { why = "stsd"; return false; } const Box entry = find({stsd.p + 8, stsd.n - 8}, "mp4a"); if (entry.n < 28) { why = "not mp4a"; return false; }
    channels = entry.p[16] << 8 | entry.p[17]; rate = int(u32(entry.p + 24) >> 16); const Box es = find({entry.p + 28, entry.n - 28}, "esds"); if (es.n < 8) { why = "no esds"; return false; }
    { const uint8_t *p = es.p + 4, *e = es.p + es.n; while (p < e) { const int tag = *p++; int n = descriptor(p, e); if (n > e - p) n = int(e - p); if (tag == 3) { if (n < 3) break; const int f = p[2]; p += 3; if (f & 128) p += 2; if (f & 64) p += 1 + *p; if (f & 32) p += 2; } else if (tag == 4) p += 13; else if (tag == 5) { config.assign(p, p + n); break; } else p += n; } }
    if (config.empty()) { why = "no config"; return false; }
    { const int f = (config[0] & 7) << 1 | config[1] >> 7; static const int R[13] = {96000, 88200, 64000, 48000, 44100, 32000, 24000, 22050, 16000, 12000, 11025, 8000, 7350}; if (config[0] >> 3 != 2) { why = "not AAC-LC"; return false; } if (f < 13) rate = R[f]; const int c = config[1] >> 3 & 15; if (c) channels = c; }
    if (rate <= 0 || channels < 1 || channels > 2) { why = "channels"; return false; }
    const uint32_t n = u32(stsz.p + 8), one = u32(stsz.p + 4); if (!one && stsz.n < 12 + size_t(n) * 4) { why = "stsz"; return false; } size.resize(n); for (uint32_t i = 0; i < n; ++i) { const uint32_t s = one ? one : u32(stsz.p + 12 + i * 4); if (s > 65535) { why = "packet"; return false; } size[i] = uint16_t(s); }
    const Box co = stco ? stco : co64; const int w = stco ? 4 : 8; const uint32_t blocks = u32(co.p + 4), runs = u32(stsc.p + 4); if (co.n < 8 + size_t(blocks) * size_t(w) || stsc.n < 8 + size_t(runs) * 12) { why = "stco"; return false; } at.resize(n); uint32_t k = 0, r = 0;
    for (uint32_t b = 0; b < blocks && k < n; ++b) { while (r + 1 < runs && u32(stsc.p + 8 + (r + 1) * 12) <= b + 1) ++r; uint64_t o = w == 4 ? u32(co.p + 8 + b * 4) : u64(co.p + 8 + b * 8); const uint32_t per = u32(stsc.p + 8 + r * 12 + 4); for (uint32_t i = 0; i < per && k < n; ++i, ++k) { if (o + size[k] > uint64_t(end)) { why = "cut short"; return false; } at[k] = uint32_t(o); o += size[k]; } }
    if (k < n) { why = "packets without a place"; return false; }
    int64_t total = 0; { const uint32_t e = u32(stts.p + 4); if (stts.n < 8 + size_t(e) * 8) { why = "stts"; return false; } for (uint32_t i = 0; i < e; ++i) total += int64_t(u32(stts.p + 8 + i * 8)) * u32(stts.p + 12 + i * 8); } if (scale && scale != uint32_t(rate)) total = total * rate / scale;
    // the packer's lead-in is cut off as the file says, so that the first sound lies where it lay in the original
    frames = total; const Box elst = path(trak, {"edts", "elst"}); if (elst.n >= 8) { const int v = elst.p[0]; const uint32_t e = u32(elst.p + 4); const size_t es_ = v ? 20 : 12; for (uint32_t i = 0; i < e && elst.n >= 8 + (i + 1) * es_; ++i) { const uint8_t* q = elst.p + 8 + i * es_; const int64_t len = v ? int64_t(u64(q)) : u32(q), from = v ? int64_t(u64(q + 8)) : int32_t(u32(q + 4)); if (from < 0) continue; skip = int(scale ? from * rate / scale : from); frames = total - skip; const uint32_t ms = mvhd.n >= 24 ? u32(mvhd.p + (mvhd.p[0] ? 20 : 12)) : 0; if (ms && len) frames = std::min<int64_t>(frames, int64_t(std::llround(double(len) * rate / ms))); break; } }
    frames = std::min<int64_t>(frames, int64_t(n) * AacDecoder::FRAME - skip); if (frames <= 0) { why = "empty"; return false; }
    pieces = int((frames + PIECE - 1) / PIECE); chunk = std::make_unique<std::atomic<Chunk*>[]>(size_t(pieces)); for (int i = 0; i < pieces; ++i) chunk[size_t(i)].store(nullptr); return true;
}

// ---- decoding -----------------------------------------------------------------------------------
struct Session { std::vector<uint8_t> config; int rate = 0, channels = 0; std::unique_ptr<AacDecoder> d; const Recording* on = nullptr; int next = 0; uint64_t used = 0; std::vector<uint8_t> in; std::vector<int16_t> out; };

Store::Store(Options o) : opt(std::move(o)) { if (!opt.base.empty() && opt.base.back() != '/') opt.base += '/'; if (opt.worker) th = std::thread([this] { run(); }); }
Store::~Store() { { std::lock_guard l(m); stop = true; } cv.notify_all(); if (th.joinable()) th.join(); for (auto& [c, i] : retired) freeChunk(c); }

bool Store::decode(Recording& r, int i) {                                                 // dm held
    if (i < 0 || i >= r.pieces) return false; if (Chunk* c = r.chunk[size_t(i)].load()) { c->used = tick; return true; } const auto t0 = std::chrono::steady_clock::now();
    const int64_t from = int64_t(i) * Recording::PIECE, n = std::min<int64_t>(Recording::PIECE, r.frames - from); const int64_t raw = from + r.skip; const int first = int(raw / AacDecoder::FRAME), last = int(std::min<int64_t>((raw + n - 1) / AacDecoder::FRAME, int64_t(r.size.size()) - 1));
    Session* s = nullptr; for (auto& q : sessions) if (q->on == &r && q->next == first) s = q.get();
    if (!s) {
        for (auto& q : sessions) if (q->config == r.config && (!s || q->used < s->used)) s = q.get();
        if ((!s || int(sessions.size()) < opt.decoders) && int(sessions.size()) < opt.decoders) { sessions.push_back(std::make_unique<Session>()); s = sessions.back().get(); }
        else if (!s) { s = std::min_element(sessions.begin(), sessions.end(), [](auto& a, auto& b) { return a->used < b->used; })->get(); s->d.reset(); }
        if (!s->d) { s->config = r.config; s->rate = r.rate; s->channels = r.channels; s->d = makeAacDecoder(r.config.data(), int(r.config.size()), r.rate, r.channels); if (!s->d) { missed++; return false; } }
        s->on = &r; s->next = std::max(0, first - 2);                                       // two packets before it, unheard: every packet leans on the one before
    }
    s->used = ++age; Chunk* c = makeChunk(int(n), r.channels); if (!c) return false; std::memset(c->pcm, 0, size_t(n * r.channels) * 2); s->out.resize(size_t(AacDecoder::FRAME * r.channels));
    const int p0 = s->next; int64_t a = r.at[size_t(p0)], b = a; bool whole = true; for (int p = p0; p <= last; ++p) { if (r.at[size_t(p)] != b) whole = false; b = r.at[size_t(p)] + r.size[size_t(p)]; } if (whole) { s->in.resize(size_t(b - a)); if (!readAt(r.fd, s->in.data(), s->in.size(), a)) std::fill(s->in.begin(), s->in.end(), uint8_t(0)); }
    for (int p = p0; p <= last; ++p) {
        const uint8_t* q; if (whole) q = s->in.data() + (r.at[size_t(p)] - a); else { s->in.resize(r.size[size_t(p)]); if (!readAt(r.fd, s->in.data(), s->in.size(), r.at[size_t(p)])) std::fill(s->in.begin(), s->in.end(), uint8_t(0)); q = s->in.data(); }
        if (!s->d->decode(q, r.size[size_t(p)], s->out.data())) missed++; decoded++; const int64_t o = int64_t(p) * AacDecoder::FRAME - raw, lo = std::max<int64_t>(0, o), hi = std::min<int64_t>(n, o + AacDecoder::FRAME); if (hi > lo) std::memcpy(c->pcm + lo * r.channels, s->out.data() + (lo - o) * r.channels, size_t((hi - lo) * r.channels) * 2);
    }
    s->next = last + 1; c->used = tick; held += c->bytes; most = std::max(most, held.load()); r.chunk[size_t(i)].store(c, std::memory_order_seq_cst); busyNs += (std::chrono::steady_clock::now() - t0).count(); return true;
}
bool Store::load(Recording& r, int64_t from, int64_t n) {
    from = std::max<int64_t>(0, from); const int64_t to = std::min(r.frames, from + n); bool ok = true; for (int i = int(from / Recording::PIECE); int64_t(i) * Recording::PIECE < to; ++i) { std::lock_guard l(dm); ok &= decode(r, i); } return ok;
}
std::vector<int16_t> Store::pcm(Recording& r, int64_t from, int64_t n) {
    std::vector<int16_t> o(size_t(std::max<int64_t>(0, n) * r.channels)); std::lock_guard l(dm); for (int64_t k = 0; k < n;) { const int64_t p = from + k; if (p < 0) { k++; continue; } if (p >= r.frames) break; const int i = int(p / Recording::PIECE), j = int(p % Recording::PIECE); if (!decode(r, i)) { k += Recording::PIECE - j; continue; } const Chunk* c = r.piece(i); const int64_t g = std::min<int64_t>(n - k, c->frames - j); std::memcpy(o.data() + k * r.channels, c->pcm + j * r.channels, size_t(g * r.channels) * 2); k += g; }
    evict(opt.budget); return o;
}

// ---- giving back --------------------------------------------------------------------------------
void Store::sweep() { const uint32_t now = inside.load(std::memory_order_seq_cst); size_t k = 0; for (auto& [c, at] : retired) { if (now % 2 == 0 || now != at) { held -= c->bytes; freeChunk(c); } else retired[k++] = {c, at}; } retired.resize(k); }
void Store::evict(size_t budget) {                                                        // dm held
    sweep(); if (held <= budget) return; std::vector<Rec> all; { std::lock_guard l(m); for (auto& [n, r] : recs) all.push_back(r); for (auto& c : cursors) all.push_back(c->rec); } std::sort(all.begin(), all.end()); all.erase(std::unique(all.begin(), all.end()), all.end());
    std::vector<std::pair<uint64_t, std::atomic<Chunk*>*>> l; size_t waiting = 0; for (auto& r : all) for (int i = 0; i < r->pieces; ++i) if (Chunk* c = r->chunk[size_t(i)].load()) if (c->kept != tick) l.push_back({c->used.load(), &r->chunk[size_t(i)]}); std::sort(l.begin(), l.end()); for (auto& q : retired) waiting += q.first->bytes;
    for (auto& [u, p] : l) { if (held - waiting <= budget * 7 / 8) break; Chunk* c = p->exchange(nullptr, std::memory_order_seq_cst); waiting += c->bytes; retired.push_back({c, inside.load(std::memory_order_seq_cst)}); }
    sweep();
}
void Store::trim(size_t budget) { std::lock_guard l(dm); ++tick; { std::vector<std::shared_ptr<Cursor>> cs; { std::lock_guard g(m); cs = cursors; } for (auto& c : cs) window(*c, false); } evict(budget); while (sessions.size() > 1) sessions.pop_back(); }

// ---- the worker ---------------------------------------------------------------------------------
void Store::window(Cursor& c, bool now) {                                                  // dm held
    const int64_t p = c.pos.load(std::memory_order_relaxed), n = int64_t(opt.ahead * c.rec->rate * std::max(0.25f, c.speed.load(std::memory_order_relaxed))) + 256;
    auto need = [&](int64_t a, int64_t b) { a = std::max<int64_t>(0, a); b = std::min(b, c.rec->frames); for (int i = int(a / Recording::PIECE); int64_t(i) * Recording::PIECE < b; ++i) { if (now) decode(*c.rec, i); if (Chunk* k = c.rec->chunk[size_t(i)].load()) { k->kept = tick; k->used = tick; } } };
    if (c.loop && c.b > c.a && p < c.b) { need(p - 40, std::min(p + n, c.b + 40)); if (p + n > c.b) need(c.a - 40, c.a + std::min(p + n - c.b, c.b - c.a) + 40); } else need(p - 40, p + n);
}
void Store::keepAhead() {
    std::vector<std::shared_ptr<Cursor>> cs; { std::lock_guard l(m); cursors.erase(std::remove_if(cursors.begin(), cursors.end(), [](auto& c) { return c->gone.load(); }), cursors.end()); cs = cursors; }
    std::lock_guard l(dm); ++tick; for (auto& c : cs) window(*c, true); evict(opt.budget);
}
void Store::run() {
#ifdef __APPLE__
    pthread_set_qos_class_self_np(QOS_CLASS_USER_INITIATED, 0); pthread_setname_np("sound files");
#endif
    std::unique_lock l(m);
    while (!stop) {
        if (jobs.empty()) cv.wait_for(l, std::chrono::milliseconds(cursors.empty() ? 200 : 40)); if (stop) break;
        l.unlock(); keepAhead(); l.lock(); if (!jobs.empty()) { auto f = std::move(jobs.front()); jobs.pop_front(); l.unlock(); f(); l.lock(); }
    }
}
void Store::job(std::function<void()> f) { if (!opt.worker) { f(); return; } { std::lock_guard l(m); jobs.push_back(std::move(f)); } cv.notify_one(); }
void Store::forget() { std::deque<std::function<void()>> d; std::lock_guard l(m); d.swap(ready); }
int Store::poll() { std::deque<std::function<void()>> d; { std::lock_guard l(m); d.swap(ready); } for (auto& f : d) f(); return int(d.size()); }

// ---- asking -------------------------------------------------------------------------------------
Rec Store::open(const std::string& file) {
    { std::lock_guard l(m); auto it = recs.find(file); if (it != recs.end()) { it->second->asked = ++age; return it->second; } }
    auto r = std::make_shared<Recording>(); r->name = file; r->home = this; r->fd = ::open((opt.base + file).c_str(), O_RDONLY | O_CLOEXEC); if (r->fd < 0) return nullptr; std::string why; if (!r->parse(why)) { std::fprintf(stderr, "sound: %s: %s\n", file.c_str(), why.c_str()); return nullptr; }
    std::vector<Rec> old; std::unique_lock l(m); r->asked = ++age; auto [it, fresh] = recs.emplace(file, r); if (!fresh) return it->second;
    while (int(recs.size()) > opt.files) { auto k = recs.end(); for (auto j = recs.begin(); j != recs.end(); ++j) if (j->second.use_count() == 1 && (k == recs.end() || j->second->asked < k->second->asked)) k = j; if (k == recs.end()) break; old.push_back(std::move(k->second)); recs.erase(k); }
    l.unlock(); if (!old.empty()) { std::lock_guard d(dm); for (auto& o : old) { for (auto& s : sessions) if (s->on == o.get()) s->on = nullptr; for (int i = 0; i < o->pieces; ++i) if (Chunk* c = o->chunk[size_t(i)].load()) held -= c->bytes; } } return r;      // nobody else had it, so nobody reads it
}
void Store::fetch(const std::string& file, std::function<void(Rec)> done) { job([this, file, done = std::move(done)] { Rec r = open(file); if (r) load(*r, 0, 1); std::lock_guard l(m); ready.push_back([r, done] { done(r); }); }); }
void Store::pcm(const std::string& file, double from, double seconds, std::function<void(std::vector<int16_t>, int, int)> done, bool here) {
    job([this, file, from, seconds, done = std::move(done), here] { Rec r = open(file); std::vector<int16_t> v; if (r) v = pcm(*r, std::llround(from * r->rate), std::llround(seconds * r->rate)); const int rate = r ? r->rate : 0, ch = r ? r->channels : 1; if (here) { done(std::move(v), rate, ch); return; } std::lock_guard l(m); ready.push_back([v = std::move(v), rate, ch, done]() mutable { done(std::move(v), rate, ch); }); });
}
std::shared_ptr<Cursor> Store::follow(Rec r, int64_t from, bool loop, int64_t a, int64_t b, float speed) { auto c = std::make_shared<Cursor>(); c->rec = std::move(r); c->pos = from; c->loop = loop; c->a = a; c->b = b; c->speed = speed; if (!opt.worker) { std::lock_guard l(dm); ++tick; window(*c, true); } { std::lock_guard l(m); cursors.push_back(c); } cv.notify_one(); return c; }
Store::Stats Store::stats() { Stats s{}; { std::lock_guard l(m); s.open = int(recs.size()); for (auto& [n, r] : recs) s.files += sizeof(Recording) + r->at.capacity() * 4 + r->size.capacity() * 2 + size_t(r->pieces) * sizeof(void*); } { std::lock_guard l(dm); for (auto& q : sessions) s.decoders += (q->d ? q->d->memory() : 0) + q->in.capacity() + q->out.capacity() * 2; s.most = most; } s.pieces = held; s.decoded = decoded; s.missed = missed; s.busy = double(busyNs) / 1e9; return s; }
}
