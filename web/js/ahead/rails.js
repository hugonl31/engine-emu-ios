// Railways in the view straight ahead. In the side view a train crosses the picture on its line far behind the road; here the same line runs beside the road, on a bank, and over a viaduct where the ground falls away.
// Rails (the maker's side) lays the line into the land, piece by piece; Trains (the page's side) puts the wagons on it, where trains.js says they are: the same train at the same moment as in the side view, and as one hears it.
import { bow } from './track.js'; import { hash, clamp, mix, ease } from '../noise.js'; import { isTrain, trainAt } from '../lands/trains.js'; import { farOf } from '../roadshape.js';
const STEEL = [122, 104, 92], STONE = [128, 122, 112], CEMENT = [178, 176, 168], MASONRY = [158, 150, 136], POLE = [128, 134, 136], DARK = [54, 52, 52], WHITE = [240, 242, 242];
// half: so far the line goes to either side of the sight; steep: the steepest it climbs; up: height over the ground; wide: half the width on top; wire: masts and a wire; wall: made of what, where it stands on legs
const LINES = { train: { half: 3000, steep: .022, up: 1.3, wide: 4.6, wire: true, wall: MASONRY }, redtrain: { half: 2200, steep: .05, up: 1.2, wide: 2.3, wire: true, wall: MASONRY }, freight: { half: 2400, steep: .016, up: 1.4, wide: 3, wall: DARK }, express: { half: 2500, steep: .02, up: 1.2, wide: 2.5, wall: CEMENT }, shinkansen: { half: 1500, steep: .015, up: 9.5, wide: 5.6, wire: true, legs: true, wall: CEMENT }, localtrain: { half: 900, steep: .03, up: 1.3, wide: 2.6, wall: CEMENT } };
const GAP = 20, REACH = 3100, PACE = 10;
export class Rails {
  constructor(scene) { this.c = scene; this.m = new Map(); }
  // the lines that pass a stretch of road
  near(a, b) { const out = []; for (const i of this.c.w.list(a - REACH, b + REACH, 'sight')) { if (!isTrain(i)) continue; const g = this.c.land2.stage(i, 4.6); if (!isTrain(g) || a > g.s + LINES[g.what].half + 80 || b < g.s - LINES[g.what].half - 80) continue; out.push(this.line(g)); } return out; }
  // how high the line lies: it may only climb a little, so it strides over what is hollow, high enough to be seen from the road (S); in the mountains it climbs like a mountain railway, for a viaduct is never higher than a tower
  line(g) {
    let l = this.m.get(g.s); if (l) return l; const F = LINES[g.what], c = this.c, z = this.closer(g, F), lat = 30 - z, n = Math.ceil((F.half + 100) / GAP), G = [], top = [], S = []; for (let e = -n; e <= n; e++) { const X = g.s + e * GAP; G.push(this.ground(X, lat)); if (S.length && e & 1) S.push(S[S.length - 1]); else { const eye = c.w.height(X) + 2; let t = -9; for (const u of [.2, .4, .6, .8]) t = Math.max(t, (this.ground(X, lat * u) - eye) / u); S.push(eye + t + 1); } } const N = G.length, d = F.steep * GAP, about = i => { let a = 0, n = 0; for (let e = -8; e <= 8; e++) if (G[i + e] !== undefined) { a += G[i + e]; n++; } return a / n; }, most = F.legs ? 14 : 17; for (let i = 0; i < N; i++) top.push(Math.max(G[i], Math.min(S[i] - F.up, about(i) + most))); for (let i = 1; i < N; i++) top[i] = Math.max(top[i], top[i - 1] - d); for (let i = N - 2; i >= 0; i--) top[i] = Math.max(top[i], top[i + 1] - d); 
    let H = G.map((q, i) => Math.min(top[i], Math.max(q, about(i) + most))); for (let r = 0; r < 6; r++) for (let i = 1; i < N - 1; i++) H[i] = (H[i - 1] + 2 * H[i] + H[i + 1]) / 4; H = H.map((q, i) => Math.max(q, G[i]) + F.up); l = { ...F, what: g.what, s: g.s, z, seed: g.seed, lat, n, H, G }; if (this.m.size > 40) this.m.clear(); this.m.set(g.s, l); return l;
  }
  // ahead of us a train half a kilometre away would be two dots high: the line comes nearer where neither a town nor a lake nor another sight is in its way
  closer(g, F) {
    if (g.z < 200 || F.legs) return g.z; const c = this.c, w = c.w, a = g.s - F.half, b = g.s + F.half; if (w.list(a - 900, b, 'town').some(t => t.end > a)) return g.z; const S = w.list(a - 100, b + 100, 'sight').filter(i => i.s !== g.s).map(i => c.land2.stage(i, 4.6)), wet = z => { for (let X = a; X <= b; X += 150) { const p = { s: X, ...c.t.inside(X, {}) }, h = c.left(X, z); void p; if (c.water(X, z, h) !== null) return true; } return false; };
    for (const z of [120, 145, 170, 200, 235, 270, 310]) if (z < g.z - 20 && !S.some(i => i.what === 'lake' ? z > i.z - 120 : Math.abs(i.z - z) < 42) && !wet(z)) return z; return g.z;
  }
  ground(X, lat) { const c = this.c, p = { s: X, H: c.w.height(X), eL: farOf(c.w.across(X)) - 30, ...c.t.inside(X, {}) }, h = c.sheet(p, -1, -lat, X), w = c.water(X, c.zOf(p, lat), h); return w === null ? h : Math.max(h, w); }
  at(l, X, what = 'H') { const u = clamp((X - l.s) / GAP + l.n, 0, l.H.length - 1.001), i = Math.floor(u); return mix(l[what][i], l[what][i + 1], u - i); }
  // the line in one piece of land. P: the cross-sections of the road, at(p, o, h): a point beside it
  build(L, P, at, step, fine, out) {
    const lines = this.near(P[0].s, P[P.length - 1].s); if (!lines.length) return; const c = this.c;
    for (const l of lines) {
      const w = l.wide, o = l.lat, frost = q => c.frost(q), end = X => l.half - Math.abs(X - l.s), sh = (q, k) => q.map(v => v * k);
      for (let i = 0; i < P.length - 1; i++) {
        const a = P[i], b = P[i + 1], ea = end(a.s), eb = end(b.s); if (Math.max(ea, eb) < -78) continue; const A = this.at(l, a.s), B = this.at(l, b.s), ga = this.at(l, a.s, 'G'), gb = this.at(l, b.s, 'G'), da = A - ga, db = B - gb, W = q => [q.s % 4000, o], quad = (o0, h0, k0, o1, h1, k1, col, k = 3) => L.quad(at(a, o0, h0), at(b, o1, h1), at(b, k1[0], k1[1]), at(a, k0[0], k0[1]), col, k, W(a), W(b), W(b), W(a));
        if (Math.min(ea, eb) > -8) {
          if (l.legs || Math.max(da, db) > 6.5) {      // on legs
            const t = 1.7; quad(o + w, A - t, [o + w, A], o + w, B - t, [o + w, B], l.wall); quad(o + w, A, [o + w, A + (l.legs ? 1 : .5)], o + w, B, [o + w, B + (l.legs ? 1 : .5)], sh(l.wall, 1.08)); quad(o - w, A - t, [o + w, A - t], o - w, B - t, [o + w, B - t], sh(l.wall, .48)); quad(o + w, A, [o - w, A], o + w, B, [o - w, B], frost(STONE), 0); quad(o - w, A, [o - w, A + (l.legs ? 1 : .5)], o - w, B, [o - w, B + (l.legs ? 1 : .5)], sh(l.wall, .8));
            if (Math.round(a.s) % 40 === 0 && a.s > l.s - l.half) { const h = 1.5 + (l.legs ? 0 : .5), f = Math.min(ga, A) - 2, g = at(a, 0, 0), dx = -at(a, 0, 0)[0] + at(b, 0, 0)[0], dz = -g[2] + at(b, 0, 0)[2], n = Math.hypot(dx, dz) || 1, D = q => [q[0] + dx / n * 2.6, q[1], q[2] + dz / n * 2.6]; for (const m of l.legs ? [-w + 1.6, w - 1.6] : [0]) { const r = l.legs ? h * .62 : w * .86, x0 = o + m - r, x1 = o + m + r; L.quad(at(a, x0, f), at(a, x1, f), at(a, x1, A - t), at(a, x0, A - t), sh(l.wall, .72), 3); L.quad(at(a, x1, f), D(at(a, x1, f)), D(at(a, x1, A - t)), at(a, x1, A - t), sh(l.wall, .92), 3); } }
          } else if (Math.max(da, db) > -.6) {      // on a bank of earth and stones
            const wa = w + Math.max(.3, da + .8) * 1.5, wb = w + Math.max(.3, db + .8) * 1.5, C = frost(mix3(c.colours(a.s, l.z, ga, -1).c, [104, 100, 78], .3)); quad(o + wa, ga - .8, [o + w, A], o + wb, gb - .8, [o + w, B], sh(C, .94), 0); quad(o + w, A, [o - w, A], o + w, B, [o - w, B], frost(STONE), 0); quad(o - w, A, [o - wa, ga - .8], o - w, B, [o - wb, gb - .8], sh(C, .84), 0);
          }
          if (fine && Math.max(da, db) > -.6) for (const m of w > 4 ? [-w * .46, w * .46] : [0]) for (const e of [-.72, .72]) { const x = o + m + e; quad(x + .07, A + .16, [x - .07, A + .16], x + .07, B + .16, [x - .07, B + .16], STEEL); quad(x + .07, A, [x + .07, A + .16], x + .07, B, [x + .07, B + .16], sh(STEEL, .7)); }
          if (l.wire && fine && Math.max(da, db) > -.6) { const x = o - w + .5, y = l.legs ? 7.6 : 6.6; if (Math.round(a.s) % 50 === 0) { c.post(L, { ...a, H: A }, at, x, .24, y, .2, POLE); c.post(L, { ...a, H: A }, at, x + w * .62, w * 1.24, .12, .1, POLE, y - .5); } }
        }
        // where the line ends for us it goes into a hill with trees on it
        if (Math.min(Math.abs(ea), Math.abs(eb)) < 76) { const rise = e => Math.sqrt(Math.max(0, 1 - (e / 74) ** 2)), ra = rise(ea), rb = rise(eb); if (ra + rb > 0) { const high = (l.legs ? 24 : 13), R = w + 24, C = c.leafy(a.s), arc = (r, g, j) => { const t = Math.PI * j / 6; return [o + R * r * Math.cos(t), g - 2 + (high + 2) * r * Math.sin(t)]; }; for (let j = 0; j < 6; j++) { const [x0, y0] = arc(ra, ga, j), [x1, y1] = arc(ra, ga, j + 1), [u0, v0] = arc(rb, gb, j), [u1, v1] = arc(rb, gb, j + 1); L.quad(at(a, x0, y0), at(b, u0, v0), at(b, u1, v1), at(a, x1, y1), frost(sh(C, .8 + .1 * j)), 4, [a.s % 4000, y0 * 3], [b.s % 4000, v0 * 3], [b.s % 4000, v1 * 3], [a.s % 4000, y1 * 3]); } } }
      }
      if (fine) { const h = []; for (let X = P[0].s; X <= P[P.length - 1].s + .1; X += PACE) h.push(this.at(l, X)); out.items.push({ kind: 'rail', X: P[0].s, done: true, none: true, live: { rail: true, s: l.s, z: l.z, seed: l.seed, what: l.what, lat: l.lat, half: l.half, wide: l.wide, h } }); }
    }
  }
  // is a place on the line, so that nothing may grow there?  k: 0 on it .. 1 well away
  clear(lines, X, z) { let k = 1; for (const l of lines) if (Math.abs(X - l.s) < l.half - 20) k = Math.min(k, ease(Math.abs(z - l.z), l.wide + 5, l.wide + 7)); return k; }
  bare(lines, X, z) { for (const l of lines) if (Math.abs(X - l.s) < l.half - 60 && z < l.z * 1.75 + 10) return 0; return 1; }
}
const mix3 = (a, b, t) => a.map((v, i) => mix(v, b[i], t));
// ---- the trains ----
const BOX = [[156, 64, 50], [58, 92, 128], [84, 120, 92], [188, 148, 76], [176, 178, 176], [126, 78, 60], [70, 74, 82]], LOCAL = [[208, 84, 56], [70, 130, 170], [226, 206, 170], [92, 140, 84]], GLASS = [52, 62, 72];
export class Trains {
  constructor(Heap) { this.L = new Heap(9000); }
  // A: the view; returns the number of points painted. Called while the land is being painted: the wagons are made of the same stuff
  draw(A, K, s, time) {
    const M = new Map(); for (const q of A.mir.near.values()) for (const i of q.items) if (i?.live?.rail) { let e = M.get(i.live.s); if (!e) M.set(i.live.s, e = { l: i.live, h: new Map() }); e.h.set(q.k, i.live.h); } if (!M.size) return 0;
    const L = this.L, T = A.track, E = A.eye; L.n = 0; this.eye = [...E]; this.lamps = []; this.dark = ease(K.L.dark, .15, .7);
    for (const { l, h } of M.values()) {
      const t = trainAt(l, time); if (!t) continue; const r = (n, i = 0) => hash(l.seed, n, i), len = t.pitch - .8, o = l.lat + (l.wide > 4 ? t.dir * l.wide * .46 : 0), end = l.half - 6, place = X => { const k = Math.floor(X / 100), H = h.get(k); if (!H || Math.abs(X - l.s) > end) return null; const u = (X - k * 100) / PACE, i = Math.min(H.length - 2, Math.floor(u)), p = T.at(X, {}), b = bow({ ...p, ...T.inside(X, {}) }, o); return [p.x + Math.cos(p.a) * b - E[0], mix(H[i], H[i + 1], u - i) + .16 - E[1], p.z + Math.sin(p.a) * b - E[2]]; };
      for (let j = 0; j < t.n; j++) { const X = t.x - t.dir * (j + .5) * t.pitch; if (X < s - 160 || X > s + 2500 || Math.abs(X - l.s) > end) continue; const f = place(X + t.dir * len / 2), b = place(X - t.dir * len / 2); if (!f || !b) continue; this.wagon(l.what, j, t.n, f, b, r, X - s, l.seed); }
    }
    return L.n;
  }
  // one wagon from its back end b to its front end f (both on the rails). u: along it, metres from the middle; v: across; y: up
  wagon(what, j, n, f, b, r, far, seed) {
    const L = this.L, d = [f[0] - b[0], f[1] - b[1], f[2] - b[2]], len = Math.hypot(d[0], d[2]) || 1, U = d.map(v => v / len), V = [-U[2], 0, U[0]], m = [0, 1, 2].map(i => (f[i] + b[i]) / 2), h = len / 2, pt = (u, y, v) => [m[0] + U[0] * u + V[0] * v, m[1] + U[1] * u + y, m[2] + U[2] * u + V[2] * v], near = m[0] * V[0] + m[2] * V[2] < 0 ? 1 : -1, back = m[0] * U[0] + m[2] * U[2] > 0 ? -1 : 1, sh = (c, k) => c.map(v => Math.min(255, v * k)), dim = this.dark;
    // side: the one we see; e: a little in front of it, for windows and bands. box: with the end that looks at us
    const side = (u0, u1, y0, y1, w, c, k = 3, e = 0) => L.quad(pt(u0, y0, near * (w + e)), pt(u1, y0, near * (w + e)), pt(u1, y1, near * (w + e)), pt(u0, y1, near * (w + e)), c, k), box = (u0, u1, y0, y1, w, c, roof = sh(c, 1.12)) => { side(u0, u1, y0, y1, w, c); const u = back > 0 ? u1 : u0; L.quad(pt(u, y0, -w), pt(u, y0, w), pt(u, y1, w), pt(u, y1, -w), sh(c, .8), 3); L.quad(pt(u0, y1, -w), pt(u1, y1, -w), pt(u1, y1, w), pt(u0, y1, w), roof, 3); };
    const wheels = () => { for (const u of [-h * .64, h * .64]) side(u - 1.5, u + 1.5, 0, 1, 1.05, DARK); side(-h * .9, h * .9, .55, 1, 1.2, sh(DARK, .8)); }, glass = dim > .3 ? mix3(GLASS, [255, 226, 170], dim) : GLASS, gk = dim > .3 ? 2 : 3, panes = (a, z, y0, y1, w, every, wide) => { if (Math.abs(far) > 700) { side(a, z, y0, y1, w, mix3(glass, [120, 116, 108], .25), gk, .02); return; } for (let u = a; u + wide <= z + .01; u += every) side(u, u + wide, y0, y1, w, glass, gk, .02); };
    const lamp = (u, y) => { if (dim > .05) this.lamps.push([pt(u, y, 0), u > 0 ? [1, .94, .80] : [1, .16, .10], u > 0 ? .9 : .5]); };
    // a nose that slopes down: at the front (g 1) or at the back (g -1), N metres of it, down to the height y0
    const nose = (g, N, y0, y1, w, c) => { const a = g * (h - N), z = g * h, q = g * (h - N * .42), y2 = y1 - (y1 - y0) * .34; for (const [u0, u1, a1, b1] of [[a, q, y1, y2], [q, z, y2, y0 + .5]]) { const lo = 1; L.quad(pt(u0, lo, near * w), pt(u1, lo, near * w), pt(u1, b1, near * w * .96), pt(u0, a1, near * w), c, 3); L.quad(pt(u0, a1, -w), pt(u0, a1, w), pt(u1, b1, w * .96), pt(u1, b1, -w * .96), sh(c, 1.04), 3); } if (back === g) L.quad(pt(z, 1, -w), pt(z, 1, w), pt(z, y0 + .5, w * .96), pt(z, y0 + .5, -w * .96), sh(c, .82), 3); };
    const first = j === 0, last = j === n - 1; wheels();
    if (what === 'shinkansen') { const w = 1.68, N = 13; if (first || last) { const g = first ? 1 : -1; nose(g, N, 1.1, 4.5, w, WHITE); box(g > 0 ? -h : -h + N, g > 0 ? h - N : h, .9, 4.5, w, WHITE); side(g > 0 ? -h : -h + N * .3, g > 0 ? h - N * .3 : h, 1.5, 2, w, [32, 72, 160], 3, .02); panes(g > 0 ? -h + 2 : -h + N + 1, g > 0 ? h - N - 1 : h - 2, 2.6, 3.4, w, 1.4, .8); L.quad(pt(g * (h - N * .5), 3.5, -1), pt(g * (h - N * .5), 3.5, 1), pt(g * (h - N * .72), 4.15, 1), pt(g * (h - N * .72), 4.15, -1), GLASS, 3); lamp(g * h, 1.7); } else { box(-h, h, .9, 4.5, w, WHITE); side(-h, h, 1.5, 2, w, [32, 72, 160], 3, .02); panes(-h + 2, h - 2, 2.6, 3.4, w, 1.4, .8); } return; }
    if (what === 'freight') {
      const engines = 2 + (r(5) * 3 | 0), kind = r(6) < .6 ? 'boxes' : r(6) < .8 ? 'tank' : 'hopper', w = 1.5; if (j < engines) { const c = [196, 104, 48]; box(-h, h - .3, 1, 1.9, w, [48, 46, 48]); box(-h + .6, h - 4.8, 1.9, 4.3, 1.15, c); box(h - 4.6, h - 2, 1.9, 4.8, w, c); box(h - 2, h - .5, 1.9, 3, 1, c); side(h - 4, h - 2.6, 3.4, 4.3, w, GLASS, 3, .02); if (first) lamp(h, 3.2); return; }
      if (kind === 'boxes' || j % 9 < 3) { box(-h, h, .9, 1.25, 1.3, DARK); const a = r(10 + j); box(-h + .7, h - .7, 1.25, 3.95, 1.3, BOX[r(20 + j) * 7 | 0]); if (a >= .16) { const q = a < .4 ? 2.6 : 0; box(-h + .7 + q, h - .7 - q, 3.98, 6.7, 1.3, BOX[r(60 + j) * 7 | 0]); } }
      else if (kind === 'tank') { const c = BOX[j % 5 ? 6 : 4]; box(-h, h, .9, 1.2, 1.2, DARK); for (let e = 0; e < 5; e++) { const p = q => [1.5 * Math.cos(q * Math.PI / 5 - .5), 2.8 + 1.5 * Math.sin(q * Math.PI / 5 - .5)], [v0, y0] = p(e), [v1, y1] = p(e + 1); L.quad(pt(-h + 1, y0, near * v0), pt(h - 1, y0, near * v0), pt(h - 1, y1, near * v1), pt(-h + 1, y1, near * v1), sh(c, .78 + .1 * e), 3); } const u = back * (h - 1); for (let e = 0; e < 8; e++) { const q = e * Math.PI / 4, q1 = q + Math.PI / 4; L.quad(pt(u, 2.8, 0), pt(u, 2.8 + 1.5 * Math.sin(q), 1.5 * Math.cos(q)), pt(u, 2.8 + 1.5 * Math.sin(q1), 1.5 * Math.cos(q1)), pt(u, 2.8, 0), sh(c, .75), 3); } box(-1, 1, 4.2, 4.8, .6, DARK); }
      else { const c = BOX[j % 4 ? 4 : 5]; box(-h + .4, h - .4, 2, 4.6, w, c, [58, 54, 52]); side(-h + 3, h - 3, 1, 2, 1.1, sh(c, .7)); } return;
    }
    if (what === 'express') { const w = 1.45; if (first) { const c = [176, 62, 50]; box(-h, h - 3, 1, 4.1, w, c, [92, 60, 54]); nose(1, 3, 2.2, 4.1, w, c); side(-h, h - .4, 1.6, 2.1, w, [222, 186, 84], 3, .02); side(h - 3.6, h - 2.2, 2.9, 3.7, w, GLASS, 3, .03); lamp(h, 2.2); return; } box(-h, h, 1, 3.9, w, [54, 86, 140], [74, 76, 78]); side(-h, h, 2.05, 3.15, w, [206, 204, 192], 3, .015); side(-h, h, 1.25, 1.5, w, [176, 62, 50], 3, .015); panes(-h + 1.4, h - 1.2, 2.2, 3, w, 2.24, 1.35); if (last) lamp(-h, 1.6); return; }
    if (what === 'localtrain') { const w = 1.42, c = LOCAL[((seed % 4) + 4) % 4 | 0]; box(-h, h, .9, 3.8, w, c, [150, 154, 156]); side(-h, h, 1.95, 3.15, w, [240, 232, 208], 3, .015); panes(-h + 1.6, h - 1.4, 2.1, 3, w, 2, 1.5); const u = back * h; L.quad(pt(u + back * .03, 2.2, -1), pt(u + back * .03, 2.2, 1), pt(u + back * .03, 3.1, 1), pt(u + back * .03, 3.1, -1), glass, gk); if (first) lamp(h, 1.7); if (last) lamp(-h, 1.7); return; }
    const red = what === 'redtrain', w = red ? 1.32 : 1.48, c = red ? [190, 44, 38] : [176, 62, 52]; if (first && !red) { nose(1, 7, 1.4, 4.1, w, c); box(-h, h - 7, 1, 4.1, w, c, [120, 116, 114]); L.quad(pt(h - 3.4, 3.05, -1.1), pt(h - 3.4, 3.05, 1.1), pt(h - 5, 3.75, 1.1), pt(h - 5, 3.75, -1.1), GLASS, 3); } else box(-h, h, 1, red ? 3.7 : 4.1, w, c, [122, 118, 116]);
    side(-h, first && !red ? h - 3 : h, 1.05, 1.45, w, sh(c, .72), 3, .015); panes(-h + 1.2, first ? h - (red ? 5 : 8) : h - 1, 2.2, 3.15, w, red ? 2.1 : 2.4, red ? 1.5 : 1.8); if (first) lamp(h, 1.8); if (last) lamp(-h, 1.8);
  }
}
