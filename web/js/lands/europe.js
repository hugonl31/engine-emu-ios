// Germany, the first country: plains, hills, dark forests, the North Sea, a wine valley, the heath and the edge of the Alps. Stretches of motorway
// without a limit are here only. The id stays "europe", so that everything kept under that name goes on. Only figures and lists here; how to
// read them is written in work/road.md, "Lands". Sources of the figures: work/road.md 4, 6 and 10. The drawings: germanyview.js.
// A region: level: usual height; wave, amp: length and height of the big hills; step: shortest and mean distance between two changes of
// gradient; jig: small unrest; max: steepest gradient in %; Kc, Ks: metres of vertical curve per % of change, crest and sag (never tighter);
// r: tightest and widest curve radius; straight: share of road without a curve; fuel: km between stations; wind: mean at 10 m, m/s;
// road: classes; build: [what, how many, shortest, longest, lowest, highest]; sights: [what, from, to] metres behind the road;
// small: [what, how often, nearest, farthest], nearer than 45 m = on the verge; ground, fields, rock: colours in full daylight;
// land: slope close by and the most the hills reach; trees, homes, parcel, cuts: how often; species: r -> [shape, lowest, highest]
import * as third from './germanydom.js'; import { view } from './germanyview.js'; import { view as alpine } from './alpsview.js'; import { far } from './germanyview.js'; import { noise, mix, ease } from '../noise.js';
import * as second from './germanyregions.js'; import * as ground from './germanyland.js'; import { ROAM } from './germanysights.js'; import { small } from './germanylittles.js';
const WATER = 86;                                                      // the river of the wine valley, metres above the sea: like the Moselle near Cochem
// The heather through the year: brown and dusky between blond grass, purple from early August to the middle of September, then rust and grey
const heather = i => doy => { const on = ease(doy, 208, 224) * (1 - ease(doy, 248, 266)), late = ease(doy, 250, 280), a = [[104, 108, 66], [116, 92, 76], [134, 122, 82], [96, 82, 66], [158, 148, 100]][i], b = [[104, 86, 88], [128, 88, 118], [108, 86, 96], [122, 96, 104], [134, 104, 122]][i], g = [106, 86, 70]; return a.map((v, q) => mix(mix(v, g[q], .6 * late), b[q], on)); };
export const terrace = (sd, X) => ease(noise(sd, 1470, X / 520), .2, .34);           // in stretches the bank is wide enough for vines beside the road
// The slopes on both sides of the river: our bank, the water, meadows and villages, the vineyards, the woods on the high plain (some 200 m above the water)
const valley = (X, z, base, k, sd, w, land) => {
  const R = noise(sd, 1430 + k, X / (z * .9 + 300)), q = noise(sd, 1440 + k, X / (z * .22 + 90)), B = far(w, X); const T = terrace(sd, X); if (z < 60) return mix(Math.max(WATER + 2, base - 7), base - .5, T) + .5 * q; if (z < 80) return mix(WATER + 2, Math.max(WATER + 2, base - 5), T) + .6 * q; if (z < 120) return WATER + (noise(sd, 1450, X / 700) > .12 ? 1.4 + q : -3); if (z < 200) return WATER - 4;
  if (z < 300) return B < 262 ? WATER + 2.5 + 1.5 * q : WATER - 4; if (z < 600) return WATER + 6 + 9 * (R + .5) + 2 * q; const hill = noise(sd, 1460, X / 2300); if (z < 1200) return WATER + 66 + 30 * (R + hill * .7) + 7 * q; if (z < 2400) return WATER + 138 + 34 * R + 9 * q; return WATER + (z < 5000 ? 262 : 300) + 22 * R + 8 * q + Math.max(0, z - 6000) * .004;
};
export const europe = {
  id: 'europe', place: { name: 'Nürburgring', lat: 50.336, lon: 6.948, zone: 'Europe/Berlin' }, name: 'Germany', free: true, map: 4, line: 'Autobahn, forests, rivers, coal country, great ports, lakes and the sea.', lat: 50,
  tunnel: 'tunnel', leaf: { juniper: [58, 84, 62], scots: [58, 84, 58], birch: [112, 134, 66] }, gold: { birch: [196, 158, 62] }, stem: { birch: [206, 204, 194], scots: [150, 96, 64] }, shapes: { juniper: (set, h) => set(5, s => { const l = [[-.06, 0]], w = .13 + .07 * h(s, 1); for (let i = 1; i < 7; i++) l.push([-w * Math.sin(Math.PI * (.16 + .84 * i / 7)) * (.8 + .4 * h(s, i)), i / 7]); l.push([.02, 1]); for (let i = 6; i > 0; i--) l.push([w * Math.sin(Math.PI * (.16 + .84 * i / 7)) * (.8 + .4 * h(s, i, 2)), i / 7]); l.push([.06, 0]); return l; }), birch: (set, h) => set(6, s => { const l = [[-.012, 0], [-.01, .2]], n = 17, L = [], R = []; for (let i = 0; i <= n; i++) { const y = .2 + .8 * i / n, w = .21 * Math.sin(Math.PI * (.12 + .88 * i / n)) ** .8; L.push([-w * (.8 + .3 * h(s, i)), y - .02 * h(s, i, 5)]); R.unshift([w * (.8 + .3 * h(s, i, 2)), y - .03 * h(s, i, 6)]); } return [...l, ...L, ...R, [.01, .2], [.012, 0]]; }),
    scots: (set, h) => set(6, s => { const m = [[[-.018, 0], [-.01, .8], [.01, .8], [.018, 0]]], n = 4 + (h(s, 1) * 3 | 0); for (let i = 0; i < n; i++) { const y = .56 + .38 * i / (n - 1), w = (.25 - .15 * i / n) * (.75 + .5 * h(s, i, 2)), x = (h(s, i, 3) - .5) * .2 * (1 - i / n), l = []; for (let e = 0; e < 14; e++) { const a = e / 14 * Math.PI * 2, r = .82 + .3 * h(s, i * 20 + e); l.push([x + Math.cos(a) * w * r, y + Math.sin(a) * .09 * r * (Math.sin(a) < 0 ? .55 : 1)]); } m.push(l); } return Object.assign([[0, 0]], { many: m }); }) },
  regions: {
    plain:  { name: 'Plain', level: 140, wave: 5200, amp: 14, step: [500, 900], jig: 3.0, max: 3.0, Kc: 100, Ks: 37, r: [1400, 7000], straight: .55, fuel: 11, wind: 4.2, road: ['motorway', 'motorway', 'country'], motor: true, floor: 20, dry: 0, open: true,
      build: [['bridge', 1, 160, 420, 14, 20]], sights: [['dorf', 420, 900], ['windfarm', 800, 1700], ['silo', 210, 420], ['mast', 1100, 2400], ['train', 380, 620], ['watertower', 260, 560], ['balloon', 520, 1000]],
      ground: [92, 100, 62], fields: [[136, 122, 68], [98, 114, 56], [74, 100, 52], [126, 104, 74], [156, 138, 84], [106, 88, 66]], parcel: .92, rock: [118, 110, 94], land: [.010, 90], trees: .16, homes: .10, cuts: 0,
      species: r => r < .62 ? ['round', 9, 16] : r < .78 ? ['poplar', 16, 25] : ['bush', 1.5, 4],
      small: [['tractor', 3, 90, 230], ['cows', 3, 62, 120], ['rolls', 3, 60, 190], ['stand', 2, 80, 160], ['police', .7, 0, 0], ['parked', 1.4, 0, 0], ['hiker', 1, 0, 0], ['billboard', .8, 60, 70], ['shrine', .8, 0, 0], ['scarecrow', .8, 60, 80], ['horse', 1.4, 62, 100], ['bales', 1, 60, 120], ['deer', .6, 80, 160]] },
    town:   { name: 'Town edge', level: 0, wave: 3000, amp: 8, step: [380, 500], jig: 2.5, max: 4.0, Kc: 55, Ks: 26, r: [420, 1600], straight: .5, fuel: 5, wind: 2.8, road: ['town'], town: true, floor: 5, dry: 0,
      build: [], sights: [['cityline', 1300, 2100], ['plant', 480, 900], ['cityline', 1300, 2100]],
      ground: [88, 96, 72], fields: [[96, 108, 64], [122, 112, 74]], parcel: .45, rock: [118, 110, 94], land: [.014, 100], trees: .3, homes: .5, cuts: 0,
      species: r => r < .7 ? ['round', 7, 13] : ['bush', 1.5, 3],
      small: [['parked', 6, 0, 0], ['hiker', 4, 0, 0], ['billboard', 1.5, 58, 70], ['bench', 1.4, 0, 0], ['police', .4, 0, 0]] },
    hills:  { name: 'Hills', level: 330, wave: 3500, amp: 42, step: [420, 650], jig: 9, max: 4.5, Kc: 100, Ks: 37, r: [1000, 4200], straight: .3, fuel: 12, wind: 4.4, road: ['motorway', 'motorway', 'country'], floor: 20, dry: 0,
      build: [['bridge', 2, 260, 780, 34, 82], ['tunnel', 1, 500, 1900]], sights: [['dorf', 380, 800], ['hillcastle', 460, 900], ['windfarm', 900, 1900], ['mast', 1200, 2600], ['train', 380, 700], ['feldkapelle', 200, 330], ['balloon', 520, 1000]],
      ground: [78, 98, 58], fields: [[84, 108, 56], [72, 98, 54], [126, 118, 66], [96, 112, 62], [112, 92, 68]], parcel: .72, rock: [128, 116, 94], land: [.085, 210], trees: .3, homes: .09, cuts: .2,
      species: r => r < .6 ? ['round', 9, 18] : r < .82 ? ['fir', 12, 20] : ['bush', 1.5, 4],
      small: [['sheep', 3, 60, 130], ['cows', 3, 62, 120], ['horse', 1.6, 62, 100], ['rolls', 2.4, 60, 160], ['tractor', 1.6, 90, 200], ['stand', 1.4, 80, 150], ['shrine', 1.4, 0, 0], ['gate', 1.4, 0, 0], ['hiker', 1.4, 0, 0], ['parked', 1, 0, 0], ['police', .5, 0, 0]] },
    forest: { name: 'Forest', level: 560, wave: 3500, amp: 88, step: [330, 460], jig: 9, max: 6.5, Kc: 55, Ks: 26, r: [260, 1300], straight: .22, fuel: 14, wind: 2.6, road: ['country'], floor: 20, dry: .06, worn: true, poles: true,
      build: [['bridge', 1, 90, 260, 18, 46], ['tunnel', .7, 260, 900]], sights: [['dorf', 340, 620], ['blackfarm', 110, 210], ['hillcastle', 440, 850], ['mast', 1000, 2200], ['blackfarm', 100, 180], ['feldkapelle', 180, 300], ['lake', 430, 470], ['lake', 430, 470]],
      ground: [64, 82, 52], fields: [[88, 106, 58], [104, 110, 64]], parcel: .22, rock: [106, 102, 92], land: [.13, 380], trees: .86, homes: .03, cuts: .3,
      species: r => r < .74 ? ['fir', 13, 25] : r < .93 ? ['round', 11, 19] : ['bush', 1.5, 3.5],
      small: [['deer', 3, 56, 80], ['stand', 2, 60, 100], ['bales', .8, 60, 90], ['hiker', 1.4, 0, 0], ['parked', 1.6, 0, 0], ['shrine', .8, 0, 0]] },
    // the North Sea: flat land, a dyke of 8.4 m over the sea with sheep on it, behind it salt meadows and the light; where there is no dyke a beach
    coast:  { name: 'North Sea coast', level: 9, wave: 3000, amp: 7, step: [380, 440], jig: 4.6, max: 3.5, Kc: 100, Ks: 37, r: [1000, 4000], straight: .4, fuel: 10, wind: 6.8, road: ['motorway', 'country'], sea: true, floor: 5, low: -4, dry: .02, open: true, poles: true, gap: 1500, spread: 3000, dyke: 8.4, limit: 100, air: [['gulls', 6], ['geese', 2], ['storks', .6], ['small', 1], ['crows', 1], ['propeller', .4], ['helicopter', .4]],
      build: [['bridge', 1, 260, 820, 12, 16]], sights: [['westerlight', 330, 520], ['freighter', 1400, 3600], ['hallig', 1300, 2400], ['windfarm', 4000, 7000], ['frisian', 78, 90], ['freighter', 1800, 4200], ['seaport', 620, 1000], ['frisian', 76, 88]],
      ground: [92, 108, 68], fields: [[118, 122, 70], [86, 110, 62], [104, 118, 66]], parcel: .5, rock: [186, 172, 136], land: [.004, 14], trees: .1, homes: .05, cuts: 0, clear: [100, 330],
      species: r => r < .4 ? ['round', 6, 11] : ['bush', 1, 3], blade: [138, 142, 92],
      small: [['dykesheep', 4, 118, 146], ['dykewalk', 3, 149, 150], ['strandkorb', 2.4, 90, 95], ['hiker', 1.4, 0, 0], ['parked', 1.6, 0, 0], ['cows', 2, 60, 92], ['sheep', 1.2, 60, 90], ['bench', 1, 0, 0], ['horse', .8, 62, 90], ['billboard', .5, 60, 70], ['police', .4, 0, 0]] },
    // a river between slopes of vines: the road runs on one bank, villages, vineyards and castles stand on the other
    wine:   { name: 'Wine valley', level: 98, wave: 2600, amp: 4, step: [300, 420], jig: 2.4, max: 6.0, Kc: 55, Ks: 26, r: [240, 1400], straight: .2, fuel: 12, wind: 2.8, road: ['country'], floor: 94, dry: -.06, nowires: true, river: { level: WATER }, belt: [WATER + 112, 560, [54, 78, 46]], gap: 700, spread: 1500, clear: [120, 262], air: [['raptor', 2], ['swallows', 2], ['storks', .8], ['small', 1.4], ['gulls', 1], ['glider', .6], ['paraglider', .6], ['pigeons', 1]],
      build: [['tunnel', .8, 180, 520]], sights: [['winevillage', 275, 330], ['barge', 165, 215], ['burg', 903, 903], ['whiteship', 150, 200], ['train', 262, 268], ['rowers', 140, 140], ['winevillage', 275, 330], ['barge', 165, 215], ['burg', 903, 903]],
      ground: [84, 104, 58], fields: [[104, 122, 62], [92, 112, 58]], parcel: .4, rock: [118, 108, 98], land: [.1, 100], shape: valley, trees: .2, homes: .02, cuts: 0,
      species: r => r < .5 ? ['round', 7, 13] : r < .62 ? ['poplar', 13, 20] : ['bush', 1.5, 4], blade: [116, 134, 72],
      small: [['hiker', 2, 0, 0], ['parked', 2, 0, 0], ['bench', 1.8, 0, 0], ['shrine', 1.2, 0, 0], ['billboard', .7, 58, 64], ['police', .3, 0, 0]] },
    // the heath: poor sand, heather that flowers from August into September, juniper, birch and pine, thatched barns, horned sheep
    heath:  { name: 'Heath', level: 88, wave: 4200, amp: 16, step: [460, 800], jig: 4, max: 3.5, Kc: 100, Ks: 37, r: [1100, 5200], straight: .5, fuel: 12, wind: 3.6, road: ['motorway', 'country', 'country'], floor: 20, dry: .02, open: true, loose: true, gap: 1900, spread: 3200,
      build: [['bridge', .5, 90, 240, 12, 16]], sights: [['stall', 74, 140], ['dorf', 380, 700], ['frisian', 80, 130], ['stall', 80, 160], ['mast', 1200, 2400], ['balloon', 520, 1000], ['lake', 430, 470]],
      ground: heather(0), fields: [heather(1), [104, 108, 66], heather(2), [122, 118, 78], heather(3)], parcel: .8, rock: [158, 144, 116], land: [.012, 60], trees: .5, near: [['bush', .2, .46, .5, heather(1)], ['bush', .16, .36, .34, heather(3)], ['bush', .14, .3, .2, [150, 142, 96]]], homes: .02, cuts: 0, blade: heather(4),
      species: (r, d) => r < .34 ? ['juniper', 1.8, 5.5] : r < .56 ? ['birch', 8, 15] : r < .72 ? ['scots', 10, 17] : ['bush', .6, 1.8],
      small: [['schnucken', 4, 58, 84], ['hiker', 2.4, 0, 0], ['hives', 2, 54, 66], ['stand', 1.4, 70, 130], ['parked', 1.2, 0, 0], ['deer', 1, 60, 90], ['horse', 1, 62, 100], ['bench', 1, 0, 0], ['billboard', .5, 60, 70], ['police', .4, 0, 0]] },
    // the edge of the Alps: the highest public road of the country reaches about 1,560 m
    pass:   { name: 'Bavarian Alps', level: 720, wave: 5200, amp: 40, step: [260, 420], jig: 9, max: 11.0, Kc: 17, Ks: 13, r: [55, 260], straight: .2, fuel: 0, wind: 5.0, road: ['pass'], rocky: 1500, ribs: true, pass: { peak: [1160, 1560], slope: [.066, .081], room: 2600 }, floor: 20, dry: .06, stony: true, guard: true, air: [['eagle', 1], ['choughs', 2], ['raptor', 2], ['paraglider', 1.4], ['glider', .8], ['helicopter', .4]],
      build: [['bridge', 3, 60, 230, 24, 90], ['tunnel', 1.6, 150, 900]], sights: [['alpchurch', 170, 280], ['peakcable', 500, 900], ['farm', 130, 260], ['hillcastle', 480, 800], ['alphut', 190, 380], ['lake', 430, 470]],
      ground: [82, 102, 62], fields: [[92, 116, 62], [80, 104, 58]], parcel: .3, rock: [124, 122, 118], land: [.3, 1], trees: .55, homes: .04, cuts: .5,
      species: r => r < .85 ? ['fir', 9, 22] : ['bush', 1, 2.5],
      small: [['cows', 3, 58, 100], ['hiker', 2, 0, 0], ['parked', 1.5, 0, 0], ['shrine', 1.6, 0, 0], ['sheep', .8, 60, 110], ['bench', 1.4, 0, 0], ['bales', 1, 60, 90]] },
  },
  // Journeys of 230 km: the order and the usual length in km. Each begins and ends on the plain, so they always join.
  journeys: [
    [['plain', 17], ['town', 5], ['hills', 26], ['forest', 38], ['town', 4], ['pass', 30], ['forest', 32], ['hills', 28], ['town', 5], ['plain', 18]],
    [['plain', 15], ['hills', 24], ['town', 5], ['wine', 46], ['town', 4], ['forest', 26], ['hills', 20], ['heath', 34], ['coast', 34], ['plain', 16]],
    [['plain', 15], ['coast', 34], ['town', 5], ['coast', 26], ['heath', 40], ['town', 4], ['hills', 24], ['wine', 40], ['hills', 18], ['plain', 15]],
    [['plain', 16], ['hills', 22], ['wine', 38], ['town', 5], ['forest', 48], ['pass', 28], ['forest', 26], ['town', 5], ['hills', 24], ['plain', 18]],
  ],
  names: { home: 'plain', a: ['Adler', 'Alten', 'Birken', 'Blau', 'Brunn', 'Buchen', 'Dachs', 'Eber', 'Eichen', 'Erlen', 'Falken', 'Fuchs', 'Grün', 'Hasel', 'Hirsch', 'Hohen', 'Kalten', 'Kirch', 'Kranich', 'Langen', 'Lerchen', 'Linden', 'Mohn', 'Mühl', 'Nieder', 'Ober', 'Raben', 'Reh', 'Rosen', 'Silber', 'Sonnen', 'Stein', 'Storch', 'Tannen', 'Ulmen', 'Wald', 'Weiden', 'Wiesen', 'Winter', 'Wolfs'],
    b: { plain: ['dorf', 'feld', 'hausen', 'stedt', 'heim', 'au', 'furt'], hills: ['berg', 'tal', 'rode', 'bach', 'burg'], forest: ['wald', 'hain', 'grund', 'moos', 'brunn'], coast: ['hafen', 'siel', 'büttel', 'koog', 'strand', 'deich'], wine: ['heim', 'kern', 'ach', 'weiler', 'stein'], heath: ['bostel', 'loh', 'horst', 'brook', 'heide'], pass: ['alm', 'eck', 'gschwend', 'ried', 'moos'] },
    pass: ['Adler', 'Gams', 'Latschen', 'Hirsch', 'Sonnen', 'Wolken', 'Bären', 'Kreuz', 'Nebel', 'Geiß', 'Raben', 'Silber'],
    river: ['Orra', 'Tavel', 'Ilver', 'Sarne', 'Merra', 'Velde', 'Korr', 'Eskel', 'Wende', 'Branda', 'Hulse', 'Tamsel'], summit: ['joch', 'sattel'] },
  boards: { '': ['Zimmer frei', 'Frische Eier', 'Hotel Post', 'Spargel', 'Reifen', 'Gasthof'], coast: ['Zimmer frei', 'Fischbrötchen', 'Krabben'], wine: ['Riesling', 'Weinprobe', 'Zimmer frei'], heath: ['Heidehonig', 'Kartoffeln', 'Zimmer frei'], pass: ['Jausenstation', 'Bergkäse'] },
  // share of the road users: [shape, weight, speed against the usual, load]. A number is one of the garage's own outlines.
  air: [['crows', 2], ['raptor', 2], ['small', 2], ['swallows', 1.6], ['pigeons', 1], ['starlings', .8], ['geese', 1.2], ['storks', .5], ['glider', .5], ['propeller', .5], ['helicopter', .25], ['paraglider', .2]],
  traffic: { continent: 'europe', chase: { every: 1 }, speeders: { every: .55 }, exotics: { every: .09, least: .03 }, swift: { every: .085 },      // hours of driving between two of them; the rest comes from roaddrivers.js
    loads: { wagon: [[['bikes', 2], ['box', 2], ['canoe', .4], ['bags', .6]], .16], hatch: [[['bikes', 1], ['box', 1]], .07], small: [[['bags', 1], ['bikes', 1]], .06], suv: [[['box', 2], ['bikes', 1]], .14], van: [[['bags', 1]], .06] }, flow: { motorway: 900, main: 340, country: 150, town: 330, pass: 90 }, speed: { motorway: 31.8, main: 25, country: 25, town: 13.6, pass: 14.5 }, mix: {
    motorway: [['lorry', 4.6, .75], ['coach', .5, .86], ['van', 1.6, 1], ['camper', .5, .82], ['wagon', 2.2, 1.02], ['saloon', 2, 1.06], ['small', 1, .93], ['hatch', 1.4, 1], ['suv', 1.2, 1.05], [21, 1.2, 1], [19, 1, .98], [0, .4, 1.22], [6, .5, 1.36], [4, .25, 1.45], [2, .2, 1.4], [20, .3, 1.2], [12, .3, .92], [22, .25, .72]],
    country:  [['lorry', 1.2, .82], ['tractor', .35, .36], ['van', 1.2, .98], ['coach', .3, .85], ['wagon', 1.8, 1], ['saloon', 1.4, 1.02], ['small', 1.4, .94], ['hatch', 1.2, .98], ['suv', 1, 1], ['pickup', .5, .97], ['cyclist', .5, .27], [21, 1, 1], [19, 1, .98], [11, .3, 1.08], [6, .4, 1.15], [8, .15, 1.12], [12, .5, .92], [20, .5, 1.12], [22, .3, .78]],
    town:     [['van', 1.4, 1], ['wagon', 1.6, 1], ['saloon', 1.4, 1], ['small', 2.2, 1], ['hatch', 1.4, 1], ['suv', 1, 1], ['coach', .7, .85], ['cyclist', 1.4, .42], ['lorry', .4, .85], [19, 1, 1], [21, 1, 1], [22, .3, .9], [20, .4, 1.05]],
    pass:     [['cyclist', 1.3, .38], ['coach', .5, .8], ['wagon', 1.2, 1], ['small', 1, .92], ['camper', .8, .78], [12, .9, 1], [20, 1, 1.18], [13, .4, 1.25], [6, .8, 1.2], [2, .3, 1.2], [4, .3, 1.18], [8, .3, 1.2], [22, .3, .72]],
    desert:   [['pickup', 2.4, 1], ['saloon', 1.2, 1.02], ['lorry', 1.4, .88], [15, 1.2, .94], [0, 1, 1.14], [12, 1.1, .95], ['camper', .8, .85], [1, .2, .9], [22, .3, .75]] },
    paint: ['#8a2f2b', '#2f5d8a', '#d8dde0', '#3a3f44', '#a9b0b4', '#2f6b4a', '#b98a35', '#6d3a57', '#c7c0ad', '#1f2d44', '#b5522d', '#7c8f9c'] },
};
// The second part of the country: twelve more regions, seven more journeys, and more to see in the first eight (germanyregions.js)
for (const k in second.more) { const R = europe.regions[k], m = second.more[k]; R.sights = [...R.sights, ...m.sights]; R.small = [...R.small, ...m.small]; R.rare = [...(R.rare || []), ...m.rare]; }
Object.assign(europe.regions, second.regions, third.regions(second.town)); europe.regions.wine.grapes = true; europe.journeys.push(...second.journeys, ...third.journeys); Object.assign(europe.names.b, second.names, third.names); Object.assign(europe.boards, second.boards, third.boards);
Object.assign(europe, { things: { ...alpine.things, ...view.things, ...ground.placed, ...third.sights }, littles: { ...alpine.littles, ...view.littles, ...small }, over: third.over(ground.over(view.over(terrace))), timber: view.timber, aloft: new Set(['spa']), hut: ground.hut, fronts: ground.fronts, roam: { ...alpine.roam, ...view.roam, ...ROAM }, front: [...new Set([...(alpine.front || []), ...view.front])] });
// the board at the filling station: a comma, and the raised nine of every German pump
europe.money = p => (Math.floor(p * 100) / 100).toFixed(2).replace('.', ',') + '9';
