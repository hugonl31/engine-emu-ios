// What every drawn inner line of a car is (rule 264). The references are outline drawings, and those show curves in the metal with the same stroke as a gap between two panels. On the road that suits
// the drawn look; in the garage, where the metal has a modelled shape, only what is really there stays a line, and a curve becomes shape.
// Lines are named by list and place: s = sh, a = l1, b = l2, counted from 0 (work/_lines sheets show the numbers). What is not named here is a real line: a gap, an edge of a part, a flap.
//   a1    a fold: the metal above it looks up a little more, below it a little less      a1-   the other way round: the metal below kicks out (sills, the bulge over a wheel)
//   a1~   a fold whose arches over the wheels go the other way round                      a1*1.5  how strong (1 is a pressed crease one sees well)
//   b5o   a dent: the hollow behind a door handle, a gill                                  b5h   a bump: a handle in the colour of the car
//   /a3   only a stroke of the drawing: in the garage it is not there
export const KIND = {
  0: 'b1o b0h /s7 /s8 /s9 /a0 /a1 /a2 /a3 /a4 /a5 /a6 /a7 /b2 /b3 /b4 /b5 /b6 /b7 /b8 /b9 /b10 /b11',
  1: '/a0 /a1 /a2 /b0 /b2',
  2: 'b2h /a0 /a1 /a2 /a3 /a4 /a5 /a6 /a7 /b0 /b3 /b4 /b5 /b6 /b7 /b8 /b9 /b10 /b11 /s3 /s5 /s6',
  3: 'b0o /a0 /a1 /a2 /a3 /a4 /a5 /a6 /a7 /b2 /b3 /s3 /s4 /s5',
  4: '/a0 /a1 /a2 /a3 /a4 /a5 /a6 /a7 /a8',
  5: '/a0 /a1 /a2 /b0 /b1 /b2 /b3 /b4 /b5 /b6',
  6: '/a0 /a1 /a2 /b0 /b1 /b3 /b4 /b5 /b6 /b7 /b8 /b9 /b10 /b11 /b12 /b13 /s6',
  7: 'b2h /a0 /a1 /a2 /a3 /a4 /a5 /a6 /a7 /a8 /b0 /b3 /s4 /s5',
  8: '/a0 /a1 /a3 /a4 /a6 /a7 /b1 /b3 /b4 /b5',
  9: 'a0*3.2 a2 /a1 /a3 /a4 /a5 /a6 /b0 /b1 /b2 /b3 /b4 /b5 /b6 /b7 /b9',
  10: 'a0*1.8 a1*1.8 a2*1.8 b0o b1o /b12 /a3 /a4 /a5 /a6 /a7 /a8 /a9 /a10 /b2 /b5 /b6 /b7 /b8 /b9 /b10',
  11: 'a3*.8 b6o /a0 /a1 /a2 /a4 /b0 /b1 /b2 /b3 /b9 /b10',
  19: '/a0 /a1 /a5 /a6 /a7 /a8 /a9 /a10 /a11 /b0 /b1 /b3 /b4 /b5 /b6 /b7 /b8 /b9',
  21: 'a1*1.3 b5h b6h /a0 /a2 /a3 /a4 /a5 /a6 /a7 /b0 /b1 /b2 /b3 /b4 /b8 /b9 /b10 /b11',
  22: 'b3o /a3 /a4 /a5 /a6 /a7 /b1',
  23: 'a0 a1 /a2 /a3 /a4 /a5 /b0 /b2 /b3 /b6',
  24: 'a0*.9 a1*.9 a2*.9 a3*1.2 b6o b7o /a4 /a5 /a6 /a7 /a8 /b2 /b3 /b4 /b10 /b11 /b12 /b13 /b16',
  25: 'a0*.7 b17*.7 b5o b4h /a1 /a2 /a3 /a4 /a5 /a6 /b0 /b1 /b2 /b3 /b6 /b7 /b8 /b11 /b12 /b13 /b14 /b15 /b16 /s1',
  26: '/a0 /a2 /a5 /a6 /a7 /a8 /b0 /b1 /b4',
  27: '/a0 /b0 /b1 /b2 /b5 /b6',
  28: '/a0 /a2 /a3 /a4 /a5 /a6 /b0 /b1 /b3 /b6',
  29: '/a0 /a1 /a2 /a3 /a4 /a5 /a6 /a7 /b0 /b1 /b2 /b3 /s4',
  30: 'b0*.5 /a0 /a1 /a2 /a3 /a8 /b1 /b2 /b3 /b5 /s4',
  31: 'a0 /a1 /b0 /b1 /b2 /b4 /b5 /b6 /b7 /b8 /b9 /b10 /b12',
  32: 'a0*.9 b5o b6o /a1 /a2 /a3 /a4 /a5 /b0 /b1 /b2 /b3 /b4 /b7 /b8 /b9 /b10 /b12 /b13 /b16 /b17 /b18 /b19 /b22 /b23',
  33: '/a0 /a1 /a2',
  34: 'a0*.9 /a3 /a4 /b0 /b1 /b2 /b6 /b7',
  35: 'a0*.6 /a1 /a2 /a3 /a4 /b0 /b1 /b2 /b3 /b4',
  36: 'a3*.6 a4*.6 /a0 /a1 /a2 /a5 /a6 /a7 /a8 /b0 /b1 /b2 /b3',
  37: 'a5*.5 /a0 /a1 /a2 /a3 /a4 /b0 /b3',
  38: '/a0 /a1 /b2',
  39: 'a0*.8 a1*.8 a2*.8 /a4 /a5 a6- s6o s8o /a3 /a7 /a8 /a9 /b1 /b2 /b5 /b6 /b7 /b10 /b11 /b12 /s9',
  40: 'a0~*.7 a1~*.7 a2*.8 b9o b10o /a4 /b0 /b1 /b3 /b4 /b5 /b6 /b7 /b11 /b12 /b13 /b14 /b15',
  46: 'a1*.8 /a0 /a2 /a3 /b2 /b4 /b5 /b7 /s1 /s2 /s4',
  41: 'b1*.7 b5o /a2 /a3 /a4 /b0 /b9',
  42: '/a0 a1*.5 /a2 /b0 /b2 /b3',
  43: '/a0 /a1 /a2 s6*.5',
  45: 'a1*.8 /a0 /a2 /a3 /a4 /a5 /b2',
  47: '/a0 /a1 /a2 /b0 /b2 /b3',
  48: 'a1*.5 /a0 /a2 /b0 /b1 /b2 /b3 /b4',
  44: '/a0 /b1 /b3',
  49: 'a0*.5 /b0 /b1 /b2 /b5',
  50: 'a0*.5 a1*.4 /b0 /b2',
  51: 'a0*.5 a1*.8 /a2 /b4 /b5 /b9 /b12 /b13 /b14 /b15',
  52: 'a0*.7 a1*.6 a2*.6 /a3 /b0 /b1 /b5 /b6 /b7',
  54: 'a1*.7 /a0 /a2 /a3 /b0 /b1 /b2 /b3 /b5',
  55: 'a0*.5 /a1 /a2 /a3 /a4 /a5 /b1 /b2 /b3 /b4 /b5 /b6 /b7 /b8',
  56: '/a0 /a1 /a2 /a3 /a4 /a5 /b2 /b3 /b4 /b5 /b6 /s1 /s3',
  53: 'a1*1.6 a3 a6*.7 /a0 /a2 /a4 /a5 /b0 /b1 /b2 /b3 /b5 /b6',
  57: 'a0*.6 a1*.6 /a2 /a3 /a4 /b0 /b1 /b2 /b3 /b4 /b5 /b6',
  58: '/a0 /a1 /a2 /a3 /b2 /b3 /b4 /b5 /b6 /b7 /b8 /b9',
  59: '/a0 /a4 /a5 /a6 /a7 /b1 /b3 /b5 /b9 /b11 /b12',
  60: 's11o /s5 /s6 /s7 /s8 /s9 /s14 /a1 /b0 /b1 /b2 /b3 /b4 /b5 /b6',
  61: '/a0 /a1 /a2 /a3 /b0 /b1 /b2 /b3 /b4 /b5 /b6 /b7 /b8 /b9 /s0',
};
const kinds = {};
// { s0: { kind: 'fold' | 'dent' | 'bump' | 'none', k: strength with its sign, arch } }
export const kindsOf = i => kinds[i] ??= Object.fromEntries((KIND[i] || '').split(/\s+/).filter(Boolean).map(t => { const m = t.match(/^(\/?)([sab]\d+)([-~oh]?)(?:\*([\d.]+))?$/); if (!m) throw Error('carlines ' + i + ': ' + t); return [m[2], { kind: m[1] ? 'none' : m[3] === 'o' ? 'dent' : m[3] === 'h' ? 'bump' : 'fold', k: (m[4] ? +m[4] : 1) * (m[3] === '-' ? -1 : 1), arch: m[3] === '~' }]; }));

