// How people and animals find their way at a filling station or a rest place without walking through each other or through what stands there (rule 333).
// Everybody has a footprint on the ground: half a width along the road, half a depth away from it, in metres. Whoever walks looks a step ahead: somebody comes towards him, so both keep to their right;
// somebody stands there, so he goes round him; nothing leads past, so he waits. Whoever wants to stand where somebody stands already stands beside him. No drawing; runs in node too (core/check/footprints.mjs).
//   life.solids()          what stands there for good: pumps, posts, tables, lamps, bins, the little house, trunks: [{ x, z, w, d, name }]
//   ahead(life, a, X, Z, step) -> [dx, dz] | null    the way to put the next step towards X, Z; null: wait
//   beside(life, a, x, z)  -> [x, z]    the place itself, or the nearest free one
import { BEASTS } from './roadbeasts.js'; import { hash } from './road.js';
import { TABLES, SEAT, TZ, WC, LAMPS, BIN, BOARD, SCOPE } from './restplace.js';
const { abs, min, max, hypot, sin, cos, PI } = Math;
// things one has to go round; those on wheels or in the hand of somebody do not hinder their own people
const THING = { table: [.95, .3], foldtable: [.5, .3], bench: [.85, .2], cart: [1, .45], crate: [.38, .25], cooler: [.28, .2], grill: [.32, .25], tent: [1.15, .55], bin: [.27, .25], bike: [.8, .15], pram: [.45, .25], handcart: [.3, .25], trolley: [.5, .25], wheelchair: [.4, .3], mower: [.4, .3], tripod: [.25, .25], sign: [.3, .15], tyre: [.33, .15], lounger: [.8, .3], parasol: [.08, .08], chair: [.25, .25], stool: [.2, .2], guitarcase: [.5, .15], case: [.24, .15], box: [.24, .2], courier: [.48, .3], covered: [.72, .4], ladder: [.4, .15], dirt: [.12, .1] };
const WHEELS = new Set(['pram', 'handcart', 'trolley', 'wheelchair', 'mower', 'bike', 'courier', 'case', 'box', 'cart']);
export function foot(a) {
  if (a.thing) return THING[a.thing] || null; const k = a.k || 1; if (a.animal) { const B = BEASTS[a.animal], h = B ? (B.wide || max(.2, B.high * .62)) * k : .3; return [h, max(.1, h * .3)]; }
  return a.pose === 'lie' || a.rest === 'lie' || a.pose === 'ground' ? [.6 * k, .2] : [.22 * k, .16];
}
// ---- what stands there for good ----
export function solids(P, land) {
  const l = [], put = (name, x, z, w, d, o) => l.push({ name, x, z, w, d, ...o }); if (P.kind === 'rest') {
    const shade = land.id !== 'europe' && land.id !== 'alps'; for (const x of TABLES) { put('table', x, TZ, .6, .4); for (const q of [-1, 1]) { put('seat', x + q * 1.05, TZ, .45, .3); if (shade) { put('post', x + q * 1.75, TZ - .8, .06, .06); put('post', x + q * 1.6, TZ + .9, .06, .06); } } } for (const x of LAMPS) put('lamp', x, 24.55, .1, .1);
    put('bin', BIN + .15, 24.5, .5, .22); put('house', (WC.a + WC.b) / 2, WC.z + 1.6, (WC.b - WC.a) / 2 + .1, 1.55); put('tap', WC.b + .35, WC.z, .28, .22); put('board', BOARD, 25.4, 1, .1); put('scope', SCOPE, 27.4, .15, .15); if (land.id === 'europe' || land.id === 'alps' || land.id === 'florida') { put('swing', -22.1, 26.6, 1.9, .3); put('slide', -18.2, 26.6, 1.1, .3); }
    const r = n => hash(P.seed || 1, n); [-28.6, -17.4, 14.4, 18.6, 25.5, 33].forEach((x, q) => { if (r(50 + q) >= .16) put('tree', x + 1.6 * (r(80 + q) - .5), 27.2 - 1.2 * r(90 + q), .22, .2); });
  } else { for (let q = -2; q < 3; q++) put('pump', q * 6.6, 18.2, .47, .25); const S = land.station || {}; if (!S.bare) for (const x of S.posts || [-10, 0, 10]) put('post', x * .99 + (x === 0 ? 3.3 : 0), 18.2, .15, .15); for (const x of land.id === 'dream' ? [-11.8, -9, 9, 11.8] : land.id === 'europe' ? [] : [-11.7, 11.7]) put('post', x, 14.3, .3, .2); }
  return l;
}
// Round the little house of a rest place: along its front, where the paving is. pts: a way as [x, z] from x0, z0 on
const GAPS = [-10.9, -4.55, .2, 6.1], H = { a: WC.a - .45, b: WC.b + .95, z: 24.5 }; export function round(x0, z0, pts) {
  { const last = pts[pts.length - 1], T = (x, z) => z > 24.8 && z < 26 ? TABLES.find(t => abs(x - t) < 1.6) : undefined, t0 = T(x0, z0), t1 = T(last[0], last[1]), via = (t, x, z) => z > 25.42 ? [[t + (x < t ? -2.12 : 2.12), 24.2], [t + (x < t ? -2.12 : 2.12), z]] : [[x, 24.3]]; if ((t0 !== undefined || t1 !== undefined) && !(t0 === t1 && hypot(last[0] - x0, last[1] - z0) < .6)) { pts = pts.slice(); if (t1 !== undefined) pts.splice(-1, 0, ...via(t1, last[0], last[1])); if (t0 !== undefined) pts.unshift(...via(t0, x0, z0).reverse()); } }      // to a seat from before the table, behind it round its end
  { const l = []; let x = x0, z = z0; for (const [X, Z, ...o] of pts) { if (min(z, Z) < 24.8 && max(z, Z) > 25.8 && abs(X - x) > 1.2 && min(x, X) < 4.9 && max(x, X) > -10.1) { const g = GAPS.reduce((a, b) => abs(b - x) + abs(b - X) * .5 < abs(a - x) + abs(a - X) * .5 ? b : a); l.push([g, z], [g, Z]); } l.push([X, Z, ...o]); x = X; z = Z; } pts = l; }      // from the front to the back of the tables only where there is a gap between them
  const out = [], side = q => q < (H.a + H.b) / 2 ? H.a : H.b; let x = x0, z = z0; for (const p of pts) { const [X, Z] = p, lo = min(x, X), hi = max(x, X); if ((z > 24.75 || Z > 24.75) && hi > H.a + .1 && lo < H.b - .1) { const at = q => abs(X - x) < 1e-6 ? max(z, Z) : z + (Z - z) * min(1, max(0, (q - x) / (X - x))); if (max(at(H.a), at(H.b), x > H.a && x < H.b ? z : 0, X > H.a && X < H.b ? Z : 0) > 24.75) { const p = side(x), q = side(X); if (z > 24.75 && (p !== q || x > H.a && x < H.b)) out.push([p, H.z]); if (Z > 24.75 && (p !== q || z <= 24.75 && (x > H.a && x < H.b))) out.push([q, H.z]); } } out.push(p); x = X; z = Z; } return out;
}
// ---- everybody who has a footprint now; made once for each moment ----
export function bodies(L) { if (L.bodiesAt === L.t && L.bodies) return L.bodies; L.bodiesAt = L.t; const l = []; for (const a of L.all()) { if (a.gone || a.hidden || a.in || a.up > .3 || a.lock) continue; const f = foot(a); if (f) l.push({ a, w: f[0], d: f[1] }); } if (L.me && L.place?.kind === 'fuel') l.push({ a: { x: L.me.x - L.me.len * .3 + .55, z: 17.35, S: null }, w: .24, d: .18 }); return L.bodies = l; }      // the last one: our own driver with the nozzle
const AIR = .07, own = (a, b) => a.S === b.S;
// does he touch it with his feet at x, z? 1: just touching, less: inside. The shape is an ellipse, so that one slips past a corner
const deep = (x, z, b, X, Z, w, d) => { const u = (x - X) / w, v = (z - Z) / d; return u * u + v * v; };
export function touch(L, a, x, z, { still = false, solid = true, others = true } = {}) {      // the first one in the way there; still: only those who stand
  const [w, d] = foot(a) || [.2, .15]; if (solid) for (const s of L.solids()) if (abs(x - s.x) < s.w + w * .8 && abs(z - s.z) < s.d + d * .8) return s; if (!others) return null;
  for (const b of bodies(L)) if (b.a !== a && !(still && b.a.walk !== undefined) && b.a.owner !== a && a.owner !== b.a && !own(a, b.a) && deep(x, z, b, b.a.x, b.a.z, w + b.w + AIR, d + b.d + AIR) < 1) return b; return null;
}
// The place he wants, or the nearest one where nobody and nothing stands. Those of his own scene do not count: they know where they want to stand
export function beside(L, a, x, z, sit = false) {
  const [w, d] = foot(a) || [.2, .15];
  const hit = (X, Z) => { const h = touch(L, a, X, Z, { still: true }); return h ? sit && (h.name === 'seat' || h.name === 'table') ? null : h : deepIn(L, X, Z, w * .8, d * .5) ? { name: 'ours' } : null; }, first = hit(x, z); if (!first) return [x, z]; if (first.name === 'seat' && !a.animal) return [x, z];
  const P = L.place, top = P.kind === 'rest' ? 27.8 : 24.2, away = Math.sign(a.x - x) || 1; if (first.name === 'house') return beside(L, a, x, 24.45, sit); for (const r of [.3, .5, .7, .95, 1.2, 1.5, 1.9, 2.4]) for (const [u, v] of [[away, 0], [-away, 0], [away * .7, -.45], [-away * .7, -.45], [away * .7, .4], [-away * .7, .4], [0, -.6], [0, .5]]) { const X = x + u * r, Z = z + v * r; if (Z > max(top, z) || Z < 9.7) continue; if (!hit(X, Z) && !L.block(X, Z, X, Z + 9) && !L.inside(X, Z) && !ours(L, X, Z)) return [X, Z]; } return [x, z];
}
export const deepIn = (L, x, z, w, d) => L.me && L.place.kind !== 'rest' && abs(x - L.me.x) < L.me.len / 2 + w && abs(z - L.me.z) < .8 + d;
const ours = (L, x, z) => L.me && abs(x - L.me.x) < L.me.len / 2 + .22 && abs(z - L.me.z) < 1.08;
// the angles one tries: straight on, a little to the right, to the left, more to the right, ...
const TRY = [0, .3, -.3, .6, -.6, .95, -.95, 1.3, -1.3, 1.65, -1.65], FAR = [.18, .42, .75, 1.1];
export function ahead(L, a, X, Z, step, { thin = 1, door = false, ghost = false } = {}) {
  const dx = X - a.x, dz = Z - a.z, D = hypot(dx, dz) || 1e-6, ux = dx / D, uz = dz / D, [w, d] = foot(a) || [.2, .15], near = [], rest = L.place?.kind === 'rest';
  if (!ghost) for (const b of bodies(L)) { const o = b.a; if (o === a || o.owner && o.owner === a.owner && !a.busy) continue; const mine = own(a, o); if (mine && o.thing && WHEELS.has(o.thing) || o.x - a.x > 3 || a.x - o.x > 3 || abs(o.z - a.z) > 2.2) continue; let W = (w + b.w + (mine ? .02 : AIR)) * thin, G = (d + b.d + (mine ? .03 : AIR)) * thin; if (mine && !o.thing) { W *= .86; G *= .86; }
    const goal = deep(X, Z, b, o.x, o.z, W, G); if (goal < 1.05) { const k = Math.sqrt(goal / 1.08); if (k < .25) continue; W *= k; G *= k; } const now = deep(a.x, a.z, b, o.x, o.z, W, G); const v = o.walk === undefined || o.thing ? null : o.v_; near.push([o.x, o.z, W, G, now, v]); }
  for (const s of L.solids()) { if (abs(s.x - a.x) > 3 + s.w || abs(s.z - a.z) > 2.5 + s.d) continue; const W = s.w + w * .85 * thin, G = s.d + d * .85 * thin; if (s.name === 'house' || door) { if (door) continue; } if (abs(X - s.x) < W && abs(Z - s.z) < G) { if (s.name !== 'house') continue; } near.push([s.x, s.z, W, G, 0, null, abs(a.x - s.x) < W && abs(a.z - s.z) < G ? 2 : 1]); }
  if (!near.length) { a.side = 0; return [ux, uz, 0]; } const clear = (px, pz, t) => { for (const n of near) { if (n[6]) { const ex = abs(px - n[0]) - n[2], ez = abs(pz - n[1]) - n[3]; if (ex < 0 && ez < 0) { if (n[6] === 2 && max(ex, ez) > max(abs(a.x - n[0]) - n[2], abs(a.z - n[1]) - n[3]) - 1e-6) continue; return false; } continue; } const ox = n[0] + (n[5] ? n[5][0] * min(t, .8) : 0), oz = n[1] + (n[5] ? n[5][1] * min(t, .8) : 0), q = deep(px, pz, null, ox, oz, n[2], n[3]); if (q < 1 && !(n[4] < 1 && q > n[4] - 1e-6)) return false; } return true; };
  const v = step.v || 1.2, lo = rest ? 9.6 : 9.7, hi = max(rest ? 28 : 24.32, a.z, Z), last = a.side || 0, order = last ? [0, ...TRY.filter(q => q * last > 0), ...TRY.filter(q => q * last < 0)] : TRY;      // whoever began to pass on one side stays on it
  const deepOurs = (x, z) => deepIn(L, x, z, w * .5, d * .6), R = !rest && !door && L.place?.room, wall = (x, z) => R && z > 24.42 && x > R.a + .05 && x < R.b - .05 && abs(x - L.place.door) > .9; for (const q of order) { const c = cos(q), s = -sin(q), vx = ux * c - uz * s, vz = ux * s + uz * c; let ok = true; for (const f of FAR) { const r = min(f, D); if (q && f > .8) break; const px = a.x + vx * r, pz = a.z + vz * r; if (wall(px, pz) && !wall(a.x, a.z) && !wall(X, Z)) { ok = false; break; } if (pz < lo && pz < a.z || pz > hi && pz > a.z || !clear(px, pz, r / v)) { ok = false; break; } if (!q && deepOurs(px, pz) && !deepOurs(a.x, a.z) && !deepOurs(X, Z)) { ok = false; break; } if (q && (L.block(px, pz, a.x, a.z) || L.inside(px, pz) || ours(L, px, pz) && !ours(L, a.x, a.z))) { ok = false; break; } if (r === D) break; } if (ok) { a.side = q ? Math.sign(q) : last && near.some(n => abs(n[0] - a.x) < 1.2 && abs(n[1] - a.z) < .9) ? last : 0; return [vx, vz, q]; } }
  return null;
}
