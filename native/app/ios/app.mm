// Engine EMU on the iPhone. The main thread has the window, fingers, keyboard, dialogs; the game lives on a thread of its own with a stack of 16 MB, called by the screen 60 times a second.
#import <AVFAudio/AVFAudio.h>
#import <QuartzCore/QuartzCore.h>
#import <UIKit/UIKit.h>
#import <UniformTypeIdentifiers/UniformTypeIdentifiers.h>
#include "log.hpp"
#include "move.hpp"
#include "pads.hpp"
#include "../../audio/ios/output.hpp"
#include "../../gfx/metal/metal.hpp"
#include "../../host/game.hpp"
#include "../../host/canvas.hpp"
#include "../../net/game/together.hpp"
#if TARGET_OS_SIMULATOR
#include "../../net/near_check.hpp"
#endif
#include <atomic>
#include <malloc/malloc.h>
#include <map>
#include <pthread.h>
#include <sstream>

static std::unique_ptr<gfx::Device> chip; static host::Game* game; static CAMetalLayer* glass;      // game: only on its own thread
static std::atomic<bool> scarce{false}; static std::atomic<double> evenTill{0}, touchedAt{-99};
// Even motion (rule 427). A picture normally appears as soon as it is done. If now and then one takes too long, some appear after one refresh and some after two, and the eye sees that as a tremble although every step of the world is even.
// So when three came late within five seconds, all of them appear one refresh later for two minutes: every picture then has twice the time, and all have the same delay.
static void shown(double t) {      // from a thread of the system, one after the other
  static double was = 0, late[3] = {}; static int n = 0; if (t <= 0) { was = 0; return; } const double g = t - was; was = t; if (g < .0215 || g > .12) return; late[n++ % 3] = t; const double first = late[n % 3]; if (n >= 3 && t - first < 5) evenTill = t + 120;
}
static std::string pipesFile; static std::atomic<bool> again_{false};
static NSString* S(const std::string& s) { return [NSString stringWithUTF8String:s.c_str()] ?: @""; }

