import UIKit
import WebKit

/// The game over the whole screen. Everything else is in web/.
final class GameController: UIViewController, WKNavigationDelegate, WKUIDelegate {
    private var web: WKWebView!
    private let files = WebFiles()
    private let rumble = Rumble()
    private let log = Log()
    private let start = URL(string: "engine://localhost/index.html")!
    private let night = UIColor(red: 0x0C / 255, green: 0x0E / 255, blue: 0x10 / 255, alpha: 1)

    override var prefersStatusBarHidden: Bool { true }
    override var prefersHomeIndicatorAutoHidden: Bool { true }
    // the pedals lie at the edge: the first swipe there belongs to the game
    override var preferredScreenEdgesDeferringSystemGestures: UIRectEdge { .all }

    override func loadView() {
        let c = WKWebViewConfiguration()
        c.allowsInlineMediaPlayback = true
        c.mediaTypesRequiringUserActionForPlayback = []
        c.setURLSchemeHandler(files, forURLScheme: WebFiles.scheme)
        c.userContentController.addUserScript(WKUserScript(source: Self.script, injectionTime: .atDocumentStart, forMainFrameOnly: true))
        c.userContentController.add(rumble, name: "rumble")
        if Log.host != nil { c.userContentController.add(log, name: "log") }      // without a server the page finds nobody to tell
        web = WKWebView(frame: .zero, configuration: c)
        rumble.web = web
        web.navigationDelegate = self
        web.uiDelegate = self
        web.allowsLinkPreview = false
        web.allowsBackForwardNavigationGestures = false
        web.isInspectable = true                                       // test builds: Safari on a Mac can look inside
        web.scrollView.contentInsetAdjustmentBehavior = .never         // the page keeps clear of the island itself
        web.scrollView.bounces = false
        web.scrollView.isScrollEnabled = false
        web.scrollView.pinchGestureRecognizer?.isEnabled = false
        web.isOpaque = false
        web.backgroundColor = night
        web.scrollView.backgroundColor = night
        view = web
    }

    override func viewDidLoad() {
        super.viewDidLoad()
        web.load(URLRequest(url: start))
        #if targetEnvironment(simulator)
        if ProcessInfo.processInfo.environment["ENGINE_PROBE"] != nil { Task { await probe() } }
        #endif
    }

    // Which version runs stands at the foot of the settings, in place of the link to the first version (that one is only on the server).
    private static let script = """
    window.engineApp = { errors: [] };
    addEventListener('error', e => engineApp.errors.push(String(e.message) + ' ' + (e.filename || '') + ':' + (e.lineno || '')));
    addEventListener('unhandledrejection', e => engineApp.errors.push('promise: ' + (e.reason && (e.reason.stack || e.reason.message) || e.reason)));
    addEventListener('DOMContentLoaded', async () => { const a = document.querySelector('a[href="v1/"]'); if (!a) return; const s = document.createElement('span'); a.replaceWith(s);
      try { const q = await (await fetch('app.json')).json(), g = await (await fetch('version.json')).json(), v = String(g.v); s.textContent = `App ${q.app} (${q.build}), game of ${v.slice(0, 4)}-${v.slice(4, 6)}-${v.slice(6, 8)} ${v.slice(8, 10)}:${v.slice(10, 12)}`; } catch (e) { s.textContent = 'App'; } });
    """

