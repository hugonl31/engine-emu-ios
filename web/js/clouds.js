// The clouds: which kinds stand in the sky (recipe) and where they stand and how they are lit (Heaven). Rules 121 to 125, 162, 167.
//   const r = recipe(o, q)      o: what world.at() tells about the place, q: { land, region, seed, s, t, day, lat, el }. Pure figures, no drawing; a small change in is a small change out
//   heaven(K)                   draws them behind the land; K comes from roadview.js, clouds()
//   lowFog(K, was, z)           puffs of fog between two rows of the land; called by weatherview.js, between()
// The shapes are painted point by point in cloudpaint.js, once for every cloud, a little in every picture, and then only stretched and moved. Work is counted in points, never in time: the same drive gives the same picture.
import { hash, noise, clamp, mix, ease } from './noise.js';
import { shape, tint, tileRow, ROWS_ } from './cloudpaint.js'; import { clean, retire } from './leaf.js'; import { above, openOf } from './skylight.js';
const TAU = Math.PI * 2, RAD = Math.PI / 180, YEAR = 365;

// ---- the skies one can meet. c: how much of the sky is covered in it (middle, and how far from it it still fits), then how much of every kind it holds, 0..1 ----
export const SKIES = {
  clear: { c: [0, .16] },
  wisps: { c: [.08, .3], wisp: .62, con: .35 },
  hooks: { c: [.12, .3], hook: .95, wisp: .16, con: .15 },
  stripes: { c: [.14, .3], rad: .95, wisp: .12 },
  falls: { c: [.16, .26], fall: .85, wisp: .35, cu: .12 },
  veil: { c: [.3, .34], cs: .95, wisp: .3, con: .3 },
  mackerel: { c: [.26, .3], cc: .95, wisp: .25 },
  mixed: { c: [.42, .32], cs: .75, wisp: .5, hook: .25, cu: .42, ac: .2 },
  fair: { c: [.24, .26], cu: .72, wisp: .18 },
  rows: { c: [.44, .26], cu: 1, sc: .16, wisp: .4 },
  broken: { c: [.64, .26], med: .85, cu: .6, wisp: .2 },
  towers: { c: [.5, .34], tow: .85, cu: .5, med: .15, wisp: .2 },
  veiled: { c: [.74, .24], tow: .8, sc: .55, cs: .25 },                       // towers that look out over a low sheet
  thunder: { c: [.36, .36], cb: 1, cu: .42, tow: .22, wisp: .25 },
  flocks: { c: [.46, .3], ac: .95, wisp: .2 },
  sheet: { c: [.88, .22], as: .95, ac: .3, sc: .12 },
  rolls: { c: [.84, .24], sc: 1, ac: .22 },
  brood: { c: [.86, .2], deck: .95, frac: .15 },                      // a dark broken deck with light behind it: thin places glow, shafts fall through the holes
  strip: { c: [.80, .2], band: .95, cu: .22 },                                // a dark deck that ends before the horizon, and a bright strip under it
  pour: { c: [.76, .2], band: .9, pour: 1, cu: .15 },                        // showers seen from outside: grey curtains under a dark deck
  front: { c: [.86, .18], deck: .85, arc: 1, pour: .55 },                    // the shelf that runs before a storm
  grey: { c: [1, .15], st: .95, sc: .3 },
  lens: { c: [.28, .34], len: 1, wisp: .35, cu: .12 },
  waves: { c: [.4, .3], kh: 1, wisp: .3, len: .15 },
  castles: { c: [.34, .28], cas: 1, ac: .22, wisp: .3 },                     // small turrets on one long foot: the morning of a day that ends in thunder
  pouches: { c: [.72, .24], mam: 1, cb: .3, cu: .2 },                        // what hangs under the anvil when the storm has gone by
};
export const NAMES = Object.keys(SKIES), OF = ['wisp', 'hook', 'fall', 'rad', 'cs', 'cc', 'con', 'ac', 'as', 'len', 'kh', 'cas', 'mam', 'pour', 'deck', 'band', 'arc', 'frac', 'cb', 'tow', 'med', 'cu', 'sc', 'st'];
// how well each sky fits a land: 1 is the ordinary measure
const FIT = {
  europe: { pour: 1, front: .8, brood: 1.5, strip: 1.2, clear: .9, rows: 2.1, rolls: 1.3, fair: 2, broken: 1.8, lens: .12, waves: .3, thunder: .55, towers: .8 },
  alps: { pour: .8, front: .5, brood: 1.1, strip: .7, lens: 1.8, waves: 1, hooks: 1.2, fair: 1.7, rows: 1.2, broken: 1.5, thunder: .7, rolls: .8, grey: .7 },
  nevada: { pour: .9, front: .7, brood: .45, strip: 1.3, clear: 1.1, wisps: 1.4, hooks: 1.5, stripes: 1.7, falls: 1.5, lens: 3.2, waves: .7, rolls: .2, grey: .08, rows: .5, fair: 1.1, veiled: .2, thunder: 1.1, mackerel: 1.1 },
  asia: { pour: 1.2, front: .9, brood: 1.2, strip: .8, clear: .55, towers: 1.9, veiled: 1.7, veil: 1.7, mixed: 1.4, thunder: 1.4, lens: .04, waves: .06, rolls: .7, fair: .9, hooks: .5, stripes: .6 },
  japan: { pour: 1.1, front: 1.1, brood: 1, strip: 1, clear: .85, towers: 1.1, veiled: 1.3, veil: 1.3, mixed: 1.2, thunder: 1, lens: .5, waves: .5, rolls: .9, fair: 1.1, mackerel: 1.3, hooks: .9, stripes: .9 },      // the scale clouds of autumn, haze in spring
  africa: { pour: 1.4, front: 1.1, brood: .5, strip: .7, clear: 1, thunder: 2, towers: 1.2, fair: 1.3, stripes: 1.2, wisps: 1.2, rolls: .4, grey: .4, lens: .25, waves: .15 },
  florida: { pour: 1.2, front: 1.2, brood: .9, strip: 1, clear: .75, thunder: 2.4, towers: 1.9, fair: 1.5, rows: 1.2, lens: .01, waves: .06, grey: .4, rolls: .6, stripes: .9 },
};
const bell = (x, [m, w]) => Math.exp(-(((x - m) / w) ** 2)), day_ = h => ease(h, 8.4, 12.2) * (1 - ease(h, 17.6, 20.4));
const SHARP = 2.4, WAY = 15000, HOURS = .7;                               // how clearly one sky wins; metres and share of an hour until another may win

