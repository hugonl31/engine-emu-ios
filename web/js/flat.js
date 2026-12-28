// The painter of the pictures from the side (rule 386): a canvas that takes the same orders as the one of the browser (CanvasRenderingContext2D), but has the graphics chip paint them, all in a few goes.
// The browser hands over every line of a drawing by itself, some ten thousand of them for one picture, and paints one shape after the other at three points a point. Here a shape becomes triangles at once, they all go into one list,
// and the chip paints the list in one pass, four samples a point for smooth edges. Whoever draws does not notice: fill, stroke, gradients, clip, pictures, text, Path2D.
//   const F = Flat.make(canvas)        null when this device cannot do it
//   const c = F.begin(W, H, d)         a new picture; c is used like getContext('2d')
//   F.end()                            paints it
//   F.sheet(W, H)                      a picture of its own on the chip, for drawImage: painted through .getContext('2d') like a canvas (stills.js)
// Every shape lies a hair nearer than the one before it (the depth of the chip): so a point is painted once by each shape, however many of its triangles lie there, and thousands of shapes go in one go.
const TAU = Math.PI * 2, { abs, min, max, sqrt, ceil, floor, round, cos, sin, atan2, hypot, acos, PI } = Math;
const RAMP = 512, ROWS = 512, ATLAS = 2048, UNITS = 8, TOL = .12;

// ---- Path2D keeps what it is made of ----
const Old = globalThis.Path2D, ARGS = { M: 2, L: 2, H: 1, V: 1, C: 6, S: 4, Q: 4, T: 2, A: 7, Z: 0 };
class Path extends (Old || Object) {
  constructor(p) { if (Old) p === undefined ? super() : super(p); else super(); this.o = p instanceof Path ? p.ops().slice() : []; this.d = typeof p === 'string' ? p : null; this.g = null; }
  ops() { if (typeof this.d === 'string') { const o = this.o; this.o = []; svg(this.d, this); this.o.push(...o); this.d = null; } return this.o; }
  moveTo(x, y) { this.o.push(0, x, y); this.g = null; super.moveTo?.(x, y); } lineTo(x, y) { this.o.push(1, x, y); this.g = null; super.lineTo?.(x, y); }
  quadraticCurveTo(a, b, x, y) { this.o.push(2, a, b, x, y); this.g = null; super.quadraticCurveTo?.(a, b, x, y); } bezierCurveTo(a, b, c, d, x, y) { this.o.push(3, a, b, c, d, x, y); this.g = null; super.bezierCurveTo?.(a, b, c, d, x, y); }
  closePath() { this.o.push(4); this.g = null; super.closePath?.(); } rect(x, y, w, h) { this.o.push(5, x, y, w, h); this.g = null; super.rect?.(x, y, w, h); }
  arc(x, y, r, a, b, q) { this.o.push(6, x, y, r, a, b, q ? 1 : 0); this.g = null; super.arc?.(x, y, r, a, b, q); } ellipse(x, y, r, s, t, a, b, q) { this.o.push(7, x, y, r, s, t, a, b, q ? 1 : 0); this.g = null; super.ellipse?.(x, y, r, s, t, a, b, q); }
  arcTo(a, b, c, d, r) { this.o.push(8, a, b, c, d, r); this.g = null; super.arcTo?.(a, b, c, d, r); } roundRect(x, y, w, h, r) { this.o.push(9, x, y, w, h, r ?? 0); this.g = null; super.roundRect?.(x, y, w, h, r); }
  addPath(p, m) { this.o.push(10, p instanceof Path ? p : null, m || null); this.g = null; super.addPath?.(p, m); }
}
// the letters of an outline (SVG) as orders. It goes into the list only, the browser has read it already
function svg(d, to) {
  const o = to.o, W = d.match(/[a-zA-Z]|[-+]?(?:\d+\.?\d*|\.\d+)(?:e[-+]?\d+)?/gi) || []; let i = 0, k = '', x = 0, y = 0, sx = 0, sy = 0, cx = 0, cy = 0, was = '', flag = null;
  // the two flags of an arc may stand without a gap: "0 01.5"
  const n = () => { if (flag !== null) { const v = flag; flag = null; return +v; } return +W[i++]; }, bit = () => { const s = flag !== null ? flag : W[i++]; flag = null; if (s.length > 1) flag = s.slice(1); return +s[0]; };
  while (i < W.length || flag !== null) {
    if (flag === null && /[a-z]/i.test(W[i])) { k = W[i++]; if (k === 'z' || k === 'Z') { o.push(4); x = sx; y = sy; was = 'Z'; continue; } }
    const K = k.toUpperCase(), r = k !== K; if (!(K in ARGS) || K === 'Z') { i++; continue; } const bx = r ? x : 0, by = r ? y : 0;
    if (K === 'M') { x = n() + bx; y = n() + by; o.push(0, x, y); sx = x; sy = y; k = r ? 'l' : 'L'; } else if (K === 'L') { x = n() + bx; y = n() + by; o.push(1, x, y); } else if (K === 'H') { x = n() + bx; o.push(1, x, y); } else if (K === 'V') { y = n() + by; o.push(1, x, y); }
    else if (K === 'C' || K === 'S') { let a, b; if (K === 'C') { a = n() + bx; b = n() + by; } else { a = was === 'C' ? 2 * x - cx : x; b = was === 'C' ? 2 * y - cy : y; } cx = n() + bx; cy = n() + by; x = n() + bx; y = n() + by; o.push(3, a, b, cx, cy, x, y); was = 'C'; continue; }
    else if (K === 'Q' || K === 'T') { if (K === 'Q') { cx = n() + bx; cy = n() + by; } else { cx = was === 'Q' ? 2 * x - cx : x; cy = was === 'Q' ? 2 * y - cy : y; } x = n() + bx; y = n() + by; o.push(2, cx, cy, x, y); was = 'Q'; continue; }
    else if (K === 'A') { let rx = abs(n()), ry = abs(n()); const t = n() * PI / 180, L = bit(), S = bit(), X = n() + bx, Y = n() + by, c = cos(t), s = sin(t), u = (x - X) / 2, v = (y - Y) / 2, p = c * u + s * v, q = c * v - s * u; if (X === x && Y === y) continue; if (!rx || !ry) { o.push(1, X, Y); x = X; y = Y; was = 'A'; continue; }
      const l = p * p / rx / rx + q * q / ry / ry; if (l > 1) { rx *= sqrt(l); ry *= sqrt(l); } const e = (L === S ? -1 : 1) * sqrt(max(0, (rx * rx * ry * ry - rx * rx * q * q - ry * ry * p * p) / (rx * rx * q * q + ry * ry * p * p))), g = e * rx * q / ry, h = -e * ry * p / rx, a0 = atan2((q - h) / ry, (p - g) / rx); let da = atan2((-q - h) / ry, (-p - g) / rx) - a0; if (S && da < 0) da += TAU; if (!S && da > 0) da -= TAU;
      o.push(7, c * g - s * h + (x + X) / 2, s * g + c * h + (y + Y) / 2, rx, ry, t, a0, a0 + da, S ? 0 : 1); x = X; y = Y; }
    was = K;
  }
}
if (Old && typeof document !== 'undefined') globalThis.Path2D = Path;