// ---- the thread of the game ----
@interface Loop : NSObject
- (instancetype)init:(host::Size)z;
- (void)size:(host::Size)z;
- (void)away:(BOOL)v;
@end
@implementation Loop { NSThread* _thread; CADisplayLink* _link; host::Size _size; BOOL _away; uint64_t _pipes; double _placed, _tight, _told; int _heat; }
- (instancetype)init:(host::Size)z { if (!(self = [super init])) return nil; _size = z; [self start]; return self; }
- (void)start { _thread = [[NSThread alloc] initWithTarget:self selector:@selector(run) object:nil]; _thread.stackSize = 16 << 20; _thread.name = @"game"; _thread.qualityOfService = NSQualityOfServiceUserInteractive; [_thread start]; }
- (void)run {
  pthread_setname_np("game"); app::gameThread(); { std::unique_ptr<host::Game> g; again_ = false;
  @autoreleasepool { [self fit]; const double t = CACurrentMediaTime(); g = std::make_unique<host::Game>(_size); game = g.get(); char b[80]; snprintf(b, sizeof b, "{\"ms\":%.0f,\"foot\":%.0f}", (CACurrentMediaTime() - t) * 1000, app::footprint()); app::line("stands", b);
    for (const std::string& f : { pipesFile, host::shell.web + "pipelines.txt" }) if (NSData* d = [NSData dataWithContentsOfFile:S(f)]; d.length) gfx::warmPipelines(chip.get(), std::string_view(static_cast<const char*>(d.bytes), d.length));      /* what this phone has used before, and what came with this build: a new program (puddles) is in no older list */
    _link = [CADisplayLink displayLinkWithTarget:self selector:@selector(picture:)]; _link.preferredFrameRateRange = CAFrameRateRangeMake(60, 60, 60); _link.paused = _away; [_link addToRunLoop:NSRunLoop.currentRunLoop forMode:NSRunLoopCommonModes]; app::playing(!_away); if (_away) g->hide(true); }
  while (!again_) @autoreleasepool { [NSRunLoop.currentRunLoop runMode:NSDefaultRunLoopMode beforeDate:[NSDate dateWithTimeIntervalSinceNow:.25]]; }
  app::playing(false); [_link invalidate]; _link = nil; game = nullptr; } app::line("again", "null"); dispatch_async(dispatch_get_main_queue(), ^{ [self start]; });      // the game asked for a new start (another player)
}
- (void)fit { glass.contentsScale = _size.dpr; glass.drawableSize = CGSizeMake(std::round(_size.W * _size.dpr), std::round(_size.H * _size.dpr)); }
- (void)size:(host::Size)z { NSValue* v = [NSValue valueWithBytes:&z objCType:@encode(host::Size)]; [self performSelector:@selector(resized:) onThread:_thread withObject:v waitUntilDone:NO]; }
- (void)resized:(NSValue*)v { host::Size z; [v getValue:&z size:sizeof z]; if (z == _size) return; _size = z; [self fit]; if (game) game->size(z); char b[200]; snprintf(b, sizeof b, "{\"w\":%.0f,\"h\":%.0f,\"dpr\":%.1f,\"angle\":%d,\"edges\":[%.0f,%.0f,%.0f,%.0f]}", z.W, z.H, z.dpr, z.angle, z.top, z.right, z.bottom, z.left); app::line("size", b); }
// away: the main thread waits until nothing more goes to the chip, for in the background that is forbidden
- (void)away:(BOOL)v { dispatch_semaphore_t s = dispatch_semaphore_create(0); [self performSelector:@selector(turnedAway:) onThread:_thread withObject:@[@(v), s] waitUntilDone:NO]; if (v) dispatch_semaphore_wait(s, dispatch_time(DISPATCH_TIME_NOW, 900 * NSEC_PER_MSEC)); }
- (void)turnedAway:(NSArray*)a { const BOOL v = [a[0] boolValue]; if (v != _away) { _away = v; _link.paused = v; app::playing(!v); if (game) game->hide(v); if (v) { chip->finish(); [self keepPipes]; } } dispatch_semaphore_signal(a[1]); }
- (void)keepPipes { const std::string p = gfx::pipelines(chip.get()); if (p.size() == _pipes) return; _pipes = p.size(); [[NSData dataWithBytes:p.data() length:p.size()] writeToFile:S(pipesFile) atomically:YES]; }
- (void)picture:(CADisplayLink*)l {
  if (!game || again_) return; const double t = CACurrentMediaTime(); if (t - _placed > 2) [self look:t]; const bool even = t < evenTill; gfx::showAt(chip.get(), even ? 2 * l.targetTimestamp - l.timestamp - .002 : 0); app::padsRead(); game->picture(host::sinceStart() + (l.targetTimestamp - t) * 1000); const host::Took& k = game->took; const gfx::MetalTimes m = gfx::metalTimes(chip.get()); const gfx::Stats& s = chip->last; app::Pic p; p.nr = chip->number;
  p.mail = float(k.mail); p.code = float(k.code); p.page = float(k.page); p.menu = float(k.menu); p.chip = float(k.chip); p.tidy = float(k.tidy); p.whole = float((CACurrentMediaTime() - t) * 1000); p.late = float((t - l.timestamp) * 1000); p.waitChip = float(m.waitChip); p.waitScreen = float(m.waitScreen); p.gpu = float(chip->chipMs); p.up = float(double(s.up + s.ring) / 1e6); p.draws = s.draws; p.corners = s.corners; p.passes = s.passes; p.loads = s.loads; p.made = s.pipelines; p.touch = float(std::min(99., CACurrentMediaTime() - touchedAt)); p.painted = k.painted; p.even = even;
  app::Held h; h.game = game->memory() / 1e6; h.tex = double(s.tex) / 1e6; h.buf = double(s.buf) / 1e6; h.target = double(s.target) / 1e6; h.staging = double(s.staging) / 1e6; if (rt::Heap::here) { h.rounds = rt::Heap::here->rounds; h.worst = rt::Heap::here->worst; }
  static thread_local std::vector<app::PassMs> q; q.clear(); for (const gfx::PassTime& c : chip->times) q.push_back({c.name, c.ms}); app::picture(p, q, h); }
