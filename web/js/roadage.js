// The history of the road (rule 384): when a stretch was built, who has mended it since, what traffic and weather have done to it. No drawing, only sums: the side view (roadpaint.js) and the view ahead (ahead/mend.js) ask the same
// figures and so show the same patch at the same place. How roads really age in each land, and where the figures come from: work/lanes.md, chapter 9
//   const A = ageOf(world)
//   A.look(s, side)      what lies there: { key, made, kind, tint [r, g, b in full daylight], paint 0..1 (1 new, .3 hardly there), wheel (tracks: + dark, - polished pale), dust 0..1 }. One look for every 10 m; side -1: the other carriageway where a barrier divides them
//   A.looks(a, b, side)  the same as stretches [{ a, b, k }]
//   A.strips(a, b)       long strips along the road: a lane that was renewed, the other carriageway, rubber before a stop line [{ a, b, o0, o1, f, fa, fb }]
//   A.marks(j)           everything small in the cell of 50 m number j, as shapes (below)       A.gaps(j, k)  where line k has lost its paint in that cell [[a, b] ...]
//   A.bumps(a, b)        where a wheel of our lane goes over an edge one feels: [s ...], never closer than 70 m
// A place across the road is o: metres to the left of the middle of our lane (z = 30 + o in the side view, -o to the right in the view ahead). Shapes:
//   { t: 'area', p: [[s, o] ...], f: colour as a share of what lies there, rim: 0..1 a dark seam round it, low: it lies a little lower and holds water, size: metres }
//   { t: 'line', p: [[s, o] ...], w: metres, f, cross: 1 it lies across the way: it fades with speed }
import { hash, noise, clamp, S as soft } from './noise.js'; import { STOP, slip } from './road.js'; import { LANE, OURS, nearOf, farOf, base, lanesOf, trackZ, soilOf, TRACK } from './roadshape.js';
export const CELL = 50, STEP = 10; const SALT = 8400, G = 800, { floor, round, min, max, abs, sin } = Math;
// The colours of full daylight. fresh: laid a year or two ago, dark; mid: the ordinary age; worn: the stones show, the binder has bleached; tube: under a roof, no sun and no rain, but soot; deck: on a bridge
const T = {
  europe: { fresh: [[66, 69, 73], [71, 73, 76]], mid: [[92, 95, 98], [87, 90, 94], [98, 99, 99]], worn: [[113, 113, 111], [120, 118, 113], [107, 109, 110]] },
  alps: { fresh: [[68, 71, 74], [72, 75, 79]], mid: [[93, 96, 99], [99, 101, 102]], worn: [[116, 118, 117], [123, 121, 117], [110, 113, 115]] },
  nevada: { fresh: [[74, 75, 77]], mid: [[116, 113, 108], [108, 107, 105], [122, 117, 109]], worn: [[138, 132, 123], [144, 136, 125], [131, 128, 122]], chip: [[139, 120, 107], [146, 137, 122], [128, 118, 110]] },
  florida: { fresh: [[72, 74, 76]], mid: [[101, 101, 99], [107, 106, 102]], worn: [[127, 125, 118], [121, 119, 113], [133, 130, 122]] },
  asia: { fresh: [[66, 68, 70]], mid: [[90, 91, 91], [97, 95, 91]], worn: [[110, 107, 100], [104, 103, 99], [116, 111, 102]] },
  africa: { fresh: [[72, 73, 74]], mid: [[104, 101, 96], [111, 106, 99]], worn: [[127, 119, 108], [121, 114, 105], [132, 122, 108]] },
  japan: { fresh: [[64, 67, 71]], mid: [[84, 87, 91], [90, 92, 95]], worn: [[103, 105, 106], [108, 109, 108], [98, 101, 104]] },
  dream: { fresh: [[82, 83, 86]], mid: [[100, 100, 102], [108, 107, 107]], worn: [[122, 120, 117], [115, 115, 116], [128, 126, 122]] },
}, CONC = { europe: [[150, 147, 138], [143, 141, 134]], nevada: [[162, 156, 143], [154, 149, 139]], florida: [[168, 165, 154], [160, 158, 150]], dream: [[148, 147, 146]] };
// How a land keeps its roads. mix: what an ordinary stretch of tar is like today. The rest: how many a hundred metres of a worn stretch: cut = square pieces sawn out and filled, trench = a ditch across for a pipe or cable, long = one along, pot = a hole mended by shovel,
// hole = one that is still open, seal = a crack across filled with tar, along = one along, edge = the tar breaks off at its side, sand = sand or dust drifted over the edge, oil = drops, skid = two black lines of somebody who had to brake
const KEEP = {
  europe: { mix: { fresh: .14, mid: .42, worn: .26, mended: .18 }, cut: 1.5, trench: .4, long: .14, pot: .5, seal: 1.8, along: 1.1, edge: .15, oil: .5, skid: .10, dark: .70 },
  alps: { mix: { fresh: .14, mid: .36, worn: .30, mended: .20 }, cut: 1.2, trench: .35, long: .08, pot: .9, seal: 2.8, along: 1.3, edge: .5, oil: .3, skid: .12, dark: .70 },
  nevada: { mix: { fresh: .08, mid: .34, worn: .34, mended: .08, chip: .16 }, cut: .35, trench: .12, long: .04, pot: .3, seal: 3.8, along: 1.5, edge: .3, sand: 1.4, oil: .5, skid: .14, dark: .62 },
  florida: { mix: { fresh: .14, mid: .42, worn: .30, mended: .14 }, cut: 1.1, trench: .45, long: .14, pot: .4, seal: .9, along: .9, edge: .2, sand: 1.1, oil: 1.1, skid: .12, dark: .66 },
  asia: { mix: { fresh: .12, mid: .36, worn: .28, mended: .24 }, cut: 1.0, trench: 1.0, long: .22, pot: 1.5, seal: .7, along: .5, edge: .9, oil: 1.8, skid: .12, dark: .68 },
  africa: { mix: { fresh: .10, mid: .32, worn: .34, mended: .24 }, cut: .7, trench: .2, long: .03, pot: 2.4, hole: .5, seal: .6, along: .5, edge: 2.6, oil: .6, skid: .10, dark: .66 },
  japan: { mix: { fresh: .18, mid: .44, worn: .22, mended: .16 }, cut: 1.6, trench: 1.1, long: .34, pot: .1, seal: .8, along: .8, edge: 0, oil: .2, skid: .05, dark: .74 },
  dream: { mix: { fresh: .12, mid: .48, worn: .30, mended: .10 }, plate: 1.6, weld: 1, sand: 2.2, oil: 0, skid: .10, dark: .84 },      // the Moon: sintered ground (work/lanes.md, chapter 9): no frost, no tar, no water. A plate that has cracked is lifted out and a new one put in, and the fine grey dust creeps over the edge
};
const HOW = { fresh: { rate: .06, paint: 1, wheel: .10 }, mid: { rate: .30, paint: .78, wheel: .5 }, worn: { rate: .8, paint: .46, wheel: .9 }, mended: { rate: 1.35, paint: .52, wheel: .8 }, chip: { rate: .22, paint: .62, wheel: 1.1 }, strip: { rate: .3, paint: .74, wheel: .6 }, slabs: { rate: .55, paint: .6, wheel: 1 }, cast: { rate: .35, paint: .7, wheel: .8 }, tube: { rate: .12, paint: .6, wheel: .6 }, deck: { rate: .10, paint: .8, wheel: .5 }, gravel: { rate: 0, paint: 0, wheel: 0 }, dirt: { rate: 1, paint: 0, wheel: 0 } };
// what the world calls young, old and so on (roadshape.js: surfaces) goes on for up to 12 km; within it there are contracts too
const LEAN = { young: { fresh: .48, mid: .44, worn: .08 }, old: { worn: .58, mended: .26, mid: .08, fresh: .08 }, patched: { mended: .58, worn: .26, fresh: .10, mid: .06 }, strip: { strip: .74, mid: .16, fresh: .10 } };
const pick = (l, u) => l[min(l.length - 1, u * l.length | 0)], times = (c, k) => [c[0] * k, c[1] * k, c[2] * k];
// Paint that has gone: the same sum in the graphics chip (gl.js, road). 0..1, slow and quick together, so that it is never seen twice
export const LOOP = 11960, worn = (s, k) => { const x = s % LOOP; return .5 + .23 * sin(x * .83 + k * 2.1) + .15 * sin(x * .197 + k * 4.3) + .12 * sin(x * 2.17 + k * 1.3); }, lost = paint => clamp((.72 - paint) * .62, 0, .34);      // lost: which share of the line is missing