// ---- an outline: points on the screen, in rows (the subpaths) ----
let ST = new Int32Array(4096);      // the vertices still to be cut off, for the triangles
class Line {
  constructor(n = 256) { this.p = new Float32Array(n * 2); this.n = this.m = 0; this.odd = false; this.s = []; this.c = []; this.dot = false; this.t = null; this.tn = 0; this.kind = -1; this.sx = this.sy = this.x = this.y = 0; this.pend = false; this.x0 = this.y0 = 1e9; this.x1 = this.y1 = -1e9; this.h = []; this.hx = null; this.hn = 0; }
  wipe() { if (this.h.length) { this.h.length = 0; this.hn = 0; } this.n = this.m = 0; this.s.length = this.c.length = 0; this.kind = -1; this.pend = false; this.dot = false; this.x0 = this.y0 = 1e9; this.x1 = this.y1 = -1e9; }
  grow(n) { if (n * 2 > this.p.length) { const q = new Float32Array(n * 3); q.set(this.p); this.p = q; } } growT(n) { if (!this.t || n > this.t.length) { const q = new Uint32Array(max(384, n * 2)); if (this.t) q.set(this.t); this.t = q; } }
  put(x, y) { let p = this.p, n = this.n; if (n * 2 + 2 > p.length) { const q = new Float32Array(p.length * 2); q.set(p); p = this.p = q; } p[n * 2] = x; p[n * 2 + 1] = y; this.n = n + 1; this.x = x; this.y = y; if (x < this.x0) this.x0 = x; if (x > this.x1) this.x1 = x; if (y < this.y0) this.y0 = y; if (y > this.y1) this.y1 = y; }
  move(x, y) { this.kind = -1; const l = this.s.length; if (l && !this.pend && this.s[l - 1] === this.n - 1) { this.n--; this.s.length = this.c.length = l - 1; } this.pend = false; this.s.push(this.n); this.c.push(0); this.sx = x; this.sy = y; this.put(x, y); }
  line(x, y) { this.kind = -1; if (!this.s.length) return this.move(x, y); if (this.pend) this.move(this.sx, this.sy); const u = x - this.x, v = y - this.y; if (u < .004 && u > -.004 && v < .004 && v > -.004) { this.dot = true; return; } this.put(x, y); }
  quad(a, b, x, y) { if (!this.s.length) this.move(a, b); if (this.pend) this.move(this.sx, this.sy); const X = this.x, Y = this.y, u = X - 2 * a + x, v = Y - 2 * b + y, n = min(64, ceil(sqrt(sqrt(u * u + v * v) / (4 * TOL)))); for (let i = 1; i < n; i++) { const t = i / n, q = 1 - t, e = q * q, f = 2 * q * t, g = t * t; this.line(e * X + f * a + g * x, e * Y + f * b + g * y); } this.line(x, y); }
  cubic(a, b, c, d, x, y) { if (!this.s.length) this.move(a, b); if (this.pend) this.move(this.sx, this.sy); const X = this.x, Y = this.y, u = max(abs(X - 2 * a + c), abs(a - 2 * c + x)), v = max(abs(Y - 2 * b + d), abs(b - 2 * d + y)), n = min(80, ceil(sqrt(.75 * sqrt(u * u + v * v) / TOL))); for (let i = 1; i < n; i++) { const t = i / n, q = 1 - t, e = q * q * q, f = 3 * q * q * t, g = 3 * q * t * t, h = t * t * t; this.line(e * X + f * a + g * c + h * x, e * Y + f * b + g * d + h * y); } this.line(x, y); }
  // an outline that comes again and again (every tree of a kind): its triangles are known already, H, only the points are new. X, Y: where its foot stands; m: how large; wide: how much wider; bend: how far the wind pushes its top. a..f: the measure of the drawing
  stamp(H, X, Y, m, wide, bend, a, b, c, d, e, f) {
    const q = H.p, n = H.n, all = n + H.m, l = this.s.length; this.kind = -1; if (l && !this.pend && this.s[l - 1] === this.n - 1) { this.n--; this.s.length = this.c.length = l - 1; } this.pend = false; const o = this.n; this.grow(o + n); this.h[this.s.length] = H; this.s.push(o); this.c.push(0); const p = this.p; let x0 = this.x0, x1 = this.x1, y0 = this.y0, y1 = this.y1, hx = this.hx, k = this.hn; if (H.m && (!hx || k + H.m * 2 > hx.length)) { const r = new Float32Array(max(256, (k + H.m * 2) * 2)); if (hx) r.set(hx); hx = this.hx = r; }
    for (let i = 0; i < all; i++) { const v = q[i * 2 + 1], u = X + (q[i * 2] * wide + bend * v * v) * m, w = Y - v * m, x = a * u + c * w + e, y = b * u + d * w + f; if (i < n) { p[(o + i) * 2] = x; p[(o + i) * 2 + 1] = y; if (x < x0) x0 = x; if (x > x1) x1 = x; if (y < y0) y0 = y; if (y > y1) y1 = y; } else { hx[k++] = x; hx[k++] = y; } }
    this.hn = k; this.n = o + n; this.x0 = x0; this.x1 = x1; this.y0 = y0; this.y1 = y1; this.sx = p[o * 2]; this.sy = p[o * 2 + 1]; this.x = p[this.n * 2 - 2]; this.y = p[this.n * 2 - 1];
  }
  // the triangles of such an outline, worked out once. l: its points, metres, y upwards
  static known(l) {
    const L = new Line(l.length + 8); for (let i = 0; i < l.length; i++) i ? L.put(l[i][0] * 1000, -l[i][1] * 1000) : L.move(l[i][0] * 1000, -l[i][1] * 1000); const kind = L.cut(false), n = L.n + L.m, p = new Float32Array(n * 2); for (let i = 0; i < n * 2; i += 2) { p[i] = L.p[i] / 1000; p[i + 1] = -L.p[i + 1] / 1000; }
    let A = 0; for (let i = 0; i < L.n; i++) { const j = (i + 1) % L.n; A += L.p[i * 2] * L.p[j * 2 + 1] - L.p[j * 2] * L.p[i * 2 + 1]; } return { p, n: L.n, m: L.m, t: L.t ? L.t.slice(0, L.tn) : new Uint32Array(0), w: A > 0 ? 1 : -1, no: kind !== 0 || l.length < 3 };
  }
  close() { if (!this.s.length || this.pend) return; this.c[this.c.length - 1] = 1; this.pend = true; this.kind = -1; }
  tri(a, b, c) { let t = this.t, n = this.tn; if (!t || n + 3 > t.length) { const q = new Uint32Array(max(384, t ? t.length * 2 : 0)); if (t) q.set(t); t = this.t = q; } t[n] = a; t[n + 1] = b; t[n + 2] = c; this.tn = n + 3; }
  // the triangles; some may lie over each other. kind 0: done, 2: too much, to be counted out in the stencil. What crosses itself or runs against its neighbour is cut into slices, their corners stand behind the points (m of them)
  cut(odd = false) {
    if (this.kind >= 0 && this.odd === odd) return this.kind; this.odd = odd; this.tn = this.m = 0; const S = this.s, l = S.length, B = BOX, p = this.p; if (l * 8 > B.length) return this.kind = 2; let m = 0, plus = 0, minus = 0, bad = 0;
    const hints = !odd && this.h.length ? this.h : null; let hx = 0;
    for (let i = 0; i < l; i++) {
      const H = hints && hints[i]; if (H) { const a = S[i], t = H.t, n = H.n, N = t.length, e = m * 8, x = this.n + this.m; this.growT(this.tn + N); const T = this.t; let k = this.tn; for (let q = 0; q < N; q++) { const v = t[q]; T[k++] = v < n ? a + v : x + v - n; } this.tn = k; if (H.m) { this.grow(x + H.m); this.p.set(this.hx.subarray(hx, hx + H.m * 2), x * 2); hx += H.m * 2; this.m += H.m; } H.w > 0 ? plus++ : minus++; m++; B[e + 4] = H.w; B[e + 5] = a; B[e + 6] = a + n; B[e + 7] = k; continue; }
      const p = this.p, a = S[i]; let b = i + 1 < l ? S[i + 1] : this.n; while (b - a > 2 && abs(p[b * 2 - 2] - p[a * 2]) < .004 && abs(p[b * 2 - 1] - p[a * 2 + 1]) < .004) b--; if (b - a < 3) continue;
      const t = this.tn, w = odd && l > 1 ? 0 : this.one(a, b); if (w === 3) continue; if (!w) { this.tn = t; bad++; } else if (w > 0) plus++; else minus++; const e = m * 8; m++; B[e + 4] = w; B[e + 5] = a; B[e + 6] = b; B[e + 7] = this.tn;
    }
    if (!bad && !(plus && minus)) return this.kind = 0; if (odd) { const l = []; for (let i = 0; i < m; i++) l.push(B[i * 8 + 5], B[i * 8 + 6]); this.tn = 0; return this.kind = this.slice(l, true) ? 0 : 2; }
    if (m > 400) return this.kind = 2; const G = new Int32Array(m).fill(-1), sets = [];
    for (let i = 0; i < m; i++) { const e = i * 8; let x0 = 1e9, y0 = 1e9, x1 = -1e9, y1 = -1e9; for (let q = B[e + 5]; q < B[e + 6]; q++) { const x = p[q * 2], y = p[q * 2 + 1]; if (x < x0) x0 = x; if (x > x1) x1 = x; if (y < y0) y0 = y; if (y > y1) y1 = y; } B[e] = x0; B[e + 1] = y0; B[e + 2] = x1; B[e + 3] = y1; }
    for (let i = 0; i < m; i++) { const a = i * 8, x0 = B[a] + .01, y0 = B[a + 1] + .01, x1 = B[a + 2] - .01, y1 = B[a + 3] - .01, w = B[a + 4]; if (!w && G[i] < 0) { G[i] = sets.length; sets.push([i]); }
      for (let j = i + 1; j < m; j++) { const e = j * 8, v = B[e + 4]; if (w && w === v || B[e] >= x1 || B[e + 2] <= x0 || B[e + 1] >= y1 || B[e + 3] <= y0 || G[i] >= 0 && G[i] === G[j] || !this.meet(B[a + 5], B[a + 6], B[e + 5], B[e + 6])) continue; if (G[i] < 0) { G[i] = sets.length; sets.push([i]); } const g = G[i], h = G[j]; if (h < 0) { G[j] = g; sets[g].push(j); } else { for (const q of sets[h]) { G[q] = g; sets[g].push(q); } sets[h] = null; } } }
    if (!sets.length) return this.kind = 0; const t = this.t; let k = 0, from = 0; for (let i = 0; i < m; i++) { const to = B[i * 8 + 7]; if (G[i] < 0) for (let q = from; q < to; q++) t[k++] = t[q]; from = to; } this.tn = k;
    for (const g of sets) if (g && !this.slice(g.flatMap(i => [B[i * 8 + 5], B[i * 8 + 6]]), false)) return this.kind = 2; return this.kind = 0;
  }
  // do two outlines really lie over each other?
  meet(a, b, c, d) {
    if ((b - a) * (d - c) > 6000) return true; const p = this.p, inside = (x, y, a, b) => { let r = false; for (let i = a, j = b - 1; i < b; j = i++) { const yi = p[i * 2 + 1], yj = p[j * 2 + 1]; if (yi > y !== yj > y && x < (p[j * 2] - p[i * 2]) * (y - yi) / (yj - yi) + p[i * 2]) r = !r; } return r; }; if (inside(p[a * 2], p[a * 2 + 1], c, d) || inside(p[c * 2], p[c * 2 + 1], a, b)) return true;
    for (let i = a, j = b - 1; i < b; j = i++) { const ax = p[j * 2], ay = p[j * 2 + 1], ux = p[i * 2] - ax, uy = p[i * 2 + 1] - ay; for (let k = c, l = d - 1; k < d; l = k++) { const bx = p[l * 2], by = p[l * 2 + 1], cx = p[k * 2], cy = p[k * 2 + 1], s = ux * (by - ay) - uy * (bx - ax), t = ux * (cy - ay) - uy * (cx - ax); if (s > 0 === t > 0) continue; const vx = cx - bx, vy = cy - by, q = vx * (ay - by) - vy * (ax - bx), r = vx * (ay + uy - by) - vy * (ax + ux - bx); if (q > 0 !== r > 0) return true; } } return false;
  }
  // any outline at all, cut into slices from corner to corner downwards; between two corners the sides only run straight. l: from, to, from, to ... of the rows that belong together
  slice(l, odd) {
    const p = this.p; let m = 0, ny = 0; for (let k = 0; k < l.length; k += 2) { const a = l[k], b = l[k + 1]; if (ny + b - a > 700) return false; for (let i = a, j = b - 1; i < b; j = i++) { const x0 = p[j * 2], y0 = p[j * 2 + 1], x1 = p[i * 2], y1 = p[i * 2 + 1]; YS[ny++] = y1; if (y0 === y1) continue; const q = m * 5; m++; if (y0 < y1) { SE[q] = x0; SE[q + 1] = y0; SE[q + 2] = x1; SE[q + 3] = y1; SE[q + 4] = 1; } else { SE[q] = x1; SE[q + 1] = y1; SE[q + 2] = x0; SE[q + 3] = y0; SE[q + 4] = -1; } } }
    const Y = YS.subarray(0, ny).sort(); for (let i = 0; i < m; i++) SO[i] = i; SO.subarray(0, m).sort((a, b) => SE[a * 5 + 1] - SE[b * 5 + 1]); let next = 0, n = 0, ya = Y[0];
    for (let i = 1; i < ny; i++) {
      const yb = Y[i]; if (yb - ya < 1e-5) continue; while (next < m && SE[SO[next] * 5 + 1] <= ya + 1e-5) SA[n++] = SO[next++]; let k = 0; for (let j = 0; j < n; j++) if (SE[SA[j] * 5 + 3] > ya + 1e-5) SA[k++] = SA[j]; n = k; let top = ya; ya = yb; if (n < 2) continue;
      for (let j = 0; j < n; j++) XA[j] = xAt(SA[j] * 5, top);
      for (let turn = 0; turn < 60; turn++) {
        for (let j = 0; j < n; j++) XB[j] = xAt(SA[j] * 5, yb); for (let j = 1; j < n; j++) { const a = XA[j], b = XB[j], e = SA[j]; let q = j - 1; while (q >= 0 && (XA[q] > a + 1e-4 || XA[q] > a - 1e-4 && XB[q] > b)) { XA[q + 1] = XA[q]; XB[q + 1] = XB[q]; SA[q + 1] = SA[q]; q--; } XA[q + 1] = a; XB[q + 1] = b; SA[q + 1] = e; }
        let low = yb; for (let j = 1; j < n; j++) { const d = XB[j - 1] - XB[j]; if (d > 1e-3) { const y = top + (yb - top) * max(0, XA[j] - XA[j - 1]) / (max(0, XA[j] - XA[j - 1]) + d); if (y < low) low = max(y, top + 1e-3); } } if (low > yb - 1e-3) low = yb; if (low < yb) for (let j = 0; j < n; j++) XB[j] = xAt(SA[j] * 5, low);
        let w = 0, s = 0; for (let j = 0; j < n; j++) { const was = w; w = odd ? w ^ 1 : w + SE[SA[j] * 5 + 4]; if (!was) s = j; else if (!w && (XA[j] - XA[s] > 1e-4 || XB[j] - XB[s] > 1e-4)) { const o = this.n + this.m; this.grow(o + 4); const P = this.p; P[o * 2] = XA[s]; P[o * 2 + 1] = top; P[o * 2 + 2] = XA[j]; P[o * 2 + 3] = top; P[o * 2 + 4] = XB[j]; P[o * 2 + 5] = low; P[o * 2 + 6] = XB[s]; P[o * 2 + 7] = low; this.m += 4; this.tri(o, o + 1, o + 2); this.tri(o, o + 2, o + 3); } }
        if (low >= yb) break; top = low; for (let j = 0; j < n; j++) XA[j] = XB[j];
      }
    }
    return true;
  }
  // one row a..b. 0: does not go; 1, -1: which way it turns; 2, -2: goes round more than once; 3: nothing
  one(a, b) {
    const p = this.p, n = b - a; let A = 0, left = 0, right = 0, turnX = 0, turnY = 0, dx = 0, dy = 0, px = p[b * 2 - 2], py = p[b * 2 - 1], ux = px - p[b * 2 - 4], uy = py - p[b * 2 - 3]; const ox = p[a * 2], oy = p[a * 2 + 1];
    for (let i = a; i < b; i++) { const x = p[i * 2], y = p[i * 2 + 1], vx = x - px, vy = y - py, k = ux * vy - uy * vx; A += (px - ox) * (y - oy) - (x - ox) * (py - oy); if (k > 1e-4) right++; else if (k < -1e-4) left++; if (vx > 1e-6) { if (dx < 0) turnX++; dx = 1; } else if (vx < -1e-6) { if (dx > 0) turnX++; dx = -1; } if (vy > 1e-6) { if (dy < 0) turnY++; dy = 1; } else if (vy < -1e-6) { if (dy > 0) turnY++; dy = -1; } ux = vx; uy = vy; px = x; py = y; }
    if (abs(A) < 1e-3 && !(left && right)) return 3; const w = A > 0 ? 1 : -1;
    if (!(left && right)) { if (turnX <= 2 && turnY <= 2) { for (let i = a + 1; i < b - 1; i++) this.tri(a, i, i + 1); return w; } return 0; }
    if (turnX <= 2 && this.mono(a, b, w, 0)) return w; if (turnY <= 2 && this.mono(a, b, w, 1)) return w;
    if (n > 160) return 0; return this.ears(a, b, w) ? w : 0;
  }
  // an outline that goes there and back along one axis, such as a row of hills: one sweep
  mono(a, b, w, ax) {
    const p = this.p, n = b - a, was = this.tn; let lo = a, hi = a; for (let i = a + 1; i < b; i++) { if (p[i * 2 + ax] < p[lo * 2 + ax]) lo = i; if (p[i * 2 + ax] >= p[hi * 2 + ax]) hi = i; }
    if (ST.length < n + 8) ST = new Int32Array(n * 2); const s = ST; let m = 0, u = lo, d = lo, side = 0, W = ax ? -w : w; const up = i => i + 1 === b ? a : i + 1, dn = i => i === a ? b - 1 : i - 1; s[m++] = lo; let un = up(lo), dnn = dn(lo), last = 0; void u; void d; void side;
    for (let k = 1; k < n; k++) {
      let v, sd; if (un === dnn) { v = un; sd = 0; } else if (p[un * 2 + ax] <= p[dnn * 2 + ax] && un !== hi || dnn === hi) { v = un; sd = 1; un = up(un); } else { v = dnn; sd = -1; dnn = dn(dnn); }
      if (sd === 0 || last && sd !== last) { for (let i = 0; i + 1 < m; i++) if (!this.good(s[i], s[i + 1], v, last || 1, W, ax)) { this.tn = was; return false; } const t = s[m - 1]; m = 0; s[m++] = t; s[m++] = v; }
      else { while (m > 1) { const e = s[m - 1], f = s[m - 2], k2 = (p[e * 2] - p[f * 2]) * (p[v * 2 + 1] - p[f * 2 + 1]) - (p[e * 2 + 1] - p[f * 2 + 1]) * (p[v * 2] - p[f * 2]); if (k2 * w * sd < -1e-5) break; if (k2 * w * sd > 1e-5) this.tri(f, e, v); m--; } s[m++] = v; }
      if (sd) last = sd;
    }
    return true;
  }
  good(f, e, v, sd, W, ax) { const p = this.p, k = ((p[e * 2] - p[f * 2]) * (p[v * 2 + 1] - p[f * 2 + 1]) - (p[e * 2 + 1] - p[f * 2 + 1]) * (p[v * 2] - p[f * 2])) * (ax ? -W : W) * sd; if (k < -.02) return false; if (k > 1e-5) this.tri(f, e, v); return true; }
  // any other outline: cut off one corner after the other
  ears(a, b, w) {
    const p = this.p, was = this.tn, n = b - a, N = ST.length < n * 2 + 8 ? ST = new Int32Array(n * 4) : ST; let m = n; for (let i = 0; i < n; i++) N[i] = a + i; let i = 0, fail = 0;
    while (m > 3) {
      const A = N[(i + m - 1) % m], B = N[i % m], C = N[(i + 1) % m], ax = p[A * 2], ay = p[A * 2 + 1], bx = p[B * 2], by = p[B * 2 + 1], cx = p[C * 2], cy = p[C * 2 + 1], k = ((bx - ax) * (cy - ay) - (by - ay) * (cx - ax)) * w; let ok = k > 1e-5;
      if (ok) { const x0 = min(ax, bx, cx), x1 = max(ax, bx, cx), y0 = min(ay, by, cy), y1 = max(ay, by, cy); for (let j = i + 2; j < i + m - 1; j++) { const q = N[j % m], x = p[q * 2], y = p[q * 2 + 1]; if (x < x0 || x > x1 || y < y0 || y > y1) continue; if (((bx - ax) * (y - ay) - (by - ay) * (x - ax)) * w >= 0 && ((cx - bx) * (y - by) - (cy - by) * (x - bx)) * w >= 0 && ((ax - cx) * (y - cy) - (ay - cy) * (x - cx)) * w >= 0 && !(x === ax && y === ay) && !(x === bx && y === by) && !(x === cx && y === cy)) { ok = false; break; } } }
      else if (k > -1e-5) { const at = i % m; N.copyWithin(at, at + 1, m); m--; i = at ? at - 1 : 0; fail = 0; continue; }
      if (ok) { this.tri(A, B, C); const at = i % m; N.copyWithin(at, at + 1, m); m--; i = at ? at - 1 : 0; fail = 0; } else { i = (i + 1) % m; if (++fail > m) { this.tn = was; return false; } }
    }
    const A = N[0], B = N[1], C = N[2], k = ((p[B * 2] - p[A * 2]) * (p[C * 2 + 1] - p[A * 2 + 1]) - (p[B * 2 + 1] - p[A * 2 + 1]) * (p[C * 2] - p[A * 2])) * w; if (k < -.02) { this.tn = was; return false; } if (k > 1e-5) this.tri(A, B, C); return true;
  }
}
const BOX = new Float32Array(8 * 2048), SE = new Float64Array(5 * 701), YS = new Float64Array(701), SO = new Int32Array(701), SA = new Int32Array(701), XA = new Float64Array(701), XB = new Float64Array(701);
const xAt = (q, y) => { const y0 = SE[q + 1], y1 = SE[q + 3], t = (y - y0) / (y1 - y0); return t <= 0 ? SE[q] : t >= 1 ? SE[q + 2] : SE[q] + (SE[q + 2] - SE[q]) * t; };