export function recipe(o, q, out = {}) {
  const { land, seed, s, t, day = 200, lat = .87, el = 30 } = q, c = clamp(o.cloud ?? 0), R = q.region || {}, is = k => R.blend_ ? R.blend_(k) : R[k] ? 1 : 0, sere = is('arid'), h = ((t % 24) + 24) % 24, doy = ((day + t / 24) % YEAR + YEAR) % YEAR, south = lat < 0, T = day * 24 + t, temp = o.temp ?? 15, rain = clamp(o.base ?? o.rain ?? 0), fit = FIT[land] || FIT.europe;
  const summer = .5 - .5 * Math.cos((doy - (south ? 202 : 20)) / YEAR * TAU), warm = ease(temp, 5, 21), grow = day_(h) * warm * (1 - .2 * sere), late = ease(h, 11.8, 15) * (1 - ease(h, 20.5, 23.6)) * ease(temp, 12, 24), sea = is('sea'), low_ = land === 'alps' ? .7 : land === 'nevada' ? .7 - .45 * sere : 0, crag = mix(low_, .7, is('crags')), hills = mix(crag, 1, is('pass')), wind = clamp((o.wind10 ?? 3) / 12), frost = 1 - ease(temp, -3, 8);
  // what the hour, the season and the ground make of it
  const own = { clear: 1.05, wisps: 1, hooks: .85, stripes: .8, falls: .7, veil: .9, mackerel: .75, mixed: 1, fair: .12 + 1.5 * grow, rows: .22 + 1.5 * grow + .5 * sea, broken: .2 + 1.2 * grow, towers: .05 + 1.3 * grow * (.4 + .6 * summer), veiled: .15 + .8 * warm * (.4 + .6 * summer), thunder: 1.9 * late * (land === 'florida' || land === 'africa' || land === 'asia' ? .25 + .75 * summer : summer * summer), flocks: 1.1 - .3 * grow, sheet: 1, rolls: 1.1 - .4 * grow + .5 * sea + .3 * frost, brood: 1.05 + .4 * sea + .3 * wind - .25 * grow, strip: .55 + .7 * Math.max(ease(h, 4, 5.5) * (1 - ease(h, 8, 10)), ease(h, 16, 18.5)) + .3 * sea, pour: .30 + .75 * grow + .25 * wind, front: .10 + (.9 * late + .3 * wind) * (.35 + .65 * summer) * warm, grey: .7 + .6 * frost, lens: (.25 + .9 * hills) * (.55 + .8 * wind), waves: .4 + .4 * wind, castles: 1.5 * ease(h, 4.5, 7) * (1 - ease(h, 11, 14.5)) * summer * warm + .12, pouches: (.10 + 1.25 * ease(h, 15.5, 18.5) * (1 - ease(h, 21.5, 23.5))) * summer * warm };
  own.grey *= 1 - .6 * sere; own.rolls *= 1 - .5 * sere; if (land === 'africa') { own.grey *= 1 + 3 * sea; own.rolls *= 1 + 1.5 * sea; own.thunder *= 1 - .9 * sea; own.towers *= 1 - .85 * sea; }      // the cold sea before the Namib
  const w = out.w ||= {}; let sum = 0; for (let i = 0; i < NAMES.length; i++) { const k = NAMES[i], n = .68 * noise(seed, 3000 + i, s / WAY + T * HOURS) + .42 * noise(seed, 3040 + i, s / (WAY * .43) - T * HOURS * 1.3), v = Math.pow((fit[k] ?? 1) * own[k] * (.004 + bell(c, SKIES[k].c)) * Math.exp(1.75 * n), SHARP); w[k] = v; sum += v; }
  const a = out.a ||= {}; for (const k of OF) a[k] = 0; let top = 'clear', most = 0; for (const k of NAMES) { const v = w[k] /= sum; if (v > most) { most = v; top = k; } const e = SKIES[k]; for (const m in e) if (m !== 'c') a[m] += v * e[m]; }
  // rain: a closed ceiling below, nothing to be seen above it; showers with thunder keep their towers
  const wet = ease(rain, .02, .3), dry = 1 - wet; for (const k of OF) a[k] *= k === 'st' || k === 'sc' || k === 'deck' ? 1 : k === 'tow' || k === 'cb' ? mix(1, .35, wet) : dry * mix(1, .6, wet); a.st = Math.max(a.st, .9 * wet); a.deck = Math.max(a.deck * (1 - .3 * wet), .55 * wet); a.sc = Math.max(a.sc, .7 * wet * (1 - ease(rain, .5, 1)));
  if (o.thunder > .02) a.cb = Math.max(a.cb, .8 * clamp(o.thunder) * (1 - ease(c, .8, 1)));
  a.frac = Math.max(a.frac, .95 * ease(rain, .08, .45), .8 * ease(o.thunder ?? 0, .05, .4), .7 * ease(o.wind10 ?? 0, 11, 17) * ease(c, .4, .8)) * (1 - ease(o.sand ?? 0, .05, .3));      // torn shreds that race along under the ceiling
  const heap = mix(.35, 1, Math.max(grow, .6 * sea, .55 * ease(c, .5, .9))); a.cu *= heap; a.med *= heap; a.con *= ease(el, -4, 2) * (land === 'africa' || land === 'asia' ? .4 : 1);
  // fog on the ground after a clear and still night: puffs in the hollows; and in the cold months whole valleys full, seen from above
  const calm = 1 - ease(o.calm ?? o.wind10 ?? 3, 3, 7), dawn = ease(h, 2.5, 5.5) * (1 - ease(h, 8.4 + 2 * frost, 10.4 + 2.2 * frost)), eve = ease(h, 20, 22.5) * .4 + (h < 3 ? .4 * (1 - ease(h, 0, 3)) : 0), chance = ease(noise(seed, 3090, s / 26000 + T * .11) + .25 * (1 - ease(temp, 4, 16)), -.35, .35), damp = mix(land === 'nevada' ? .45 : 1, .06, sere);
  out.fog = clamp(Math.max(clamp(dawn + eve) * calm * chance * damp * (1 - ease(c, .4, .9)), .8 * ease(o.wet ?? 0, .3, .8) * (1 - ease(rain, .02, .2)) * calm * ease(noise(seed, 3091, s / 15000), -.1, .4) * damp, .75 * ease(o.fogLow ?? 0, .03, .3) * (1 - ease(o.fogLow ?? 0, .4, .7))) * (1 - ease(o.storm ?? 0, 0, .3)));
  out.valley = clamp((land === 'alps' ? 1 : .5 * clamp(hills * 4)) * calm * (1 - wet) * (1 - ease(c, .55, .95)) * mix(dawn, 1 - .45 * grow, frost) * ease(noise(seed, 3092, s / 40000 + T * .05) + .5 * frost, -.05, .45));
  // clouds at the edge of space: only in the weeks round midsummer, north of 45 degrees, when the sun is 6 to 15 degrees down
  { const ln = Math.abs(lat) / RAD, week = south ? Math.abs(((doy - 355 + 547) % YEAR) - 182) : Math.abs(doy - 178); out.a.nlc = ease(ln, 44, 49) * (1 - ease(week, 28, 46)) * ease(-el, 5.5, 8) * (1 - ease(-el, 14, 17)) * (1 - ease(c, .3, .7)) * ease(noise(seed, 3093, Math.floor(T / 24 + .5) * 1.37 + .5), .1, .35); }
  out.halo = ease(a.cs, .35, .7) * ease(noise(seed, 3094, s / 30000 + T * .3), -.1, .25); out.top = top; out.most = most; out.cover = c; return out;
}

