// WebAudio and the engine's host for the translated game, on audio::Host and its graph.
#include "shell.hpp"
#include "page.hpp"
#include <cstring>
#include <unordered_map>
namespace host {
using audio::AudioNode; using audio::AudioParam; using ANode = audio::Ref<AudioNode>; using ABuf = audio::Ref<audio::AudioBuffer>;
static struct { Obj *ctx, *node, *param, *buffer, *host; } O{}; static Value CTX;
struct ParamOf : Thing { AudioParam* p; Value node; ParamOf(AudioParam* q, Value n) : p(q), node(n) { tag = &TAG<ParamOf>; } void hold(Heap& h) override { h.mark(node); } };
struct BufferOf : Thing { ABuf b; Value ch[2]; bool dirty = false; explicit BufferOf(ABuf q) : b(std::move(q)) { tag = &TAG<BufferOf>; } void hold(Heap& h) override { h.mark(ch[0]); h.mark(ch[1]); }
  void give() { if (!dirty) return; dirty = false; for (int i = 0; i < 2; i++) if (ch[i].obj()) { View* v = static_cast<View*>(ch[i].o()); std::memcpy(b->getChannelData(i), v->p, size_t(v->n) * 4); ch[i] = undefined; } } };      // the game writes into rows of its own; they go over when the buffer is used
static BufferOf* bufferOf(Value v) { Thing* t = thingOf(v); return t && t->tag == &TAG<BufferOf> ? static_cast<BufferOf*>(t) : nullptr; }
static AudioNode& nd(const Call& c) { ANode* n = as<ANode>(c.self); if (!n) fail("TypeError", "not a sound node"); return **n; }
static audio::BaseAudioContext& cx() { return *shell.host->ctx; }
static Value nodeValue(ANode n) { const Value v = give<ANode>(O.node, std::move(n)); v.o()->put(name("context"), CTX); return v; }
static Value bufferValue(ABuf b) { return b ? hosted(new BufferOf(std::move(b)), O.buffer) : null; }
struct Playing : Thing { std::vector<Value> l; void hold(Heap& h) override { for (Value v : l) h.mark(v); } }; static Playing* on = nullptr;      // sources that sound: their onended is still to come

#define DO(n, k, ...) def(o, n, k, []([[maybe_unused]] const Call& c) -> Value { __VA_ARGS__; return undefined; })
#define GET(n, code) prop(o, n, []([[maybe_unused]] const Call& c) -> Value { return code; })
#define IS(n, take, ...) prop(o, n, []([[maybe_unused]] const Call& c) -> Value { return take; }, []([[maybe_unused]] const Call& c) -> Value { const Value v = c[0]; (void)v; __VA_ARGS__; return undefined; })
#define KIND(T_) (dynamic_cast<audio::T_*>(&nd(c)))
static Value settled(Value v = undefined) { const Value p = promise(); resolve(p, v); return p; }
static void nodes() {
  Obj* o = O.param = lasting(P.object);
#define PAR static_cast<ParamOf*>(thingOf(c.self))->p
  IS("value", double(PAR->value), { const double d = num(v); if (std::isfinite(d)) PAR->value = d; else fail("TypeError", "a sound value that is no number"); }); GET("defaultValue", PAR->defaultValue); GET("maxValue", PAR->maxValue); GET("minValue", PAR->minValue);
  DO("setValueAtTime", 2, { PAR->setValueAtTime(D(c, 0), D(c, 1)); return c.self; }); DO("linearRampToValueAtTime", 2, { PAR->linearRampToValueAtTime(D(c, 0), D(c, 1)); return c.self; }); DO("exponentialRampToValueAtTime", 2, { PAR->exponentialRampToValueAtTime(D(c, 0), D(c, 1)); return c.self; }); DO("setTargetAtTime", 3, { PAR->setTargetAtTime(D(c, 0), D(c, 1), D(c, 2)); return c.self; }); DO("cancelScheduledValues", 1, { PAR->cancelScheduledValues(D(c, 0)); return c.self; });
  o = O.buffer = kind("AudioBuffer", nullptr, nullptr);
#define BUF bufferOf(c.self)
  GET("duration", BUF->b->duration); GET("length", BUF->b->length); GET("sampleRate", BUF->b->sampleRate); GET("numberOfChannels", BUF->b->numberOfChannels);
  DO("getChannelData", 1, { BufferOf* b = BUF; const int i = i32(D(c, 0, 0)); if (i < 0 || i >= b->b->numberOfChannels || i > 1) fail("IndexSizeError", "getChannelData"); if (!b->ch[i].obj()) { View* v = view(Num::F32, static_cast<uint32_t>(b->b->length)); std::memcpy(v->p, b->b->getChannelData(i), size_t(v->n) * 4); b->ch[i] = v; } b->dirty = true; return b->ch[i]; });
  o = O.node = kind("AudioNode", nullptr, nullptr);
  DO("connect", 3, { ANode* to = as<ANode>(c[0]); if (!to) { shell.say(1, "connect: only nodes, no parameters"); return c[0]; } nd(c).connect(to->get(), i32(D(c, 1, 0)), i32(D(c, 2, 0))); return c[0]; });
  DO("disconnect", 1, { if (ANode* to = as<ANode>(c[0])) nd(c).disconnect(to->get()); else if (c[0].num()) nd(c).disconnect(i32(num(c[0]))); else nd(c).disconnect(); });
  for (const char* n : {"gain", "frequency", "Q", "detune", "pan", "delayTime", "threshold", "knee", "ratio", "attack", "release", "playbackRate"}) prop(o, n, [](const Call& c) -> Value { const Name N = c.fn->called, K = name("@" + narrow(nameText(N))); if (Value* w = c.self.o()->find(K)) return *w; AudioParam* p = nd(c).param(narrow(nameText(N)).c_str()); if (!p) return undefined; const Value v = hosted(new ParamOf(p, c.self), O.param); c.self.o()->put(K, v, HIDDEN); return v; });
  IS("type", ([&]() -> Value { static const char* const T_[] = {"lowpass", "highpass", "bandpass", "peaking", "lowshelf", "highshelf", "notch", "allpass"}; auto* f = KIND(BiquadFilterNode); return f ? textOf(T_[f->type.v & 7]) : undefined; }()), { if (auto* f = KIND(BiquadFilterNode)) f->type = T(v); });
  IS("channelCount", int(nd(c).channelCount), nd(c).channelCount = i32(num(v))); IS("channelCountMode", textOf("max"), nd(c).channelCountMode = T(v).c_str()); GET("numberOfInputs", nd(c).numberOfInputs); GET("numberOfOutputs", nd(c).numberOfOutputs); fixed(o, "channelInterpretation", text("speakers"));
  IS("curve", null, { if (auto* f = KIND(WaveShaperNode)) { std::vector<float> l; if (v.is(Kind::View)) { View* w = static_cast<View*>(v.o()); for (uint32_t i = 0; i < w->n; i++) l.push_back(static_cast<float>(w->at(i))); } f->curve = l; } });
  IS("normalize", ([&]() -> Value { auto* f = KIND(ConvolverNode); return f ? Value(f->normalize) : undefined; }()), { if (auto* f = KIND(ConvolverNode)) f->normalize = truthy(v); }); GET("reduction", ([&]() -> Value { auto* f = KIND(DynamicsCompressorNode); return f ? Value(f->reduction()) : undefined; }()));
  static const Name BU = name("@buffer"); IS("buffer", ([&]() -> Value { Value* w = c.self.o()->find(BU); return w ? *w : null; }()), { BufferOf* b = bufferOf(v); if (b) b->give(); c.self.o()->put(BU, v, HIDDEN); if (auto* s = KIND(AudioBufferSourceNode)) s->buffer = b ? b->b : ABuf(); else if (auto* k = KIND(ConvolverNode)) k->buffer = b ? b->b : ABuf(); });
#define SRC(n, read, ...) IS(n, ([&]() -> Value { auto* s = KIND(AudioBufferSourceNode); return s ? Value(read) : undefined; }()), { if (auto* s = KIND(AudioBufferSourceNode)) { __VA_ARGS__; } })
  SRC("loop", s->loop, s->loop = truthy(v)); SRC("loopStart", s->loopStart, s->loopStart = num(v)); SRC("loopEnd", s->loopEnd, s->loopEnd = num(v)); static const Name EN = name("@ended"); IS("onended", c.self.o()->get(EN), c.self.o()->put(EN, v, HIDDEN));
  DO("start", 3, { auto* s = KIND(AudioBufferSourceNode); if (!s) return undefined; const Value me = c.self; on->l.push_back(me); s->onended = [me] { std::erase_if(on->l, [&](Value q) { return q.b == me.b; }); keep(me); const Value f = me.o()->get(EN); if (f.is(Kind::Fn)) guarded([&] { call(f, me, event("ended")); }); }; s->start(D(c, 0, 0), D(c, 1, 0), D(c, 2, -1)); }); DO("stop", 1, { if (auto* s = KIND(AudioBufferSourceNode)) if (s->started) s->stop(D(c, 0, 0)); });
}
static void context() {
  Obj* o = O.ctx = kind("AudioContext", nullptr, nullptr); GET("currentTime", double(cx().currentTime)); GET("sampleRate", cx().sampleRate); GET("state", textOf(cx().state)); GET("destination", c.self.o()->get(name("@out"))); GET("baseLatency", cx().baseLatency); GET("outputLatency", cx().outputLatency);
  DO("resume", 0, { shell.host->wake(); return settled(); }); DO("suspend", 0, return settled()); DO("close", 0, return settled()); DO("addEventListener", 2, return undefined);
  DO("createGain", 0, return nodeValue(cx().createGain())); DO("createBiquadFilter", 0, return nodeValue(cx().createBiquadFilter())); DO("createStereoPanner", 0, return nodeValue(cx().createStereoPanner())); DO("createDelay", 1, return nodeValue(cx().createDelay(D(c, 0, 1)))); DO("createDynamicsCompressor", 0, return nodeValue(cx().createDynamicsCompressor())); DO("createWaveShaper", 0, return nodeValue(cx().createWaveShaper())); DO("createConvolver", 0, return nodeValue(cx().createConvolver()));
  DO("createChannelMerger", 1, return nodeValue(cx().createChannelMerger(i32(D(c, 0, 6))))); DO("createChannelSplitter", 1, return nodeValue(cx().createChannelSplitter(i32(D(c, 0, 6))))); DO("createBufferSource", 0, return nodeValue(cx().createBufferSource())); DO("createBuffer", 3, return bufferValue(cx().createBuffer(i32(D(c, 0)), i32(D(c, 1)), D(c, 2))));
  // what fetch brought is only the name of the file (File): it is opened here and read while it plays
  DO("decodeAudioData", 3, { File* f = fileOf(c[0]); const Keep ok = hold(c[1]), no = hold(c[2]); if (!f) { later([no] { if (no->here() && no->v.is(Kind::Fn)) guarded([&] { call(no->v, undefined, errorValue("EncodingError", "no recording")); }); }); return undefined; }
    const std::string n = f->name; cx().decodeAudioData(n, [ok, no, n](ABuf b) { if (ok->here()) guarded([&] { if (b) { if (ok->v.is(Kind::Fn)) call(ok->v, undefined, bufferValue(b)); } else if (no->v.is(Kind::Fn)) call(no->v, undefined, errorValue("EncodingError", "cannot be read: " + n)); }); }); });
  // a stretch of a recording at its own rate (shopvoice.js)
  DO("piece", 3, { File* f = fileOf(c[0]); audio::Rec r = f ? shell.host->store->open(f->name) : nullptr; if (!r) return null; const int64_t a = std::max<int64_t>(0, static_cast<int64_t>(std::round(D(c, 1) * r->rate))), n = std::min<int64_t>(static_cast<int64_t>(std::ceil(D(c, 2) * r->rate)), r->frames - a); if (n < 100) return null; return bufferValue(new audio::AudioBuffer(r, a, n)); });
}

// ---- the engine: host.js ----
static std::vector<double> list(Value v) { std::vector<double> l; if (v.is(Kind::Arr)) { Arr* a = static_cast<Arr*>(v.o()); l.reserve(a->n); for (uint32_t i = 0; i < a->n; i++) l.push_back(num(a->at(i))); } else if (v.is(Kind::View)) { View* a = static_cast<View*>(v.o()); l.reserve(a->n); for (uint32_t i = 0; i < a->n; i++) l.push_back(a->at(i)); } return l; }
struct Read { Value o; Value of(const char* k) const { return o.obj() ? o.o()->get(name(k)) : undefined; } double n(const char* k, double other = 0) const { const Value v = of(k); if (v.none()) return other; const double d = num(v); return d != d ? other : d; } bool b(const char* k) const { return truthy(of(k)); } };
static audio::Tune tuneOf(Value v) { const Read r{v}; audio::Tune t; t.boost = r.n("boost"); t.limiter = r.n("limiter"); t.final = r.n("final"); t.launch = r.n("launch"); t.fuel = r.n("fuel"); t.gears = list(r.of("gears")); return t; }
static void send(const std::string& t, const Read& d) {
  audio::Host& h = *shell.host; enum { SET, PEDALS, SHIFT, POWER, CRANK, QUICK, REFUEL, CHUTE, REBUILD, RESET, PAUSE, ECHO_, ROAD, FUEL, CRUISE, TYRES, RIVAL, THUNDER, HONK, PASS, NEAR_, CLIPS, SAY, HUSH, LOAD, TUNE };
  static const std::unordered_map<std::string, int> K = {{"set", SET}, {"pedals", PEDALS}, {"shift", SHIFT}, {"power", POWER}, {"crank", CRANK}, {"quick", QUICK}, {"refuel", REFUEL}, {"chute", CHUTE}, {"rebuild", REBUILD}, {"reset", RESET}, {"pause", PAUSE}, {"echo", ECHO_}, {"road", ROAD}, {"fuel", FUEL}, {"cruise", CRUISE}, {"tyres", TYRES}, {"rival", RIVAL}, {"thunder", THUNDER}, {"honk", HONK}, {"pass", PASS}, {"near", NEAR_}, {"clips", CLIPS}, {"say", SAY}, {"hush", HUSH}, {"load", LOAD}, {"tune", TUNE}};
  const auto q = K.find(t); if (q == K.end()) { shell.say(1, "the engine does not know " + t); return; }
  switch (q->second) {
    case SET: h.set(i32(d.n("k")), d.n("v")); break; case PEDALS: h.pedals(d.n("g"), d.n("b"), d.n("c")); break; case SHIFT: h.shift(i32(d.n("v"))); break; case POWER: h.power(d.b("v")); break; case CRANK: h.crank(d.b("v")); break; case QUICK: h.quick(d.b("warm")); break; case REFUEL: h.refuel(); break; case CHUTE: h.chute(); break; case REBUILD: h.rebuild(); break; case RESET: h.reset(); break; case PAUSE: h.pause(d.b("v")); break;
    case ECHO_: h.echo(d.n("k"), d.n("sec"), d.n("w"), d.n("h")); break; case ROAD: h.road(d.n("g"), d.n("h"), d.n("c", 15), d.n("w"), d.n("v")); break; case FUEL: h.fuel(d.n("l")); break; case CRUISE: h.cruise(d.n("v")); break; case TYRES: h.tyres(i32(d.n("kind")), d.n("width", 1)); break;
    case RIVAL: { audio::RivalRun r; r.i = i32(d.n("i", -1)); r.launch = d.n("launch"); if (!r.launch) r.launch = 3000; r.wait = d.n("wait"); r.pos = list(d.of("pos")); r.rpm = list(d.of("rpm")); r.gas = list(d.of("gas")); h.rival(r); break; }
    case THUNDER: h.thunder(d.n("dist"), d.n("pan")); break; case HONK: h.honk(i32(d.n("kind")), i32(d.n("how")), d.n("x"), d.n("z"), d.n("v")); break; case PASS: h.pass(i32(d.n("kind")), d.n("x"), d.n("z"), d.n("v")); break; case NEAR_: h.near(i32(d.n("id")), i32(d.n("kind")), d.n("x"), d.n("z"), d.n("v"), d.n("load")); break; case HUSH: h.hush(); break;
    case CLIPS: { std::vector<audio::Clip> l; const Value m = d.of("map"); if (m.obj()) for (const auto& s : m.o()->shape->slots) { const Value v = m.o()->get(s.n); l.push_back({narrow(nameText(s.n)), num(element(v, 0.0)), num(element(v, 1.0))}); } const Value f = d.of("file"); h.clips(f.str() ? T(f) : "", l, d.b("first")); break; }
    case SAY: { std::vector<audio::Word> l; const Value ids = d.of("ids"), vol = d.of("vol"); if (ids.is(Kind::Arr)) for (uint32_t i = 0, n = static_cast<Arr*>(ids.o())->n; i < n; i++) { const Value v = static_cast<Arr*>(ids.o())->at(i); if (v.num()) { l.push_back({"", v.d(), 1}); continue; } const Value w = vol.obj() ? element(vol, static_cast<double>(i)) : undefined; l.push_back({T(v), 0, w.none() ? 1 : num(w)}); } h.say(l, d.b("cut")); break; }
    case TUNE: h.tune(tuneOf(d.of("tune")), list(d.of("opt"))); break;
    case LOAD: { audio::Load l; l.i = i32(d.n("i")); l.strip = d.b("strip"); l.tune = tuneOf(d.of("tune")); const Read k{d.of("tank")}, t_{d.of("track")}; l.tankMax = k.n("max"); l.tankStd = k.n("std"); l.opt = list(d.of("opt")); l.track.finish = t_.n("finish"); l.track.shutdown = t_.n("shutdown"); l.track.chuteMax = t_.n("chuteMax"); l.track.chuteK = t_.n("chuteK"); l.track.brakeBase = t_.n("brakeBase"); l.temp = d.n("temp", 18); h.load(l); break; }
  }
}
static Value HOST; static Obj* NOW = nullptr; static std::vector<Name> NAMES;
static void fill(const std::vector<double>& v) { if (!NOW) { NOW = object(static_cast<uint32_t>(NAMES.size())); HOST.o()->set(name("now"), NOW); for (Name n : NAMES) NOW->put(n, 0); } for (size_t i = 0; i < NAMES.size() && i < v.size(); i++) NOW->s[i] = v[i]; }
static Value fn(const char* n) { return HOST.o()->get(name(n)); }
void setupSound() {
  nodes(); context(); on = new Playing; stays(hosted(on, nullptr)); NOW = nullptr; HOST = undefined; CTX = undefined;
  Obj* K = O.host = kind("Host_", nullptr, [](const Call&) -> Value {
    audio::Host& h = *shell.host; const Value me = child(O.host); HOST = me; stays(me); Obj* o = me.o(); NAMES.clear(); for (const auto& n : h.names) NAMES.push_back(name(n));
    { Arr* a = array(); const Value v = a; keep(v); for (const auto& n : h.names) a->push(textOf(n)); o->put(name("names"), v); Arr* s = array(); o->put(name("step"), s); for (bool b : h.step) s->push(b); Obj* x = object(); o->put(name("idx"), x); for (size_t i = 0; i < NAMES.size(); i++) x->put(NAMES[i], static_cast<double>(i)); }
    o->put(name("now"), object()); o->put(name("trace"), view(Num::F32, 240)); for (const char* n : {"onEvent", "onSnap"}) o->put(name(n), native(n, 0, [](const Call&) -> Value { return undefined; })); for (const char* n : {"ctx", "node", "room"}) o->put(name(n), undefined); o->put(name("sound"), text("off")); o->put(name("latency"), 0); o->put(name("under"), 0); o->put(name("cpu"), 0); o->put(name("target"), 0); o->put(name("ready"), settled(o->get(name("names"))));
    h.onEvent = [](int k, double a, double b) { guarded([&] { call(fn("onEvent"), HOST, k, a, b); }); }; h.onSnap = [](const std::vector<double>& now, int64_t nr) { fill(now); guarded([&] { call(fn("onSnap"), HOST, Value(NOW), static_cast<double>(nr)); }); };
    h.onEach = [](const float* tel, int64_t nr) { const Value f = fn("onEach"); if (!f.is(Kind::Fn)) return; static thread_local Value row; static thread_local Heap* of = nullptr; if (of != Heap::here) { of = Heap::here; row = view(Num::F32, static_cast<uint32_t>(NAMES.size())); stays(row); } std::memcpy(static_cast<View*>(row.o())->p, tel, NAMES.size() * 4); guarded([&] { call(f, HOST, row, fn("idx"), static_cast<double>(nr)); }); };
    h.onSound = [](const std::string& w) { shell.say(0, "sound: " + w); }; return me; });
  P.world->put(name("webkitAudioContext"), P.world->get(name("AudioContext"))); (void)K; Obj* o = O.host;
  DO("send", 2, { const std::string t = T(c, 0); if (t == "init") return undefined; send(t, Read{c[1]}); });
  DO("frame", 1, { audio::Host& h = *shell.host; const double at = D(c, 0, sinceStart()); const std::vector<double>& v = h.frame(audio::nowMs() + at - sinceStart()); Obj* me = c.self.o(); if (NOW) fill(v); static const Name TR = name("trace"), CP = name("cpu"), UN = name("under"), TA = name("target"), LA = name("latency"), SO = name("sound"); std::memcpy(static_cast<View*>(me->get(TR).o())->p, h.trace.data(), 960); me->set(CP, h.cpu); me->set(UN, h.under); me->set(TA, h.target); me->set(LA, h.latency); me->set(SO, textOf(h.sound)); return me->get(name("now")); });
  DO("behind", 1, { const Value e = c[0]; if (!e.obj()) shell.host->behind(); else { std::vector<float> s[2]; for (int i = 0; i < 2; i++) { const Value r = element(e, static_cast<double>(i)); if (r.is(Kind::View)) { View* w = static_cast<View*>(r.o()); for (uint32_t k = 0; k < w->n; k++) s[i].push_back(static_cast<float>(w->at(k))); } } shell.host->behind(s[0], s[1]); } }); DO("wire", 0, shell.host->wire());
  DO("startSound", 0, { audio::Host& h = *shell.host; Obj* me = c.self.o(); if (shell.out) h.startSound(shell.out); if (h.ctx) { if (!CTX.obj()) { CTX = child(O.ctx); stays(CTX); Obj* x = CTX.o(); x->put(name("@out"), nodeValue(h.ctx->destination), HIDDEN); } me->set(name("ctx"), CTX); me->set(name("node"), nodeValue(h.node)); me->set(name("room"), nodeValue(h.room)); } me->set(name("sound"), textOf(h.sound)); return settled(); });
  DO("wake", 0, { shell.host->wake(); return settled(); }); DO("hide", 1, { const bool v = truthy(c[0]); if (v && shell.away) shell.away(true); shell.host->pause(v); shell.host->hide(v); if (!v && shell.away) shell.away(false); });
}
}
