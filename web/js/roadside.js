// What lies right beside the tarmac, on both sides: where a guard rail stands and how far out, where one can pull off the road, how much verge a car has that is driven off its lane.
// One answer for the side view, the view straight ahead, the traffic and the checks (rules 320, 323); nobody keeps numbers of his own.
//   const e = new Roadside(world, land)      land: the ground beside the road (roadview.js, Land)      side: -1 left (behind the road in the side view), 1 right (where we drive)
//   e.rail(s, side)     { a, b, kind, up } the rail that stands there, or null: kind 0 steel, 1 a low wall, 2 stones; up 0..1: its ends go down into the ground
//   e.rails(a, b, side) all of them between two places
//   e.bays(a, b, side)  lay-bys: { s middle, a, b, side, tar, q } a strip beside the road, wide enough for a car, with a way in and out. q: who stands there just now (as the small things of roadview.js), or null
//   e.verge(s, side)    metres beyond the tarmac that are free for a car: to the rail, to the posts, or as good as none (bridge, tunnel, gallery, town, somebody in the lay-by)
// A rail stands where a real one would: the ground falls away steeply right beside the road, water lies there, the way on to a bridge, and now and then a stretch along a motorway. Nowhere else.
import { hash, noise, clamp, mix, ease, S } from './noise.js'; import { STOP } from './road.js';
export const BAY = { half: 13, run: 17, wide: 3.4, off: 1.85, kerb: 1.05 };      // the level part each way from its middle, the slant at its ends, how wide, where the middle of a parked car is: metres beyond the tarmac
const TOWN = 520, CELL = 600, STEP = 20, PAD = 8, HOLE = 4, LONG = 2, SPOT = 2600, KEEP = 900;
export const KERB = 1.25;      // in a town: lamps and signals stand that far behind the kerb. Two wheels on the pavement for a moment, never farther
const paved = (q, side) => side < 0 ? q.far : q.hard;
export const railOff = (q, side) => Math.max(1.25, 3 - paved(q, side)), postOff = (q, side) => Math.max(.8, 2.4 - paved(q, side));      // how far beyond the tarmac rail and reflector posts stand
export const signOff = (q, side, rail) => rail ? railOff(q, side) + .5 : postOff(q, side) + .2;      // where the nearer edge of a sign stands
// the likeness of the land on the other side of the road, where the view straight ahead needs one: between fixed distances, as the side view does it (the shapes of the hills hang on the distance)
const RIGHTS = [53, 68, 95, 150, 260, 480, 900, 1800, 3600];
export function mirrorRow(w, l, X, z, moon) { const B = w.blend(X), z1 = Math.max(53, z), r = Math.min(z1 * .5, 2600), base = z1 < 100 ? w.height(X) : (w.height(X - r) + w.height(X + r) + 2 * w.height(X)) / 4, k = z1 > 100 ? 706 : 711, X2 = moon ? X : X + 4e4; let h = l.one(B[0], X2, z1, base, k); if (B[2] > .002) h = mix(h, l.one(B[1], X2, z1, base, k), B[2]); const R = l.RG[B[0]], Q = l.RG[B[1]]; if (R.sea || Q.sea) h = Math.max(h, 1.5 + z1 * .012); return Math.min(h, w.height(X) + 5 + (z1 - 45) * .85) - l.valley(X, z1); }
export function mirrorAt(w, l, X, z, moon) { let n = 0; while (n < RIGHTS.length - 1 && RIGHTS[n + 1] <= z) n++; const a = mirrorRow(w, l, X, RIGHTS[n], moon); return n + 1 < RIGHTS.length && z > RIGHTS[n] + .01 ? mix(a, mirrorRow(w, l, X, RIGHTS[n + 1], moon), (z - RIGHTS[n]) / (RIGHTS[n + 1] - RIGHTS[n])) : a; }
// what stands on wheels at the side of a road among the small things of the lands: such a one needs a place to pull off
export const WHEELS = new Set(['parked', 'police', 'patrol', 'breakdown', 'oldtimers', 'wedding', 'photo', 'postbus', 'climbers', 'bikers', 'campfire', 'roadcrew', 'blowntire', 'saltphoto', 'slottour', 'gardeners', 'boattrailer', 'leafpeepers', 'snowboarders', 'jetwatchers', 'hardhats', 'ranger', 'stargazers', 'underlorry', 'palmlorry', 'tukrank', 'fruitstall', 'safaristop', 'picnic', 'tyreman', 'weddingtaxi', 'angler', 'icecream', 'fruitstand', 'cabrio', 'keitruckpark', 'taxirank', 'truckshow', 'tunercars', 'applecrates']);
// and what stands out on the land with a vehicle: it came by a track of its own
export const ASTRIDE = new Set(['stall', 'petrol', 'bikes', 'boatramp', 'hammocks']);
export const TRACKS = new Set(['camp', 'bakkie', 'saltcamp', 'campfire', 'weatherballoon', 'oldtimers', 'wedding']);
const LAW = new Set(['police', 'patrol']), much = q => q[1] * (LAW.has(q[0]) ? .8 : 1);
const keep = (m, k, f) => { let v = m.get(k); if (v === undefined) { if (m.size > KEEP) m.clear(); m.set(k, v = f()); } return v; };
export class Roadside {
  constructor(w, land) { this.w = w; this.land = land; this.moon = w.land.id === 'dream' && !w.meet; this.R = [new Map(), new Map()]; this.B = [new Map(), new Map(), new Map(), new Map()]; this.wheels = this.moon ? new Set() : WHEELS; }
  ground(X, z, side) { return side < 0 ? this.land.at(X, z) : mirrorAt(this.w, this.land, X, z, this.moon); }
  // is there water at the foot of the road
  wet(X, side) { if (side > 0) return false; const w = this.w, l = this.land, [a, b, t] = w.blend(X), A = l.RG[a], B = l.RG[b], h = l.at(X, 54), rv = A.river || B.river; return !!(rv && h < rv.level || (A.sea ? 1 - t : 0) + (B.sea ? t : 0) > .4 && h < .2 || l.waters.wet?.(X, 54)); }
  // what leaves no room for a rail or a lay-by. rail: a way across the road or off it leaves a gap
  shut(X, side, r = 0) {
    const w = this.w, l = w.list(X - r - STOP.from - 60, X + r + STOP.from + 60); for (const i of l) { const k = i.kind; if (k === 'bridge' || k === 'tunnel' || k === 'gallery' || k === 'dome' || k === 'lock') { if (X + r > i.s && X - r < i.end) return k; } else if (k === 'town') { if (X + r > i.s && X - r < (i.end ?? i.s)) return k; } else if (k === 'fuel' || k === 'rest') { if (side > 0 ? Math.abs(X - i.s) < STOP.from + 45 + r : i.over && Math.abs(X - i.s) < 60 + r) return k; } else if (k === 'lights') { if (Math.abs(X - i.s) < 30 + r) return k; } }
    const C = w.crossing; if (C?.spot) { const n = Math.floor(X / 6000); for (let j = n - 1; j <= n + 1; j++) { const q = C.spot(j); if (q && Math.abs(q.s - X) < 34 + r) return 'crossing'; } } if (l.length && r === 0) for (const i of l) if (i.kind === 'sight' && side < 0 && i.z < 130 && Math.abs(i.s - X) < 26) return 'sight'; return '';
  }
  want(X, side) {      // is one needed here?
    const w = this.w, [a, b, t] = w.blend(X), R = w.land.regions[t < .5 ? a : b], q = w.across(X), H = w.height(X), out = q.rail > .6 || R.guard ? 3.8 : { nevada: 8, africa: 9 }[w.land.id] ?? 5;      /* on the open plains hardly anybody ever put one up */
    if (this.moon && !R.guard) return false;
    if (w.land.id === 'japan' && R.look && !R.motor && q.id !== 'deck') return false;      // rows of houses and car parks stand there, at the height of the road
    if (this.wet(X, side) && (w.land.id !== 'florida' || noise(w.seed, 90 + side, X / 900) > .62)) return true;      /* on the Keys the shore is flat, and mostly there is none */
    const g = z => H - this.ground(X, z, side), d = g(60); if (d > out) { const a = g(53), b = g(56); if (Math.max(a / 15, (b - a) / 3, (d - b) / 4, (g(68) - d) / 8) > .48) return true; } if (g(95) > 5 * out) return true;      // a long gentle slope needs none: as the rule books say, only a high bank steeper than about one in two
    for (const i of w.list(X - 60, X + 60, 'bridge')) if (X > i.s - 50 && X < i.end + 50) return true;
    const rare = { nevada: .72, florida: .66, africa: .7 }[w.land.id] ?? .5; return q.rail > .6 && q.id !== 'deck' && noise(w.seed, 88 + side, X / 640) > rare;
  }
  cell(n, side) {
    return keep(this.R[side > 0 ? 1 : 0], n, () => {
      if (this.w.meet) return []; const m = CELL / STEP, N = m + 2 * PAD, x = i => (n * m + i - PAD + .5) * STEP; let v = Array.from({ length: N }, (_, i) => this.want(x(i), side)); const grow = (v, r, on) => v.map((_, i) => { for (let e = -r; e <= r; e++) if ((v[i + e] ?? v[i]) === on) return on; return !on; });
      v = grow(grow(v, HOLE, true), HOLE, false); v = grow(grow(v, LONG, false), LONG, true); const cut = v.map((q, i) => q && !this.shut(x(i), side)); return cut.slice(PAD, N - PAD);
    });
  }
  on(i, side) { const m = CELL / STEP, n = Math.floor(i / m); return this.cell(n, side)[i - n * m]; }
  rail(s, side) {
    const i = Math.floor(s / STEP); if (!this.on(i, side)) return null; let a = i, b = i + 1; for (let e = 0; e < 4 && this.on(a - 1, side); e++) a--; for (let e = 0; e < 4 && this.on(b, side); e++) b++; const A = a * STEP, B = b * STEP, w = this.w, R = w.land.regions[w.chapter(s).type], k = R.guard ? hash(w.seed, 646, Math.floor(i * STEP / 2600)) : 0;
    const left = this.on(a - 1, side) || this.shut(A - 6, side) === 'bridge' ? 99 : s - A, right = this.on(b, side) || this.shut(B + 6, side) === 'bridge' ? 99 : B - s; return { a: A, b: B, kind: k < .4 ? 0 : k < .7 ? 1 : 2, up: S(clamp(Math.min(left, right) / 9)) };
  }
  // the same as pieces to draw: { a, b, kind, up(X) }
  runs(a, b, side) {
    const w = this.w, cut = [], cap = (X, d) => !this.on(Math.floor((X + d) / STEP), side) && this.shut(X + d, side) !== 'bridge'; for (const [x0, x1] of this.rails(a, b, side)) for (let x = x0; x < x1;) { const R = w.land.regions[w.chapter(x + 10).type], e = R.guard ? Math.min(x1, (Math.floor((x + 10) / 2600) + 1) * 2600) : x1, k = R.guard ? hash(w.seed, 646, Math.floor((x + 10) / 2600)) : 0, A = x, B = e, l = x === x0 && cap(x, -6), r = e === x1 && cap(e, 6); cut.push({ a: A, b: B, kind: k < .4 ? 0 : k < .7 ? 1 : 2, up: X => S(clamp(Math.min(l ? X - A : 99, r ? B - X : 99) / 9)) }); x = e; } return cut;
  }
  rails(a, b, side) { const out = []; for (let i = Math.floor(a / STEP); i * STEP < b; i++) if (this.on(i, side)) { const l = out.at(-1); if (l && l[1] === i * STEP) l[1] += STEP; else out.push([i * STEP, (i + 1) * STEP]); } return out; }
  // ---- lay-bys ----
  // in a town: at the kerb, between two lamps, not where a street comes in
  kerb(X, side) {
    const w = this.w, c = w.chapter(X); if (w.meet || this.moon || !c.R.town || X - c.s0 < 420 || c.end - X < 420) return false; const q = w.across(X); if (q.rail > .02) return false; for (const i of w.list(X - 300, X + 300)) if (i.kind === 'lights' && Math.abs(i.s - X) < 55 || (i.kind === 'fuel' || i.kind === 'rest') && Math.abs(i.s - X) < STOP.from + 45 || (i.kind === 'bridge' || i.kind === 'tunnel') && X > i.s - 40 && X < i.end + 40 || i.kind === 'sight' && i.z < 62 && side < 0 && Math.abs(i.s - X) < 30) return false; return true;
  }
  fits(X, side) {
    const w = this.w, R = BAY.half + BAY.run, c = w.chapter(X); if (w.meet || this.moon || X - c.s0 < 400 || c.end - X < 400 || this.shut(X, side, R + 25)) return false; const q = w.across(X); if (q.rail > .02 || q.n > 2.1 || c.R.town || c.R.deep || Math.abs(c.bend(X - c.s0)[0]) > 1 / 380) return false;
    for (const i of w.list(X - 300, X + 300)) if ((i.kind === 'sight' && i.z < 130 || i.kind === 'view') && side < 0 && Math.abs(i.s - X) < R + 30 || (i.kind === 'limit' || i.kind === 'view' || i.kind === 'pin' || i.kind === 'pass') && Math.abs(i.s - X) < R + 8 || i.kind === 'bridge' && Math.abs(i.s - 45 - X) < R + 8 || i.kind === 'tunnel' && Math.abs(i.s - 130 - X) < R + 8) return false;
    for (const i of w.list(X, X + 2300)) if ((i.kind === 'fuel' ? [2000, 1000, 300, 200, 100] : i.kind === 'rest' ? [1000, 300] : []).some(d => Math.abs(i.s - STOP.from - d - X) < R + 8)) return false; if (w.laneEnds(X - 60, X + 460).length) return false;
    for (const e of [-R, -R / 2, 0, R / 2, R]) { const s = X + e, H = w.height(s), p = w.across(s); if (p.id !== q.id || Math.abs(w.height(s + 5) - w.height(s - 5)) > .7 || this.wet(s, side)) return false; for (const [z, up] of [[56, 2], [68, 4]]) if (Math.abs(H - this.ground(s, z, side)) > up) return false; for (const d of [-20, 0, 20]) if (this.on(Math.floor((s + d) / STEP), side)) return false; }
    if (side < 0 && this.land.cuts?.(X - R - 5, X + R + 5).length) return false; return true;
  }
  // who came by car and stands out on the land: is there a way to him from the road? A track straight out, without rail, water, ditch or bank
  leads(name) { return TRACKS.has(name) && !(name === 'camp' && this.w.land.id !== 'africa'); }      // (tents in Germany and in the Alps: they came on foot)
  // a stall with a scooter before it, a slip for boats: right beside the road, wherever no rail is in the way
  open(X, side) { for (const d of [-14, 0, 14]) if (this.on(Math.floor((X + d) / STEP), side)) return false; return !this.shut(X, side, 10) || this.shut(X, side, 10) === 'town'; }
  tracks(X) { const R = this.w.chapter(X).R; return !!R.small?.some(q => q[2] && this.leads(q[0])); }
  track(X, z, side) {
    const w = this.w, q = w.across(X); if (this.shut(X, side, 16) || q.rail > .02 || this.wet(X, side)) return false; for (const d of [-16, 0, 16]) if (this.on(Math.floor((X + d) / STEP), side)) return false; if (side < 0 && this.land.cuts?.(X - 20, X + 20).length) return false;
    let was = w.height(X), at = 45; if (Math.abs(this.ground(X, 53, side) - was) > 1.6) return false; for (let e = 53; e <= z; e += 5) { const h = this.ground(X, e, side); if (Math.abs(h - was) > .24 * (e - at) + .3) return false; was = h; at = e; } return true;
  }
  spot(n, side, town) {
    return keep(this.B[(side > 0 ? 1 : 0) + (town ? 2 : 0)], n, () => {
      const w = this.w, G = town ? TOWN : SPOT, h = (e, i = 0) => hash(w.seed, 1300 + e + (side > 0 ? 40 : 0) + (town ? 80 : 0), n, i); for (let i = 0; i < (town ? 2 : 4); i++) {
        let X = Math.round((n + .1 + .8 * h(1, i)) * G); if (town) X = Math.floor(X / 35) * 35 + 17; if (!(town ? this.kerb(X, side) : this.fits(X, side))) continue;
        const R = w.chapter(X).R, r = town ? 8 : BAY.half + BAY.run, o = { s: X, a: X - r, b: X + r, side, town: !!town, tar: w.made(X) === 'asphalt' && h(2) < (R.arid ? .15 : .5), q: null }, l = [...R.small || [], ...(R.rare || []).map(q => [q[0], q[1] * .06, ...q.slice(2)])].filter(q => this.wheels.has(q[0]) && !q[2]), sum = l.reduce((a, q) => a + much(q), 0);
        if (sum > 0 && h(3) < (town ? .5 : .3)) { let u = h(4) * sum, p = l[0]; for (const q of l) if ((u -= much(q)) <= 0) { p = q; break; } const id = 7e5 + (n & 0x3ffff) * 4 + (side > 0 ? 1 : 0) + (town ? 2 : 0), q = w.across(X); o.q = { s: X, z: side < 0 ? w.z(X, -q.m, -1) + 1.9 + q.far + (town ? BAY.kerb : BAY.off) : 37.4, name: p[0], i: id, r: n => hash(w.seed, 964 + n, id), when: p[5], bay: side, off: town ? BAY.kerb : BAY.off }; }
        if (!town || o.q) return o; } return null;
    });
  }
  bays(a, b, side) { const out = []; for (const [G, town] of [[SPOT, false], [TOWN, true]]) for (let n = Math.floor((a - 40) / G); n * G < b + 40; n++) { const q = this.spot(n, side, town); if (q && q.b > a && q.a < b) out.push(q); } return out; }
  // how wide the lay-by is there, metres beyond the tarmac
  bay(s, side) { for (const q of this.bays(s, s + .01, side)) if (!q.town) return BAY.wide * Math.min(ease(s, q.a, q.a + BAY.run), 1 - ease(s, q.b - BAY.run, q.b)); return 0; }
  verge(s, side) { return keep(this.V ||= new Map(), Math.floor(s / 10) * 2 + (side > 0 ? 1 : 0), () => this.verge_(Math.floor(s / 10) * 10 + 5, side)); }
  verge_(s, side) {
    if (this.w.meet) return .2; const q = this.w.across(s); if (this.on(Math.floor(s / STEP), side)) return railOff(q, side) - .2; const k = this.shut(s, side); if (k === 'town' || k === 'lights') { for (const b of this.bays(s, s + .01, side)) if (b.q) return .2; return KERB - .2; } if (k && k !== 'crossing' && k !== 'sight') return .2; for (const b of this.bays(s, s + .01, side)) if (b.q) return .2; const free = postOff(q, side) - .1; return side < 0 && this.land.cuts?.(s - 1, s + 1).length ? Math.min(free, 1.8) : free;      // a cut wall of rock stands 2.3 m from the tarmac
  }
}