// every two seconds: where we are, how warm the phone is, and whether memory runs short. iOS ends an app that takes too much without asking, so we give back long before that (rule 426)
- (void)look:(double)t {
  const bool first = _placed == 0; _placed = t; app::place(game->state()); if (const int h = int(NSProcessInfo.processInfo.thermalState); h != _heat) { _heat = h; game->warm(h); }
  const double left = app::freeLeft(); if (first && left > 0 && left + app::footprint() < 2600) rt::Heap::lean = true;      // a phone with 4 GB
  if ((scarce.exchange(false) || (left > 0 && left < 600)) && t - _tight > 15) { _tight = t; rt::Heap::lean = true; const double was = app::footprint(); game->tight(); dispatch_after(dispatch_time(DISPATCH_TIME_NOW, 3 * NSEC_PER_SEC), dispatch_get_global_queue(QOS_CLASS_UTILITY, 0), ^{ malloc_zone_pressure_relief(nullptr, 0); char b[120]; snprintf(b, sizeof b, "{\"left\":%.0f,\"was\":%.0f,\"now\":%.0f}", left, was, app::footprint()); app::line("tight", b); }); }
  if (t - _told > 30) { _told = t; app::line("memory", "{\"heaps\":" + app::quoted(rt::Heap::held()) + ",\"tex\":" + app::quoted(gfx::texturesHeld(14, chip->number)) + ",\"sheets\":" + app::quoted(host::sheetsHeld(10)) + "}"); }
}
@end