// ---- colours ----
const HUES = new Map(); let probe = null;
const side = () => { if (!probe) { const e = document.createElement('canvas'); e.width = e.height = 8; probe = e.getContext('2d', { willReadFrequently: true }); } return probe; };
const two = v => (v < 16 ? '0' : '') + v.toString(16);
function hue(s) {      // { u: the colour in one number, a: how thick, s: written as the browser writes it }
  let h = HUES.get(s); if (h) return h; let r, g, b, a = 1; const c = s.charCodeAt(0);
  if (c === 35) { const n = s.length; if (n === 7 || n === 9) { const v = parseInt(s.slice(1, 7), 16); r = v >> 16; g = v >> 8 & 255; b = v & 255; if (n === 9) a = parseInt(s.slice(7), 16) / 255; } else { r = parseInt(s[1] + s[1], 16); g = parseInt(s[2] + s[2], 16); b = parseInt(s[3] + s[3], 16); if (n === 5) a = parseInt(s[4] + s[4], 16) / 255; } }
  else if (c === 114) { const q = s.slice(s.indexOf('(') + 1, -1).split(/[\s,/]+/); r = +q[0]; g = +q[1]; b = +q[2]; a = q.length > 3 ? +q[3] : 1; }
  if (!(r >= 0 || r < 0) || !(g >= 0 || g < 0) || !(b >= 0 || b < 0) || a !== a) { const x = side(); x.fillStyle = '#000'; x.fillStyle = s; const t = x.fillStyle; if (t === s) return hue('#000000'); h = hue(t); HUES.set(s, h); return h; }
  r = max(0, min(255, round(r))); g = max(0, min(255, round(g))); b = max(0, min(255, round(b))); a = max(0, min(1, a)); h = { u: (r | g << 8 | b << 16 | 255 << 24) >>> 0, r, g, b, a, s: a === 1 ? '#' + two(r) + two(g) + two(b) : `rgba(${r}, ${g}, ${b}, ${+a.toFixed(4)})` };
  if (HUES.size > 30000) HUES.clear(); HUES.set(s, h); return h;
}
class Shade { constructor(k, a) { this.k = k; this.a = a; this.at = []; this.h = []; this.row = -1; this.key = 0; this.on = 0; this.full = k !== 4; } addColorStop(u, s) { const h = hue(s); this.at.push(u); this.h.push(h); this.key = 0; if (h.a < 1) this.full = false; } }
class Tiles { constructor(el) { this.el = el; this.m = null; } setTransform(m) { this.m = m; } }

const VS = `#version 300 es
layout(location=0) in vec2 pos; layout(location=1) in vec2 uv; layout(location=2) in vec4 col; layout(location=3) in uint k; layout(location=4) in float z; uniform vec4 to; out vec2 T; out vec4 C; out vec3 M;
void main(){ uint m = k & 7u, i = (k >> 3) & 8191u; T = uv; C = vec4(col.rgb, float(k >> 16) / 65535.); M = vec3(float(m), (float(i) + .5) / ${ROWS}., float(i)); if (m == 4u) C.rgb = vec3((col.r + col.g * 256.) * .06226, (col.b + col.a * 256.) * .06226, 0.); gl_Position = vec4(pos * to.xy + to.zw, z, 1.); }`;
// 0 one colour, 1 a gradient along a line, 2 round a point, 3 round the clock, 4 from one circle to another, 5 a picture
const FS = `#version 300 es
precision highp float; uniform sampler2D ramp, ${Array.from({ length: UNITS }, (_, i) => 't' + i).join(', ')}; in vec2 T; in vec4 C; in vec3 M; out vec4 O;
vec4 way(float t){ vec4 g = textureLod(ramp, vec2((clamp(t, 0., 1.) * ${RAMP - 1}. + .5) / ${RAMP}., M.y), 0.); g.a *= C.a; g.rgb = g.rgb * g.a + (fract(52.9829 * fract(dot(floor(gl_FragCoord.xy), vec2(.06711056, .00583715)))) - .5) / 255. * min(1., g.a * 40.); return g; }
void main(){ int m = int(M.x + .5); vec2 dx = dFdx(T), dy = dFdy(T); if (m == 0) O = vec4(C.rgb * C.a, C.a); else if (m == 1) O = way(T.x); else if (m == 2) O = way(length(T)); else if (m == 3) O = way(fract(atan(T.y, T.x) / 6.2831853));
  else if (m == 4) { float r0 = C.r, dr = C.g - C.r, a = 1. - dr * dr, b = T.x + r0 * dr, c = dot(T, T) - r0 * r0, t; if (abs(a) < 1e-4) t = .5 * c / b; else { float d = b * b - a * c; if (d < 0.) discard; d = sqrt(d); float p = (b + d) / a, q = (b - d) / a; t = max(p, q); if (r0 + t * dr < 0.) t = min(p, q); } if (r0 + t * dr < 0.) discard; O = way(t); }
  else { int i = int(M.z + .5); vec4 q; ${Array.from({ length: UNITS }, (_, i) => `${i ? 'else ' : ''}${i < UNITS - 1 ? `if (i == ${i}) ` : ''}q = textureGrad(t${i}, T, dx, dy);`).join(' ')} O = q * vec4(C.rgb, 1.) * C.a; } }`;
// how a new colour lies on what is there: as the browser does it where the picture under it is solid
const LAY = { 'source-over': [1, 771], lighter: [1, 1], multiply: [774, 771], screen: [1, 769], 'destination-out': [0, 771], 'destination-in': [0, 770], 'source-atop': [772, 771], 'source-in': [772, 0], 'destination-over': [773, 1], copy: [1, 0], gain: [774, 1] };      // gain: what is there gets so much brighter (our lamps on the road)

