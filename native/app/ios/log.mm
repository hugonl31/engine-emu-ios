#import <MetricKit/MetricKit.h>
#import <QuartzCore/QuartzCore.h>
#import <UIKit/UIKit.h>
#include "log.hpp"
#include "../../rt/trace.hpp"
#include <algorithm>
#include <atomic>
#include <csignal>
#include <cstdio>
#include <cstring>
#include <exception>
#include <execinfo.h>
#include <fcntl.h>
#include <mach-o/dyld.h>
#include <mach/mach.h>
#include <map>
#include <mutex>
#include <os/log.h>
#include <os/proc.h>
#include <pthread.h>
#include <sys/mman.h>
#include <sys/utsname.h>
#include <unistd.h>
namespace app {
std::string (*soundState)() = nullptr;
namespace {
constexpr size_t MOST = 40'000'000, PART = 400'000;
dispatch_queue_t work; NSURL* dir; NSString* host; NSMutableString* text; NSString* sid; NSDate *since, *hold; bool busy = false; int fails = 0; std::atomic<bool> on{false};
// what stands in a file that is mapped: it survives whatever ends us
struct Alive { char mark[8]; int32_t playing; double t, up; double foot, left; char place[600]; char last[2400]; char crash[6000]; int32_t crashed; }; Alive* alive = nullptr;
double wall() { return NSDate.date.timeIntervalSince1970 * 1000; }
double clockNow() { return CACurrentMediaTime(); }
double born = 0;

NSArray<NSURL*>* files() {
  NSArray* l = [NSFileManager.defaultManager contentsOfDirectoryAtURL:dir includingPropertiesForKeys:@[NSURLFileSizeKey] options:0 error:nil] ?: @[]; NSMutableArray* o = [NSMutableArray new]; for (NSURL* u in l) if ([u.pathExtension isEqualToString:@"txt"]) [o addObject:u];
  return [o sortedArrayUsingComparator:^NSComparisonResult(NSURL* a, NSURL* b) { return [a.lastPathComponent compare:b.lastPathComponent]; }]; }
size_t sizeOf(NSURL* u) { NSNumber* n = nil; [u getResourceValue:&n forKey:NSURLFileSizeKey error:nil]; return n.unsignedLongLongValue; }
void flush() {
  if (!text.length) return; NSURL* f = [dir URLByAppendingPathComponent:[NSString stringWithFormat:@"%.0f-%@.txt", wall(), sid]]; [text writeToURL:f atomically:YES encoding:NSUTF8StringEncoding error:nil]; [text setString:@""]; since = NSDate.date;
  NSArray<NSURL*>* l = files(); size_t n = 0; for (NSURL* u in l) n += sizeOf(u); for (NSUInteger i = 0; n > MOST && i + 1 < l.count; i++) { n -= std::min(n, sizeOf(l[i])); [NSFileManager.defaultManager removeItemAtURL:l[i] error:nil]; }
}
void go() {
  if (-since.timeIntervalSinceNow > 4) flush(); if (busy || hold.timeIntervalSinceNow > 0 || !host) return; NSURL* f = files().firstObject; NSURL* to = [NSURL URLWithString:[NSString stringWithFormat:@"http://%@/log", host]]; if (!f || !to) return;
  NSData* d = [NSData dataWithContentsOfURL:f]; if (!d.length) { [NSFileManager.defaultManager removeItemAtURL:f error:nil]; return; } busy = true;
  NSMutableURLRequest* r = [NSMutableURLRequest requestWithURL:to cachePolicy:NSURLRequestReloadIgnoringLocalCacheData timeoutInterval:8]; r.HTTPMethod = @"POST"; [r setValue:@"text/plain" forHTTPHeaderField:@"Content-Type"]; [r setValue:[f.lastPathComponent.stringByDeletingPathExtension componentsSeparatedByString:@"-"].lastObject forHTTPHeaderField:@"X-Engine"];
  [[NSURLSession.sharedSession uploadTaskWithRequest:r fromData:d completionHandler:^(NSData*, NSURLResponse* a, NSError*) { dispatch_async(work, ^{ busy = false; const NSInteger c = [a isKindOfClass:NSHTTPURLResponse.class] ? ((NSHTTPURLResponse*)a).statusCode : 0;
    if ((c >= 200 && c < 300) || c == 413) { [NSFileManager.defaultManager removeItemAtURL:f error:nil]; fails = 0; if (files().count) go(); } else { fails++; hold = [NSDate dateWithTimeIntervalSinceNow:std::min(120.0, 5 * std::pow(2.0, fails))]; } }); }] resume];
}
void add(NSString* s) { if (!on || !s) return; dispatch_async(work, ^{ [text appendString:s]; if (text.length > 60'000 || -since.timeIntervalSinceNow > 4) flush(); }); }

// ---- crashes and hangs ----
uintptr_t slide = 0; pthread_t game; std::atomic<bool> haveGame{false}, isPlaying{false}, asked{false}; std::atomic<double> beatAt{0}; void* where_[96]; std::atomic<int> whereN{0};
void put(const char* s) { if (!alive) return; const size_t n = strlen(alive->crash), k = std::min(strlen(s), sizeof alive->crash - 1 - n); memcpy(alive->crash + n, s, k); alive->crash[n + k] = 0; }
void number(uintptr_t v) { char b[24]; int i = 23; b[i--] = 0; do { b[i--] = "0123456789abcdef"[v & 15]; v >>= 4; } while (v); b[i--] = 'x'; b[i] = '0'; put(b + i); }
void crashed(int s, siginfo_t* i, void*) {
  static std::atomic<int> twice{0}; signal(s, SIG_DFL); const int turn = twice++; if (turn > 1) return;
  if (alive) { if (!turn) { alive->crashed = s; put("signal "); number(static_cast<uintptr_t>(s)); put(" at "); number(reinterpret_cast<uintptr_t>(i ? i->si_addr : nullptr)); put(haveGame && pthread_equal(pthread_self(), game) ? " game thread:" : " other thread:"); void* l[64]; const int n = backtrace(l, 64); for (int k = 0; k < n; k++) { put(" "); number(reinterpret_cast<uintptr_t>(l[k]) - slide); } msync(alive, sizeof *alive, MS_ASYNC); const std::string w = rt::named(l, n, 12); put(" | "); put(w.c_str()); } msync(alive, sizeof *alive, MS_SYNC); }
}      // back to the place that failed: with the usual handling now, so that iOS makes its own report too
void looked(int, siginfo_t*, void*) { whereN = backtrace(where_, 96); }
void ended() { std::string s = "ended by itself"; if (auto e = std::current_exception()) try { std::rethrow_exception(e); } catch (std::exception& q) { s = q.what(); } catch (...) { s = "something thrown"; } put(("terminate: " + s + " | " + rt::trace(12) + " | ").c_str()); std::abort(); }
void stackOfItsOwn() { static thread_local char* room = nullptr; if (!room) { room = static_cast<char*>(malloc(128 << 10)); stack_t s{}; s.ss_sp = room; s.ss_size = 128 << 10; sigaltstack(&s, nullptr); } }

// ---- the phone ----
int cpuOfPhone() { static uint32_t was[4]; host_cpu_load_info i{}; mach_msg_type_number_t n = HOST_CPU_LOAD_INFO_COUNT; if (host_statistics(mach_host_self(), HOST_CPU_LOAD_INFO, reinterpret_cast<host_info_t>(&i), &n) != KERN_SUCCESS) return -1; double all = 0, idle = 0; for (int k = 0; k < 4; k++) { const double d = i.cpu_ticks[k] - was[k]; was[k] = i.cpu_ticks[k]; all += d; if (k == CPU_STATE_IDLE) idle = d; } return all > 0 ? int(100 * (all - idle) / all) : -1; }
double freeOfPhone() { vm_statistics64 v{}; mach_msg_type_number_t n = HOST_VM_INFO64_COUNT; if (host_statistics64(mach_host_self(), HOST_VM_INFO64, reinterpret_cast<host_info64_t>(&v), &n) != KERN_SUCCESS) return -1; return double(uint64_t(v.free_count) + v.inactive_count) * double(vm_kernel_page_size) / 1048576; }
std::string threads() {      // part of one processor each took since the last time, %
  thread_act_array_t l; mach_msg_type_number_t n = 0; if (task_threads(mach_task_self(), &l, &n) != KERN_SUCCESS) return "{}"; static std::map<uint64_t, double> was; std::map<uint64_t, double> now; static double t0 = 0; const double t = clockNow(), dt = std::max(.001, t - t0); t0 = t; std::map<std::string, double> sum;
  for (mach_msg_type_number_t i = 0; i < n; i++) { thread_basic_info b{}; mach_msg_type_number_t c = THREAD_BASIC_INFO_COUNT; thread_identifier_info id{}; mach_msg_type_number_t q = THREAD_IDENTIFIER_INFO_COUNT;
    if (thread_info(l[i], THREAD_BASIC_INFO, reinterpret_cast<thread_info_t>(&b), &c) == KERN_SUCCESS && thread_info(l[i], THREAD_IDENTIFIER_INFO, reinterpret_cast<thread_info_t>(&id), &q) == KERN_SUCCESS) { const double s = b.user_time.seconds + b.system_time.seconds + (b.user_time.microseconds + b.system_time.microseconds) / 1e6; now[id.thread_id] = s; char w[64] = ""; if (pthread_t p = pthread_from_mach_thread_np(l[i])) pthread_getname_np(p, w, sizeof w); if (auto f = was.find(id.thread_id); f != was.end()) sum[w[0] ? w : "other"] += s - f->second; }
    mach_port_deallocate(mach_task_self(), l[i]); }
  vm_deallocate(mach_task_self(), reinterpret_cast<vm_address_t>(l), n * sizeof *l); was = now; std::string o = "{"; for (auto& [k, v] : sum) { if (v / dt < .005) continue; char b[32]; snprintf(b, sizeof b, ":%.0f,", 100 * v / dt); o += quoted(k) + b; } return o + "\"all\":" + std::to_string(n) + "}";
}
const char* heat() { static const char* H[] = {"cool", "fair", "serious", "critical"}; return H[std::min<NSInteger>(3, NSProcessInfo.processInfo.thermalState)]; }
void phone(const char* why) {
  if (!on || (UIApplication.sharedApplication.applicationState == UIApplicationStateBackground && !why)) return; UIDevice.currentDevice.batteryMonitoringEnabled = YES; char b[500];
  snprintf(b, sizeof b, "{\"cpu\":%d,\"free\":%.0f,\"foot\":%.0f,\"left\":%.0f,\"heat\":\"%s\",\"low\":%s,\"bat\":%.0f,\"plug\":%s,\"light\":%.2f%s%s%s}", cpuOfPhone(), freeOfPhone(), footprint(), freeLeft(), heat(), NSProcessInfo.processInfo.lowPowerModeEnabled ? "true" : "false", UIDevice.currentDevice.batteryLevel * 100.0, UIDevice.currentDevice.batteryState >= UIDeviceBatteryStateCharging ? "true" : "false", double(UIScreen.mainScreen.brightness), why ? ",\"why\":\"" : "", why ? why : "", why ? "\"" : ""); line("phone", b);
}
void leave() {      // going away: write down what is there, and use the few seconds one still has
  __block UIBackgroundTaskIdentifier t = [UIApplication.sharedApplication beginBackgroundTaskWithExpirationHandler:^{ [UIApplication.sharedApplication endBackgroundTask:t]; t = UIBackgroundTaskInvalid; }]; dispatch_async(work, ^{ flush(); hold = NSDate.distantPast; go(); });
  dispatch_after(dispatch_time(DISPATCH_TIME_NOW, 6 * NSEC_PER_SEC), dispatch_get_main_queue(), ^{ if (t != UIBackgroundTaskInvalid) { [UIApplication.sharedApplication endBackgroundTask:t]; t = UIBackgroundTaskInvalid; } }); }

// ---- pictures ----
std::mutex gate; std::vector<Pic> pics; std::vector<double> gaps; std::map<uint64_t, double> gapOf; double glassWas = 0, blind = 0; std::map<std::string, std::pair<double, int>> passes; Held now_; double from = 0;
std::string three(std::vector<float>& v) { if (v.empty()) return "0"; std::sort(v.begin(), v.end()); char b[64]; snprintf(b, sizeof b, "[%.1f,%.1f,%.1f]", v[v.size() / 2], v[std::min(v.size() - 1, v.size() * 19 / 20)], v.back()); return b; }
void five() {
  std::vector<Pic> l; std::vector<double> g; std::map<uint64_t, double> go_; std::map<std::string, std::pair<double, int>> ps; Held h; { std::lock_guard k(gate); l.swap(pics); g.swap(gaps); go_.swap(gapOf); ps.swap(passes); h = now_; } if (l.empty()) return;
  auto col = [&](auto f) { std::vector<float> v; for (auto& p : l) v.push_back(static_cast<float>(f(p))); return three(v); }; double sum = 0, most = 0; int late = 0; for (double q : g) { sum += q; most = std::max(most, q); late += q > 21.5; } double dev = 0; int odd = 0, near = 0, kept = 0; for (double q : g) if (q < 60) { near++; dev += (q - 16.667) * (q - 16.667); odd += std::abs(q - 16.667) > 1; } for (auto& p : l) kept += p.even; char b[400]; std::string o = "{";
  snprintf(b, sizeof b, "\"n\":%zu,\"glass\":{\"fps\":%.1f,\"late\":%d,\"max\":%.0f,\"sd\":%.2f,\"odd\":%d,\"even\":%d}", l.size(), sum > 0 ? 1000 * double(g.size()) / sum : 0, late, most, near ? std::sqrt(dev / near) : 0, odd, kept); o += b; int painted = 0; for (auto& p : l) painted += p.painted;      // sd: how far from exactly a sixtieth, ms; odd: by more than one
#define COL(n) o += ",\"" #n "\":" + col([](const Pic& p) { return p.n; })
  COL(mail); COL(code); COL(page); COL(menu); COL(chip); COL(tidy); COL(whole); COL(late); COL(waitChip); COL(waitScreen); COL(gpu); COL(up); COL(draws); COL(corners); COL(passes); COL(loads); COL(made);
#undef COL
  snprintf(b, sizeof b, ",\"painted\":%d,\"mem\":{\"foot\":%.0f,\"left\":%.0f,\"game\":%.1f,\"tex\":%.1f,\"buf\":%.1f,\"target\":%.1f,\"staging\":%.1f},\"gc\":[%llu,%.1f]", painted, footprint(), freeLeft(), h.game, h.tex, h.buf, h.target, h.staging, static_cast<unsigned long long>(h.rounds), h.worst); o += b;
  o += ",\"passMs\":{"; bool first = true; for (auto& [k, v] : ps) { snprintf(b, sizeof b, "%s%s:%.2f", first ? "" : ",", quoted(k).c_str(), v.first / double(l.size())); o += b; first = false; } o += "},\"threads\":" + threads(); if (soundState) o += ",\"sound\":" + quoted(soundState()); line("native", o + "}");
  std::vector<std::pair<double, Pic>> s; for (auto& p : l) { auto q = go_.find(p.nr); const double gap = q == go_.end() ? 0 : q->second; if (gap > 21.5 || p.whole - p.waitScreen > 12 || p.gpu > 15) s.push_back({std::max({gap, double(p.whole), double(p.gpu)}), p}); } std::sort(s.begin(), s.end(), [](auto& a, auto& c) { return a.first > c.first; }); if (s.size() > 10) s.resize(10); if (s.empty()) return; o = "[";
  for (auto& [t, p] : s) { snprintf(b, sizeof b, "%s{\"nr\":%llu,\"gap\":%.0f,\"mail\":%.1f,\"code\":%.1f,\"page\":%.1f,\"menu\":%.1f,\"chip\":%.1f,\"tidy\":%.1f,\"late\":%.1f,\"waitChip\":%.1f,\"waitScreen\":%.1f,\"gpu\":%.1f,\"up\":%.2f,\"draws\":%u,\"made\":%u,\"passes\":%u,\"touch\":%.1f}", o.size() > 1 ? "," : "", static_cast<unsigned long long>(p.nr), go_.count(p.nr) ? go_[p.nr] : 0, p.mail, p.code, p.page, p.menu, p.chip, p.tidy, p.late, p.waitChip, p.waitScreen, p.gpu, p.up, p.draws, p.made, p.passes, p.touch); o += b; } line("slow", o + "]");
}
void guard() {      // its own thread: does the game still move?
  pthread_setname_np("guard"); bool told = false; int n = 0; for (;;) { usleep(500'000); const double t = clockNow(), quiet = t - beatAt; if (alive) { alive->t = wall(); alive->up = t - born; if (++n % 2 == 0) { alive->foot = footprint(); alive->left = freeLeft(); } alive->playing = isPlaying; }
    if (!isPlaying || !haveGame || beatAt == 0) { told = false; continue; } if (quiet < 1.5) { if (told) { char b[60]; snprintf(b, sizeof b, "{\"over\":true}"); line("hang", b); } told = false; continue; } if (told && n % 10) continue; told = true;
    whereN = 0; pthread_kill(game, SIGUSR2); usleep(50'000); const int k = whereN; char b[80]; snprintf(b, sizeof b, "{\"s\":%.1f,\"at\":", quiet); std::string o = b + quoted(rt::named(where_, k, 14)) + ",\"raw\":\""; for (int i = 0; i < std::min(k, 30); i++) { snprintf(b, sizeof b, "%s%lx", i ? " " : "", static_cast<unsigned long>(reinterpret_cast<uintptr_t>(where_[i]) - slide)); o += b; } line("hang", o + "\"}"); dispatch_async(work, ^{ flush(); }); }
}
}

std::string quoted(std::string_view s) { std::string o = "\""; for (char c : s) { const auto k = static_cast<unsigned char>(c); if (c == '"' || c == '\\') { o += '\\'; o += c; } else if (c == '\n') o += "\\n"; else if (k < 32) o += ' '; else o += c; } return o + "\""; }
double footprint() { task_vm_info_data_t i{}; mach_msg_type_number_t n = TASK_VM_INFO_COUNT; return task_info(mach_task_self(), TASK_VM_INFO, reinterpret_cast<task_info_t>(&i), &n) == KERN_SUCCESS ? double(i.phys_footprint) / 1048576 : -1; }
double freeLeft() { return double(os_proc_available_memory()) / 1048576; }
#if TARGET_OS_SIMULATOR
static void aloud(const std::string& s) { fprintf(stderr, "%.2f %.1500s\n", CACurrentMediaTime(), s.c_str()); fflush(stderr); }      // the build machine listens
#else
static void aloud(const std::string&) {}
#endif
void line(const char* kind, const std::string& json) { aloud(std::string(kind) + " " + json); if (!on) return; char b[80]; snprintf(b, sizeof b, "{\"k\":\"%s\",\"t\":%.0f,\"d\":", kind, wall()); add([NSString stringWithUTF8String:(b + json + "}\n").c_str()]); }
void lines(const std::string& id, const std::string& t) { if (!on || t.size() > PART) return; NSString* s = [NSString stringWithUTF8String:id.c_str()]; dispatch_async(work, ^{ if (s.length && ![s isEqualToString:sid]) { flush(); sid = s; } }); add([NSString stringWithUTF8String:(t.empty() || t.back() != '\n' ? t + "\n" : t).c_str()]); if (alive) { strlcpy(alive->last, t.size() > sizeof alive->last - 1 ? t.c_str() + (t.size() - sizeof alive->last + 1) : t.c_str(), sizeof alive->last); } }
void words(int level, const std::string& s) { aloud((level == 2 ? "ERROR " : "say ") + s); os_log_with_type(OS_LOG_DEFAULT, level == 2 ? OS_LOG_TYPE_ERROR : OS_LOG_TYPE_DEFAULT, "%{public}s", s.c_str()); if (level == 0) line("say", quoted(s.substr(0, 900))); }      // warnings and errors come through the game's own report
void gameThread() { game = pthread_self(); haveGame = true; beatAt = 0; stackOfItsOwn(); }
void playing(bool v) { isPlaying = v; beatAt = clockNow(); glassWas = 0; if (alive) alive->playing = v; }
void place(const std::string& s) { if (alive) strlcpy(alive->place, s.c_str(), sizeof alive->place); }
void picture(const Pic& p, const std::vector<PassMs>& chip, const Held& h) { beatAt = clockNow(); if (!on) return; bool full = false; { std::lock_guard k(gate); if (from == 0) from = clockNow(); pics.push_back(p); now_ = h; for (auto& q : chip) { auto& e = passes[q.name ? q.name : "?"]; e.first += q.ms; e.second++; } if (clockNow() - from > 5) { from = clockNow(); full = true; } } if (full) dispatch_async(work, ^{ five(); }); }
void onGlass(uint64_t nr, double s) { if (!on || s <= 0) return; std::lock_guard k(gate); if (glassWas > 0 && s > glassWas && s - glassWas < 60) { const double g = (s - glassWas) * 1000; gaps.push_back(g); gapOf[nr] = g; } glassWas = s; }
}

@interface Told : NSObject <MXMetricManagerSubscriber> @end
@implementation Told
- (void)keep:(NSData*)j as:(const char*)kind { if (j.length > app::PART) return; NSString* s = [[NSString alloc] initWithData:j encoding:NSUTF8StringEncoding]; NSString* seen = [NSString stringWithFormat:@"log.%s.%lu", kind, static_cast<unsigned long>(s.hash)]; if (!s || [NSUserDefaults.standardUserDefaults boolForKey:seen]) return; [NSUserDefaults.standardUserDefaults setBool:YES forKey:seen]; id o = [NSJSONSerialization JSONObjectWithData:j options:0 error:nil]; NSData* q = o ? [NSJSONSerialization dataWithJSONObject:o options:0 error:nil] : nil; if (q) app::line(kind, std::string(static_cast<const char*>(q.bytes), q.length)); }
- (void)didReceiveMetricPayloads:(NSArray<MXMetricPayload*>*)l { for (MXMetricPayload* p in l) [self keep:p.JSONRepresentation as:"iosday"]; }
- (void)didReceiveDiagnosticPayloads:(NSArray<MXDiagnosticPayload*>*)l { for (MXDiagnosticPayload* p in l) [self keep:p.JSONRepresentation as:"ios"]; }
@end

namespace app {
void logStart() {
  born = clockNow(); NSString* h = [NSBundle.mainBundle objectForInfoDictionaryKey:@"LogHost"]; host = [h isKindOfClass:NSString.class] && h.length && ![h containsString:@"$"] ? h : nil;
#if TARGET_OS_SIMULATOR
  const bool test = true;
#else
  const bool test = host != nil;
#endif
  if (!test) return; work = dispatch_queue_create("log", dispatch_queue_attr_make_with_qos_class(DISPATCH_QUEUE_SERIAL, QOS_CLASS_UTILITY, 0)); text = [NSMutableString new]; since = NSDate.date; hold = NSDate.distantPast; sid = [NSString stringWithFormat:@"n%x", arc4random_uniform(2'000'000'000)];
  dir = [[NSFileManager.defaultManager URLsForDirectory:NSApplicationSupportDirectory inDomains:NSUserDomainMask].firstObject URLByAppendingPathComponent:@"log" isDirectory:YES]; [NSFileManager.defaultManager createDirectoryAtURL:dir withIntermediateDirectories:YES attributes:nil error:nil]; on = true;
  for (uint32_t i = 0; i < _dyld_image_count(); i++) if (const mach_header* m = _dyld_get_image_header(i); m && m->filetype == MH_EXECUTE) slide = static_cast<uintptr_t>(_dyld_get_image_vmaddr_slide(i));
  // how the run before ended
  const int f = open([dir URLByAppendingPathComponent:@"alive.bin"].fileSystemRepresentation, O_RDWR | O_CREAT, 0600); if (f >= 0) { if (ftruncate(f, sizeof(Alive)) == 0) { void* p = mmap(nullptr, sizeof(Alive), PROT_READ | PROT_WRITE, MAP_SHARED, f, 0); if (p != MAP_FAILED) alive = static_cast<Alive*>(p); } close(f); }
  if (alive && !memcmp(alive->mark, "EMU1", 5)) { alive->place[sizeof alive->place - 1] = alive->last[sizeof alive->last - 1] = alive->crash[sizeof alive->crash - 1] = 0; char b[300]; snprintf(b, sizeof b, "{\"how\":\"%s\",\"at\":%.0f,\"after\":%.0f,\"foot\":%.0f,\"left\":%.0f,\"place\":", alive->crashed ? "crash" : alive->playing ? "stopped in the middle of the game" : "put away", alive->t, alive->up, alive->foot, alive->left); line("lastrun", b + quoted(alive->place) + (alive->playing || alive->crashed ? ",\"last\":" + quoted(alive->last) : "") + (alive->crash[0] ? ",\"crash\":" + quoted(alive->crash) : "") + "}"); }
  if (alive) { memset(static_cast<void*>(alive), 0, sizeof *alive); memcpy(alive->mark, "EMU1", 5); }
  struct sigaction a{}; a.sa_sigaction = crashed; a.sa_flags = SA_SIGINFO | SA_ONSTACK; for (int s : {SIGSEGV, SIGBUS, SIGABRT, SIGILL, SIGTRAP, SIGFPE}) sigaction(s, &a, nullptr); struct sigaction q{}; q.sa_sigaction = looked; q.sa_flags = SA_SIGINFO | SA_ONSTACK | SA_RESTART; sigaction(SIGUSR2, &q, nullptr); std::set_terminate(ended); stackOfItsOwn(); void* warm[4]; backtrace(warm, 4);
  utsname u; uname(&u); NSDictionary* i = NSBundle.mainBundle.infoDictionary; char b[500]; snprintf(b, sizeof b, "{\"native\":true,\"model\":\"%s\",\"ios\":\"%s\",\"build\":\"%s\",\"cores\":%lu,\"ram\":%llu,\"hz\":%ld,\"slide\":\"%lx\"}", u.machine, UIDevice.currentDevice.systemVersion.UTF8String, [i[@"CFBundleVersion"] description].UTF8String, static_cast<unsigned long>(NSProcessInfo.processInfo.activeProcessorCount), NSProcessInfo.processInfo.physicalMemory / 1048576, static_cast<long>(UIScreen.mainScreen.maximumFramesPerSecond), static_cast<unsigned long>(slide)); line("appstart", b);
  static Told* told = [Told new]; [MXMetricManager.sharedManager addSubscriber:told]; dispatch_async(work, ^{ [told didReceiveDiagnosticPayloads:MXMetricManager.sharedManager.pastDiagnosticPayloads]; });
  NSNotificationCenter* c = NSNotificationCenter.defaultCenter; auto hear = [&](NSNotificationName n, const char* w, bool out) { [c addObserverForName:n object:nil queue:NSOperationQueue.mainQueue usingBlock:^(NSNotification*) { phone(w); if (out) leave(); }]; };
  hear(NSProcessInfoThermalStateDidChangeNotification, "heat", false); hear(NSProcessInfoPowerStateDidChangeNotification, "power", false); hear(UIApplicationDidReceiveMemoryWarningNotification, "memory", false); hear(UIApplicationDidEnterBackgroundNotification, "background", true); hear(UIApplicationWillEnterForegroundNotification, "foreground", false); hear(UIApplicationWillTerminateNotification, "closed", true);
  [NSTimer scheduledTimerWithTimeInterval:5 repeats:YES block:^(NSTimer*) { phone(nullptr); dispatch_async(work, ^{ go(); }); }]; dispatch_async(work, ^{ go(); }); pthread_t g; pthread_create(&g, nullptr, [](void*) -> void* { guard(); return nullptr; }, nullptr); pthread_detach(g);
}
}
