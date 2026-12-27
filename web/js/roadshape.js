// The road across: how many lanes, how wide, what divides them, what is painted on them, what it is made of. Figures and sources: work/lanes.md. No drawing, no traffic, only sums.
//   world.across(s) -> a shape (below, or a mix of two where one goes over into the other)     world.z(s, at, dir) -> metres from the lens of a place across the road
// Drawing, traffic, horns, passing sounds and checks all ask these two; nobody keeps numbers of his own.
//   n, m   lanes our way, lanes the other way      sep    metres between both directions beyond a plain line (0: only a line)      hard, far   paved strip beyond the outer lane, on our side and on theirs, m
//   rail   0..1 a barrier in the middle            mid    0..1 a line in the middle                        edge   0..1 edge lines
// Our right lane always lies at 30 m; everything widens away from it, so our car never slides by itself. at: 0 our right lane, 1, 2 those to its left; the other way -1 the lane next to the middle, -2, -3 further out.
// Oncoming cars keep to THEIR right edge: home = lane - m. When the number of their lanes changes, at follows m and nobody moves (traffic.js).
import { hash, mix, clamp, S } from './noise.js';
export const LANE = 3.7, OURS = 30, HALF = 1.9;
const shape = (id, n, m, sep, hard, far, rail, mid, edge) => ({ id, n, m, sep, hard, far, rail, mid, edge, w: 0 });
export const SHAPES = {
  lane: shape('lane', 1, 1, -.9, -.4, -.4, 0, 0, .8), two: shape('two', 1, 1, 0, 0, 0, 0, 1, 1), street: shape('street', 1, 1, .3, .9, 1.1, 0, 1, .35), plus: shape('plus', 2, 1, 1, .1, .1, 0, 1, 1), minus: shape('minus', 1, 2, 1, .1, .1, 0, 1, 1),
  four: shape('four', 2, 2, .4, .2, .2, 0, 1, 1), avenue: shape('avenue', 2, 2, .5, .9, 1.1, 0, 1, .35), dual: shape('dual', 2, 2, 4.5, 1.9, 2.5, 1, 0, 1), six: shape('six', 3, 3, 2.6, 1.9, 2.3, 1, 0, 1), boulevard: shape('boulevard', 3, 3, .6, .9, 1.1, 0, 1, .35), deck: shape('deck', 2, 2, 1.3, .35, .35, 1, 0, 1),      // deck: an expressway on stilts through a city, a wall in the middle, no hard shoulder
};
const FIELDS = ['n', 'm', 'sep', 'hard', 'far', 'rail', 'mid', 'edge'];
export const blend = (a, b, t) => { if (a === b || t <= 0) return a; if (t >= 1) return b; const o = { id: t < .5 ? a.id : b.id, a: a.id, b: b.id, w: t }; for (const k of FIELDS) o[k] = mix(a[k], b[k], t); return o; };
export const base = q => OURS + LANE * q.n + q.sep;                       // the lane of the other direction next to the middle
export const zOf = (q, at, dir) => dir > 0 ? OURS + LANE * at : base(q) + LANE * (-at - 1);
// where our own car is across the road, metres left of its own lane; out: how many lanes over. On the other half of the road the gap between the halves counts too: a narrow lane is only 2.8 m over, not 3.7
export const oursAt = (q, out) => out < 0 ? 2.4 * out : LANE * out + q.sep * Math.max(0, Math.min(1, out - q.n + 1));
export const nearOf = q => OURS - HALF - q.hard, farOf = q => base(q) + LANE * (q.m - 1) + HALF + q.far;
export const lanesOf = (q, dir) => Math.floor((dir > 0 ? q.n : q.m) + .02);      // lanes one can really use: half a lane is none

// Which shape how often, as a share of the way. usual: the ordinary one of this kind of road. A region says otherwise with  section: { four: .5 };  a share of 1 or more = all of it.
const USE = {
  europe: { motorway: { six: .28 }, country: { lane: .2, plus: .1 } }, alps: { motorway: { six: 0 }, country: { lane: .18, plus: .07 } }, nevada: { motorway: {}, country: { plus: .14 }, main: { four: .4 } }, florida: { motorway: { six: 1 }, country: { plus: .06, four: .2 }, main: { four: .6 } },
  asia: { country: { lane: .16, four: .14 }, main: { four: .5 } }, africa: { country: { plus: .09 }, main: { four: .4 } }, dream: { country: { lane: .12 }, town: { two: 1 } }, japan: { country: { lane: .22, plus: .05 }, main: { four: .5 } },
};
const USUAL = { motorway: 'dual', main: 'two', country: 'two', town: 'street', pass: 'two' }, CELL = { motorway: 15000, main: 7000, country: 7000 };
export const MARKS = {                                                    // line and gap in metres on motorway, country road, in town; colour of the middle line, of the edge lines; double: two unbroken lines where nobody may overtake
  eu: { motorway: [6, 12], country: [4, 8], town: [3, 6], mid: 'white', edge: 'white' }, us: { motorway: [3.05, 9.14], country: [3.05, 9.14], town: [3.05, 9.14], mid: 'yellow', edge: 'white', double: true }, asia: { motorway: [6, 9], country: [3, 6], town: [3, 6], mid: 'yellow', midTown: 'white', edge: 'white' },
  africa: { motorway: [3, 9], country: [3, 9], town: [3, 6], mid: 'white', edge: 'yellow' }, japan: { motorway: [8, 12], country: [5, 5], town: [5, 5], mid: 'white', solid: 'orange', edge: 'white' },
};
const MARK = { europe: 'eu', alps: 'eu', nevada: 'us', florida: 'us', asia: 'asia', africa: 'africa', japan: 'japan', dream: 'eu' };
export const marksOf = land => land.marks_ ||= { ...MARKS[MARK[land.id] || 'eu'], ...land.marks };