class Work {      // what is to be painted on one picture
  constructor(el, W, H) { this.el = el; this.W = W; this.H = H; this.l = []; this.n = 0; this.clip = null; this.tail = null; this.fresh = true; }
}
// ---- the pen ----
let ID = 0;
export class Pen {
  constructor(F, el) { this.F = F; this.canvas = el; this.gl = true; this.id = ++ID; this.path = new Line(); this.tmp = new Line(); this.work = new Work(el, 0, 0); this.stack = []; this.deep = 0; this.box = null; this.light = null; this.start(1, 1); }
  start(W, H) {
    this.work.W = W; this.work.H = H; this.work.n = 0; this.work.clip = null; this.work.tail = null; this.deep = 0; this.a = this.d = 1; this.b = this.c = this.e = this.f = 0; this.inv = false; this.globalAlpha = 1; this.lineWidth = 1; this.lineCap = 'butt'; this.lineJoin = 'miter'; this.miterLimit = 10; this.lineDashOffset = 0; this.dash = null; this.fs = this.ss = hue('#000000'); this.lay = 'source-over'; this.font = '10px sans-serif'; this.textAlign = 'start'; this.textBaseline = 'alphabetic';
    this.shadowColor = 'transparent'; this.shadowBlur = 0; this.shadowOffsetX = this.shadowOffsetY = 0; this.imageSmoothingEnabled = true; this.imageSmoothingQuality = 'low'; this.kx = this.ky = 1; this.cx0 = this.cy0 = 0; this.cx1 = W; this.cy1 = H; this.cl = null; this.path.wipe(); this.ux0 = this.uy0 = 1e9; this.ux1 = this.uy1 = -1e9;
  }
  get fillStyle() { return this.fs.s ?? this.fs; } set fillStyle(v) { if (typeof v === 'string') this.fs = hue(v); else if (v instanceof Shade || v instanceof Tiles) this.fs = v; }
  get strokeStyle() { return this.ss.s ?? this.ss; } set strokeStyle(v) { if (typeof v === 'string') this.ss = hue(v); else if (v instanceof Shade || v instanceof Tiles) this.ss = v; }
  get globalCompositeOperation() { return this.lay; } set globalCompositeOperation(v) { if (LAY[v]) this.lay = v; else this.F.miss('lay ' + v); }
  get filter() { return 'none'; } set filter(v) { if (v !== 'none') this.F.miss('filter'); }
  save() { const S = this.stack, o = S[this.deep] ||= {}; this.deep++; o.a = this.a; o.b = this.b; o.c = this.c; o.d = this.d; o.e = this.e; o.f = this.f; o.A = this.globalAlpha; o.lw = this.lineWidth; o.lc = this.lineCap; o.lj = this.lineJoin; o.ml = this.miterLimit; o.lo = this.lineDashOffset; o.da = this.dash; o.fs = this.fs; o.ss = this.ss; o.lay = this.lay; o.font = this.font; o.ta = this.textAlign; o.tb = this.textBaseline; o.sc = this.shadowColor; o.sb = this.shadowBlur; o.sx = this.shadowOffsetX; o.sy = this.shadowOffsetY; o.sm = this.imageSmoothingEnabled; o.kx = this.kx; o.ky = this.ky; o.x0 = this.cx0; o.y0 = this.cy0; o.x1 = this.cx1; o.y1 = this.cy1; o.cl = this.cl; }
  restore() { if (!this.deep) return; const o = this.stack[--this.deep]; this.a = o.a; this.b = o.b; this.c = o.c; this.d = o.d; this.e = o.e; this.f = o.f; this.inv = false; this.globalAlpha = o.A; this.lineWidth = o.lw; this.lineCap = o.lc; this.lineJoin = o.lj; this.miterLimit = o.ml; this.lineDashOffset = o.lo; this.dash = o.da; this.fs = o.fs; this.ss = o.ss; this.lay = o.lay; this.font = o.font; this.textAlign = o.ta; this.textBaseline = o.tb; this.shadowColor = o.sc; this.shadowBlur = o.sb; this.shadowOffsetX = o.sx; this.shadowOffsetY = o.sy; this.imageSmoothingEnabled = o.sm; this.kx = o.kx; this.ky = o.ky; this.cx0 = o.x0; this.cy0 = o.y0; this.cx1 = o.x1; this.cy1 = o.y1; this.cl = o.cl; }
  translate(x, y) { this.e += this.a * x + this.c * y; this.f += this.b * x + this.d * y; this.inv = false; }
  scale(x, y) { this.a *= x; this.b *= x; this.c *= y; this.d *= y; this.kx *= x; this.ky *= y; this.inv = false; }
  rotate(q) { const c = cos(q), s = sin(q), { a, b, c: C, d } = this; this.a = a * c + C * s; this.b = b * c + d * s; this.c = C * c - a * s; this.d = d * c - b * s; this.inv = false; }
  transform(a, b, c, d, e, f) { const { a: A, b: B, c: C, d: D } = this; this.e += A * e + C * f; this.f += B * e + D * f; this.a = A * a + C * b; this.b = B * a + D * b; this.c = A * c + C * d; this.d = B * c + D * d; this.kx *= hypot(a, b); this.ky *= hypot(c, d); this.inv = false; }
  setTransform(a, b, c, d, e, f) { if (a === undefined) { this.a = this.d = 1; this.b = this.c = this.e = this.f = 0; } else if (typeof a === 'object') { this.a = a.a; this.b = a.b; this.c = a.c; this.d = a.d; this.e = a.e; this.f = a.f; } else { this.a = a; this.b = b; this.c = c; this.d = d; this.e = e; this.f = f; } this.inv = false; }
  resetTransform() { this.setTransform(); } getTransform() { return { a: this.a, b: this.b, c: this.c, d: this.d, e: this.e, f: this.f }; }
  back() { if (this.inv) return; const q = this.a * this.d - this.b * this.c; this.det = q; const k = 1 / (q || 1e-12); this.ia = this.d * k; this.ib = -this.b * k; this.ic = -this.c * k; this.id_ = this.a * k; this.ie = (this.c * this.f - this.d * this.e) * k; this.if_ = (this.b * this.e - this.a * this.f) * k; this.inv = true; }
  // the box of the path in the measure of the drawing (form.js: light on everything)
  see(x, y) { if (x < this.ux0) this.ux0 = x; if (x > this.ux1) this.ux1 = x; if (y < this.uy0) this.uy0 = y; if (y > this.uy1) this.uy1 = y; }
  beginPath() { this.path.wipe(); this.ux0 = this.uy0 = 1e9; this.ux1 = this.uy1 = -1e9; }
  // the same outline again (roadview.js, poly): l its points in metres, y upwards; the rest as in Line.stamp
  stamp(l, X, Y, m, wide = 1, bend = 0) { const H = l.known ||= Line.known(l); if (H.no || this.a * this.d < this.b * this.c) { for (let i = 0; i < l.length; i++) { const y = l[i][1], x = X + (l[i][0] * wide + bend * y * y) * m; i ? this.lineTo(x, Y - y * m) : this.moveTo(x, Y - y * m); } return; } const P = this.path; P.stamp(H, X, Y, m, wide, bend, this.a, this.b, this.c, this.d, this.e, this.f); if (this.ux0 > X) this.ux0 = X; if (this.ux1 < X) this.ux1 = X; const h = H.box ||= l.reduce((q, v) => [min(q[0], v[0]), min(q[1], v[1]), max(q[2], v[0]), max(q[3], v[1])], [1e9, 1e9, -1e9, -1e9]), s = bend * h[3] * h[3]; this.see(X + (h[0] * wide + min(0, s)) * m, Y - h[3] * m); this.see(X + (h[2] * wide + max(0, s)) * m, Y - h[1] * m); }
  // The outline just laid, to be laid again elsewhere exactly as it is, neither larger nor turned: its points on the screen from X, Y on and its triangles. null: cannot be kept
  keep(X, Y) { const P = this.path, o = P.s[P.s.length - 1], dx = this.a * X + this.e, dy = this.d * Y + this.f, l = []; if (this.b || this.c || !(this.a > 0 && this.d > 0) || !(P.n - o > 2)) return null; for (let i = o; i < P.n; i++) l.push([P.p[i * 2] - dx, dy - P.p[i * 2 + 1]]); const H = Line.known(l); if (H.no) return null; H.size = this.a; H.box = l.reduce((q, v) => [min(q[0], v[0]), min(q[1], v[1]), max(q[2], v[0]), max(q[3], v[1])], [1e9, 1e9, -1e9, -1e9]); return H; }
  again(H, X, Y) { const a = this.a, d = this.d, h = H.box; if (this.b || this.c || a !== H.size) return false; this.path.stamp(H, a * X + this.e, d * Y + this.f, 1, 1, 0, 1, 0, 0, 1, 0, 0); this.see(X + h[0] / a, Y - h[3] / d); this.see(X + h[2] / a, Y - h[1] / d); return true; }
  closePath() { this.path.close(); }
  moveTo(x, y) { this.see(x, y); this.path.move(this.a * x + this.c * y + this.e, this.b * x + this.d * y + this.f); }
  lineTo(x, y) { this.see(x, y); this.path.line(this.a * x + this.c * y + this.e, this.b * x + this.d * y + this.f); }
  quadraticCurveTo(p, q, x, y) { this.see((p + x) / 2, (q + y) / 2); this.see(x, y); const { a, b, c, d, e, f } = this; this.path.quad(a * p + c * q + e, b * p + d * q + f, a * x + c * y + e, b * x + d * y + f); }
  bezierCurveTo(p, q, r, s, x, y) { this.see((p + r) / 2, (q + s) / 2); this.see(x, y); const { a, b, c, d, e, f } = this; this.path.cubic(a * p + c * q + e, b * p + d * q + f, a * r + c * s + e, b * r + d * s + f, a * x + c * y + e, b * x + d * y + f); }
  rect(x, y, w, h) { this.see(x, y); this.see(x + w, y + h); this.rect_(this.path, x, y, w, h); }
  rect_(P, x, y, w, h) { const { a, b, c, d, e, f } = this, X = a * x + c * y + e, Y = b * x + d * y + f, ux = a * w, uy = b * w, vx = c * h, vy = d * h; P.move(X, Y); P.put(X + ux, Y + uy); P.put(X + ux + vx, Y + uy + vy); P.put(X + vx, Y + vy); P.close(); }
  arc(x, y, r, a, b, q) { this.see(x - r, y - r); this.see(x + r, y + r); this.round_(this.path, x, y, r, r, 0, a, b, q); }
  ellipse(x, y, r, s, t, a, b, q) { this.see(x - r, y - s); this.see(x + r, y + s); this.round_(this.path, x, y, r, s, t, a, b, q); }
  round_(P, x, y, rx, ry, rot, a0, a1, back) {
    let da = a1 - a0; if (back) da = da <= -TAU ? -TAU : da > 0 ? da % TAU - TAU : da === 0 ? 0 : da; else da = da >= TAU ? TAU : da < 0 ? da % TAU + TAU : da; if (back && da > 0) da -= TAU; const { a, b, c, d, e, f } = this, R = max(abs(rx) * hypot(a, b), abs(ry) * hypot(c, d)), full = abs(da) >= TAU - 1e-6, n = R < .05 ? 3 : max(full ? 6 : 1, min(160, ceil(abs(da) / (2 * acos(max(.2, 1 - TOL / R)))))), s = da / n, cs = cos(s), sn = sin(s), cr = rot ? cos(rot) : 1, sr = rot ? sin(rot) : 0; let u = cos(a0), v = sin(a0);
    for (let i = 0; i <= n; i++) { if (i < n || !full) { const p = rx * u, q = ry * v, X = x + p * cr - q * sr, Y = y + p * sr + q * cr; P.line(a * X + c * Y + e, b * X + d * Y + f); } const t = u * cs - v * sn; v = u * sn + v * cs; u = t; } if (full) P.line(P.p[P.s.at(-1) * 2], P.p[P.s.at(-1) * 2 + 1]);
  }
  arcTo(p, q, x, y, r) { const P = this.path; if (!P.s.length) { this.moveTo(p, q); return; } this.back(); const X = P.pend ? P.sx : P.x, Y = P.pend ? P.sy : P.y, x0 = this.ia * X + this.ic * Y + this.ie, y0 = this.ib * X + this.id_ * Y + this.if_; let ux = x0 - p, uy = y0 - q, vx = x - p, vy = y - q; const l = hypot(ux, uy), m = hypot(vx, vy); if (l < 1e-6 || m < 1e-6 || !(r > 0)) { this.lineTo(p, q); return; } ux /= l; uy /= l; vx /= m; vy /= m; const k = ux * vy - uy * vx, co = ux * vx + uy * vy; if (abs(k) < 1e-6) { this.lineTo(p, q); return; }
    const t = r * sqrt((1 + co) / (1 - co)), h = r / sqrt((1 - co) / 2), bx = ux + vx, by = uy + vy, bl = hypot(bx, by), cx = p + bx / bl * h, cy = q + by / bl * h, a0 = atan2(q + uy * t - cy, p + ux * t - cx), a1 = atan2(q + vy * t - cy, p + vx * t - cx); this.see(p, q); this.round_(P, cx, cy, r, r, 0, a0, a1, k > 0); }
  roundRect(x, y, w, h, r) { this.see(x, y); this.see(x + w, y + h); let l = Array.isArray(r) ? r.map(v => typeof v === 'object' ? v.x : v) : [r || 0]; l = l.length === 1 ? [l[0], l[0], l[0], l[0]] : l.length === 2 ? [l[0], l[1], l[0], l[1]] : l.length === 3 ? [l[0], l[1], l[2], l[1]] : l; if (w < 0) { x += w; w = -w; } if (h < 0) { y += h; h = -h; } const k = min(1, w / max(1e-9, l[0] + l[1], l[2] + l[3]), h / max(1e-9, l[0] + l[3], l[1] + l[2])), [a, b, c, d] = l.map(v => v * k), P = this.path, at = (X, Y) => P.move(this.a * X + this.c * Y + this.e, this.b * X + this.d * Y + this.f), to = (X, Y) => P.line(this.a * X + this.c * Y + this.e, this.b * X + this.d * Y + this.f);
    at(x + a, y); to(x + w - b, y); if (b) this.round_(P, x + w - b, y + b, b, b, 0, -PI / 2, 0); to(x + w, y + h - c); if (c) this.round_(P, x + w - c, y + h - c, c, c, 0, 0, PI / 2); to(x + d, y + h); if (d) this.round_(P, x + d, y + h - d, d, d, 0, PI / 2, PI); to(x, y + a); if (a) this.round_(P, x + a, y + a, a, a, 0, PI, PI * 1.5); P.close(); }
  setLineDash(l) { this.dash = l && l.length ? l.length & 1 ? [...l, ...l] : l.slice() : null; } getLineDash() { return this.dash ? this.dash.slice() : []; }
  createLinearGradient(...a) { return new Shade(1, a); } createRadialGradient(...a) { return new Shade(a[0] === a[3] && a[1] === a[4] ? 2 : 4, a); } createConicGradient(...a) { return new Shade(3, a); }
  createPattern(el) { return new Tiles(el); } createImageData(w, h) { return new ImageData(w, h); } getImageData(x, y, w, h) { this.F.miss('getImageData'); return new ImageData(w, h); } putImageData() { this.F.miss('putImageData'); } isPointInPath() { return false; }
  // a kept outline (Path2D): cut into points and triangles once, at a fineness that suffices for this size, and from then on only moved
  laid(q, odd = false) {
    const s = max(hypot(this.a, this.b), hypot(this.c, this.d)), at = s > 0 ? ceil(Math.log2(s)) : 0, G = q.g ||= new Map(); let L = G.get(at); if (!L) { L = new Line(32); const k = 2 ** at, was = [this.a, this.b, this.c, this.d, this.e, this.f, this.path, this.ux0, this.uy0, this.ux1, this.uy1]; this.path = L; this.trace(q, k, 0, 0, k, 0, 0); [this.a, this.b, this.c, this.d, this.e, this.f, this.path, this.ux0, this.uy0, this.ux1, this.uy1] = was; this.inv = false; L.k = k; G.set(at, L); } L.cut(odd);
    const T = this.tmp, n = L.n + L.m, k = 1 / L.k, a = this.a * k, b = this.b * k, c = this.c * k, d = this.d * k, { e, f } = this, p = L.p; if (T.p.length < n * 2) T.p = new Float32Array(n * 3); const o = T.p; let x0 = 1e9, y0 = 1e9, x1 = -1e9, y1 = -1e9; for (let i = 0; i < n * 2; i += 2) { const x = p[i], y = p[i + 1], X = a * x + c * y + e, Y = b * x + d * y + f; o[i] = X; o[i + 1] = Y; if (X < x0) x0 = X; if (X > x1) x1 = X; if (Y < y0) y0 = Y; if (Y > y1) y1 = Y; }
    T.n = L.n; T.m = L.m; T.odd = L.odd; T.s = L.s; T.c = L.c; T.kind = L.kind; T.t = L.t; T.tn = L.tn; T.dot = L.dot; T.x0 = x0; T.y0 = y0; T.x1 = x1; T.y1 = y1; return T;
  }
  trace(q, a, b, c, d, e, f) { const o = q.ops(), set = () => { this.a = a; this.b = b; this.c = c; this.d = d; this.e = e; this.f = f; this.inv = false; }; set();
    for (let i = 0; i < o.length;) switch (o[i]) { case 0: this.moveTo(o[i + 1], o[i + 2]); i += 3; break; case 1: this.lineTo(o[i + 1], o[i + 2]); i += 3; break; case 2: this.quadraticCurveTo(o[i + 1], o[i + 2], o[i + 3], o[i + 4]); i += 5; break; case 3: this.bezierCurveTo(o[i + 1], o[i + 2], o[i + 3], o[i + 4], o[i + 5], o[i + 6]); i += 7; break; case 4: this.closePath(); i++; break; case 5: this.rect(o[i + 1], o[i + 2], o[i + 3], o[i + 4]); i += 5; break; case 6: this.arc(o[i + 1], o[i + 2], o[i + 3], o[i + 4], o[i + 5], o[i + 6]); i += 7; break; case 7: this.ellipse(o[i + 1], o[i + 2], o[i + 3], o[i + 4], o[i + 5], o[i + 6], o[i + 7], o[i + 8]); i += 9; break; case 8: this.arcTo(o[i + 1], o[i + 2], o[i + 3], o[i + 4], o[i + 5]); i += 6; break; case 9: this.roundRect(o[i + 1], o[i + 2], o[i + 3], o[i + 4], o[i + 5]); i += 6; break;
      case 10: { const p = o[i + 1], m = o[i + 2]; if (p) { if (m) this.trace(p, a * m.a + c * m.b, b * m.a + d * m.b, a * m.c + c * m.d, b * m.c + d * m.d, a * m.e + c * m.f + e, b * m.e + d * m.f + f); else this.trace(p, a, b, c, d, e, f); set(); } i += 3; break; } default: this.F.miss('path ' + o[i]); return; } }

  fill(q, r) { let P = this.path, rule = q; if (q instanceof Path) { P = this.laid(q, r === 'evenodd'); rule = r; } this.F.shape(this, P, this.fs, rule === 'evenodd', 1); if (P === this.path && this.light && rule === undefined && this.ux1 > this.ux0) this.light(this, false); }
  fillPlain() { this.F.shape(this, this.path, this.fs, false, 1); }
  fillRect(x, y, w, h) { this.rectPlain(x, y, w, h); if (this.light) this.light(this, true, x, y, w, h); }
  rectPlain(x, y, w, h) { const T = this.tmp2 ||= new Line(8); T.wipe(); this.rect_(T, x, y, w, h); T.t ||= new Uint32Array([0, 1, 2, 0, 2, 3]); T.tn = 6; T.kind = 0; this.F.shape(this, T, this.fs, false, 1); }
  strokeRect(x, y, w, h) { const T = new Line(8); this.rect_(T, x, y, w, h); this.F.line(this, T, this.ss); }
  stroke(q) { this.F.line(this, q instanceof Path ? this.laid(q) : this.path, this.ss); }
  clearRect(x, y, w, h) { const W = this.work, X = this.a * x + this.e, Y = this.d * y + this.f, X1 = X + this.a * w, Y1 = Y + this.d * h; if (!this.b && !this.c && X <= .01 && Y <= .01 && X1 >= W.W - .01 && Y1 >= W.H - .01 && !this.cl && this.cx0 <= 0 && this.cy0 <= 0 && this.cx1 >= W.W && this.cy1 >= W.H) { W.n = 0; W.clip = null; W.tail = null; W.fresh = true; return; } const l = this.lay, A = this.globalAlpha, f = this.fs; this.lay = 'destination-out'; this.globalAlpha = 1; this.fs = hue('#000000'); this.rectPlain(x, y, w, h); this.lay = l; this.globalAlpha = A; this.fs = f; }
  clip(q, r) {
    let P = this.path, rule = q; if (q instanceof Path) { P = this.laid(q, r === 'evenodd'); rule = r; } if (P.n < 3) { this.cx1 = this.cx0; return; } const p = P.p;
    if (P.s.length === 1 && P.n === 4 && (abs(p[0] - p[2]) < .01 && abs(p[3] - p[5]) < .01 && abs(p[4] - p[6]) < .01 && abs(p[7] - p[1]) < .01 || abs(p[1] - p[3]) < .01 && abs(p[2] - p[4]) < .01 && abs(p[5] - p[7]) < .01 && abs(p[6] - p[0]) < .01)) { this.cx0 = max(this.cx0, round(P.x0)); this.cy0 = max(this.cy0, round(P.y0)); this.cx1 = min(this.cx1, round(P.x1)); this.cy1 = min(this.cy1, round(P.y1)); return; }
    this.cx0 = max(this.cx0, floor(P.x0)); this.cy0 = max(this.cy0, floor(P.y0)); this.cx1 = min(this.cx1, ceil(P.x1)); this.cy1 = min(this.cy1, ceil(P.y1)); const kind = P.cut(rule === 'evenodd') ? rule === 'evenodd' ? 3 : 2 : 0; this.cl = { up: this.cl, deep: (this.cl?.deep || 0) + 1, p: P.p.slice(0, (P.n + P.m) * 2), n: P.n, m: kind ? 0 : P.m, s: P.s.slice(), t: kind < 2 ? P.t?.slice(0, P.tn) : null, kind, x0: this.cx0, y0: this.cy0, x1: this.cx1, y1: this.cy1, set: [this.cx0, this.cy0, this.cx1, this.cy1] };
  }
  drawImage(el, ...a) {
    const W = el.width || el.naturalWidth || el.videoWidth, H = el.height || el.naturalHeight || el.videoHeight; if (!(W > 0 && H > 0)) return; let sx = 0, sy = 0, sw = W, sh = H, x, y, w, h; if (a.length > 5) [sx, sy, sw, sh, x, y, w, h] = a; else { [x, y, w, h] = a; w ??= W; h ??= H; }
    this.F.image(this, el, sx / W, sy / H, (sx + sw) / W, (sy + sh) / H, x, y, w, h, sw, sh, 0xffffffff, this.globalAlpha);
  }
  measureText(s) { return this.F.measure(this.font, s); }
  fillText(s, x, y, most) { this.F.text(this, String(s), x, y, most, false); } strokeText(s, x, y, most) { this.F.text(this, String(s), x, y, most, true); }
}

