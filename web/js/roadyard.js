// The forecourt of a filling station and of a rest place, seen from above (rule 271): two lanes for each row of pumps, so that nobody is boxed in. Only sums, no drawing; runs in node too.
// u: metres beside our lane of the road, measured in the middle of the place (30 - u = distance from the lens). A our row at the pumps, D the lane past it, W the very edge of the tarmac, B the second row, C the lane past
// that one, before the shop. A rest place has no pumps: there M, the open strip between the rows, is the way past.
// A car is a box that turns: it steers along arcs no tighter than its wheels allow, so it needs a gap in front to pull out, or backs up a little first. Whether there is room is found by driving the way in the head.
import { plain } from './form.js'; import { ease, STOP, slip } from './road.js';
const { abs, sin, cos, min, max, acos, sqrt, sign } = Math;
export const YARD = { A: STOP.off, D: STOP.off + 3, W: STOP.off + 4.2, X: STOP.off + 5.3, B: STOP.offB, C: 7.4, M: 11.55, R: STOP.offR, T: 7.6 }, SIDE = 4.7, KEEP = 2.1;      // SIDE: width of tarmac beyond the middle of our row; KEEP: what one leaves free before a bumper, enough to pull out again
export const ways = kind => kind === 'rest' ? ['R', 'M', 'A', 'D'] : ['A', 'D', 'B', 'C'];
// the lane past the pumps has its own tarmac along the slip roads and ends a little after them, on the road's shoulder
// Between road and yard the way is one lane, 4.3 m wide with the car in its middle (rule 401, 28 December: it had two all the way, and a lone car seemed to drive along the edge, half in the dirt)
// What is left of the second lane there is a strip of gravel, for whoever has to get past somebody standing
export const beside = d => 1 - ease(abs(d), STOP.from - 14, STOP.from + 32), inner = d => 2.1 - .15 * ease(abs(d), STOP.to, STOP.to + 30), lat = (d, u) => slip(d) * min(u, STOP.off) + max(0, u - STOP.off) * beside(d);
const edge = (d, side) => 30 - max(lat(d, STOP.off) + 2.2 * (abs(d) < STOP.from - 4 ? 1 : 0), lat(d, STOP.off + side));
export const tarmac = d => edge(d, SIDE * (1 - .54 * ease(abs(d), STOP.to + 6, STOP.to + 40))), verge = d => edge(d, SIDE);      // the near edge of the tarmac and of the gravel beside it, metres from the lens
export const slope = (d, u) => Math.atan((lat(d + .5, u) - lat(d - .5, u)));      // on the slip roads the lanes run at an angle
// the gravel in 2D, under the tarmac. K: the drawing kit of roadview.js, XS: places along the road
export function gravel(K, i, XS) {
  const { c, world, css, mixc, L, PX, PY } = K, g = world.land.station?.gravel || [146, 138, 122], q = mixc(L.paint(g), L.land, .35); for (const side of [-1, 1]) { const l = XS.filter(X => (X - i.s) * side > STOP.to + 2 && abs(X - i.s) < STOP.from + 30); if (l.length < 2) continue; c.beginPath(); for (const X of l) c.lineTo(PX(X, tarmac(X - i.s) + .4), PY(world.height(X), tarmac(X - i.s) + .4)); for (const X of l.reverse()) c.lineTo(PX(X, verge(X - i.s)), PY(world.height(X), verge(X - i.s))); c.closePath(); c.fillStyle = css(K.white > .3 ? mixc(q, L.paint([214, 220, 226]), .8 * K.white) : q); plain(() => c.fill()); }
}
const WIDTH = { rig: 2.5, bigrv: 2.5, camper: 2.2, bus9: 1.9, van: 2, vancamp: 2, icevan: 2, truck: 2.4, tuk: 1.35, kei: 1.48, keitruck: 1.48, keicamp: 1.48, minivan: 1.7, jtaxi: 1.7, parcel: 1.9, open: 1.7, small: 1.6, songthaew: 1.75 };
export const width = o => o.wid ??= WIDTH[o.k] || (o.len < 2.7 ? .8 : o.len < 5.4 ? 1.8 : o.len < 6.6 ? 2.1 : 2.5);