// ---- where they stand. z: metres away, gap: metres from one to the next, w: how wide (from, to), h: how high, alt: height of the foot above us, res: points painted for one pixel of the page ----
const LOW = [[27000, 5200, 1], [18000, 4200, 1], [12500, 3300, 0], [8600, 2800, 0], [5900, 2300, 0], [4100, 2050, 0], [2900, 1900, 0]];
const ROWS = [
  { kind: 'nlc', sheet: 82000, t: [.05, .42], wide: 1.0, step: 1.25, lay: 1, op: .9 }, { kind: 'cs', sheet: 9000, t: [.03, .86], wide: .85, step: .95, lay: 1, op: .62 }, { kind: 'cc', sheet: 7600, t: [.10, .86], wide: .72, step: 1, lay: 1, op: .8, size: 1.25 }, { kind: 'rad', sheet: 9500, t: [.10, .88], wide: .9, step: 1.35, lay: 1, op: .85 },
  ...[[40000, 26000, [13000, 20000], .5], [26000, 19000, [9000, 15000], .5], [17500, 14500, [7500, 12500], .52]].map(([z, gap, w, h]) => ({ kind: 'wisp', z, gap, w, h, alt: [5200, 9200], lay: 1, op: .85 })),
  { kind: 'hook', z: 26000, gap: 21000, w: [15000, 20000], h: .42, alt: [5200, 8600], lay: 1, op: .92 }, { kind: 'hook', z: 16500, gap: 14500, w: [11500, 15000], h: .43, alt: [4600, 7400], lay: 1, op: .95 }, { kind: 'fall', z: 23000, gap: 17000, w: [7000, 11000], h: .7, alt: [3400, 7000], lay: 1, op: .85 }, { kind: 'fall', z: 14500, gap: 12500, w: [5000, 7600], h: .72, alt: [3000, 5600], lay: 1, op: .9 }, { kind: 'con', z: 24000, gap: 34000, w: [17000, 27000], h: .2, alt: [7000, 13000], lay: 1, op: .7 },
  { kind: 'as', sheet: 4300, t: [.03, .86], wide: .9, step: .9, lay: 1, op: .86 }, { kind: 'ac', sheet: 3700, t: [.06, .86], wide: .75, step: .95, lay: 1, op: .92 },
  { kind: 'len', z: 27000, gap: 26000, w: [9000, 15000], h: .4, alt: [3400, 6200], lay: 1, op: .96 }, { kind: 'len', z: 15500, gap: 17000, w: [6000, 9500], h: .4, alt: [2800, 5000], lay: 1, op: .96 }, { kind: 'kh', z: 17500, gap: 15500, w: [10500, 14500], h: .24, alt: [2800, 5200], lay: 0, op: .95 },
  { kind: 'cb', z: 80000, gap: 185000, w: [30000, 44000], h: .42, alt: [-300, 0], lay: 0, op: .92, share: .85, fam: 1 }, { kind: 'cb', z: 43000, gap: 76000, w: [27000, 36000], h: .42, alt: [-200, 0], lay: 0, op: .97, share: .92, fam: 1 },
  { kind: 'tow', z: 33000, gap: 25000, w: [3700, 10500], h: .92, alt: [900, 1000], lay: 0, op: .96, share: .9, fam: 1 }, { kind: 'tow', z: 19500, gap: 31000, w: [2900, 7200], h: .92, alt: [900, 1000], lay: 0, op: .97, share: .62, fam: 1 },
  ...LOW.flatMap(([z, gap, far], i) => [{ kind: 'med', z: z * 1.04, gap: gap * 1.7, w: far ? [4600, 9400] : [1900, 4300], h: far ? .24 : .42, alt: [1080, 1160], lay: 0, op: .97, id: i, share: i > 4 ? .7 : .82 }, { kind: 'cu', z, gap, w: far ? [4600, 8200] : [480, 3100], h: far ? .19 : .36, alt: [1040, 1150], lay: 0, op: .95, id: i, share: i > 4 ? .75 : 1 }]),
  { kind: 'mam', sheet: 6200, t: [.10, .86], wide: .85, step: .9, lay: 0, op: .94, size: 1.2 },
  ...[[23000, 15000, [9000, 15000]], [13500, 10500, [6000, 10000]]].map(([z, gap, w]) => ({ kind: 'cas', z, gap, w, h: .2, share: .8, alt: [2700, 3500], lay: 0, op: .95 })),
  { kind: 'pour', z: 15500, gap: 9800, w: [4200, 9000], tall: 2250, alt: [-60, 0], share: .62, lay: 0, op: .9 }, { kind: 'pour', z: 11200, gap: 11500, w: [2600, 6400], tall: 1640, alt: [-40, 0], share: .5, lay: 0, op: .94 },
  { kind: 'deck', sheet: 1500, t: [.02, .86], wide: .95, step: .9, lay: 0, op: .97, p: { ends: .26 } }, { kind: 'band', sheet: 1700, t: [.05, .86], wide: .95, step: .9, lay: 0, op: .97, p: { ends: .26, band: .125, gap: -.06, low: .01 } },
  { kind: 'arc', z: 9000, gap: 39000, w: [25000, 33000], tall: 2700, alt: [330, 480], jit: .25, res: .9, lay: 0, op: .97 },
  { kind: 'st', sheet: 520, t: [.02, .86], wide: .9, step: .9, lay: 0, op: .8 },
  ...[[22000, 4300, 1], [14500, 3500, 1], [9800, 3000, 0], [6700, 2500, 0], [4700, 2100, 0], [3300, 1900, 0], [2400, 1700, 0]].map(([z, gap, far], i) => ({ kind: 'sc', z, gap, w: far ? [5200, 10500] : [1900, 5200], h: far ? .16 : .27, alt: [800, 1120], share: far ? 1 : .86, lay: 0, op: .93, id: i })),
  ...[[5200, 2600, .8], [2600, 1500, .7], [1300, 900, .6]].map(([z, gap, share], i) => ({ kind: 'frac', z, gap, w: [420 + z * .12, 900 + z * .22], h: .34, alt: [260, 560], share, lay: 0, op: .74, fast: 1.7, id: i })),
];
ROWS.forEach((r, i) => { r.no = i; });
// Storms and towers come as families (rule 224, work/clouds.md): one that has won and takes the warm air away from its neighbours, round it lesser ones, most of them small and thin. More of them stand on the side the wind comes from (the right), and there they climb towards the great one like a staircase.
// [kind, how far to the side, how far behind (+) or in front of it (-), how wide, height to width, height of the foot, strength], all in metres
const FAM = new Map();
function family(seed, r, i, W) {
  const key = `${seed}:${r.no}:${i}`; let l = FAM.get(key); if (l) return l; if (FAM.size > 300) FAM.clear(); let n = 0; const h = (a, b) => a + (b - a) * hash(seed, 3260 + r.no, i, ++n), small = (a, b) => a / (1 - h(0, 1) * (1 - a / b)); l = []; const cb = r.kind === 'cb', R = cb ? W * .5 : W * .5;
  if (cb) for (let e = 0, m = 1 + (h(0, 2.4) | 0); e < m; e++) { const w = h(4600, 8200) * (1 - .22 * e); l.push(['tow', W * .10 + R * (.55 + .38 * e + h(-.06, .10)), h(-3000, 4000), w, h(.62, 1.0) * (1 - .16 * e), h(850, 1000), .9]); }
  else for (let e = 0, m = h(0, 2.6) | 0; e < m; e++) l.push(['med', (h(0, 1) < .66 ? 1 : -1) * R * h(.9, 2.1), h(-2500, 4000), small(1800, 4200), h(.36, .5), h(980, 1080), .86]);
  for (let e = 0, m = Math.round(cb ? h(5, 11) : h(3, 7)); e < m; e++) { const side = h(0, 1) < .58 ? 1 : -1, w = small(cb ? 900 : 480, cb ? 5200 : 2600); l.push(['cu', (cb ? W * .10 : 0) + side * R * h(cb ? .5 : .8, cb ? 1.9 : 3.0), h(-5000, 5000), w, h(.26, .42), h(980, 1150), h(.5, .85)]); }
  FAM.set(key, l); return l;
}
const LOOK = {      // how a kind takes the light: own shade, light from all sides, contrast, glow of thin edges against the sun, how white in full sun; every: seconds until it has changed its form
  ice: { own: .30, amb: .94, gain: .06, rim: .08, white: .9, every: 70, cost: .8 }, sheet: { own: .62, amb: .72, gain: .30, rim: .10, white: .62, every: 80, cost: .5 }, heap: { own: .66, amb: .53, gain: .47, rim: .16, white: .96, every: 46, cost: .5 }, plate: { own: .8, amb: .56, gain: .36, rim: .06, white: .8, every: 90, cost: .5 }, pouch: { own: .72, amb: .52, gain: .52, rim: .04, white: .72, every: 80, cost: .6 }, gloom: { own: .98, amb: .90, gain: .26, rim: .10, white: .5, every: 60, cost: .5 }, scud: { own: .5, amb: .34, gain: .22, rim: .14, white: .42, every: 16, cost: .5 }, pour: { own: .62, amb: .80, gain: 0, rim: 0, white: .3, every: 34, cost: .3 }, fog: { own: .3, amb: .8, gain: 0, rim: 0, white: .2, every: 40, cost: .4 },
}, KIN = { wisp: 'ice', hook: 'ice', fall: 'ice', con: 'ice', cs: 'ice', rad: 'ice', cc: 'sheet', nlc: 'ice', ac: 'sheet', as: 'sheet', st: 'sheet', len: 'plate', kh: 'heap', cu: 'heap', med: 'heap', tow: 'heap', cb: 'heap', sc: 'heap', cas: 'heap', mam: 'pouch', deck: 'gloom', band: 'gloom', pour: 'pour', arc: 'gloom', frac: 'scud', fog: 'fog' };
const SIDES = [32, 48, 64, 96, 128, 160, 192, 256, 320, 384, 448, 512, 576, 640], side = (v, most) => { v = Math.min(v, most); for (const q of SIDES) if (q >= v) return q; return 640; };