// ---- the chip ----
class Sheet {      // a picture that lives on the chip
  constructor(F, W, H) { this.F = F; this.w = W; this.h = H; this.tex = null; this.pen = null; this.sheet = true; }
  get width() { return this.w; } set width(v) { if (v !== this.w) { this.free(); this.w = v; } } get height() { return this.h; } set height(v) { if (v !== this.h) { this.free(); this.h = v; } }
  free() { if (this.tex) { this.F.pools.push([this.tex, this.F.pic]); this.tex = null; } this.pen = null; } getContext() { if (!this.pen) { this.pen = new Pen(this.F, this); this.pen.start(this.w, this.h); this.pen.work.fresh = true; this.pen.last = -1; } return this.pen; }
}
export class Flat {
  static make(canvas, more = {}) { try { const g = canvas.getContext('webgl2', { alpha: false, antialias: true, depth: true, stencil: true, premultipliedAlpha: true, powerPreference: 'high-performance', preserveDrawingBuffer: false, ...more }); if (!g || g.getParameter(g.MAX_TEXTURE_IMAGE_UNITS) < UNITS + 1) return null; return new Flat(canvas, g); } catch (e) { console.warn('flat:', e.message); return null; } }
  constructor(cv, g) {
    this.cv = cv; this.g = g; this.missed = new Map(); this.pic = 0; this.buf = new ArrayBuffer(28 * 40000); this.V = new Float32Array(this.buf); this.U = new Uint32Array(this.buf); this.nv = 0; this.I = new Uint32Array(98304); this.ni = 0; this.J = new Uint32Array(98304); this.nj = this.J.length; this.late = this.plain = false; this.tex = new Map(); this.sheets = []; this.pools = []; this.z = 1; this.stat = { v: 0, i: 0, goes: 0, up: 0 };
    this.ox = this.oy = 0; this.lostNow = false; cv.addEventListener('webglcontextlost', e => { e.preventDefault(); this.lostNow = true; }); this.make(); this.pen = new Pen(this, cv); this.told = new Map(); this.fonts = new Map();
  }
  lost() { return this.lostNow || this.g.isContextLost(); }
  miss(k) { this.missed.set(k, (this.missed.get(k) || 0) + 1); }
  make() {
    const g = this.g, sh = (t, s) => { const q = g.createShader(t); g.shaderSource(q, s); g.compileShader(q); return q; }, p = this.prog = g.createProgram(), a = sh(g.VERTEX_SHADER, VS), b = sh(g.FRAGMENT_SHADER, FS); g.attachShader(p, a); g.attachShader(p, b); g.linkProgram(p); if (!g.getProgramParameter(p, g.LINK_STATUS)) throw new Error(g.getShaderInfoLog(a) || g.getShaderInfoLog(b) || g.getProgramInfoLog(p) || 'no program');
    this.to = g.getUniformLocation(p, 'to'); g.useProgram(p); g.uniform1i(g.getUniformLocation(p, 'ramp'), 0); for (let i = 0; i < UNITS; i++) g.uniform1i(g.getUniformLocation(p, 't' + i), i + 1);
    this.vao = g.createVertexArray(); g.bindVertexArray(this.vao); this.vb = g.createBuffer(); this.ib = g.createBuffer(); g.bindBuffer(g.ARRAY_BUFFER, this.vb); g.bindBuffer(g.ELEMENT_ARRAY_BUFFER, this.ib); for (let i = 0; i < 5; i++) g.enableVertexAttribArray(i); g.vertexAttribPointer(0, 2, g.FLOAT, false, 28, 0); g.vertexAttribPointer(1, 2, g.FLOAT, false, 28, 8); g.vertexAttribPointer(2, 4, g.UNSIGNED_BYTE, true, 28, 16); g.vertexAttribIPointer(3, 1, g.UNSIGNED_INT, 28, 20); g.vertexAttribPointer(4, 1, g.FLOAT, false, 28, 24);
    const blank = (w, h) => { const t = g.createTexture(); g.bindTexture(g.TEXTURE_2D, t); g.texStorage2D(g.TEXTURE_2D, 1, g.RGBA8, w, h); this.soft(g.LINEAR, g.LINEAR); return t; }; g.activeTexture(g.TEXTURE1); this.none = blank(1, 1); this.ramp = blank(RAMP, ROWS); this.rampD = new Uint8Array(RAMP * 4 * ROWS); this.rows = new Map(); this.rowKey = new Array(ROWS).fill(0); this.rowAt = new Int32Array(ROWS).fill(-9); this.row = 0; this.r0 = ROWS; this.r1 = -1;
    this.atlas = null; this.blank = blank; g.depthFunc(g.LESS); g.clearDepth(1); g.disable(g.CULL_FACE); g.enable(g.BLEND); g.pixelStorei(g.UNPACK_PREMULTIPLY_ALPHA_WEBGL, true); this.fb = g.createFramebuffer(); this.fm = g.createFramebuffer(); this.mw = this.mh = 0;
  }
  soft(a, b, wrap) { const g = this.g, w = wrap ? g.REPEAT : g.CLAMP_TO_EDGE; g.texParameteri(g.TEXTURE_2D, g.TEXTURE_MIN_FILTER, a); g.texParameteri(g.TEXTURE_2D, g.TEXTURE_MAG_FILTER, b); g.texParameteri(g.TEXTURE_2D, g.TEXTURE_WRAP_S, w); g.texParameteri(g.TEXTURE_2D, g.TEXTURE_WRAP_T, w); }
  sheet(W, H) { return new Sheet(this, W, H); }
  begin(W, H) { this.pic++; if (this.cv.width !== W || this.cv.height !== H) { this.cv.width = W; this.cv.height = H; } this.nv = this.ni = 0; this.nj = this.J.length; this.late = this.plain; this.z = 1; this.sheets.length = 0; this.pen.start(W, H); this.pen.work.fresh = true; return this.pen; }
  room(nv, ni) {
    if ((this.nv + nv) * 7 > this.V.length) { const b = new ArrayBuffer(max(this.buf.byteLength * 2, (this.nv + nv) * 56)); new Uint8Array(b).set(new Uint8Array(this.buf)); this.buf = b; this.V = new Float32Array(b); this.U = new Uint32Array(b); }
    if (this.ni + ni > this.I.length) { const q = new Uint32Array(max(this.I.length * 2, (this.ni + ni) * 2)); q.set(this.I); this.I = q; }
  }
  // the colours of a gradient lie in one row of a picture; the row stays as long as the colours do
  rowOf(s) {
    if (s.on === this.pic && s.row >= 0 && s.key) return s.row; if (!s.key) { let h = s.k === 2 ? s.a[2] / s.a[5] + 1 : 1; h = h * 1e6 | 0; let q = 7; for (let i = 0; i < s.at.length; i++) { const c = s.h[i]; h = Math.imul(h ^ (s.at[i] * 65536 | 0), 0x9E3779B1) ^ h >>> 15; h = Math.imul(h ^ c.u, 0x85EBCA77) ^ h >>> 13; h = Math.imul(h ^ (c.a * 65535 | 0), 0xC2B2AE3D) ^ h >>> 16; q = Math.imul(q ^ c.u, 0x01000193) + (s.at[i] * 9973 | 0) ^ (c.a * 4099 | 0); } s.key = (h >>> 0) * 1048576 + (q >>> 12) + 1; }
    let r = this.rows.get(s.key); if (r === undefined) { for (let i = 0; i < ROWS; i++) { r = this.row = (this.row + 1) % ROWS; if (this.rowAt[r] !== this.pic) break; } if (this.rowKey[r]) this.rows.delete(this.rowKey[r]); this.rowKey[r] = s.key; this.rows.set(s.key, r); this.ramps(s, r); if (r < this.r0) this.r0 = r; if (r > this.r1) this.r1 = r; } this.rowAt[r] = this.pic; s.on = this.pic; return s.row = r;
  }
  ramps(s, r) {
    const D = this.rampD, o0 = r * RAMP * 4, N = RAMP - 1, in_ = s.k === 2 ? s.a[2] / s.a[5] : 0, l = s.at.map((u, i) => [clamp1(in_ + u * (1 - in_)) * N, s.h[i]]); if (l.some((q, i) => i && q[0] < l[i - 1][0])) l.sort((a, b) => a[0] - b[0]); let k = 0;
    for (let i = 0; i < RAMP; i++) { while (k < l.length && l[k][0] <= i) k++; const a = l[k - 1] || l[0], b = l[k] || l.at(-1), t = b[0] > a[0] ? clamp1((i - a[0]) / (b[0] - a[0])) : 0, p = a[1], q = b[1], o = o0 + i * 4; D[o] = p.r + (q.r - p.r) * t + .5; D[o + 1] = p.g + (q.g - p.g) * t + .5; D[o + 2] = p.b + (q.b - p.b) * t + .5; D[o + 3] = (p.a + (q.a - p.a) * t) * 255 + .5; }
  }
  // the points of a shape into the list, each with its colour
  points(c, P, s, alpha, tex) {
    const n = P.n + P.m, p = P.p, ox = this.ox, oy = this.oy, V = this.V, U = this.U, z = this.z -= STEP; let o = this.nv * 7; this.nv += n; if (s.u !== undefined) { const u = s.u, k = (round(min(1, max(0, alpha * s.a)) * 65535) << 16) >>> 0; for (let i = 0; i < n; i++, o += 7) { V[o] = p[i * 2] + ox; V[o + 1] = p[i * 2 + 1] + oy; U[o + 4] = u; U[o + 5] = k; V[o + 6] = z; } return; }
    let m, i_, A, B, C, D, E, G, u = 0xffffffff; c.back(); const { ia, ib, ic, id_, ie, if_ } = c;
    if (s instanceof Tiles) { m = 5; i_ = tex; let q = s.m, W = s.el.width, H = s.el.height, a = ia, b = ib, cc = ic, d = id_, e = ie, f = if_; if (q) { const k = 1 / (q.a * q.d - q.b * q.c), xa = q.d * k, xb = -q.b * k, xc = -q.c * k, xd = q.a * k, xe = -(xa * q.e + xc * q.f), xf = -(xb * q.e + xd * q.f), t = [xa * a + xc * b, xb * a + xd * b, xa * cc + xc * d, xb * cc + xd * d, xa * e + xc * f + xe, xb * e + xd * f + xf]; [a, b, cc, d, e, f] = t; } A = a / W; B = b / H; C = cc / W; D = d / H; E = e / W; G = f / H; }
    else { const a = s.a; m = s.k; i_ = this.rowOf(s);
      if (m === 1) { const dx = a[2] - a[0], dy = a[3] - a[1], l = 1 / (dx * dx + dy * dy); A = (ia * dx + ib * dy) * l; C = (ic * dx + id_ * dy) * l; E = ((ie - a[0]) * dx + (if_ - a[1]) * dy) * l; B = D = G = 0; }
      else if (m === 2) { const k = 1 / a[5]; A = ia * k; B = ib * k; C = ic * k; D = id_ * k; E = (ie - a[0]) * k; G = (if_ - a[1]) * k; }
      else if (m === 3) { const q = cos(a[0]), w = sin(a[0]), X = ie - a[1], Y = if_ - a[2]; A = ia * q + ib * w; B = ib * q - ia * w; C = ic * q + id_ * w; D = id_ * q - ic * w; E = X * q + Y * w; G = Y * q - X * w; }
      else { const dx = a[3] - a[0], dy = a[4] - a[1], l = 1 / (dx * dx + dy * dy), X = ie - a[0], Y = if_ - a[1], L = sqrt(l), e = v => min(65535, round(v * L * 255 / .06226)); A = (ia * dx + ib * dy) * l; B = (ib * dx - ia * dy) * l; C = (ic * dx + id_ * dy) * l; D = (id_ * dx - ic * dy) * l; E = (X * dx + Y * dy) * l; G = (Y * dx - X * dy) * l; u = (e(a[2]) | e(a[5]) << 16) >>> 0; } }
    const k = (m | i_ << 3 | round(min(1, max(0, alpha)) * 65535) << 16) >>> 0; for (let i = 0; i < n; i++, o += 7) { const x = p[i * 2], y = p[i * 2 + 1]; V[o] = x; V[o + 1] = y; V[o + 2] = A * x + C * y + E; V[o + 3] = B * x + D * y + G; U[o + 4] = u; U[o + 5] = k; V[o + 6] = z; }
  }
  // what comes next goes with what was before, as long as nothing on the chip has to be set anew. kind: see run()
  go(c, kind, lay, x0, y0, x1, y1) {
    const W = c.work; if (c !== this.pen && c.last !== this.pic) { c.last = this.pic; this.sheets.push(c); W.n = 0; W.tail = null; W.clip = null; } let q = W.tail; const at = !!c.cl; if (q && kind === 0 && q.kind === 0 && q.lay === lay && q.at === at && q.i + q.n === this.ni && q.x0 === x0 && q.y0 === y0 && q.x1 === x1 && q.y1 === y1) return q;
    q = W.l[W.n] ||= { tex: [] }; W.n++; q.kind = kind; q.lay = lay; q.i = this.ni; q.n = 0; q.x0 = x0; q.y0 = y0; q.x1 = x1; q.y1 = y1; q.at = at; q.tex.length = 0; return W.tail = q;
  }
  unit(c, q, t) { let i = q.tex.indexOf(t); if (i < 0) { if (q.tex.length >= UNITS) return -1; i = q.tex.push(t) - 1; } return i; }
  tris(P, base) { const t = P.t, n = P.tn, I = this.I; let k = this.ni; for (let i = 0; i < n; i++) I[k + i] = base + t[i]; this.ni = k + n; }
  fan(P, base) { const I = this.I, S = P.s; let k = this.ni; for (let i = 0; i < S.length; i++) { const a = S[i], b = i + 1 < S.length ? S[i + 1] : P.n; for (let j = a + 1; j < b - 1; j++) { I[k++] = base + a; I[k++] = base + j; I[k++] = base + j + 1; } } this.ni = k; }
  // the soft shadow of a shape: the same shape a few times, each a little aside. shadowBlur counts in points of the screen, as in the browser, whatever the measure of the drawing
  shade(c, P, odd) { const h = hue(c.shadowColor), r = c.shadowBlur * .62, was = [c.shadowBlur, c.globalAlpha]; c.shadowBlur = 0; if (h.a > 0) { c.globalAlpha = was[1] * (1 - (1 - h.a) ** (1 / 9)); const s = { u: h.u, a: 1 }; for (let i = 0; i < 8; i++) { this.ox = cos(i * .7854 + .3) * r * (i & 1 ? .55 : 1); this.oy = sin(i * .7854 + .3) * r * (i & 1 ? .55 : 1); this.shape(c, P, s, odd); } this.ox = this.oy = 0; } c.shadowBlur = was[0]; c.globalAlpha = was[1]; }
  shape(c, P, s, odd) {
    if (c.shadowBlur > 0 && c.shadowColor !== 'transparent') this.shade(c, P, odd);
    if (P.n < 3) return; const A = c.globalAlpha; if (!(A > 0) || s.a === 0) return; const x0 = max(c.cx0, floor(P.x0)), y0 = max(c.cy0, floor(P.y0)), x1 = min(c.cx1, ceil(P.x1)), y1 = min(c.cy1, ceil(P.y1)); if (!(x1 > x0 && y1 > y0)) return;
    if (s.k === 1 && s.a[0] === s.a[2] && s.a[1] === s.a[3] || s.k && !s.at.length) return; if (c.cl !== c.work.clip) this.clips(c); const kind = P.cut(odd); if (!kind && !P.tn) return; let tex = -1, T = null; if (s instanceof Tiles) T = this.texOf(s.el, true);
    if (kind) { this.room(P.n + 8, P.n * 3 + 24); this.count(c, P, odd, x0, y0, x1, y1); const Q = QUAD; Q.p[0] = Q.p[6] = x0 - 1; Q.p[1] = Q.p[3] = y0 - 1; Q.p[2] = Q.p[4] = x1 + 1; Q.p[5] = Q.p[7] = y1 + 1; const q = this.go(c, 3, c.lay, x0, y0, x1, y1); if (T) tex = this.unit(c, q, T); const b = this.nv; this.points(c, Q, s, A, tex); this.tris(Q, b); q.n = this.ni - q.i; return; }
    /* what lets nothing through goes before all the others, the nearest first: every point is then painted once by it, and of all that lies behind it nothing at all. The depth keeps the order */
    if (c === this.pen && !this.late && !T && A >= 1 && (s.u !== undefined ? s.a >= 1 : s.full) && !c.cl && c.lay === 'source-over' && (P.x0 >= c.cx0 || c.cx0 <= 0) && (P.x1 <= c.cx1 || c.cx1 >= c.work.W) && (P.y0 >= c.cy0 || c.cy0 <= 0) && (P.y1 <= c.cy1 || c.cy1 >= c.work.H)) {
      this.room(P.n + P.m, 0); const n = P.tn, t = P.t, b = this.nv; if (this.nj < n) { const l = this.J.length, m = max(l * 2, l + n * 2), J = new Uint32Array(m); J.set(this.J.subarray(this.nj), m - l + this.nj); this.nj += m - l; this.J = J; } this.points(c, P, s, A, -1); const J = this.J, k = this.nj -= n; for (let i = 0; i < n; i++) J[k + i] = b + t[i]; return; }
    this.room(P.n + P.m, P.tn); let q = this.go(c, 0, c.lay, c.cx0, c.cy0, c.cx1, c.cy1); if (T) { tex = this.unit(c, q, T); if (tex < 0) { c.work.tail = null; q = this.go(c, 0, c.lay, c.cx0, c.cy0, c.cx1, c.cy1); tex = this.unit(c, q, T); } }
    const b = this.nv; this.points(c, P, s, A, tex); this.tris(P, b); q.n = this.ni - q.i;
  }
  // how often the outline goes round a point, counted in the stencil
  count(c, P, odd, x0, y0, x1, y1) { const q = this.go(c, odd ? 7 : 2, 'copy', x0, y0, x1, y1), b = this.nv, m = P.m; P.m = 0; this.points(c, P, NIL, 1, 0); P.m = m; this.fan(P, b); q.n = this.ni - q.i; }
  clips(c) {
    const W = c.work, want = c.cl; let l = [], q = want; while (q && q !== W.clip) { l.push(q); q = q.up; } if (q !== W.clip) { this.go(c, 4, 'copy', 0, 0, W.W, W.H); l = []; for (q = want; q; q = q.up) l.push(q); }
    for (const k of l.reverse()) { const { x0, y0, x1, y1 } = k; if (!(x1 > x0 && y1 > y0)) continue; const Q = QUAD, full = () => { Q.p[0] = Q.p[6] = x0 - 1; Q.p[1] = Q.p[3] = y0 - 1; Q.p[2] = Q.p[4] = x1 + 1; Q.p[5] = Q.p[7] = y1 + 1; }; this.room(k.n + k.m + 12, k.n * 3 + (k.t?.length || 0) + 24);
      { const o = this.go(c, k.kind > 2 ? 7 : k.kind > 1 ? 2 : 8, 'copy', x0, y0, x1, y1), b = this.nv; this.points(c, k, NIL, 1, 0); if (k.t) { k.tn = k.t.length; this.tris(k, b); } else this.fan(k, b); o.n = this.ni - o.i; }
      { const o = this.go(c, 9, 'copy', x0, y0, x1, y1), b = this.nv; full(); this.points(c, Q, NIL, 1, 0); this.tris(Q, b); o.n = this.ni - o.i; } }
    W.clip = want;
  }
  // ---- lines ----
  line(c, P, s) {
    if (!P.n || !(c.lineWidth > 0) || !(c.globalAlpha > 0) || s.a === 0) return; const M = this.mesh ||= new Line(1024); M.n = M.m = M.tn = 0; M.kind = 0; M.odd = false; const sx = hypot(c.a, c.b), sy = hypot(c.c, c.d), even = abs(sx - sy) < .01 * sx && abs(c.a * c.c + c.b * c.d) < .01 * sx * sy; let hw = c.lineWidth / 2 * (even ? sx : 1), thin = 1; { const w = c.lineWidth * sqrt(sx * sy); if (w < 1) { thin = max(.02, w); hw /= thin; } }
    let r = hw * (even ? 1 : max(sx, sy)); if (c.lineJoin === 'miter') r *= 4; if (P.x1 + r < c.cx0 || P.x0 - r > c.cx1 || P.y1 + r < c.cy0 || P.y0 - r > c.cy1) return; let S = P; if (!even) { c.back(); S = this.flat_ ||= new Line(256); if (S.p.length < P.n * 2) S.p = new Float32Array(P.n * 3); for (let i = 0; i < P.n * 2; i += 2) { const x = P.p[i], y = P.p[i + 1]; S.p[i] = c.ia * x + c.ic * y + c.ie; S.p[i + 1] = c.ib * x + c.id_ * y + c.if_; } S.n = P.n; S.s = P.s; S.c = P.c; }
    let box = null; const fine = even ? 1 : max(sx, sy); M.x0 = M.y0 = 1e9; M.x1 = M.y1 = -1e9; for (let i = 0; i < S.s.length; i++) { const a = S.s[i], b = i + 1 < S.s.length ? S.s[i + 1] : S.n; if (c.dash) this.dashes(c, M, S.p, a, b, S.c[i], hw, even ? sx : 1, fine, box ||= this.view(c, even, r)); else this.track(c, M, S.p, a, b, S.c[i], hw, fine, P.dot); }
    if (!M.tn) return; if (!even) for (let i = 0; i < M.n * 2; i += 2) { const x = M.p[i], y = M.p[i + 1]; M.p[i] = c.a * x + c.c * y + c.e; M.p[i + 1] = c.b * x + c.d * y + c.f; } M.x0 = P.x0 - r; M.y0 = P.y0 - r; M.x1 = P.x1 + r; M.y1 = P.y1 + r; M.s = ONE; const A = c.globalAlpha; c.globalAlpha = A * thin; this.shape(c, M, s, false); c.globalAlpha = A;
  }
  // what of the picture can be seen, in the measure the line is worked out in, with room for its width all round
  view(c, even, r) { const x0 = c.cx0 - r - 2, y0 = c.cy0 - r - 2, x1 = c.cx1 + r + 2, y1 = c.cy1 + r + 2; if (even) return [x0, y0, x1, y1]; const X = [], Y = []; for (const [x, y] of [[x0, y0], [x1, y0], [x1, y1], [x0, y1]]) { X.push(c.ia * x + c.ic * y + c.ie); Y.push(c.ib * x + c.id_ * y + c.if_); } return [min(...X), min(...Y), max(...X), max(...Y)]; }
  dashes(c, M, p, a, b, closed, hw, k, fine, box) {
    const D = c.dash, N = D.length, total = D.reduce((q, v) => q + v, 0) * k; if (!(total > 0)) return this.track(c, M, p, a, b, closed, hw, fine); let off = (c.lineDashOffset * k % total + total) % total, i = 0; while (off >= D[i] * k) { off -= D[i] * k; i = (i + 1) % N; } let left = D[i] * k - off, on = !(i & 1), bent = false, sx = p[a * 2], sy = p[a * 2 + 1]; const T = this.bit ||= [], n = b - a + (closed ? 1 : 0), [bx0, by0, bx1, by1] = box, plain = c.lineCap === 'butt'; T.length = 0;
    /* most strokes are straight: such a one is four points and nothing more. sx, sy: where it began; bent: it goes round a corner, its points are in T */
    const end = (x, y) => {
      if (!bent && plain) { const dx = x - sx, dy = y - sy, l = sqrt(dx * dx + dy * dy); if (l < 1e-9 || max(sx, x) < bx0 || min(sx, x) > bx1 || max(sy, y) < by0 || min(sy, y) > by1) return; const wx = dx / l * hw, wy = dy / l * hw; M.grow(M.n + 4); M.growT(M.tn + 6); const P = M.p, t = M.t, o = M.n, e = M.tn, q = o * 2; P[q] = sx - wy; P[q + 1] = sy + wx; P[q + 2] = sx + wy; P[q + 3] = sy - wx; P[q + 4] = x - wy; P[q + 5] = y + wx; P[q + 6] = x + wy; P[q + 7] = y - wx; t[e] = o; t[e + 1] = o + 1; t[e + 2] = o + 3; t[e + 3] = o; t[e + 4] = o + 3; t[e + 5] = o + 2; M.n = o + 4; M.tn = e + 6; return; }
      if (!bent) T.push(sx, sy); if (abs(x - T[T.length - 2]) > 1e-3 || abs(y - T[T.length - 1]) > 1e-3) T.push(x, y); let x0 = 1e9, x1 = -1e9, y0 = 1e9, y1 = -1e9; for (let q = 0; q < T.length; q += 2) { x0 = min(x0, T[q]); x1 = max(x1, T[q]); y0 = min(y0, T[q + 1]); y1 = max(y1, T[q + 1]); } if (x1 >= bx0 && x0 <= bx1 && y1 >= by0 && y0 <= by1) this.track(c, M, T, 0, T.length / 2, 0, hw, fine); T.length = 0; bent = false; };
    for (let j = 1; j < n; j++) {
      let x = p[(a + j - 1) * 2], y = p[(a + j - 1) * 2 + 1]; const e = a + (j % (b - a)), X = p[e * 2], Y = p[e * 2 + 1], L = hypot(X - x, Y - y); if (!(L > 0)) continue; const ux = (X - x) / L, uy = (Y - y) / L; let l = L;
      /* from where to where it lies in the picture; of what lies before and after, whole turns of the pattern are left out */
      let t0 = 0, t1 = L; if (ux) { const q = (bx0 - x) / ux, r = (bx1 - x) / ux; t0 = max(t0, min(q, r)); t1 = min(t1, max(q, r)); } else if (x < bx0 || x > bx1) t1 = -1; if (uy) { const q = (by0 - y) / uy, r = (by1 - y) / uy; t0 = max(t0, min(q, r)); t1 = min(t1, max(q, r)); } else if (y < by0 || y > by1) t1 = -1;
      const skip = d => { const m = floor(d / total) * total; if (!(m > 0)) return; if (on) end(x, y); x += ux * m; y += uy * m; l -= m; sx = x; sy = y; }; if (t1 < t0) { skip(l); t1 = 1e9; } else if (t0 > total) skip(t0);
      while (l > left) { x += ux * left; y += uy * left; l -= left; if (on) end(x, y); on = !on; if (on) { sx = x; sy = y; } i = (i + 1) % N; left = max(1e-3, D[i] * k); if (L - l > t1) { skip(l); t1 = 1e9; } }
      left -= l; if (on && j < n - 1) { if (!bent) { T.push(sx, sy); bent = true; } T.push(X, Y); } else if (on) end(X, Y); }
  }
  track(c, M, p, a, b, closed, hw, fine, dot) {
    let n = b - a; if (closed) while (n > 2 && abs(p[(b - 1) * 2] - p[a * 2]) < .004 / fine && abs(p[(b - 1) * 2 + 1] - p[a * 2 + 1]) < .004 / fine) { b--; n--; } const cap = c.lineCap, join = c.lineJoin; M.grow(M.n + n * 5 + 8); M.growT(M.tn + n * 12 + 12);
    if (n < 2) { if (cap !== 'butt' && (dot || closed) && n) { const x = p[a * 2], y = p[a * 2 + 1]; if (cap === 'round') this.pie(M, x, y, hw, 0, TAU, fine); else { const o = M.n; M.put(x - hw, y - hw); M.put(x + hw, y - hw); M.put(x + hw, y + hw); M.put(x - hw, y + hw); M.tri(o, o + 1, o + 2); M.tri(o, o + 2, o + 3); } } return; }
    if (closed && n < 3) closed = 0; const m = closed ? n : n - 1, round = join === 'round', miter = join === 'miter', most = c.miterLimit * hw, soft = (round ? .35 : .2) / fine; let P = M.p, T = M.t, k = M.n, t = M.tn, L = -1, R = -1, L0 = -1, R0 = -1, px = 0, py = 0, was = 0;
    if (closed) { const x = p[a * 2] - p[(b - 1) * 2], y = p[a * 2 + 1] - p[(b - 1) * 2 + 1], l = sqrt(x * x + y * y); px = x / l; py = y / l; was = l; }      // the way it comes in from the last point to the first
    let x = p[a * 2], y = p[a * 2 + 1];
    for (let i = 0; i < m; i++) {
      const q = a + (i + 1 === n ? 0 : i + 1), X = p[q * 2], Y = p[q * 2 + 1]; let dx = X - x, dy = Y - y; const l = sqrt(dx * dx + dy * dy); if (l < 1e-9) continue; dx /= l; dy /= l; const wx = dx * hw, wy = dy * hw;
      if (L < 0 && !closed) { let bx = x, by = y; if (cap === 'square') { bx -= wx; by -= wy; } else if (cap === 'round') { M.n = k; M.tn = t; this.pie(M, x, y, hw, atan2(dx, -dy), PI, fine); P = M.p; T = M.t; k = M.n; t = M.tn; } L = k; R = k + 1; P[k * 2] = bx - wy; P[k * 2 + 1] = by + wx; P[k * 2 + 2] = bx + wy; P[k * 2 + 3] = by - wx; k += 2; }
      else {
        const co = px * dx + py * dy, e = hw / (1 + co), ox = (-py - dy) * e, oy = (px + dx) * e, tt = 2 * hw * e, near = was < l ? was : l, nl = k;
        if (co > -.2 && tt < near * near + hw * hw && (miter ? tt <= most * most : tt < (hw + soft) * (hw + soft))) {
          P[k * 2] = x + ox; P[k * 2 + 1] = y + oy; P[k * 2 + 2] = x - ox; P[k * 2 + 3] = y - oy; k += 2; if (L >= 0) { T[t] = L; T[t + 1] = R; T[t + 2] = nl + 1; T[t + 3] = L; T[t + 4] = nl + 1; T[t + 5] = nl; t += 6; } else { L0 = nl; R0 = nl + 1; } L = nl; R = nl + 1;
        } else {
          P[k * 2] = x - py * hw; P[k * 2 + 1] = y + px * hw; P[k * 2 + 2] = x + py * hw; P[k * 2 + 3] = y - px * hw; P[k * 2 + 4] = x - wy; P[k * 2 + 5] = y + wx; P[k * 2 + 6] = x + wy; P[k * 2 + 7] = y - wx; k += 4; if (L >= 0) { T[t] = L; T[t + 1] = R; T[t + 2] = nl + 1; T[t + 3] = L; T[t + 4] = nl + 1; T[t + 5] = nl; t += 6; } else { L0 = nl; R0 = nl + 1; }
          const cr = px * dy - py * dx, s = cr > 0 ? 1 : 0, u = nl + s, v = nl + 2 + s; if (round) { M.n = k; M.tn = t; this.pie(M, x, y, hw, atan2(P[u * 2 + 1] - y, P[u * 2] - x), atan2(cr, co), fine); M.grow(M.n + (m - i) * 5 + 8); M.growT(M.tn + (m - i) * 12 + 12); P = M.p; T = M.t; k = M.n; t = M.tn; }
          else { const o = k++; P[o * 2] = x; P[o * 2 + 1] = y; T[t] = o; T[t + 1] = u; T[t + 2] = v; t += 3; if (miter && tt <= most * most && co > -.999) { const g = s ? -1 : 1; P[k * 2] = x + ox * g; P[k * 2 + 1] = y + oy * g; T[t] = u; T[t + 1] = k++; T[t + 2] = v; t += 3; } } L = nl + 2; R = nl + 3;
        }
      }
      px = dx; py = dy; was = l; x = X; y = Y;
      if (!closed && i === m - 1) { let bx = X, by = Y; if (cap === 'square') { bx += wx; by += wy; } P[k * 2] = bx - wy; P[k * 2 + 1] = by + wx; P[k * 2 + 2] = bx + wy; P[k * 2 + 3] = by - wx; T[t] = L; T[t + 1] = R; T[t + 2] = k + 1; T[t + 3] = L; T[t + 4] = k + 1; T[t + 5] = k; k += 2; t += 6; if (cap === 'round') { M.n = k; M.tn = t; this.pie(M, X, Y, hw, atan2(-dx, dy), PI, fine); k = M.n; t = M.tn; } }
    }
    if (closed && L >= 0 && L0 >= 0) { T[t] = L; T[t + 1] = R; T[t + 2] = R0; T[t + 3] = L; T[t + 4] = R0; T[t + 5] = L0; t += 6; } M.n = k; M.tn = t;
  }
  pie(M, x, y, r, a0, da, fine) {
    const n = max(2, ceil(abs(da) * sqrt(max(.2, r * fine)) * TURN)), o = M.n; M.grow(o + n + 2); M.growT(M.tn + n * 3); const P = M.p, T = M.t, s = da / n, cs = cos(s), sn = sin(s); let u = cos(a0) * r, v = sin(a0) * r, t = M.tn; P[o * 2] = x; P[o * 2 + 1] = y;
    for (let i = 1, q = o * 2 + 2; i <= n + 1; i++, q += 2) { P[q] = x + u; P[q + 1] = y + v; const w = u * cs - v * sn; v = u * sn + v * cs; u = w; if (i > 1) { T[t] = o; T[t + 1] = o + i - 1; T[t + 2] = o + i; t += 3; } } M.n = o + n + 2; M.tn = t;
  }

