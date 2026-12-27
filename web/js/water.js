// Lakes, ponds, rivers and far bays in the land behind the road (rule 276): where they lie, how the ground makes room for them, and one surface for all water, calm in the morning and rough in the wind.
// Everything follows from the world's number and the place, so it is always the same and nothing trembles. Called by roadview.js. How: work/water.md
import { farOf } from './roadshape.js'; import { hash, noise, clamp, mix, ease } from './noise.js';
const TAU = Math.PI * 2, WHITE = [240, 245, 247], BLACK = [6, 10, 13], EYE = 5, CELL = 2600;
// near: how far the near shore is from the lens; far: how many times further the other shore; half: half its length, in metres. low: how deep the water lies, 1 = as deep as one can still see it over the edge of the road.
// The lens stands only 4.6 m over the road: water that lies deeper than that allows is hidden, water that lies higher is a thin line. The rows of the land stand at 53, 68, 95, 150, 260, 480, 900 m: a near shore keeps between two of them. shore: what its edge is made of
const KIND = {
  pond: { near: [104, 130], far: [1.7, 2.4], half: [40, 90], low: [.6, .9], col: [58, 82, 66], shore: 'reed' },
  meadowlake: { near: [106, 140], far: [2.8, 4.2], half: [170, 380], low: [.7, .95], col: [44, 84, 96], shore: 'reed' },
  gravellake: { near: [106, 140], far: [2.8, 4], half: [170, 380], low: [.75, .95], col: [38, 104, 112], shore: 'sand' },
  forestlake: { near: [106, 140], far: [2.2, 3.2], half: [130, 300], low: [.75, .95], col: [38, 58, 58], shore: 'reed' },
  biglake: { near: [165, 235], far: [7, 11], half: [900, 1700], low: [.75, .95], col: [48, 98, 120], shore: 'reed', boats: 1 },
  reservoir: { near: [165, 235], far: [3, 4.6], half: [380, 800], low: [.8, .98], col: [40, 88, 100], shore: 'bare', boats: 1 },
  tarn: { near: [106, 140], far: [2, 3], half: [110, 240], low: [.75, .98], col: [36, 112, 116], shore: 'rock' },
  deeplake: { near: [290, 420], far: [2.6, 3.8], half: [420, 820], low: [.85, 1], col: [34, 108, 118], shore: 'rock' },
  milklake: { near: [106, 140], far: [2.2, 3.4], half: [160, 320], low: [.75, .95], col: [122, 158, 156], shore: 'rock' },
  river: { near: [104, 136], wide: [34, 64], half: [600, 1300], low: [.75, .95], col: [50, 86, 90], shore: 'reed', run: 1 },
  brook: { near: [72, 82], wide: [11, 17], half: [320, 700], low: [.75, .95], col: [58, 92, 92], shore: 'rock', run: 1 },
  brownriver: { near: [104, 136], wide: [46, 90], half: [600, 1300], low: [.75, .95], col: [148, 122, 84], shore: 'bank', run: 1, mud: .34 },
  canal: { near: [104, 130], wide: [26, 40], half: [700, 1500], low: [.6, .85], col: [58, 84, 78], shore: 'wall', run: 1, straight: 1 },
  ditch: { near: [71, 80], wide: [11, 16], half: [420, 1000], low: [.7, .95], col: [84, 96, 70], shore: 'bank', run: 1, straight: 1, mud: .14 },
  desertlake: { near: [290, 420], far: [3.4, 5.4], half: [700, 1300], low: [.8, .98], col: [32, 92, 124], shore: 'ring' },
  playa: { near: [165, 235], far: [4, 7], half: [500, 1000], low: [.5, .7], col: [150, 162, 160], shore: 'salt', thin: 1 },
  waterhole: { near: [104, 130], far: [1.5, 2], half: [26, 60], low: [.55, .8], col: [140, 114, 80], shore: 'bank', mud: .30 },
  farmdam: { near: [106, 138], far: [1.6, 2.3], half: [60, 130], low: [.6, .85], col: [112, 110, 84], shore: 'bank', mud: .20 },
  sinkhole: { near: [106, 138], far: [2, 3], half: [90, 200], low: [.65, .9], col: [40, 92, 104], shore: 'reed' },
  retention: { near: [104, 126], far: [1.5, 2], half: [60, 130], low: [.6, .8], col: [54, 84, 88], shore: 'grass', straight: 1 },
  bay: { near: [2300, 3200], far: [5, 7], half: [4200, 7600], low: [.5, .9], col: [40, 92, 118], shore: 'far', boats: 1 },
};
const sill = (z, edge) => 3.75 * z / (edge + .6) - 4.6;      // how far under the road water may lie at distance z and still be seen over the guard rail
// chance of water in each stretch of 2.6 km, and which kinds. What is missing here stays dry: towns, dunes, salt, the Moon
export const WATERS = {
  europe: { plain: [.54, 'meadowlake', 'gravellake', 'river', 'pond', 'river'], hills: [.47, 'reservoir', 'pond', 'river'], forest: [.43, 'forestlake', 'reservoir', 'brook'], heath: [.47, 'pond', 'forestlake', 'meadowlake'], pass: [.47, 'deeplake', 'tarn', 'brook'], ruhr: [.61, 'canal', 'canal', 'gravellake', 'river'], orchard: [.61, 'ditch', 'river', 'ditch'], hops: [.47, 'pond', 'river', 'pond'], foothills: [.76, 'biglake', 'biglake', 'meadowlake', 'river'], lignite: [.61, 'biglake', 'gravellake'] },
  alps: { valley: [.72, 'river', 'biglake', 'river'], gorge: [.54, 'brook', 'brook', 'reservoir'], pass: [.43, 'deeplake', 'tarn'], high: [.43, 'tarn', 'brook'], transit: [.54, 'river', 'reservoir', 'brook'], dolomites: [.58, 'tarn', 'deeplake', 'brook'], glacier: [.61, 'milklake', 'milklake', 'brook'], larches: [.72, 'biglake', 'meadowlake', 'brook'], oldpass: [.54, 'tarn', 'deeplake', 'tarn'], skivillage: [.36, 'brook'] },
  nevada: { basin: [.10, 'playa'], mojave: [.04, 'playa'], buttes: [.12, 'desertlake'], pass: [.15, 'desertlake'], interstate: [.12, 'desertlake', 'playa'], aspens: [.65, 'tarn', 'brook', 'meadowlake'], alfalfa: [.72, 'ditch', 'ditch', 'farmdam', 'river'], slickrock: [.12, 'desertlake'] },
  asia: { fields: [.54, 'ditch', 'brownriver', 'pond', 'ditch'], jungle: [.50, 'brownriver', 'pond'], terraces: [.43, 'brownriver', 'brook'], highway: [.54, 'brownriver', 'canal', 'pond'], volcano: [.47, 'tarn', 'biglake'], tea: [.47, 'reservoir', 'pond'], stupas: [.54, 'brownriver', 'pond', 'waterhole'], plantation: [.47, 'brownriver', 'pond'] },
  africa: { savanna: [.32, 'waterhole', 'waterhole', 'brownriver'], kalahari: [.07, 'waterhole', 'playa'], karoo: [.15, 'farmdam'], hills: [.36, 'farmdam', 'brownriver'], pass: [.25, 'reservoir', 'brook'], winelands: [.61, 'farmdam', 'reservoir', 'bay'], kasbah: [.15, 'brook'], sahel: [.12, 'waterhole', 'brownriver'], berg: [.47, 'reservoir', 'tarn', 'brook'] },
  florida: { citrus: [.85, 'sinkhole', 'sinkhole', 'meadowlake'], interstate: [.85, 'retention', 'retention', 'sinkhole'], horses: [.68, 'pond', 'sinkhole'], cane: [.85, 'ditch', 'canal', 'ditch'], town: 0 },
  japan: { rice: [.72, 'river', 'ditch', 'pond', 'river'], expressway: [.50, 'river', 'reservoir', 'bay'], cedar: [.50, 'reservoir', 'brook', 'brook'], tea: [.61, 'bay', 'pond', 'river'], snowland: [.58, 'biglake', 'river', 'brook'], pass: [.47, 'deeplake', 'brook', 'tarn'] },
};
const pick = (r, [a, b]) => a + (b - a) * r;
const wide = b => b.kind === 'bay' ? b.half * 1.6 : b.half + Math.max(b.half * .6, 620);      // as far as a lake shapes the land beside it
export class Waters {
  constructor(w) { this.w = w; this.cells = new Map(); this.table = WATERS[w.land.id] || {}; }
  // the water of one stretch, or null. A place where something stands, or where the road is on a bridge or in a town, is passed over for the next one
  cell(i) {
    let b = this.cells.get(i); if (b !== undefined) return b; const w = this.w, sd = w.seed, r = n => hash(sd, 2600 + n, i), RG = w.land.regions; b = null;
    for (let t = 0; t < 7 && !b; t++) { const s = (i + .2 + .6 * hash(sd, 2620 + t, i)) * CELL, [ka, kb, u] = w.blend(s), name = u > .5 ? kb : ka, T = this.table[name]; if (!T || r(0) > T[0]) continue; b = this.make(s, T[1 + (Math.floor(r(1) * (T.length - 1)) + (t >> 1)) % (T.length - 1)], name, i, t); }
    if (this.cells.size > 400) this.cells.clear(); this.cells.set(i, b); return b;
  }
  make(s, kind, name, i, t = 0) {
    const w = this.w, sd = w.seed, r = n => hash(sd, 2600 + n, i, t), k = KIND[kind], RG = w.land.regions, half = pick(r(2), k.half), near = pick(r(3), k.near), b = { s, kind, k, half, near, far: k.run ? near + pick(r(4), k.wide) : near * pick(r(4), k.far), i: i * 7 + t, name };
    for (const u of [-1.6, -1.15, -.6, 0, .6, 1.15, 1.6]) { const R = w.blend(s + u * half); for (const q of [R[0], R[1]]) if (q !== name && (RG[q].sea || RG[q].river || RG[q].town || RG[q].deep)) return null; }
    for (const o of w.list(s - half * 1.2 - 300, s + half * 1.2 + 300)) { const a = o.s, e = o.end ?? o.s; if (o.kind === 'sight') { if (o.what === 'lake' && kind !== 'pond' || o.z > near * .62 && o.z < b.far * 1.12 && Math.abs(a - s) < half + 60) return null; } else if ((o.kind === 'bridge' || o.kind === 'tunnel' || o.kind === 'fuel' || o.kind === 'rest' || o.kind === 'town' || o.kind === 'gallery') && e > s - half - 60 && a < s + half + 60 && !(near > 2000 && o.kind !== 'town')) return null; }
    for (let q = 0; q < 4; q++, b.half *= .7) if (this.level(b, pick(r(5), k.low))) return b; return null;
  }
  level(b, low) { let lo = 1e9, hi = -1e9; for (let q = -6; q <= 6; q++) { const h = this.w.height(b.s + q / 6 * b.half); lo = Math.min(lo, h); hi = Math.max(hi, h); } const X3 = [-.45, 0, .45].map(q => b.s + q * b.half), edge = Math.max(...X3.map(X => farOf(this.w.across(X)))), most = sill(b.near, edge), here = this.w.height(b.s); if (b.kind === 'bay') { if (lo < 24 || hi > 420) return null; b.L = 0; } else { b.L = Math.min(here - low * most, lo - 1.6); if (here - b.L > most * 1.05 || hi - b.L > most * 1.5 || b.L < .4) return null; } b.mid = Math.sqrt(b.near * b.far); b.R = Math.log(b.far / b.near) / 2; return b; }
  // the old single lakes among the sights are real ones too
  sight(i) { const k = -Math.round(i.s); let b = this.cells.get(k + .5); if (b === undefined) { b = this.level({ s: i.s, kind: 'sight', k: { ...KIND[this.w.land.id === 'alps' ? 'tarn' : 'meadowlake'], boats: 1 }, half: 330, near: this.w.land.id === 'alps' ? 172 : 136, far: 620, i: k, name: '' }, .85); this.cells.set(k + .5, b); } return b; }
  list(a, b) { const out = [], w = this.w; if (this.a !== undefined && a >= this.a && b <= this.b) { for (const q of this.l) if (q.s + wide(q) > a && q.s - wide(q) < b) out.push(q); return out; }
    const a0 = a - 3000, b0 = b + 3000, l = []; for (let i = Math.floor((a0 - 12000) / CELL); i <= (b0 + 12000) / CELL; i++) { const q = this.cell(i); if (q && q.s + wide(q) > a0 && q.s - wide(q) < b0) l.push(q); }
    for (const i of w.list(a0 - 700, b0 + 700, 'sight')) if (i.what === 'lake' && !w.land.alien) { const q = this.sight(i); if (q) l.push(q); }
    // two that would run through each other: the first one stays
    l.sort((p, q) => p.i - q.i); this.l = l.filter((q, n) => !l.some((o, m) => m < n && Math.abs(o.s - q.s) < (o.half + q.half) * 1.1 && o.near < q.far * 1.25 && q.near < o.far * 1.25)).sort((p, q) => (q.kind === 'bay') - (p.kind === 'bay')); this.a = a0; this.b = b0; return this.list(a, b); }
  // the near and the far shore at X, or null where there is no water
  shores(b, X, on = false) {      // on: a river also where it is no longer seen, as the line its valley follows
    const u = (X - b.s) / b.half, a = Math.min(1, Math.abs(u)); if (a >= 1 && !on) return null; const sd = this.w.seed, n = b.i & 65535;
    if (b.k.run) { const away = 1 + 4.5 * ease(a, .55, 1) ** 2, bend = b.k.straight ? 1 : 1 + .20 * (1 + noise(sd, 2640 + n, X / (b.near * 1.9))) + .05 * noise(sd, 2641 + n, X / (b.near * .5)), z = b.near * away * bend; return [z, z + (b.far - b.near) * (b.k.straight ? 1 : .8 + .35 * noise(sd, 2642 + n, X / (b.near * .8))) * (1 - ease(a, .8, 1))]; }
    const v = b.k.straight ? 1 - ease(a, .86, 1) : (1 - a * a) ** .42, s1 = 90 + b.near * .5, p = v * clamp(.86 + .14 * noise(sd, 2643 + n, X / s1) - .05 * Math.abs(noise(sd, 2645 + n, X / s1 * 3.3)), .5, 1), q = v * clamp(.80 + .24 * noise(sd, 2644 + n, X / (s1 * 1.3)) + .07 * noise(sd, 2646 + n, X / s1 * 3.1), .4, 1.05); return [b.mid * Math.exp(-b.R * (b.k.straight ? v : p)), b.mid * Math.exp(b.R * (b.k.straight ? v : q))];
  }
  // the ground with its water: a bed under it, a near side that does not hide it, a far side that stands above it
  ground(X, z, h) {
    if (this.a === undefined || X < this.a || X > this.b) this.list(X, X); for (const b of this.l) { const a = Math.abs(X - b.s) / b.half; if (a * b.half > wide(b)) continue; const q = 1 - ease(a, 1, 1.6), S = this.shores(b, X), n = S ? S[0] : b.k.run ? this.shores(b, X, true)[0] : b.mid, F = S ? S[1] : n, L = b.L; if (S && z >= n && z <= F) { h = Math.min(Math.max(h, L - 9), L - 1.5); continue; }
      // so many metres from the shore of a lake the land may be so high: gentle at the water, then as steep as it likes, the same to every side
      if (!b.k.run && b.kind !== 'bay') { const u = (X - b.s) / b.half, v = Math.log(z / b.mid) / b.R, e = Math.hypot(u, v), g = Math.hypot(u / b.half, v / (b.R * z)) / Math.max(e, .01), d = Math.max(0, (e - 1) / Math.max(g, 1e-6)); h = mix(h, Math.min(h, L + (z > F ? 1.6 : .6) + d * (z > b.mid ? .2 : .1) + d * d / 700), ease(z, b.near * .6, b.near * .95)); const D = Math.max(0, a - 1) * b.half + Math.max(0, z - 3 * b.far) * .12; h = Math.max(h, L + .4 - D * .12 - D * D / 700); }
      const away = Math.max(0, a - 1) * b.half, side = away * .22 + away * away / 700;      // banks rise gently from the water, to every side, and where the lake no longer counts they are as high as any mountain
      if (z < n) { const eye = this.w.height(X) + EYE, cap = Math.max(L + .4, eye - (eye - L) * z / n - .25 - z * .0012); h = mix(h, Math.min(h, cap), q); if (b.k.run && z > b.near * .8 && z > 60) h = mix(h, Math.min(h, L + 0.3 + (n - z) * .03 + side), ease(z, 60, 110)); if (S) h = Math.max(h, L + .4); }
      else if (b.kind !== 'bay') { if (b.k.run) h = mix(h, Math.min(h, L + 1.6 + (z - F) * .20 + (z - F) ** 2 / 900 + side), 1); if (b.k.run && z < F * 9) h = mix(h, Math.max(h, L + 1 + Math.min(7, (z - F) * .012)), q); } } return h;
  }
  // is X, z in the water, or on the strip before a bay of it where nothing tall may stand
  wet(X, z) { if (this.a === undefined || X < this.a || X > this.b) this.list(X, X); for (const b of this.l) { const S = this.shores(b, X); if (S && z > b.near * .93 && z < S[1] * 1.03) return true; } return false; }
  // how open the view is: 1 = nothing to see here, less in front of water
  view(X, z) { if (this.a === undefined || X < this.a || X > this.b) this.list(X, X); for (const b of this.l) if (z < b.near && Math.abs(X - b.s) < b.half * .92 + z * .42) return b.near > 2000 ? .5 : .14; return 1; }
  near(a, b) { return this.list(a, b).some(q => q.near < 1200); }
}
// 0 = a mirror, 1 = white horses. The wind of the day does it; when it blows only lightly the sun has its say: still at dawn, a breeze in the afternoon, still again at night
export function chop(here, t) { const h = ((t % 24) + 24) % 24, day = .16 + .84 * Math.exp(-(((h - 14.8) / 4.3) ** 2)), v = here.wind10 ?? 2, k = mix(day, 1, ease(v, 5, 11)); return clamp(ease(v * k + .5 * (here.rain || 0), .35, 10.5)); }
export { KIND };
