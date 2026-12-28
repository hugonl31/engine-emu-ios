import MetricKit
import UIKit
import WebKit

/// How the game runs on this phone (rule 403). The page tells it line by line (web/js/report.js); here come processor, memory and heat of the whole phone, and what iOS itself has noticed: hangs, crashes, what the day cost.
/// Everything is first written on the phone and only thrown away when the server has said that it has it. So nothing is lost on the road, and after a crash the last lines still arrive.
/// The server's address comes from the build (LOG_HOST); a build without one has no measurements at all.
final class Log: NSObject, WKScriptMessageHandler, MXMetricManagerSubscriber {
    static let host: String? = { let h = Bundle.main.object(forInfoDictionaryKey: "LogHost") as? String ?? ""; return h.isEmpty || h.contains("$") ? nil : h }()
    private let work = DispatchQueue(label: "log", qos: .utility)
    private let dir = FileManager.default.urls(for: .applicationSupportDirectory, in: .userDomainMask)[0].appendingPathComponent("log", isDirectory: true)
    private var sid = "n" + String(UInt32.random(in: 0..<2_000_000_000), radix: 36), text = "", since = Date(), busy = false, wait = Date.distantPast, fails = 0
    private var born = Date(), ticks: [UInt32] = [], timer: Timer?, on = true
    private static let most = 40_000_000, part = 400_000

    override init() {
        super.init(); guard Log.host != nil else { return }
        try? FileManager.default.createDirectory(at: dir, withIntermediateDirectories: true)
        var u = utsname(); uname(&u); let model = withUnsafeBytes(of: &u.machine) { String(decoding: $0.prefix { $0 != 0 }, as: UTF8.self) }, i = Bundle.main.infoDictionary ?? [:]
        note("appstart", ["model": model, "ios": UIDevice.current.systemVersion, "build": i["CFBundleVersion"] ?? "", "cores": ProcessInfo.processInfo.activeProcessorCount, "ram": ProcessInfo.processInfo.physicalMemory / 1_048_576, "hz": UIScreen.main.maximumFramesPerSecond])
        MXMetricManager.shared.add(self)
        work.async { for p in MXMetricManager.shared.pastDiagnosticPayloads { self.keep(kind: "ios", json: p.jsonRepresentation()) } }
        let c = NotificationCenter.default
        c.addObserver(forName: ProcessInfo.thermalStateDidChangeNotification, object: nil, queue: .main) { [weak self] _ in self?.phone("heat") }
        c.addObserver(forName: .NSProcessInfoPowerStateDidChange, object: nil, queue: .main) { [weak self] _ in self?.phone("power") }
        c.addObserver(forName: UIApplication.didReceiveMemoryWarningNotification, object: nil, queue: .main) { [weak self] _ in self?.phone("memory") }
        c.addObserver(forName: UIApplication.didEnterBackgroundNotification, object: nil, queue: .main) { [weak self] _ in self?.phone("background"); self?.leave() }
        c.addObserver(forName: UIApplication.willEnterForegroundNotification, object: nil, queue: .main) { [weak self] _ in self?.phone("foreground") }
        timer = Timer.scheduledTimer(withTimeInterval: 5, repeats: true) { [weak self] _ in self?.phone(nil); self?.go() }
        go()
    }