// ---- the sky of one world: what is painted, what is still to be painted ----
export const STEADY = 1500, START = 7000, WARM = 160, MOST = 2.6e6;          // points a picture: when all is there, and in the first pictures; pictures that count as the first; points kept at most
const DOM = () => typeof document !== 'undefined' && typeof document.createElement === 'function';
class Heaven {
  constructor(world) { this.w = world; this.seed = world.seed + 7919 * [...world.land.id].reduce((a, q) => a * 31 + q.charCodeAt(0) | 0, 7) % 1e6 + 104729 * (world.day0 | 0) | 0; this.items = new Map(); this.seen = []; this.great = []; this.n = 0; this.held = 0; this.job = null; this.dye = null; this.drift = [0, 0, 0]; this.time = null; this.R = null; this.miss = null; this.want = 0; this.old = null; this.age = 0; this.busy = false; this.debt = ROWS_; this.pool = new Map(); this.hollows = new Map(); this.lut = new Uint8Array(768); }
  begin(K) {
    const dt = this.time === null ? 0 : clamp(K.time - this.time, 0, .25); this.time = K.time; this.n++; const { here, world, s, st, sky } = K, wind = here.wind10 ?? 4, stay = st.stay; if (stay) { const go = clamp(stay.now - (this.now ?? stay.now), 0, 60); this.now = stay.now; this.gust = [clamp(3 + wind * .9, 3, 16) * (this.seed & 1 ? 1 : -1), clamp((here.wind || 0) * 1.8, -22, 22)]; this.drift[0] += go * this.gust[0]; this.drift[1] += go * clamp(9 + wind * 1.6, 9, 40); this.drift[2] += go * clamp((here.wind || 0) * 1.8, -22, 22); } else this.drift[0] += dt * clamp((here.wind || 0) * 1.8, -22, 22);      // the low ones go the way of the wind one feels below (here.wind: + from the front)
    if (!stay) this.drift[1] += dt * clamp(9 + wind * 1.6, 9, 40);
    const W = world.weather, kind = W?.kind || ''; this.R = recipe(here, { land: world.land.id, region: { blend_: k => world.of(s, q => q[k] ? 1 : 0) }, seed: world.seed, s, t: st.t, day: world.day0, lat: world.lat, el: sky.sun.el / RAD }, this.R || {}); this.byHand(kind, W, dt, here);
    if (st.clouds) { for (const k in this.R.a) this.R.a[k] = 0; this.R.fog = this.R.valley = this.R.halo = 0; for (const k in st.clouds) if (k in this.R) this.R[k] = st.clouds[k]; else this.R.a[k] = st.clouds[k]; }      // st.clouds: a sky given by hand, for looking at one kind
  }
  // Clouds the player chose himself (weather.js, KINDS_): they grow out of the ones that are there and go again, never at once. Rain keeps its own ceiling
  byHand(kind, W, dt, here) {
    if (W?.now === 'My own' && !kind) { const e = mix(1, ease(W.o_.cover, 0, .14), W.u ?? 1); if (e < 1) for (const k of OF) this.R.a[k] *= e; }      // no clouds means none
    const q = this.hand ||= { on: 0, a: {} }, first = this.n < 2, e = first ? 1 : 1 - Math.exp(-dt / 1.6), to = kind ? SKIES[kind] : null; q.on += ((to ? 1 : 0) - q.on) * e; if (q.on < .001) { q.on = 0; q.a = {}; return; }
    const size = to && W.now === 'My own' && to.c[0] > .1 ? clamp(.25 + .75 * W.o_.cover / to.c[0]) : 1, on = q.on * (1 - ease(here.rain || 0, .02, .3)) * (1 - ease(here.sand || 0, .05, .3)), a = this.R.a; for (const k of OF) { if (to) q.a[k] = (q.a[k] || 0) + ((to[k] || 0) * size - (q.a[k] || 0)) * (q.on < .02 ? 1 : e); a[k] = mix(a[k], q.a[k] || 0, on); }
  }
  // one painted cloud; null while it is still being painted
  get(key, kind, cw, ch, seed, p, seen, light, order) {
    const make = (key, ph) => { const q = { key, kind, cw, ch, seed, p, a: null, b: null, ph, u: 0, can: null, n: -1, at: 0, born: 0, need: 0, prev: null, next: null, kin: LOOK[KIN[kind]] }; this.items.set(key, q); return q; };
    let q = this.items.get(key) || make(key, 0);
    // The camera breathes with every gear and every bump: a painted cloud stays as long as it is not far too coarse or far too fine. Only then another one is painted beside it, and the two change places softly (heaven, below). One that is on show is never taken away
    const other = q.cw / cw < .6 || q.cw / cw > 2.2 || !!(q.p && q.p.t1 !== p.t1); if (other && !q.can) { this.drop(key, q); q = make(key, 0); } else if (other) { const e = q.next; if (e && (e.cw !== cw && (e.cw / cw < .6 || e.cw / cw > 2.2) || e.p && e.p.t1 !== p.t1)) { this.drop(e.key, e); q.next = null; } const m = q.next ||= make('n' + key, q.ph); if (this.ask(m, seen, light, .4)) { this.items.delete(m.key); m.key = key; this.items.set(key, m); q.next = null; if (q.prev) { this.free(q.prev); q.prev = null; } m.prev = q; q = m; } } else if (q.next) { this.drop(q.next.key, q.next); q.next = null; }
    return this.ask(q, seen, light, order);
  }
  ask(q, seen, light, order) {
    q.used = this.n; q.light = light; q.need = seen;
    if (!q.a) { const v = seen * (order ?? 1) + .001; if (!this.job && v > this.want) { this.want = v; this.miss = q; } return null; }
    const wait = this.n - q.at, due = q.can ? (q.n !== light.L.n ? wait / 14 : 0) + (this.time - q.tinted) / 2.2 * (q.b ? 1 : .2) : 1e6 + seen; if (due > 1 && due > this.age && this.dye?.q !== q) { this.age = due; this.old = q; } return q.can && !q.fresh ? q : null;      // fresh: its first colours are still being laid
  }
  free(q) { this.held -= q.a ? q.cw * q.ch * (q.b ? 2 : 1) : 0; q.a = q.b = null; if (this.job?.q === q) this.job = null; if (this.dye?.q === q) this.dye = null; if (this.old === q) this.old = null; if (this.miss === q) { this.miss = null; this.want = 0; } if (q.can) { retire(q.can, q.g); q.can = q.g = null; } if (q.fire) { retire(q.fire.can, q.fire.g); q.fire = null; } if (q.prev) { this.free(q.prev); q.prev = null; } }
  // every cloud of this picture in the light of this moment, one after the other: for the sheets of the view ahead, where one that kept an older light would hang there blue among grey ones (rule 353)
  *relight() { for (const q of [...this.items.values()]) { if (!q.a || !q.can || q.used !== this.n || !q.light) continue; this.dye = { q, i: 0 }; this.ink(q); const h = this.how, now = [...this.lut.filter((_, i) => i % 32 === 0), 90 * h.lx, 90 * h.ly, 90 * h.lz, 200 * h.gain, 200 * h.amb]; if (q.ink_ && q.ink_.of === q.a && now.every((e, i) => Math.abs(e - q.ink_[i]) < 5)) { this.dye = null; continue; } q.ink_ = now; now.of = q.a; const img = this.paper(q); if (img) { tint(q.a, q.b, 0, img.data, this.lut, this.how, 0, q.cw * q.ch); this.show(q, { q, img, n: this.dye.n, u: 0 }); } this.dye = null; yield; } }
  drop(key, q) { this.items.delete(key); if (q.next) { this.items.delete(q.next.key); this.free(q.next); q.next = null; } this.free(q); }
  // the share of work of this picture
  work() {
    if (!DOM()) return; const rush = Heaven.rush; let left = rush ? 3e5 : this.n < WARM ? START : STEADY, guard = 0;
    while (this.debt > 0 && left > 0) { tileRow(); this.debt--; left -= 420; } if (this.debt) { this.busy = true; return; }      // every sky pays for the tiles of noise, whether they are there already or not: the same drive must give the same picture
    if (!this.job && !this.miss) for (const q of this.items.values()) if (q.a && !q.b && q.can && q.used >= this.n - 1 && this.time - q.born > 1.5 && this.held < MOST * .8) { this.job = { q, next: true, g: shape(q.kind, q.cw, q.ch, q.seed, q.ph + 1, q.p) }; break; }      // nothing is missing: paint what a cloud will look like a while later
    if (!this.job && this.miss) { const q = this.miss; this.job = { q, g: shape(q.kind, q.cw, q.ch, q.seed, q.ph, q.p) }; }
    // colours first, they are cheap: a cloud that is ready must not wait for one that is not
    if (!this.dye && this.old) this.dye = { q: this.old, i: 0 }; if (this.dye) { const d = this.dye, q = d.q, all = q.cw * q.ch; if (!d.img) { this.ink(q); d.lut = this.lut; d.img = this.paper(q); d.u = q.b ? clamp((this.time - q.from) / q.kin.every) : 0; } const to = Math.min(all, d.i + Math.max(rush ? all : 0, this.n < WARM ? 120000 : 34000)); if (d.img) tint(q.a, q.b, d.u, d.img.data, this.lut, this.how, d.i, to); left -= (to - d.i) * .012; d.i = to; if (to >= all) { this.show(q, d); this.dye = null; } }
    while (this.job && left > 0 && guard++ < 4000) { const j = this.job, r = j.g.next(); if (!r.done) { left -= r.value * j.q.kin.cost; continue; } const q = j.q; this.held += q.cw * q.ch; if (j.next) { q.b = r.value; q.from = this.time; } else { q.a = r.value; q.at = this.n; } this.job = null; }
    this.busy = !!(this.miss || this.dye || this.old || this.job && !this.job.next); this.miss = null; this.want = 0; this.old = null; this.age = 0;      // what the fog further down still asks for counts for the next picture
    if (this.n % 40 === 0 || this.held > MOST) { for (const [k, q] of this.items) if (q.used < this.n - (this.held > MOST ? 2 : 260)) this.drop(k, q); }
  }
  paper(q) { const id = q.cw * 1000 + q.ch; let m = this.pool.get(id); if (!q.can) { const e = clean(q.cw, q.ch); q.can = e.can; q.g = e.g; q.fresh = true; } if (!m) { if (this.pool.size > 8) this.pool.clear(); m = q.g.createImageData?.(q.cw, q.ch); if (!m?.data) return null; this.pool.set(id, m); } return m; }
  show(q, d) { if (d.img) { if (!q.fresh) { const e = clean(q.cw, q.ch, q.can, q.g); q.can = e.can; q.g = e.g; } q.g.putImageData(d.img, 0, 0); } if (q.fresh) { q.fresh = false; q.born = Heaven.rush ? -9 : this.time; } q.n = d.n; q.at = this.n; q.tinted = this.time; if (d.u >= 1) { q.a = q.b; q.b = null; q.ph++; this.held -= q.cw * q.ch; } }
  // the colours of one cloud at its place in the sky
  ink(q) {
    const { L, X, t, lay, K, grim, haze } = q.light, k = q.kin, el = L.el, [under, rim] = L.cloud(X, Math.atan(t) / RAD, lay), sky = L.sky(X, Math.atan(t) / RAD), { mixc } = K, cover = (K.here.cloud || 0) * (1 - .5 * openOf(this.R?.a)), deck = ease(cover, .55, 1); this.dye.n = L.n;
    const sun = ease(el, 1, 15) * (1 - L.fog) * (1 - .62 * deck) * (1 - .6 * grim), low = ease(el, -9, -2) * (1 - ease(el, 5, 16)); let lit = mixc(rim, [238, 240, 238], k.white * sun), shade = mixc(mixc(under, sky, .35), [86, 104, 124], .34 * L.day * (1 - low) * (k === LOOK.ice ? .3 : 1)), mid = mixc(under, lit, .52);
    if (L.night > 0 && k !== LOOK.ice) shade = mixc(shade, L.land, .42 * L.night); if (grim > 0) { shade = mixc(shade, mixc(L.land, L.top, .5), .62 * grim); mid = mixc(mid, shade, .55 * grim); lit = mixc(lit, mid, .3 * grim); }
    if (q.kind === 'nlc') { shade = [84, 142, 204]; mid = [150, 204, 238]; lit = [232, 246, 252]; } if (q.kind === 'fog') { const base = mixc(mixc(L.hor, L.far, .4 * (1 - ease(el, -2, 5))), [222, 228, 234], .30 + .22 * L.day); shade = mixc(base, L.far, .35); mid = base; lit = mixc(base, rim, .3); }
    if (k === LOOK.heap && lay === 0) { const gone = ease(-el, .3, 2.2) * (1 - ease(-el, 6, 10)), blue = mixc(mixc(sky, L.top, .55), [46, 56, 76], .5); if (gone > 0) { shade = mixc(shade, blue, .82 * gone); mid = mixc(mid, blue, .70 * gone); lit = mixc(lit, blue, .34 * gone); } }      // the sun has left the low clouds and still lights the sky behind them: blue shapes before the glow
    if (k === LOOK.gloom) { const dusk = low * (1 - L.night); shade = mixc(mixc(sky, L.top, .5), [42, 51, 64], .84 * L.day * (1 - .35 * dusk) * (1 - .55 * (L.snow || 0))); if (dusk > 0) shade = mixc(shade, mixc(L.top, [44, 50, 66], .6), .7 * dusk); if (L.night > 0) shade = mixc(shade, L.land, .5 * L.night); lit = mixc(rim, [222, 227, 230], .72 * L.day * (1 - dusk)); mid = mixc(shade, lit, .36); if (grim > 0) { mid = mixc(mid, shade, .4 * grim); lit = mixc(lit, mid, .55 * grim); } }
    if (k === LOOK.pour) { const dark = mixc(mixc(sky, L.top, .5), [58, 70, 84], .70 * L.day * (1 - .5 * low)); shade = L.night > 0 ? mixc(dark, L.land, .5 * L.night) : dark; mid = mixc(shade, sky, .42); lit = mixc(sky, rim, .25 * L.day); }      // falling rain: grey where it is dense, the colour of the air where it is thin
    if (haze > 0 && q.kind !== 'nlc') { shade = mixc(shade, sky, haze); mid = mixc(mid, sky, haze); lit = mixc(lit, sky, haze * .8); }
    const T = this.lut, crisp = sun * (k === LOOK.heap ? .55 : k === LOOK.plate ? .7 : k === LOOK.sheet ? .45 : 0); for (let i = 0; i < 256; i++) { let u = i / 255; u += (ease(u, .16, .72) - u) * .85 * crisp; const a = u < .5 ? u * 2 : u * 2 - 1, p = u < .5 ? shade : mid, r = u < .5 ? mid : lit; for (let e = 0; e < 3; e++) T[i * 3 + e] = p[e] + (r[e] - p[e]) * a; }
    // towards the light: the sun, by night the moon. Low sun before us would leave every cloud a silhouette; a little light always comes from our side
    const o = L.night > .6 && L.moon > .05 ? K.sky.moon : K.sky.sun, e = Math.max(-.12, o.el), d = o.az - K.view - (K.st.round ? X : Math.atan(X)), up = Math.sin(e), fire = L.fire ? L.fire[lay] : 0; let lx = Math.sin(d) * Math.cos(e) * 1.1, ly = up * 1.15 + .24 * (1 - fire) - .10 * fire * (1 - ease(el, -1, 3)), lz = Math.max(.22, .34 - .5 * Math.cos(d)); const l = Math.hypot(lx, ly, lz) || 1, flat = 1 - .5 * deck;
    this.how = { thin: q.light.al ?? .4, lx: lx / l, ly: ly / l, lz: lz / l, own: k.own * mix(1, .55, fire), amb: k.amb - .10 * grim, gain: k.gain * flat * mix(.45, 1, Math.max(L.day, L.moon)), rim: k.rim * (.3 + .7 * Math.max(0, Math.cos(d))) * (1 - deck) };
  }
}
const heavens = new WeakMap(); export const heavenOf = w => { let h = heavens.get(w); if (!h) heavens.set(w, h = new Heaven(w)); return h; };
export const rush = on => { Heaven.rush = on; };                               // for a single picture (checks, contact sheets): paint everything at once

