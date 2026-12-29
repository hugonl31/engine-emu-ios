#import <CoreHaptics/CoreHaptics.h>
#import <CoreMotion/CoreMotion.h>
#import <GameController/GameController.h>
#import <UIKit/UIKit.h>
#include "pads.hpp"
#include "log.hpp"
#include "../../host/shell.hpp"
#include <cmath>
#include <mutex>

// One motor: an event without an end whose strength is changed. Two of them: the heavy one in the left grip hums dull, the light one in the right grip sharp.
@interface Motor : NSObject
@property(atomic) BOOL dead;
- (instancetype)init:(GCDeviceHaptics*)h at:(GCHapticsLocality)w sharp:(float)s;
- (void)set:(float)v;
- (void)close;
@end
@implementation Motor { CHHapticEngine* _engine; id<CHHapticPatternPlayer> _player; float _sharp, _level; }
- (instancetype)init:(GCDeviceHaptics*)h at:(GCHapticsLocality)w sharp:(float)s {
  if (!(self = [super init]) || !(_engine = [h createEngineWithLocality:w])) return nil; _sharp = s; _engine.playsHapticsOnly = YES; __weak Motor* me = self;
  _engine.stoppedHandler = ^(CHHapticEngineStoppedReason) { me.dead = YES; }; _engine.resetHandler = ^{ me.dead = YES; }; return [_engine startAndReturnError:nil] ? self : nil; }
- (void)set:(float)v {
  if (self.dead || (std::fabs(v - _level) <= .01f && (v == 0) == (_level == 0))) return; _level = v; if (v == 0) { [_player stopAtTime:CHHapticTimeImmediate error:nil]; _player = nil; return; }
  CHHapticDynamicParameter* much = [[CHHapticDynamicParameter alloc] initWithParameterID:CHHapticDynamicParameterIDHapticIntensityControl value:v relativeTime:0];
  if (_player) { if (![_player sendParameters:@[much] atTime:CHHapticTimeImmediate error:nil]) self.dead = YES; return; }
  CHHapticEvent* hum = [[CHHapticEvent alloc] initWithEventType:CHHapticEventTypeHapticContinuous parameters:@[[[CHHapticEventParameter alloc] initWithParameterID:CHHapticEventParameterIDHapticIntensity value:1], [[CHHapticEventParameter alloc] initWithParameterID:CHHapticEventParameterIDHapticSharpness value:_sharp]] relativeTime:0 duration:GCHapticDurationInfinite];
  CHHapticPattern* p = [[CHHapticPattern alloc] initWithEvents:@[hum] parameters:@[much] error:nil]; _player = p ? [_engine createPlayerWithPattern:p error:nil] : nil; if (!_player || ![_player startAtTime:CHHapticTimeImmediate error:nil]) { _player = nil; self.dead = YES; } }
- (void)close { [_player stopAtTime:CHHapticTimeImmediate error:nil]; _player = nil; [_engine stopWithCompletionHandler:nil]; }
@end