// ---- the glass: fingers and keys ----
@interface Glass : UIView <UIKeyInput>
@property(copy) NSString* typed;
@end
@implementation Glass { std::map<const void*, int> _ids; }
+ (Class)layerClass { return CAMetalLayer.class; }
static void send(const char* type, int id, CGPoint p, double at) { touchedAt = CACurrentMediaTime(); const std::string t = type; const double x = p.x, y = p.y; host::later([t, id, x, y, at] { if (game) game->touch(t.c_str(), id, x, y, "touch", (CACurrentMediaTime() - at) * 1000); }); }      // the time of the finger, not of the game: a short tap stays short when a picture hangs
- (void)touchesBegan:(NSSet<UITouch*>*)l withEvent:(UIEvent*)e { for (UITouch* t in l) { int n = 1; for (bool free = false; !free;) { free = true; for (auto& [k, v] : _ids) if (v == n) { free = false; n++; break; } } _ids[(__bridge const void*)t] = n; send("pointerdown", n, [t locationInView:self], t.timestamp); } }
- (void)touchesMoved:(NSSet<UITouch*>*)l withEvent:(UIEvent*)e { for (UITouch* t in l) if (auto q = _ids.find((__bridge const void*)t); q != _ids.end()) send("pointermove", q->second, [t locationInView:self], t.timestamp); }
- (void)over:(NSSet<UITouch*>*)l as:(const char*)w { for (UITouch* t in l) if (auto q = _ids.find((__bridge const void*)t); q != _ids.end()) { send(w, q->second, [t locationInView:self], t.timestamp); _ids.erase(q); } }
- (void)touchesEnded:(NSSet<UITouch*>*)l withEvent:(UIEvent*)e { [self over:l as:"pointerup"]; }
- (void)touchesCancelled:(NSSet<UITouch*>*)l withEvent:(UIEvent*)e { [self over:l as:"pointercancel"]; }
// typing: the game has its own field, the phone only gives letters
- (BOOL)canBecomeFirstResponder { return YES; }
- (BOOL)hasText { return YES; }
- (void)insertText:(NSString*)s { const std::string t = s.UTF8String ?: ""; if (t == "\n") { [self key:"Enter" code:"Enter" down:true shift:false]; [self key:"Enter" code:"Enter" down:false shift:false]; [self resignFirstResponder]; return; } host::later([t] { if (game) game->typed(t); }); }
- (void)deleteBackward { host::later([] { if (game) game->typed("\b"); }); }
- (UITextAutocorrectionType)autocorrectionType { return UITextAutocorrectionTypeNo; }
- (UITextSpellCheckingType)spellCheckingType { return UITextSpellCheckingTypeNo; }
- (UIKeyboardAppearance)keyboardAppearance { return UIKeyboardAppearanceDark; }
- (UIReturnKeyType)returnKeyType { return UIReturnKeyDone; }
- (void)key:(std::string)k code:(std::string)c down:(bool)d shift:(bool)s { host::later([=] { if (game) game->key(d, k, c, s, false); }); }
- (BOOL)press:(UIPress*)p down:(bool)d {
  UIKey* k = p.key; if (!k) return NO; const auto u = k.keyCode; std::string key = k.charactersIgnoringModifiers.UTF8String ?: "", code;
  if (u >= UIKeyboardHIDUsageKeyboardA && u <= UIKeyboardHIDUsageKeyboardZ) code = std::string("Key") + char('A' + (u - UIKeyboardHIDUsageKeyboardA)); else if (u >= UIKeyboardHIDUsageKeyboard1 && u <= UIKeyboardHIDUsageKeyboard0) code = std::string("Digit") + "1234567890"[u - UIKeyboardHIDUsageKeyboard1];
  else switch (u) { case UIKeyboardHIDUsageKeyboardUpArrow: code = key = "ArrowUp"; break; case UIKeyboardHIDUsageKeyboardDownArrow: code = key = "ArrowDown"; break; case UIKeyboardHIDUsageKeyboardLeftArrow: code = key = "ArrowLeft"; break; case UIKeyboardHIDUsageKeyboardRightArrow: code = key = "ArrowRight"; break; case UIKeyboardHIDUsageKeyboardSpacebar: code = "Space"; key = " "; break; case UIKeyboardHIDUsageKeyboardReturnOrEnter: code = key = "Enter"; break; case UIKeyboardHIDUsageKeyboardEscape: code = key = "Escape"; break; case UIKeyboardHIDUsageKeyboardTab: code = key = "Tab"; break; case UIKeyboardHIDUsageKeyboardLeftShift: code = "ShiftLeft"; key = "Shift"; break; case UIKeyboardHIDUsageKeyboardRightShift: code = "ShiftRight"; key = "Shift"; break; case UIKeyboardHIDUsageKeyboardLeftControl: code = "ControlLeft"; key = "Control"; break; default: return NO; }
  [self key:key code:code down:d shift:(k.modifierFlags & UIKeyModifierShift) != 0]; return YES; }
- (void)pressesBegan:(NSSet<UIPress*>*)l withEvent:(UIPressesEvent*)e { bool all = !self.typed; for (UIPress* p in l) all = [self press:p down:true] && all; if (!all) [super pressesBegan:l withEvent:e]; }
- (void)pressesEnded:(NSSet<UIPress*>*)l withEvent:(UIPressesEvent*)e { bool all = !self.typed; for (UIPress* p in l) all = [self press:p down:false] && all; if (!all) [super pressesEnded:l withEvent:e]; }
@end

