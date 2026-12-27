// The locks of the Moon: how one drives from no air at all into a town where people sit at the cafe in shirts. No drawing here, so that core/check/moon.mjs can prove it.
// A running lock (cascade): a chamber of four rooms with five gates in a row. Every gate opens just ahead of whoever comes and shuts right behind him, so at least one of the five is always shut between
// nothing and the town, and nobody has to stop. The air rises room by room: 0, a third, two thirds, all of it. Whoever creeps sees every gate, every pump and every lamp at work; whoever comes at 150 has gates
// that hurry (1.1 s, as fast as the quickest doors of real workshops) and meets the air of the next room as a gust, because the pumps had no time. Why so and not a stop: work/moon.md "Locks".
// Between the works and a cave where people live: a dust lock, three gates, air on both sides, air showers and brushes between them.
//   lock: { id, a, b, gates: [metre], side: 1 nothing lies before it (low s), -1 behind it, 0 dust lock, rooms, kind: 'glass' | 'rock' | 'dust', name }
//   stepLocks(world, dt, me, cars) once for every step of the traffic; gives the gates that stay shut for the others just now, so that they brake (traffic.js, as they brake for animals)
import { clamp, mix } from '../noise.js';
export const ROOM = 72, GATE = 5.6, WIDE = [28.4, 38.2];               // metres: from gate to gate; free height; the chamber across, from the edge towards the lens to the back wall
export const CHAMBER = 4 * ROOM;
const QUICK = 1.1, CALM = 3.4;                                          // seconds a gate takes: in a hurry, and when there is time
const row = (x, n, d = ROOM) => Array.from({ length: n + 1 }, (_, i) => x + i * d);
const lock = (id, gates, side, kind, name, o = {}) => ({ id, a: gates[0] - 3, b: gates.at(-1) + 3, gates, side, rooms: gates.length - 1, kind, name, ...o });
// the locks of a chapter: called once, when moonplace.js has laid out its tunnel or its dome. t, d: with metres of the world
export function locksFor(t, kind) {
  const l = [], n = t.name || ''; if (kind === 'glass') { l.push(lock('g' + Math.round(t.s), row(t.s - 3 * ROOM + 14, 4), 1, 'glass', n), lock('G' + Math.round(t.s), row(t.end - ROOM - 14, 4), -1, 'glass', n)); return l; }
  const H = t.halls; l.push(lock('r' + Math.round(t.s), row(t.s + 12, 4), 1, 'rock', n, { hall: H[0] })); for (let i = 1; i < H.length; i++) if ((H[i - 1].kind === 'works') !== (H[i].kind === 'works')) { const m = (H[i - 1].b + H[i].a) / 2; l.push(lock('w' + Math.round(m), row(m - 104, 2, 104), 0, 'dust', n, { hall: H[i], from: H[i - 1] })); } l.push(lock('R' + Math.round(t.s), row(t.end - 12 - CHAMBER, 4), -1, 'rock', n, { hall: H.at(-1) })); return l;
}
const spot = (w, s) => { const c = w.chapter(s); return c.under?.locks || c.dome?.locks || null; };
export const lockAt = (w, s) => { for (const q of spot(w, s) || []) if (s >= q.a && s <= q.b) return q; return null; };
export const locksNear = (w, a, b) => { const out = []; let was = null; for (const s of [a, (a + b) / 2, b]) { const l = spot(w, s); if (l && l !== was) for (const q of l) if (q.b > a && q.a < b && !out.includes(q)) out.push(q); was = l; } return out; };
// ---- the air, as it is when nobody comes ----
export const rest = (q, i) => { if (!q.side) return 1; const u = q.side > 0 ? i : q.rooms - 1 - i; return [.02, .34, .67, 1][u] ?? 1; };      // room i, counted along the road
const ends = q => q.side > 0 ? [0, 1] : q.side < 0 ? [1, 0] : [1, 1];
export const roomAt = (q, s) => { for (let i = 0; i < q.rooms; i++) if (s >= q.gates[i] && s < q.gates[i + 1]) return i; return s < q.gates[0] ? -1 : q.rooms; };
// ---- as it is now ----
const all = new WeakMap();
const fresh = q => ({ q, o: q.gates.map(() => 0), v: q.gates.map(() => 0), p: Array.from({ length: q.rooms }, (_, i) => rest(q, i)), d: new Float32Array(q.rooms), who: new Int8Array(q.rooms), given: q.gates.map(() => new Set()), waits: new Map(), go: new Uint8Array(q.gates.length), sure: new Uint8Array(q.gates.length), out: [], hiss: 0, wait: 0, leak: 0, wash: new Float32Array(q.rooms), seen: 0 });
export const stateOf = (w, q) => all.get(w)?.S.get(q.id) || null;
export const lockState = (w, q) => stateOf(w, q) || fresh(q);
// pressure of the air at a place, 1 = as in the town. In a room it is that of the room; between two rooms with an open gate it runs from one to the other
export function airLevel(w, s, still) {
  const q = lockAt(w, s); if (!q) return still ? still(w, s) ? 1 : 0 : 1; const S = lockState(w, q), [lo, hi] = ends(q), P = i => i < 0 ? lo : i >= q.rooms ? hi : S.p[i], i = roomAt(q, s);
  let p = P(i); for (let k = 0; k < q.gates.length; k++) { const d = s - q.gates[k]; if (Math.abs(d) < 5 && S.o[k] > 0) p = mix(p, mix(P(k - 1), P(k), clamp(.5 + d / 10)), S.o[k]); } return p;
}
// how far ahead a gate must know of somebody who drives v (m/s) and gains a (m/s2): time to open and a little more, and a radar for those who creep
const reach = (v, a = 0) => { const u = v + Math.max(0, a) * .8; return Math.max(u * 1.42 + 7, Math.min(13, u * 3 + 6)); };
export function stepLocks(w, dt, me, cars = []) {
  let A = all.get(w); if (!A) all.set(w, A = { S: new Map(), s: me.s, v: me.v, a: 0, dir: 1, t: 0 }); const jump = Math.abs(me.s - A.s) > 30 + Math.abs(me.v) * .6; if (dt > 0) A.a = jump ? 0 : mix(A.a, clamp((me.v - A.v) / dt, -40, 40), Math.min(1, dt * 12)); A.s = me.s; A.v = me.v; A.t += dt; if (me.v > .25) A.dir = 1; else if (me.v < -.25) A.dir = -1;
  const near = locksNear(w, me.s - 1300, me.s + 1300), shut = []; for (const id of A.S.keys()) if (!near.some(q => q.id === id)) A.S.delete(id);
  for (const q of near) {
    let S = A.S.get(q.id), settle = jump; if (!S) { A.S.set(q.id, S = fresh(q)); settle = true; } const n = q.gates.length, eager = new Float32Array(n).fill(99), mine = new Uint8Array(n), held = new Uint8Array(n), asks = [], under = Array.from({ length: n }, () => new Set()), stop = (k, dir, free) => shut.push({ s: q.gates[k] + dir * 1.2, half: 0, ours: dir > 0, other: dir < 0, given: free, free: { has: o => !!free?.has(o) || S.o[k] >= .97 && under[k].has(o) } });      // whoever already stands under a gate that is up drives on: a line drawn for those behind is not for that one      // traffic.js brakes until one metre before such a line
    const visit = (s, v, len, own, o) => {                               // which gates this one needs, and in how many seconds
      const h = len / 2, u = Math.abs(v), far = own ? reach(u, A.a * Math.sign(v || 1)) : u * 2.3 + u * u / 16 + 17; for (let k = 0; k < n; k++) { const d = q.gates[k] - s, slow = u < .7, dirs = own ? slow ? [1, -1] : [Math.sign(v)] : [o.dir]; if (Math.abs(d) < h + (own || d * o.dir < 0 ? 1.6 : .3)) { held[k] = 1; eager[k] = 0; if (own) mine[k] = 1; else under[k].add(o); continue; }
        for (const g of dirs) { const x = d * g - h; if (x > 0 && x < (slow ? own ? 9 : 22 : far)) { const t = own ? x / Math.max(u + Math.max(0, A.a) * .5, 1.2) : (Math.sqrt(u * u + 5 * x) - u) / 2.5; if (own) { mine[k] = 1; eager[k] = Math.min(eager[k], t); } else asks.push([t, k, o]); } } const past = Math.abs(d) - h; if (own && S.o[k] > .5 && (past < 2.6 || u < 2 && past < 5)) { mine[k] = 1; eager[k] = Math.min(eager[k], 2); } } };
    if (me.s > q.a - 600 && me.s < q.b + 600) visit(me.s, me.v, me.len, true); const there = cars.filter(o => !o.still && o.s > q.a - 260 && o.s < q.b + 260); for (const o of there) { if (o.age < .3) for (let k = 0; k < n; k++) { const x = (q.gates[k] - o.s) * o.dir - o.len / 2; if (x > 0 && x < 140 && S.o[k] < .5) o.v = Math.min(o.v, Math.sqrt(3 * Math.max(0, x - 8))); } visit(o.s, o.v * o.dir, o.len, false, o); }      // who has only just come into the world, 200 m from us and close before a gate, is already slowing down
    // One gate at least stays shut. We come first. The others get a gate, and then for good until they are through, if one is left that is shut and that we shall not need while they pass;
    // and only if there is room behind it, so that nobody ever waits under a gate
    const u = Math.abs(me.v), close = me.s > q.a - 60 - u * 7 && me.s < q.b + 60 + u * 7, idle = u < .7 && me.s > q.a && me.s < q.b, soon = k => { const x = (q.gates[k] - me.s) * A.dir; return idle && Math.abs(x) < 60 || x > -8 - me.len && x < u * 7 + 16; }, open = new Uint8Array(n); let given = 0;
    for (let k = 0; k < n; k++) { const g = S.given[k]; for (const o of g) { const x = (q.gates[k] - o.s) * o.dir; if (x < -o.len / 2 - 2 || !there.includes(o) || o.v < .2 && x > 26) g.delete(o); } if (g.size) given++; if (mine[k] && eager[k] < 98 || held[k] || g.size) open[k] = 1; else if (S.o[k] > 0 || S.v[k] > 0) open[k] = 2; }
    const W = S.waits, now = A.t, since = o => W.has(o) ? now - W.get(o) : 0; for (const o of W.keys()) if (!there.includes(o)) W.delete(o); asks.sort((a, b) => since(b[2]) - since(a[2]) || a[0] - b[0]); let refused = false, long = asks.length ? since(asks[0][2]) : 0, whose = asks[0]?.[1];      // who has waited longest is asked first, and after eight seconds nobody else may slip through behind the others
    for (const [t, k, o] of asks) { const g = S.given[k]; if (!g.has(o)) {
      let left = 0, full = false; for (let j = 0; j < n; j++) if (j !== k && !open[j] && !(close && soon(j))) left++; for (const r of there) if (r !== o && r.dir === o.dir && r.v < 3) { const x = (r.s - q.gates[k]) * o.dir - r.len / 2; if (x > -r.len - 1 && x < o.len + 5) full = true; } if (o.dir === A.dir && u > .5 && u < 3) { const x = (me.s - q.gates[k]) * o.dir - me.len / 2; if (x > -me.len - 1 && x < o.len + 5) full = true; }
      const most = n < 4 ? 1 : close && u > 3 ? 1 : close ? 2 : n - 2, ok = !full && left > 0 && (g.size || given < most) && (long < 8 || k === whose || since(o) > 7 || (q.gates[k] - o.s) * o.dir < 0) && !(close && soon(k) && !mine[k] && S.o[k] === 0 && u > 8); if (!ok && !(S.wait > 40 && !full)) { refused = true; if (o.v < 1 && !W.has(o)) W.set(o, now); stop(k, o.dir, g); continue; } if (!ok && q.side && !left) S.leak++; if (!g.size) given++; g.add(o); open[k] = 1; S.wait = 0; W.delete(o); } eager[k] = Math.min(eager[k], Math.max(.2, t)); }
    S.wait = refused ? S.wait + dt : 0; let sealed = false;
    // is there no shut gate left but the one we need, it waits as long as it dares while the others hurry down
    // A promise becomes sure when he who has it must begin to brake; from then on the gate counts as open for everybody else. Before that he sees a shut gate and slows down
    const down = k => S.o[k] === 0 && S.v[k] === 0 && !S.sure[k], downs = () => S.o.reduce((a, _, k) => a + (down(k) ? 1 : 0), 0); for (let k = 0; k < n; k++) if (!S.given[k].size || S.o[k] > 0) S.sure[k] = 0;
    for (let k = 0; k < n; k++) if (down(k) && !mine[k] && !held[k] && S.given[k].size && (downs() > 1 || !q.side) && [...S.given[k]].some(o => (q.gates[k] - o.s) * o.dir - o.len / 2 < 14 + o.v * 2 + o.v * o.v / 3)) S.sure[k] = 1; const few = downs() < 2; if (few && q.side && !settle && mine.some((m, k) => m && down(k) && eager[k] < 5)) for (let k = 0; k < n; k++) if (!mine[k] && !held[k] && S.given[k].size && ![...S.given[k]].some(o => { const x = (q.gates[k] - o.s) * o.dir - o.len / 2; return x < 10 + o.v * o.v / 5 && x > -o.len - 2; })) { for (const o of S.given[k]) if (!W.has(o)) W.set(o, now); S.given[k].clear(); S.sure[k] = 0; open[k] = 2; stop(k, 1); stop(k, -1); }      // the last one shut is ours: whoever has a promise and can still stop gives it back
    if (few && q.side && !settle) for (let k = 0; k < n; k++) if (down(k) && open[k] === 1 && !held[k] && (!mine[k] || eager[k] > .95)) { open[k] = 0; if (!mine[k]) for (const o of S.given[k]) stop(k, o.dir); }
    for (const [t, k, o] of asks) if (S.given[k].has(o) && S.o[k] < .97 && !S.sure[k] && t < (1 - S.o[k]) * 1.1 + .35) stop(k, o.dir);      // nobody sets off before the way is high enough
    for (let k = 0; k < n; k++) {
      const want = open[k] === 1 ? 1 : 0; if (settle) { S.o[k] = want; S.v[k] = 0; } else { const T = want ? clamp((eager[k] - .3) * .86, held[k] ? .7 : eager[k] < 1.3 ? .8 : QUICK, CALM) : few && q.side ? .85 : clamp(17 / Math.max(5, u), 1, 2.6), a = 4.6 / (T * T), d = want - S.o[k], to = Math.sign(d) * Math.min(Math.sqrt(2 * a * Math.abs(d)), 2.1 / T); S.v[k] += clamp(to - S.v[k], -a * dt * 1.6, a * dt * 1.6); let x = S.o[k] + S.v[k] * dt; if (want ? x > .996 : x < .004) { x = want; S.v[k] = 0; } S.o[k] = clamp(x); }
      const at = q.gates[k], here = !settle && Math.abs(at - me.s) < 45; if (here && S.v[k] !== 0 && !S.go[k]) S.out.push({ k: 'slidedoor', dB: -13, rate: .5, at }); if (here && S.go[k] && S.v[k] === 0) S.out.push({ k: 'thud', dB: want ? -20 : -12, rate: .62, at }); S.go[k] = S.v[k] !== 0 ? 1 : 0; if (S.o[k] === 0 && S.v[k] === 0) sealed = true; }
    // and whatever was promised: nobody drives into a gate that is not up in time, he brakes as hard as it takes
    if (dt > 0) for (const o of there) for (let k = 0; k < n; k++) { const x = (q.gates[k] - o.s) * o.dir - o.len / 2; if (x < -.2 || x > 30 || S.o[k] >= .97) continue; const left = S.v[k] > 0 ? (.99 - S.o[k]) / S.v[k] : 99; if (x < o.v * left) o.v = Math.min(o.v, Math.max(x / (left + .08), Math.sqrt(11 * Math.max(0, x - .5)))); }
    if (!sealed && q.side && !settle) S.unsealed = (S.unsealed || 0) + dt;
    // the air: through every open gate it runs to where there is less; pumps bring each room to its share, and the room with somebody in it to that of the next one
    const [lo, hi] = ends(q), P = i => i < 0 ? lo : i >= q.rooms ? hi : S.p[i], flow = new Float32Array(q.rooms); S.who.fill(0); for (const o of cars) { if (o.still) continue; const i = roomAt(q, o.s); if (i >= 0 && i < q.rooms) S.who[i] = o.v > .3 ? o.dir : S.who[i] || o.dir; } { const i = roomAt(q, me.s); if (i >= 0 && i < q.rooms) S.who[i] = A.dir; }
    for (let k = 0; k < n; k++) if (S.o[k] > 0) { const f = (P(k - 1) - P(k)) * (1 - Math.exp(-2.6 * S.o[k] * dt)) * .5; if (k > 0) flow[k - 1] -= f; if (k < q.rooms) flow[k] += f; }
    for (let i = 0; i < q.rooms; i++) { const calm = !S.o[i] && !S.o[i + 1], goal = S.who[i] && calm && q.side ? P(i + S.who[i]) : rest(q, i), was = S.p[i], pump = settle ? 0 : clamp(goal - S.p[i], -.15 * dt, .15 * dt); S.p[i] = settle ? rest(q, i) : clamp(S.p[i] + flow[i] + pump); if (dt > 0) S.d[i] = mix(S.d[i], (S.p[i] - was) / dt, Math.min(1, dt * 6)); S.wash[i] = clamp(S.wash[i] + (S.who[i] && !q.side ? dt / .5 : -dt / 1.2)); }
    { const i = roomAt(q, me.s), d = Math.abs(S.d[i] || 0) + (S.wash[i] || 0) * .1; if (i >= 0 && i < q.rooms && d > .025 && A.t > S.hiss) { S.hiss = A.t + 1.5; S.out.push({ k: 'airhose', dB: -27 + 60 * Math.min(.2, d), rate: .55 + .1 * (A.t % 1), at: me.s + 6 }); } if (S.out.length > 6) S.out.splice(0, S.out.length - 6); }
  }
  return shut;
}
// what one hears of it, from where: gates on their rails, the blow when they are shut, air in the vents (station.js)
export function lockSounds(w, s) { const q = lockAt(w, s), S = q && stateOf(w, q); return S ? S.out.splice(0).map(e => ({ ...e, pan: clamp((e.at - s) / 20, -.8, .8), dB: e.dB - 12 * Math.log10(Math.max(8, Math.abs(e.at - s)) / 8) })) : []; }
// what the board at the roadside would say, one short line; '' outside
export function lockWord(w, s) {
  const q = lockAt(w, s); if (!q) return ''; const S = lockState(w, q), i = roomAt(q, s); if (!q.side) return 'Dust lock, air shower'; const h = Math.round(1013 * airLevel(w, s)); return i < 0 || i >= q.rooms ? '' : `Airlock, ${h} hPa` + (S.d[i] > .02 ? ', rising' : S.d[i] < -.02 ? ', falling' : '');
}