namespace app {
namespace {
Motor *heavy, *light; bool one = false; __weak GCController* held; double last = 0, tried = 0; NSTimer* guardian; std::mutex gate; GCController* pad_; bool motors_ = false; CMMotionManager* motion;
GCController* shaker() { GCController* c = GCController.current; if (c.haptics) return c; for (GCController* q in GCController.controllers) if (q.haptics) return q; return nil; }
void drop() { [heavy close]; [light close]; heavy = light = nil; held = nil; [guardian invalidate]; guardian = nil; }
void look() {
#if TARGET_OS_SIMULATOR
  line("pad", "null"); return;      // the simulated phone always claims to have one; tests are made with fingers
#endif
  GCController* c = GCController.current; if (!c.extendedGamepad) { c = nil; for (GCController* q in GCController.controllers) if (q.extendedGamepad) { c = q; break; } } { std::lock_guard k(gate); pad_ = c; motors_ = shaker() != nil; }
  // iOS keeps some buttons for itself: Select (Options) takes pictures and films of the screen, held or pressed twice, while the game starts the engine with it (rule 445). All but the home button belong to the game
  int freed = 0; for (GCControllerElement* e in c.physicalInputProfile.allElements) if (e != c.extendedGamepad.buttonHome && e.boundToSystemGesture) { e.preferredSystemGestureState = GCSystemGestureStateDisabled; freed++; }
  if (c) line("pad", "{\"name\":" + quoted((c.vendorName ?: @"?").UTF8String) + ",\"kind\":" + quoted((c.productCategory ?: @"?").UTF8String) + ",\"motors\":" + (motors_ ? "true" : "false") + ",\"freed\":" + std::to_string(freed) + "}"); else line("pad", "null"); }
bool ready() {
  if (heavy && !heavy.dead && !light.dead && held) return true; const double t = CACurrentMediaTime(); if (t - tried < 1) return false; tried = t; drop(); GCController* c = shaker(); GCDeviceHaptics* h = c.haptics; if (!h) return false; NSSet<GCHapticsLocality>* l = h.supportedLocalities;
  one = !([l containsObject:GCHapticsLocalityLeftHandle] && [l containsObject:GCHapticsLocalityRightHandle]); if (one) heavy = [[Motor alloc] init:h at:GCHapticsLocalityDefault sharp:.4f]; else { heavy = [[Motor alloc] init:h at:GCHapticsLocalityLeftHandle sharp:.2f]; light = [[Motor alloc] init:h at:GCHapticsLocalityRightHandle sharp:.8f]; } held = c; return heavy != nil; }
}
void padsStart() {
  NSNotificationCenter* c = NSNotificationCenter.defaultCenter; for (NSNotificationName n in @[GCControllerDidConnectNotification, GCControllerDidDisconnectNotification, GCControllerDidBecomeCurrentNotification]) [c addObserverForName:n object:nil queue:NSOperationQueue.mainQueue usingBlock:^(NSNotification*) { if (![n isEqualToString:GCControllerDidBecomeCurrentNotification]) drop(); look(); }];
  [c addObserverForName:UIApplicationWillResignActiveNotification object:nil queue:NSOperationQueue.mainQueue usingBlock:^(NSNotification*) { drop(); }]; look(); }
void padsRead() {      // the order and the signs of the Gamepad API (standard mapping): the game knows no other
  GCController* c; host::PadState& p = host::pad(); { std::lock_guard k(gate); c = pad_; p.motors = motors_; } GCExtendedGamepad* g = c.extendedGamepad; if (!g) { p.on = false; return; }
  p.on = true; static __weak GCController* named; if (named != c) { named = c; p.id = std::string((c.vendorName ?: @"Controller").UTF8String) + " Extended Gamepad"; } p.at = host::sinceStart();
  p.axes[0] = g.leftThumbstick.xAxis.value; p.axes[1] = -g.leftThumbstick.yAxis.value; p.axes[2] = g.rightThumbstick.xAxis.value; p.axes[3] = -g.rightThumbstick.yAxis.value;
  GCControllerButtonInput* b[17] = {g.buttonA, g.buttonB, g.buttonX, g.buttonY, g.leftShoulder, g.rightShoulder, g.leftTrigger, g.rightTrigger, g.buttonOptions, g.buttonMenu, g.leftThumbstickButton, g.rightThumbstickButton, g.dpad.up, g.dpad.down, g.dpad.left, g.dpad.right, g.buttonHome}; for (int i = 0; i < 17; i++) p.buttons[i] = b[i] ? b[i].value : 0; }
void rumble(double s, double w) { const float S = static_cast<float>(std::min(1.0, std::max(0.0, s))), Q = static_cast<float>(std::min(1.0, std::max(0.0, w))); dispatch_async(dispatch_get_main_queue(), ^{
  if (S == 0 && Q == 0 && !heavy) return; if (!ready()) return; last = CACurrentMediaTime(); [heavy set:one ? std::max(S, Q * .7f) : S]; [light set:Q];
  if (!guardian) guardian = [NSTimer scheduledTimerWithTimeInterval:.2 repeats:YES block:^(NSTimer*) { if (CACurrentMediaTime() - last > .4) { [heavy set:0]; [light set:0]; } }]; }); }      // should the game fall silent, the motors do not go on for ever
void tilting(bool on, std::function<void(double, double)> tell) { dispatch_async(dispatch_get_main_queue(), ^{
  if (!motion) motion = [CMMotionManager new]; if (!on) { [motion stopDeviceMotionUpdates]; return; } if (!motion.deviceMotionAvailable || motion.deviceMotionActive) return; motion.deviceMotionUpdateInterval = 1.0 / 60; NSOperationQueue* q = [NSOperationQueue new]; q.maxConcurrentOperationCount = 1; q.name = @"tilt";
  [motion startDeviceMotionUpdatesToQueue:q withHandler:^(CMDeviceMotion* m, NSError*) { if (!m) return; const double x = -m.gravity.x, y = -m.gravity.y, z = -m.gravity.z; double b, g;      // beta and gamma as the browser counts them (Z-X'-Y''), from where down is
    if (z >= 0) { b = std::asin(std::min(1.0, std::max(-1.0, y))); g = std::atan2(x, z); } else { b = -std::asin(std::min(1.0, std::max(-1.0, y))); b += b >= 0 ? -M_PI : M_PI; g = std::atan2(-x, -z); } tell(b * 180 / M_PI, g * 180 / M_PI); }]; }); }
}