    func webView(_ webView: WKWebView, decidePolicyFor action: WKNavigationAction, decisionHandler: @escaping (WKNavigationActionPolicy) -> Void) {
        guard let url = action.request.url else { return decisionHandler(.cancel) }
        if url.scheme == "about" || url.scheme == "blob" { return decisionHandler(.allow) }
        if url.scheme == WebFiles.scheme {
            if url.pathExtension == "txt" { show(url); return decisionHandler(.cancel) }
            return decisionHandler(.allow)
        }
        if url.scheme == "https" { UIApplication.shared.open(url) }
        decisionHandler(.cancel)
    }
    func webView(_ webView: WKWebView, createWebViewWith configuration: WKWebViewConfiguration, for action: WKNavigationAction, windowFeatures: WKWindowFeatures) -> WKWebView? {
        if let url = action.request.url { if url.pathExtension == "txt" { show(url) } else if url.scheme == "https" { UIApplication.shared.open(url) } }
        return nil
    }
    // iOS may drop the page to save memory
    // Steering by tilt: the player has switched it on in the settings of the game, the pages are its own
    func webView(_ webView: WKWebView, requestDeviceOrientationAndMotionPermissionFor origin: WKSecurityOrigin, initiatedByFrame frame: WKFrameInfo, decisionHandler: @escaping (WKPermissionDecision) -> Void) { decisionHandler(.grant) }
    private var lost = 0
    func webViewWebContentProcessDidTerminate(_ webView: WKWebView) { lost += 1; log.note("pagelost", [:]); webView.load(URLRequest(url: start)) }

    // licences: a sheet one can pull away; as a page there would be no way back
    private func show(_ url: URL) {
        guard let text = files.text(url.path) else { return }
        let t = UITextView(), c = UIViewController()
        t.text = text; t.isEditable = false; t.backgroundColor = night; t.textColor = .white
        t.font = .preferredFont(forTextStyle: .footnote); t.textContainerInset = UIEdgeInsets(top: 28, left: 16, bottom: 28, right: 16)
        c.view = t; present(c, animated: true)
    }

    // dialogs of the page (confirm, alert, prompt) do nothing in a web view unless somebody shows them
    func webView(_ webView: WKWebView, runJavaScriptAlertPanelWithMessage message: String, initiatedByFrame frame: WKFrameInfo, completionHandler: @escaping () -> Void) {
        let a = UIAlertController(title: nil, message: message, preferredStyle: .alert)
        a.addAction(UIAlertAction(title: "OK", style: .default) { _ in completionHandler() }); present(a, animated: true)
    }
    func webView(_ webView: WKWebView, runJavaScriptConfirmPanelWithMessage message: String, initiatedByFrame frame: WKFrameInfo, completionHandler: @escaping (Bool) -> Void) {
        let a = UIAlertController(title: nil, message: message, preferredStyle: .alert)
        a.addAction(UIAlertAction(title: "Cancel", style: .cancel) { _ in completionHandler(false) }); a.addAction(UIAlertAction(title: "OK", style: .default) { _ in completionHandler(true) }); present(a, animated: true)
    }
    func webView(_ webView: WKWebView, runJavaScriptTextInputPanelWithPrompt prompt: String, defaultText: String?, initiatedByFrame frame: WKFrameInfo, completionHandler: @escaping (String?) -> Void) {
        let a = UIAlertController(title: nil, message: prompt, preferredStyle: .alert); a.addTextField { $0.text = defaultText }
        a.addAction(UIAlertAction(title: "Cancel", style: .cancel) { _ in completionHandler(nil) }); a.addAction(UIAlertAction(title: "OK", style: .default) { _ in completionHandler(a.textFields?.first?.text) }); present(a, animated: true)
    }

