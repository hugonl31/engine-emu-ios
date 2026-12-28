// The shape of a painted body (rule 251). A drawing from the side knows no depth, but a car body follows a few laws: it rounds over at the shoulder, stands nearly upright at the doors, turns in towards
// the sill, swells a little over the wheels and wraps round at nose and tail. Seams and drawn lines change nothing in it (rule 253). From that the way the metal faces is worked out for every point, once per car, and with it how much light
// falls there. Satin, not mirror, for cars in the world; with gloss (the showroom picture in the garage, rule 252) clear coat that shows the lamps, the dark wall and the floor of a studio. The result is two pictures without colour, light and shade, laid over whatever paint the car wears.
import { lean as folded } from './carlines.js'; import { cast } from './carforms.js';
const RAD = Math.PI / 180, clamp = (v, a = 0, b = 1) => v < a ? a : v > b ? b : v, soft = (a, b, v) => { v = clamp((v - a) / (b - a)); return v * v * (3 - 2 * v); };
const run = P => x => { let i = 0; while (i < P.length - 2 && x > P[i + 1][0]) i++; const [a, p] = P[i], [b, q] = P[i + 1], t = clamp((x - a) / (b - a)); return p + (q - p) * t * t * (3 - 2 * t); };
// how far the side leans back, in degrees (+ = looks at the sky), from the shoulder (0) down to the sill (1)
const SIDE = [[0, 0], [.07, 24], [.17, 12], [.34, 5], [.52, 0], [.68, -6], [.80, -15], [.91, -34], [1, -62]], side = run([[0, 1], ...SIDE.slice(1)]);
// what stands round a car in the studio, by height over the horizon in degrees: floor, dark wall, one long lamp with clean edges, dim ceiling: brightness 0..1
const round = run([[-90, .05], [-40, .20], [-9, .14], [-1, .03], [15, .05], [21, .80], [34, 1], [50, .92], [57, .34], [100, .42]]);
const blur = (a, n, r) => { if (r < 1) return a; const b = new Float32Array(n), w = 2 * r + 1; for (let p = 0; p < 3; p++) { let s = 0; for (let i = -r; i <= r; i++) s += a[clamp(i, 0, n - 1)]; for (let i = 0; i < n; i++) { b[i] = s / w; s += a[Math.min(n - 1, i + r + 1)] - a[Math.max(0, i - r)]; } a.set(b); } return a; };
const kept = new Map(), queue = [], ROOM = 48e6, room = () => { let sum = 0; for (const m of kept.values()) sum += m ? m.light.width * m.light.height * 8 : 0; for (const [k, m] of kept) { if (sum <= ROOM) break; if (m && kept.size > 1) { sum -= m.light.width * m.light.height * 8; m.light.width = m.shade.width = 0; if (m.gleam) m.gleam.width = 0; kept.delete(k); } } };      // a phone has little memory for pictures: what was not used longest goes first
let made = 0, busy = false;
// i: which car; d: its data; p: its paths in cm; foot: lowest edge of the body; s: points per cm. Gives { light, shade, x, y, w, h, on } or null as long as it is not there (or there is nothing to paint on).
// It takes 15 to 50 ms, so it is worked out between two pictures, one car at a time, and fades in (on: 0..1); now: at once, for a picture that is drawn only once
export function shape(i, d, p, foot, s, now, gloss) {
  const key = i + ' ' + s + (gloss ? 'g' : ''); let m = kept.get(key); if (m) { kept.delete(key); kept.set(key, m); m.on = m.at ? Math.min(1, (performance.now() - m.at) / 450) : 1; return m; } if (m === null || typeof document === 'undefined') return null;
  const make = at => { let q = null; try { q = build(d, p, foot, s, gloss); } catch { q = null; } if (q) { q.at = at ? performance.now() : 0; q.on = at ? 0 : 1; } kept.set(key, q); room(); return q; };
  if (now) return make(false); if (!queue.some(q => q.key === key)) queue.push({ key, make }); if (!busy) { busy = true; setTimeout(next, 40); } return null;
}
function next() { const q = queue.shift(); if (q && !kept.has(q.key)) q.make(true); if (queue.length) setTimeout(next, 60); else busy = false; }
function build(d, p, foot, s, gloss) {
  const x0 = d.ends[0] - 4, high = (d.tall || d.high) + 4, W = Math.ceil((d.ends[1] - x0 + 4) * s), H = Math.ceil(high * s), cm = 1 / s, plate = q => { const c = document.createElement('canvas'); c.width = W; c.height = H; const x = c.getContext('2d', { willReadFrequently: true }); if (!q) return new Uint8ClampedArray(W * H * 4); x.setTransform(s, 0, 0, -s, -x0 * s, high * s); x.fillStyle = '#fff'; x.fill(q); return x.getImageData(0, 0, W, H).data; };
  const M = plate(p.out), G = plate(p.glass), Y = r => high - r * cm;
  const top = new Float32Array(W), sill = new Float32Array(W), S = new Float32Array(W), ledge = new Float32Array(W); let any = false, a0 = W, a1 = 0;
  for (let x = 0; x < W; x++) { let t = -1, g = -1, any_ = 0; for (let y = 0; y < H; y++) { const n = (y * W + x) * 4 + 3; if (M[n] > 128) { if (t < 0) t = y; } if (G[n] > 128) { g = y; any_++; } } top[x] = t < 0 ? foot : Y(t); if (t >= 0) { any = true; a0 = Math.min(a0, x); a1 = x; } S[x] = g >= 0 && any_ > 3 * s ? Math.min(top[x], Y(g) - 2.5) : -1; ledge[x] = S[x] >= 0 ? 1 : 0; }
  if (!any) return null; for (let x = 0; x < a0; x++) top[x] = top[a0]; for (let x = a1 + 1; x < W; x++) top[x] = top[a1];
  // the shoulder: under the windows; in front and behind it runs out into the edge of bonnet and boot
  let g0 = ledge.indexOf(1), g1 = ledge.lastIndexOf(1); if (g0 >= 0) for (let x = g0; x <= g1; x++) if (!ledge[x]) { let b = x; while (!ledge[b]) b++; for (let e = x; e < b; e++) { S[e] = S[x - 1] + (S[b] - S[x - 1]) * (e - x + 1) / (b - x + 1); ledge[e] = 1; } }
  const waist = d.waist || d.high * .62; for (let x = 0; x < W; x++) if (S[x] < 0) S[x] = Math.min(top[x], g0 >= 0 ? Math.max(waist, S[x < g0 ? g0 : g1]) : waist);
  blur(S, W, Math.round((gloss ? 24 : 12) * s)); blur(ledge, W, Math.round((gloss ? 14 : 8) * s)); const roof = blur(Float32Array.from(top), W, Math.round(2 * s)), lean = new Float32Array(W); for (let x = 0; x < W; x++) { const e = Math.round(3 * s), a = Math.max(0, x - e), b = Math.min(W - 1, x + e); lean[x] = (roof[b] - roof[a]) / ((b - a) * cm); S[x] = Math.min(S[x], top[x]); }
  const row = new Float32Array(W), light = new ImageData(W, H), gleam = gloss && p.show?.cast?.some(f => f.kind === 'gleam') ? new ImageData(W, H) : null, shade = new ImageData(W, H), L = light.data, D = shade.data, norm = Math.sin(48 * RAD), wheels = d.axles.map(a => [a[0], a[1], a[1] + 4]), e0 = d.ends[0], e1 = d.ends[1];
  const F = new Float32Array(W * H), Q = new Float32Array(W * H);
  const COS = new Float64Array(W), BACK = new Float64Array(W), PIL = new Float64Array(W), TURN = new Float64Array(W), NEAR = wheels.map(([wx, , r]) => [Math.max(0, Math.floor((wx - r - 45 - x0) / cm)), Math.min(W, Math.ceil((wx + r + 45 - x0) / cm))]); for (let x = 0; x < W; x++) { const xc = x0 + x * cm; COS[x] = 1 / Math.sqrt(1 + lean[x] * lean[x]); BACK[x] = Math.max(12, S[x] - foot); PIL[x] = ledge[x] * (1 - ledge[x]) * soft(4, 14, top[x] - S[x]); TURN[x] = 58 * ((1 - soft(0, 42, e1 - xc)) - (1 - soft(0, 34, xc - e0))); }      // what is the same all the way down a column
  for (let y = 0; y < H; y++) for (let x = 0; x < W; x++) {
    const yc = Y(y), T = top[x], sh = S[x], c = COS[x];
    let f; if (yc <= sh) { const u = clamp((sh - yc) / BACK[x]); f = u < .07 ? 30 - 6 * u / .07 : side(u); } else f = 30 - 12 * soft(0, 7, yc - sh) + 6 * clamp((yc - sh) / Math.max(10, T - sh));
    if (PIL[x]) f -= (gloss ? 3 : 13) * Math.exp(-(((yc - sh) / 9) ** 2)) * 4 * PIL[x];      // behind the last window the shoulder melts into the pillar
    const deep = (T - yc) * c - .5; if (deep < 130) { const near = deep > 0 ? Math.exp(-deep / 3.4) : 1; f += (74 * c - f) * near * .85; }                                        // the edge of roof, bonnet and boot
    let turn = TURN[x];                                                // round the corner at nose and tail
    for (let i = 0; i < wheels.length; i++) { const at = NEAR[i]; if (x < at[0] || x >= at[1]) continue; const w = wheels[i], wx = w[0], wy = w[1], r = w[2], dx = x0 + x * cm - wx, dy = yc - wy, q = Math.hypot(dx, dy) - r; if (q > 44 || q < -6) continue; const b = 6 * Math.exp(-(((q - 14) / 11) ** 2)), l = q + r || 1; f += b * dy / l; turn += .8 * b * dx / l; }
    F[y * W + x] = clamp(f, -78, 82); Q[y * W + x] = turn; }
  for (let y = 0; y < H; y++) for (const f of [F, Q]) { const q = f.subarray(y * W, y * W + W); row.set(q); blur(row, W, Math.round((gloss ? 6 : 2) * s)); q.set(row); }      // metal has no steps from left to right
  if (gloss && p.show?.folds.length) { const E = folded(p.show.folds, d.axles, W, H, s, x0, high); for (let n = 0; n < F.length; n++) F[n] = clamp(F[n] + E[n], -78, 82); }      // pressed folds, only where the real car has them (rule 264)
  const [CD, CL, CG, OWN] = gloss && p.show?.cast?.length ? cast(p.show.cast, W, H, s, x0, high) : [];      // hollows and swells after the photograph (rule 289)
  for (let y = 0; y < H; y++) for (let x = 0; x < W; x++) { const n = (y * W + x) * 4, a = M[n + 3]; if (!a) continue; const f = F[y * W + x], turn = Q[y * W + x], yc = Y(y);
    const up = Math.sin(clamp(f + 38, 0, 90) * RAD) / norm * (.72 + .28 * Math.cos(turn * RAD));
    let dark = up < 1 ? 1 - up : 0, bright = .19 * soft(4, 62, f) * (.55 + .45 * Math.cos(turn * RAD)); if (gloss) { const coat = .055 + .17 * soft(5, 14, f) + .34 * Math.sin(Math.max(0, f - 3) * RAD) ** 2 + .10 * Math.sin(turn * RAD) ** 2, seen = round(2 * f); bright = coat * seen + .10 * soft(20, 70, f); dark = dark * 1.06 + .12 * (1 - soft(.03, .3, seen)) * soft(-24, -4, f); } dark = clamp(dark * .98 + .4 * Math.exp(-Math.max(0, yc - foot) / 3.5), 0, .93); if (OWN) { dark *= OWN[0]; bright *= OWN[1]; } if (CD) { const h = CD[y * W + x], l = CL[y * W + x]; bright = bright * (1 - h) + (1 - bright) * l * .5; dark = (dark + (1 - dark) * h) * (1 - Math.min(1, l * 1.7)); dark = Math.min(dark, .95); }
    L[n] = L[n + 1] = L[n + 2] = 255; L[n + 3] = a * clamp(bright, 0, .75); D[n] = 3; D[n + 1] = 5; D[n + 2] = 8; D[n + 3] = a * dark; if (CG) { const G = gleam.data; G[n] = 255; G[n + 1] = G[n + 2] = 238; G[n + 3] = a * CG[y * W + x]; }
  }
  const pic = q => { const c = document.createElement('canvas'); c.width = W; c.height = H; c.getContext('2d').putImageData(q, 0, 0); return c; }; made++;
  return { light: pic(light), shade: pic(shade), gleam: gleam && pic(gleam), x: x0, y: high, w: W * cm, h: H * cm };
}
// The same for any loose painted part, only for the showroom: tank, fairing, cab, fuselage, wing, mirror. Every upright cut through it is taken for a round body: it looks up at its upper edge and down at its lower one.
// slab: 1 a tube, 3 a box with rounded edges
const lamp = (f, dim) => { const up = Math.sin(clamp(f + 38, 0, 90) * RAD) / Math.sin(48 * RAD), seen = round(2 * f), coat = .05 + .15 * soft(5, 14, f) + .30 * Math.sin(Math.max(0, f - 3) * RAD) ** 2; return [clamp(coat * seen + .08 * soft(20, 70, f), 0, .7), clamp((up < 1 ? (1 - up) * .82 * dim : 0) + .10 * (1 - soft(.03, .3, seen)) * soft(-24, -4, f), 0, .85)]; };
export function tube(q, d, s, slab = 1, dim = 1) {
  let m = kept.get(q); if (m !== undefined) { kept.delete(q); kept.set(q, m); return m; } if (typeof document === 'undefined') return null;
  const x0 = d.ends[0] - 45, high = Math.max(d.tall || 0, d.high) + (d.sit ? 160 : 25), W = Math.ceil((d.ends[1] - x0 + 45) * s), H = Math.ceil((high + 25) * s), c = document.createElement('canvas'); c.width = W; c.height = H; const x = c.getContext('2d', { willReadFrequently: true }); x.setTransform(s, 0, 0, -s, -x0 * s, high * s); x.fillStyle = '#fff'; x.fill(q); const M = x.getImageData(0, 0, W, H).data;
  let a = W, b = 0, t = H, e = 0; for (let y = 0; y < H; y++) for (let z = 0; z < W; z++) if (M[(y * W + z) * 4 + 3] > 20) { if (z < a) a = z; if (z > b) b = z; if (y < t) t = y; e = y; } if (b <= a || e <= t) { kept.set(q, null); return null; }
  const w = b - a + 1, h = e - t + 1, F = new Float32Array(w * h), G = new Float32Array(w * h), row = new Float32Array(w), n = Math.max(1, Math.round(1.2 * s));
  for (let z = 0; z < w; z++) for (let y = 0; y < h; y++) { if (M[((y + t) * W + z + a) * 4 + 3] <= 100) continue; let k = y; while (k < h && M[((k + t) * W + z + a) * 4 + 3] > 100) k++; const l = k - y, one = clamp(l / s / 7, .25, 1); for (let j = y; j < k; j++) { const u = 1 - 2 * (j - y + .5) / l; F[j * w + z] = one * (u > 0 ? 82 : 74) * Math.sign(u) * Math.abs(u) ** (1.15 * slab); G[j * w + z] = 1; } y = k; }
  for (let y = 0; y < h; y++) { const f = F.subarray(y * w, y * w + w), g = G.subarray(y * w, y * w + w); row.set(f); blur(row, w, 2 * n); f.set(row); row.set(g); blur(row, w, 2 * n); for (let z = 0; z < w; z++) f[z] = row[z] > .02 ? f[z] / row[z] : 0; }
  const light = new ImageData(w, h), shade = new ImageData(w, h), L = light.data, D = shade.data; for (let y = 0; y < h; y++) for (let z = 0; z < w; z++) { const A = M[((y + t) * W + z + a) * 4 + 3], k = (y * w + z) * 4; if (!A) continue; const [p, q] = lamp(F[y * w + z], dim); L[k] = L[k + 1] = L[k + 2] = 255; L[k + 3] = A * p; D[k] = 3; D[k + 1] = 5; D[k + 2] = 8; D[k + 3] = A * q; }
  const pic = q => { const c = document.createElement('canvas'); c.width = w; c.height = h; c.getContext('2d').putImageData(q, 0, 0); return c; }; m = { light: pic(light), shade: pic(shade), x: x0 + a / s, y: high - t / s, w: w / s, h: h / s, on: 1 }; kept.set(q, m); room(); return m;
}
export const count = () => made, held = () => { let n = 0; for (const m of kept.values()) if (m) n += m.light.width * m.light.height * 8; return [kept.size, n / 1e6 | 0]; };