// ---- into the picture ----
export function heaven(K) {
  const { c, L, box, right, w, yh, f, dz, s, st, time, here, world, carX } = K, H = heavenOf(world); K.view ??= world.heading(s) - Math.PI / 2; H.begin(K); const a = H.R.a, cx = box.x + w / 2, sandy = 1 - ease(here.sand || 0, 0, .5), clear = (1 - L.fog) * sandy, rain = here.rain || 0; if (clear < .02) { H.work(); return H.R; }
  if (H.R.halo > .02) halo(K, H.R.halo * clear);
  // Seen from the front (K.st.stay, ahead/sky.js; rule 353) the picture is a piece of a cylinder round us: x is the angle. A cloud keeps its own bearing whatever the road does. As we drive every row comes nearer round the point we drive to, so its clouds grow, rise and part to both sides; at the end of its way (p = 1) a row melts away while the next one grows, each row at its own time (that is done in every picture: sky.js, drive).
  // stay: { s, da: how far the road has turned since the first sheet, way: metres driven, rows: what every row remembers }
  const stay = st.stay, S0 = stay ? stay.s : s, da = stay ? stay.da : 0, STILL = { Z: 0, n: 0, o: 0, p: .5, span: 1e9 };
  const spot = (r, gen = 0) => {      // gen 1: the clouds that come when these have melted, prepared before they are needed
    if (!stay || r.sheet) { STILL.Z = r.z; STILL.o = da * ((r.z || 0) + dz); return STILL; }
    const span = r.z * .5, u = (stay.way + H.drift[2]) / span + r.no * .618 + hash(H.seed, 3150), n = Math.floor(u) + gen, p = u - n, Z = r.z * (1.25 - .5 * p), key = r.no * 4 + (n & 3); let q = stay.rows.get(key); if (!q || q.n !== n) stay.rows.set(key, q = { n, Z, was: 0, span }); if (q.Z !== Z) { q.was += da * (q.Z - Z); q.Z = Z; } q.o = q.was + da * (Z + dz); q.p = p; return q;
  };
  const soon = w * .3, up = (yh - box.y) / f * 1.16, level = q => q < .86 ? 0 : q < 1.2 ? 1.2 : q < 1.7 ? 1.7 : 2.4, tall = H.tall = level(up) > (H.tall ?? -1) ? level(up) : Math.min(H.tall, level(up * 1.15)); let drawn = 0;      // tall: how steeply the picture looks up, a sheet must reach beyond its upper edge
  H.great = [];                                                       // the great clouds in this picture, for the check
  const calm = [], still = (X, z, kind) => { let k = 1; for (const [x, half, Z, on] of calm) k *= 1 - on * (kind === 'cu' && !(stay && z < Z * .5) ? .45 : .92) * Math.exp(-(((X - x) / half) ** 4)) * (stay ? 1 : ease(z, Z * .22, Z * .42)); return k; };      // where a great storm stands the air round it sinks: no second one, no large heaps, only small ones
  // a storm further away stays out of the picture where a nearer one stands before it: one great cloud, not two side by side
  const near = ROWS.filter(q => q.kind === 'cb' && a.cb > .015).at(-1), alone = (r, X, u) => { if (r === near || !near) return 1; const N = spot(near), M = f / (N.Z + dz), G = near.gap, d = H.drift[0] + st.t * near.z * .4 * (stay ? .12 : 1) + G * hash(H.seed, 3100 + near.no), mid = Math.round((S0 + N.o + d - (carX - X) / M) / G); let k = 1; for (let i = mid - 1; i <= mid + 1; i++) { const h = q => hash(H.seed, 3200 + near.no * 16 + q, i + N.n * 7919), die = h(0) / near.share; if (die > 1) continue; const on = clamp((a.cb * 1.12 - die) / .16), x = carX + (i * G + (h(1) - .5) * G * .42 - d - S0 - N.o) * M, half = mix(near.w[0], near.w[1], h(2) ** 1.5) * M * .78 + mix(r.w[0], r.w[1], u ** 1.5) * f / (r.z + dz) * .6; k *= 1 - on * Math.exp(-(((X - x) / half) ** 6)); } return k; };
  H.seen = []; above(K, clamp(Math.max(a.deck, a.band) * 1.1 + .35 * a.sc) * clear, rain);
  let SPOT = STILL; const put = (r, kind, id, seed, z, m, X, ww, hh, alt, come, op, p, plane, t1) => {
    let W, T, y0, grow = 1; if (plane) { W = plane; T = (t1 - r.t[0]) * f; y0 = yh - r.t[0] * f; } else { grow = r.lay ? 1 : mix(.62, 1, come); W = ww * m; T = W * hh; y0 = yh - (alt * f) / (z + dz); }
    const W1 = W * grow, T1 = T * grow, x0 = X - W1 / 2, x1 = X + W1 / 2; if (x1 < box.x - soon || x0 > right + soon) return; if (y0 - T1 > yh || y0 < box.y - 4) return;
    const great = kind === 'cb' || kind === 'tow', res = r.res || (KIN[kind] === 'heap' ? 1.7 : plane ? .95 : 1.25), cw = side(W * res, kind === 'arc' ? 1024 : plane ? 576 : 512), ch = side(T * res * (cw / Math.max(1, W * res)), 384), seen = Math.max(.02, Math.min(x1, right) - Math.max(x0, box.x)) * Math.min(T1, y0 - box.y);
    const tm = clamp((y0 - T1 * .5 - yh) / -f, .02, .9), far = 1 - Math.exp(-z / Math.max(3000, (here.visible || 4e4) * 1.9));
    const al = op * (plane || r.lay ? come : ease(come, 0, .55)) * clear * (1 - (great ? .12 : kind === 'nlc' ? 0 : KIN[kind] === 'gloom' ? .1 : KIN[kind] === 'heap' ? .24 : .45) * far) * (kind === 'nlc' ? 1 : r.lay && L.night > 0 ? 1 - .45 * L.night * (1 - L.moon) : 1);
    const q = H.get(id, kind, cw, ch, seed, p, seen > 0 ? seen : .01, { L, K, al, X: clamp((X - cx) / f, -(stay ? 3 : 1.2), stay ? 3 : 1.2), t: tm, lay: r.lay, grim: r.lay ? 0 : clamp(.9 * ease(rain, .04, .4) + (kind === 'cb' ? .10 : 0)), haze: clamp((great ? .42 : KIN[kind] === 'gloom' ? .34 : KIN[kind] === 'heap' ? .46 : .62) * far * (r.lay ? .7 : 1)) });
    if (!q || x1 < box.x || x0 > right) return; if (al < .004) return;
    if (stay?.list && !plane) { stay.list.push({ id, q, th: (X - carX) / f, z: z + dz, alt, w: ww * grow, h: ww * hh * grow, al, p: SPOT.p, span: SPOT.span, cb: kind === 'cb' }); H.seen.push([q, x0, y0 - T1, W1, T1, al]); if (great) H.great.push([kind, x0, W1, al]); drawn++; return; }      // a body of its own in the view ahead (sky.js)
    const on = clamp((time - q.born) / 1.4), high = e => plane ? (e.p.t1 - r.t[0]) * f : T1; if (q.prev && on >= 1) { H.free(q.prev); q.prev = null; }
    if (q.prev?.can) { c.globalAlpha = al * (1 - ease(on, .45, 1)); const t = high(q.prev); c.drawImage(q.prev.can, x0, y0 - t, W1, t); }
    c.globalAlpha = al * ease(on, 0, q.prev ? .55 : 1); { const t = high(q); c.drawImage(q.can, x0, y0 - t, W1, t); } drawn++; if (KIN[kind] !== 'ice') H.seen.push([q, x0, y0 - high(q), W1, high(q), al]); if (great) H.great.push([kind, x0, W1, al]); if (kind === 'cb') flash(K, H, q, id % 1e5, x0, y0 - T1, W1, T1, al);
  };
  for (const r of ROWS) for (let gen = 0; gen < (stay && !r.sheet ? 2 : 1); gen++) {
    const am = a[r.kind]; if (!(am > .015)) continue; const plane = !!r.sheet, N = SPOT = spot(r, gen); if (gen && N.p * N.span < -1100) continue; const z = plane ? r.sheet / .3 : N.Z, m = f / (z + dz), gap = plane ? r.wide * r.step * z : r.gap, t1 = plane ? Math.max(r.t[1], r.kind === 'nlc' ? 0 : tall) : 0, wide = plane ? r.wide * 2 * f : r.w[1] * m, dr = H.drift[r.lay] * (r.fast || 1) + (st.t * (stay && !plane ? r.z * .12 : z) * .5) * (r.lay ? 1 : .8) + gap * hash(H.seed, 3100 + r.no), more = 1 + Math.ceil((wide * .5 + soon) / m / gap);
    const s1 = S0 + (plane ? da * (z + dz) : N.o), i0 = Math.floor((s1 + dr - (carX - box.x) / m) / gap) - more, i1 = Math.ceil((s1 + dr + (right - carX) / m) / gap) + more;
    for (let i = i0; i <= i1; i++) {
      const I = i + N.n * 7919, h = q => hash(H.seed, 3200 + r.no * 16 + q, I), heap = r.kind === 'cu' || r.kind === 'med', at = i * gap + (plane ? 0 : (h(1) - .5) * gap * (r.jit || (r.fam ? .42 : .85))), thick = heap ? mix(.35, 1.2, ease(noise(H.seed, 3305, at / 10500 + z / 6100), -.30, .30)) : 1, die = h(0) / ((r.share || 1) * thick); if (die > 1) continue;      // heaps stand in flocks with clear air between them, never evenly
      const X = carX + (at - dr - s1) * m, come = (plane ? ease(am, die * .28, die * .28 + .42) : clamp((am * 1.12 - die) / .16)) * (r.kind === 'cb' ? alone(r, X, h(2)) : heap || r.fam ? still(X, z, r.kind) : 1); if (come <= 0) continue; const id = r.no * 1e6 + ((I % 1e5) + 1e5) % 1e5, seed = hash(H.seed, 3190 + r.no, I) * 60000 | 0;
      if (plane) { put(r, r.kind, id, seed, z, m, X, 0, 0, 0, come, r.op, { t0: r.t[0], t1, wide: r.wide, size: r.size || 1, ends: .2, ...r.p }, wide, t1); continue; }
      const u = h(2), ww = heap || r.kind === 'tow' ? r.w[0] / (1 - u * (1 - r.w[0] / r.w[1])) : mix(r.w[0], r.w[1], u ** 1.5), hh = r.h * (heap ? mix(.72, 1.22, h(3)) : r.kind === 'tow' ? mix(.78, 1.16, h(3)) : 1), alt = mix(r.alt[0], r.alt[1], h(4));      // most are small, few are large, as in nature
      if (!r.fam) { put(r, r.kind, id, seed, z, m, X, ww, r.tall ? r.tall / ww : hh, alt, come, r.op, r.kind === 'cu' && r.w[0] > 4000 ? { far: 1 } : undefined); continue; }
      // the great one and its family, the far ones first
      const cb = r.kind === 'cb', half = ww * m * (cb ? .62 : .9); if (X + half * 4 < box.x - soon || X - half * 4 > right + soon) continue; const l = family(H.seed, r, I, ww), one = (q, n) => { const Z = z + q[2], M = f / (Z + dz); put(r, q[0], id + (n + 1) * 1e8, seed + 17 * (n + 1), Z, M, stay ? X + q[1] * m : carX + (at + q[1] - dr - s) * M, q[3], q[4], q[5], come, q[6] * r.op); };
      const old = h(6), hour = ((st.t % 24) + 24) % 24, age = cb ? clamp(mix(.05, 1.15, ease(old, .05, .55 - .25 * ease(hour, 13, 17))) + .85 * ease(old, .97 - .30 * ease(hour, 17, 20.5), 1), 0, 2) : 0;      // early in the afternoon many are still growing, towards the evening more and more leave only their anvil
      l.forEach((q, n) => { if (q[2] > 0) one(q, n); }); put(r, r.kind, id, seed, z, m, X, ww, hh, alt, come, r.op, cb ? { rain: 1, age } : undefined); l.forEach((q, n) => { if (q[2] <= 0) one(q, n); });
      calm.push([X + (cb ? ww * m * .1 : 0), half * (cb ? 1.25 : 1.5), z, come * (cb ? 1 : .55)]);
    }
  }
  c.globalAlpha = 1; H.drawn = drawn; H.work(); return H.R;
}
// a ring round the sun, 22 degrees away, where a veil of ice stands before it
function halo(K, a) {
  const { c, css, L, yh, f, sunX, sunEl, sky, w, box } = K, on = a * ease(sunEl, 2, 9) * (1 - ease(sunEl, 50, 62)) * (1 - .4 * ease(K.here.cloud, .5, 1)); if (on < .02) return; const Y = yh - f * Math.tan(Math.min(1.2, sky.sun.el)), R = f * Math.tan(22 * RAD) * (1 + .1 * Math.min(1, sky.sun.el)); if (sunX + R * 1.2 < box.x || sunX - R * 1.2 > box.x + w || Y + R * 1.2 < box.y) return;
  const g = c.createRadialGradient(sunX, Y, R * .62, sunX, Y, R * 1.3), q = K.mixc(L.sky(0, 25), [240, 238, 230], .62); for (const [u, col, v] of [[0, [96, 112, 130], 0], [.45, [96, 112, 130], .09], [.53, [96, 112, 130], .07], [.565, K.mixc(q, [226, 160, 130], .45), .20], [.61, q, .24], [.68, q, .11], [1, q, 0]]) g.addColorStop(u, css(col, v * on)); c.fillStyle = g; c.beginPath(); c.arc(sunX, Y, R * 1.3, 0, TAU); c.arc(sunX, Y, R * .62, TAU, 0, true); c.fill();
}
// The glow is strongest at the bolt and has faded away before the edge of the cloud: never a lit block (rule 222).
// lightning inside a far thunderhead, seen when it is dark enough: the cloud glows from within for a moment. Too far away to be heard
function flash(K, H, q, i, x, y, W, T, al) {
  const { c, L, time } = K, dark = ease(L.dark, .25, .8); if (dark < .05) return; const P = 5.5, n = Math.floor(time / P + hash(H.seed, 3301, i)), u = (time / P + hash(H.seed, 3301, i) - n) * P - 4 * hash(H.seed, 3302, i, n); if (hash(H.seed, 3303, i, n) > .62 || u < 0 || u > .7) return; const k = ease(u, 0, .05) * Math.exp(-u * 6) * (1 - .6 * ease(u, .08, .12) * (1 - ease(u, .14, .19))) + .55 * ease(u, .3, .35) * Math.exp(-(Math.max(.3, u) - .3) * 9);
  if (!q.fire || q.fire.of !== q.a) {                                    // the heads of the cloud stand out before the light inside it
    const n = 144, m = 96, e = clean(n, m, q.fire?.can, q.fire?.g), g = e.g; q.fire = { can: e.can, g, of: q.a }; const d = g.createImageData?.(n, m); if (!d?.data) return; const at = hash(q.seed, 3304), X = .50 + .16 * at, Y = .42 + .2 * hash(q.seed, 3305); for (let j = 0; j < m; j++) for (let l = 0; l < n; l++) { const o = ((j * q.ch / m | 0) * q.cw + (l * q.cw / n | 0)) * 4, u = l / n - X, v = (j / m - Y) * .8, d2 = u * u * 1.5 + v * v, w = .72 * Math.exp(-d2 * 60) + .30 * Math.exp(-d2 * 16) - .012, p = (j * n + l) * 4, b = clamp(w * (.62 + .55 * (q.a[o + 2] - 128) / 128 + .35 * Math.abs(q.a[o + 1] - 128) / 128 + .25 * (1 - q.a[o + 3] / 255)), 0, .8); d.data[p] = 196 + 55 * b; d.data[p + 1] = 186 + 60 * b; d.data[p + 2] = 236 + 18 * b; d.data[p + 3] = q.a[o] * b; }
    g.putImageData(d, 0, 0);
  }
  c.globalAlpha = clamp(.8 * k * dark * al); c.drawImage(q.fire.can, x, y, W, T); c.globalAlpha = 1;
}