  // ---- pictures and text ----
  texOf(el, tiled) {
    if (el.sheet) return el.tex ||= this.blank_(el.w, el.h); const T = this.tex; let q = T.get(el); const v = el.v_ || 0, W = el.width || el.naturalWidth, H = el.height || el.naturalHeight; if (q && q.v === v && q.W === W && q.H === H && !q.dead) { q.used = this.pic; return q; }
    const g = this.g; if (q && q.used === this.pic || q && (q.W !== W || q.H !== H)) { q.old = true; this.pools.push([q, this.pic]); q = null; } if (!q) q = { t: g.createTexture(), W, H, used: 0, mip: false, v: -1 }; q.v = v; q.used = this.pic; q.dead = false; T.set(el, q); g.activeTexture(g.TEXTURE1); g.bindTexture(g.TEXTURE_2D, q.t); g.pixelStorei(g.UNPACK_PREMULTIPLY_ALPHA_WEBGL, true); g.texImage2D(g.TEXTURE_2D, 0, g.RGBA, g.RGBA, g.UNSIGNED_BYTE, el); this.stat.up += W * H; if (tiled) { g.generateMipmap(g.TEXTURE_2D); q.mip = true; this.soft(g.LINEAR_MIPMAP_LINEAR, g.LINEAR, true); } else { this.soft(g.LINEAR, g.LINEAR); q.mip = false; } return q;
  }
  // a small canvas laid into the picture of a large one, without handing over the large one again
  patch(el, small, X, Y) { const g = this.g, q = this.texOf(el); g.activeTexture(g.TEXTURE1); g.bindTexture(g.TEXTURE_2D, q.t); g.texSubImage2D(g.TEXTURE_2D, 0, X, Y, g.RGBA, g.UNSIGNED_BYTE, small); this.stat.up += small.width * small.height; return q; }
  blank_(W, H) { const g = this.g; g.activeTexture(g.TEXTURE1); return { t: this.blank(W, H), W, H, used: 0, mip: true }; }
  image(c, el, u0, v0, u1, v1, x, y, w, h, sw, sh, tint, alpha, snap) {
    if (!(alpha > 0) || !w || !h) return; const { a, b, c: C, d } = c; let X = a * x + C * y + c.e, Y = b * x + d * y + c.f; const ux = a * w, uy = b * w, vx = C * h, vy = d * h; if (snap) { X = round(X); Y = round(Y); } const x0 = X + min(0, ux) + min(0, vx), x1 = X + max(0, ux) + max(0, vx), y0 = Y + min(0, uy) + min(0, vy), y1 = Y + max(0, uy) + max(0, vy); if (x1 < c.cx0 || x0 > c.cx1 || y1 < c.cy0 || y0 > c.cy1) return; if (c.cl !== c.work.clip) this.clips(c);
    const t = el.t ? el : this.texOf(el); if (!t.mip && !el.t && hypot(ux, uy) < .62 * abs(sw)) { const g = this.g; g.activeTexture(g.TEXTURE1); g.bindTexture(g.TEXTURE_2D, t.t); g.generateMipmap(g.TEXTURE_2D); this.soft(g.LINEAR_MIPMAP_LINEAR, g.LINEAR); t.mip = true; }
    let q = this.go(c, 0, c.lay, c.cx0, c.cy0, c.cx1, c.cy1), i = this.unit(c, q, t); if (i < 0) { c.work.tail = null; q = this.go(c, 0, c.lay, c.cx0, c.cy0, c.cx1, c.cy1); i = this.unit(c, q, t); }
    this.room(4, 6); const V = this.V, U = this.U, k = (5 | i << 3 | round(min(1, alpha) * 65535) << 16) >>> 0, o = this.nv * 7, z = this.z -= STEP, B = this.nv; const at = (n, x, y, u, v) => { const p = o + n * 7; V[p + 6] = z; V[p] = x; V[p + 1] = y; V[p + 2] = u; V[p + 3] = v; U[p + 4] = tint; U[p + 5] = k; }; at(0, X, Y, u0, v0); at(1, X + ux, Y + uy, u1, v0); at(2, X + ux + vx, Y + uy + vy, u1, v1); at(3, X + vx, Y + vy, u0, v1); this.nv += 4; const I = this.I; let n = this.ni; I[n++] = B; I[n++] = B + 1; I[n++] = B + 3; I[n++] = B + 1; I[n++] = B + 2; I[n++] = B + 3; this.ni = n; q.n = n - q.i;      /* cut from the other corner than a plain rectangle: where both cuts fell on one line, single points of what lies under the picture came through */
  }
  // hot air (heat.js): what stands there already, a little aside in every row, three times over each other for a touch less sharpness, soft at all sides. t: a picture; X, Y: where its corner lies in ours
  // rows: y, dx, dy for every line of the net; x0, w: the plume; mask(v): how much of it at the height v (0 top, 1 bottom)
  bend(c, t, X, Y, x0, y0, w, rows, b, mask) {
    const n = rows.length / 3, H = rows[n * 3 - 3]; if (c.cl !== c.work.clip) this.clips(c); let q = this.go(c, 0, 'source-over', c.cx0, c.cy0, c.cx1, c.cy1), i = this.unit(c, q, t); if (i < 0) { c.work.tail = null; q = this.go(c, 0, 'source-over', c.cx0, c.cy0, c.cx1, c.cy1); i = this.unit(c, q, t); }
    this.room(n * 12, n * 54); const V = this.V, U = this.U, I = this.I;
    for (let l = 0; l < 3; l++) { const z = this.z -= STEP, sx = l === 1 ? b : l === 2 ? -b : 0, sy = -sx * .6, B = this.nv; let o = B * 7; for (let j = 0; j < n; j++) { const y = rows[j * 3], m0 = .95 * mask(y / H) / 3, m = l === 2 ? m0 : l === 1 ? m0 / (1 - m0) : m0 / (1 - 2 * m0); for (let k = 0; k < 4; k++, o += 7) { const x = w * [0, .3, .7, 1][k]; V[o] = x0 + x; V[o + 1] = y0 + y; V[o + 2] = (x0 + x + rows[j * 3 + 1] - sx - X) / t.W; V[o + 3] = (t.up ? t.h - (y0 + y + rows[j * 3 + 2] - sy - Y) : y0 + y + rows[j * 3 + 2] - sy - Y) / t.H; U[o + 4] = 0xffffffff; U[o + 5] = (5 | i << 3 | (k === 1 || k === 2 ? round(m * 65535) : 0) << 16) >>> 0; V[o + 6] = z; } }
      this.nv = B + n * 4; let p = this.ni; for (let j = 0; j + 1 < n; j++) for (let k = 0; k < 3; k++) { const a = B + j * 4 + k; I[p++] = a; I[p++] = a + 1; I[p++] = a + 5; I[p++] = a; I[p++] = a + 5; I[p++] = a + 4; } this.ni = p; } q.n = this.ni - q.i;
  }
  // a copy of a part of the picture as it stands at this moment, for the hot air: the only thing that makes the chip stop in the middle
  grab(c, X, Y, W, H) { const g = this.g; let t = this.air; if (!t || t.W < W || t.H < H) { if (t) this.pools.push([t, this.pic]); g.activeTexture(g.TEXTURE1); const T = g.createTexture(), w = ceil(max(W, t?.W || 0) / 64) * 64, h = ceil(max(H, t?.H || 0) / 64) * 64; g.bindTexture(g.TEXTURE_2D, T); g.texStorage2D(g.TEXTURE_2D, 1, g.RGB8, w, h); this.soft(g.LINEAR, g.LINEAR); t = this.air = { t: T, W: w, H: h, used: 0, mip: true, up: true }; } const q = this.go(c, 10, 'copy', X, Y, X + W, Y + H); q.n = 1; q.air = t; t.h = H; c.work.tail = null; this.late = true; return t; }
  fontOf(f) { let q = this.fonts.get(f); if (!q) { const m = f.match(/(\d*\.?\d+)px/), px = m ? +m[1] : 10; q = { px, a: m ? f.slice(0, m.index) : '', b: m ? f.slice(m.index + m[0].length) : ' sans-serif', w: new Map() }; if (this.fonts.size > 3000) this.fonts.clear(); this.fonts.set(f, q); } return q; }
  measure(f, s) { const q = this.fontOf(f); s = String(s); let m = q.w.get(s); if (!m) { const x = side(); x.font = f; m = x.measureText(s); if (q.w.size > 400) q.w.clear(); q.w.set(s, m); } return m; }
  // a piece of text is written once and from then on laid in like a picture; its colour comes with it
  text(c, s, x, y, most, pen) {
    if (!s) return; const st = pen ? c.ss : c.fs, F = this.fontOf(c.font), k = sqrt(abs(c.a * c.d - c.b * c.c)), px = F.px * k; if (px < .8) return; const flat = !c.b && !c.c && c.a > 0 && c.a === c.d, q = px > 220 ? 220 : px < 6 ? 6 : round(px * 4) / 4, z = q / F.px, blur = c.shadowBlur > 0 && c.shadowColor !== 'transparent' ? c.shadowBlur : 0, tint = st.u !== undefined && !blur; const lw = pen ? c.lineWidth * z : 0;
    const key = `${F.a}|${q}|${F.b}|${s}|${pen ? lw.toFixed(1) + c.lineJoin : ''}|${blur ? c.shadowColor + blur + (st.s || '') : ''}`; if (st.u === undefined) this.miss('text in a gradient'); let G = this.told.get(key); if (!G || G.gen !== this.gen) { G = this.write(key, F, q, s, pen, lw, blur, c, tint ? '#FFFFFF' : st.s || '#FFFFFF', c.shadowColor); if (!G) return; }
    G.used = this.pic; const w = G.adv / z, al = c.textAlign, bl = c.textBaseline; let X = x - (al === 'center' ? w / 2 : al === 'right' || al === 'end' ? w : 0), Y = y + (bl === 'middle' ? G.mid : bl === 'top' ? G.top : bl === 'bottom' || bl === 'ideographic' ? G.low : bl === 'hanging' ? G.hang : 0) / z, sx = 1; if (most !== undefined && w > most) { sx = most / w; X = al === 'center' ? x - most / 2 : al === 'right' || al === 'end' ? x - most : x; }
    this.image(c, this.atlas, G.u0, G.v0, G.u1, G.v1, X - G.ox / z * sx, Y - G.oy / z, G.w / z * sx, G.h / z, G.w, G.h, tint ? st.u : 0xffffffff, c.globalAlpha * (tint ? st.a : 1), flat && abs(px - q) < .01);
  }
  write(key, F, q, s, pen, lw, blur, c, col, shade) {
    const g = this.g, e = this.pad ||= document.createElement('canvas'), x = this.padx ||= e.getContext('2d', { willReadFrequently: true }), font = `${F.a}${q}px${F.b}`; x.font = font; const m = x.measureText(s), edge = ceil(lw / 2 + blur * 1.6 + 2), ox = ceil(m.actualBoundingBoxLeft || 0) + edge, oy = ceil(m.actualBoundingBoxAscent) + edge, w = ox + ceil(max(m.actualBoundingBoxRight, 1)) + edge, h = oy + ceil(m.actualBoundingBoxDescent) + edge; if (!(w > 0 && h > 0) || w > ATLAS || h > ATLAS) return null; if (e.width < w || e.height < h) { e.width = max(e.width, w); e.height = max(e.height, h); }
    x.setTransform(1, 0, 0, 1, 0, 0); x.clearRect(0, 0, w + 1, h + 1); x.font = font; x.textBaseline = 'alphabetic'; x.textAlign = 'left'; if (blur) { x.shadowColor = shade; x.shadowBlur = blur; } if (pen) { x.strokeStyle = col; x.lineWidth = lw; x.lineJoin = c.lineJoin; x.strokeText(s, ox, oy); } else { x.fillStyle = col; x.fillText(s, ox, oy); } x.shadowColor = 'transparent'; x.shadowBlur = 0;
    if (!this.atlas) { g.activeTexture(g.TEXTURE1); this.atlas = { t: this.blank(ATLAS, ATLAS), W: ATLAS, H: ATLAS, mip: true }; this.ax = this.ay = this.ah = 0; this.gen = 1; } if (this.ax + w + 1 > ATLAS) { this.ax = 0; this.ay += this.ah + 1; this.ah = 0; }
    if (this.ay + h + 1 > ATLAS) { this.pools.push([this.atlas, this.pic]); g.activeTexture(g.TEXTURE1); this.atlas = { t: this.blank(ATLAS, ATLAS), W: ATLAS, H: ATLAS, mip: true }; this.ax = this.ay = this.ah = 0; this.gen++; this.told.clear(); }
    const d = x.getImageData(0, 0, w, h); g.activeTexture(g.TEXTURE1); g.bindTexture(g.TEXTURE_2D, this.atlas.t); g.texSubImage2D(g.TEXTURE_2D, 0, this.ax, this.ay, w, h, g.RGBA, g.UNSIGNED_BYTE, d.data); const G = { gen: this.gen, u0: this.ax / ATLAS, v0: this.ay / ATLAS, u1: (this.ax + w) / ATLAS, v1: (this.ay + h) / ATLAS, w, h, ox, oy, adv: m.width, mid: 0, top: 0, low: 0, hang: 0 }; x.textBaseline = 'middle'; G.mid = m.actualBoundingBoxAscent - x.measureText(s).actualBoundingBoxAscent; x.textBaseline = 'top'; G.top = m.actualBoundingBoxAscent - x.measureText(s).actualBoundingBoxAscent; x.textBaseline = 'bottom'; G.low = m.actualBoundingBoxAscent - x.measureText(s).actualBoundingBoxAscent; G.hang = G.top; x.textBaseline = 'alphabetic'; this.ax += w + 1; this.ah = max(this.ah, h); this.told.set(key, G); return G;
  }

