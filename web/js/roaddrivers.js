// How people drive: what each kind of vehicle can do, how fast its driver likes to go, how closely each country keeps to the limit, and who the fast ones and the police are.
// Figures and sources: work/traffic.md. A land says only where it lies, traffic: { continent: 'europe' | 'america' | 'asia' | 'africa' }, and may overrule any single figure below; the rest comes from here.
import { clamp } from './noise.js';
// kind: [watt per kg with load, top speed km/h, speed its driver likes on an open motorway km/h, spread of that]. A number is one of the garage's own cars.
export const CAN = {
  lorry: [8.6, 130, 87, 1.6], tipper: [11, 110, 84, 2], plough: [11, 90, 60, 5], coach: [15, 125, 99, 2], delivery: [22, 130, 108, 8], camper: [27, 140, 103, 7], caravan: [36, 150, 92, 5], bus9: [29, 118, 96, 6], van: [40, 165, 126, 13],
  small: [48, 165, 121, 11], boxy: [42, 145, 108, 8], round: [36, 130, 103, 8], hatch: [64, 198, 131, 15], wagon: [76, 222, 141, 19], saloon: [82, 228, 142, 20], suv: [68, 205, 137, 17], pickup: [58, 175, 121, 11], open: [66, 190, 122, 12], minibus: [32, 145, 108, 9],
  limo: [168, 250, 198, 24], police: [130, 250, 128, 6], patrol: [120, 235, 118, 5], patoka: [125, 240, 104, 4], ranger: [70, 185, 96, 5], moto: [180, 210, 132, 18], tourer: [190, 215, 134, 16], scooter: [40, 95, 80, 5], bike: [40, 95, 62, 7], tuk: [12, 65, 48, 5], songthaew: [22, 110, 72, 7],
  lowcamp: [27, 140, 102, 6], vancamp: [34, 150, 106, 7], rv: [11, 125, 100, 5], rvtow: [10, 120, 96, 4], keicamp: [22, 115, 84, 5], overland: [45, 150, 94, 7], boxcamp: [20, 118, 88, 5],
  kombi: [30, 150, 106, 13], oldpickup: [40, 140, 90, 11], safari: [38, 130, 72, 9], interlink: [7.5, 110, 84, 4], bigbus: [13, 120, 95, 5],
  tractor: [8, 42, 38, 3], farm: [6, 40, 34, 3], cyclist: [2.2, 42, 23, 3],
  0: [172, 250, 158, 14], 1: [400, 225, 140, 10], 2: [262, 325, 225, 32], 3: [268, 325, 230, 32], 4: [330, 340, 232, 34], 6: [128, 270, 190, 26], 7: [200, 285, 180, 20], 8: [170, 250, 165, 20], 9: [115, 235, 150, 14], 10: [126, 240, 160, 15], 11: [158, 250, 165, 18], 12: [120, 170, 118, 8], 13: [410, 299, 185, 32], 15: [8.6, 135, 98, 5],
  19: [66, 190, 138, 15], 20: [240, 225, 146, 18], 21: [108, 250, 163, 22], 22: [27, 108, 92, 5], 24: [135, 195, 128, 9], 25: [170, 270, 170, 20], 26: [140, 245, 178, 20], 27: [200, 250, 160, 18], 28: [118, 200, 140, 12], 29: [160, 230, 150, 14], 30: [16, 112, 92, 6], 31: [115, 235, 172, 18], 32: [122, 250, 180, 19],
};
const HEAVY = new Set(['jbus', 'citybus', 'lorry', 'tipper', 'plough', 'coach', 'tractor', 'farm', 'cyclist', 15, 'camper', 'caravan', 'bus9', 22, 30, 'tuk', 'songthaew', 'lowcamp', 'vancamp', 'rv', 'rvtow', 'keicamp', 'boxcamp', 'interlink', 'bigbus', 'rig', 'rigtank', 'orangetruck', 'sixwheel', 'dekotora', 'parcel', 'mixer']), CAP = { lorry: 89, coach: 103, tipper: 89, 15: 110 };      // km/h: the limiter
// homes on wheels, one of them whatever the mix calls 'camper': [kind, weight, , when]. camping.share: of all vehicles; pass: on the high roads in summer (rule 139)
const warm = n => !n.white; export const CAMP = new Set(['camper', 'lowcamp', 'vancamp', 'caravan', 'rv', 'rvtow', 'keicamp', 'overland', 'boxcamp']);
export const COAT = { camper: ['#dfe2e0', '#d2d6d4', '#e4e0d6'], lowcamp: ['#e2e4e2', '#d2d6d4', '#c3c8ca'], vancamp: ['#9aa2a6', '#dfe2e0', '#6a737a', '#b9b2a2'], rv: ['#d8d0be', '#c9c0ac', '#dcdcd6', '#b8b0a0'], rvtow: ['#d8d0be', '#dcdcd6'], keicamp: ['#dfe2e0', '#c9c0a4', '#9fb4a8'], overland: ['#bda878', '#767c60', '#d2d2ca', '#8a7350'], boxcamp: ['#bda878', '#d2d2ca', '#7d8270'], kombi: ['#e2e4e2', '#d8dad8', '#e2e4e2', '#c9ccca'] };
// drawn somewhere else, perhaps not yet: who stands in
export const STAND = { kombi: 'van', safari: 'suv', interlink: 'lorry', bigbus: 'coach', oldpickup: 'pickup' };
// What nearly everybody does, and the seldom things. over: [mean, spread, most] = speed as a share of the limit. every, least: hours of driving between two of them, on average and at least.
// Colours are bright on purpose where the owner wants them so. A car of the garage that is not drawn yet is left out.
export const PLACES = {
  europe: {
    camping: { share: 1 / 34, pass: 1 / 15, cars: [['camper', 3], ['lowcamp', 3], ['vancamp', 3], ['caravan', 2.6, 0, warm]] }, plates: true,
    over: [.985, .06, 1.10], heavy: [.97, .03, 1.03],
    exotics: { every: .28, least: .05, wish: [235, 318], cars: [[2, 2.4, ['#b3261e', '#b3261e', '#e0b32e', '#cfd4d6']], [3, 2, ['#8fbf2f', '#e07a1f', '#e8c21f', '#5a6166']], [4, 1.6, ['#8e1b22', '#33424f', '#c9ced2']], [13, 1, ['#2a5aa8', '#b3261e', '#2f3437']], [27, .35, ['#a81f1f', '#a81f1f', '#2c4a86']], [29, .3, ['#b3261e', '#e0b32e']], [23, 0]] },
    swift: { every: .085, least: .02 },                                // on stretches without limit: a big saloon, a flat six, a coupe at what it likes, wish of the speeders below
    speeders: { every: .55, least: .15, over: [1.30, 1.55], wish: [205, 262], cars: [['limo', 3, ['#22272b', '#3f474d', '#9aa3a9', '#1d2b45']], [6, 2.6, ['#c9ced2', '#b3261e', '#2a4f86', '#2f3437', '#e0b32e']], [26, 1.2, ['#141719', '#a7afb3', '#6f787d', '#1d2f5c']], [21, .7, ['#b3261e', '#e6e8e8', '#33383c']]] },
    police: { cars: [['police', 3], ['police', 1]], look: 'german', siren: 10, lights: 'blue', top: 250 }, chase: { every: 1.5, least: .5, two: .35, end: .9 },
    honk: { stand: .025, hinder: .12, ways: [.45, .45, .1, 0], speed: { above: 300, least: 500, mean: 900, ways: [.35, .6, .05, 0] }, close: { least: 300, dodge: .3, rush: .02 }, friend: { least: 900, mean: 1300 }, answer: { back: .08, truck: .2, flash: .5, ways: [.5, .5, 0, 0] } },
  },
  america: {
    camping: { share: 1 / 34, pass: 1 / 24, cars: [['rv', 2.4], ['rvtow', 1], ['camper', 1.4], ['caravan', .8]] },
    likes: 128,                                                        // km/h: on the interstate nobody but the lorries wants less
    over: [1.06, .10, 1.21], heavy: [.97, .05, 1.08],
    speeders: { every: .5, least: .12, over: [1.32, 1.6], wish: [165, 215], cars: [[0, 3, ['#e0a51e', '#b3261e', '#2f3437', '#2c5fa8', '#e07a1f']], [24, 3, ['#2f5a3a', '#8f2331', '#2f3437', '#c9ced2', '#3f6f9f']], [1, .12, ['#6d2f8f', '#b3261e']], [12, .5, ['#2f3437', '#8f2331']]], dress: { rally: .5 } },
    police: { cars: [['patrol', 3], ['patrol', 1]], look: 'american', siren: 11, lights: 'redblue', top: 235 }, chase: { every: 1.1, least: .4, two: .6, end: .9 },
    honk: { stand: .4, hinder: .7, rest: [2, 66], ways: [.15, .35, .5, 0], speed: { above: 250, least: 100, mean: 110, ways: [.1, .25, .55, .1] }, close: { least: 90, dodge: .6, rush: .1 }, friend: { least: 200, mean: 400 }, answer: { back: .6, truck: .85, air: true, flash: .15, ways: [.2, .4, .2, .2] } },
  },
  asia: {
    camping: { share: 1 / 160, pass: 1 / 110, cars: [['keicamp', 1]] },
    over: [1.0, .08, 1.18], heavy: [.95, .06, 1.05],
    speeders: { every: .5, least: .12, over: [1.35, 1.65], wish: [165, 225], cars: [[7, 3, ['#ff7a1a', '#e8e23a', '#ff4fa0', '#43d17a', '#e9ecee']], [10, 3, ['#2f6bff', '#19b8c9', '#ff4fa0', '#e9ecee']], [25, 3, ['#7a4dff', '#2f6bff', '#ff7a1a', '#c9ced2']], [11, 1.6, ['#ff3b30', '#e8e23a', '#19d3c5', '#ff4fa0']], [9, 1, ['#e8e23a', '#43d17a', '#ff4fa0']]], dress: { neon: .85, sticker: .8, wing: .6 }, neons: ['#29f0ff', '#ff3bd0', '#7dff3a', '#8a5bff', '#ff8a2b'] },
    police: { cars: [['patoka', 3], ['patoka', 1]], look: 'japanese', siren: 12, lights: 'red', top: 240 }, chase: { every: 1.4, least: .5, two: .35, end: .9 },
    honk: { stand: .022, hinder: .2, rest: [10, 70], ways: [.75, .1, 0, .15], speed: { above: 200, least: 400, mean: 800, ways: [.75, 0, 0, .25] }, close: { least: 200, dodge: .6, rush: .05 }, friend: { least: 500, mean: 1200 }, answer: { back: .5, truck: .6, flash: .1, ways: [.1, 0, 0, .9] } },
  },
  // thin traffic and patient people: minibus taxis in a hurry, old pickups, lorries with more on them than they should have; hooting is a greeting
  africa: {
    camping: { share: 1 / 48, pass: 1 / 40, cars: [['overland', 3], ['boxcamp', 1]] },
    over: [.90, .13, 1.16], heavy: [.82, .11, 1.02], flow: { motorway: 420, main: 170, country: 100, town: 260, pass: 60 }, speed: { motorway: 30, main: 27, country: 26.5, town: 12, pass: 13.5 },
    mix: {
      motorway: [['kombi', 3, 1.05], ['oldpickup', 1.6, .92], ['pickup', 1.6, 1], ['saloon', 1.6, 1], ['suv', 1.2, 1.04], ['hatch', 1, 1], ['lorry', 1.6, .85], ['interlink', 1.2, .84], ['bigbus', .6, .92]],
      country: [['kombi', 2.6, 1.06], ['oldpickup', 2.4, .86], ['pickup', 1.6, 1], ['suv', 1, 1.04], ['saloon', .9, .98], ['hatch', .5, .96], ['lorry', 1.1, .8], ['tipper', .6, .74], ['interlink', .9, .82], ['bigbus', .7, .9], ['safari', .3, .8], ['moto', .4, .9], ['cyclist', .25, .5]],
      village: [['kombi', 3.4, 1.02], ['oldpickup', 2.2, .86], ['tipper', 1.1, .74], ['delivery', .9, .84], ['pickup', 1, .98], ['bigbus', .6, .86], ['saloon', .6, .95], ['moto', .7, .9], ['cyclist', 1.2, .55]],
      town: [['kombi', 3.6, 1.05], ['oldpickup', 1.6, .92], ['pickup', 1, 1], ['saloon', 1.4, 1], ['hatch', 1.2, 1], ['small', .8, 1], ['delivery', .7, .9], ['bigbus', .7, .88], ['tipper', .4, .85], ['moto', .7, 1], ['cyclist', 1, .5]],
      pass: [['kombi', 1.4, 1.04], ['oldpickup', 1.4, .88], ['suv', 1.4, 1.04], ['pickup', 1.4, 1], ['lorry', .7, .66], ['saloon', .6, 1], ['tourer', .4, 1.06], ['bigbus', .3, .78]],
      desert: [['oldpickup', 2, .88], ['pickup', 2, 1], ['suv', 1.6, 1.04], ['interlink', 1.4, .84], ['lorry', .9, .82], ['safari', .7, .82], ['kombi', .6, 1.04], ['bigbus', .3, .9]],
    },
    loads: { kombi: [[['roofbags', 3], ['bags', 1]], .55], oldpickup: [[['people', 2], ['goats', 1], ['roofbags', 1]], .6], pickup: [[['people', 1], ['goats', .6]], .25], wagon: [[['bags', 1]], .4] },
    trailers: [['timber', 1.4], ['curtain', 1.4], ['box', 1], ['tank', 1], ['container', 1.4], ['cars', .2]], paint: ['#c9c4b6', '#d8dde0', '#7a2f28', '#2f5d8a', '#8d8a7e', '#b08a3a', '#4f6b4a', '#a9b0b4', '#6a5a48', '#b5522d'],
    speeders: { every: .9, least: .3, over: [1.25, 1.45], wish: [160, 200], cars: [['limo', 1.5, ['#22272b', '#c9ced2', '#3f474d']], [21, 1.2, ['#e6e8e8', '#33383c']], [26, .5, ['#141719', '#a7afb3']]] },
    police: { cars: [['police', 3], ['police', 1]], look: 'southafrican', siren: 11, lights: 'blue', top: 220 }, chase: { every: 2.6, least: .8, two: .4, end: .9 },
    honk: { stand: .22, hinder: .45, rest: [4, 50], ways: [.55, .1, 0, .35], speed: { above: 200, least: 300, mean: 500, ways: [.4, .2, 0, .4] }, close: { least: 150, dodge: .4, rush: .04 }, friend: { least: 200, mean: 420 }, answer: { back: .7, truck: .8, flash: .3, blink: .4, ways: [.45, .1, 0, .45] }, dark: { honk: .62, flash: .6, coming: .5, ways: [.3, .25, 0, .45] } },
  },
};
export const VOICE = { limo: 1, 26: 1, 21: 1, 6: 2, 2: 3, 3: 3, 4: 3, 27: 3, 29: 3, 13: 4, 20: 4, 0: 5, 1: 5, 24: 5, 12: 5, 7: 6, 25: 6, 11: 6, 9: 6, 10: 7 };       // tour.near: which engine one hears
// the traffic block of a land, with everything it does not say filled in from its continent
export function manners(land) { const T = land.traffic, D = PLACES[T.continent] || PLACES.europe, out = { ...D, ...T }; for (const k of ['honk', 'swift', 'speeders', 'exotics', 'police', 'chase']) if (D[k] && T[k] !== null) out[k] = { ...D[k], ...T[k] }; if (out.mix && out.camping) { const C = out.camping, mix = {}; for (const k in out.mix) { const l = out.mix[k].filter(e => e[0] !== 'camper' && e[0] !== 'caravan'), all = l.reduce((a, e) => a + e[1], 0), q = k === 'pass' ? C.pass : k === 'town' ? C.share * .5 : C.share; mix[k] = [...l, ['camper', all * q / (1 - q), k === 'pass' ? .82 : .93]]; } out.mix = mix; } if (!land.free) { out.exotics = T.exotics || null; out.swift = null; } return out; }
const bell = r => { let q = 0; for (let i = 0; i < 4; i++) q += r(); return (q - 2) * 1.732; };                  // four dice: mean 0, spread 1, never beyond 3.5
// gives a vehicle its driver: pw W/kg, top and free m/s, over = share of the limit, comfort m/s², brk = braking he likes, gap = seconds behind the next one, side = how hard he takes a bend
export function driver(o, k, T, rnd) {
  const c = CAN[k] || CAN[o.k] || CAN.saloon, heavy = HEAVY.has(k), O = heavy ? T.heavy : T.over, q = Math.max(-2.2, bell(rnd)); o.pw = c[0]; o.top = c[1] / 3.6; o.cap = (T.caps?.[k] || CAP[k] || c[1] * .97) / 3.6; o.heavy = heavy;
  o.free = Math.min(o.cap, (c[2] + c[3] * (q > 0 ? 1.12 : .9) * q) / 3.6); if (T.likes && !heavy) o.free = Math.max(o.free, Math.min(o.cap, T.likes / 3.6)); o.over = clamp(O[0] + O[1] * bell(rnd), .8, O[2]); o.comfort = heavy ? 1 : 1.1 + Math.min(1.2, o.pw / 220) + .3 * rnd(); o.use = heavy ? 1 : .5 + .2 * rnd(); o.brk = heavy ? 1.1 : 1.5 + .5 * rnd(); o.gap = heavy ? 1.6 : 1.15 + .5 * rnd(); o.side = 4.6; return o;
}
// what the engine still gives at this speed, m/s²: power over weight and speed, less the air
export const drive = o => o.pw / Math.max(5, o.v) * (1 - (o.v / o.top) ** 3);
// The road in steps of 20 m, looked up once and kept: limit, kind of road, town, tunnel, slope, bend. w.at() is far too dear to ask for every vehicle in every picture.
export const STEP = 20; export class Way {
  constructor(w) { this.w = w; this.m = new Map(); }
  at(s) { const k = Math.floor(s / STEP); let q = this.m.get(k); if (!q) { if (this.m.size > 1500) for (const n of this.m.keys()) { this.m.delete(n); if (this.m.size < 1200) break; } const p = this.w.at((k + .5) * STEP, 0), c = this.w.across((k + .5) * STEP); q = { n: Math.floor(c.n + .02), mm: Math.floor(c.m + .02), blind: this.w.blind((k + .5) * STEP), limit: p.limit, road: p.road, moto: p.road === 'motorway', region: p.region, town: p.town, tunnel: p.tunnel, grade: p.grade, curve: Math.abs(p.curve), k, slip: false }; this.m.set(k, q); } return q; }
}