// The towns we know: metres between two traffic lights, and the shape where a street is not enough. What a region says itself goes first, so a land may change it with one field
const TOWNS = {
  europe: { town: { lights: 900 }, oldtown: { lights: 1300 }, city: { lights: 620, section: { avenue: 1 } }, domcity: { lights: 800 } }, nevada: { town: { lights: 850 }, strip: { lights: 560, section: { boulevard: 1 } }, suburb: { lights: 900, section: { avenue: 1 } }, glitter: { lights: 640 } }, africa: { town: { lights: 2400 }, markettown: { lights: 2600 }, bigcity: { lights: 620, section: { avenue: 1 } }, medina: { lights: 1500 } },
  japan: { neon: { lights: 600, section: { avenue: 1 } }, towers: { lights: 620, section: { avenue: 1 } }, viaduct: { lights: 640 }, oldquarter: { lights: 680 }, backstreet: { section: { lane: 1 } }, suburb: { lights: 1100 }, bay: { section: { four: 1 } }, shuto: { section: { deck: 1 } } },
  asia: { town: { lights: 1100 }, bazaar: { lights: 1300 }, phsartown: { lights: 1500 }, metropolis: { lights: 480, section: { avenue: 1 } } }, florida: { deco: { lights: 520 }, town: { lights: 1200 }, downtown: { lights: 420, section: { avenue: 1 } }, littlecuba: { lights: 560 }, oldspain: { lights: 950 }, beachcity: { lights: 560 } },
};
export const known = land => { if (land.known_) return; land.known_ = true; for (const [id, q] of Object.entries(TOWNS[land.id] || {})) { const R = land.regions?.[id]; if (!R) continue; R.lights ??= q.lights; if (q.section && !R.lanesEach) R.section ??= q.section; } };

const wantOf = (land, R, road) => { const a = USE[land.id]?.[road] || {}, b = R.section || (R.lanesEach === 3 && road === 'motorway' ? { six: 1 } : R.lanesEach === 2 && road !== 'motorway' ? { [road === 'town' ? 'avenue' : 'four']: 1 } : null); return b ? b : a; };
// the shape a chapter begins and ends with
export const usual = (land, R, road) => { const q = wantOf(land, R, road); for (const k in q) if (q[k] >= 1 && SHAPES[k]) return road === 'town' && k === 'four' ? 'avenue' : k; return road === 'town' && land.id === 'dream' ? 'two' : USUAL[road] || 'two'; };
// The stretches of one chapter: [{ x, id }], the first at 0. items: what stands along it, so that nothing begins or ends on a bridge or in a tunnel, and no wide road crosses a hairpin
const HARD = new Set(['tunnel', 'bridge', 'gallery', 'pin', 'pass', 'town']);
export function stretches(land, R, road, seed, id, L, items) {
  const first = usual(land, R, road), out = [{ x: 0, id: first }], q = Object.entries(wantOf(land, R, road)).filter(([k, p]) => p > 0 && p < 1 && SHAPES[k]), cell = CELL[road]; if (!q.length || !cell || L < 5000) return out;
  const free = (a, b, all) => !items.some(i => HARD.has(i.kind) && (all ? i.x < b + 260 && i.x + (i.len || 0) > a - 260 : [a, b].some(e => i.x < e + 260 && i.x + (i.len || 0) > e - 260)));
  for (let k = 0; (k + .5) * cell < L - 1500; k++) {
    const h = e => hash(seed, 960 + e, id, k); let u = h(0), what = null; for (const [name, p] of q) if ((u -= p * 1.25) < 0) { what = name; break; } if (!what) continue;      // a stretch fills some four fifths of its cell
    const from = Math.max(1400, k * cell + 300 + 900 * h(1)), to = Math.min(L - 1400, k * cell + cell * (.72 + .24 * h(2))); if (to - from < 1500) continue;
    if (what === 'plus') { let x = from, side = h(3) < .5; const l = []; while (x < to - 900) { const e = Math.min(to, x + 1500 + 600 * h(4 + l.length)); l.push([x, to - e < 900 ? to : e, side ? 'plus' : 'minus']); side = !side; x = l.at(-1)[1]; } for (const [a, b, n] of l) if (!free(a, b, true)) { l.length = 0; break; } else void n; for (const [a, , n] of l) out.push({ x: a, id: n }); if (l.length) out.push({ x: l.at(-1)[1], id: first }); }
    else if (free(from, to, what !== 'six' && what !== 'lane')) out.push({ x: from, id: what }, { x: to, id: first });
  }
  return out;
}
const WIDE = new Set(['dual', 'six', 'deck']);
export const taper = (a, b) => WIDE.has(a) !== WIDE.has(b) || (a === 'boulevard' || b === 'boulevard') ? 130 : 75;      // half its length, m
export const step = u => S(clamp(u));