    // ---- what is written down ----
    func userContentController(_ c: WKUserContentController, didReceive m: WKScriptMessage) {
        guard Log.host != nil, let b = m.body as? [String: Any] else { return }
        if let v = b["on"] as? Bool { on = v }
        guard let t = b["text"] as? String, t.utf8.count < Log.part else { return }
        if let s = b["sid"] as? String, s.range(of: "^[a-z0-9]{4,24}$", options: .regularExpression) != nil { work.async { if self.sid != s { self.flush(); self.sid = s } } }
        add(t.hasSuffix("\n") ? t : t + "\n")
    }
    /// a line of our own, in the same form as those of the page
    func note(_ kind: String, _ d: [String: Any]) {
        guard Log.host != nil, let j = try? JSONSerialization.data(withJSONObject: ["k": kind, "t": Int(Date().timeIntervalSince1970 * 1000), "d": d]) else { return }
        add(String(decoding: j, as: UTF8.self) + "\n")
    }
    private func add(_ t: String) { guard on else { return }; work.async { self.text += t; if self.text.utf8.count > 60_000 || Date().timeIntervalSince(self.since) > 4 { self.flush() } } }
    private func flush() {
        guard !text.isEmpty else { return }; let f = dir.appendingPathComponent(String(format: "%.0f", Date().timeIntervalSince1970 * 1000) + "-" + sid + ".txt")
        try? text.write(to: f, atomically: true, encoding: .utf8); text = ""; since = Date()
        var l = files(), n = l.reduce(0) { $0 + $1.1 }; while n > Log.most, l.count > 1 { let q = l.removeFirst(); try? FileManager.default.removeItem(at: q.0); n -= q.1 }
    }
    private func files() -> [(URL, Int)] {
        ((try? FileManager.default.contentsOfDirectory(at: dir, includingPropertiesForKeys: [.fileSizeKey])) ?? []).filter { $0.pathExtension == "txt" }.sorted { $0.lastPathComponent < $1.lastPathComponent }.map { ($0, (try? $0.resourceValues(forKeys: [.fileSizeKey]))?.fileSize ?? 0) }
    }

    /// iOS has thrown the page away (nearly always: too much memory) and the game begins anew. How often, how long after the last time, how much was free, how warm; what the page did last stands in the lines before. Written down at once
    func pageLost(_ n: Int) {
        let up = Int(Date().timeIntervalSince(born)); born = Date(); let p = ProcessInfo.processInfo
        note("pagelost", ["n": n, "after": up, "free": free(), "shell": mine(), "heat": ["cool", "fair", "serious", "critical"][min(3, p.thermalState.rawValue)], "state": UIApplication.shared.applicationState == .active ? "playing" : "away"]); work.async { self.flush() }; go()
    }

    // ---- the phone ----
    private func phone(_ why: String?) {
        guard on, UIApplication.shared.applicationState != .background || why != nil else { return }; let p = ProcessInfo.processInfo
        var d: [String: Any] = ["cpu": cpu(), "free": free(), "shell": mine(), "heat": ["cool", "fair", "serious", "critical"][min(3, p.thermalState.rawValue)], "low": p.isLowPowerModeEnabled]; if let why { d["why"] = why }
        UIDevice.current.isBatteryMonitoringEnabled = true; d["bat"] = Int(UIDevice.current.batteryLevel * 100); d["plug"] = UIDevice.current.batteryState.rawValue > 1
        note("phone", d)
    }
    /// the whole phone: the page works in processes of WebKit, which nobody else may look into
    private func cpu() -> Int {
        var i = host_cpu_load_info(), n = mach_msg_type_number_t(MemoryLayout<host_cpu_load_info>.size / MemoryLayout<integer_t>.size)
        let k = withUnsafeMutablePointer(to: &i) { $0.withMemoryRebound(to: integer_t.self, capacity: Int(n)) { host_statistics(mach_host_self(), HOST_CPU_LOAD_INFO, $0, &n) } }; guard k == KERN_SUCCESS else { return -1 }
        let t = [i.cpu_ticks.0, i.cpu_ticks.1, i.cpu_ticks.2, i.cpu_ticks.3], was = ticks; ticks = t; guard was.count == 4 else { return -1 }
        let d = zip(t, was).map { Double($0 &- $1) }, all = d.reduce(0, +); return all > 0 ? Int(100 * (all - d[2]) / all) : -1
    }
    private func free() -> Int {
        var v = vm_statistics64(), n = mach_msg_type_number_t(MemoryLayout<vm_statistics64>.size / MemoryLayout<integer_t>.size)
        let k = withUnsafeMutablePointer(to: &v) { $0.withMemoryRebound(to: integer_t.self, capacity: Int(n)) { host_statistics64(mach_host_self(), HOST_VM_INFO64, $0, &n) } }; guard k == KERN_SUCCESS else { return -1 }
        return Int((UInt64(v.free_count) + UInt64(v.inactive_count)) * UInt64(vm_kernel_page_size) / 1_048_576)
    }
    private func mine() -> Int {
        var i = task_vm_info_data_t(), n = mach_msg_type_number_t(MemoryLayout<task_vm_info_data_t>.size / MemoryLayout<integer_t>.size)
        let k = withUnsafeMutablePointer(to: &i) { $0.withMemoryRebound(to: integer_t.self, capacity: Int(n)) { task_info(mach_task_self_, task_flavor_t(TASK_VM_INFO), $0, &n) } }; return k == KERN_SUCCESS ? Int(i.phys_footprint / 1_048_576) : -1
    }