// ---- boxes ----
// box: x along the road, y sideways, both in metres; a, b half of length and width; c, s of the angle
export const box = (x, y, len, wid, yaw = 0) => ({ x, y, a: len / 2, b: wid / 2, c: cos(yaw), s: sin(yaw) });
export function hits(p, q, m = 0, n = m) {      // m: air wanted beside, n: at the ends of p
  const X = q.x - p.x, Y = q.y - p.y, a = p.a + n, b = p.b + m; if (X * X + Y * Y > (a + b + q.a + q.b) ** 2) return false; const C = abs(p.c * q.c + p.s * q.s), S = abs(p.c * q.s - p.s * q.c);
  return abs(X * p.c + Y * p.s) < a + q.a * C + q.b * S && abs(-X * p.s + Y * p.c) < b + q.a * S + q.b * C && abs(X * q.c + Y * q.s) < q.a + a * C + b * S && abs(-X * q.s + Y * q.c) < q.b + a * S + b * C;
}
// ---- steering: s, u the middle of the car, yaw its angle to the lane. U: the lane it wants ----
const BACK = .28; export const tight = len => max(1.9, .92 * len);      // the hind axle; a car of 4.5 m turns its hind axle on 4.1 m (11 m from kerb to kerb)
export function drive(q, U, ds, v, len, soft = 2.5, tightest = tight(len)) {
  const e = BACK * len, ru = q.u - e * sin(q.yaw), rs = q.s - e * cos(q.yaw), R = v < 3.3 ? tightest : max(tightest, v * v / soft), E = U - ru; let turn;
  if (ds > 0) { const ahead = max(.8 * len * min(1, tightest / tight(len)), v > 4 ? v * 1.1 : 0), a = Math.atan2(E, sqrt(max(.2, ahead * ahead - min(abs(E), .9 * ahead) ** 2))) - q.yaw; turn = max(-ds / R, min(ds / R, 2 * sin(a) / max(ahead, abs(E)) * ds)); }      // he aims at a point of his lane a car's length ahead, as one does; so the nose does not swing beyond it
  else { const most = abs(E) < .02 ? 0 : min(.6, acos(max(.5, 1 - abs(E) / (R * 1.3)))), want = -sign(E) * most; turn = max(ds / R, min(-ds / R, want - q.yaw)); }
  q.yaw += turn; const done = abs(E) < .03 && abs(q.yaw) < .02; if (done) q.yaw = 0; q.s = rs + (ds + e) * cos(q.yaw); q.u = done ? U : ru + (ds + e) * sin(q.yaw); return q;
}
// Drives lane U in the head: how far until something is in the way, what it is, and where one is then. o: { s, u, yaw, len, v }, mid: middle of the place, things: [{ box, ... }]
const THIN = [[.012, .012], [-.03, -.03], [-.1, -.1], [-.2, -.2]], HARD = [[.14, .1], [.08, .06], [.04, .04], [.012, .012], [-.03, -.03], [-.1, -.1], [-.2, -.2]], SOFT = [[.05, .1], [-.05, -.05], [-.15, -.1], [-.19, -.15], [-.22, -.22], [-.27, -.27], [-.33, -.33]];      // the air wanted, and less when there is less already
const probe = { s: 0, u: 0, yaw: 0 };
export const inLane = (du, yaw) => abs(du) < .2 && abs(yaw) < .06;      // near enough: the rest happens while rolling on
export function look(o, U, mid, things, far = 60, back = 0, tightest, rec = null, thin = false) {
  const q = probe, w = width(o), me = { x: 0, y: 0, a: o.len / 2, b: w / 2, c: 1, s: 0 }, set = () => { me.x = q.s; me.y = lat(q.s - mid, q.u); const a = q.yaw + (abs(q.s - mid) > STOP.to - 2 ? slope(q.s - mid, q.u) : 0); me.c = cos(a); me.s = sin(a); }; const u0 = o.u ?? o.off; q.s = o.s; q.u = u0; q.yaw = o.yaw || 0; if (back) drive(q, u0, -back, 1, o.len); const from = q.s; set();
  const l = []; for (const t of things) { if (t.box.x + t.box.a + 1 < from - o.len / 2 - .5 || t.box.x - t.box.a > from + far + o.len) continue; for (const [m, n] of t.soft ? (o.jam || o.wait) > 7 || thin ? SOFT.slice(1) : SOFT : thin ? THIN : HARD) if (!hits(me, t.box, m, n)) { l.push([t, m, n]); break; } }      // whoever stands close already may not come closer; what one stands in altogether keeps nobody
  let gone = 0, done; if (rec) rec.push({ box: { ...me }, at: 0 }); while (gone < far) { const ds = gone < 12 ? .15 : gone < 20 ? .4 : 1; drive(q, U, ds, max(1.5, o.v), o.len, 2.5, tightest); gone += ds; set(); for (const [t, m, n] of l) if (hits(me, t.box, m, n)) return { free: gone - ds, hit: t, u: q.u, U, done, end: q.s }; if (done === undefined) { if (rec && gone > rec.at(-1).at + .7) rec.push({ box: { ...me }, at: gone }); if (inLane(q.u - U, q.yaw)) { done = gone; if (rec) { rec.push({ box: { ...me }, at: gone }); rec.end = q.s; } } } } return { free: far, hit: null, u: q.u, U, done, end: q.s };
}
// How far before a standing car the middle of a place must lie so that one can drive into it from the lane beside, past him: metres from his front bumper to our rear one
const into_ = new Map(); export const into = (len, shift = 3) => { const k = Math.round(len * 5) + ' ' + shift; let n = into_.get(k); if (n === undefined) { n = 99; const w = len < 5.4 ? 1.8 : len < 6.6 ? 2.1 : 2.5, T = [{ box: box(0, STOP.off, 4.6, 1.9) }]; for (let s = -4; s < 14; s += .25) { const rec = [], q = look({ s, u: STOP.off + shift, yaw: 0, len, v: 0, wid: w }, STOP.off, 0, T, 40, 0, undefined, rec); if (q.done !== undefined) { n = rec.end - 2.3 - len / 2; break; } } into_.set(k, n); } return n; };
const need_ = new Map(); export const need = (len, wid = 1.8) => { const k = Math.round(len * 5) + ' ' + wid; let n = need_.get(k); if (n === undefined) { for (n = .3; n < 6; n += .1) if (!look({ s: 0, u: STOP.off, yaw: 0, len, v: 0, wid }, YARD.D, 0, [{ box: box(len / 2 + n + 2.2, STOP.off, 4.4, 1.8) }], 14).hit) break; need_.set(k, n); } return n; };
// Can he pull out of a place at the pumps when somebody stands right before him? Not where a post of the roof stands beside his door
export const opens = (x, len, mid, things) => !look({ s: x, u: YARD.A, yaw: 0, len, v: 0, wid: 1.8 }, YARD.D, mid, [...things, { box: box(x + len / 2 + KEEP + 2.25, YARD.A, 4.5, 1.8) }], 18).hit;
// what stands there for good: the island with the pumps, the posts of the roof
export function fixed(kind, mid, land) { if (kind === 'rest') return []; const l = [{ box: box(mid, 30 - 18.2, 31, .5), wall: true }]; for (const x of land === 'dream' ? [-11.8, -9, 9, 11.8] : land === 'europe' ? [] : [-11.7, 11.7]) l.push({ box: box(mid + x, 30 - 14.3, .7, .4), wall: true }); return l; }
export const bodyOf = (o, mid) => box(o.s, lat(o.s - mid, o.off ?? o.u), o.len, width(o), (o.yaw || 0) + slope(o.s - mid, o.off ?? o.u));

