// Where can he go? (rule 359) The free strips of asphalt for somebody who has to give way, reckoned and not guessed: how many seconds are left, how wide he is and we are, how quickly he gets sideways at his speed and on this surface,
// who else is in such a strip or will be while he needs it. He leaves the asphalt only when there is none; and when two of opposite directions would take the same one, it belongs to the one whose half of the road it is.
// Only sums. Everything across the road in metres from the lens, as world.z() says it.
//   const S = new Strips(traffic)     S.find(o, t, me, W)  -> { z, slack, off, wrong } or null     o who, t seconds until we touch, me { a, b } the strip we take there, W for how many seconds he needs his place
//   S.dirt(o, t, me, W)  the same beside the asphalt     S.lean(o, t, me, W)  the one beside him moves up, then it fits: { z, ..., also: q, to }     S.slip(o, z)  such a place as traffic.js wants it (lanes from his own right one)
//   slack: how many seconds he may still wait before he turns the wheel; wait: how many he has to, because somebody is just going by there
import { LANE, OURS, base, nearOf, farOf } from './roadshape.js';
export const halfOf = o => o.k === 'cyclist' ? .3 : /scooter|moto|tourer|trike/.test(o.k) || o.len < 2.6 ? .45 : o.heavy ? 1.27 : .95, GAP = .3, TIGHT = .12;      // half his width; air between two, and the least of it
export class Strips {
  constructor(T) { this.T = T; this.grip = 1; this.mine = .95; }
  // how the road is: rain takes a third, snow half, a dirt road a quarter of what the tyres can do sideways
  feel(here, white, made) { this.grip = Math.max(.45, (1 - .32 * Math.min(1, Math.max(here.rain || 0, (here.wet || 0) * .8)) - .5 * (white || 0)) * (made === 'dirt' ? .75 : 1)); }
  rate(o) { return Math.min(1.25 * this.grip * (o.heavy ? .78 : 1), .1 + o.v * .14); }      // lanes a second
  secs(o, dz) { return Math.abs(dz) / LANE / this.rate(o) + .16; }      // .16: until the car has begun to turn in, and to catch it again (rule 378)
  slip(o, z) { return o.dir > 0 ? (z - OURS) / LANE : o.q.m - 1 - (z - base(o.q)) / LANE; }
  z(o) { return this.T.w.z(o.s, o.at, o.dir); }
  // when are the two beside one another within the next W seconds? [from, to] or null
  meet(o, q, W, pad = 1.2) { const d = q.s - o.s, u = q.v * q.dir - o.v * o.dir, L = (q.len + o.len) / 2 + pad; if (Math.abs(u) < .05) return Math.abs(d) < L ? [0, W] : null; let a = (-L - d) / u, b = (L - d) / u; if (a > b) [a, b] = [b, a]; return b < 0 || a > W ? null : [Math.max(0, a), Math.min(W, b)]; }
  // everybody who could be in his way, as strips with their time. Who drives the same way and is still far off can brake; who comes towards him cannot be waited for
  others(o, W, but) {
    const T = this.T, out = []; for (const q of T.l) { if (q === o || q === but) continue; const d = q.s - o.s; if (Math.abs(d) > 40 + (q.v + o.v) * W) continue; const m = this.meet(o, q, W); if (!m) continue; if (q.dir === o.dir && !q.still && m[0] > 0) { const u = Math.abs(q.v - o.v); if (m[0] > .7 + u / 9) continue; }
      const h = halfOf(q), z0 = q.shift ?? T.w.z(q.s, q.at, q.dir), z1 = q.shift ?? (q.still || q.to === undefined ? z0 : T.w.z(q.s, q.to, q.dir)); out.push({ q, a: Math.min(z0, z1) - h, b: Math.max(z0, z1) + h, t0: m[0], t1: m[1] }); } return out;
  }
  // the asphalt he has, from .. to; where a barrier parts the road, or will before he is back, only his own half
  asphalt(o, W) {
    const w = this.T.w, X = o.dir * o.v * Math.min(W, 4), l = [w.across(o.s), w.across(o.s + X / 2), w.across(o.s + X)]; let lo = 0, hi = 99, rail = false; for (const q of l) { lo = Math.max(lo, nearOf(q)); hi = Math.min(hi, farOf(q)); if (q.rail > .02) rail = true; } if (rail) for (const q of l) if (o.dir > 0) hi = Math.min(hi, OURS + LANE * (q.n - 1) + 1.9); else lo = Math.max(lo, base(q) - 1.9); const q = l[0]; return { lo, hi, rail, q, mid: (OURS + LANE * (q.n - 1) + base(q)) / 2 };
  }
  // Can he be there in time, and is it free? How long may he still wait (this.first: how long he has to, until somebody has gone by); null: no.
  // He may drive in behind one who has just passed, and need not think of one who comes only after he is back (we are past, and he goes straight home)
  test(o, z0, z, h, list, gap) {
    let slack = 99, first = 0; const us = list.find(e => e.q === this.T), back = us?.end === undefined ? 99 : us.end + this.secs(o, z - z0) + .45; for (const e of list) { if (e !== us && e.t0 > back) continue; const free = z - h >= e.b + gap - .01 || z + h <= e.a - gap + .01, up = z > (e.a + e.b) / 2, d = up ? e.b + h + .05 - z0 : z0 - (e.a - h - .05); if (free && d <= 0) continue;
      if (free) { const s = e.t0 - this.secs(o, d); if (s >= 0) { if (s < slack) slack = s; continue; } } if (e === us) return null; const into = z > z0 ? e.a - h - .1 - z0 : z0 - e.b - h - .1; if (into <= 0) return null; first = Math.max(first, e.t1 + .05 - this.secs(o, into) + .06); } this.first = first; return slack < 0 || first > slack ? null : slack;
  }
  find(o, t, me, W, list = this.list(o, t, me, W)) {
    const E = this.asphalt(o, W), h = halfOf(o), z0 = this.z(o), lo = E.lo + h + .05, hi = E.hi - h - .05; if (hi < lo) return null; for (const gap of [GAP, TIGHT]) { let best = null; const at = (z, k) => {
        if (z < lo - 1e-6 || z > hi + 1e-6) return; const slack = this.test(o, z0, z, h, list, gap); if (slack === null) return; const wrong = o.dir > 0 ? z > E.mid : z < E.mid, u = this.secs(o, z - z0) + (wrong ? .9 : 0) + k + ((z - (me.a + me.b) / 2) * (z0 - (me.a + me.b) / 2) < 0 ? .3 : 0) + .4 * Math.max(0, 1 - Math.max(z - h - me.b, me.a - z - h)); if (!best || u < best.u) best = { z, slack, u, wrong, off: false, wait: this.first }; };
      for (let l = 0; l < Math.floor(E.q.n + .02); l++) at(OURS + LANE * l, 0); for (let l = 0; l < Math.floor(E.q.m + .02); l++) at(base(E.q) + LANE * l, 0); at(z0, 0); at(lo, .2); at(hi, .2); for (const e of list) { at(e.a - h - gap, .12); at(e.b + h + gap, .12); } if (best) return best; } return null;
  }
  list(o, t, me, W) {
    const l = this.others(o, W), us = { q: this.T, a: me.a, b: me.b, t0: Math.max(0, t), t1: W, end: me.end }; l.push(us); return l;
  }
  // how far he may go beside the asphalt on this side of the road (metres from the lens): to the posts or the rail
  edge(o, side) { const T = this.T, h = halfOf(o); let free = 9; for (let k = 0; k < 5; k++) free = Math.min(free, T.beds ? T.beds.verge(o.s + k * o.v * o.dir * .7, side) : 9); const q = T.w.across(o.s); return side > 0 ? nearOf(q) - free + h : farOf(q) + free - h; }
  dirt(o, t, me, W, list = this.list(o, t, me, W)) {
    const E = this.asphalt(o, W), h = halfOf(o), z0 = this.z(o); let best = null; for (const side of [1, -1]) { if (E.rail && side !== o.dir) continue; const end = this.edge(o, side); for (const air of [.5, .3, TIGHT]) { const want = side > 0 ? me.a - h - air : me.b + h + air, z = side > 0 ? Math.min(want, E.lo + h) : Math.max(want, E.hi - h); if (side > 0 ? z < end : z > end) continue; const slack = this.test(o, z0, z, h, list, Math.min(air, GAP)); if (slack === null) continue; const u = this.secs(o, z - z0) + (side !== o.dir ? 1 : 0); if (!best || u < best.u) best = { z, slack, u, off: true, wrong: side !== o.dir, wait: this.first }; break; } } return best;
  }
  // as far over that way as he gets before he touches somebody
  most(o, to) { const z0 = this.z(o), h = halfOf(o); for (const e of this.others(o, 1)) if (e.t0 < 1) { if (to > z0 && e.a > z0 - .3) to = Math.max(z0, Math.min(to, e.a - h - TIGHT)); else if (to < z0 && e.b < z0 + .3) to = Math.min(z0, Math.max(to, e.b + h + TIGHT)); } return to; }
  // somebody of his own direction is beside him and in the way: that one goes away from him as far as he can on his own half, first on the asphalt, then beside it
  lean(o, t, me, W, wild) {
    const T = this.T, near = T.l.filter(q => q !== o && q.dir === o.dir && !q.still && Math.abs(q.s - o.s) < (q.len + o.len) / 2 + 3).sort((a, b) => Math.abs(a.s - o.s) - Math.abs(b.s - o.s)); for (const q of near) { const E = this.asphalt(q, 2), h = halfOf(q), z0 = this.z(q), side = z0 > this.z(o) ? -1 : 1, out = side === o.dir; if (wild && !out) continue;
      for (const to of wild ? [this.edge(q, side)] : out ? [side > 0 ? E.lo + h + .05 : E.hi - h - .05] : E.rail ? [E.mid + side * h] : [E.mid + side * h, E.mid - side * (h + .2)]) { if (side > 0 ? z0 - to < .3 : to - z0 < .3) continue; if (this.others(q, 2.4, o).some(e => e.b > Math.min(z0, to) - h && e.a < Math.max(z0, to) + h)) continue; const u = this.us?.(q); if (u && u.b > Math.min(z0, to) - h && u.a < Math.max(z0, to) + h) continue; q.shift = to; const r = this.find(o, t, me, W); q.shift = undefined; if (r && !(r.wait > 0)) return { ...r, also: q, to }; } } return null;
  }
  // he takes a strip on his own half that somebody from the other side has just fled into: does that one still have another way out? Then he takes that (the one on the wrong half goes into the dirt)
  claim(o, t, me, W) {
    const l = this.list(o, t, me, W), E = this.asphalt(o, W), wrong = l.filter(e => e.q !== this.T && e.q.dir !== o.dir && e.q.fled !== undefined && (o.dir > 0 ? (e.a + e.b) / 2 < E.mid : (e.a + e.b) / 2 > E.mid)); for (const e of wrong) { const rest = l.filter(x => x !== e), r = this.find(o, t, me, W, rest); if (!r || r.wrong || r.wait > 0) continue; const q = e.q, h = halfOf(o), L = this.others(q, W, o), u = this.us?.(q); if (u) L.push(u); const m = k => ({ a: Math.min(r.z - k, this.z(o) - h), b: Math.max(r.z + k, this.z(o) + h) }), at = k => [...L, { q: o, ...m(k), t0: e.t0, t1: W }], way = this.find(q, e.t0, m(1.85), W, at(1.85)) || this.dirt(q, e.t0, m(1.6), W, at(h)) || this.dirt(q, e.t0, m(h), W, at(h));      /* a whole lane for the one it belongs to */ if (way && !(way.wait > 0)) return { ...r, also: q, to: way.z, way }; } return null;
  }
}