// ---- the window ----
@interface Screen : UIViewController <UIDocumentPickerDelegate>
@property(strong) Loop* loop;
@end
@implementation Screen { std::function<void(std::string)> _open; BOOL _going; NSString* _web; }
- (BOOL)prefersStatusBarHidden { return YES; }
- (BOOL)prefersHomeIndicatorAutoHidden { return YES; }
- (UIRectEdge)preferredScreenEdgesDeferringSystemGestures { return UIRectEdgeAll; }      // the pedals lie at the edge: the first swipe there belongs to the game
- (void)loadView { Glass* v = [[Glass alloc] initWithFrame:UIScreen.mainScreen.bounds]; v.multipleTouchEnabled = YES; v.backgroundColor = [UIColor colorWithRed:0x0C / 255.0 green:0x0E / 255.0 blue:0x10 / 255.0 alpha:1]; self.view = v; }
- (host::Size)now {
  host::Size z; const CGRect b = self.view.bounds; const UIEdgeInsets e = self.view.safeAreaInsets; UIWindowScene* s = self.view.window.windowScene; z.W = b.size.width; z.H = b.size.height; z.dpr = std::min<CGFloat>(3, s ? s.screen.nativeScale : UIScreen.mainScreen.nativeScale); z.top = e.top; z.right = e.right; z.bottom = e.bottom; z.left = e.left;
  switch (s.interfaceOrientation) { case UIInterfaceOrientationLandscapeRight: z.angle = 90; break; case UIInterfaceOrientationLandscapeLeft: z.angle = 270; break; case UIInterfaceOrientationPortraitUpsideDown: z.angle = 180; break; default: z.angle = 0; } z.reduce = UIAccessibilityIsReduceMotionEnabled(); return z; }