// a path that only remembers its points: stands in for a Path2D
export class Points { constructor() { this.all = []; } moveTo(x, y) { this.q = [[x, y]]; this.all.push(this.q); } get at() { return this.q[this.q.length - 1]; } lineTo(x, y) { if (!this.q) return this.moveTo(x, y); const [a, b] = this.at, n = Math.max(1, Math.ceil(Math.hypot(x - a, y - b) / 3)); for (let e = 1; e <= n; e++) this.q.push([a + (x - a) * e / n, b + (y - b) * e / n]); }
  bezierCurveTo(a, b, c, d, x, y) { const [X, Y] = this.at; for (let e = 1; e <= 16; e++) { const t = e / 16, u = 1 - t; this.q.push([u * u * u * X + 3 * u * u * t * a + 3 * u * t * t * c + t * t * t * x, u * u * u * Y + 3 * u * u * t * b + 3 * u * t * t * d + t * t * t * y]); } } quadraticCurveTo(a, b, x, y) { const [X, Y] = this.at; this.bezierCurveTo(X + (a - X) * 2 / 3, Y + (b - Y) * 2 / 3, x + (a - x) * 2 / 3, y + (b - y) * 2 / 3, x, y); }
  arc(x, y, r, s, e, back) { let d = e - s; if (back) { while (d > 0) d -= 2 * Math.PI; } else while (d < 0) d += 2 * Math.PI; const n = Math.max(6, Math.ceil(Math.abs(d) * r / 2)); for (let k = 0; k <= n; k++) { const p = [x + r * Math.cos(s + d * k / n), y + r * Math.sin(s + d * k / n)]; if (!this.q) this.moveTo(...p); else this.q.push(p); } } closePath() { if (this.q?.length) this.q.push([...this.q[0]]); } }

