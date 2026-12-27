// Everything that stands along the road is painted by the painters of the side view, one thing at a time, on a clear sheet (rule 308: one world, one hand), and put up in the land as a card.
// They paint into a second world with the same seed, so that the living one never notices.
import { drawRoad } from '../roadview.js'; import { road } from '../road.js'; import { hash } from '../noise.js'; import { heavenOf } from '../clouds.js';
const EYE = 4.6, TREE = 256, SMALL = new Set(['boulder', 'bush', 'scrub', 'cactus']);
const sheet = (w, h) => { const k = document.createElement('canvas'); k.width = w; k.height = h; return k.getContext('2d', { willReadFrequently: true }); };
// Where people drive on the left (Japan, the south of Africa) the finished picture is turned round, so that the traffic, the exits and the arrows on the tar are on their true side (view.js draw).
// Lettering is turned round once before, each line about its own middle, and so are the cars (view.js body): both come out as they are. Not on the drag strip
export const leftHand = w => w.land?.side === 'left' && !w.meet;
export class Stamps {
  constructor(gl, world, seed, opt) { this.gl = gl; this.live = world; this.w = road(seed ?? world.seed, { land: world.land, day: world.day0, year: world.year, ...opt }); this.w.weather = world.weather; this.look = sheet(512, 384); this.big = new Map(); this.queue = []; this.time = 20; this.trees = { map: new Map(), n: 0, c: sheet(TREE, TREE) }; this.forest = gl.tex(2048, 2048); this.wild = false; this.busy = false; }
  // Runs one painter: state st, what it does with the tools of roadview.js
  with(c, w, h, st, f) { return drawRoad(c, { x: 0, y: 0, w, h }, this.w, { at: .5, v: 0, traffic: 0, lights: 0, time: this.time, t: this.hour ?? 13, low: .8, ...st, stamp: f }); }
  // the same clouds as the page has, so the same light
  breathe(s) { this.tools(s, K => { heavenOf(this.w).begin(K); return 1; }); }
  // the light and the tools at one place, nothing painted
  tools(s, f, w = 900, scale = 3) { this.look.save(); try { return this.with(this.look, w, 300, { s, scale }, f); } finally { this.look.restore(); } }
  // Paints one thing. at: { s, z, H height of its foot, m points per metre as the side view would have it, up metres above, down below, wide: half its width }. draw(K). Returns { t texture, x0, x1, y0, y1 metres round its foot }
  paint(at, draw) {
    const c = this.look, W = 512, H = 384; let m = at.m, box = null, up = .82;
    const run = (c, W, H, m, ox, oy, k, k2 = k) => { const f = m * at.z, low = .5; c.setTransform(1, 0, 0, 1, 0, 0); c.clearRect(0, 0, c.canvas.width, c.canvas.height); c.setTransform(k, 0, 0, k2, 0, 0);
      // roadview puts the horizon at low * h - k * eye. We want the foot of the thing at (ox, oy): the picture is shifted, the box is made large enough that nothing is left out
      this.with(c, 4000, 3000, { s: at.s, scale: f / 30, low: .5, zoom: 1, shift: 1 }, K => { this.clip(false); const x = K.PX(at.s, at.z), y = K.PY(at.H, at.z); c.setTransform(k, 0, 0, k2, (ox - x) * k, (oy - y) * k2); c.beginPath(); draw(K); return 1; }); };
    if (at.box) { box = at.box.b; m = at.box.m; } else if (at.size) { const [a, b, q] = at.size; m = q; box = [W / 2 - a / 2 * m, H * up - b * m, W / 2 + a / 2 * m, H * up + 5 * m].map(Math.round); } else for (let i = 0; i < 4; i++) { this.clip(true); try { run(c, W, H, m, W / 2, H * up, 1); } finally { this.clip(false); } box = bounds(c, W, H); if (!box) return null; if (at.half) { box[0] = Math.round(W / 2 - at.half * m); box[2] = Math.round(W / 2 + at.half * m); break; } const edge = box[0] <= 1 || box[2] >= W - 2 || box[1] <= 1; if (!edge || m < at.m * .13) break; m *= .55; }
    if (at.deep) box[3] = Math.min(box[3], Math.round(H * up + at.deep * m));      // what lies deep in the ground needs no paint
    const w = box[2] - box[0] + 3, h = box[3] - box[1] + 3, most = at.most || 512, tall = at.tall || most, k = at.k || 3, size = q => q <= 64 ? 64 : q <= 128 ? 128 : q <= 256 ? 256 : q <= 512 ? 512 : q <= 1024 ? 1024 : 2048, TW = Math.round(Math.min(most, size(Math.ceil(w * k * .8)))), TH = Math.round(Math.min(tall, size(Math.ceil(h * k * .8)))), kx = Math.min(TW / w, k * 1.5), ky = Math.min(TH / h, k * 1.5), keep = { b: box, m }, out = this.sheetOf(TW, TH), ox = W / 2 - box[0] + 1.5, oy = H * up - box[1] + 1.5;
    let text = false; const go = time => { const t = this.time; if (time !== undefined) this.time = time; this.clip(true); const own = Object.getPrototypeOf(out), left = leftHand(this.w), put = n => (t, x, y, ...a) => { text = true; if (!left) { own[n].call(out, t, x, y, ...a); return; } const M = out.getTransform(), wide = Math.min(out.measureText(t).width, a[0] ?? 1e9), al = out.textAlign, cx = x + (al === 'center' ? 0 : al === 'right' || al === 'end' ? -wide / 2 : wide / 2), X = M.a * cx + M.c * y + M.e; out.setTransform(-M.a, M.b, -M.c, M.d, 2 * X - M.e, M.f); own[n].call(out, t, x, y, ...a); out.setTransform(M); }; out.fillText = put('fillText'); out.strokeText = put('strokeText'); try { run(out, w, h, m, ox, oy, kx, ky); } finally { delete out.fillText; delete out.strokeText; this.clip(false); this.time = t; } }; go(); if (at.size && !bounds(out, TW, TH)) return null; const t = this.gl.tex(TW, TH); this.gl.fill(t, out.canvas);
    return { t, text, box: keep, x0: -ox / m, x1: (TW / kx - ox) / m, y1: oy / m, y0: (oy - TH / ky) / m, wall: at.wall ? walls(out, TW, TH, kx, ky, m, ox, oy) : null, again: time => { go(time); this.gl.fill(t, out.canvas); }, free: () => this.gl.gone(t) };
  }
  // the painters shut out all but their own box: our sheet is smaller than what they think, so the clip is left away
  clip(on) { for (const c of [this.look, ...(this.sheets?.values() || [])]) if (on) c.clip = () => {}; else delete c.clip; }
  sheetOf(w, h) { const m = this.sheets ||= new Map(), k = w * 10000 + h; let c = m.get(k); if (!c) m.set(k, c = sheet(w, h)); return c; }
  // ---- trees: one sheet for all, painted at noon; the light of the hour is laid on by the graphics chip ----
  tree(name, pick, j, dress) {
    const T = this.trees, key = name + pick + j + dress; let q = T.map.get(key); if (q) { q.used = this.count; return q; } let n; if (T.map.size < 64) n = T.map.size; else { let old = null; for (const [k, e] of T.map) if (!old || e.used < old[1].used) old = [k, e]; n = old[1].n; T.map.delete(old[0]); this.wild = true; }
    q = { n, u: (n % 8) / 8, v: (n >> 3) / 8, size: SMALL.has(name) ? .46 : .74, used: this.count, name, pick, j }; T.map.set(key, q); this.queue.push(q); return q;
  }
  grow(most = 3) {      // paints up to so many waiting trees
    let n = 0; while (this.queue.length && n < most) { const q = this.queue.shift(); this.one(q); n++; } if (n) this.gl.mips(this.forest); return n;
  }
  one(q) {
    const c = this.trees.c, z = 150, n = 8, T = TREE * q.size, high = 10, k = 2, m = T / k / high, hour = this.hour; this.hour = 12.4; c.setTransform(1, 0, 0, 1, 0, 0); c.clearRect(0, 0, TREE, TREE); c.save(); c.clip = () => {};
    try { this.with(c, 1200, 900, { s: this.at ?? 0, scale: m * z / 30, noon: 1 }, K => { delete c.clip; const land = K.land, keep = land.woods, slot = K.SLOT[n], i0 = Math.round(K.s / slot), id = new Int32Array(512), v = new Array(512).fill(null); for (let i = i0 - 256; i < i0 + 256; i++) id[i & 511] = i; const H = land.at(K.s, z); v[i0 & 511] = { X: K.s, H, name: q.name, high, pick: (q.pick + .5) / 4, j: q.j };
      land.woods = K.Z.map(() => ({ i: id, v })); const x = K.PX(K.s, z), y = K.PY(H, z) + 1.5; c.setTransform(k, 0, 0, k, TREE / 2 - x * k, TREE * .97 - y * k); try { K.trees(n, z); } finally { land.woods = keep; } return 1; }); } catch (e) { console.warn('tree', q.name, e.message); } finally { delete c.clip; c.restore(); this.hour = hour; }
    this.gl.fill(this.forest, c.canvas, (q.n % 8) * TREE, (q.n >> 3) * TREE, false);
  }
}
function bounds(c, W, H) { const d = new Uint32Array(c.getImageData(0, 0, W, H).data.buffer); let x0 = W, x1 = -1, y0 = H, y1 = -1; for (let y = 0; y < H; y++) for (let x = 0, i = y * W; x < W; x++, i++) if (d[i] >>> 24 > 24) { if (x < x0) x0 = x; if (x > x1) x1 = x; if (y < y0) y0 = y; if (y > y1) y1 = y; } return x1 < 0 ? null : [x0, y0, x1, y1]; }
// Where a row of houses begins or steps up, one sees the side of the higher house: [metres along, height, colour, 1 rises | -1 falls]
function walls(c, W, H, k, k2, m, ox, oy) {
  const d = c.getImageData(0, 0, W, H).data, step = Math.max(1, Math.round(k * m * .5)), foot = Math.floor(Math.min(H - 1, Math.round(oy * k2))), top = [], out = []; for (let x = 0; x < W; x += step) { let y = 0; while (y < foot && d[(y * W + x) * 4 + 3] < 200) y++; let full = 0; for (let e = y; e < foot; e += 4) if (d[(e * W + x) * 4 + 3] > 200) full++; const solid = full * 4 > (foot - y) * .8; top.push(solid ? (foot - y) / k2 / m : 0); }
  const raw = top.slice(), n = Math.max(2, Math.round(2.6 * k * m / step)), low = top.map((_, i) => { let v = 1e9; for (let e = i; e < i + n; e++) v = Math.min(v, top[Math.min(e, top.length - 1)]); return v; }); for (let i = 0; i < top.length; i++) { let v = 0; for (let e = Math.max(0, i - n + 1); e <= i; e++) v = Math.max(v, low[e]); top[i] = v; }      // the trunk of a palm or a pole is no house: only what is broad counts
  const thin = []; for (let i = 0; i < raw.length; i++) if (raw[i] > 3.5 && top[i] < 2) { let e = i; while (e + 1 < raw.length && raw[e + 1] > 3.5 && top[e + 1] < 2) e++; thin.push([(((i + e + 1) / 2) * step / k - ox) / m, Math.max(...raw.slice(i, e + 1))]); i = e; }
  out.tops = { x0: -ox / m, step: step / k / m, h: top.slice(), thin };      // the outline of the roofs, for the shadow it throws
  // the colour most of the wall has, in the first five metres of the house: not that of a shutter or a window which happens to be at the corner
  const most = (x, s, h0, h1) => { if (h1 <= h0) return null; const n = new Map(), dx = Math.max(1, k * m * .22 | 0), dy = Math.max(1, k2 * m * .16 | 0); let best = null; for (let y = Math.max(0, foot - Math.round(h1 * k2 * m)); y < foot - h0 * k2 * m; y += dy) for (let e = 0; e < 5 * k * m; e += dx) { const X = x + s * e; if (X < 0 || X >= W) break; const q = (y * W + X) * 4; if (d[q + 3] < 200 || d[q + 2] > d[q] - 8 && d[q] + d[q + 1] + d[q + 2] < 290) continue; /* glass */ const id = d[q] >> 4 << 8 | d[q + 1] >> 4 << 4 | d[q + 2] >> 4; let v = n.get(id); if (!v) n.set(id, v = [0, 0, 0, 0]); v[0] += d[q]; v[1] += d[q + 1]; v[2] += d[q + 2]; v[3]++; if (!best || v[3] > best[3]) best = v; } return best && [best[0] / best[3], best[1] / best[3], best[2] / best[3]]; };
  for (let i = 1; i < top.length; i++) for (const s of [1, -1]) { const a = s > 0 ? top[i - 1] : top[i], b = s > 0 ? top[i] : top[i - 1]; if (b - a < 1.6 || b < 2.5) continue; const x = Math.min(W - 1, Math.max(0, (s > 0 ? i + 1 : i - 2) * step)); const up = most(x, s, 3.4, b * .85), leaf = q => q && q[1] > q[0] * 1.12 && q[1] > q[2] * 1.3 && q[0] + q[1] + q[2] < 330; if (leaf(up)) continue; /* a tree is no house */ const l0 = most(x, s, .7, 2.5), sum = q => q[0] + q[1] + q[2], low = !up || l0 && sum(l0) > sum(up) + 20 && Math.max(...l0) - Math.min(...l0) < 90 ? l0 : up; if (low) out.push([(i * step / k - ox) / m, b, up || low, s, low]); } return out;
}
export { hash };
// The dice for one row of trees, and what small things stand between two places: asked of the side view itself
Stamps.prototype.grower = function (n, s) { const Z = [30000, 15000, 7500, 3600, 1800, 900, 480, 260, 150, 95, 68, 53], id = n + ' ' + Math.round(s / 100); if (this.gid !== Math.round(s / 100)) { this.gid = Math.round(s / 100); this.gs = {}; this.with(this.look, 600, 300, { s, scale: 3, grow: 1 }, K => { this.land = K.land; for (let i = 6; i < 12; i++) this.gs[i] = K.trees(i, Z[i]); return 1; }); } void id; return this.gs[n]; };
Stamps.prototype.smalls = function (a, b) { const out = []; this.tools((a + b) / 2, K => { for (const q of K.small) if (q.s >= a && q.s < b) out.push(q); return 1; }, 1100, 4); return out; };