// ---- what it is made of ----
//   name, rough as always (motion.js, road noise); made: how it looks and sounds: asphalt, young, old, patched, strip (one lane renewed), slabs (concrete, 5 m), dirt
// Dirt roads, now and then, by land: share of the country road, colour in full daylight, what the wheels throw up. A region may say  dirt: share  or  soil: [r, g, b].
export const DIRT = { nevada: { share: .05, col: [205, 190, 164], dust: 1 }, florida: { share: .035, col: [214, 200, 170], dust: .7 }, asia: { share: .07, col: [116, 86, 62], dust: .35, damp: .5 }, africa: { share: 0, col: [178, 104, 66], dust: 1 }, dream: { share: .05, col: [196, 196, 194], dust: 1 }, japan: { share: .015, col: [150, 132, 106], dust: .5 } };
export function surfaces(top, land, R, road, seed, id, L, items) {
  const out = []; top.forEach((q, i) => { const h = e => hash(seed, 970 + e, id, i), end = top[i + 1]?.x ?? L; if (q.name !== 'asphalt' && q.name !== 'concrete' && q.name !== 'worn asphalt') { out.push(q); return; }
    const all = q.name === 'concrete' ? [['slabs', (land.slabs ?? (land.id === 'europe' ? .6 : land.id === 'nevada' ? .5 : land.id === 'florida' ? .4 : .15))]] : q.name === 'asphalt' ? [['young', .3]] : [['patched', .4], ['strip', .3], ['old', .3]]; let u = h(0), made = q.name === 'concrete' ? 'concrete' : 'asphalt'; for (const [k, p] of all) if ((u -= p) < 0) { made = k; break; }
    out.push({ ...q, made, rough: q.rough + (made === 'slabs' ? .15 : made === 'young' ? -.08 : 0) }); if (q.name === 'asphalt') for (let x = q.x + 1200 + 2500 * h(1), k = 0; x < end - 900; k++) { const len = 180 + 700 * h(10 + 2 * k); if (h(11 + 2 * k) < .45) out.push({ x, name: 'asphalt', rough: .14, made: 'young' }, { x: x + len, ...q, x: x + len, made, rough: q.rough }); x += len + 1800 + 3500 * h(12 + 2 * k); } });
  const D = DIRT[land.id], share = R.dirt ?? (road === 'country' && D && !R.even && !R.hump && !R.dyke ? D.share : 0); if (share > 0 && L > 6000) for (let k = 0; (k + .5) * 9000 < L - 2000; k++) { const h = e => hash(seed, 990 + e, id, k); if (h(0) > share * 4.2) continue; const a = Math.max(1800, k * 9000 + 5200 * h(1)), b = Math.min(L - 1800, a + 1200 + 1700 * h(2)); if (b - a < 700 || items.some(i => (HARD.has(i.kind) || i.kind === 'fuel' || i.kind === 'rest') && i.x < b + 320 && i.x + (i.len || 0) > a - 320)) continue;
    const at = x => { let q = out[0]; for (const o of out) if (o.x <= x) q = o; return q; }, after = at(b), keep = out.filter(o => o.x <= a || o.x > b); out.length = 0; out.push(...keep, { x: a, name: 'dirt', rough: .7, made: 'dirt' }, { ...after, x: b }); out.sort((p, q) => p.x - q.x); }
  return out;
}
export const soilOf = (land, R) => R.soil || DIRT[land.id]?.col || [150, 128, 100];
// A traffic light i at time t (seconds): [colour, seconds until it changes]. Red and yellow together before green only where the country does it (land.lights.both)
export function lightAt(i, t, land) { const C = i.cycle, u = ((t - i.wave) % C + C) % C, g = C * i.green, both = (land?.lights?.both ?? (land?.id === 'europe' || land?.id === 'alps')) ? 1 : 0; return u < g ? ['green', g - u] : u < g + 3 ? ['yellow', g + 3 - u] : u < C - both ? ['red', C - both - u] : ['both', C - u]; }

// Where the wheels run at the place with shape q: k = 0 .. 2 * lanes - 1 counts the tracks from us outwards, both directions; a lane that ends takes its tracks along into the next one, so nothing jumps
export const TRACK = .75;
export const trackZ = (q, k) => { const e = (k & 1 ? 1 : -1) * TRACK, l = k >> 1, n = Math.round(q.n + .3); return l < n ? OURS + LANE * Math.min(l, q.n - 1) + e : base(q) + LANE * Math.min(l - n, Math.max(0, q.m - 1)) + e; };
export const tracksOf = q => 2 * (Math.round(q.n + .3) + Math.round(q.m + .3));