- (void)viewDidLayoutSubviews { [super viewDidLayoutSubviews]; if (self.loop) [self.loop size:[self now]]; }
- (void)viewSafeAreaInsetsDidChange { [super viewSafeAreaInsetsDidChange]; if (self.loop) [self.loop size:[self now]]; }
- (void)viewDidAppear:(BOOL)a { [super viewDidAppear:a]; if (_going) return; _going = YES; [self begin]; }
- (void)fail:(NSString*)s { UILabel* l = [[UILabel alloc] initWithFrame:CGRectInset(self.view.bounds, 24, 80)]; l.text = s; l.numberOfLines = 0; l.textColor = UIColor.whiteColor; l.textAlignment = NSTextAlignmentCenter; [self.view addSubview:l]; app::line("broken", app::quoted(s.UTF8String)); }
- (void)begin {
  _web = [NSBundle.mainBundle.resourcePath stringByAppendingPathComponent:@"web"]; NSURL* keep = [NSFileManager.defaultManager URLsForDirectory:NSApplicationSupportDirectory inDomains:NSUserDomainMask].firstObject; [NSFileManager.defaultManager createDirectoryAtURL:keep withIntermediateDirectories:YES attributes:nil error:nil];
  host::Shell& s = host::shell; s.web = std::string(_web.UTF8String) + "/"; s.store = [keep URLByAppendingPathComponent:@"game.json"].path.UTF8String; pipesFile = [[NSFileManager.defaultManager URLsForDirectory:NSCachesDirectory inDomains:NSUserDomainMask].firstObject URLByAppendingPathComponent:@"pipelines.txt"].path.UTF8String;
  glass = (CAMetalLayer*)self.view.layer; glass.opaque = YES; glass.framebufferOnly = YES; glass.maximumDrawableCount = 3; glass.presentsWithTransaction = NO; if (CGColorSpaceRef c = CGColorSpaceCreateWithName(kCGColorSpaceSRGB)) { glass.colorspace = c; CGColorSpaceRelease(c); }
  gfx::Device::setLog([](std::string_view t) { app::line("chip", app::quoted(t)); app::words(t.starts_with("note") ? 1 : 2, std::string(t)); });
  gfx::MetalWish w; w.layer = (__bridge void*)glass; w.aniso = NSProcessInfo.processInfo.physicalMemory < 5'000'000'000ull ? 4 : 8; chip = gfx::makeMetal(w); if (!chip) return [self fail:@"The graphics chip could not be started."]; gfx::onGlass(chip.get(), [](uint64_t n, double t) { shown(t); app::onGlass(n, t); }); [NSNotificationCenter.defaultCenter addObserverForName:UIApplicationDidReceiveMemoryWarningNotification object:nil queue:nil usingBlock:^(NSNotification*) { scarce = true; }]; s.dev = chip.get();
  static audio::Store store({.base = s.web}); static std::unique_ptr<audio::Output> out = audio::makeOutput(); static std::mutex soundGate; static std::unique_ptr<audio::Host> host_ = std::make_unique<audio::Host>(&store, arc4random()); s.host = host_.get(); s.out = out.get(); app::soundState = [] { std::lock_guard k(soundGate); return host::shell.host ? host::shell.host->report() : std::string("null"); };
  s.soundAnew = [] { std::lock_guard k(soundGate); host::shell.host = nullptr; host_.reset(); store.forget(); host_ = std::make_unique<audio::Host>(&store, arc4random()); host::shell.host = host_.get(); };      // rule 437
  { id r = [NSBundle.mainBundle objectForInfoDictionaryKey:@"RelayHost"]; net::together(s, [r isKindOfClass:NSString.class] && ![r containsString:@"$"] ? [r UTF8String] : ""); }      // two phones (rule 535): only a door, nothing is opened and iOS asks nothing before somebody chooses it
  NSDictionary* i = NSBundle.mainBundle.infoDictionary; NSData* vd = [NSData dataWithContentsOfFile:[_web stringByAppendingPathComponent:@"version.json"]]; NSString* v = vd ? [[NSJSONSerialization JSONObjectWithData:vd options:0 error:nil][@"v"] description] : nil; s.version = [NSString stringWithFormat:@"App %@ (%@), game of %@", i[@"CFBundleShortVersionString"], i[@"CFBundleVersion"], v.length >= 12 ? [NSString stringWithFormat:@"%@-%@-%@ %@:%@", [v substringToIndex:4], [v substringWithRange:NSMakeRange(4, 2)], [v substringWithRange:NSMakeRange(6, 2)], [v substringWithRange:NSMakeRange(8, 2)], [v substringWithRange:NSMakeRange(10, 2)]] : @"?"].UTF8String;
  s.say = [](int l, const std::string& t) { app::words(l, t); }; s.report = [](const std::string& id, const std::string& t) { app::lines(id, t); }; s.rumble = [](double a, double b) { app::rumble(a, b); }; s.again = [] { again_ = true; };
  s.awake = [](bool on) { dispatch_async(dispatch_get_main_queue(), ^{ UIApplication.sharedApplication.idleTimerDisabled = on; }); }; s.tilt = [](bool on) { app::tilting(on, [](double b, double g) { host::later([b, g] { if (game) game->tilt(b, g); }); }); };
  s.hourIn = [](const std::string& z, double ms) -> double { NSTimeZone* t = [NSTimeZone timeZoneWithName:S(z)]; if (!t) return -1; const double q = std::fmod(ms / 3600000 + double([t secondsFromGMTForDate:[NSDate dateWithTimeIntervalSince1970:ms / 1000]]) / 3600, 24); return q < 0 ? q + 24 : q; };
  __weak Screen* me = self; s.show = [me](const std::string& p) { NSString* q = S(p); dispatch_async(dispatch_get_main_queue(), ^{ [me text:q]; }); }; s.share = [me](const std::string& n, const std::string& d) { NSString* m = S(n); const std::string all = d; dispatch_async(dispatch_get_main_queue(), ^{ [me share:m data:all]; }); };      /* copies: a block keeps of a reference only the reference */ s.open = [me](std::function<void(std::string)> f) { dispatch_async(dispatch_get_main_queue(), ^{ [me open:f]; }); };
  s.keyboard = [me](bool on, const std::string& t) { NSString* q = on ? S(t) : nil; dispatch_async(dispatch_get_main_queue(), ^{ Glass* g = (Glass*)me.view; g.typed = q; if (on) [g becomeFirstResponder]; else [g resignFirstResponder]; }); };
#if TARGET_OS_SIMULATOR
  if (const char* w = getenv("ENGINE_STORE"); w && ![NSFileManager.defaultManager fileExistsAtPath:S(s.store)]) [[NSData dataWithBytes:w length:strlen(w)] writeToFile:S(s.store) atomically:YES];      // the start test begins with settings of its own
#endif
  app::padsStart(); app::takeOver(s.store, [me](int) { Screen* q = me; if (!q) return; q.loop = [[Loop alloc] init:[q now]]; [q probe]; });
}
- (void)text:(NSString*)p {
  NSString* s = [NSString stringWithContentsOfFile:[_web stringByAppendingPathComponent:p] encoding:NSUTF8StringEncoding error:nil]; if (!s) return; UITextView* t = [UITextView new]; UIViewController* c = [UIViewController new]; t.text = s; t.editable = NO; t.backgroundColor = self.view.backgroundColor; t.textColor = UIColor.whiteColor; t.font = [UIFont preferredFontForTextStyle:UIFontTextStyleFootnote]; t.textContainerInset = UIEdgeInsetsMake(28, 16, 28, 16); c.view = t; [self presentViewController:c animated:YES completion:nil]; }