    #if targetEnvironment(simulator)
    // the build machine asks: does the game run in here, and can it make sound?
    private func probe() async {
        // a slow machine needs minutes before the page is there: wait for the page, not for the clock
        for _ in 0..<60 {
            try? await Task.sleep(nanoseconds: 4_000_000_000)
            if let ok = try? await web.callAsyncJavaScript("return document.readyState === 'complete' && !!window.app", contentWorld: .page) as? Bool, ok { break }
        }
        try? await Task.sleep(nanoseconds: 6_000_000_000)
        let js = """
        const at = v => localStorage.setItem('probe.at', v + ' ' + Math.round(performance.now() / 1000) + ' s'); addEventListener('pagehide', () => at('page left after ' + localStorage.getItem('probe.at'))); at('begin');
        const r = { ready: document.readyState, secure: isSecureContext, size: [innerWidth, innerHeight], title: document.title, buttons: document.querySelectorAll('button').length };
        try { const w = new Worker(new URL('js/dyno.worker.js', location.href), { type: 'module' }); r.worker = await new Promise(q => { w.onerror = e => q('error ' + e.message); setTimeout(() => q('ok'), 2500); }); w.terminate(); } catch (e) { r.worker = String(e); }
        at('engine'); try { const m = await (await import('/sim.js')).default(); r.engines = m._fo_init(); } catch (e) { r.engines = String(e); }
        at('sound'); try { const c = new AudioContext(); await c.audioWorklet.addModule('js/worklet.js'); r.worklet = 'ok ' + c.state; } catch (e) { r.worklet = String(e); }
        try { const b = await (await fetch('station/index.json')).json(); r.station = Object.keys(b).length; } catch (e) { r.station = String(e); }
        try { localStorage.setItem('probe', '1'); r.keeps = localStorage.getItem('probe'); localStorage.removeItem('probe'); } catch (e) { r.keeps = String(e); }
        try { const W = ms => new Promise(q => setTimeout(q, ms)), { CHIP } = await import('/js/draw.js'); at('road'); document.querySelector('[data-way=road]').click(); await W(4000); at('road there');
          app.S.rules.box = 0; app.host.send('set', { k: 0, v: 0 }); app.host.send('quick', { warm: true }); await W(1500); app.setGas(1); at('gas'); await W(15000); at('frames');
          const f = await new Promise(q => { let n = 0, t; const s = now => { t ??= now; now - t > 5000 ? q(n * 1000 / (now - t)) : (n++, requestAnimationFrame(s)); }; requestAnimationFrame(s); });
          at('picture'); const c = CHIP.F?.cv, g = document.createElement('canvas').getContext('webgl2'), e = g?.getExtension('WEBGL_debug_renderer_info'), m = await new Promise(q => requestAnimationFrame(() => { if (!c) return q('no chip'); const k = document.createElement('canvas'); k.width = 90; k.height = 40; const x = k.getContext('2d'); x.drawImage(c, 0, 0, 90, 40); const d = x.getImageData(0, 0, 90, 40).data; let s = 0, u = new Set(); for (let i = 0; i < d.length; i += 4) { s += d[i + 1] * d[i + 3] / 255; u.add(d[i] << 16 | d[i + 1] << 8 | d[i + 2]); } q({ bright: Math.round(s / 3600), colours: u.size }); }));
          r.road = { chip: !!CHIP.F?.host, fell: CHIP.fell, size: c && [c.width, c.height], gl: g && String(g.getParameter(e ? e.UNMASKED_RENDERER_WEBGL : 7937)), frames: Math.round(f * 10) / 10, picture: m, speed: document.querySelector('#road')?.dataset?.v };
          setTimeout(() => { CHIP.on = false; }, 14000); } catch (e) { r.road = String(e && e.stack || e); }
        r.app = await (await fetch('app.json')).json(); r.errors = engineApp.errors; return JSON.stringify(r);
        """
        var out: String
        do { out = try await web.callAsyncJavaScript(js, contentWorld: .page) as? String ?? "nothing" } catch {
            out = "\(error)"; try? await Task.sleep(nanoseconds: 30_000_000_000)
            let at = (try? await web.callAsyncJavaScript("return String(localStorage.getItem('probe.at')) + ', this page is ' + Math.round(performance.now() / 1000) + ' s old, errors: ' + JSON.stringify(window.engineApp?.errors)", contentWorld: .page)) as? String ?? "no answer"
            out += "\npage process lost \(lost) times; last step: \(at)"
        }
        let to = FileManager.default.urls(for: .documentDirectory, in: .userDomainMask)[0].appendingPathComponent("probe.json")
        try? out.write(to: to, atomically: true, encoding: .utf8)
    }
    #endif
}
