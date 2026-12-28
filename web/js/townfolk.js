// The people on the pavements of a town: who walks where, just now. No drawing here but the two views of a walker that the side view never needs: from the front and from behind.
//   folkIn(world, a, b, time, q) -> [{ X, z, o, dir, walk, pose, n, i, side }]      X metres along the road, side -1 beyond the road (z metres from the lens as everywhere), 1 on our side (o metres to the right of our lane)
//   q: { hour, rain 0..1, temp, ours }      ours: those on our side of the road as well (the view straight ahead; from the side they would walk through the picture)
//   dressed(land, n) the clothes of one of KINDS kinds of people      strider(c, look, phase, back) one of them, feet at 0,0, a metre is 1, up is up
// Everybody walks his own stretch, to and fro; the same second always finds the same people at the same place, and nothing is kept.
import { hash, clamp, mix, ease } from './noise.js'; import { nearOf, farOf } from './roadshape.js';
export const KINDS = 16, FIELD = 60, TAU = Math.PI * 2;
// people on a field of pavement on one side at noon
const MANY = { city: 5, domcity: 5, oldtown: 4, town: 2.6, spa: 3, seaport: 3, village: 2, skivillage: 3.4, resort: 3.4, riviera: 4, strip: 5, glitter: 4.6, suburb: 1.3, metropolis: 6, bazaar: 4, phsartown: 3.4, deco: 4.6, beachcity: 4.4, downtown: 4.6, littlecuba: 4.2, oldspain: 3.4, bigcity: 4.8, medina: 4.4, stonetown: 3.4, markettown: 2.6, claytown: 2.6, neon: 7, towers: 6, viaduct: 5, oldquarter: 5, backstreet: 3.6, onsen: 3, posttown: 2.6, templetown: 3.6, bay: 1.6 };
const LATE = new Set(['strip', 'glitter', 'neon', 'deco', 'littlecuba', 'metropolis', 'bazaar', 'riviera', 'downtown', 'viaduct', 'onsen']);      // where the night has only begun at eleven
const busy = (h, late) => { const u = ((h % 24) + 24) % 24, day = ease(u, 5.4, 9) * (1 - ease(u, 18.5, late ? 27 : 23.5)), eve = late ? ease(u, 17, 20.5) * .5 + (u < 3 ? .6 * (1 - u / 3) : 0) : 0; return clamp(.05 + .95 * day + eve, .04, 1.3); };
// how much light falls on the pavement at night from lamps and shop windows, 0..1
export const glowOf = (w, s) => { const c = w.chapter(s); return !c.R?.town ? 0 : LATE.has(c.type) ? 1 : (MANY[c.type] ?? 2.8) > 3.5 ? .7 : .4; };
export function folkIn(w, a, b, time, q = {}) {
  const out = [], land = w.land; if (land.id === 'dream' || w.meet) return out;
  for (let f = Math.floor(a / FIELD) - 2; f <= Math.floor(b / FIELD) + 2; f++) {
    const s0 = f * FIELD; if (s0 < 0) continue; const c = w.chapter(s0), R = c.R; if (!R?.town) continue; const n0 = 1.6 * (MANY[c.type] ?? 2.8) * busy(q.hour ?? 13, LATE.has(c.type)) * (1 - .6 * (q.rain || 0)) * ((q.temp ?? 15) < -2 ? .6 : 1);
    for (const side of q.ours ? [-1, 1] : [-1]) { const e = side > 0 ? 40 : 0, h0 = hash(w.seed, 5200 + e, f), n = Math.floor(n0 * (.35 + 1.3 * h0) + hash(w.seed, 5201 + e, f)); for (let j = 0; j < n; j++) one(w, c, f, j, side, time, a, b, q, out); }
  }
  return q.plain ? out : apart(out);
}
// Who meets somebody on the pavement goes a little to the side, in time, and back again behind him: a pure function of where they all are, so nothing jumps
const ROOM = .5, SOON = 3.4; export function apart(l) {
  l.sort((p, q) => p.X - q.X || p.i - q.i); for (const p of l) p.z0 = p.z; for (let k = 0; k < 3; k++) for (let i = 0; i < l.length; i++) for (let j = i + 1; j < l.length && l[j].X - l[i].X < SOON; j++) { const p = l[i], q = l[j]; if (p.side !== q.side || Math.floor(p.i) === Math.floor(q.i)) continue; const e = q.z0 - p.z0, g = Math.abs(e) > 1e-6 ? Math.sign(e) : p.i < q.i ? 1 : -1, d = (q.z - p.z) * g, need = ROOM * ease(SOON - Math.abs(q.X - p.X), 0, SOON - .6); if (d >= need) continue; const m = (need - d) * g, a = p.walk === undefined ? 0 : q.walk === undefined ? 1 : .5; p.z -= m * a; p.o -= p.side * m * a; q.z += m * (1 - a); q.o += q.side * m * (1 - a); }
  return l;
}
const towns = new WeakMap(), townOf = c => { let t = towns.get(c); if (t === undefined) towns.set(c, t = c.items?.find(i => i.kind === 'town') || null); return t; };
function one(w, c, f, j, side, time, a, b, q, out) {
  const h = e => hash(w.seed, 5210 + e + (side > 0 ? 400 : 0), f, j), T = townOf(c), s0 = f * FIELD, L = 50 + 110 * h(0) ** 2, x0 = s0 + FIELD * h(1) - L / 2, x1 = x0 + L; if (x1 < a || x0 > b) return; if (T && (x0 < T.s + 8 || x1 > T.end - 8)) return;
  // no pavement where the road lies on a bridge, in a tunnel or beside the pumps
  for (const i of w.list(x0 - 150, x1 + 150)) { if ((i.kind === 'bridge' || i.kind === 'tunnel' || i.kind === 'gallery' || i.kind === 'water') && i.s < x1 + 6 && (i.end ?? i.s + (i.len || 0)) > x0 - 6) return; if (side > 0 && (i.kind === 'fuel' || i.kind === 'rest') && Math.abs(i.s - (x0 + x1) / 2) < L / 2 + 95) return; }
  const what = h(2), front = h(3) < .5, id = f * 16 + j + (side > 0 ? 8 : 0), n = Math.floor(h(4) * KINDS), kid = n % 8 === 7;
  const at = (X, m) => { const S = w.across(X), k = side < 0 ? farOf(S) - 30 : 30 - nearOf(S); return front ? q.ours ? k + 7.2 + 2.9 * m : Math.max(k + 2, 27.4 - 3.2 * m) : k + 1.5 + 4.2 * m; };      // the houses stand 11 m from the kerb in the view straight ahead, at 60 m from the lens in the side view
  const put = (X, m, more) => { const k = at(X, m); out.push({ X, side, z: 30 + k, o: side * k, n, i: id, dir: 1, ...more }); };
  if (what < .2) {      // two who have met and talk, or one who looks at a window or waits
    const X = x0 + L * h(5); if (X < a || X > b) return; const pair = h(6) < .62, m = h(7); put(X, m, { pose: pair ? 'talk' : ['phone', 'wait', 'stand'][h(8) * 3 | 0], dir: 1 }); if (pair) put(X + .95, m, { pose: 'wait', dir: -1, n: (n + 3 + (h(9) * 9 | 0)) % KINDS, i: id + .5 }); return;
  }
  const v = kid ? 1.15 : mix(1.05, 1.6, h(5)), trip = L / v, u = (time / trip + h(6) * 2) % 2, dir = u < 1 ? 1 : -1, k = u < 1 ? u : 2 - u, X = x0 + L * k; if (X < a || X > b) return;
  const kk = kid ? .66 : 1, m = h(8), walk = (u % 1) * L / (.72 * kk) * Math.PI + h(9) * 6; put(X, m, { dir, walk, pose: 'walk' });
  if (what > .86) put(X - dir * .25, m > .5 ? m - .17 : m + .17, { dir, walk: walk + 1.1, pose: 'walk', n: (n + 5) % KINDS, i: id + .5 });      // two side by side
}
// the side view: beyond the road, each at his own distance
export function townPieces(K) { const { X0, X1, world: w, here } = K, q = { hour: K.st.t, rain: here.rain || 0, temp: here.temp }; return K.inTunnel ? [] : folkIn(w, X0 - 2, X1 + 2, K.st.time, q).map(p => [p.z, () => K.folk(p.X, p.z, { ...dressed(w.land, p.n, { ...q, rain: 0 }), dir: p.dir, walk: p.walk, pose: p.pose, id: 6e5 + p.i })]); }
// the light that windows and signs throw on the pavement at night, and the lamps over the street all together: [{ X, side, k metres from the kerb, r half its width, c colour, a }]
const NEON = [[255, 96, 160], [80, 210, 255], [255, 206, 90], [120, 255, 190], [255, 120, 70], [190, 130, 255]], WARM = [[255, 214, 150], [255, 226, 180], [240, 236, 220]];
export function poolsIn(w, a, b) {
  const out = [], G = 11; if (w.land.id === 'dream' || w.meet) return out; for (let i = Math.floor(a / G); i <= Math.ceil(b / G); i++) { const X = i * G, c = w.chapter(X); if (!c.R?.town || X < 0) continue; const T = townOf(c); if (T && (X < T.s + 8 || X > T.end - 8)) continue; const g = glowOf(w, X), S = w.across(X); for (const side of [-1, 1]) { const h = e => hash(w.seed, 5600 + e + (side > 0 ? 40 : 0), i); if (h(0) > .35 + .6 * g) continue; const kerb = side < 0 ? farOf(S) - 30 : 30 - nearOf(S); out.push({ X: X + G * (h(1) - .5) * .7, o: side * (kerb + 5.2 + 2.6 * h(2)), r: 6 + 5 * h(3), deep: 5.4 + 3 * h(4), c: g >= 1 && h(5) < .55 ? NEON[h(6) * 6 | 0] : WARM[h(6) * 3 | 0], a: (.30 + .30 * h(7)) * (.4 + .6 * g) }); }
    if (i % 2 === 0) out.push({ X, o: (nearOf(S) - farOf(S)) / 2 + 1, r: 25, deep: (farOf(S) - nearOf(S)) / 2 + 9, c: [255, 222, 178], a: .10 + .13 * g }); }
  return out;
}
// ---- what they wear ----
const TOP = ['#a84a34', '#46688a', '#aa9046', '#5c7a56', '#8a5a78', '#b8b0a0', '#3c4a58', '#c07a3e', '#d8d2c4', '#6a8a9a', '#2f3a48', '#7a3a3a'], LEGS = ['#2b3340', '#3a352e', '#4a4c44', '#23272b', '#5a5a5e', '#6a5a44'], HAIR = ['#3a2c22', '#6a4a30', '#8c8880', '#201a18', '#a07a48', '#c8a468'], SKIN = ['#c09c84', '#b08f78', '#a07c62', '#d0a88e'], BRIGHT = ['#d8483a', '#e8a83a', '#3a9a8a', '#e4d8c0', '#d86a9a', '#4a8ad0', '#8ac05a', '#f0ece0'];
export function dressed(land, n, q = {}) {
  const P = land.people || {}, h = e => hash(5300 + e, n, land.id.length * 7 + land.id.charCodeAt(1)), of = (l, e) => l[h(e) * l.length | 0], hot = (q.temp ?? 15) > 21, cold = (q.temp ?? 15) < 8, she = n % 2 === 1, kid = n % 8 === 7, old = n % 8 === 4;
  const o = { shirt: of(kid ? BRIGHT : P.shirts || TOP, 1), legs: of(P.legs || LEGS, 2), hair: old ? '#c8c6c0' : of(P.hair || HAIR, 3), skin: of(P.skin || SKIN, 4), shoes: of(['#1c1e20', '#4a3426', '#d8d4ca'], 5), k: kid ? .66 : (she ? .94 : 1) * (.96 + .08 * h(6)), she };
  if (she) { o[h(7) < .4 ? 'long' : h(7) < .7 ? 'bob' : 'bun'] = 1; if (h(8) < (land.id === 'africa' ? .75 : .4) && !kid) { o.skirt = .6 + .35 * h(9); o.legs = land.id === 'africa' || hot ? of(BRIGHT, 10) : o.legs; } } else if (h(7) < .2 && !kid) o.beard = 1;
  if (hot && !old) { o.short = 1; if (!o.skirt && h(11) < .45) o.shorts = 1; } if (cold) { o.fat = .25; if (h(12) < .6) { o.hat = 3; o.hatcol = of(BRIGHT, 13); } } else if (h(12) < .22) { o.hat = land.id === 'asia' && h(14) < .5 ? 6 : h(14) < .6 ? 1 : 2; o.hatcol = o.hat === 6 ? '#d8c48a' : of(BRIGHT, 13); }
  if (h(15) < .3 && !kid) { o.bag = 1; o.bagcol = of(TOP, 16); } if (h(17) < .22) { o.pack = of(TOP, 18); o.has = 'pack'; } if ((q.rain || 0) > .25 && h(19) < .62) { o.umbrella = 1; o.has = 'umbrella'; o.item = of(['#34506a', '#23282c', '#8a3a34', '#3e6a52', '#c8a83a'], 20); } return o;
}
// ---- one who comes towards us or walks away ----
export function strider(c, o, phase, back, stand) {
  const k = o.k || 1, ink = '#23282c', s = stand ? 0 : Math.sin(phase), co = stand ? 0 : Math.cos(phase), hip = .88 - .02 * Math.abs(s) , sh = hip + .52, L = [], limb = (p, w, col) => L.push([0, p, w, col]), disc = (x, y, rx, ry, col) => L.push([1, [x, y, rx, ry], 0, col]), poly = (p, col) => L.push([2, p, 0, col]), sway = .018 * s, fat = 1 + (o.fat || 0) * .35;
  const leg = d => { const swing = d > 0 ? s : -s, lift = Math.max(0, d > 0 ? co : -co) * .12, X = d * .09, y = .05 + lift + (back ? .045 : -.02) * swing * .6, kx = X * 1.12, ky = .46 + lift * .55, bare = o.shorts || o.skirt; limb([[d * .085 + sway, hip - .03], [kx, ky], [X, y]], .125, bare ? o.skin : o.legs); if (o.shorts) limb([[d * .085 + sway, hip - .03], [kx, ky + .05]], .15, o.legs); limb([[X, y - .005], [X + d * .02, y - .02 - (back ? 0 : .015)]], .085, o.shoes || '#1c1e20'); };
  const arm = d => { const swing = d > 0 ? -s : s, held = d > 0 && o.umbrella, e = [d * .265 * fat, sh - .27], q = held ? [d * .16, sh - .06] : [d * (.25 - .03 * Math.abs(swing)) * fat, sh - .5 + .07 * Math.max(0, swing)]; limb([[d * .185 * fat + sway, sh - .04], e, q], .085, o.short ? o.skin : o.shirt); if (o.short) limb([[d * .185 * fat + sway, sh - .04], [d * .235 * fat, sh - .18]], .10, o.shirt); disc(q[0], q[1], .042, .042, o.skin); if (d < 0 && o.bag) { limb([q, [q[0], q[1] - .1]], .02, '#4a3a2c'); poly([[q[0] - .11, q[1] - .1], [q[0] + .11, q[1] - .1], [q[0] + .12, q[1] - .34], [q[0] - .12, q[1] - .34]], o.bagcol || '#8a5a34'); } return q; };
  const first = s > 0 === !back ? -1 : 1; leg(first); leg(-first); if (back) { arm(-1); arm(1); }
  if (o.skirt) { const w = .17 + .05 * o.skirt, y = hip - .74 * o.skirt; poly([[-.14, hip + .06], [.14, hip + .06], [w + .03 * s, y], [-w + .03 * s, y]], o.legs); }
  poly([[-.145 * fat + sway, hip - .04], [.145 * fat + sway, hip - .04], [.20 * fat, sh - .03], [.10, sh + .045], [-.10, sh + .045], [-.20 * fat, sh - .03]], o.shirt); if (back && o.pack) poly([[-.15, sh - .02], [.15, sh - .02], [.17, hip + .1], [-.17, hip + .1]], o.pack); if (!back && o.pack) for (const d of [-1, 1]) limb([[d * .12, sh], [d * .13, sh - .3]], .035, o.pack);
  let hold = null; if (!back) { arm(-1); hold = arm(1); }
  const big = k < .8 ? 1.22 : 1, hy = sh + .22 * (k < .8 ? 1.1 : 1), R = .105 * big, hair = o.hair || '#3a2c22'; if (!back && (o.long || o.bob)) disc(0, hy - R * (o.long ? .55 : .2), R * 1.25, R * (o.long ? 1.7 : 1.3), hair); limb([[0, sh + .02], [0, hy - .05]], .085, o.skin); disc(0, hy, R, R * 1.2, o.skin);
  if (back) { disc(0, hy + R * .12, R * 1.06, R * 1.18, hair); if (o.long) poly([[-R, hy], [R, hy], [R * .8, hy - R * 2.3], [-R * .8, hy - R * 2.3]], hair); if (o.bob) disc(0, hy - R * .4, R * 1.15, R * 1.1, hair); } else { poly([[-R * 1.08, hy], [-R * 1.05, hy + R * .85], [-R * .5, hy + R * 1.36], [R * .5, hy + R * 1.36], [R * 1.05, hy + R * .85], [R * 1.08, hy], [R * .8, hy + R * .55], [-R * .8, hy + R * .55]], hair); if (o.beard) poly([[-R * .8, hy - R * .25], [R * .8, hy - R * .25], [R * .4, hy - R * 1.25], [-R * .4, hy - R * 1.25]], hair); } if (o.bun) disc(0, hy + R * 1.35, R * .45, R * .42, hair);
  if (o.hat === 6) poly([[-R * 2.3, hy + R * .5], [R * 2.3, hy + R * .5], [0, hy + R * 1.9]], o.hatcol); else if (o.hat) { poly([[-R * 1.12, hy + R * .5], [R * 1.12, hy + R * .5], [R * .85, hy + R * 1.45], [-R * .85, hy + R * 1.45]], o.hatcol); if (o.hat === 2) limb([[-R * 1.8, hy + R * .55], [R * 1.8, hy + R * .55]], .035, o.hatcol); if (o.hat === 3) disc(0, hy + R * 1.65, R * .35, R * .35, '#e8e4da'); if (o.hat === 1 && !back) limb([[-R * .8, hy + R * .5], [R * .8, hy + R * .5]], .05, o.hatcol); }
  if (o.umbrella) { const x = .12, y = hy + .32; limb([hold || [.16, sh - .06], [x, y + .2]], .02, '#8a9298'); poly(Array.from({ length: 13 }, (_, i) => { const u = i / 12 * Math.PI; return [x - Math.cos(u) * .6, y + Math.sin(u) * .28]; }), o.item); }
  c.save(); c.scale(k, k); c.lineCap = c.lineJoin = 'round'; for (const [t, p, w, col] of L) for (const pass of [0, 1]) { const g = pass ? 0 : .026; c.fillStyle = c.strokeStyle = pass ? col : ink; c.beginPath(); if (t === 1) { c.ellipse(p[0], p[1], p[2] + g / 2, p[3] + g / 2, 0, 0, TAU); c.fill(); } else { p.forEach(([x, y], i) => i ? c.lineTo(x, y) : c.moveTo(x, y)); if (t === 0) { c.lineWidth = w + g; c.stroke(); } else { c.closePath(); c.fill(); if (g) { c.lineWidth = g; c.stroke(); } } } } c.restore();
}