- (void)share:(NSString*)n data:(const std::string&)d { NSURL* u = [NSFileManager.defaultManager.temporaryDirectory URLByAppendingPathComponent:n.lastPathComponent]; if (![[NSData dataWithBytes:d.data() length:d.size()] writeToURL:u atomically:YES]) return; UIActivityViewController* a = [[UIActivityViewController alloc] initWithActivityItems:@[u] applicationActivities:nil]; a.popoverPresentationController.sourceView = self.view; [self presentViewController:a animated:YES completion:nil]; }
- (void)open:(const std::function<void(std::string)>&)f { _open = f; UIDocumentPickerViewController* p = [[UIDocumentPickerViewController alloc] initForOpeningContentTypes:@[UTTypeJSON, UTTypeText, UTTypeData] asCopy:YES]; p.delegate = self; [self presentViewController:p animated:YES completion:nil]; }
- (void)documentPicker:(UIDocumentPickerViewController*)c didPickDocumentsAtURLs:(NSArray<NSURL*>*)l { NSData* d = l.firstObject ? [NSData dataWithContentsOfURL:l.firstObject] : nil; if (d && d.length < 8'000'000 && _open) _open(std::string(static_cast<const char*>(d.bytes), d.length)); _open = nullptr; }
- (void)documentPickerWasCancelled:(UIDocumentPickerViewController*)c { _open = nullptr; }

