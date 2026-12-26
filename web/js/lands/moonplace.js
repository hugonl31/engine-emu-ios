// Where things are on the Moon: the roads under the mountains with their halls, the cities under glass, and whether there is air. No drawing here, so that core/check/moon.mjs can prove it.
// A road under a mountain is a tunnel (kind 'tunnel', so limit, lamps and echo come by themselves) with halls: { a, b, kind, high, deep }, metres along the road, roof and far wall in metres.
// A city under glass is an item of kind 'dome': { cx, zc, R, high }, a cap of glass whose middle lies zc metres behind the road. Design and figures: work/moon.md.
import { hash, noise, clamp, mix, ease } from '../noise.js'; import { locksFor, lockAt, airLevel } from './moonlock.js';
export const IN = 430, WALL = 400;                                     // metres: rock before the first hall (the lock is in it); rock between two halls
export const HALL = { city: { share: 1.55, high: 250, deep: 900 }, lake: { share: 1.25, high: 150, deep: 760 }, crystal: { share: .8, high: 78, deep: 420 }, works: { share: .85, high: 120, deep: 520 } };
const KINDS = Object.keys(HALL);
// the plan of a chapter, called by road.js when hills and bends are done. put(kind, x, fields)
export const plan = {
  under(c, { put, r, seed, name, fuel }) {
    const a = 900 + 200 * r(), b = c.L - 900 - 200 * r(), n = clamp(Math.round((b - a) / 3300), 2, 4), rest = KINDS.filter(k => k !== 'city'); for (let i = rest.length - 1; i > 0; i--) { const k = Math.floor(r() * (i + 1)); [rest[i], rest[k]] = [rest[k], rest[i]]; }
    const list = rest.slice(0, n - 1); list.splice(Math.floor(r() * n), 0, 'city'); const free = b - a - 2 * IN - (n - 1) * WALL, sum = list.reduce((q, k) => q + HALL[k].share, 0), halls = []; let x = a + IN; list.forEach((kind, i) => { const len = free * HALL[kind].share / sum, H = HALL[kind]; halls.push({ a: c.s0 + x, b: c.s0 + x + len, kind, high: H.high * mix(.88, 1.14, hash(seed, 7001, c.id, i)), deep: H.deep, seed: Math.floor(1e6 * hash(seed, 7002, c.id, i)) }); x += len + WALL; });
    const t = put('tunnel', a, { len: b - a, end: c.s0 + b, name: name(), halls, colour: Math.floor(r() * 3) }); c.under = t; t.locks = locksFor(t, 'rock');
    const h = halls.find(q => q.kind === 'city'); fuel(mix(h.a, h.b, .36 + .28 * r()) - c.s0, 'rock'); return t;
  },
  glass(c, { put, r, name, fuel, seed }) {
    const R = clamp((c.L - 1000) / 2 / .955, 760, 1500) * mix(.7, 1, hash(seed, 7010, c.id)), zc = .3 * R, half = Math.sqrt(R * R - (zc - 31) ** 2), cx = c.L / 2; put('town', cx - half + 98, { name: '', end: c.s0 + cx + half - 98, own: true }); const d = put('dome', cx - half, { len: 2 * half, end: c.s0 + cx + half, cx: c.s0 + cx, zc, R, high: .36 * R, half, name: name(), seed: Math.floor(1e6 * hash(seed, 7003, c.id)) }); c.items.find(i => i.kind === 'town').name = d.name; c.dome = d; d.locks = locksFor(d, 'glass');
    for (const [i, x] of [[0, cx - half - 1250], [1, cx + half + 1250]]) if (x > 120 && x < c.L - 60) { const what = i ? ['sunmast', 'greenhouse', 'solar'][hash(seed, 7015, c.id) * 3 | 0] : 'farcity'; put('sight', x, { what, z: i ? 120 : 2300 + 900 * hash(seed, 7014, c.id), seed: Math.floor(1e6 * hash(seed, 7016 + i, c.id)), name: '' }); }      // the domes behind it: one sees them long before the road reaches the glass
    fuel(cx + (r() < .5 ? -1 : 1) * half * mix(.34, .55, r()), 'glass'); return d;
  },
};
// out in the open: now and then, and never two close together, something that nobody expects. Share of the chapters: RARE
export const RARE = { crash: .16, mystery: .22 };
plan.open = (c, { put, seed }) => { const q = hash(seed, 7004, c.id), what = q < RARE.crash ? 'crash' : q < RARE.crash + RARE.mystery ? 'mystery' : ''; if (what && c.L > 6000) put('sight', c.L * mix(.34, .66, hash(seed, 7005, c.id)), { what, z: Math.round(what === 'crash' ? mix(300, 400, hash(seed, 7006, c.id)) : mix(900, 1300, hash(seed, 7006, c.id))), seed: Math.floor(1e6 * hash(seed, 7007, c.id)), name: '', rare: true }); if (what === 'mystery' && hash(seed, 7008, c.id) < .6) put('sight', c.items.at(-1).x + 150 + 200 * hash(seed, 7009, c.id), { what: 'watchers', z: 74, seed: Math.floor(1e6 * hash(seed, 7007, c.id)), name: '', rare: true }); };
const chapter = (w, s) => { const c = w.chapter(s); return c; };
export const underAt = (w, s) => { const t = chapter(w, s).under; return t && s >= t.s && s <= t.end ? t : null; };
export const domeAt = (w, s) => { const d = chapter(w, s).dome; return d && s >= d.s && s <= d.end ? d : null; };
export const hallAt = (w, s) => underAt(w, s)?.halls.find(h => s >= h.a && s <= h.b) || null;
// 'rock' | 'glass' | '' : what is over the road here. Air begins behind the outer gate of a lock: only there people go without suits
export const roofOver = (w, s) => { const c = chapter(w, s), q = c.under || c.dome; if (!q) return ''; const l = q.locks; return s > l[0].gates[0] && s < l.at(-1).gates.at(-1) ? c.under ? 'rock' : 'glass' : ''; };
export const airAt = (w, s) => !!roofOver(w, s);
// what one can hear there: '' nothing at all, 'lock' the chamber between the gates, 'city' 'lake' 'crystal' 'works' a hall, 'glass' under a dome (station.js, surround.js). How much of it: airLevel in moonlock.js
export const soundAt = (w, s) => { const r = roofOver(w, s); return !r ? '' : lockAt(w, s) ? 'lock' : r === 'glass' ? 'glass' : hallAt(w, s)?.kind || 'lock'; };
// how much air there is, 0..1 of that in a town: in a lock it comes and goes room by room
export const airNow = (w, s) => airLevel(w, s, airAt);
// 0..1: how far the eye has left the light of the sky behind. It changes only where the picture is full of rock
// how bright the day lamp burns at a place, 0..1: broad daylight where people live, a dim glow where the crystals shine by themselves, less where only machines work and in the bore between the halls
const LAMP = { city: 1, lake: .9, works: .3, crystal: .12 };
export const lampOf = (w, s) => { const t = chapter(w, s).under; if (!t) return 0; let v = .1; for (const h of t.halls) v = Math.max(v, mix(.1, LAMP[h.kind], ease(s - h.a, -30, 170) * ease(h.b - s, -30, 170))); return v; };
export const depthAt = (w, s) => { const t = chapter(w, s).under; return t ? ease(s - t.s, 45, 190) * ease(t.end - s, 55, 190) : 0; };
// what the thermometer at the roadside says: some 120 degrees at noon and 130 below zero by night, far colder at the pole, 21 where people live. Only for reading; our car keeps the climate of its own garage
export const feels = (w, s, hour) => { const h = ((hour % 24) + 24) % 24, day = Math.max(0, Math.sin((h - 6.2) / 11.6 * Math.PI)) ** .35 * (h > 6.2 && h < 17.8 ? 1 : 0), cool = clamp((h > 12 ? h - 17.8 : h + 6.2) / 12), out = R => R === 'polar' ? mix(-168 - 24 * cool, -42, day) : mix(-96 - 60 * cool, 118, day), [a, b, t] = w.blend(s), dome = chapter(w, s).dome, L = dome?.locks, air = Math.max(depthAt(w, s), L ? ease(s, L[0].gates[0], L[0].gates.at(-1) - 30) * (1 - ease(s, L.at(-1).gates[0] + 30, L.at(-1).gates.at(-1))) : 0); return Math.round(mix(mix(out(a), out(b), t), 21, air)); };
// all domes and tunnels that reach into a stretch
export const domesNear = (w, a, b) => { const l = new Set(); for (const s of [a, (a + b) / 2, b]) { const c = chapter(w, s); if (c.dome && c.dome.cx + c.dome.R > a && c.dome.cx - c.dome.R < b) l.add(c.dome); } return [...l]; };
// how much a place (X, z) belongs to the levelled ground of a dome: 1 inside, 0 a little outside
export const levelled = (w, X, z) => { let q = 0; for (const s of [X, X - 1200, X + 1200]) { const d = chapter(w, s).dome; if (d) q = Math.max(q, 1 - ease(Math.hypot(X - d.cx, z - d.zc), d.R + 10, d.R + 260)); } return q; };
// how much of the mountain stands here: 1 over the tunnel, falling away before the portals
export const massifAt = (w, X) => { let q = 0; for (const s of [X, X - 1500, X + 1500]) { const t = chapter(w, s).under; if (t) q = Math.max(q, ease(X, t.s - 1500, t.s + 60) * ease(t.end + 1500 - X, 0, 1560)); } return q; };
// the roof of a hall over the place X, z: metres above the road; -9 where there is rock down to the ground. The hall is an arch both ways
export function roofAt(h, X, z, sd) {
  const rag = (6 + z * .035) * noise(sd, 7010, h.seed % 97 + z / 60 + X / (30 + z * .12)), d = Math.min(X - h.a, h.b - X) + rag - 4 - (z > 40 ? z * .05 * (.5 + .5 * noise(sd, 7011, h.seed % 89 + z / 90)) : 0); if (d <= 0) return -9;
  const side = 1 - Math.exp(-d / (h.kind === 'crystal' ? 46 : 62)), u = z / h.deep, arch = h.kind === 'crystal' ? Math.sqrt(Math.max(.12, 1 - .86 * u * u)) : 1 - .28 * u * u, rough = 1 + (h.kind === 'crystal' ? .1 : .055) * noise(sd, 7012, X / (24 + z * .1) + z) + .05 * noise(sd, 7013, X / (7 + z * .03) + z * 3);
  return Math.max(-9, 5 + (h.high * arch * side - 4) * rough);
}