// ---- low fog ----
// Puffs lie where the ground forms a hollow, and over water. was and z: the rows of the land between which we are drawing, far to near, so the nearer one hides their foot
export function lowFog(K, was, z) {
  const H = heavens.get(K.world), R = H?.R; if (!R) return; if (R.valley > .02) valley(K, H, R.valley, was, z); const a = R.fog; if (a < .03 || z < 140 || was > 8000) return;
  const { c, box, right, L, s, PX, PY, f, dz, world, land, time, here } = K, zz = Math.sqrt(was * z), m = f / (zz + dz), G = 190 + zz * .55, b = PX(s, zz), lo = Math.floor((s + (box.x - b) / m) / G) - 1, hi = Math.ceil((s + (right - b) / m) / G) + 1;
  for (let i = lo; i <= hi; i++) {
    const h = q => hash(H.seed, 3400 + q, i, z), come = clamp((a * 1.15 - h(0)) / .25); if (come <= 0) continue; const id = `${z}:${i}`; let q = H.hollows.get(id);
    if (q === undefined) { const X = (i + h(1)) * G, d = 50 + zz * .16, y = land.at(X, zz), dip = (land.at(X - d, zz) + land.at(X + d, zz)) / 2 - y; q = y < 1.5 ? [X, Math.max(0, y), 1] : dip > .004 * zz ? [X, y, ease(dip, .004 * zz, .02 * zz)] : Math.abs(dip) < .0025 * zz && h(5) < .4 ? [X, y, .8] : null; if (H.hollows.size > 700) H.hollows.clear(); H.hollows.set(id, q); } if (!q) continue;
    const W = (150 + zz * .42) * mix(.7, 1.3, h(2)) * m, T = W * mix(.11, .17, h(3)), x = PX(q[0] + Math.sin(time * .02 + i) * 12, zz), y = PY(q[1], zz) + T * .22; if (x + W / 2 < box.x || x - W / 2 > right) continue; const e = 1 + (Math.abs(i * 7 + z) % 6), k = H.get(-e, 'fog', 256, 48, e * 97 + 5, undefined, 400, { L, K, X: 0, t: .05, lay: 0, grim: 0, haze: 0 }, 1); if (!k) continue;
    c.globalAlpha = .82 * come * q[2] * ease(time - k.born, 0, 1.4) * (1 - ease(here.fog || 0, .3, .8)); c.drawImage(k.can, x - W / 2, y - T, W, T);
  } c.globalAlpha = 1;
}
// A valley full of fog, looked at from above on a still cold morning: a level surface over the lowest ground of every row, softly uneven, the slopes stand out of it like a shore
function valley(K, H, a, was, z) {
  if (z < 480 || was > 16000) return; const { c, css, mixc, L, box, right, s, PX, PY, f, dz, world, land, here, bot } = K, zz = Math.sqrt(was * z), m = f / (zz + dz), G = 2600, eye = K.H0 ?? here.height, x0 = PX(s, zz);
  const deep = i => { const id = `v${z}:${i}`; let q = H.hollows.get(id); if (q === undefined) { q = 1e9; for (let e = -2; e <= 2; e++) q = Math.min(q, land.at((i + e * .22) * G, zz)); H.hollows.set(id, q); } return q; }, top = X => { const u = X / G, i = Math.floor(u), t = u - i, k = t * t * (3 - 2 * t); return Math.min(mix(deep(i), deep(i + 1), k) + 34 + zz * .008 + (6 + zz * .0012) * noise(H.seed, 3450, X / 900, z), eye - 5 - zz * .0035 + 400 * ease(zz, 1100, 2600)); };      // near by it lies below us or not at all; far off it may stand against the slopes
  const P = []; let y0 = 1e9, y1 = -1e9; for (let x = box.x - 20; x <= right + 40; x += 20) { const X = s + (x - x0) / m, y = PY(top(X) + (2.2 + zz * .0006) * noise(H.seed, 3451, X / 170, z), zz); P.push(x, y); y0 = Math.min(y0, y); y1 = Math.max(y1, y); } if (y0 > (bot ?? 1e9)) return;
  const col = mixc(mixc(L.hor, L.far, .3), [228, 233, 238], .10 + .42 * L.day), soft = Math.max(3, 16 * m), g = c.createLinearGradient(0, y0, 0, y1 + soft), k = .9 * ease(a, .05, .6) * (1 - ease(here.fog || 0, .3, .8)); g.addColorStop(0, css(mixc(col, L.cloud(0, 1, 0)[1], .35), .55 * k)); g.addColorStop(1, css(col, k)); c.fillStyle = g; c.beginPath(); c.moveTo(P[0], P[1]); for (let i = 2; i < P.length; i += 2) c.lineTo(P[i], P[i + 1]); const foot = Math.min(bot ?? 1e9, y1 + 90 * m + 12); c.lineTo(right + 40, foot); c.lineTo(box.x - 20, foot); c.closePath(); c.fill();
}