// The folds as extra lean of the metal, in degrees, for every point of a picture W by H at s points per cm (left edge x0, upper edge high)
const HOW = 5.5, REACH = 9, soft = v => { v = v < 0 ? 0 : v > 1 ? 1 : v; return v * v * (3 - 2 * v); };
export function lean(folds, axles, W, H, s, x0, high) {
  const E = new Float32Array(W * H); if (!folds?.length) return E;
  // a fold drawn in two pieces is one fold
  const all = folds.flatMap(f => f.lines.map(L => ({ L: L[0][0] > L[L.length - 1][0] ? [...L].reverse() : L, k: f.k, arch: f.arch }))).sort((a, b) => a.L[0][0] - b.L[0][0]), one = [];
  for (const f of all) { const [x, y] = f.L[0], g = one.find(q => q.k * f.k > 0 && q.arch === f.arch && Math.abs(q.L[q.L.length - 1][0] - x) < 26 && Math.abs(q.L[q.L.length - 1][1] - y) < 5); if (g) { g.L = [...g.L.filter(p => p[0] < x), ...f.L]; g.k = (g.k + f.k) / 2; } else one.push({ ...f }); }
  for (const { L, k, arch } of one) {
    if (L.length < 2) continue; const xs = L.map(p => p[0]), lo = Math.min(...xs), hi = Math.max(...xs), fade = Math.min(16, (hi - lo) * .3) || 1, best = new Float32Array(W * H).fill(0), D = new Float32Array(W * H).fill(1e9);
    for (let n = 1; n < L.length; n++) { let [a, b] = L[n - 1], [c, d] = L[n]; if (a > c) [a, b, c, d] = [c, d, a, b]; const w = c - a; if (w < .02) continue; const cos = w / Math.hypot(w, d - b); if (cos < .3) continue;
      for (let X = Math.max(0, Math.ceil((a - x0) * s)); X <= Math.min(W - 1, Math.floor((c - x0) * s)); X++) { const x = x0 + X / s, y = b + (d - b) * (x - a) / w; let K = k * HOW * soft((cos - .3) / .5) * soft((x - lo) / fade) * soft((hi - x) / fade);
        if (arch) for (const [wx, , r] of axles) { const q = Math.abs(x - wx) / r; if (q < 1.25) K *= 1 - 2 * soft((1.25 - q) / .25); }
        const y0 = Math.max(0, Math.floor((high - y - 30) * s)), y1 = Math.min(H - 1, Math.ceil((high - y + 30) * s)); for (let Y = y0; Y <= y1; Y++) { const e = (high - Y / s - y) * cos, m = Math.abs(e), at = Y * W + X; if (m < D[at]) { D[at] = m; best[at] = K * Math.tanh(e / .55) * Math.exp(-m / REACH) * soft((30 - m) / 12); } } } }
    for (let n = 0; n < E.length; n++) E[n] += best[n]; }
  return E;
}