  // ---- paint ----
  end() {
    const g = this.g; if (this.lost()) return false; const S = this.stat; S.v = this.nv; S.i = this.ni; S.goes = 0; g.useProgram(this.prog); g.bindVertexArray(this.vao); g.bindBuffer(g.ARRAY_BUFFER, this.vb); g.bufferData(g.ARRAY_BUFFER, new Uint8Array(this.buf, 0, this.nv * 28), g.STREAM_DRAW); g.bindBuffer(g.ELEMENT_ARRAY_BUFFER, this.ib); { const J = this.J, m = J.length - this.nj; S.i += m; g.bufferData(g.ELEMENT_ARRAY_BUFFER, (this.ni + m) * 4, g.STREAM_DRAW); g.bufferSubData(g.ELEMENT_ARRAY_BUFFER, 0, this.I, 0, this.ni); if (m) g.bufferSubData(g.ELEMENT_ARRAY_BUFFER, this.ni * 4, J, this.nj, m); }
    g.activeTexture(g.TEXTURE0); g.bindTexture(g.TEXTURE_2D, this.ramp); if (this.r1 >= this.r0) { g.pixelStorei(g.UNPACK_PREMULTIPLY_ALPHA_WEBGL, false); g.texSubImage2D(g.TEXTURE_2D, 0, 0, this.r0, RAMP, this.r1 - this.r0 + 1, g.RGBA, g.UNSIGNED_BYTE, this.rampD.subarray(this.r0 * RAMP * 4, (this.r1 + 1) * RAMP * 4)); g.pixelStorei(g.UNPACK_PREMULTIPLY_ALPHA_WEBGL, true); this.r0 = ROWS; this.r1 = -1; }
    g.enable(g.SCISSOR_TEST); for (const c of this.sheets) this.onto(c); g.bindFramebuffer(g.FRAMEBUFFER, null); const W = this.pen.work; g.viewport(0, 0, W.W, W.H); g.uniform4f(this.to, 2 / W.W, -2 / W.H, -1, 1); g.disable(g.SCISSOR_TEST); g.colorMask(true, true, true, true); g.stencilMask(255); g.clearColor(12 / 255, 14 / 255, 16 / 255, 1); g.clearStencil(0); g.clear(g.COLOR_BUFFER_BIT | g.STENCIL_BUFFER_BIT | g.DEPTH_BUFFER_BIT); g.enable(g.SCISSOR_TEST); this.run(W, true); g.invalidateFramebuffer(g.FRAMEBUFFER, [g.DEPTH, g.STENCIL]);      /* nobody needs the depth any more: a phone's chip need not write it to memory */
    if (this.pic % 60 === 0) for (const [el, q] of this.tex) if (this.pic - q.used > 240) { g.deleteTexture(q.t); this.tex.delete(el); } while (this.pools.length && this.pools[0][1] < this.pic) g.deleteTexture(this.pools.shift()[0].t); return true;
  }
  onto(c) {      // a sheet: painted on the large one with smooth edges, then laid down
    const g = this.g, W = c.work, el = c.canvas; if (!W.n && !W.fresh || !el.w || !el.h) return; const t = el.tex ||= this.blank_(el.w, el.h); if (this.mw < el.w || this.mh < el.h) { this.mw = max(this.mw, ceil(el.w / 256) * 256); this.mh = max(this.mh, ceil(el.h / 256) * 256); if (this.rc) { g.deleteRenderbuffer(this.rc); g.deleteRenderbuffer(this.rs); } this.rc = g.createRenderbuffer(); g.bindRenderbuffer(g.RENDERBUFFER, this.rc); g.renderbufferStorageMultisample(g.RENDERBUFFER, 4, g.RGBA8, this.mw, this.mh); this.rs = g.createRenderbuffer(); g.bindRenderbuffer(g.RENDERBUFFER, this.rs); g.renderbufferStorageMultisample(g.RENDERBUFFER, 4, g.DEPTH24_STENCIL8, this.mw, this.mh); g.bindFramebuffer(g.FRAMEBUFFER, this.fm); g.framebufferRenderbuffer(g.FRAMEBUFFER, g.COLOR_ATTACHMENT0, g.RENDERBUFFER, this.rc); g.framebufferRenderbuffer(g.FRAMEBUFFER, g.DEPTH_STENCIL_ATTACHMENT, g.RENDERBUFFER, this.rs); }
    g.bindFramebuffer(g.FRAMEBUFFER, this.fm); g.viewport(0, 0, el.w, el.h); g.uniform4f(this.to, 2 / el.w, 2 / el.h, -1, -1); g.scissor(0, 0, el.w, el.h); g.colorMask(true, true, true, true); g.stencilMask(255); g.clearColor(0, 0, 0, 0); g.clearStencil(0); g.clear(g.COLOR_BUFFER_BIT | g.STENCIL_BUFFER_BIT | g.DEPTH_BUFFER_BIT); if (!W.fresh) this.miss('sheet painted on'); this.run(W, false);
    g.bindFramebuffer(g.READ_FRAMEBUFFER, this.fm); g.bindFramebuffer(g.DRAW_FRAMEBUFFER, this.fb); g.framebufferTexture2D(g.DRAW_FRAMEBUFFER, g.COLOR_ATTACHMENT0, g.TEXTURE_2D, t.t, 0); g.disable(g.SCISSOR_TEST); g.blitFramebuffer(0, 0, el.w, el.h, 0, 0, el.w, el.h, g.COLOR_BUFFER_BIT, g.NEAREST); g.enable(g.SCISSOR_TEST); g.invalidateFramebuffer?.(g.READ_FRAMEBUFFER, [g.COLOR_ATTACHMENT0, g.DEPTH_STENCIL_ATTACHMENT]); W.n = 0; W.tail = null; W.fresh = false; W.clip = null;
  }
  // kind 0: straight on; 2, 7: count the outline; 3: paint where something was counted; 4: forget all; 8, 9: a clip
  run(W, up) {
    const g = this.g, H = W.H; let lay = '', st = -1, sc = '', col = true; const bound = this.bound ||= []; bound.length = 0; g.disable(g.STENCIL_TEST); g.enable(g.DEPTH_TEST); let test = false;
    { const m = this.J.length - this.nj; if (up && m) { g.scissor(0, 0, W.W, H); g.disable(g.BLEND); g.drawElements(g.TRIANGLES, m, g.UNSIGNED_INT, this.ni * 4); g.enable(g.BLEND); this.stat.goes++; } }
    for (let i = 0; i < W.n; i++) {
      const q = W.l[i], k = q.kind; if (!q.n && k !== 4) continue; if (k === 10) { g.activeTexture(g.TEXTURE1); g.bindTexture(g.TEXTURE_2D, bound[0] = q.air.t); g.copyTexSubImage2D(g.TEXTURE_2D, 0, 0, 0, q.x0, H - q.y1, q.x1 - q.x0, q.y1 - q.y0); this.stat.goes++; continue; } const x0 = max(0, q.x0), y0 = max(0, q.y0), w = min(W.W, q.x1) - x0, h = min(H, q.y1) - y0; if (!(w > 0 && h > 0)) continue; const key = x0 + ',' + y0 + ',' + w + ',' + h; if (key !== sc) { sc = key; g.scissor(x0, up ? H - y0 - h : y0, w, h); }
      const paint = k === 0 || k === 3; if (paint !== col) { col = paint; g.colorMask(paint, paint, paint, paint); paint ? g.enable(g.DEPTH_TEST) : g.disable(g.DEPTH_TEST); } if (paint && q.lay !== lay) { lay = q.lay; const l = LAY[lay]; if (lay === 'destination-in' || lay === 'source-in') g.blendFunc(...l); else g.blendFunc(l[0], l[1]); }
      const need = k !== 0 || q.at; if (need !== test) { test = need; need ? g.enable(g.STENCIL_TEST) : g.disable(g.STENCIL_TEST); }
      if (need && st !== k) { if (k === 0) { g.stencilMask(0); g.stencilFunc(g.EQUAL, 0, 128); g.stencilOp(g.KEEP, g.KEEP, g.KEEP); } else if (k === 2) { g.stencilMask(127); g.stencilFunc(g.EQUAL, 0, 128); g.stencilOpSeparate(g.FRONT, g.KEEP, g.KEEP, g.INCR_WRAP); g.stencilOpSeparate(g.BACK, g.KEEP, g.KEEP, g.DECR_WRAP); } else if (k === 3) { g.stencilMask(127); g.stencilFunc(g.NOTEQUAL, 0, 127); g.stencilOp(g.ZERO, g.ZERO, g.ZERO); }
        else if (k === 7) { g.stencilMask(1); g.stencilFunc(g.EQUAL, 0, 128); g.stencilOp(g.KEEP, g.KEEP, g.INVERT); } else if (k === 8) { g.stencilMask(127); g.stencilFunc(g.EQUAL, 1, 128); g.stencilOp(g.KEEP, g.KEEP, g.REPLACE); } else if (k === 9) { g.stencilMask(255); g.stencilFunc(g.EQUAL, 128, 127); g.stencilOp(g.ZERO, g.ZERO, g.REPLACE); } st = k; }
      if (k === 4) { g.stencilMask(255); g.clear(g.STENCIL_BUFFER_BIT); st = -1; continue; }
      if (paint) for (let j = 0; j < q.tex.length; j++) if (bound[j] !== q.tex[j].t) { bound[j] = q.tex[j].t; g.activeTexture(g.TEXTURE1 + j); g.bindTexture(g.TEXTURE_2D, bound[j]); } g.drawElements(g.TRIANGLES, q.n, g.UNSIGNED_INT, q.i * 4); this.stat.goes++;
    }
    if (!col) g.colorMask(true, true, true, true); g.disable(g.DEPTH_TEST); g.stencilMask(255); for (let j = 0; j < UNITS; j++) { g.activeTexture(g.TEXTURE1 + j); g.bindTexture(g.TEXTURE_2D, this.none); }
  }
}
const STEP = 2 ** -20, TURN = 1 / sqrt(8 * TOL), clamp1 = x => x < 0 ? 0 : x > 1 ? 1 : x, NIL = hue('#000000'), ONE = [0], QUAD = new Line(4); QUAD.n = 4; QUAD.s = [0]; QUAD.t = new Uint32Array([0, 1, 2, 0, 2, 3]); QUAD.tn = 6; QUAD.kind = 0;
// a canvas of the browser that is laid into our picture: has somebody painted on it since? Every order that paints counts one up
export function watch() { if (watch.on || typeof CanvasRenderingContext2D === 'undefined') return; watch.on = true; const P = CanvasRenderingContext2D.prototype; for (const k of ['fill', 'stroke', 'fillRect', 'strokeRect', 'clearRect', 'drawImage', 'fillText', 'strokeText', 'putImageData']) { const f = P[k]; P[k] = function () { const e = this.canvas; e.v_ = (e.v_ || 0) + 1; return f.apply(this, arguments); }; } }