// The open holes of the bad roads of Asia, some with water in them (asiaview.js draws them, the view ahead takes them from here): [place, z, half width]
export const holesOf = (w, a, b) => { const G = 7, out = [], sd = w.seed; if (w.land.id !== 'asia') return out; for (let i = floor(a / G) - 1; i * G < b; i++) { const bad = w.of((i + .5) * G, q => q.bad || 0); if (bad > .4) for (let e = 0; e < 2; e++) if (hash(sd, 1313 + e, i) < bad * .24 - .06) { const X = (i + hash(sd, 1310, i, e)) * G; const z = 29 + 6.2 * hash(sd, 1311, i, e), r = .2 + .7 * hash(sd, 1312, i, e) ** 2, q = w.across(X); if (X >= a && X < b && z < farOf(q) - r * .5 && !w.list(X, X + 1, 'bridge').length) out.push([X, z, r]); } } return out; };
// Snow that lies on the road is not white for long: where the gritting lorry has been it is brown with sand, elsewhere pressed smooth. The same sums in gl.js (road). sanded 0..1
const soft_ = (x, a, b) => { x = clamp((x - a) / (b - a), 0, 1); return x * x * (3 - 2 * x); }; export const sanded = s => soft_(worn(s % LOOP * .04, 7), .50, .72);
class Age {
  constructor(w) { this.w = w; this.land = w.land; this.id = KEEP[w.land.id] ? w.land.id : 'europe'; this.K = KEEP[this.id]; this.seed = w.seed + [...w.land.id].reduce((a, c) => a * 31 + c.charCodeAt(0) | 0, 7) % 9973;      /* the same number in another land is another road */ this.T = T[this.id]; this.L = new Map(); this.M = new Map(); this.I = new Map(); this.P = new Map(); this.B = new Map(); }
  keep(m, k, f, most) { let v = m.get(k); if (v === undefined) { if (m.size > most) m.clear(); m.set(k, v = f()); } return v; }
  h(e, i, j = 0) { return hash(this.seed, SALT + e, i, j); }
  // what stands along this kilometre, once
  things(s) { const k = floor(s / 1000); return this.keep(this.I, k, () => { const l = this.w.list(k * 1000 - 260, k * 1000 + 1260), by = f => l.filter(f); return { tun: by(i => i.kind === 'tunnel'), bri: by(i => i.kind === 'bridge'), roof: by(i => i.kind === 'gallery'), stop: by(i => i.kind === 'fuel' || i.kind === 'rest' && i.seed !== undefined), lights: by(i => i.kind === 'lights') }; }, 40); }
  // the contracts: where one gang stopped and the next one, some years before or after, went on. Number of the stretch s lies in; the ends lie on whole ten metres
  end(i) { return round((i + .15 + .7 * this.h(0, i)) * G / STEP) * STEP; }
  section(s) { let i = floor(s / G) + 1; while (this.end(i) > s || this.h(1, i) < .24) i--; return i; }
  look(s, side = 1) {
    const n = floor(s / STEP), k = n * 2 + (side < 0 ? 1 : 0); return this.keep(this.L, k, () => {
      const x = n * STEP + STEP / 2, w = this.w, q = side < 0 ? 370 : 0, i = this.section(x + q), h = e => this.h(e + (side < 0 ? 20 : 0), i), N = this.things(x), over = N.tun.find(t => x > t.s && x < t.end), bri = !over && N.bri.find(t => x > t.s && x < t.end), t0 = w.made(x), made = over ? 'asphalt' : t0; let kind;
      const key = (over ? 't' + round(over.s) : bri ? 'b' + round(bri.s) : i) + made + side + (made === 'dirt' || made === 'gravel' ? w.regionOf(x).name : ''), was = this.last; if (was?.key === key) return was;
      if (over) kind = 'tube'; else if (made === 'dirt' || made === 'gravel') kind = made; else if (bri) kind = 'deck'; else if (made === 'slabs') kind = 'slabs'; else if (made === 'concrete') kind = 'cast'; 
      else { let u = h(2); kind = 'mid'; for (const [a, p] of Object.entries(LEAN[made] || this.K.mix)) if ((u -= p) < 0) { kind = a; break; } }
      const H = HOW[kind], C = CONC[this.id] || CONC.europe, tone = kind === 'dirt' || kind === 'gravel' ? times(soilOf(w.land, w.regionOf(x)), .93 + .12 * h(3)) : kind === 'slabs' || kind === 'cast' ? pick(C, h(3)) : pick(this.T[{ mended: 'worn', strip: 'worn', tube: 'mid', deck: h(9) < .4 ? 'fresh' : 'mid' }[kind] || kind] || this.T.worn, h(3)), k0 = kind === 'tube' ? .90 : .97 + .06 * h(4);
      return this.last = { key, i, made, kind, tint: times(tone, k0), paint: clamp(H.paint + (h(5) - .5) * .22, 0, 1), wheel: H.wheel * (.8 + .4 * h(6)), rate: H.rate, dust: this.K.sand ? .5 + .5 * h(7) : 0 };
    }, 1500);
  }
  looks(a, b, side = 1) { const out = []; for (let n = floor(a / STEP); n * STEP < b; n++) { const k = this.look(n * STEP + 1, side), q = out.at(-1); if (q && q.k.key === k.key) q.b = min(b, n * STEP + STEP); else out.push({ a: max(a, n * STEP), b: min(b, n * STEP + STEP), k }); } return out; }
  // metres to the left of our lane: the middle of lane l of one direction at s, or null where there is no such lane
  lane(s, side, l) { const q = this.w.across(s); return l > (side > 0 ? q.n : q.m) - .98 ? null : side > 0 ? LANE * l : base(q) - OURS + LANE * l; }
  // ---- long strips ----
  strips(a, b) {
    const out = [], w = this.w, put = (x0, x1, o0, o1, f, more) => { const p = max(a, x0), q = min(b, x1); if (q - p > .5) out.push({ a: p, b: q, o0, o1, f, ...more }); }; if (w.meet) return out;
    for (const { a: x0, b: x1, k } of this.looks(a, b)) {
      if (k.kind === 'dirt' || k.kind === 'gravel') continue; const Q = w.across((x0 + x1) / 2), h = e => this.h(40 + e, k.i), tar = k.kind !== 'slabs' && k.kind !== 'cast', younger = this.T.fresh[0].map((v, i) => v / k.tint[i]);
      // the lane of the heavy ones wears out first and is laid anew alone: young tar beside old, with a seam between
      const half = k.kind === 'strip' || tar && Q.n > 1.9 && k.kind === 'worn' && h(0) < .5; if (half) { put(x0, x1, X => -(OURS - nearOf(w.across(X))) + .25, () => 1.80, younger.map(v => 1 - (1 - v) * .8), { seam: 1 }); }
      // the other carriageway behind a barrier has a history of its own
      if (Q.rail > .5) for (const { a: y0, b: y1, k: t } of this.looks(x0, x1, -1)) if (t.kind !== 'dirt' && t.kind !== 'gravel') put(y0, y1, X => base(w.across(X)) - OURS - 2.4, X => farOf(w.across(X)) - OURS, t.tint.map((v, i) => v / k.tint[i]), { far: 1 });
    }
    // before a stop line wheels brake in the same place day after day, and what drips, drips there
    for (let K = floor((a - 60) / 1000); K * 1000 < b + 60; K++) for (const i of this.things(K * 1000 + 1).lights) if (i.s >= K * 1000 && i.s < K * 1000 + 1000) { const q = w.across(i.s), g = .55 + .45 * this.h(46, round(i.s)); for (const side of [1, -1]) for (let l = 0; l < lanesOf(q, side); l++) { const o = this.lane(i.s, side, l); if (o === null) continue; const e = i.s - side * 8.8, f = i.s - side * (34 + 22 * this.h(47, round(i.s), side)), p = min(e, f), r = max(e, f), fa = side > 0 ? 0 : 1, fb = 1 - fa; for (const u of [-TRACK, TRACK]) put(p, r, () => o + u - .20, () => o + u + .20, [1 - .20 * g, 1 - .20 * g, 1 - .19 * g], { fa, fb, p, r, at: i.s + 'w' + side }); put(p, r, () => o - .30, () => o + .30, [1 - .11 * g, 1 - .12 * g, 1 - .13 * g], { fa, fb, p, r, at: i.s + 'o' + side }); } }
    return out;
  }
  // ---- everything small ----
  marks(j) { return this.keep(this.M, j, () => { if (this.w.meet) return []; const l = this.make(j); for (const m of l) for (const p of m.p) { const q = this.w.across(p[0]); p[1] = clamp(p[1], nearOf(q) - OURS - .05, farOf(q) - OURS + .05); } return l; }, 160); }      // where the road is narrower at the other end nothing hangs over its edge
  make(j) {
    const out = [], w = this.w, K = this.K, S0 = j * CELL, N = this.things(S0 + 1), stony = this.id === 'dream', busy = .35 + 1.3 * this.h(50, floor(j / 5)) ** 1.4 + .3 * this.h(51, j), region = w.regionOf(S0 + 25), town = region.town && !region.under;
    const area = (p, f, o = {}) => { let a = 1e12, b = -1e12; for (const q of p) { a = min(a, q[0]); b = max(b, q[0]); } out.push({ t: 'area', p, f: typeof f === 'number' ? [f, f, f] : f, a, b, rim: 0, low: 0, ...o }); }, line = (p, wide, f, o = {}) => { if (p.length > 1) { let a = 1e12, b = -1e12; for (const q of p) { a = min(a, q[0]); b = max(b, q[0]); } out.push({ t: 'line', p, w: wide, f: typeof f === 'number' ? [f, f, f] : f, a, b, cross: 0, ...o }); } };
    // free: nothing begins or ends within the piece, no bridge, no roof over it
    const free = (a, b) => { const p = this.look(a), q = this.look(b); return p.key === q.key ? p : null; }, near = X => nearOf(w.across(X)) - OURS, far = X => farOf(w.across(X)) - OURS, lights = (a, b, m) => N.lights.some(i => a < i.s + m && b > i.s - m);
    const throwN = (rate, e, f) => { const u = rate * CELL / 100 * busy, n = floor(u + this.h(60 + e, j)); for (let i = 0; i < min(n, 6); i++) f(q => hash(this.seed, SALT + 100 + e * 12 + q, j, i), i); };
    const lanes = X => { const q = w.across(X); return [lanesOf(q, 1), lanesOf(q, -1), q]; }, someLane = (X, u) => { const [n, m, q] = lanes(X), k = u * (n + m + .7 * n) - .7; return k < 0 || k < 1 ? 0 : k < n ? LANE * floor(k) : base(q) - OURS + LANE * min(m - 1, floor(k - n)); };      // our right lane more often: the lorries drive there
    // the edge between two contracts, and the steel at the ends of a bridge
    for (let X = S0; X < S0 + CELL; X += STEP) { const p = this.look(X - 1), q = this.look(X + 1); if (p.key !== q.key && p.kind !== 'dirt' && q.kind !== 'dirt' && p.kind !== 'gravel' && q.kind !== 'gravel') { const Q = w.across(X), div = Q.rail > .5; line([[X, near(X)], [X, div ? LANE * (Q.n - .5) + .2 : far(X)]], .055, .5, { cross: 1, feel: 1 }); } if (w.across(X).rail > .5) { const c = this.look(X - 1, -1), d = this.look(X + 1, -1); if (c.key !== d.key && c.kind !== 'dirt' && d.kind !== 'dirt') line([[X, base(w.across(X)) - OURS - 2.2], [X, far(X)]], .055, .5, { cross: 1 }); } }
    for (const b of N.bri) for (const [X, d] of [[floor((b.s - 5) / STEP) * STEP + STEP, 1], [Math.ceil((b.end - 5) / STEP) * STEP, -1]]) if (X >= S0 && X < S0 + CELL) { line([[X, near(X)], [X, far(X)]], .16, .42, { cross: 1, feel: 1 }); line([[X + .22 * d, near(X)], [X + .22 * d, far(X)]], .05, 1.35, { cross: 1 }); }
    for (const [X, z, r] of holesOf(w, S0, S0 + CELL)) { const id = round(X * 3); area(this.dab(X, z - OURS, r * 1.2, 1.1, id), [1.10, .90, .74], { size: 1, own: 1 }); area(this.dab(X, z - OURS, r, 1.1, id), [.58, .54, .50], { size: 1, own: 1 }); }
    const k0 = this.look(S0 + 25); if (k0.kind === 'gravel') return out; if (k0.kind === 'dirt') { this.earth(j, S0, k0, throwN, area, line, near, far); return out; }
    const slabs = k0.kind === 'slabs' || k0.kind === 'cast', rate = k0.rate, fresh = k0.kind === 'fresh', plain = k0.kind !== 'tube' && k0.kind !== 'deck', D = K.dark, tar = slabs ? .66 : D;
    // how a mended place looks against what lies round it: mostly darker, the younger the darker; some have grown as grey as the rest and only the seam still shows them; now and then an old pale one
    const tone = u => fresh || u < .62 ? D + (1 - D) * .7 * (u / .62) : u < .80 ? .97 + .3 * (u - .62) : 1.07 + .35 * (u - .80), on = (a, b) => { const k = free(a, b); return k && k.rate > 0 && k.kind !== 'dirt' && !lights(a, b, 9) ? k : null; };
    if (stony) return this.moon(j, S0, k0, throwN, area, line, near, far, on), out;
    if (slabs) {      // concrete: a broken slab is taken out whole and cast anew, or filled with tar for the time being; broken corners at the joints
      throwN(2.2 * rate, 0, h => { const X = S0 + 5 * floor(10 * h(0)), o = someLane(X, h(1)); if (!on(X, X + 5) || this.look(X).made !== k0.made) return; const n = h(2) < .2 ? 2 : 1, new_ = h(3); area([[X + .05, o - 1.80], [X + 5 * n - .05, o - 1.80], [X + 5 * n - .05, o + 1.80], [X + .05, o + 1.80]], new_ < .34 ? [.70, .72, .75] : new_ < .7 ? 1.10 : .90, { rim: new_ < .34 ? .5 : .25 }); });
      throwN(1.6 * rate, 1, h => { const X = S0 + 5 * floor(1 + 9 * h(0)), o = someLane(X, h(1)) + (h(2) < .5 ? -1 : 1) * (1.25 + .3 * h(3)), a = .3 + .4 * h(4), b = .25 + .3 * h(5); if (on(X - 2, X + 2)) area([[X - a, o - b], [X + a * .8, o - b * .9], [X + a, o + b * .8], [X - a * .7, o + b]], .66); });
    } else {
      // sawn out in a straight line and filled: a small square where a wheel had sunk in, or a whole lane on some metres
      throwN(K.cut * rate * (town ? 1.3 : 1), 0, h => { const wide = h(0) < (this.id === 'japan' ? .5 : .32), l = wide ? 4 + 16 * h(1) ** 1.6 : .9 + 3.6 * h(1) ** 1.5, X = S0 + h(2) * CELL, c = someLane(X, h(3)); if (!on(X - 3, X + l + 3)) return; const u = wide ? 1.72 : .45 + .5 * h(4), o = wide ? c : c + (h(5) < .5 ? -1 : 1) * TRACK * (.7 + .5 * h(6)), f = tone(h(7)), k = (h(8) - .5) * (this.id === 'japan' || this.id === 'europe' ? .06 : .3); area([[X, o - u], [X + l, o - u + k * .2], [X + l + k, o + u], [X + k, o + u - k * .3]], f, { rim: f < .8 && h(11) < .3 ? .4 : .9, low: h(9) < .4 ? 1 : 0, feel: c === 0 && f < 1 && l > 2 && h(10) < .6 ? 1 : 0 }); });
      // a ditch from one side to the other, for water, gas or a cable
      throwN(plain ? K.trench * max(rate, .2) * (town ? 2 : .8) : 0, 1, h => { const l = .55 + .7 * h(0), X = S0 + h(1) * CELL; if (!on(X - 3, X + l + 3)) return; const Q = w.across(X), all = Q.rail < .5, n = near(X), e = all ? (h(2) < .3 ? LANE * (Q.n - .5) : far(X)) : LANE * (Q.n - .5), k = (h(3) - .5) * 1.4, f = tone(h(4)); area([[X, n], [X + l, n], [X + l + k, e], [X + k, e]], f, { rim: .8, cross: 1, feel: 1, low: 1 }); });
      // one along the road: a narrow band that starts and stops square
      throwN(plain ? K.long * max(rate, .3) * (town ? 2.4 : 1) : 0, 2, h => { const l = 16 + 55 * h(0), X = S0 + h(1) * CELL * .5, c = someLane(X, h(2)), o = c + (h(3) - .5) * 1.9, u = .28 + .18 * h(4), f = tone(h(5) * .8); if (!on(X, X + l) || this.lane(X, 1, 0) === null) return; const n = 2 + floor(l / 10), up = [], back = []; for (let i = 0; i <= n; i++) { const s = X + l * i / n; up.push([s, o - u]); back.unshift([s, o + u]); } area([...up, ...back], f, { rim: .7, long: l }); });
      // a hole mended by shovel: a small round-cornered dab of black, often two or three beside one another
      throwN(plain ? K.pot * rate : 0, 3, h => { const X = S0 + h(0) * CELL, o = someLane(X, h(1)) + (h(2) < .5 ? -1 : 1) * TRACK * (.7 + .6 * h(3)), n = h(4) < .3 ? 2 : 1; if (on(X - 3, X + 5)) for (let e = 0; e < n; e++) area(this.dab(X + e * (1 + 1.5 * h(5)), o + e * (h(6) - .5) * 1.2, .28 + .42 * h(7) / (1 + e), .75 + .6 * h(8), j * 7 + e * 3 + floor(h(9) * 900)), D + .14 * h(10), { low: 1, size: .8 }); });
      throwN(plain ? (K.hole || 0) * (rate > .7 ? rate : 0) : 0, 4, h => { const X = S0 + h(0) * CELL, o = (h(1) < .5 ? far(X) - 1.0 : near(X) + 1.0) + (h(2) - .5) * .7, r = .34 + .34 * h(3), id = j * 7 + floor(h(4) * 900); if (abs(o) < 1.6 && h(5) < .6 || !on(X - 3, X + 3)) return; area(this.dab(X, o, r * 1.28, 1.2, id), [1.22, 1.06, .88], { size: 1 }); area(this.dab(X, o, r, 1.2, id), [.68, .60, .52], { low: 1, size: .8 }); });      // never where our own wheels run
      // cracks that somebody has filled with tar: frost and heat pull them open across the road, the wheels along it
      const wide = this.id === 'nevada' ? .085 : .065; throwN(plain ? K.seal * rate : 0, 5, h => { let X = S0 + h(0) * CELL; if (!on(X - 3, X + 3)) return; const Q = w.across(X), e = Q.rail > .5 ? LANE * (Q.n - .5) : far(X), p = []; let o = h(1) < .7 ? near(X) + .05 : LANE * .5; const end = h(2) < .5 ? e - .05 : o + (e - o) * (.35 + .5 * h(3)); for (let k = 0; k < 14 && o < end; k++) { p.push([X, min(o, far(X) - .05)]); X += (this.h(200, j * 16 + k, floor(h(4) * 999)) - .46) * .5; o += .45 + .6 * this.h(201, j * 16 + k, floor(h(4) * 999)); } p.push([X, min(o, end, far(X) - .05)]); line(p, wide * (.8 + .5 * h(5)), .46, { cross: 1 }); });
      throwN(plain ? K.along * rate : 0, 6, h => { const X0 = S0 + h(0) * CELL, l = 9 + 30 * h(1) ** 1.3, c = someLane(X0, h(2)), o0 = c + (h(3) < .5 ? 1.78 : (h(4) < .5 ? -1 : 1) * (1.0 + .25 * h(5))); if (!on(X0, X0 + l)) return; const p = []; let o = o0; for (let s = 0; s <= l; s += 1.6 + 1.4 * this.h(202, j * 8 + p.length, floor(h(6) * 999))) { p.push([X0 + s, o]); o = o0 + (this.h(203, j * 8 + p.length, floor(h(6) * 999)) - .5) * (h(3) < .5 ? .10 : .34); } line(p, wide, .50); });
      // the tar breaks off at its side where nobody holds it, and the earth comes in
      const soil = soilOf(w.land, region).map((v, i) => clamp((v * .8 + [22, 20, 17][i]) / k0.tint[i], .5, 1.9)), rail = w.across(S0 + 25).rail > .3; throwN(plain && !town && !rail ? (K.edge || 0) * rate : 0, 7, h => { const X = S0 + h(0) * CELL, l = 2.5 + 9 * h(1) ** 1.5, side = h(2) < .5 ? 1 : -1, d = .16 + .36 * h(3); if (on(X, X + l)) this.bite(X, l, d, side, near, far, j, h(4), p => area(p, soil, { size: 1.4 })); });
    }
    // sand blown over the edge
    { const rail = w.across(S0 + 25).rail > .3, dusty = [214, 196, 160].map((v, i) => clamp((v * .55 + k0.tint[i] * .45) / k0.tint[i], .7, 1.5)); if (K.sand && plain && !town) throwN(K.sand * (.4 + rate * .5) * (rail ? .4 : 1), 8, h => { const X = S0 + h(0) * CELL, l = 6 + 20 * h(1) ** 1.4, side = h(2) < .6 ? 1 : -1; if (on(X, X + l)) this.bite(X, l, .25 + .6 * h(3), side, near, far, j, h(4), p => area(p, dusty, { size: 2 })); }); }
    // what dripped from a gearbox or a sump, in the middle of a lane
    throwN((K.oil || 0) * .7 * (town ? 1.6 : 1), 9, h => { const X = S0 + h(0) * CELL, o = someLane(X, h(1)) + (h(2) - .5) * .5; if (on(X - 2, X + 2)) area(this.dab(X, o, .16 + .2 * h(3), 1.5 + 2.2 * h(4), j * 5 + floor(h(5) * 900)), slabs ? .76 : .82, { size: .5 }); });
    this.skids(j, S0, K, throwN, on, line, someLane); this.mouth(N, S0, line, area);
    return out;
  }
  // two black lines: somebody has braked hard here once, and drew a little to one side
  skids(j, S0, K, throwN, on, line, someLane) { throwN(K.skid, 10, h => { const X = S0 + h(0) * CELL, l = 9 + 22 * h(1), c = someLane(X, h(2)), k = (h(3) - .5) * 1.5, b = h(4) < .4 ? .5 : 1; if (!on(X, X + l)) return; for (const u of [-TRACK, TRACK]) { const p = [], e = u > 0 ? l * b : l; for (let i = 0; i <= 5; i++) { const s = X + e * i / 5, q = this.w.across(s); p.push([s, clamp(c + u + k * (i / 5 * e / l) ** 2, nearOf(q) - OURS + .2, farOf(q) - OURS - .2)]); } line(p, .19, .70, { ends: 1 }); } }); }
  // where a way leaves for a filling station or a rest place and where it comes back: the seam between road and slip road, and the bent tracks of those who turned
  mouth(N, S0, line, area) {
    const w = this.w; for (const i of N.stop) for (const d of [-1, 1]) { const e = i.s + d * STOP.from, a = min(e, e - d * 46), b = max(e, e - d * 46); if (b < S0 || a >= S0 + CELL) continue; const p = []; for (let X = max(a, S0); X <= min(b, S0 + CELL) + .01; X += 5) p.push([X, nearOf(w.across(X)) - OURS + .10]); line(p, .07, .5); for (const u of [-TRACK, TRACK]) for (const v of [0, .55]) { const q = []; for (let X = max(a - 24, S0); X <= min(b + 24, S0 + CELL) + .01; X += 5) { const o = u - slip(X - v * 12 * d - i.s) * STOP.off; if (o > nearOf(w.across(X)) - OURS + .15 && slip(X - v * 12 * d - i.s) > .0005) q.push([X, o]); } line(q, .34, .90, { broad: 1 }); } }
  }
  dab(X, o, r, long, id) { const p = [], n = 7; for (let i = 0; i < n; i++) { const a = (i + .3 * this.h(204, id, i)) / n * 6.283, q = r * (.74 + .42 * this.h(205, id, i)); p.push([X + Math.cos(a) * q * long, o + sin(a) * q]); } return p; }
  // a piece with a torn inner edge along one side of the road: side 1 ours, -1 theirs
  bite(X, l, d, side, near, far, j, u, put) { const n = max(3, round(l / 1.6)), out = [], back = [], id = floor(u * 9999); for (let i = 0; i <= n; i++) { const s = X + l * i / n, e = side > 0 ? near(s) - .02 : far(s) + .02, k = sin(Math.PI * i / n) ** .6 * d * (.55 + .8 * this.h(206, id + j, i)); out.push([s, e]); if (i && i < n) back.unshift([s, e + side * k]); } put([...out, ...back]); }
  // dirt: washboard on some metres, darker and paler ground, dried puddles, loose stones the grader has left in the middle
  earth(j, S0, k, throwN, area, line, near, far) {
    const dirt = X => this.look(X).kind === 'dirt';
    throwN(1.1, 0, h => { const X = S0 + h(0) * CELL, l = 5 + 14 * h(1), o = [-.75, .75, 2.9, 4.4][h(2) * 4 | 0]; if (dirt(X) && dirt(X + l)) area(this.dab(X + l / 2, o, .45 + .5 * h(3), l / 1.6, j * 3 + floor(h(4) * 900)), h(5) < .5 ? .90 : 1.07, { size: 3 }); });
    throwN(.32, 1, h => { let X = S0 + h(0) * CELL; const n = 10 + 12 * h(1) | 0, c = h(2) < .6 ? 0 : LANE, u = .55 + .28 * h(3); if (!dirt(X) || !dirt(X + n * u)) return; for (let i = 0; i < n; i++) { const m = sin(Math.PI * (i + .5) / n), a = 1.5 * (.5 + .5 * m) * (.8 + .3 * this.h(207, j, i)); line([[X, c - a], [X + (this.h(208, j, i) - .5) * .16, c + a * .9]], .16, .90, { cross: 1 }); X += u * (.85 + .3 * this.h(209, j, i)); } });
    throwN(1.6, 2, (h, i) => { const X = S0 + h(0) * CELL, o = [near(X) + .6, 1.85, far(X) - .6][h(1) * 3 | 0]; if (dirt(X)) for (let e = 0; e < 3; e++) area(this.dab(X + (e - 1) * (.5 + 1.2 * h(2)), o + (this.h(210, j * 8 + i, e) - .5) * .7, .07 + .09 * this.h(211, j * 8 + i, e), 1.2, j * 64 + i * 4 + e), e & 1 ? 1.16 : .74, { size: .3 }); });
    throwN(.7, 3, h => { const X = S0 + h(0) * CELL, o = [-.75, .75, 2.9, 4.4][h(1) * 4 | 0], r = .3 + .35 * h(2), id = j * 3 + floor(h(3) * 900); if (!dirt(X - 2) || !dirt(X + 2)) return; area(this.dab(X, o, r * 1.2, 2.2, id), 1.08, { size: 1.4 }); area(this.dab(X, o, r, 2.2, id), .86, { size: 1.2, low: 1 }); });
  }
  // the Moon: plates burnt out of the ground itself, eight metres long and one lane wide
  moon(j, S0, k, throwN, area, line, near, far, on) {
    const w = this.w, K = this.K, rate = k.rate; for (let X = Math.ceil(S0 / 8) * 8; X < S0 + CELL; X += 8) if (this.look(X).key === k.key) { const Q = w.across(X), e = Q.rail > .5 ? LANE * (Q.n - .5) : far(X); line([[X, near(X)], [X, e]], .035, .72, { cross: 1 }); }
    throwN(K.plate * max(.2, rate), 0, h => { const X = 8 * floor((S0 + h(0) * CELL) / 8), o = h(1) < .55 ? 0 : this.lane(X, -1, 0); if (o === null || !on(X, X + 8)) return; const f = h(2) < .5 ? .86 + .06 * h(3) : 1.08 + .07 * h(3), n = h(4) < .22 ? 2 : 1; area([[X, o - 1.8], [X + 8 * n, o - 1.8], [X + 8 * n, o + 1.8], [X, o + 1.8]], f, { rim: .35 }); });
    throwN(this.look(S0 + 25).kind === 'tube' ? 0 : K.sand * .7, 8, h => { const X = S0 + h(0) * CELL, l = 7 + 24 * h(1) ** 1.4, side = h(2) < .55 ? 1 : -1; if (on(X, X + l)) this.bite(X, l, .3 + .8 * h(3), side, near, far, j, h(4), p => area(p, k.tint.map((v, i) => clamp([164, 162, 158][i] / v, .8, 1.5)), { size: 2 })); });
    this.skids(j, S0, K, throwN, on, line, (X, u) => u < .6 ? 0 : this.lane(X, -1, 0) ?? 0); this.mouth(this.things(S0 + 1), S0, line, area);
  }
  // ---- paint ----
  // k: 0 our edge line, 1 the middle, 2 their edge line, 3 and more lines between lanes. Where in this cell nothing is left of it
  gaps(j, k) { return this.keep(this.P, j * 16 + k, () => { const out = [], S0 = j * CELL; let from = null; for (let s = S0; s <= S0 + CELL + .01; s += .5) { const gone = s < S0 + CELL && worn(s, k) > 1 - lost(this.look(s).paint); if (gone && from === null) from = s; if (!gone && from !== null) { out.push([from, s]); from = null; } } return out; }, 700); }
  // ---- what one feels ----
  bumps(a, b) { const out = []; for (let j = floor(a / CELL); j * CELL < b; j++) for (const s of this.keep(this.B, j, () => { const l = this.marks(j).filter(m => m.feel).map(m => m.p[0][0]).sort((p, q) => p - q), keep = []; for (const s of l) if (!keep.length || s - keep.at(-1) > 70) keep.push(s); return keep; }, 200)) if (s >= a && s < b && (!out.length || s - out.at(-1) > 70)) out.push(s); return out; }
}
const own = new WeakMap(); export const ageOf = w => { let a = own.get(w); if (!a) own.set(w, a = new Age(w)); return a; };
export { KEEP, HOW }; void [trackZ, noise, soft];
