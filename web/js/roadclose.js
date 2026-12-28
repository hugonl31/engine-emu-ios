// Close calls on the road (rule 235) and the way through a town (rule 239). Works for our car and for everybody else alike:
// who is on the half of the others when somebody comes goes back at once if there is room, and if there is none three go abreast: the two outer ones with their outer wheels on to the verge, the middle one between them.
// Nobody ever crashes, and nothing here ever stops the drive. Times and distances: work/lanes.md, chapter 2.
//   l = place in lanes counted from one's own right lane, for both directions: 0 the own lane, 1 the one to the left of it, .5 on the line between, -.5 half a car on the verge
import { clamp } from './noise.js'; import { lightAt, oursAt } from './roadshape.js';
export const EVERY = [14, 9, 6, 4, 2.5];                                    // minutes of country road from one close call to the next, by level (Rental, Street, Track Day, Pro, Outlaw); the traffic slider makes them more or less
const FAR = 112, LEFT = .5, OUT = -.5, SELF = -.8;                      // beyond FAR metres nobody sees a car come or go. SELF: our own place on the verge (our car counts 2.4 m a lane to the right, see traffic.js)
export class Close {
  constructor(T) { this.T = T; this.count = { close: 0, three: 0, meet: 0, wait: 0, aisle: 0, back: 0 }; this.fresh(); this.next = null; this.rare = null; }
  fresh() { this.sc = null; this.force = null; this.three = null; this.verge = 0; this.told = new Map(); }
  rnd() { return this.T.rnd(); }
  every(st, k = 1) { const share = clamp(st.share ?? 1, .3, 2), m = 60 * EVERY[clamp(Math.round(st.level ?? 1), 0, 4)] * k / share; return m * (.35 + .65 * -Math.log(1 - .97 * this.rnd())); }
  lane(o) { return o === this.T ? Math.max(o.out, o.out < 0 ? o.out : 0) : o.dir > 0 ? o.at : o.at + o.q.m; }
  slip(o, l, secs, hurry) { if (o === this.T) { this.force = { at: l < 0 ? Math.max(SELF, this.T.room(o)) : l, hurry }; return; } const T = this.T; if (l < 0 && o.dir > 0 && T.out < -.3 && T.s > o.s - 14 && T.s - o.s < 40 + o.v * 4 && Math.abs(T.v) < 9) l = 0; if (l < 0 && o.slipFor > 0 && o.slip < l) l = o.slip; o.slip = l; o.slipFor = Math.max(o.slipFor || 0, secs); o.hurry = hurry; }
  // how long until our tail (his, if o is somebody else) is three metres past the slower one
  tail(gap, half, rel) { return (gap + 2 * half + 3) / Math.max(1, rel); }
  // our turn: is there time to pass, or do we wait for the one who comes? Asked before pulling out
  gate(s, v, hit, t) {
    const T = this.T; if (!hit || this.sc) return true; const half = (hit.len + T.len) / 2, need = this.tail(hit.s - s - half, half, v - hit.v) + 1; for (const o of T.l) if (o.dir < 0 && !o.still && o.v > 3) { const d = o.s - s; if (d < 0 || d > FAR + v) continue; const tm = (d - (o.len + T.len) / 2) / (v + o.v); if (tm < need && tm > -.2) { if (T.time - (this.held || -9) > 3) this.count.wait++; this.held = T.time; return false; } } return true;
  }
  step(dt, s, v, q, N, st, here) {
    const T = this.T, l = T.l, time = T.time; T.s = s; T.v = v; T.dir = 1; T.q = q; T.at = T.out; const was = this.force; this.force = null; for (const o of l) if (o.slipFor > 0) o.slipFor -= dt; else if (o.slip !== undefined) { o.slip = undefined; o.hurry = false; }
    const open = N === 1 && !here.town && !here.tunnel && !st.off && v > 13 && !T.fast.chase && !T.herds.length; if (this.next === null) { this.next = this.every(st) * (.3 + .7 * this.rnd()); this.rare = this.every(st, 2.2); } if (open && T.busy > .02) { this.next -= dt; this.rare -= dt; }
    if (N === 1 && !st.off && !T.hand.on) this.ahead(dt, s, v, st, open, time); else this.sc = null;
    // we have come to a stand in the lane of the others: whoever comes slows down and goes round us by the verge
    if (N === 1 && !st.off && !T.hand.on && v <= 3 && T.out > .3) for (const o of l) if (o.dir < 0 && !o.still) { const d = o.s - s; if (d > -(o.len + T.len) / 2 - 1 && d < 40 + o.v * 3.2) { this.slip(o, -.72, .5, true); if (o.v > 6 && d > 0) o.care = Math.max(o.care || 0, .2); } }
    // everybody who is on the other half, and we. In the locks of the Moon nobody makes room for one who only creeps past: it would keep the other side waiting before the gates
    for (const o of l) if (!o.still && (o.fled === undefined || o.homing > time && this.lane(o) < 1.15) && (o.v > 4 || !T.w.land.halts) && (o.dir > 0 ? o.q.n : o.q.m) < 1.5 && this.lane(o) > .22) this.solve(o, dt, st, s, v); if (N === 1 && !st.off && !T.hand.on && v > 3 && (T.out > .15 || T.goal > .3)) this.solve(T, dt, st, s, v); if (was && !this.force && was.at < 0) this.force = (was.left = (was.left ?? .5) - dt) > 0 ? was : null;
    if (this.three && (this.three.t -= dt) < 0) this.three = null; for (const [o, e] of this.told) if (!l.includes(o) || time - e.t > 30) this.told.delete(o);
    // how far the outer wheels are off the asphalt, metres: 0 on the road. Half a track is .85 m
    for (const o of l) if (!o.still) { const z = T.w.z(o.s, o.at, o.dir); o.verge = clamp(o.dir > 0 ? T.nearOf(o.q) - z + .85 : z + .85 - T.farOf(o.q), 0, 1.8); } const z = 30 + oursAt(q, T.out); this.verge = st.off || v < 2 ? 0 : clamp(Math.max(T.nearOf(q) - z, z - T.farOf(q)) + .85, 0, 1.8);
  }
  // Out of sight it is decided whether somebody comes. Too many close calls would be a nuisance: when none is due, whoever would meet us is not there
  ahead(dt, s, v, st, open, time) {
    const T = this.T, l = T.l; let hit = null, gap = 0, half = 0; for (const o of l) if (o.dir > 0 && !o.still && o.at < .7 && v > o.v + .6) { const h = (o.len + T.len) / 2, g = o.s - s - h; if (g > -2 * h && g < Math.max(16, (v - o.v) * 4) && (!hit || g < gap)) { hit = o; gap = g; half = h; } }
    if (this.sc) { const c = this.sc, o = c.o; if (!l.includes(o) || o.s < s - 25 || time > c.t0 + 3 || c.hit && !l.includes(c.hit)) { this.sc = null; o.aim = undefined; if (c.pair) c.pair.rash = 0; } else { const r = c.t0 - time, d = o.s - s - (o.len + T.len) / 2; if (r > .8) { o.aim = clamp(d / r - v, c.v * .72, Math.min(c.top, c.v * 1.25)); if (c.pair) c.pair.aim = o.aim + c.dv; } } if (this.sc) return; }
    const rel = hit ? v - hit.v : 0, tail = hit ? this.tail(gap, half, rel) : 0, busy = hit && (gap < rel * 3.6 || T.out > .1);
    if (busy) {
      const due = open && this.next < 0 && T.goal === 1 && T.out < .6 && rel > 2.5 && tail < 9 && tail > 1; if (due) { const p = T.way.at(s + 60), three = this.rnd() < .4; if (this.stage(s, v, st, hit, tail, three)) return; void p; }
      for (let i = l.length - 1; i >= 0; i--) { const o = l[i], d = o.s - s; if (o.dir < 0 && !o.still && !o.pack && !o.siren && d > FAR + v * .3 && d / (v + o.v) < tail + 1.6) l.splice(i, 1); }
    } else if (open && this.rare < 0 && T.out < .1 && T.out > -.1 && !l.some(o => !o.still && o.s > s - 30 && o.s - s < FAR + v * 9 && (o.dir > 0 ? o.s - s < v * 9 : o.s - s > 0))) this.oncoming(s, v, st);
  }
  same(a, b, limit) { for (let x = a; x < b; x += 40) if (this.T.way.at(x).limit !== limit) return false; return true; }      // nobody is sent through a village at the speed of the open road
  roomy(a, b) { const E = this.T.beds; if (E) for (let x = a; x < b; x += 20) if (E.verge(x, 1) < 1 || E.verge(x, -1) < 1) return false; return true; }      // and nobody plays such a game where a rail, a wall or a bridge leaves no verge
  // somebody comes just when we pass: either we are back a moment before he is there, or not
  stage(s, v, st, hit, tail, three) {
    const T = this.T, l = T.l, P = T.way.at(s + 200), top = P.limit ? P.limit / 3.6 * T.T.over[0] : 99, u = Math.min(top, T.usual(P) * (.9 + .15 * this.rnd())), at = tail * (three ? .55 : 1) + (three ? 0 : .7), tm = Math.max(at, (FAR + 6) / (v + u)); if (tm > tail + (three ? -.4 : 1.1) || l.some(o => o.dir < 0 && !o.still && o.s > s && o.s - s < FAR + v * .3)) return false; const x = s + tm * (v + u) + 5; if (!this.same(s, x + 60, P.limit)) return false; if (!this.roomy(s, x + 60) || T.w.list(x - 60, x + 60).some(i => i.kind === 'fuel' || i.kind === 'rest' || i.kind === 'pin')) return false;
    for (let i = l.length - 1; i >= 0; i--) if (l[i].dir < 0 && !l[i].still && l[i].s > s && l[i].s < x + 90) l.splice(i, 1); const o = T.add(x, -1, T.w.at(x, 0), 0, st.art, null, o => { o.cap = Math.max(o.cap, u); }); if (!o || u < 11) { if (o) l.splice(l.indexOf(o), 1); return false; } if (/cyclist|tractor|farm|tuk|cow/.test(o.k)) { l.splice(l.indexOf(o), 1); return false; }
    o.v = u; this.sc = { o, hit, t0: T.time + tm, v: u, three, top }; this.count.close++; this.next = this.every(st); return true;
  }
  // and the other way round: two come towards us side by side, one of them on our half. He has misjudged it
  oncoming(s, v, st) {
    const T = this.T, l = T.l, dv = 5 + 3 * this.rnd(), P = T.way.at(s + 200), top = P.limit ? P.limit / 3.6 * T.T.over[0] : 99, u = Math.min(top - dv, T.usual(P) * .8), tm = Math.max(3.4, (FAR + 25) / (v + u)), x = s + tm * (v + u) + 6; if (u < 11 || !this.same(s, x + dv * tm + 60, P.limit) || !this.roomy(s, x + dv * tm + 60)) return; for (const a of [60, 200, 400]) { const p = T.way.at(s + a); if (p.curve > 1 / 380 || p.tunnel || p.town || p.n > 1 || p.mm > 1) return; } if (l.some(o => !o.still && o.s > s && o.s < x + 120) || T.w.list(s, x + 60).some(i => i.kind === 'fuel' || i.kind === 'rest' || i.kind === 'pin' || i.kind === 'bridge')) return;
    const calm = o => { o.cap = Math.max(o.cap, u + dv); }, a = T.add(x, -1, T.w.at(x, 0), 0, st.art, null, calm); if (!a) return; if (/cyclist|tractor|farm|tuk|cow|moto|scooter/.test(a.k)) { l.splice(l.indexOf(a), 1); return; } const b = T.add(x + dv * tm, -1, T.w.at(x, 0), 0, st.art, null, calm); if (!b || b.heavy) { for (const o of [a, b]) if (o) l.splice(l.indexOf(o), 1); return; }
    a.v = u; b.v = u + dv; b.lane = 1; b.at = 1 - b.q.m; b.rash = 1; this.sc = { o: a, pair: b, dv, hit: null, t0: T.time + tm, v: u, top: top - dv }; this.count.meet++; this.rare = this.every(st, 2.2);
  }
  // M is on the half of the others (or on his way there). Does anybody come?
  solve(M, dt, st, s, v) {
    const T = this.T, l = T.l, me = M === T, dir = M.dir, sm = M.s, vm = Math.max(0, M.v), all = me ? l : [...l, T]; let E = null, tm = 99; const foes = []; for (const o of all) { if (o === M || o.dir === dir || o.still || o === T && (st.off || T.out < -.9 && v < 3)) continue; if (this.lane(o) > .3 && o.v > 1) continue; const d = (o.s - sm) * dir - (o.len + M.len) / 2; if (d < -(o.len + M.len) - 1) continue; const t = d / Math.max(2, vm + Math.max(0, o.v)); foes.push([o, t]); if (t < tm) { tm = t; E = o; } }
    if (!E || tm > 3.6) return; const near = o => (o.len + M.len) / 2;
    // who is beside him now, or will be when the two meet; the player counts
    let by = null, soon = null, ahead = null; const ma = Math.max(0, tm); for (const o of all) { if (o === M || o.dir !== dir || o.still || o === T && T.out < -.9 && v < 2 || this.lane(o) > .62) continue; const d = (o.s - sm) * dir, rel = Math.max(0, o.v) - vm; if (Math.abs(d) < near(o) + 1.2) by = o; else if (d > 0 && (!ahead || d < (ahead.s - sm) * dir)) ahead = o; if (Math.abs(d + rel * ma) < near(o) + 2.4 || d > 0 && d + rel * ma < near(o)) soon = o; }
    if (E !== T) { const f = me ? T.patience(E, tm) : tm < 2.4; E.lit = Math.max(E.lit || 0, f ? .12 : 0); if (me && f) E.warned = true; }
    const clear = !by && !soon, B = by || soon, tail = B ? (near(B) + 1.6 + (B.s - sm) * dir) / Math.max(.5, vm - Math.max(0, B.v)) : 0;
    if (clear) { if (tm < 3.4 || me && T.goal < .3) { if (tm < 2.6) this.back(M, tm); } if (tm < 1.3) this.thin(E, tm); this.horn(M, E, tm, st); return; }      // room before or behind the slower one: back there
    this.horn(M, E, tm, st); if (B && tail + .55 < tm) return;            // still beside him, but there is time to finish
    if (tm > 1.75) return;
    // three abreast
    let q = this.three; if (!q || q.M !== M || q.E !== E) { if (me || E === T || B === T) this.count.three++; q = this.three = { M, E, B, t: 2, b: .3 + .6 * this.rnd(), e: .3 + .5 * this.rnd() }; } else q.t = Math.max(q.t, .6);
    this.slip(M, LEFT, .3, true); this.slip(B, OUT, q.b, true); for (const [o, t] of foes) if (t < 1.75) this.slip(o, OUT, q.e, true); if (B !== T && B.v > vm - 4) B.care = Math.max(B.care || 0, .2); if (E !== T) E.care = Math.max(E.care || 0, .4);
  }
  thin(E, tm) { if (E === this.T) { if (tm < 1) this.force = { at: -.25, hurry: true }; return; } this.slip(E, -.2, .4, E.hurry); E.care = Math.max(E.care || 0, .3); }
  back(M, tm) { if (M === this.T) { this.force = { at: 0, hurry: true, swerve: tm < 2.2 && M.out > .4 }; if (M.out > .5 && !this.swung) { this.swung = true; this.count.back++; } if (M.out < .1) this.swung = false; } else { M.lane = 0; M.since = 0; M.slip = 0; M.slipFor = .4; M.hurry = true; } }
  // lamps first, then the horn, and afterwards now and then a long angry one
  horn(M, E, tm, st) {
    const T = this.T; if (E === T || M !== T || st.off) return; let e = this.told.get(E); if (!e) this.told.set(E, e = { t: T.time, said: 0 }); if (tm < 1.55 && !e.said && T.out > .3) { e.said = 1; const sc = this.sc?.o === E; if ((sc || this.rnd() < .75) && T.time > (this.hush || 0)) { T.honks.honk(E, T.honks.quick(sc ? 2 : 1), 'close'); this.hush = T.time + 2; if (this.rnd() < .34) T.honks.later.push({ o: E, t: Math.max(.2, tm) + .45, do: q => { q.lit = 1; T.honks.honk(q, T.honks.quick(2), 'angry'); } }); } }
  }
  // ---- through a town at any speed: whoever stands or crawls before us makes a gap in the middle, in time to be seen ----
  // returns our place, or null when nobody has to
  aisle(s, v, N) {
    const T = this.T; if (T.eased) return null; let need = false; const reach = v * 5.5 + 30; for (const o of T.l) { if (o.still || o.dir < 0) continue; const d = o.s - s; if (d < -(o.len + T.len) / 2 - 1 || d > reach) continue; const slow = v - o.v; if (slow < 2.5 || !(o.v < 2.5 || o.herd || o.slip !== undefined && o.split || o.v < 9 && T.l.some(q => q.split && q.dir > 0 && q.s > o.s && q.s - o.s < 30))) continue; const t = (d - (o.len + T.len) / 2) / slow; if (t > 5.5) continue; if (N > 1 && !T.l.some(q => q !== o && q.dir > 0 && !q.still && q.v < v - 2.5 && Math.abs(q.s - o.s) < 14 && Math.abs(q.at - o.at) > .6) && o.at < .6) continue;
      o.split = true; o.slip = o.at > .55 || o.lane ? o.lane + .3 : N > 1 ? -.42 : -.45; o.slipFor = 1.2; if (t < 3) need = true; } if (!need) return null; this.count.aisle++; for (const o of T.l) if (o.dir < 0 && !o.still && o.s > s - 4 && o.s - s < reach && N === 1) { o.slip = Math.min(o.slip ?? 9, -.35); o.slipFor = .8; } return N > 1 ? .5 : .47;
  }
}
// Traffic lights (things on the road, kind 'lights'): red holds the others, both ways. Who is too near to stop gently drives on. halts() is asked by the traffic beside the animals of roadherd.js
export class Lights {
  constructor(T) { this.T = T; this.free = new Map(); this.l = []; const w = T.w; w.signalAt = s => { const i = w.list(s - 150, s + 150, 'lights')[0]; return i ? { green: 0, yellow: 1 }[lightAt(i, T.time || 0, w.land)[0]] ?? 2 : 0; }; }      // signalAt: for drawn lamps of a land that hold nobody; they show what the real ones near them show
  halts(s, back, R, time) {
    const T = this.T, w = T.w, l = this.l = w.list(s - back, s + R, 'lights'), out = []; for (const i of l) { const [c, left] = lightAt(i, time, w.land); let F = this.free.get(i.s); if (!F) { if (this.free.size > 30) this.free.clear(); this.free.set(i.s, F = new Set()); } if (c === 'green') { F.clear(); F.red = false; continue; }
      if (!F.red) { F.red = true; for (const o of T.l) { const x = (i.s - o.s) * o.dir - 7.5 - o.len / 2; if (x > -2 && o.v * o.v / 2 / Math.max(.1, x - 1) > 2.6) F.add(o); } } out.push({ s: i.s, half: 1, ours: true, other: true, free: F, light: true, left }); } return out;
  }
}
