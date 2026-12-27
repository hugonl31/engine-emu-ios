// Avalanche galleries in the view straight ahead (the Alps): on the left the slope they are there for, on the right pillars, open to the valley. Measures as in the side view (lands/alpsview.js gallery()).
//   roofed(w, s): the gallery over this place, or undefined      bank(w, X, z, h): how high the slope lies there, h as the land lies by itself      build(scene, L, P, at, out, fine): wall, roof, pillars, lamps of one piece of land
import { clamp, mix, ease, noise } from '../noise.js'; import { farOf } from '../roadshape.js';
const CELL = 500, REACH = 110, ROOF = 5.3, TOP = 8.7, BAY = 7, CON = [146, 144, 138], dim = (c, k) => c.map(v => v * k), M = new WeakMap(), NONE = [];
const near = (w, X) => { if (w.land.id !== 'alps' || w.meet) return NONE; let m = M.get(w); if (!m) M.set(w, m = new Map()); const k = Math.floor(X / CELL); let l = m.get(k); if (!l) { if (m.size > 400) m.clear(); m.set(k, l = w.list(k * CELL - REACH - 2, (k + 1) * CELL + REACH + 2, 'gallery')); } return l; };
export const roofed = (w, s) => near(w, s).find(g => s > g.s && s < g.end);
export function bank(w, X, z, h) {
  for (const g of near(w, X)) { if (X < g.s - REACH || X > g.end + REACH) continue; const d = z - farOf(w.across(X)); if (d <= .6 || d > 170) continue; const inn = X >= g.s && X <= g.end, H = w.height(X), n = 1.6 * noise(w.seed, 850, X / 60) + .7 * noise(w.seed, 851, X / 13), up = 17 * (1 - Math.exp(-d / 24)) + n * ease(d, 3, 14); let y;
    if (inn) y = H + TOP - .1 + up; else { const k = X < g.s ? ease(X, g.s - REACH, g.s) : 1 - ease(X, g.end, g.end + REACH); y = H + k * (TOP * ease(d, 0, 6 + 10 * (1 - k)) + up); if (k < .02) continue; }
    h = Math.max(h, mix(y, Math.min(y, h), ease(d, 55, 160))); }
  return h;
}
export function build(sc, L, out, step, fine) {
  const w = sc.w, S0 = out.s, S1 = S0 + out.len; for (const g of out.list) { if (g.kind !== 'gallery' || g.end <= S0 || g.s >= S1) continue; const a = Math.max(g.s, S0), b = Math.min(g.end, S1), l = [a]; for (let s = S0 + step; s < b; s += step) if (s > a + .5) l.push(s); l.push(b);
    const C = new Map(), F = s => { let p = C.get(s); if (!p) C.set(s, p = sc.col(s, out)); return p; }, at = (p, o, h) => [p.x + p.c * o, p.H + h - out.y, p.z + p.n * o], lo = p => -p.eL - .5, ro = p => p.eR0 + 1.15, frost = c => sc.frost(c, .9), roof = sc.white > .2 ? frost(dim(CON, .9)) : [108, 114, 82], shade = dim(CON, .42);
    for (let i = 0; i + 1 < l.length; i++) { const p = F(l[i]), q = F(l[i + 1]), strip = (o0, h0, o1, h1, c, k = 3) => L.quad(at(p, o0(p), h0), at(q, o0(q), h0), at(q, o1(q), h1), at(p, o1(p), h1), c, k);
      strip(lo, -.4, lo, ROOF, shade); strip(lo, ROOF, ro, ROOF, dim(CON, .32)); strip(ro, ROOF, ro, ROOF + 1, dim(CON, .8)); strip(p => ro(p) + .4, ROOF, p => ro(p) + .4, ROOF + 1, CON); strip(ro, ROOF, p => ro(p) + .4, ROOF, dim(CON, .3)); strip(p => ro(p) + .4, ROOF + 1, p => lo(p) - 1.3, TOP + .3, roof, sc.white > .2 ? 3 : 0); strip(lo, 0, p => lo(p) + .45, .16, dim(CON, .5)); }
    // the two ends: the thickness of the roof, and a wing of concrete that holds the slope back
    for (const s of [g.s, g.end]) if (s >= S0 && s < S1) { const p = F(s), W = (o0, h0, o1, h1, h2, h3, c) => L.quad(at(p, o0, h0), at(p, o1, h1), at(p, o1, h2), at(p, o0, h3), c, 3), r = ro(p) + .4, k = lo(p); W(k - .5, ROOF, r, ROOF, ROOF + 1, TOP + .1, CON); W(k - .5, -1, k, -1, ROOF, ROOF, CON); W(k - 7, -1, k - .5, -1, TOP + .5, TOP + 3.6, dim(CON, .94)); W(r - .6, 0, r, 0, ROOF, ROOF, CON); }
    if (!fine) continue;
    for (let s = Math.ceil(a / BAY) * BAY; s < b; s += BAY) { const p = F(s); sc.post(L, p, (p, o, y) => at(p, o, y - p.H), ro(p) + .2, .44, ROOF, .55, CON); L.quad(at(p, lo(p) + .03, 0), at(F(Math.min(b, s + .5)), lo(p) + .03, 0), at(F(Math.min(b, s + .5)), lo(p) + .03, ROOF), at(p, lo(p) + .03, ROOF), dim(CON, .54), 3); const y = ROOF - .05; for (const [o, e] of [[lo(p), ro(p)]]) L.quad(at(p, o, y - .28), at(p, e, y - .28), at(p, e, y), at(p, o, y), dim(CON, .46), 3); }
    for (let s = Math.ceil(a / 14) * 14; s < b; s += 14) { const p = F(s), o = -p.eL + 1.4; L.quad(at(p, o - .3, ROOF - .3), at(p, o + .3, ROOF - .3), at(F(Math.min(b, s + 1.4)), o + .3, ROOF - .3), at(F(Math.min(b, s + 1.4)), o - .3, ROOF - .3), [255, 214, 150], 3); out.lamps.push({ p: at(p, o, ROOF - .4), r: 2.4, c: [1, .82, .56], a: .5, pool: at(p, o + 1.5, .05) }); } }
}
void clamp;