// The build machine lets the simulated phone play (ENGINE_PROBE: orders, one a line, see below) and reads what came of it in Documents/probe.txt
- (void)probe {
#if TARGET_OS_SIMULATOR
  const char* p = getenv("ENGINE_PROBE"); if (!p) return; const std::string script = p; NSURL* to = [[NSFileManager.defaultManager URLsForDirectory:NSDocumentDirectory inDomains:NSUserDomainMask].firstObject URLByAppendingPathComponent:@"probe.txt"]; __block NSMutableString* o = [NSMutableString new];
  dispatch_async(dispatch_queue_create("probe", nullptr), ^{ std::istringstream f(script); std::string l; while (std::getline(f, l, ';')) { if (l.starts_with("wait ")) { usleep(static_cast<useconds_t>(std::atof(l.c_str() + 5) * 1000)); continue; } if (l.starts_with("mark ")) { [o appendFormat:@"MARK %s\n", l.c_str() + 5]; [o writeToURL:to atomically:YES encoding:NSUTF8StringEncoding error:nil]; NSString* seen = [to.path.stringByDeletingLastPathComponent stringByAppendingFormat:@"/seen_%s", l.c_str() + 5]; for (int i = 0; i < 300 && ![NSFileManager.defaultManager fileExistsAtPath:seen]; i++) usleep(100'000); continue; }      // the picture is taken before the game goes on
      if (l == "near") { const std::string r = net::nearCheck(); [o appendFormat:@"near: %s\n", r.c_str()]; [o writeToURL:to atomically:YES encoding:NSUTF8StringEncoding error:nil]; continue; }      // two phones in one program
      if (l.starts_with("turn ")) { const bool side = l == "turn side"; dispatch_async(dispatch_get_main_queue(), ^{ for (UIScene* q in UIApplication.sharedApplication.connectedScenes) if ([q isKindOfClass:UIWindowScene.class]) [(UIWindowScene*)q requestGeometryUpdateWithPreferences:[[UIWindowSceneGeometryPreferencesIOS alloc] initWithInterfaceOrientations:side ? UIInterfaceOrientationMaskLandscapeRight : UIInterfaceOrientationMaskPortrait] errorHandler:^(NSError* e) { app::line("turn", app::quoted((e.localizedDescription ?: @"?").UTF8String)); }]; }); [o appendFormat:@"%s\n", l.c_str()]; continue; }
      dispatch_semaphore_t s = dispatch_semaphore_create(0); auto r = std::make_shared<std::string>(); host::later([l, r, s] { *r = game ? (l == "state" ? game->state() : game->ask(l)) : "no game"; dispatch_semaphore_signal(s); }); if (dispatch_semaphore_wait(s, dispatch_time(DISPATCH_TIME_NOW, 60 * NSEC_PER_SEC))) *r = "NO ANSWER"; [o appendFormat:@"%s: %s\n", l.c_str(), r->c_str()]; [o writeToURL:to atomically:YES encoding:NSUTF8StringEncoding error:nil]; } host::later([] { const std::string p = gfx::pipelines(chip.get()); [[NSData dataWithBytes:p.data() length:p.size()] writeToURL:[[NSFileManager.defaultManager URLsForDirectory:NSDocumentDirectory inDomains:NSUserDomainMask].firstObject URLByAppendingPathComponent:@"pipelines.txt"] atomically:YES]; }); usleep(1'000'000); [o appendString:@"END\n"]; [o writeToURL:to atomically:YES encoding:NSUTF8StringEncoding error:nil]; });
#endif
}
@end

@interface WindowScene : UIResponder <UIWindowSceneDelegate>
@property(strong, nonatomic) UIWindow* window;
@end
@implementation WindowScene
- (void)scene:(UIScene*)s willConnectToSession:(UISceneSession*)e options:(UISceneConnectionOptions*)o { if (![s isKindOfClass:UIWindowScene.class]) return; UIWindow* w = [[UIWindow alloc] initWithWindowScene:(UIWindowScene*)s]; w.rootViewController = [Screen new]; [w makeKeyAndVisible]; self.window = w; }
- (Loop*)loop { return ((Screen*)self.window.rootViewController).loop; }
- (void)sceneDidBecomeActive:(UIScene*)s { UIApplication.sharedApplication.idleTimerDisabled = YES; }      // the screen stays awake: with a controller nobody touches it
- (void)sceneWillResignActive:(UIScene*)s { UIApplication.sharedApplication.idleTimerDisabled = NO; }
- (void)sceneDidEnterBackground:(UIScene*)s { [[self loop] away:YES]; }
- (void)sceneWillEnterForeground:(UIScene*)s { [[self loop] away:NO]; }
@end

@interface AppDelegate : UIResponder <UIApplicationDelegate> @end
@implementation AppDelegate
- (BOOL)application:(UIApplication*)a didFinishLaunchingWithOptions:(NSDictionary*)o { app::logStart(); return YES; }
@end
int main(int n, char** v) { @autoreleasepool { return UIApplicationMain(n, v, nil, NSStringFromClass(AppDelegate.class)); } }