// ---- our own way past somebody who stands before us, or behind us when we back up. No button: whoever keeps rolling goes round, whoever brakes stops behind him ----
export class Aside {
  constructor() { this.u = STOP.off; this.yaw = 0; this.lane = 'A'; this.was = 0; this.a = 0; }
  // things: the others as boxes. pump: metres to the next pump ahead. returns metres beside our row
  step({ s, v, dt, len, d, things, pump = 0, inside }) {
    const mid = s - d; if (dt > 0) { this.a += ((v - this.was) / dt - this.a) * (1 - Math.exp(-dt / .15)); this.was = v; } if (!inside && abs(this.u - STOP.off) < .02 && !this.yaw) { this.u = STOP.off; this.lane = 'A'; return 0; }
    const V = abs(v), o = { s, u: this.u, yaw: this.yaw, len, v: V, wid: 1.9 }; let tightest;
    if (V > .02 && things.length) {
      const flip = v < 0, T = flip ? things.map(t => ({ ...t, box: { ...t.box, x: 2 * mid - t.box.x, s: -t.box.s } })) : things, q = flip ? { ...o, s: 2 * mid - s, yaw: -o.yaw } : o, far = 9 + V * 3 + V * V / 5, at = l => look(q, YARD[l], mid, T, far), n = need(len, 1.9), slow = this.a * sign(v) < -.12, halt = slow ? V * V / (2 * -this.a * sign(v)) : 1e9;
      const now = at(this.lane), trig = max(n + .5 + V * 1.2, V > 4 ? 2 * sqrt(.6 * V * V) + 2 : 0); if (this.lane !== 'A') { const h = at('A'); if (!h.hit || h.free > max(n + 5, trig + 4) && h.free > now.free - 1) this.lane = 'A'; }
      if (now.hit && now.free < trig && !(halt < now.free - .2) && !(slow && !flip && pump > -.4 && pump < now.free && V < 5)) { const l = ['A', 'D', 'W'].filter(q => q !== this.lane).map(q => [q, at(q).free]).sort((a, b) => b[1] - a[1])[0]; if (l[1] > now.free + 1.5) this.lane = l[0]; else if (this.lane === 'A') this.lane = 'D'; }
      const h = look(q, YARD[this.lane], mid, T, 9); if (h.hit && h.free < 5) tightest = max(1.1, tight(len) * clamp01((h.free + .4) / n) * .8);      // he stands very close: ours turns tighter than a real one, rather than going through him
    } else if (!things.length) this.lane = 'A';
    const q = { s, u: this.u, yaw: this.yaw }; if (V > 0) drive(q, YARD[this.lane], v * dt, V, len, 5, tightest); this.u = q.u; this.yaw = q.yaw; return this.u - STOP.off;
  }
}
const clamp01 = x => max(0, min(1, x));
