// The fast ones and the police (rules 109 to 114): who comes when, racing beside us, the chase and how it ends, and what of it one hears (tour.near).
// How often: the land's file, traffic: { swift, exotics, speeders, chase }, each { every, least } in hours of driving; what is missing comes from the continent in roaddrivers.js.
// Nobody here ever chases or stops the player, whatever he does.
import { clamp } from './noise.js'; import { pick } from './roadcars.js'; import { CAN, VOICE } from './roaddrivers.js'; import { rush } from './roadhorn.js';
const KIND = { swift: 'swift', exotics: 'exotic', speeders: 'speeder' }, RANGE = 340, WAIL = 950;            // metres within which one hears an engine, a siren
// a police car of this country, also for the one that waits behind the bush: T = the land's traffic with everything filled in
export const cop = T => ({ k: T.police.cars[0][0], livery: T.police.look, lights: T.police.lights, vivid: true, paint: { german: '#c4cacd', austrian: '#e6e8e6', american: '#14171a', japanese: '#e9ebea', thai: '#e9ebea', indian: '#eceeec', southafrican: '#e9ebea' }[T.police.look] || '#d5d9db' });
export class Fast {
  constructor(T) { this.T = T; this.due = {}; this.slots = new Map(); this.going = []; this.rows = new Map(); this.free = Array.from({ length: 32 }, (_, i) => i + 5); this.left = []; this.quiet = 0; this.count = { swift: 0, exotic: 0, speeder: 0, chase: 0, beside: 0, race: 0, scene: 0 }; this.heard = -1; this.fresh(); }
  fresh() { this.race = null; this.racing = false; this.chase = null; this.scene = null; this.near2 = false; this.hush = false; this.lastV = null; this.acc = 0; }
  rnd() { return this.T.rnd(); }
  in(a, b) { return a + (b - a) * this.rnd(); }
  wait(q) { return 3600 * (q.least + (q.every - q.least) * -Math.log(1 - .985 * this.rnd())); }
  taken(s) { return !!this.scene?.l && Math.abs(s - this.scene.s) < 48; }                                       // the shoulder is occupied here
  step(dt, s, v, here, st) {
    const T = this.T, Q = T.T, off = !!st.off; this.acc += ((this.lastV === null || dt <= 0 ? 0 : (v - this.lastV) / dt) - this.acc) * Math.min(1, dt * 3); this.lastV = v; if (!T.busy) return;
    const drives = v > 12 && !off, open = here.limit === 0; for (const k of ['swift', 'exotics', 'speeders', 'chase']) { const q = Q[k]; if (!q) continue; this.due[k] ??= this.wait({ every: q.every, least: 0 }); if (drives && (k !== 'swift' || open) && (k !== 'exotics' || T.moto)) this.due[k] -= dt; }
    if (drives && (this.look = (this.look ?? 0) - dt) < 0) { this.look = 2; const calm = !this.chase && !this.scene && !this.race; for (const k of ['chase', 'exotics', 'swift', 'speeders']) if (Q[k] && this.due[k] < 0 && (k === 'chase' ? calm : !this.chase) && this.good(s, v, here, k)) { if (k === 'chase' ? this.hunt(s, v, here, st) : this.send(k, s, v, here, st)) this.due[k] = this.wait(Q[k]); break; } }
    this.beside(dt, s, v, here, off); if (this.chase) this.run(dt, s, v); this.hush = !T.moto && this.chase?.dir < 0; if (this.scene) this.end(s, st);
    this.near2 = !T.moto && T.l.some(o => o.bold && o.dir > 0 && !o.still && o.s - s < 260 && o.s - s > -650 && (o.s < s + 30 || o.at > .1)); 
  }
  // a place where such a thing can happen: open road for the next kilometre and a half
  good(s, v, here, k) { if (here.town || here.tunnel || here.road === 'town' || k !== 'swift' && k !== 'exotics' && here.road === 'pass' || (k === 'swift' || k === 'exotics') && !this.T.moto) return false; for (const a of [-300, 500, 1000, 1600]) { const c = this.T.way.at(s + a); if (c.town || c.road === 'pass' && k === 'chase' || c.tunnel && k === 'chase') return false; } return true; }
  car(q) { const art = this.T.art?.ART; const l = q.cars.filter(e => e[1] > 0 && (typeof e[0] !== 'number' || !art || art[e[0]])); return pick(l.length ? l : q.cars, this.rnd()); }
  // what such a driver has: a strong car, quick reactions, his own idea of the limit. law = keeps to it
  dress(o, k0, e, q) { const D = q.dress || {}; o.snd = VOICE[k0] || 0; o.far = 760; o.eager = clamp((CAN[k0]?.[0] || 150) / 65, 1.8, 3.4); o.brk = 2.8; o.gap = .95; o.side = 6; o.paint = e[2][Math.floor(this.rnd() * e[2].length)]; o.vivid = true; if (this.rnd() < (D.neon || 0)) o.neon = q.neons[Math.floor(this.rnd() * q.neons.length)]; if (this.rnd() < (D.sticker || 0)) o.sticker = 1 + Math.floor(this.rnd() * 3); if (this.rnd() < (D.wing || 0) && ![7, 10, 25].includes(k0)) o.wing = true; if (this.rnd() < (D.rally || 0) && typeof k0 === 'number' && k0 !== 12 && k0 !== 1) o.stripe = true; }
  send(k, s, v, here, st) {
    const T = this.T, Q = T.T, q = Q[k], S = k === 'swift' ? { ...Q.speeders, ...q } : q, e = this.car(S), k0 = e[0], cap = CAN[k0][1] / 3.6 * .97, name = KIND[k], law = name !== 'speeder', lim = here.limit / 3.6, moto = T.moto; let over = law ? clamp(1 + .08 * this.rnd(), .9, Q.over[2]) : this.in(...S.over), free = Math.min(cap, this.in(...S.wish) / 3.6); if (name === 'exotic') free = Math.min(cap, Math.max(free, cap * this.in(.8, .985)));
    const wild = law ? 1.12 : 1.5, W0 = () => Math.min(moto ? free : T.pace(here) * wild, lim ? lim * over : 1e9, cap); let W = W0(); const ours = this.rnd() < .72;
    if (ours && Math.abs(W - v) < 3.5) { if (!lim) free = Math.min(cap, v + 6); else if (law) over = Math.min(Q.over[2], (v + 3) / lim); else over = Math.min(S.over[1] + .1, (v + 5) / lim); W = W0(); } const ahead = T.far + 2 + Math.abs(v) * 2.5, at = !ours ? s + ahead + 40 : W > v + 1.2 ? s - clamp((W - v) * 9, 180 + v, 700) : s + ahead; if (at < s && v - W > -1.2) return false;
    const o = T.add(at, ours ? 1 : -1, T.w.at(at, 0), 0, st.art, [k0, 1, 1], o => { this.dress(o, k0, e, S); o.fast = name; o.over = over; o.free = free; o.cap = cap; o.wild = wild; o.bold = !moto && !law; }); if (!o) return false; if (Math.abs(o.s - s) < 100) { T.l.pop(); return false; } this.count[name]++; return true;
  }
  // ---- beside us: he looks over, stays, joins in; after 6 to 10 seconds two short friendly honks; some kilometres later he pulls ahead or falls back ----
  beside(dt, s, v, here, off) {
    const T = this.T, me = Math.max(0, T.over(T.out)); for (const o of T.l) if (o.dir > 0 && !o.siren && !o.still && !o.hunted && (o.fast || o.voice && T.w.land.free && v > 45)) {
      const d = o.s - s, by = Math.abs(d) < 15 && v > 25 && !off && Math.abs(o.at - me) > .45; o.with = by ? (o.with || 0) + dt : Math.max(0, (o.with || 0) - dt * 2); if (this.race || o.raced || off || T.time < this.quiet || v < 25 || Math.abs(d) > 35 || Math.abs(o.v - v) > 9 || this.chase) continue;
      const may = here.limit === 0 || !T.w.land.free && o.fast === 'speeder'; if (!may || !(this.acc > .5 && o.age > 2 || o.with > 1.5) || o.goalV < 1e8 && o.goalV < v - 3) continue; this.race = { o, left: this.in(2000, 6000), need: this.in(6, 10), said: false, t: 0, away: 0, side: 0, v }; o.snd ||= o.voice; this.count.race++;
    }
    const r = this.race; this.racing = !!r; if (!r) return; const o = r.o, d = o.s - s; r.t += dt; r.left -= v * dt; r.away = Math.abs(d) > 70 ? r.away + dt : 0;
    r.v = Math.max(r.v, v); if (!r.side && (T.soon < 7 || T.goal === 1 && me < .5)) r.side = (d > -3 && o.cap > v + 4 ? 1 : -1) * 34; else if (r.side && T.soon > 9 && Math.abs(T.goal - me) < .1) r.side = 0;                       // something slow in our lane: he makes room
    const x = r.side || 4.5 * Math.sin(r.t * .42) + 1.5; o.follow = clamp(.11 * (x - d), -2.4, 2.4) + .6 * (v - o.v) + .5 * this.acc; o.stay = o.lane === 1 && me < .5;
    if (!r.said && o.with >= r.need && !r.side && T.honks.honk(o, 3, 'beside')) { r.said = true; o.lit = .5; o.greet = 2.2; this.count.beside++; r.left = Math.min(r.left, this.in(1200, 3500)); this.quiet = T.time + this.in(240, 540); }
    const sign = o.goalV < 1e8 && Math.sqrt(o.goalV ** 2 + 2 * o.brk * Math.max(0, (o.goalS - o.s))) < o.v + 3; if (sign || here.limit && T.w.land.free || r.left < 0 || r.away > 3 || v < 22 || v < r.v - 5 && !r.side || off || !T.l.includes(o)) { o.follow = undefined; o.stay = false; o.raced = true; const to = o.top * .95 > v + 7 && d > -8 ? v + 9 : v - 7, lim = here.limit / 3.6; if (!sign && r.away <= 3) { o.free = Math.min(o.cap, to); if (lim && o.fast === 'speeder') o.over = clamp(to / lim, 1, 2.4); } o.tick = 0; this.race = null; this.racing = false; this.quiet = Math.max(this.quiet, T.time + 60); }
  }
  // ---- the chase: siren far off, then the speeder, then one or two police cars. Ours or the other way ----
  hunt(s, v, here, st) {
    const T = this.T, Q = T.T, P = Q.police, S = Q.speeders, e = this.car(S), k0 = e[0]; if (k0 === 12 || k0 === 1) return false; const top = Math.min(P.top, CAN[k0][1]) / 3.6 * .97, lim = here.limit / 3.6, moto = T.moto, ours = this.rnd() > Q.chase.two && v + 15 < top, base = moto ? (lim || 47) * this.in(1.42, 1.62) : T.pace(here) * this.in(1.45, 1.6), V = clamp(ours ? Math.max(base, v + this.in(14, 20)) : base, 30, top), dir = ours ? 1 : -1;
    const D = ours ? clamp((V - v) * 15, 280, 640) : clamp((V + v) * 9, 460, 900), at = ours ? s - D : s + D, n = this.rnd() < (P.two ?? .5) ? 2 : 1, gaps = [0, this.in(30, 42)]; gaps.push(gaps[1] + this.in(24, 34)); for (let i = T.l.length - 1; i >= 0; i--) { const o = T.l[i], x = o.s - s; if (!o.fast && (o.dir === dir && Math.abs(x) > 130 && (Math.abs(o.s - at) < 190 || !ours && !moto) || !moto && ours && o.dir < 0 && x > 200)) T.l.splice(i, 1); }
    const L = [], put = (k, x, prep) => { const o = T.add(x, dir, T.w.at(x, 0), moto ? 1 : 0, st.art, [k, 1, 1], o => { prep(o); o.pack = L; o.far = 1200; o.over = 9; o.wild = 9; o.free = o.cap = V; o.side = 7.5; o.bold = !moto; o.eager = 3.4; o.brk = 3.4; o.gap = .4; o.top = Math.max(o.top, 72); o.pw = Math.max(o.pw, 190); }); if (o) L.push(o); return o; };
    const a = put(k0, at, o => { this.dress(o, k0, e, S); o.fast = 'speeder'; o.hunted = true; }); let ok = !!a; for (let i = 1; ok && i <= n; i++) ok = !!put(P.cars[i - 1][0], at - dir * gaps[i], o => { this.badge(o); o.fast = 'police'; o.siren = true; o.snd = P.siren; });
    if (!ok) { for (const o of L) T.l.splice(T.l.indexOf(o), 1); return false; } this.chase = { l: L, dir, V, top, t: 0, behind: 0 }; this.count.chase++; return true;
  }
  badge(o) { Object.assign(o, cop(this.T.T)); }
  run(dt, s, v) {
    const T = this.T, c = this.chase; c.t += dt; c.l = c.l.filter(o => T.l.includes(o)); const cops = c.l.filter(o => o.siren), last = c.l[c.l.length - 1]; if (!cops.length) { this.chase = null; return; }
    for (const o of T.l) if (o.dir === c.dir && !o.fast && !o.still) for (const q of c.l) { const x = (o.s - q.s) * c.dir; if (x > -14 && x < q.v * 5.5) { o.give = Math.max(o.give || 0, .8); break; } }
    const hold = V => { for (let i = 1; i < c.l.length; i++) { const p = c.l[i - 1], o = c.l[i], g = (p.s - o.s) * c.dir - (p.len + o.len) / 2; if (o.siren) o.free = o.cap = Math.max(4, Math.min(V + 2.5, p.v + (g - 24) * .3)); } };      // whoever hunts stays behind the one he hunts, whatever lane is free
    if (c.dir < 0) hold(c.V);
    if (c.dir > 0) {
      const tail = cops.find(o => o.s < s && o.s > s - 130); c.behind = tail ? c.behind + dt : 0; if (!c.off && (v + 7 > c.top || c.behind > (tail && tail.v - v > 5 ? 14 : 7))) c.off = true; if (c.off) for (const o of c.l) { if (o.s < s - 9 - Math.max(0, o.v - v) ** 2 / 5) o.gone = 1; else if (o.s > s - 5) o.gone = 0; }      // we are faster than they are: they give up, nobody follows us; whoever is too close and quick to fall back first goes past
      if (!c.off) { const V = clamp(Math.max(c.V, v + 13), 25, c.top); for (const o of c.l) if (o.s < s + 60 && !o.siren) o.free = o.cap = V; hold(V); }
      if (c.off && last.s < s - 420) { for (const o of c.l) if (o.gone) o.far = 0; } if (c.l.every(o => o.s > s + 620) || c.t > 240 && c.l.every(o => o.s > s + 200)) { if (this.rnd() < T.T.chase.end) this.plan(s, v, c); for (const o of c.l) { const i = T.l.indexOf(o); if (i >= 0 && o.s > s + 200) T.l.splice(i, 1); } this.chase = null; return; }
    } else if (c.l.every(o => o.s < s - 500)) { for (const o of c.l) { const i = T.l.indexOf(o); if (i >= 0) T.l.splice(i, 1); } this.chase = null; }
  }
  // some minutes later: the speeder on the shoulder, police behind him, an officer at his window
  plan(s, v, c) {
    const T = this.T, w = T.w; for (let x = s + Math.max(1900, v * this.in(55, 100)), n = 0; n < 60; n++, x += 130) { let ok = true; for (const a of [-60, 0, 60]) { const q = T.way.at(x + a); if (q.town || q.tunnel || q.curve > 1 / 420 || Math.abs(q.grade) > .045 || q.road === 'pass' || q.moto !== T.way.at(x).moto) ok = false; } if (ok && T.beds) for (const a of [-45, -20, 0, 15]) if (T.beds.rail(x + a, 1) || T.beds.shut(x + a, 1) || T.beds.verge(x + a, 1) < 1.2) ok = false;      /* they stand on the verge: not where a rail, a ditch or a bank is */ if (!ok || w.list(x - 420, x + 420).some(i => ['fuel', 'bridge', 'tunnel', 'pass', 'pin', 'rest', 'view', 'town'].includes(i.kind) && i.s < x + 330 && (i.end ?? i.s) > x - 330)) continue; this.scene = { s: x, cars: c.l, l: null }; return; }
  }
  end(s, st) {
    const T = this.T, q = this.scene, d = q.s - s; if (d < -1000 || d > 14000) { this.scene = null; return; } if (q.l || d > 950 || d < 420) { if (!q.l && d < 420) this.scene = null; return; } void st;
    const A = T.w.across(q.s), at = A.hard > 1.5 ? -1.08 : -.66 - Math.max(0, A.hard) * .2; q.l = []; let x = q.s; q.cars.forEach((o, i) => { if (i) x -= (o.len + q.cars[i - 1].len) / 2 + (i === 1 ? 5.4 : 3.2); Object.assign(o, { s: x, at, to: at, lane: 0, v: 0, a: 0, brake: 0, still: true, give: 0, bold: false, gone: 0, siren: !!o.siren, sign: 0, flash: 0, blinker: false, snd: 0, officer: i === 0 && q.cars.length > 1 ? T.T.police.look : null, warn: i === 0 }); if (!T.l.includes(o)) T.l.push(o); q.l.push(o); }); this.count.scene++;
  }
  // ---- what one hears, ten times a second: [{ id, kind, x, z, v, load }]. 1 to 4: the fast ones and sirens, with their engine. 5 to 36: everybody else on both sides, tyres and air, kind 20 car, 21 lorry or coach, 22 motorcycle, 23 old car, 24 van.
  // A place that falls free says kind 0 three times and is not given away for 0.7 s ----
  hear(st) {
    const T = this.T, t = T.time; if (t >= this.heard && t - this.heard < .095) return; this.heard = t; const L = T.l, S = this.slots, far = o => o.siren ? WAIL : RANGE, gone = []; for (const [o, id] of S) if (!L.includes(o) || o.still || !o.snd || Math.abs(o.s - T.s) > far(o) * 1.06) { S.delete(o); gone.push(id); }
    const want = L.filter(o => o.snd && !o.still && !S.has(o) && Math.abs(o.s - T.s) < far(o)).sort((a, b) => (a.siren ? 0 : 1e4) + Math.abs(a.s - T.s) - (b.siren ? 0 : 1e4) - Math.abs(b.s - T.s)); for (const o of want) { const used = new Set([...S.values(), ...gone, ...this.going.map(q => q.id)]); let id = [1, 2, 3, 4].find(i => !used.has(i)); if (!id && o.siren) { const b = [...S.keys()].filter(q => !q.siren).sort((a, b) => Math.abs(b.s - T.s) - Math.abs(a.s - T.s))[0]; if (b) { gone.push(S.get(b)); S.delete(b); } } if (id) S.set(o, id); }
    this.going = this.going.filter(q => --q.n > 0); for (const id of gone) this.going.push({ id, n: 3 }); const out = []; for (const [o, id] of S) { const full = o.pw / Math.max(5, o.v), pull = (o.a || 0) + full * (o.v / o.top) ** 3; out.push({ id, kind: o.snd, x: o.s - T.s, z: T.honks.side(o), v: o.v * o.dir, load: o.siren ? 1 : clamp(pull / full, .04, 1) }); } for (const q of this.going) out.push({ id: q.id, kind: 0, x: 0, z: 0, v: 0, load: 0 }); this.rest(out, t); T.near = out; void st;
  }
  rest(out, t) {
    const T = this.T, S = this.slots, M = this.rows, reach = o => Math.abs(o.s - T.s), here = new Set(T.l), drop = o => { this.left.push({ id: M.get(o), t, n: 3 }); M.delete(o); };
    for (const o of M.keys()) if (!here.has(o) || o.still || S.has(o) || reach(o) > 470) drop(o); const wait = T.l.filter(o => !o.still && !S.has(o) && !M.has(o) && o.k !== 'cyclist' && reach(o) < 450).sort((a, b) => reach(a) - reach(b));
    this.left = this.left.filter(q => { if (q.n > 0) { q.n--; out.push({ id: q.id, kind: 0, x: 0, z: 0, v: 0, load: 0 }); } if (t - q.t < .7 && t >= q.t) return true; this.free.push(q.id); return false; });
    for (const o of wait) { if (!this.free.length) { let far = null; for (const q of M.keys()) if (!far || reach(q) > reach(far)) far = q; if (far && reach(far) > reach(o) + 40) drop(far); break; } M.set(o, this.free.shift()); }
    for (const [o, id] of M) { const full = o.pw / Math.max(5, o.v), pull = (o.a || 0) + full * (o.v / o.top) ** 3; out.push({ id, kind: rush(o), x: o.s - T.s, z: T.honks.side(o), v: o.v * o.dir, load: clamp(pull / full, .04, 1) }); }
  }
}
