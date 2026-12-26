import Foundation
import WebKit

/// Gives the page its files out of the app, under engine://localhost/: always the same address, so career and settings stay from one version to the next.
final class WebFiles: NSObject, WKURLSchemeHandler {
    static let scheme = "engine"
    private static let types = ["html": "text/html", "js": "text/javascript", "css": "text/css", "json": "application/json", "wasm": "application/wasm", "woff2": "font/woff2", "svg": "image/svg+xml", "png": "image/png", "webmanifest": "application/manifest+json", "txt": "text/plain", "m4a": "audio/mp4", "mp3": "audio/mpeg", "wav": "audio/wav"]
    private let root = Bundle.main.resourceURL!.appendingPathComponent("web", isDirectory: true).standardizedFileURL
    private let disk = DispatchQueue(label: "files", qos: .userInitiated, attributes: .concurrent)
    private var running: Set<ObjectIdentifier> = []                     // only touched on the main thread: a task that was stopped may not be answered any more

    func text(_ path: String) -> String? { file(path).flatMap { try? String(contentsOf: $0, encoding: .utf8) } }

    func webView(_ webView: WKWebView, start task: WKURLSchemeTask) {
        let id = ObjectIdentifier(task); running.insert(id)
        var path = task.request.url?.path ?? "/"; if path.isEmpty || path.hasSuffix("/") { path = "/index.html" }
        if path == "/app.json" {                                        // which app this is: stands at the foot of the settings
            let i = Bundle.main.infoDictionary ?? [:], j: [String: Any] = ["app": i["CFBundleShortVersionString"] ?? "", "build": i["CFBundleVersion"] ?? ""]
            return answer(task, id, 200, "application/json", (try? JSONSerialization.data(withJSONObject: j)) ?? Data())
        }
        disk.async {
            let data = self.file(path).flatMap { try? Data(contentsOf: $0, options: .mappedIfSafe) }
            let type = Self.types[(path as NSString).pathExtension.lowercased()] ?? "application/octet-stream"
            DispatchQueue.main.async { self.answer(task, id, data == nil ? 404 : 200, type, data ?? Data()) }
        }
    }
    func webView(_ webView: WKWebView, stop task: WKURLSchemeTask) { running.remove(ObjectIdentifier(task)) }

    private func answer(_ task: WKURLSchemeTask, _ id: ObjectIdentifier, _ status: Int, _ type: String, _ data: Data) {
        guard running.remove(id) != nil, let url = task.request.url else { return }
        let head = ["Content-Type": type.hasPrefix("text/") ? type + "; charset=utf-8" : type, "Content-Length": String(data.count), "Cache-Control": "no-cache"]
        task.didReceive(HTTPURLResponse(url: url, statusCode: status, httpVersion: "HTTP/1.1", headerFields: head)!); task.didReceive(data); task.didFinish()
    }
    private func file(_ path: String) -> URL? {
        let u = root.appendingPathComponent(path).standardizedFileURL; var dir: ObjCBool = false
        return u.path.hasPrefix(root.path + "/") && FileManager.default.fileExists(atPath: u.path, isDirectory: &dir) && !dir.boolValue ? u : nil
    }
}
