import CoreHaptics
import GameController
import WebKit

/// Rumble for the controller. A web page on the iPhone cannot reach its motors, so the page sends two numbers (web/js/rumble.js):
/// how strong the heavy motor in the left grip turns and how strong the light one in the right grip, 0 to 1.
final class Rumble: NSObject, WKScriptMessageHandler {
    private final class Motor {
        let engine: CHHapticEngine
        private var player: CHHapticPatternPlayer?
        private let sharp: Float
        private var level: Float = 0
        var dead = false
        init?(_ haptics: GCDeviceHaptics, _ where_: GCHapticsLocality, sharp: Float) {
            guard let e = haptics.createEngine(withLocality: where_) else { return nil }
            engine = e; self.sharp = sharp
            e.playsHapticsOnly = true
            e.stoppedHandler = { [weak self] _ in DispatchQueue.main.async { self?.dead = true } }
            e.resetHandler = { [weak self] in DispatchQueue.main.async { self?.dead = true } }
            do { try e.start() } catch { return nil }
        }
        func set(_ v: Float) {
            guard !dead, abs(v - level) > 0.01 || (v == 0) != (level == 0) else { return }
            level = v
            do {
                if v == 0 { try player?.stop(atTime: CHHapticTimeImmediate); player = nil; return }
                if player == nil {
                    let hum = CHHapticEvent(eventType: .hapticContinuous, parameters: [CHHapticEventParameter(parameterID: .hapticIntensity, value: 1), CHHapticEventParameter(parameterID: .hapticSharpness, value: sharp)], relativeTime: 0, duration: TimeInterval(GCHapticDurationInfinite))
                    let p = try engine.makePlayer(with: CHHapticPattern(events: [hum], parameters: [CHHapticDynamicParameter(parameterID: .hapticIntensityControl, value: v, relativeTime: 0)]))
                    try p.start(atTime: CHHapticTimeImmediate); player = p; return
                }
                try player?.sendParameters([CHHapticDynamicParameter(parameterID: .hapticIntensityControl, value: v, relativeTime: 0)], atTime: CHHapticTimeImmediate)
            } catch { dead = true }
        }
        func close() { try? player?.stop(atTime: CHHapticTimeImmediate); player = nil; engine.stop() }
    }

    weak var web: WKWebView?
    private var heavy: Motor?, light: Motor?
    private var one = false                                            // only one motor can be reached: it gets the stronger of the two
    private weak var held: GCController?
    private var last = Date.distantPast, tried = Date.distantPast
    private var guardian: Timer?

    override init() {
        super.init()
        let n = NotificationCenter.default
        n.addObserver(self, selector: #selector(changed), name: .GCControllerDidConnect, object: nil)
        n.addObserver(self, selector: #selector(changed), name: .GCControllerDidDisconnect, object: nil)
        n.addObserver(self, selector: #selector(sleep), name: UIApplication.willResignActiveNotification, object: nil)
    }

    @objc private func changed() { drop(); tell() }
    @objc private func sleep() { drop() }
    private func drop() { heavy?.close(); light?.close(); heavy = nil; light = nil; held = nil; guardian?.invalidate(); guardian = nil }

    private func shaker() -> GCController? {
        if let c = GCController.current, c.haptics != nil { return c }
        return GCController.controllers().first { $0.haptics != nil }
    }
    /// the page asks nothing: it is told whether a controller with motors is there
    func tell() { web?.evaluateJavaScript("window.engineApp && (engineApp.rumble = \(shaker() != nil))", completionHandler: nil) }

    private func ready() -> Bool {
        if let h = heavy, !h.dead, light?.dead != true, held != nil { return true }
        guard Date().timeIntervalSince(tried) > 1 else { return false }
        tried = Date(); drop()
        guard let c = shaker(), let h = c.haptics else { return false }
        let l = h.supportedLocalities
        if l.contains(.leftHandle), l.contains(.rightHandle) { heavy = Motor(h, .leftHandle, sharp: 0.2); light = Motor(h, .rightHandle, sharp: 0.8); one = false } else { heavy = Motor(h, .default, sharp: 0.4); one = true }
        held = c
        return heavy != nil
    }

    func userContentController(_ controller: WKUserContentController, didReceive message: WKScriptMessage) {
        guard let q = message.body as? [NSNumber], q.count == 2 else { return tell() }
        let s = min(1, max(0, q[0].floatValue)), w = min(1, max(0, q[1].floatValue))
        if s == 0, w == 0, heavy == nil { return }
        guard ready() else { return }
        last = Date()
        heavy?.set(one ? max(s, w * 0.7) : s); light?.set(w)
        // should the page fall silent, the motors do not go on for ever
        if guardian == nil {
            guardian = Timer.scheduledTimer(withTimeInterval: 0.2, repeats: true) { [weak self] _ in
                guard let self, Date().timeIntervalSince(self.last) > 0.4 else { return }
                self.heavy?.set(0); self.light?.set(0)
            }
        }
    }
}
