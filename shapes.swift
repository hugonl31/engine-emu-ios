import Foundation
import CoreGraphics
// Reads the published simulator profiles and prints numbers only: size, camera cutout, corner radius. In points.
var seen = Set<String>()
while let p = readLine() {
  let name = ((p as NSString).lastPathComponent as NSString).deletingPathExtension, r = p + "/Contents/Resources/"
  func plist(_ f: String) -> [String: Any] { (NSDictionary(contentsOfFile: r + f) as? [String: Any]) ?? [:] }
  let q = plist("profile.plist"), w = (q["mainScreenWidth"] as? Double) ?? 0, h = (q["mainScreenHeight"] as? Double) ?? 0, s = (q["mainScreenScale"] as? Double) ?? 3
  if w == 0 || seen.contains(name) { continue }; seen.insert(name)
  var out = "SHAPE \(name) | \(q["modelIdentifier"] ?? "?") | \(w / s) x \(h / s) @\(s)"
  func draw(_ key: String) -> ([UInt8], Int, Int)? {
    guard let n = q[key] as? String else { return nil }
    guard let d = CGPDFDocument(URL(fileURLWithPath: r + n + ".pdf") as CFURL), let g = d.page(at: 1) else { return nil }
    let b = g.getBoxRect(.mediaBox), W = Int(w), H = Int(h); var a = [UInt8](repeating: 0, count: W * H * 4)
    guard let c = CGContext(data: &a, width: W, height: H, bitsPerComponent: 8, bytesPerRow: W * 4, space: CGColorSpaceCreateDeviceRGB(), bitmapInfo: CGImageAlphaInfo.premultipliedLast.rawValue) else { return nil }
    c.translateBy(x: -b.minX, y: -b.minY)
    if b.width < CGFloat(W) - 1 { c.translateBy(x: (CGFloat(W) - b.width) / 2, y: CGFloat(H) - b.height) }
    c.drawPDFPage(g); out += " | \(key) page \(b.width) x \(b.height)"; return (a, W, H)
  }
  if let (a, W, H) = draw("sensorBarImage") {
    var x0 = W, x1 = -1, y0 = H, y1 = -1
    for y in 0..<H { for x in 0..<W where a[(y * W + x) * 4 + 3] > 127 { x0 = min(x0, x); x1 = max(x1, x); y0 = min(y0, y); y1 = max(y1, y) } }
    out += String(format: " | cutout top %.2f bottom %.2f left %.2f width %.2f", Double(y0) / s, Double(y1 + 1) / s, Double(x0) / s, Double(x1 + 1 - x0) / s)
  }
  if let (a, W, _) = draw("framebufferMask") {
    var t = [String](); for d in [0, 10, 14, 20, 30, 40, 50, 60] { let y = min(Int(Double(d) * s), 100000); var x = 0; while x < W && a[(y * W + x) * 4 + 3] < 128 { x += 1 }; t.append(String(format: "%d:%.1f", d, Double(x) / s)) }
    out += " | corner in " + t.joined(separator: " ")
  }
  print(out)
  let cap = (plist("capabilities.plist")["capabilities"] as? [String: Any]) ?? plist("capabilities.plist")
  for (k, v) in cap.sorted(by: { $0.key < $1.key }) where k.lowercased().contains("corner") || k.lowercased().contains("island") || k.lowercased().contains("indicator") || k.lowercased().contains("sensor") || k.lowercased().contains("exclusion") { print("   \(k) = \(v)") }
  let more = q.keys.filter { !["mainScreenWidth", "mainScreenHeight", "mainScreenScale"].contains($0) }.sorted(); if seen.count == 1 { print("   keys: \(more)") }
}
