// Who honks at us, when and how (rules 100, 103 to 105). The sound with its Doppler effect is made in C++ (DAY.md); this file only decides, and tells it early enough that the vehicle
// passes while its horn still sounds. How often people do it belongs to the land: land.traffic.honk. Reasons: hinder (we stand, crawl or reverse in their way), stand (we stand at the side),
// speed, close (passed very closely), friend (a special car), answer (we honked), dark (we have no lamps on at night), dead (ignition off in the lane).
import { clamp, mix } from './noise.js';
// The one table of horns: name -> number as in web/data/horns.json. Until that file is there the numbers are only places in this list. useHorns() takes over the real ones.
export const HORNS = ['car', 'car-high', 'car-low', 'car-double', 'small', 'small-bright', 'old', 'old-deep', 'truck', 'truck-air', 'truck-double', 'coach', 'bike', 'bike-high', 'minibus', 'minibus-tune'];
export const number = {}; HORNS.forEach((n, i) => { number[n] = i; }); export const useHorns = map => Object.assign(number, map);
const SETS = { car: ['car', 'car-high', 'car-low', 'car-double'], small: ['small', 'small-bright', 'car-high'], old: ['old', 'old-deep'], truck: ['truck', 'truck-air', 'truck-double'], coach: ['coach', 'truck'], bike: ['bike', 'bike-high'], minibus: ['minibus', 'car-low', 'small'] };
const CLASS = { lorry: 'truck', tipper: 'truck', plough: 'truck', truck: 'truck', tractor: 'truck', farm: 'truck', coach: 'coach', bus: 'coach', moto: 'bike', tourer: 'bike', scooter: 'bike', small: 'small', hatch: 'small', round: 'old', boxy: 'old', open: 'old', bus9: 'old', kombi: 'minibus', oldpickup: 'old', safari: 'old', overland: 'old', interlink: 'truck', bigbus: 'coach', boxcamp: 'truck', rv: 'coach', rvtow: 'coach', lowcamp: 'minibus', vancamp: 'car', keicamp: 'small', minibus: 'minibus', camper: 'minibus', van: 'car', 1: 'old', 6: 'old', 8: 'old', 22: 'old', 12: 'bike', 13: 'bike', 14: 'bike', 18: 'bike', 20: 'bike', 15: 'truck' }, SILENT = new Set(['cyclist', 'tuk', 'cow']);
export const classOf = o => CLASS[o.k] || (o.len > 9 ? 'truck' : o.len < 2.6 ? 'bike' : 'car'), PASS = { car: 0, small: 0, truck: 1, coach: 1, bike: 2, old: 3, minibus: 4 }, rush = o => o.k === 'van' ? 24 : 20 + PASS[classOf(o)];      // rush: how he sounds going by, tyres and air (tour.near)
export const TAP = 0, SHORT = 1, LONG = 2, DOUBLE = 3;
const DARK = { honk: .6, flash: .62, coming: .4, ways: [.15, .55, .2, .1] };                                                                      // of those who mind: honk + flash above 1 = everybody does at least one of the two
const pickWay = (w, r) => { for (let i = 0; i < 4; i++) if ((r -= w[i]) < 0) return i; return SHORT; }, LEAD = [.28, .42, .8, .5];       // seconds before he is level with us
export class Honking {
  constructor(traffic) { this.T = traffic; this.Q = traffic.T.honk; this.last = ''; this.quiet = 0; this.tired = 0; this.blinks = 0; this.hold = 0; this.later = []; this.count = {}; this.speedIn = this.friendIn = this.closeIn = null; }
  rnd() { return this.T.rnd(); }
  wait(q) { return q.least - (q.mean || q.least) * .9 * Math.log(1 - .97 * this.rnd()); }
  side(o) { const T = this.T; if (o.z !== undefined) return o.z - 30 + T.shift; return T.w.z(o.s, o.at, o.dir) - 30 + T.shift - (T.out > 0 ? 3.7 * T.over(T.out) : 2.4 * T.out); }        // + = on the far side, seen from the lens
  // he honks: never the horn we heard last; returns false when he keeps still after all
  quick(how) { return how === LONG && !this.Q.ways[LONG] ? this.rnd() < .5 ? DOUBLE : SHORT : how; }         // where nobody ever leans on the horn (Asia) it is short or twice short
  honk(o, how, why) {
    const c = classOf(o); if (SILENT.has(o.k)) return false; const own = this.Q.kinds?.[c] || SETS[c]; let name = own[o.id % own.length]; if (name === this.last) name = own[(o.id + 1) % own.length]; if (name === this.last) return false;
    if (c === 'truck' && how === LONG && own.includes('truck-air') && this.last !== 'truck-air') name = 'truck-air'; this.last = name; this.count[why] = (this.count[why] || 0) + 1; this.T.push({ what: 'honk', kind: number[name], name, how, x: o.s - this.T.s, z: this.side(o), v: o.v * o.dir, why }, true); return true;
  }
  // on the forecourt somebody cannot get past us (roadstop.js): as his land honks, never the horn heard last
  yard(g, z) { g.id ??= g.seed; return this.honk({ k: g.k, len: g.len, id: g.id, s: g.s, v: 0, dir: 1, z }, this.quick(pickWay(this.Q.ways, this.rnd())), 'yard'); }
  // every tick. v: our speed (signed), odd: we are in the way, idler: we stand or crawl on the road, off: we are in a filling station
  step(dt, s, v, here, { off, special, odd, idler }) {
    const { Q, T } = this, t = T.time, kmh = v * 3.6, me = T.len / 2; this.tired = Math.max(0, this.tired - dt / 13); this.blinks = Math.max(0, this.blinks - dt / 9); for (let i = this.later.length - 1; i >= 0; i--) { const q = this.later[i]; if ((q.t -= dt) <= 0) { this.later.splice(i, 1); if (T.l.includes(q.o)) q.do(q.o); } }
    this.speedIn ??= this.rnd() * this.wait(Q.speed); this.friendIn ??= this.rnd() * this.wait(Q.friend); this.closeIn ??= 0; this.closeIn -= dt; const fast = kmh > Q.speed.above && !off && here.limit !== 0; if (fast) this.speedIn -= dt; const known = special && kmh > 25 && kmh < 190 && !off; if (known) this.friendIn -= dt;
    const tear = here.town && !off && here.limit > 0 && kmh > Math.max(75, 1.5 * here.limit); this.townIn ??= 2 + 3 * this.rnd(); if (tear) this.townIn -= dt;
    const way = this.way ??= pickWay(Q.speed.ways, this.rnd());
    for (const o of T.l) { if (o.still || o.siren) continue;
      const d = o.s - s, rel = o.v * o.dir - v, ttc = rel * d < 0 ? -d / rel : 99, was = o.ttc ?? 99; o.ttc = ttc;
      if (T.unlit && v > 3 && !SILENT.has(o.k)) { const first = o.sees === undefined && ttc < 1.7 && (o.dir < 0 ? d > 0 : d < 0); if (first || o.dir > 0 && d < -4 && d > -30 - v * .5 && (o.sees = (o.sees ?? .4 + 2 * this.rnd()) - dt) < 0) { o.sees = 9 + 22 * this.rnd(); this.see(o, true); } }      // we drive without lamps: who meets us, who comes up behind and then follows
      if (off || t < this.quiet) continue; const now = l => was > l && ttc <= l;
      if (tear && this.townIn < 0 && now(LEAD[way]) && (o.dir < 0 || this.rnd() < .5)) { if (this.honk(o, this.quick(way), 'town')) { this.townIn = (4 + 9 * this.rnd()) * clamp(90 / kmh, .5, 1.2); this.way = null; this.quiet = t + 2.5; return; } }      // tearing through a town: many honk, one after another, never all at once
      if (fast && this.speedIn < 0 && now(LEAD[way]) && (o.dir < 0 || this.rnd() < .3) && !here.town) { if (this.honk(o, way, 'speed')) { this.speedIn = this.wait(Q.speed); this.way = null; this.quiet = t + 20; return; } }
      if (this.closeIn < 0 && !fast && here.limit !== 0 && o.dir > 0 && -rel > 30 && Math.abs(this.side(o)) < 4 && now(.12) && this.rnd() < Q.close.rush) { if (this.honk(o, pickWay(Q.close.ways || Q.ways, this.rnd()), 'close')) { this.closeIn = this.wait(Q.close); this.quiet = t + 12; return; } }
      if (known && this.friendIn < 0 && now(.7) && this.rnd() < .4) { if (this.honk(o, this.rnd() < .6 ? DOUBLE : TAP, 'friend')) { if (this.rnd() < .5) o.lit = .8; this.friendIn = this.wait(Q.friend); this.quiet = t + 20; return; } }
    }
  }
  // we stand, crawl or reverse: each driver makes up his mind once
  mind(o, odd, back, town) {
    if ((this.T.unlit || odd && this.T.dead) && !SILENT.has(o.k)) return this.see(o, odd);
    const q = this.Q, p = (odd ? q.hinder : q.stand) * (o.dir > 0 ? 1 : .25) * (town ? .5 : 1); o.mind = 0; const r = this.rnd(); if (this.rnd() < (odd ? .4 : .12)) o.lit = .7 + .5 * this.rnd(); if (r > p || this.T.time < this.quiet) return;
    let how = pickWay(q.ways, this.rnd()); if (back && how === TAP && this.rnd() < .4) how = SHORT; if (this.honk(o, how, odd ? back ? 'reverse' : 'hinder' : 'stand')) { o.mind = 1; this.quiet = this.T.time + mix(...(q.rest || [15, 90]), this.rnd() ** 2.2); }
  }
  // no lamps in the dark, or dead in the lane: nearly everybody who has to go round us or stop lets us know, some of those who meet us too. Beside the road they get used to it after a minute or two
  see(o, lane) {
    const T = this.T, q = { ...DARK, ...this.Q.dark }, day = !T.unlit, used = lane ? 1 : clamp(Math.exp((30 - T.idle) / 110), .3, 1), p = (o.dir > 0 ? .95 : q.coming) * used; o.mind = 0; if (this.rnd() > p) return; const r = this.rnd(); let f = r < (day ? .4 : q.flash);
    if (r > 1 - (day ? .8 : q.honk) && T.time > this.hold && this.honk(o, pickWay(q.ways, this.rnd()), day ? 'dead' : 'dark')) { o.mind = 1; this.hold = T.time + .6 + 1.6 * this.rnd(); } else f = true; if (f) o.lit = .9 + .6 * this.rnd();
  }
  // Who is before us in our lane, and asked by horn or lamps to let us by: most do at the first sign, some at the second or third, a few never. In the fast lane he goes over to the right as soon as there is room;
  // in the right one he keeps to the very edge and eases off
  ask(slow) {
    const T = this.T, s = T.s, me = T.over(Math.max(0, T.out, T.goal)), o = T.l.filter(o => o.dir > 0 && !o.still && !o.siren && !o.hunted && o.s > s + 3 && o.s - s < 70 + Math.max(0, T.v) * 1.6 && Math.abs(o.at - me) < .6).sort((a, b) => a.s - b.s)[0]; if (!o) return null;
    o.heed ??= [1, 1, 1, 1, 1, 1, 2, 2, 3, 9][Math.floor(this.rnd() * 10)]; if (T.time - (o.askedAt ?? -9) < .7) return o; o.askedAt = T.time; o.signs = (o.signs || 0) + 1; if (o.signs < o.heed) return o; const n = 6 + 4 * this.rnd();
    this.later.push({ o, t: slow ? .9 + 1.4 * this.rnd() : .4 + .8 * this.rnd(), do: q => { q.give = n; q.linger = 0; if (T.moto && q.lane === 0 && !T.way.at(q.s).tunnel) q.aside = n; } }); return o;
  }
  // we flashed: he before us lets us by; one or the other who meets us flashes back
  flash() {
    const T = this.T, s = T.s; this.blinks = Math.min(6, this.blinks + 1); if (this.blinks > 4) return; this.ask(true); let n = 0; for (const o of T.l) { const d = o.s - s; if (o.still || o.siren || SILENT.has(o.k) || !(o.dir < 0 ? d > 12 && d < 150 : o.fast && Math.abs(d) < 25)) continue; if (n < 2 && this.rnd() < (this.Q.answer.blink ?? .22)) { n++; this.later.push({ o, t: .4 + .7 * this.rnd(), do: q => { q.lit = .7; } }); } }
  }
  // we honked. Who hears it answers, each land in its own way; whoever goes on honking is soon ignored
  horn() {
    const { Q, T } = this, A = Q.answer, s = T.s; this.tired = Math.min(6, this.tired + 1); const still = this.tired > 3.4, l = T.l.filter(o => o.s - s < 130 && o.s - s > -70 && !SILENT.has(o.k) && !o.still && !o.siren).sort((a, b) => Math.abs(a.s - s) - Math.abs(b.s - s)); let n = 0; const soon = (o, f) => this.later.push({ o, t: .45 + 1.3 * this.rnd() + n * .5, do: f });
    if (!still) this.ask(false);
    if (still) return 0; for (const o of l) { const c = classOf(o), r = this.rnd(), truck = c === 'truck' || c === 'coach'; if (n >= 2) break; if (c === 'bike') { o.greet = 2.4; n++; if (r < A.back) soon(o, q => this.honk(q, TAP, 'answer')); continue; } if (this.rnd() < A.flash) { n++; soon(o, q => { q.lit = .9; }); } if (r < (truck ? A.truck ?? A.back : A.back)) { n++; soon(o, q => this.honk(q, truck && A.air ? this.rnd() < .5 ? LONG : DOUBLE : pickWay(A.ways, this.rnd()), 'answer')); } } return n;
  }
}
void clamp;