    // ---- what iOS has noticed: once a day, and hangs and crashes at the next start ----
    func didReceive(_ payloads: [MXMetricPayload]) { for p in payloads { let j = p.jsonRepresentation(); work.async { self.keep(kind: "iosday", json: j) } } }
    func didReceive(_ payloads: [MXDiagnosticPayload]) { for p in payloads { let j = p.jsonRepresentation(); work.async { self.keep(kind: "ios", json: j) } } }
    private func keep(kind: String, json: Data) { guard json.count < Log.part, let o = try? JSONSerialization.jsonObject(with: json) else { return }; let seen = "log.\(kind).\(json.count).\(json.hashValueStable)"; guard !UserDefaults.standard.bool(forKey: seen) else { return }; UserDefaults.standard.set(true, forKey: seen); note(kind, ["r": o]) }

    // ---- to the server ----
    private func go() {
        work.async {
            if Date().timeIntervalSince(self.since) > 4 { self.flush() }; guard !self.busy, Date() > self.wait, let h = Log.host, let u = URL(string: "http://\(h)/log"), let f = self.files().first else { return }
            guard let d = try? Data(contentsOf: f.0), !d.isEmpty else { try? FileManager.default.removeItem(at: f.0); return }
            self.busy = true; var r = URLRequest(url: u, timeoutInterval: 8); r.httpMethod = "POST"; r.setValue("text/plain", forHTTPHeaderField: "Content-Type"); r.setValue(f.0.deletingPathExtension().lastPathComponent.split(separator: "-").last.map(String.init) ?? "none", forHTTPHeaderField: "x-engine")
            URLSession.shared.uploadTask(with: r, from: d) { _, a, _ in self.work.async {
                self.busy = false; let c = (a as? HTTPURLResponse)?.statusCode ?? 0
                if (200..<300).contains(c) || c == 413 { try? FileManager.default.removeItem(at: f.0); self.fails = 0; if self.files().count > 1 { self.go() } } else { self.fails += 1; self.wait = Date().addingTimeInterval(min(120, 5 * pow(2, Double(self.fails)))) }
            } }.resume()
        }
    }
    /// going to the background: write down what is there and use the few seconds one still has
    private func leave() {
        var t = UIBackgroundTaskIdentifier.invalid; t = UIApplication.shared.beginBackgroundTask { UIApplication.shared.endBackgroundTask(t); t = .invalid }
        work.async { self.flush(); self.wait = .distantPast; self.go() }; DispatchQueue.main.asyncAfter(deadline: .now() + 6) { if t != .invalid { UIApplication.shared.endBackgroundTask(t); t = .invalid } }
    }
}
private extension Data { var hashValueStable: UInt64 { reduce(14_695_981_039_346_656_037) { ($0 ^ UInt64($1)) &* 1_099_511_628_211 } } }
