// Everything that moves around the car: smoke, sparks, bits, marks on the lane, the body on its springs, the crash,
// and the people who walk to and from it. All of it lives in metres and seconds; only drawing knows about pixels.
// Figures and their sources: work/scene.md. Used by the strip and by the road.
//   step(t, dt, nose)   once a frame; nose = metres along the lane, t.pos when left out
//   behind(ctx, view)   marks, barrier, parachute, whatever is on the far side of the car
//   car(ctx, view)      the car itself, on its springs, folded up after a crash
//   front(ctx, view)    smoke, bits, flames, people on the near side
//   wants()             { zoom, focus, at, tall }: the camera this moment deserves, already eased
// view = { X(metres) -> px, y: the road line in px, k: px per metre, w, h }
import { AIR } from './fluids.js';
import { C } from './draw.js';
import { drawCar, ART } from './carart.js'; import { DOORS } from './doors.js'; import { Heat } from './heat.js'; import { worn } from './paint.js'; import { bodyOf } from './swaps.js';
const TAU = Math.PI * 2, D = Math.PI / 180, G = 9.81, INK = '#E9EDEF', FILL = '#13181C', VOID = '#050607', SUIT = '#1B2126';
const clamp = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x, mix = (a, b, f) => a + (b - a) * f, ease = x => x <= 0 ? 0 : x >= 1 ? 1 : x * x * (3 - 2 * x);
let seed = 0x1D872B41; const rnd = () => { seed ^= seed << 13; seed ^= seed >>> 17; seed ^= seed << 5; return (seed >>> 0) / 4294967296; }, bi = () => rnd() * 2 - 1, between = (a, b) => a + (b - a) * rnd();
export const reseed = n => { seed = (Math.imul(n + 1, 2654435761) | 0) || 1; for (let i = 0; i < 8; i++) rnd(); };

// ---- the cars: what the scene has to know beyond their outline (that comes from carart.js) -----------------------------
// Metres from the rear axle. out: how the driver leaves: door, far (the door on the side we do not see), hatch (feet first through a small
// opening), cockpit, bike, cab (down the steps), wing, kart. sill, top: heights of the door. eng: middle of the engine.
// deg: nose lift in degrees per g; hz: the body on its springs; shake: rocking at idle in cm; order: rocks per turn of the crank
const P = (kind, out, sill, top, eng, deg, hz, shake, order, more) => ({ kind, out, sill, top, eng, deg, hz, shake, order, ...more });
const CARS = [
  P('car', 'far', .30, 1.28, 2.75, 2.4, 1.4, .5, .5),
  P('dragster', 'door', .32, 1.36, 1.75, 1.2, 2.6, 1.1, .5, { pops: 1 }),
  P('car', 'far', .26, 1.12, .55, 1.0, 2.1, .2, 1, { pops: .6 }),
  P('car', 'far', .26, 1.08, .50, .9, 2.2, .2, 1, { pops: 1 }),
  P('car', 'far', .28, 1.18, 2.35, 1.2, 1.9, .15, 1, { pops: .4 }),
  P('formula', 'cockpit', .25, .62, .85, .3, 4.5, .2, 1, { pops: 1 }),
  P('car', 'far', .30, 1.22, -.40, 1.7, 1.7, .4, 1, { pops: .3 }),
  P('car', 'door', .28, 1.19, 2.35, 2.0, 1.5, .2, 1, { pops: .7 }),
  P('car', 'far', .32, 1.27, 2.40, 2.2, 1.9, .4, .5, { pops: 1.4 }),
  P('car', 'door', .32, 1.36, 2.65, 2.0, 1.6, .2, 1),
  P('car', 'door', .32, 1.37, 2.60, 1.9, 1.6, .4, .5, { pops: .6 }),
  P('car', 'door', .28, 1.18, 2.15, 1.7, 1.7, .6, 1, { pops: 1.5 }),
  P('bike', 'bike', 0, 0, .75, 2.5, 1.9, 1.4, .5, { b: .72, hc: .62, lean: -4, reach: [.52, -.12] }),
  P('bike', 'bike', 0, 0, .80, 4.5, 2.4, .1, 1, { b: .68, hc: .68, lean: 50, reach: [.40, -.42], pops: .8 }),
  P('bike', 'bike', 0, 0, .75, 5.0, 1.8, .5, 1, { b: .60, hc: .82, lean: 10, reach: [.40, -.32] }),
  P('truck', 'cab', 1.20, 2.90, 6.30, 1.6, 1.3, 1.2, .5),
  P('plane', 'wing', 1.68, 3.10, .85, 1.0, 1.1, 1.6, .5, { pops: .6 }),
  P('plane', 'wing', 1.20, 2.40, 1.10, 1.0, 1.1, .8, .5, { pops: 1 }),
  P('kart', 'kart', 0, 0, .10, .3, 5, .8, 1),
  P('car', 'far', .32, 1.37, 2.55, 2.3, 1.4, .7, 1),
  P('bike', 'bike', 0, 0, .78, 4.5, 2.2, .1, 1, { b: .67, hc: .67, lean: 30, reach: [.44, -.30], pops: .4 }),
  P('car', 'far', .32, 1.38, 2.65, 2.0, 1.6, .15, 1, { pops: .7 }),
  P('bus', 'cab', .55, 1.80, -.50, 2.6, 1.3, .5, 1),
  P('proto', 'hatch', .22, .92, .75, .5, 3.6, .3, 1, { pops: 1.2 }),
  P('car', 'far', .30, 1.22, 2.55, 2.5, 1.3, .7, .5, { pops: .4 }),                       // 24 on: the seven classics
  P('car', 'door', .26, 1.28, 2.50, 1.9, 1.6, .2, 1, { pops: .9 }),
  P('car', 'far', .26, 1.26, 2.50, 1.9, 1.6, .15, 1, { pops: .3 }),
  P('car', 'far', .24, 1.12, 1.90, 1.7, 1.6, .5, 1, { pops: .8 }),
  P('car', 'far', .30, 1.24, .55, 1.9, 1.8, .4, 1, { pops: 1.4 }),
  P('car', 'far', .22, 1.04, .45, 1.4, 1.9, .5, 1, { pops: 1.2 }),
  P('car', 'far', .42, 1.50, 2.50, 4.0, 1.0, .6, 1),
  P('car', 'far', .30, 1.33, 2.35, 2.0, 1.7, .5, 1, { pops: .8 }),                       // 31 on: the street cars and racers of rules 192 to 203
  P('car', 'far', .28, 1.32, 2.40, 1.8, 1.8, .4, 1, { pops: .6 }),
  P('car', 'door', .28, 1.12, .70, 1.0, 2.0, .2, 1),
  P('car', 'door', .30, 1.24, 2.20, 1.7, 1.7, .3, 1, { pops: .4 }),
  P('car', 'door', .30, 1.34, 2.60, 2.4, 1.5, .4, 1, { pops: .5 }),
  P('car', 'far', .32, 1.28, 2.75, 2.8, 1.2, 1.0, .5, { pops: .4 }),
  P('car', 'far', .30, 1.26, 2.30, 2.4, 1.5, .4, 1, { pops: .5 }),
  P('car', 'door', .32, 1.14, 1.90, 2.2, 1.4, .3, 1, { pops: .5 }),
  P('car', 'door', .30, 1.36, 2.55, 1.8, 1.7, .4, 1, { pops: 1.4 }),
  P('car', 'far', .30, 1.36, 2.70, 2.2, 1.4, .5, 1),
  P('car', 'far', .30, 1.38, 2.30, 1.9, 1.8, .5, 1, { pops: 1.4 }),
  P('car', 'door', .28, 1.08, .75, 1.2, 1.9, .2, 1, { pops: .4 }),
  P('car', 'door', .28, 1.16, 2.10, 1.2, 1.9, .2, 1, { pops: 1 }),
  P('formula', 'cockpit', .25, .70, .70, .8, 3.0, .6, 1, { pops: .4 }),
  P('car', 'door', .30, 1.08, .35, 1.4, 1.8, .3, 1, { pops: .3 }),
  P('car', 'far', .28, 1.18, .60, 1.1, 2.0, .2, 1, { pops: .8 }),
  P('car', 'far', .28, 1.16, .55, 1.8, 1.6, .5, 1),
  P('car', 'far', .30, 1.22, 2.20, 1.7, 1.7, .4, 1),
  P('proto', 'hatch', .22, .98, .65, .6, 3.2, .3, 1, { pops: 1.2 }),
  P('proto', 'hatch', .22, .98, .65, .6, 3.2, .4, 1, { pops: 1.2 }),
  P('car', 'far', .26, 1.08, .50, 1.3, 2.0, .3, 1, { pops: 1.4 }),
  P('car', 'far', .28, 1.02, .60, 1.4, 1.8, .4, 1, { pops: .8 }),
  P('car', 'far', .32, 1.34, 2.40, 2.0, 1.7, .5, 1, { pops: 1.2 }),
  P('car', 'door', .28, 1.12, .45, 1.3, 1.9, .2, 1),
  P('car', 'door', .30, 1.28, 2.10, 2.2, 1.6, .5, 1, { pops: .4 }),
  P('car', 'door', .30, 1.16, 1.95, 2.2, 1.6, .3, 1),
  P('car', 'far', .30, 1.38, 2.40, 2.3, 1.5, .4, 1),
  P('car', 'far', .30, 1.34, 2.35, 2.4, 1.6, .5, 1),
  P('car', 'far', .30, 1.28, 2.45, 2.6, 1.4, .8, .5),
  P('car', 'door', .28, 1.24, 2.20, 2.0, 1.6, .4, 1, { pops: 1 }),
  P('car', 'far', .30, 1.40, 2.00, 2.8, 1.3, 1.4, 1),
];
// the door beside the driver and the lids of a car, in metres from the rear axle: l and r are its rear and front edge from below upwards
const LEAF = [], leafOf = i => { if (LEAF[i] !== undefined) return LEAF[i]; const d = DOORS[i]; if (!d) return LEAF[i] = null; const m = s => s ? s.split(' ').map(p => p.split(',').map(v => v / 100)) : null, l = m(d.l), r = m(d.r), belt = d.belt / 100, low = r.filter(p => p[1] < belt); return LEAF[i] = { l, r, belt, up: d.up, nose: d.nose, tail: d.tail, hood: m(d.hood), boot: m(d.boot), sill: Math.min(l[0][1], r[0][1]), top: Math.max(l.at(-1)[1], r.at(-1)[1]), x0: Math.min(...l.map(p => p[0])), x1: Math.max(...r.map(p => p[0])), hx: low.reduce((a, p) => a + p[0], 0) / low.length }; };
const YEAR = [2010, 1970, 2010, 2014, 2017, 2002, 1995, 1994, 1985, 2001, 2005, 1989, 2010, 2015, 1995, 2008, 1943, 1943, 2020, 2003, 2018, 2017, 1968, 1991, 1967, 1999, 1995, 1962, 1980, 1974, 1970, 1987, 1990, 2022, 2003, 1996, 1969, 1983, 1961, 1999, 1995, 2015, 1993, 2011, 1967, 2004, 2010, 1970, 1991, 1984, 1989, 1988, 1988, 1992, 1991, 1985, 1990, 1992, 1987, 1988, 1991, 1987];
const FWD = new Set([9, 19, 21, 30, 35, 40, 41, 57, 58, 61]), AWD = new Set([3, 8, 10, 25, 39, 46, 53]), REAR = new Set([2, 3, 5, 6, 22, 23, 28, 29, 33, 42, 44, 45, 46, 47, 49, 50, 51, 52, 54]), PHONE = 1995, LOOSE = new Set([22, 30, 61]);      // LOOSE: cars whose door may stay in his hand

// ---- people -----------------------------------------------------------------------------------------------------------
// 1.75 m tall; the parts are the usual shares of body height. An actor is a hip, a direction and where hands and feet are;
// knees and elbows follow from that, and only bend the way they can.
const TH = .4288, SH = .4305, AN = .068, UA = .3255, FA = .335, TR = .504, STAND = .927, HEEL = -.055, TOE = .185;
// One stride, built from the feet up: while a foot carries it is fixed to the ground and rolls over heel, sole and ball; in between it
// swings. Hip and knee follow, and core/check/scene.html compares them with the published curves. Every 5 % of the stride:
// tilt of the foot (degrees, toe up), and for the swing how far it has come and how high the ankle is
const LONG = 1.34, RUNLONG = 2.55, BALL = .135;
const PITCH = [20, 6, 0, 0, 0, 0, 0, -1, -4, -11, -21, -36, -55, -56, -45, -30, -14, 0, 11, 18, 20], SWX = [0, .07, .22, .44, .67, .86, .97, 1.01, 1], SWY = [.150, .192, .188, .162, .132, .112, .106, .098, .083];
const RPITCH = [6, 1, 0, 0, -8, -25, -45, -60, -80, -95, -100, -95, -85, -70, -50, -32, -16, -4, 4, 7, 6], RX = [-.36, -.42, -.52, -.55, -.50, -.39, -.24, -.08, .08, .21, .31, .37, .385, .36, .30], RY = [.15, .165, .27, .38, .46, .49, .47, .42, .35, .28, .22, .17, .13, .10, .074];
const smooth = (T, i, f) => { const n = T.length - 1, b = T[i], c = T[Math.min(n, i + 1)], a = i ? T[i - 1] : b, d = T[Math.min(n, i + 2)]; return b + .5 * f * (c - a + f * (2 * a - 5 * b + 4 * c - d + f * (3 * (b - c) + d - a))); };
// what an actor's body is made of: 0 hip height, 1 lean, 2 nod, 3-5 left foot (forward, height, toe up), 6-8 right foot, 9-10 left hand (from the shoulder: forward, up), 11-12 right hand
const N = 13, SPOTS = { hang: [.05, -.62], rest: [.03, -.60], hips: [-.03, -.44], head: [.10, .30], both: [.08, .33], wave: [.22, .52], out: [.36, -.22], wheel: [.44, -.14], door: [.42, -.20], knee: [.30, -.42], cross: [.24, -.25], chest: [.17, -.24], thigh: [.12, -.52], face: [.17, .13], point: [.60, -.02], low: [.34, -.52], ear: [.07, .15], back: [-.16, -.50], push: [.36, -.40], hose: [.44, -.18], hold: [.20, -.36], clapA: [.34, -.10], fence: [-.28, -.46], rail: [.32, .22] };
const _f = new Float32Array(3);
function foot(c, L, amp, run) {                                       // ankle from the hip's plumb line, its height, tilt of the foot
  c -= Math.floor(c); const u = c * 20, i = Math.min(19, u | 0), off = run ? .33 : .60, mid = run ? .12 : .26, a = Math.min(1, amp), t = smooth(run ? RPITCH : PITCH, i, u - i) * a * D; _f[2] = t;
  if (c <= off) { rolled(L * (mid - c), t); return; }
  if (run) { const w = (c - .30) * 20, j = Math.min(13, w | 0); _f[0] = smooth(RX, j, w - j); _f[1] = smooth(RY, j, w - j); return; }
  const w = (c - .60) * 20, j = Math.min(7, w | 0); rolled(L * (mid - off), PITCH[12] * a * D); const x0 = _f[0]; rolled(L * mid, PITCH[0] * a * D); const x1 = _f[0]; _f[0] = x0 + (x1 - x0) * smooth(SWX, j, w - j); _f[1] = AN + (smooth(SWY, j, w - j) - AN) * Math.sqrt(a); _f[2] = t;
}
function rolled(x, t) { const q = t > 0 ? HEEL : BALL, C1 = Math.cos(t), S1 = Math.sin(t); _f[0] = x + q - q * C1 - AN * S1; _f[1] = AN * C1 - q * S1; _f[2] = t; }
function stride(p, amp, run, o) {                                     // fills o with the walking body at moment p of the stride
  const L = (run ? RUNLONG : LONG) * amp; o[0] = run ? .855 - .03 * Math.cos((p - .14) * 2 * TAU) : mix(.918, .902 + .016 * Math.cos((p - .30) * 2 * TAU), Math.min(1, amp));
  for (let s = 0; s < 2; s++) {
    const c = p + s * .5, b = 3 + s * 3; foot(c, L, amp, run); o[b] = _f[0]; o[b + 1] = _f[1]; o[b + 2] = _f[2];
    const w = Math.cos((c + .53) * TAU), ua = (run ? 5 + 34 * w : -4 + 17 * w * amp) * D, el = (run ? 88 + 14 * w : 20 + 11 * w * amp) * D, h = 9 + s * 2; o[h] = UA * Math.sin(ua) + FA * Math.sin(ua + el); o[h + 1] = -UA * Math.cos(ua) - FA * Math.cos(ua + el);
  }
  o[1] = (run ? 12 : 2.5) * D; o[2] = 0;
}

const pose = (o, hip, lean, nod, l, r) => { o[0] = hip; o[1] = lean * D; o[2] = nod * D; o[3] = 0; o[4] = AN; o[5] = 0; o[6] = 0; o[7] = AN; o[8] = 0; hand(o, 0, l); hand(o, 1, r); };
const hand = (o, s, n) => { const q = SPOTS[n]; o[9 + s * 2] = q[0]; o[10 + s * 2] = q[1]; };
// what people do while they stand: fills the body for second u of d
const DO = {
  stand: (o, u) => pose(o, STAND, 1 + Math.sin(u * 1.4) * .5, 2, 'hang', 'rest'),
  look: (o, u) => pose(o, STAND, 4 + Math.sin(u * 1.1), 20 + 8 * ease(u - .5), 'hips', 'hips'),
  scratch: (o, u) => { pose(o, STAND, 0, 14 - 6 * ease(u), 'hips', 'head'); o[11] += .025 * Math.sin(u * 19) * ease(u * 3 - .8); o[12] += .02 * Math.cos(u * 19); },
  wave: (o, u) => { pose(o, STAND, -2, -8, 'hang', 'wave'); o[11] += .13 * Math.sin(u * TAU * 1.5); o[12] -= .03 * Math.abs(Math.sin(u * TAU * 1.5)); o[13] = 1; },
  waveBoth: (o, u) => { pose(o, STAND, -3, -10, 'wave', 'wave'); const s = Math.sin(u * TAU * 1.1); o[11] += .14 * s; o[9] += .14 * s; o[13] = 1; },
  shrug: (o, u) => { const s = ease(u * 4) * (1 - ease(u * 4 - 4.4)); pose(o, STAND, -2, 6 - 10 * s, 'hang', 'hang'); for (let h = 9; h < 13; h += 2) { o[h] = mix(o[h], SPOTS.out[0], s); o[h + 1] = mix(o[h + 1], SPOTS.out[1] - .06, s); } o[13] = 1 + s; },
  dust: (o, u) => { const leg = (u % 2.2) > 1.1, w = Math.sin(u * TAU * 2.6) * .06; pose(o, STAND - .03 * leg, leg ? 26 : 6, leg ? 30 : 22, leg ? 'knee' : 'chest', leg ? 'thigh' : 'chest'); o[10] += w; o[12] -= w; },
  facepalm: (o, u) => pose(o, STAND, 5, 18 * ease(u * 2), 'hang', u > .25 ? 'face' : 'hang'),
  crossed: (o, u) => { pose(o, STAND, -3, 8, 'cross', 'cross'); o[2] += Math.sin(u * 3) * 2 * D; },
  kneel: (o, u) => { pose(o, .50, 16, 24, 'knee', 'low'); o[3] = .28; o[6] = -.30; o[7] = .165; o[8] = -62 * D; o[11] += .05 * Math.sin(u * 2.2); },
  bow: (o, u, d) => { const s = ease(u * 2.2) * (1 - ease((u - d + .6) * 2)); pose(o, STAND - .02 * s, 58 * s, 14 * s, 'hang', 'hang'); o[9] = mix(o[9], -.2, s); o[11] = mix(o[11], .28, s); o[12] = mix(o[12], -.28, s); },
  thumb: (o, u) => { pose(o, STAND, -1, -3, 'hips', 'hang'); const s = ease(u * 4); o[11] = mix(.05, .50, s); o[12] = mix(-.62, .04, s); },
  phone: (o, u) => pose(o, STAND, 1 + Math.sin(u * .9) * 1.2, 6, u % 3.4 > 2 ? 'out' : 'hips', 'ear'),
  grab: (o, u, d) => { const s = Math.sin(clamp(u / d) * Math.PI); pose(o, STAND, 4 * s, 4, 'hang', 'hang'); o[11] = mix(.03, .42, s); o[12] = mix(-.6, .10, s); },
  sip: (o, u) => { const s = ease((u % 6 - 2) * 2) * (1 - ease((u % 6 - 3.6) * 2)); pose(o, STAND, 2 - 4 * s, 4 - 16 * s, 'hips', 'hang'); o[11] = mix(.24, .13, s); o[12] = mix(-.30, .06, s); },
  hot: (o, u) => { pose(o, STAND, -7, -4, 'face', 'face'); o[9] += .14; o[10] += .10 * Math.sin(u * TAU * 3.2); },         // fans the smoke away
  heads: o => pose(o, STAND, -2, -4, 'both', 'both'),                                                                    // both hands on the helmet: oh no
  kick: (o, u) => { pose(o, STAND, 0, 14, 'hang', 'hang'); const b = ease(u * 3.4) * (1 - ease(u * 6 - 2.4)), f = ease(u * 6 - 2.4) * (1 - ease(u * 3 - 2)); o[1] = (6 * b - 9 * f) * D; o[6] = -.34 * b + .50 * f; o[7] = AN + .20 * b + .20 * f; o[8] = (-42 * b + 14 * f) * D; o[9] = .05 + .22 * f; o[11] = .03 - .2 * f; },
  hop: (o, u) => { const h = Math.abs(Math.sin(u * TAU * 1.05)) * .07; pose(o, STAND - .03 + h, 10, 18, 'knee', 'knee'); o[4] = AN + h; o[6] = .24; o[7] = .50 + h; o[8] = -20 * D; },   // that was his toe
  gap: (o, u) => { const s = .5 + .5 * Math.cos(u * 2.4) * (u < 2 ? 1 : 0); pose(o, STAND, -2, 0, 'clapA', 'clapA'); o[9] = .30; o[11] = .32; o[13] = -mix(.05, .18, s); },              // that close
  clap: (o, u) => { pose(o, STAND, -2, -6, 'clapA', 'clapA'); const s = Math.abs(Math.sin(u * TAU * 1.9)) * .10; o[10] += s; o[12] -= s; },
  can: (o, u) => { pose(o, STAND, 3, 16, 'hang', 'hold'); o[12] += .04 * Math.sin(u * TAU * 2.4); },                      // shakes it: nothing in there
  pickup: (o, u, d) => { const s = Math.sin(clamp(u / d) * Math.PI); pose(o, STAND - .36 * s, 52 * s, 20 * s, 'hang', 'hang'); o[9] = mix(.05, .30, s); o[11] = mix(.03, .36, s); },
  pat: (o, u) => { pose(o, STAND, 3, 14, 'hang', 'out'); o[11] = .36; o[12] = -.12 + .06 * Math.abs(Math.sin(u * TAU * 1.3)) * (u < 1.8 ? 1 : 0); },
  spray: (o, u) => { pose(o, STAND - .10, 9, 8, 'hold', 'hose'); o[3] = .24; o[6] = -.26; o[8] = -18 * D; o[7] = AN + .05; o[11] += .05 * Math.sin(u * 2.7); o[12] += .06 * Math.sin(u * 3.9); },
  sweep: (o, u) => { pose(o, STAND - .05, 20, 24, 'push', 'hold'); const s = Math.sin(u * TAU * .7); o[9] += .12 * s; o[11] += .10 * s; o[3] = .18; o[6] = -.16; },
  beckon: (o, u) => { pose(o, STAND, 0, 0, 'wave', 'wave'); const s = Math.sin(u * TAU * .9); o[10] -= .16 + .16 * s; o[12] -= .16 + .16 * s; o[9] += .1; o[11] += .1; },
  helmOff: (o, u, d) => { const s = ease(u / d * 2), e = ease(u / d * 2 - 1); pose(o, STAND, 4 * (1 - e), 12 * s * (1 - e), 'both', 'both'); for (let h = 9; h < 13; h += 2) { o[h] = mix(o[h], .24, e); o[h + 1] = mix(o[h + 1] + .08 * s, -.30, e); } },
  sit: (o, u) => { pose(o, .16, -14, 8 + 9 * Math.sin(u * 3.4) * (u > .5 && u < 1.8 ? 1 : 0), 'fence', 'fence'); o[3] = .62; o[4] = AN; o[5] = 34 * D; o[6] = .44; o[7] = AN; o[8] = 6 * D; },
};
const EDGE = '#14191D', LOOKS = { driver: { fill: SUIT, far: SUIT, line: EDGE, hat: '#E9EDEF', visor: true, shoe: '#343D43', skin: '#C99E80', hair: '#3A2C22' }, marshal: { fill: '#D9731E', far: '#9C5214', line: EDGE, hat: '#E9EDEF', visor: false, shoe: '#2A3136', skin: '#C99E80', hair: '#3A2C22' } };
const SUITS = [['#B4382B', '#7C261D'], ['#2F62A8', '#20447A'], ['#E3E7E9', '#A2ABB0'], ['#E0A32B', '#9E711B'], ['#3C7D58', '#28563C']], rgb = h => [1, 3, 5].map(n => parseInt(h.slice(n, n + 2), 16)), apart = (a, b) => { const p = rgb(a), q = rgb(b); return Math.hypot(p[0] - q[0], p[1] - q[1], p[2] - q[2]); };          // racing suits; never the colour of the car it stands beside
class Actor {
  constructor(what, x, layer) { this.look = this.base = LOOKS[what]; this.what = what; this.s = new Float32Array(N + 1); this.o = new Float32Array(N + 1); this.n = new Float32Array(N + 1); this.x = x; this.y = 0; this.face = 0; this.layer = layer; this.has = ''; this.helmet = true; this.q = []; this.k = -1; this.t = this.age = 0; this.done = false; this.alphaIn = this.inside = 0; this.hx = this.hy = 0; DO.stand(this.s, 0); }
  script(q) { this.q = q; this.k = -1; this.next(); }
  next() { this.o.set(this.s); this.x0 = this.x; this.face0 = this.face; this.k++; this.t = 0; const p = this.p = this.q[this.k]; if (p && p.go === 'walk') this.plan(p); }
  plan(p) {                                                           // a whole number of steps that ends exactly there
    const d = (p.x ?? this.x + p.by) - this.x, f = Math.abs(d); p.dir = d < 0 ? -1 : 1; p.p = .26; p.gone = 0; p.len = f; if (p.run) { p.amp = 1; return; }
    const n = Math.max(1, Math.ceil(f / (LONG / 2) - .12)); p.L = Math.max(.02, f / n * 2); p.amp = p.L / LONG; p.v = 1.3 * Math.sqrt(clamp(p.amp, .3, 1.05)) * (p.hurry || 1); p.steps = n;
  }
  step(dt) {
    let p = this.p; if (!p) { this.done = true; return; } this.t += dt; const u = this.t, n = this.n, s = this.s; n[13] = 0;
    if (p.go === 'call') { p.f(this); this.next(); return this.step(0); }
    if (p.go === 'turn') { this.face = mix(this.face0, p.to * D, ease(u / p.d)); s.set(this.o); s[13] = 0; const l = Math.sin(clamp(u / p.d) * TAU) * .05; s[4] = this.o[4] + Math.max(0, l); s[7] = this.o[7] + Math.max(0, -l); if (u >= p.d) this.next(); return; }
    if (p.go === 'do') { DO[p.n](n, u, p.d); this.hold(n, p.n); this.blend(u / .3); if (u >= p.d) this.next(); return; }
    if (p.go === 'walk') {
      const want = p.dir > 0 ? 0 : 180, turn = p.spun || (p.spun = Math.abs(this.face0 - want * D) > 1 ? .4 : .2); this.face = u < turn ? mix(this.face0, want * D, ease(u / turn)) : want * D; if (u < turn * .5) { this.blend(0); return; }
      const dp = p.run ? p.v * dt / RUNLONG * clamp(.25 + (u - turn * .5) * 1.6) : p.v * dt / p.L, go = p.run ? RUNLONG * dp : p.L * dp; p.p += dp; p.gone += go; this.x += go * p.dir; stride(p.p, p.amp, p.run, n); this.hold(n, 'walk'); this.blend((u - turn * .5) / .28);
      if (p.run ? p.gone >= p.len - .35 && (p.p * 2) % 1 < .24 : p.p >= .13 + p.steps * .5) { const c = p.p - Math.floor(p.p); this.p = { go: 'close', d: .42, x: this.x + p.dir * n[c < .5 ? 3 : 6] }; this.o.set(s); this.x0 = this.x; this.t = 0; } return;
    }
    if (p.go === 'close') { DO.stand(n, 0); this.hold(n, 'stand'); this.x = mix(this.x0, p.x, ease(u / p.d)); this.blend(u / p.d); s[this.o[3] < this.o[6] ? 4 : 7] += Math.sin(clamp(u / p.d) * Math.PI) * .045; if (u >= p.d) this.next(); return; }
    if (p.go === 'clip') { this.clip(p, u); if (u >= p.end) this.next(); }
  }
  hold(n, what) {                                                     // arms that carry something do not swing
    if (what === 'can' || what === 'phone' || what === 'pickup' || what === 'spray' || what === 'sweep') return; if (this.has === 'can') { n[11] = n[11] * .2 + .02; n[12] = -.655; if (what === 'walk') n[1] = -3 * D; } else if (this.has === 'helmet' || this.has === 'cap') { if (what !== 'wave' && what !== 'shrug') { n[9] = n[9] * .25 + .02; n[10] = -.60; } } else if (this.has === 'ext') { hand(n, 0, 'hold'); hand(n, 1, 'hold'); }
  }
  blend(f) { f = ease(f); const s = this.s, o = this.o, n = this.n; if (f >= 1) s.set(n); else { for (let i = 0; i < N; i++) s[i] = o[i] + (n[i] - o[i]) * f; s[N] = f > .5 ? n[N] : 0; } }
  clip(p, u) {
    const K = p.keys, n = K.length; let i = 0; while (i < n - 2 && K[i + 1].t <= u) i++; const a = K[i], b = K[i + 1], h = b.t - a.t, f = clamp((u - a.t) / h), z = K[i - 1], e = K[i + 2], f2 = f * f, f3 = f2 * f;
    for (let j = 0; j < 15; j++) {                                    // a curve through the keys that never overshoots; what stands still stays still
      const v0 = a.v[j], v1 = b.v[j], d = (v1 - v0) / h; let m0 = 0, m1 = 0; if (z) { const q = (v0 - z.v[j]) / (a.t - z.t); if (q * d > 0) m0 = 2 * q * d / (q + d); } if (e) { const q = (e.v[j] - v1) / (e.t - b.t); if (q * d > 0) m1 = 2 * q * d / (q + d); }
      const v = (2 * f3 - 3 * f2 + 1) * v0 + (f3 - 2 * f2 + f) * h * m0 + (3 * f2 - 2 * f3) * v1 + (f3 - f2) * h * m1; if (j < N) this.n[j] = v; else if (j === 13) this.x = p.x + v; else this.face = v;
    }
    this.n[N] = 0; if (p.first) this.s.set(this.n); else this.blend(u / .25); this.layer = f < .5 ? a.layer : b.layer;
  }
}
// one key of a clip: second, hip x and height, lean, nod, left and right foot from the hip (forward, height, toe up), hands, direction (0 right, 90 towards us, 180 left, 270 away), layer
const key = (t, x, hip, lean, nod, L, R, l, r, face, layer = 1) => { const v = new Float32Array(15), a = Array.isArray(l) ? l : SPOTS[l], b = Array.isArray(r) ? r : SPOTS[r]; v.set([hip, lean * D, nod * D, L[0], L[1], (L[2] || 0) * D, R[0], R[1], (R[2] || 0) * D, a[0], a[1], b[0], b[1], x, face * D]); return { t, v, layer }; };
const J = new Float32Array(4);
function bone(ax, ay, bx, by, l1, l2, side) {                         // the joint between two bones; side: which way it bends
  let dx = bx - ax, dy = by - ay, d = Math.hypot(dx, dy); const top = l1 + l2 - .003; if (d > top) { const f = top / d; dx *= f; dy *= f; d = top; } if (d < .08) { d = .08; dy = -d; dx = 0; }
  const a = (l1 * l1 - l2 * l2 + d * d) / (2 * d), h = Math.sqrt(Math.max(0, l1 * l1 - a * a)) * side; J[0] = ax + (dx * a - dy * h) / d; J[1] = ay + (dy * a + dx * h) / d; J[2] = ax + dx; J[3] = ay + dy;
}
// the figure: x and y of a point that is f metres in front of the hip and r metres to its right
let Fx = 0, Fy = 0, Fk = 1, Fc = 1, Fs = 0; const fx = (f, r) => Fx + (f * Fc - r * Fs) * Fk, fy = y => Fy - y * Fk;
function limb(c, w, x0, y0, x1, y1, x2, y2, tint, fill) { const thin = Fk < 14; c.beginPath(); c.moveTo(x0, y0); c.lineTo(x1, y1); c.lineTo(x2, y2); c.lineWidth = Fk < 11 ? Math.max(1.1, w * Fk + .5) : Math.max(thin ? 2.2 : 3, w * Fk + 1.7); c.strokeStyle = Fk < 11 ? fill : tint; c.stroke(); if (Fk < 11) return;          // so small that the limb is one fine line
  c.lineWidth = Math.max(thin ? .7 : 1, w * Fk); c.strokeStyle = fill; c.stroke(); }
function arm(c, a, i, shx, shy, tint) {
  const cloth = tint === a.look.line ? a.look.fill : a.look.far; tint = a.look.line;
  const s = a.s, r = i ? 1 : -1, h = 9 + i * 2, side = Math.abs(Fs), dx = s[h], dy = s[h + 1]; bone(shx, shy - .02, shx + dx, shy - .02 + dy, UA, FA, -1);
  const wide = s[13] > 1 ? s[13] - 1 : 0, close = s[13] < 0 ? -s[13] : 0, o = r * mix(.16, .20, side), q = r * (wide ? mix(.25, .46, wide) : close ? close / 2 + .02 : dy > .4 ? .34 : dy > .05 ? .13 : dx < 0 ? .15 : dx > .12 && dy > -.33 ? .14 : dx > .3 ? .2 : .25), e = r * (wide ? .28 : dx < 0 && dy > -.5 ? .42 : dy > .05 && dy <= .4 ? .40 : dy > .4 ? .33 : .28);
  limb(c, .078, fx(shx, o), fy(shy - .03), fx(J[0], e), fy(J[1]), fx(J[2], q), fy(J[3]), tint, cloth); if (i === 1) { a.hx = fx(J[2], q); a.hy = fy(J[3]); } else { a.lx = fx(J[2], q); a.ly = fy(J[3]); } if (Fk >= 14) { c.fillStyle = a.look.skin; c.strokeStyle = tint; c.lineWidth = .8; c.beginPath(); c.arc(fx(J[2], q), fy(J[3]), .042 * Fk, 0, TAU); c.fill(); c.stroke(); }
}
function leg(c, a, i, tint) {
  const cloth = tint === a.look.line ? a.look.fill : a.look.far; tint = a.look.line;
  const s = a.s, r = i ? 1 : -1, b = 3 + i * 3, f = s[b + 2], C1 = Math.cos(f), S1 = Math.sin(f), sp = r * .10; bone(0, s[0], s[b], s[b + 1], TH, SH, 1); limb(c, .125, fx(0, r * .08), fy(s[0] - .02), fx(J[0], sp), fy(J[1]), fx(J[2], sp), fy(J[3]), tint, cloth);
  const q = AN * .55, bx = J[2] + BALL * C1 + q * S1, by = J[3] + BALL * S1 - q * C1, bend = f < -.05 && by < .07 ? 0 : f; c.beginPath(); c.moveTo(fx(J[2] + HEEL * C1 + q * S1, sp), fy(J[3] + HEEL * S1 - q * C1)); c.lineTo(fx(bx, sp + r * .02), fy(by)); c.lineTo(fx(bx + (TOE - BALL) * Math.cos(bend), sp + r * .03), fy(by + (TOE - BALL) * Math.sin(bend))); c.lineWidth = Math.max(Fk < 11 ? 1 : 1.8, .075 * Fk) + (Fk < 14 ? 0 : 1.3); c.strokeStyle = Fk < 14 ? a.look.shoe : tint; c.stroke(); if (Fk >= 14) { c.lineWidth = .075 * Fk; c.strokeStyle = a.look.shoe; c.stroke(); }
}
function person(c, X, ground, k, a) {
  const s = a.s, L = a.look; Fx = X; Fy = ground - a.y * k; Fk = k; Fc = Math.cos(a.face); Fs = Math.sin(a.face); const near = Fc >= 0 ? 1 : 0, back = Fs < -.5, thin = k < 14, lean = s[1], shx = Math.sin(lean) * TR, shy = s[0] + Math.cos(lean) * TR, nod = lean * .6 + s[2], hx = shx + Math.sin(lean) * .10 + Math.sin(nod) * .15, hy = shy + .07 + Math.cos(nod) * .15, far = Math.abs(Fc) < .5 ? L.line : '#7B868E';
  c.save(); c.lineCap = c.lineJoin = 'round'; if (a.alpha !== undefined) c.globalAlpha *= a.alpha;
  arm(c, a, 1 - near, shx, shy, far); if (back) arm(c, a, near, shx, shy, L.line); if (a.has && (back || (a.has === 'helmet' || a.has === 'cap') && near === 1)) prop(c, a, k); leg(c, a, 1 - near, far); leg(c, a, near, L.line);
  limb(c, .17 + .12 * Math.abs(Fs), fx(0, 0), fy(s[0] + .02), fx(shx * .5, 0), fy((s[0] + shy) / 2), fx(shx, 0), fy(shy - .08), L.line, L.fill);
  if (a.what === 'marshal' && !thin) { c.strokeStyle = L.hat; c.lineWidth = Math.max(1, .045 * k); c.beginPath(); c.moveTo(fx(shx * .55 - .08, -.12), fy(s[0] + .27)); c.lineTo(fx(shx * .55 + .08, .12), fy(s[0] + .27)); c.stroke(); }
  const HX = fx(hx, 0), HY = fy(hy), R = Math.max(k < 11 ? 1.2 : 2, (a.helmet ? .148 : .112) * k); c.lineWidth = k < 11 ? .7 : thin ? 1 : 1.2; c.strokeStyle = L.line; c.fillStyle = a.helmet && L.visor ? L.hat : L.skin; c.beginPath(); c.arc(HX, HY, R, 0, TAU); c.fill(); c.stroke();
  if (!a.helmet && !thin) { const d = Fc < 0 ? Math.PI : 0, open = back ? 0 : Math.abs(Fc) > .5 ? 1.25 : .9; c.fillStyle = L.hair; c.beginPath(); if (Math.abs(Fc) > .5 && !back) c.arc(HX, HY, R, d ? -Math.PI * .72 : Math.PI * .72, d ? Math.PI * .28 : Math.PI * 1.72); else c.arc(HX, HY, R, back ? 0 : Math.PI + .25 * open, back ? TAU : -.25 * open); c.closePath(); c.fill(); }
  if (a.helmet && !thin && !back) {
    c.fillStyle = L.visor ? '#141A1E' : L.hat; c.strokeStyle = L.line; c.lineWidth = .9; c.save(); c.translate(HX, HY); const d = Fc < 0 ? -1 : 1; c.rotate(nod * d * Math.abs(Fc)); c.beginPath();
    if (!L.visor) { c.arc(0, 0, R * .95, Math.PI, 0); c.fill(); } else { if (Math.abs(Fc) > .5) { c.moveTo(d * R * .28, -R * .36); c.lineTo(d * R * .92, -R * .30); c.lineTo(d * R * .96, R * .20); c.lineTo(d * R * .34, R * .24); } else c.rect(-R * .62 + Fc * R * .3, -R * .36, R * 1.24, R * .56); c.closePath(); c.fill(); c.stroke(); } c.restore();
  }
  if (!back) { arm(c, a, near, shx, shy, L.line); if (Math.abs(Fc) < .5) arm(c, a, 1 - near, shx, shy, L.line); if (a.has && !((a.has === 'helmet' || a.has === 'cap') && near === 1)) prop(c, a, k); } c.restore();
}
// A piece of a burst tyre: a slab of tread, bent as the tyre was round, blocks on the outside, both ends torn, wires of the belt sticking out. Small ones are only crumbs of rubber
function shred(x, a, b, turn, seed, k, T, indoor) {
  const h = n => { const q = Math.sin(seed * 12.9 + n * 78.2) * 43758.5; return q - Math.floor(q); }, body = T('#1C2125'), edge = indoor ? '#0B0E10' : T('#0B0E10'), light = T('#59646B'); x.lineJoin = 'round'; x.fillStyle = body; x.strokeStyle = edge; x.lineWidth = .6;
  if (a < .15 * k) { const c = Math.max(1.6, a * .5), d = Math.max(1.1, b * .55); x.beginPath(); x.moveTo(-c, d * .6); x.lineTo(-c * .7, -d * (.5 + .5 * h(1))); x.lineTo(c * .2, -d); x.lineTo(c, -d * .2 * h(2)); x.lineTo(c * (.5 + .4 * h(3)), d * .6); x.closePath(); x.fill(); x.stroke(); return; }
  const d = Math.max(1.5, b * .5), bow = Math.min(a * .2, a * a / (2.6 * k)), y = u => -bow * (1 - 4 * u * u), N = Math.max(4, Math.min(12, Math.round(a / Math.max(3.2, .05 * k)))); { const l = bow * (1 - Math.cos(turn)) * .5; x.translate(l * Math.sin(turn), -l * Math.cos(turn)); }      // on its back it rocks on the bow: lifted by that much, straight up
  x.strokeStyle = T('#8F9AA1'); x.lineWidth = .6; x.beginPath(); for (const e of [-1, 1]) for (let n = 0; n < 3; n++) { const u = e * .48, l = (.04 + .05 * h(n + e * 5)) * k; x.moveTo(u * a, y(u) + (n - 1) * d * .5); x.lineTo(u * a + e * l, y(u) + (n - 1) * d * (.7 + h(n + 9))); } x.stroke();
  x.beginPath(); for (let n = 0; n <= N; n++) { const u = n / N - .5; x.lineTo(u * a * (n === 0 || n === N ? .9 + .1 * h(4) : 1), y(u) - d); } x.lineTo(a * .5, y(.5) - d * .1); x.lineTo(a * .455, y(.455) + d * .3); x.lineTo(a * .485, y(.485) + d * .8); for (let n = N; n >= 0; n--) { const u = (n / N - .5) * .94; x.lineTo(u * a, y(u) + d * .85); } x.lineTo(-a * .5, y(.5) + d * .2); x.lineTo(-a * .46, y(.46) - d * .4); x.closePath(); x.fill(); x.strokeStyle = edge; x.lineWidth = .7; x.stroke();
  x.strokeStyle = light; x.lineWidth = Math.max(.7, d * .34); x.lineCap = 'butt'; x.beginPath(); for (let n = 0; n < N; n++) { const u = (n + .16) / N - .5, w = (n + .8) / N - .5; x.moveTo(u * a, y(u) - d * .8); x.lineTo(w * a, y(w) - d * .8); } x.stroke();      // light on the blocks of the tread, dark grooves between them
}
function cog(c, x, y, r, a) { for (let n = 0; n < 10; n++) for (const [u, q] of [[0, .76], [.12, 1], [.36, 1], [.48, .76]]) { const e = a + (n + u * 1.6) * TAU / 10; c.lineTo(x + Math.cos(e) * r * q, y + Math.sin(e) * r * q); } c.closePath(); c.moveTo(x + r * .3, y); c.arc(x, y, r * .3, 0, TAU, true); }      // a gear wheel
function prop(c, a, k) {                                              // what is in the hand: can, phone, broom and extinguisher right, helmet and wheel trim left
  const left = a.has === 'helmet' || a.has === 'cap', x = left ? a.lx : a.hx, y = left ? a.ly : a.hy, d = Fc < 0 ? -1 : 1; c.lineWidth = k < 14 ? 1 : 1.2; c.strokeStyle = a.look.line; c.fillStyle = { can: '#C63A2C', ext: '#C63A2C', helmet: a.look.hat, cap: '#B9C3C8', cup: '#F2F4F4', gear: '#AEB8BD', broom: '#B89A6A' }[a.has] || '#20282D'; c.beginPath();
  if (a.has === 'cup') { c.rect(x - .045 * k, y - .10 * k, .09 * k, .11 * k); }
  if (a.has === 'gear') cog(c, x, y - .04 * k, .12 * k, .3);
  if (a.has === 'can') { const w = .28 * k, h = .33 * k, t = y + .05 * k; c.rect(x - w * .5, t, w, h); c.moveTo(x - w * .28, t); c.lineTo(x - w * .2, y); c.lineTo(x + w * .2, y); c.lineTo(x + w * .28, t); c.moveTo(x - w * .32, t + h * .22); c.lineTo(x + w * .32, t + h * .8); c.moveTo(x + w * .32, t + h * .22); c.lineTo(x - w * .32, t + h * .8); }
  if (a.has === 'helmet') { c.arc(x, y + .11 * k, .145 * k, 0, TAU); c.moveTo(x + d * .02 * k, y + .06 * k); c.lineTo(x + d * .14 * k, y + .07 * k); c.moveTo(x + d * .02 * k, y + .15 * k); c.lineTo(x + d * .14 * k, y + .14 * k); }
  if (a.has === 'cap') { c.arc(x, y + .15 * k, .19 * k, 0, TAU); c.moveTo(x + .06 * k, y + .15 * k); c.arc(x, y + .15 * k, .06 * k, 0, TAU); for (let n = 0; n < 5; n++) { const e = n * TAU / 5 + .3; c.moveTo(x + Math.cos(e) * .06 * k, y + (.15 + Math.sin(e) * .06) * k); c.lineTo(x + Math.cos(e) * .17 * k, y + (.15 + Math.sin(e) * .17) * k); } }
  if (a.has === 'ext') { const X = x - d * .22 * k; c.roundRect(X - .08 * k, y - .02 * k, .16 * k, .44 * k, .05 * k); c.moveTo(X, y - .02 * k); c.lineTo(X, y - .08 * k); c.quadraticCurveTo(X + d * .1 * k, y - .16 * k, x + d * .06 * k, y - .02 * k); c.lineTo(x + d * .22 * k, y - .01 * k); }
  if (a.has === 'broom') { c.moveTo(x - d * .30 * k, y - .42 * k); c.lineTo(x + d * .34 * k, y + .50 * k); c.moveTo(x + d * .14 * k, y + .55 * k); c.lineTo(x + d * .54 * k, y + .55 * k); }
  if (a.has === 'phone') c.rect(x - .025 * k, y - .08 * k, .05 * k, .14 * k);
  if (a.has !== 'broom') c.fill(); c.stroke();
}
// words for a script
const walk = (x, o) => ({ go: 'walk', x, ...o }), stroll = by => ({ go: 'walk', by }), run = (x, v = 3.6) => ({ go: 'walk', x, run: true, v }), turn = (to, d = .45) => ({ go: 'turn', to, d }), act = (n, d) => ({ go: 'do', n, d }), call = f => ({ go: 'call', f }), clip = (x, keys, first) => ({ go: 'clip', x, keys, end: keys[keys.length - 1].t, first }), has = w => call(s => { s.has = w; });
export const people = { stride, foot, bone, LONG, RUNLONG, STAND, TH, SH, J, B: { HEEL, BALL, TOE, AN }, Actor, person, DO, walk, run, turn, act, clip, key };      // for the test page

// ---- smoke, sparks and bits ----------------------------------------------------------------------------------------------
// colour, filled, size at birth and grown, buoyancy m/s2, drag 1/s, how visible
export const SM = [
  ['#C2CAD0', 0, .10, 1.05, .35, 1.1, .60],                           // 0 tyre
  ['#C6D1D8', 0, .07, .90, 1.10, 1.6, .55],                           // 1 steam
  ['#6B6258', 1, .10, 1.15, 1.00, 1.2, .80],                          // 2 soot
  ['#8AA3B5', 0, .08, .95, .55, 1.3, .55],                            // 3 burnt oil
  ['#7A93A3', 0, .05, .55, .15, 1.8, .42],                            // 4 two-stroke haze
  ['#94846A', 0, .08, .80, -.05, 1.6, .50],                           // 5 dust
  ['#DCD8C8', 0, .08, .85, -.20, 2.2, .65],                           // 6 powder
  ['#A9B4BB', 0, .03, .22, .60, 2.4, .50],                            // 7 breath of a cold engine
  ['#BCD6EC', 0, .08, .95, .50, 1.3, .70],                           // 8 oil burnt in the petrol: pale blue, and to be seen in poor light too
];
let BILLOWS = {}, held = 0; const billow = (ty, n, col = SM[ty][0]) => {      // col: the smoke in the light of the moment. By night it is as dark as everything else                              // one of four clouds of a kind: lobes round a middle, each soft at its edge, lighter above
  const kind = ty * 4 + n, key = kind + col; if (key in BILLOWS) return BILLOWS[key]; if (++held > 90) { BILLOWS = {}; held = 1; } if (typeof document === 'undefined') return BILLOWS[key] = null;
  const c = document.createElement('canvas'), g = c.getContext('2d'), h = parseInt(col.slice(1), 16), rgb = [h >> 16, h >> 8 & 255, h & 255]; c.width = c.height = 96; let q = kind * 7.13 + 1; const r = () => { q = Math.sin(q * 91.7 + 3.1) * 4375.5; return q -= Math.floor(q); };
  for (let i = 0; i < 9; i++) { const a = i * 2.4 + r(), d = i ? 12 + 13 * r() : 0, X = 48 + Math.cos(a) * d, Y = 48 + Math.sin(a) * d, R = i ? 13 + 9 * r() : 27, up = 1 + .14 * (r() - .5), G = g.createRadialGradient(X, Y, 0, X, Y, R), t = rgb.map(v => Math.min(255, v * up) | 0).join(); for (const [p, o] of [[0, .42], [.45, .30], [.8, .08], [1, 0]]) G.addColorStop(p, `rgba(${t},${o})`); g.fillStyle = G; g.fillRect(0, 0, 96, 96); }
  return BILLOWS[key] = c; };
const SPARK = ['#FFF3CE', '#FFD07A', '#FF9A3A', '#D8531E'];
const NS = 340, NK = 140, NB = 72, NM = 260, MARK = ['#4A555D', '#6E5A3A', '#39444B'], MARKR = ['#14171A', '#1D1810', '#8E979C'];                       // rubber, oil, scrape
const flatDrop = (i, at) => { const w = ART[i].axles[at ? ART[i].axles.length - 1 : 0]; return Math.max(0, w.r - w.rim - .045); };      // how far a car sinks when it stands on the rags of a tyre
const BIT = { glass: 0, panel: 1, bolt: 2, tyre: 3, rod: 4, piston: 5, strip: 6, cap: 7, bumper: 8, shaft: 9, wing: 10, cone: 11, blade: 12, chain: 13, gear: 14, wheel: 15 };
const BITCOL = ['#BFD4DC', 0, '#8D989F', '#1B2024', '#AEB8BD', '#C3CCD1', '#15191C', '#C3CCD1', 0, '#7A858C', 0, 0, '#2B333A', '#9AA5AB', '#AEB8BD', '#171B1E'];
const BOUNCE = [.25, .22, .45, .62, .35, .35, .15, .45, .25, .2, .2, .3, .2, .1, .3, .6], GRIP = [.6, .6, .5, .25, .6, .5, .8, .05, .55, .5, .6, .4, .6, .8, .06, .05];
const RAILS = [.28, .4, .62, 1, .96, .6], TRUCK = [.1, .62, .1, .98, 3.4, .98, 3.4, 2.25, 4.7, 2.25, 5.25, 1.45, 6.15, 1.28, 6.25, .5, .3, .5], CANOPY = [-.55, 0, .55], LINES = [-1, -.5, 0, .5, 1], CG = { truck: 1.3, bus: .75, kart: .35, formula: .3, proto: .35, dragster: .6, car: .52 };

export class Scene {
  constructor() {
    this.level = 2; this.S = new Float32Array(NS * 9); this.K = new Float32Array(NK * 6); this.B = new Float32Array(NB * 11); this.M = new Float32Array(NM * 4); this.nm = 0; this.last = {}; this.people = []; this.acc = new Float32Array(12); this.cam = { zoom: 1, focus: 0, at: .36, tall: 0, off: 0 }; this.opt = {}; this.panel = new Float32Array(6); this.use = [0, 0];
    this.heat = new Heat(); this.ps = { pitch: 0, heave: 0, lift: 0, wheelie: 0, roll: 0, free: 0, sag: 0, shake: 0, hop: 0, prop: 0, driver: true }; this.geo = null; this.nose = 0; this.v = 0; this.time = 0; this.wind = -.5; this.now = {}; this.lastPos = null; this.lastPhase = 0; this.reset();
  }
  options(o) { if (o.level !== undefined) { this.level = o.level; if (!this.level) this.skip(); } }
  setCar(i, car) {
    this.who = i; i = bodyOf(i); this.i = i; this.info = car || {}; const c = this.c = CARS[i] || CARS[0], a = ART[i] || ART[0], ax = a.axles, last = ax[ax.length - 1]; this.kind = c.kind;
    this.geo = { tail: a.tail, nose: a.nose, high: a.height, rear: 0, front: last.x, r: ax[0].r, rf: last.r, ex: a.exhaust, chute: a.chute, sit: a.sit || 0, rest: a.noseRest || a.nose }; this.tailUp = 0; this.px = this.py = 0; this.wb = c.kind === 'plane' ? -a.tail * .85 : last.x; this.seat = [a.seat.x, a.seat.y];
    this.door = a.door ? [a.door.x0, a.door.x1, c.sill, c.top] : null; this.leaf = leafOf(i); if (this.leaf && this.door && (c.out === 'door' || c.out === 'far')) { this.door[2] = this.leaf.sill; this.door[3] = this.leaf.top; } const end = car && car.track ? car.track.finish + car.track.shutdown : 0, same = i === this.last_ && end === this.end; this.end = end; this.last_ = i; this.drive = FWD.has(i) ? 1 : AWD.has(i) ? 2 : 0; this.year = YEAR[i] || 2010; this.skip(); if (!same) this.wipe(); this.lastPos = null;          // rubber stays as long as it is the same car on the same strip
  }
  wipe() { this.nm = 0; this.M.fill(0); }                              // a clean lane
  reset() {
    this.S.fill(0); this.K.fill(0); this.B.fill(0); this.sp = this.kp = this.bp = 0; this.people.length = 0; this.acc.fill(0); this.crash = this.chute = this.blown = this.box = this.burst = this.fist = this.tow = this.man = this.hose = null;
    this.turboT = -1; this.oil = this.dousing = this.burn = this.outT = this.spray = this.fire = this.flame = this.pop = this.purge = this.bov = this.doorA = this.doorTo = this.hood = this.hoodTo = this.dx = this.steam = this.stopT = this.clutchDust = this.wasGas = this.over = 0; this.gear = this.lost = -1; this.fallen = 0; this.loose = false; this.dry = this.told = this.best = this.won = this.open = false; this.capOn = true; this.stopped = 99; this.markR = this.markF = this.oilM = this.scr = this.brm = -1;
    const p = this.ps; p.pitch = p.vp = p.heave = p.vh = p.lift = p.wheelie = p.vw = p.sag = p.shake = p.hop = 0; p.driver = true;
  }
  skip() { this.reset(); const c = this.cam; c.zoom = 1; c.at = .36; c.off = 0; c.focus = this.nose; }          // the player goes on: everything but the rubber on the lane is gone at once
  get busy() { return this.people.length > 0 || !!this.tow || !!this.crash && this.crash.t < 3; }
  get x0() { return this.nose + this.dx + (this.tow ? this.tow.away : 0) - (this.geo.sit ? mix(this.geo.rest, this.geo.nose, this.tailUp) : this.geo.nose); }                      // where the rear axle is
  // where a point of the car is now: an aircraft that sits on its tail wheel leans back about its main wheel. Answers in px and py
  place(x, y) { const g = this.geo, a = g.sit * (1 - this.tailUp); if (!a) { this.px = x; this.py = y; return; } const C1 = Math.cos(a), S1 = Math.sin(a); this.px = x * C1 - (y - g.r) * S1; this.py = g.r + (y - g.r) * C1 + x * S1; }
  pick(name, list) {                                                  // chance, but never what came last or the time before
    const old = this.last[name] || (this.last[name] = []); let w = 0; for (const q of list) if (!old.includes(q[1])) w += q[0]; if (!w) { old.length = 0; return this.pick(name, list); }
    let r = rnd() * w; for (const q of list) if (q[0] > 0 && !old.includes(q[1]) && (r -= q[0]) <= 0) { old.push(q[1]); if (old.length > Math.min(2, list.length - 1)) old.shift(); return q[1]; } return list[0][1];
  }

  // ---- things thrown into the world --------------------------------------------------------------------------------------
  puff(type, x, y, vx, vy, life, size = 1) { const s = this.S, i = this.sp * 9; this.sp = (this.sp + 1) % NS; s[i] = x; s[i + 1] = y; s[i + 2] = vx; s[i + 3] = vy; s[i + 4] = life; s[i + 5] = 0; s[i + 6] = type; s[i + 7] = size; s[i + 8] = rnd() * TAU; }
  flow(n, rate, dt) { const a = this.acc; a[n] += rate * dt; const k = a[n] | 0; a[n] -= k; return Math.min(k, 6); }
  spark(x, y, vx, vy, life) { const s = this.K, i = this.kp * 6; this.kp = (this.kp + 1) % NK; s[i] = x; s[i + 1] = y; s[i + 2] = vx; s[i + 3] = vy; s[i + 4] = life; s[i + 5] = life; }
  bit(type, x, y, vx, vy, a, b, spin = 0) { const s = this.B, i = this.bp * 11; this.bp = (this.bp + 1) % NB; s[i] = x; s[i + 1] = y; s[i + 2] = vx; s[i + 3] = vy; s[i + 4] = rnd() * TAU; s[i + 5] = spin || bi() * 14; s[i + 6] = a; s[i + 7] = b; s[i + 8] = type; s[i + 9] = 1; s[i + 10] = 0; return i; }
  mark(n, x, dark, kind) {                                            // a line on the lane, stretched while it goes on
    const M = this.M; if (n >= 0 && M[n * 4 + 3] === kind + 1 && Math.abs(M[n * 4 + 2] - dark) < .12 && x >= M[n * 4 + 1] - .3 && x - M[n * 4 + 1] < 6) { M[n * 4 + 1] = Math.max(M[n * 4 + 1], x); return n; }
    const from = n >= 0 && M[n * 4 + 3] === kind + 1 && x - M[n * 4 + 1] < 6 ? M[n * 4 + 1] : x - .12; n = this.nm; this.nm = (this.nm + 1) % NM; M[n * 4] = from; M[n * 4 + 1] = x; M[n * 4 + 2] = dark; M[n * 4 + 3] = kind + 1; return n;
  }

  // ---- what the simulation reports -------------------------------------------------------------------------------------------
  // The numbers are those of core/sim.cpp. Two more come from the page: 101 a new best time, 102 the race against the other lane is won.
  event(e, a = 0, b = 0) {
    if (!this.level || !this.geo) return; const g = this.geo, x = this.x0, v = this.v, t = this.now, e0 = this.c.eng;
    if (e === 15) this.hit(a); if (e === 5) this.engineGoes(b || 1); if (e === 6) this.boxGoes(b || 1); if (e === 25) this.turboT = 0; if (e === 23) this.dry = true; if (e === 16) this.stopped = b; if (e === 101) this.best = true; if (e === 102) this.won = true;
    if (e > 100 && this.told && !this.people.length && !this.crash && this.ps.driver && !(this.fist && this.fist.kind === 'fist')) this.fist = { t: 0, kind: e === 101 ? 'fist' : 'wave' };          // the page works the result out a moment after the car has stopped
    if (e === 13) this.chute = { t: 0, a: 0, va: .3, torn: false, full: 0, h: g.chute.y, d: .5, r: 1 }; if (e === 14) this.chute = { t: 0, torn: true, x: x + g.chute.x - 3, y: 1.4, vx: v * .85, vy: 3.5, a: 0 };
    if (e === 19) this.pop = 1; if (e === 7 && this.info.tune && this.info.tune.nos > 0) this.purge = 1;
    if (e === 20) { this.pop = 1.6; for (let n = 0; n < 9; n++) this.puff(2, x + e0, g.high * .6, v + bi() * 1.5, 1 + rnd() * 2, 1.1, .6); this.ps.vp -= .5; }
    if (e === 21 && (t.coolT ?? 90) < 55) for (let n = 0; n < 5; n++) this.exhale(this.info.diesel ? 2 : 7, 1.4, .9);
    if (e === 22) this.ps.vp += (this.drive === 1 ? -1 : 1) * .35;                                                            // stalls: a last jerk
    if (e === 2 || e === 3) this.ps.vp += .25 * bi();
    if (e === 24 && this.indoor) { this.burst = { t: 0, at: this.drive === 1 ? 1 : 0 }; const wx = x + (this.burst.at ? g.front : g.rear), s = Math.max(4, Math.abs(this.rollers || 0)); for (let n = 0; n < 12; n++) this.bit(BIT.strip, wx - .1 + bi() * .15, .06 + rnd() * .35, -s * between(.03, .24) + (n > 8 ? s * .25 : 0), between(1, 5.5), n < 2 ? between(.48, .66) : n < 5 ? between(.2, .32) : between(.06, .13), n < 5 ? .05 : .04); for (let n = 0; n < 12; n++) this.puff(0, wx, .2, -between(0, 3), rnd() * 2, 1.4); this.ps.vp += .5; this.ps.vh -= .4; } else if (e === 24) { this.burst = { t: 0, at: this.drive === 1 ? 1 : 0 }; const wx = x + (this.burst.at ? g.front : g.rear); for (let n = 0; n < 10; n++) this.bit(BIT.strip, wx + bi() * .2, .1 + rnd() * .5, v * between(.4, .95), between(1, 5), n < 2 ? between(.45, .7) : n < 5 ? between(.18, .32) : between(.06, .13), n < 5 ? .05 : .04); for (let n = 0; n < 12; n++) this.puff(0, wx, .2, v * .6 + bi() * 2, rnd() * 2, 1.4); }
  }
  exhale(type, life, size, push = 1) { if (this.drawn) { const f = 1 - clamp(((this.ran || 0) - .5) / 1.8); if (f <= 0 || rnd() > f) return; life *= .3 + .25 * f; size *= .5 + .25 * f; push = 1.6; }      /* indoors a hose at the pipe swallows it: to be seen only in the first moment after the start */ const g = this.geo, x = this.x0, up = this.kind === 'truck', n = g.ex.length; for (let i = n > 2 ? rnd() * n | 0 : 0, k = 0; k < Math.min(n, 2); k++, i = (i + 1) % n) { const q = g.ex[i]; this.place(q.x, q.y); this.puff(type, x + this.px, this.py, this.v - (up ? .3 : between(.6, 1.6)) * push, up ? between(1.2, 2.4) * push : between(0, .35), life * between(.8, 1.2), size); } }
  engineGoes(mode) {                                                  // 1 rod, 2 crankshaft, 3 valves, 5 seized
    const g = this.geo, x = this.x0 + this.c.eng, v = this.v, up = this.kind === 'plane' ? 1.7 : .4, big = clamp(Math.pow((this.info.litres || 3) / 3, .33), .5, 2); this.blown = { mode, t: 0 }; this.oil = mode === 1 ? 1 : mode === 2 ? .8 : 0;
    if (mode === 1) { this.bit(BIT.rod, x, up, v * .9, 2.5, .2 * big, .05); this.bit(BIT.piston, x + .1, up, v * .8, 1.4, .10 * big, .08 * big); for (let n = 0; n < 6; n++) this.bit(BIT.bolt, x + bi() * .3, up - .1 + rnd() * .3, v * between(.6, 1), between(-1, 3.5), between(.02, .07) * big, .03); this.flame = .8; }
    if (mode === 2) for (let n = 0; n < 4; n++) this.bit(BIT.bolt, x + bi() * .3, up - .1, v * between(.7, 1), between(-1, 2), between(.03, .07) * big, .04);
    for (let n = mode === 3 ? 5 : mode === 5 ? 6 : 16; n--;) this.puff(mode === 3 ? 1 : 3, x + bi() * .4, g.high * .5, v + bi() * 2, between(.5, 3), between(1.4, 2.6), 1.2); this.ps.vp += mode === 5 || mode === 2 ? -.9 : .4;
  }
  boxGoes(mode) {                                                     // 1 teeth, 2 drive shaft (chain on a bike), 3 clutch
    const x = this.x0, v = this.v, chain = this.kind === 'bike' || this.kind === 'kart'; this.box = { mode, t: 0, chain, y: .05 };
    if (mode === 1) { for (let n = 0; n < 7; n++) this.bit(BIT.bolt, x + this.wb * .5 + bi() * .2, .25, v * between(.7, 1), between(-1, 1.5), between(.02, .05), .03); this.gear = this.bit(BIT.gear, x + this.wb * .5, .2, v * .8 + (this.indoor || v < 3 ? -between(.9, 1.5) : 0), 1.6, this.kind === 'truck' ? .12 : .078, .08, 1); this.oil = Math.max(this.oil, .6); }
    if (mode === 2 && chain) this.bit(BIT.chain, x + this.wb * .4, .3, v * .8, 1.2, .55, .04); if (mode === 3) this.clutchDust = 1; this.ps.vp += mode === 2 ? -.6 : -.3;
  }

  // ---- the crash ---------------------------------------------------------------------------------------------------------------
  // The nose folds by an amount that grows with speed (8 km/h leaves nothing, 56 km/h folds 0.6 m); the barrier gives way for the rest.
  hit(kmh) {
    if (this.end && Math.abs(this.end - this.nose) < 6) this.nose = this.end; const v = kmh / 3.6, bike = this.kind === 'bike', most = { car: 1.05, proto: .95, bus: .42, truck: .55, formula: .8, dragster: .45, bike: .2, kart: .15, plane: .2 }[this.kind], hard = clamp(kmh / 130, .08, 1.6);
    const fold = clamp((kmh - 8) / 48 * .6, 0, most), mean = G * clamp(16 + (kmh - 56) * .075, 8, 32), all = Math.max(fold + .06, v * v / (2 * mean)), give = all - fold, T = Math.PI * all / (2 * v), e = clamp(.33 - fold * .9, .12, .33), back = Math.min(1.6, (v * e) ** 2 / (2 * .55 * G));
    this.crash = { t: 0, v, kmh, hard, fold, give, all, T, back, e, lie: 0, f: 0, g: 0, seed: [bi(), bi(), bi(), bi(), bi(), bi()], bits: false, land: false, cap: -1, soft: bike || this.kind === 'kart', stay: give * (give > .9 ? .8 : .35), tier: kmh < 25 ? 0 : kmh < 70 ? 1 : 2 };
    if (bike && this.crash.tier) this.riderFlies();
  }
  settles(kmh, h) { return h > .35 && Math.sin(kmh * 1.1 + 1) > -.35 && !['bike', 'kart', 'plane'].includes(this.kind) ? 1.65 + .65 * Math.sin(kmh * 1.7) + .2 * Math.min(1, h) : -1; }      // the wreck gives once more and drops: the same line as settleAt in core/crash.hpp
  crashStep(dt, t) {
    const c = this.crash, g = this.geo, old = c.t, h = c.hard, ps = this.ps, k = this.kind, bike = k === 'bike'; c.t += dt; const u = c.t;
    if (u < c.T) { const s = Math.sin(u / c.T * Math.PI / 2); this.dx = c.all * s; c.f = c.fold * s; c.g = c.give * s; }                                    // stopping
    else { const w = u - c.T, vb = c.v * c.e, q = Math.min(w, Math.sqrt(2 * c.back / (.55 * G))), tb = Math.sqrt(2 * c.back / (.55 * G)); void vb; c.f = c.fold * .93; c.g = mix(c.give, c.stay, 1 - Math.exp(-w * 5)); this.dx = c.all - .55 * G * (tb * q - q * q / 2); }     // and springing back
    if (!c.bits && u > c.T * .3) { c.bits = true; this.fly(c); }
    // the tail goes up and comes down when the sound of it does: a throw that ends 0.55 + 0.2 x hardness seconds after the hit
    const land = .55 + .2 * h, up = c.T * .4, fl = Math.max(.12, land - up), top = k === 'truck' || k === 'bus' ? .4 : k === 'plane' ? 3.2 : 1;
    if (!bike) { if (u > up && u < land) { const q = u - up; ps.lift = Math.atan2(clamp(h * 1.6 - .25) * top * (G / 2) * q * (fl - q), this.wb); } else if (u >= land && !c.land) { c.land = true; ps.lift = 0; ps.vh = -.9 * Math.min(1, h); ps.vp += .5 * h; for (let n = 0; n < 6 * h + 1; n++) this.puff(5, this.x0 + bi() * .4, .05, this.wind + bi() * 1.4, .3 + rnd() * .5, 1.6); } }
    if (c.sinks === undefined) c.sinks = this.settles(c.kmh, h); if (c.sinks > 0 && old < c.sinks && u >= c.sinks) { ps.vh = -.42 * Math.min(1, h); ps.vp -= .3 * Math.min(1, h); for (let n = 0; n < 4 * h + 1; n++) this.puff(5, this.x0 + g.front + bi() * .5, .05, this.wind + bi(), .2 + rnd() * .3, 1.3); }
    if (bike) { ps.lift = u < .85 ? Math.sin(clamp(u / .85) * Math.PI) * clamp(h * 1.3, .08, .75) * .75 : 0; if (c.tier) { c.lie = ease((u - .75) / .45); if (old < 1.2 && u >= 1.2) for (let n = 0; n < 5; n++) this.puff(5, this.x0 + rnd() * 1.5, .05, bi(), .3, 1.2); } }     // a bike stands on its nose, then lies down on its side
    if (this.capOn && h > .35 && u > .12 + c.T && k === 'car') { this.capOn = false; c.cap = this.bit(BIT.cap, this.x0 + g.front - .2, .34, -between(1.9, 3) - h, between(.8, 2), .19, .19, 1); }
    if (h > .25 && u > .7 && !AIR.has(this.i)) { const s = .9 * Math.min(1, h) * Math.exp(-(u - .7) * .22); if (s > .06) for (let n = this.flow(0, 26 * s, dt); n--;) this.puff(1, this.x0 + (REAR.has(this.i) ? g.nose - c.f - .4 : this.c.eng + .4 - c.f * .6) + bi() * .3, g.high * .55, bi() * .5, 1.4 + rnd() * 1.6, between(1.2, 2.4), .5 + s); }
    if (!this.told && t.phase >= 4 && u > (t.fire > 0 || this.burns(t) ? 1.15 : c.tier === 0 ? 1 : c.tier === 1 ? 1.5 : 2.1)) { this.told = true; this.leaves('crash', t); }
  }
  burns(t) { return !!this.crash && this.crash.hard > .55 && (t.fuelL ?? 5) > .05; }
  fly(c) {                                                            // bits: how many and how fast follows from the speed
    const g = this.geo, X = this.nose + this.dx - c.f * .3, h = c.hard, k = this.kind, v = c.v, many = Math.min(1, h), boxy = k === 'bus' || k === 'truck';
    if (c.kmh > 35 && (k === 'car' || boxy || k === 'dragster' || k === 'proto')) for (let n = 0; n < 16 * many + 4; n++) this.bit(BIT.glass, X - 1.2 + bi() * .4, g.high * between(.65, .95), between(-.06, .34) * v, between(.5, 4.5), between(.025, .06), .02);
    if (c.kmh > 12) for (let n = 0; n < 9 * many + 1; n++) this.bit(BIT.panel, X - .1 - rnd() * .5, between(.2, .8), between(-.13, .22) * v, between(1, 3 + 4 * many), between(.06, .26), between(.03, .10));
    for (let n = 0; n < 5 * many; n++) this.bit(BIT.bolt, X - .2, between(.2, .6), between(-.4, .1) * v, between(.5, 5), between(.02, .05), .03);
    if (h > .3 && (k === 'car' || boxy)) this.bit(BIT.bumper, X - .1, .45, -.07 * v - .5, 2.2 + 2 * many, k === 'truck' ? 1.2 : .9, .10, -4);
    if (k === 'formula' && c.kmh > 20) { this.bit(BIT.cone, X - .1, .3, -.10 * v, 3 + 2 * many, .75, .16, 5); this.bit(BIT.wing, X - .1, .2, -.16 * v, 4 + 2 * many, .5, .05, 9); }
    if (k === 'plane') for (let n = 0; n < 3; n++) this.bit(BIT.blade, X - .1, 1.9 + bi() * .6, bi() * 7, between(3, 9), .7, .09, bi() * 16);
    if (c.tier === 2 && k === 'car' && rnd() < .55) { this.lost = 1; this.bit(BIT.wheel, this.x0 + g.front, g.rf + .1, -between(3, 6.5), between(1.5, 3.2), g.rf, g.rf, 1); }      // a front wheel goes its own way
    if (h > .75 && !c.soft) for (let n = 0; n < 3; n++) this.bit(BIT.tyre, X + .6 + n * .5, 1.1, between(.05, .22) * v, between(2.5, 6), .31, .1, bi() * 6);
    for (let n = 0; n < 12 * many + 3; n++) this.puff(5, X - rnd(), .1 + rnd() * .5, bi() * 3 - 1, rnd() * 2.2, between(1.2, 2.6), 1.1); for (let n = 0; n < 16 * many; n++) this.spark(X - .1, between(.15, .7), -between(.05, .35) * v, between(0, 5), between(.2, .6));
  }
  riderFlies() {                                                      // he lets go, the air cushion catches him, he slides down it and sits
    const c = this.crash, X = this.end || this.nose, S = this.seat[1], l = this.c.lean, x = X - this.geo.nose + this.seat[0], a = this.driver(x, 1), deep = clamp(c.v * c.v / (2 * 11 * G), .25, 1.9), T = Math.max(.12, 2 * (1.2 + deep) / Math.max(3, c.v)), land = X + deep - .25, sit = X - .35, W = this.c.reach;
    this.ps.driver = false; this.told = true;
    a.script([clip(0, [key(0, x, S, l, 0, [.20, S - .55, -10], [.14, S - .53, -10], W, W, 0), key(T * .5, mix(x, land, .5), S + .20, 62, -30, [-.55, S - .15, -60], [-.45, S - .28, -60], 'point', 'out', 0), key(T, land, .98, 40, -10, [-.30, .62, -40], [-.18, .50, -40], 'clapA', 'cross', 0), key(T + .4, mix(land, sit, .35), .86, 18, 18, [.05, .28, -20], [.20, .22, 0], 'out', 'out', 40), key(T + 1.0, sit + .1, .40, -8, 20, [.40, .10, 20], [.30, AN, 0], 'fence', 'fence', 150), key(T + 1.3, sit, .16, -14, 8, [.62, AN, 34], [.44, AN, 6], 'fence', 'fence', 180)], true),
      ...(this.burns(this.now) ? [act('sit', .35), clip(sit, this.getUp(1.55), false), ...this.after('crash', this.now, true)] : [act('sit', c.tier > 1 ? 2.1 : 1.3), clip(sit, this.getUp(1), false), act('dust', between(1.6, 2.6)), ...this.after('crash')])]);
  }
  lean(x, y) { this.place(x, y); return [this.px, this.py]; }
  getUp(w) { return [key(0, 0, .16, -14, 8, [.62, AN, 34], [.44, AN, 6], 'fence', 'fence', 180), key(.45 / w, 0, .22, 24, 14, [.40, AN, 0], [.30, AN, 0], 'knee', 'fence', 180), key(1.0 / w, -.22, .44, 40, 10, [.18, AN, 0], [-.20, .10, -50], 'knee', 'knee', 180), key(1.6 / w, -.36, .72, 26, 8, [.04, AN, 0], [-.05, .09, -25], 'knee', 'thigh', 180), key(2.1 / w, -.40, STAND, 2, 6, [0, AN, 0], [0, AN, 0], 'hang', 'hang', 180)]; }

  // ---- the driver gets out ---------------------------------------------------------------------------------------------------------
  driver(x, layer) { const a = this.man = new Actor('driver', x, layer), coat = (this.coat || '')[0] === '#' ? this.coat : '#808080', n = this.i * 7 % SUITS.length, s = [0, 1, 2, 3, 4].map(q => SUITS[(n + q) % 5]).find(q => apart(q[0], coat) > 125) || SUITS[2]; a.base = a.look = { ...LOOKS.driver, fill: s[0], far: s[1] }; if (this.indoor) a.helmet = false; this.people.push(a); return a; }
  marshal(x) { const a = new Actor('marshal', x, 1); this.people.push(a); return a; }
  leaves(why, t) {
    if (!this.level) return; const g = this.geo, X = this.x0, c = this.crash, hot = this.burns(t) || t.fire > .02, w = hot ? 1.35 : c && c.tier === 2 ? .9 : 1.05, T = s => s / w, d = this.door, wing = this.c.out === 'wing', [sx, sy] = wing ? this.lean(this.seat[0], this.seat[1]) : this.seat, how = this.c.out === 'far' && LOOSE.has(this.i) && this.level > 1 && !c && rnd() < .6 ? 'door' : this.c.out, q = [], F = [0, AN, 0], loose = LOOSE.has(this.i) && this.level > 1 && !c && !hot && how !== 'far' && !!this.leaf, jam = how === 'hatch' || !!c && c.tier === 2 && (how === 'far' || how === 'door') && rnd() < .45, far = how === 'far' && !jam;
    const a = this.driver(X + sx, how === 'cockpit' || how === 'wing' || far ? 0 : 1); this.ps.driver = false; const floor = Math.max(.10, sy - .34);
    if (how === 'kart') q.push(clip(X, [key(0, sx, sy, -12, 5, [.62, sy - .06, 20], [.56, sy - .06, 20], 'wheel', 'wheel', 0), key(T(.5), sx + .05, sy + .05, 30, 10, [.25, .30, 0], [.20, .30, 0], 'push', 'push', 0), key(T(1.1), sx + .12, .92, 26, 10, [.05, .30, 0], [.05, .30, 0], 'thigh', 'thigh', 20), key(T(1.7), sx + .1, STAND + .22, 0, 5, [0, .29, 0], [0, .29, 0], 'hang', 'hang', 60), key(T(2.05), sx + .04, STAND + .05, 6, 14, [.05, .14, -10], [0, .28, 0], 'out', 'out', 90), key(T(2.4), sx, STAND, 0, 5, F, F, 'hang', 'hang', 90)], true));
    else if (how === 'cockpit') {                                     // stands up in it, sits on the edge, legs over, down
      const fl = Math.max(.08, sy - .22), e = this.c.top, st = sx + .3;
      q.push(clip(X, [key(0, sx, sy, -32, 20, [.74, fl + .14, 20], [.68, fl + .14, 20], 'wheel', 'wheel', 0, 0), key(T(.8), sx + .08, sy + .10, -6, 0, [.42, fl + AN, 0], [.36, fl + AN, 0], 'push', 'push', 0, 0), key(T(1.5), sx + .25, fl + .62, 24, 6, [.05, fl + AN, 0], [.08, fl + AN, 0], 'thigh', 'thigh', 0, 0), key(T(2.0), sx + .29, fl + STAND, 4, 6, [0, fl + AN, 0], [0, fl + AN, 0], 'hang', 'hang', 20, 0),
        key(T(2.6), sx + .26, e + .12, 18, 12, [.30, e - .26, 0], [.22, e - .20, 0], 'push', 'push', 88), key(T(3.1), st, .70, 26, 12, [.16, AN, 0], [.10, .12, -10], 'back', 'back', 90), key(T(3.7), st, STAND, 0, 4, F, F, 'hang', 'hang', 90)], true)); }
    else if (how === 'cab' || how === 'wing') {                       // high up: backwards down the steps, a hand on the rail. The pilot first stands up and steps out onto the wing
      const [wx, wy] = wing ? this.lean(d[0] - .35, d[2]) : [(d[0] + d[1]) / 2, d[2]], f = wy, n = Math.max(1, Math.round((f - .1) / .40)), x = wx, k0 = how === 'wing'
        ? [key(0, sx, sy + .1, -8, 5, [.40, f + .1, 0], [.36, f + .1, 0], 'wheel', 'wheel', 0, 0), key(T(.7), sx, sy + .12, -4, -6, [.40, f + .1, 0], [.36, f + .1, 0], 'rail', 'rail', 0, 0), key(T(1.5), sx - .05, f + STAND + .12, 6, 6, [.02, f + .19, 0], [0, f + .19, 0], 'thigh', 'thigh', 0, 0), key(T(2.1), sx - .1, f + STAND + .25, 6, 10, [.02, f + .32, 0], [.02, f + .32, 0], 'hang', 'hang', 60, 0), key(T(2.7), sx - .12, f + STAND - .08, 14, 14, [.05, f + AN, 0], [.05, f + AN, 0], 'out', 'out', 90, 1), key(T(3.4), x, f + STAND - .03, 6, 14, [0, f + AN, 0], [0, f + AN, 0], 'out', 'out', 180, 1), key(T(3.9), x, f + STAND - .06, 14, 14, [0, f + AN, 0], [0, f + AN, 0], 'out', 'out', 268, 1)]
        : [key(0, sx, sy, -4, 5, [.42, f + .1, 0], [.38, f + .1, 0], 'wheel', 'wheel', 0), key(T(.8), sx + .05, sy, 0, 5, [.40, f + .1, 0], [.36, f + .1, 0], 'door', 'door', 45), key(T(1.5), x, f + .78, 14, 10, [.10, f + AN, 0], [.06, f + AN, 0], 'rail', 'out', 180), key(T(2.0), x, f + STAND - .06, 6, 14, [0, f + AN, 0], [0, f + AN, 0], 'rail', 'rail', 268)]; let tt = how === 'wing' ? 3.9 : 2;
      for (let i = 1; i <= n; i++) { const y = f * (1 - i / n), yy = f * (1 - (i - 1) / n), dn = [0, y + AN, -8], st = [.12, yy + AN, -8], o = i % 2; tt += .42; k0.push(key(T(tt), x, y + STAND - .10, 9, 18, o ? dn : st, o ? st : dn, o ? 'rail' : 'head', o ? 'head' : 'rail', 270)); tt += .32; k0.push(key(T(tt), x, y + STAND - .03, 5, 14, [0, y + AN, 0], [0, y + AN, 0], 'rail', 'rail', 270)); }
      k0.push(key(T(tt + .5), x, STAND, 0, 4, F, F, 'hang', 'hang', 270)); q.push(clip(X, k0, true), turn(180, .5)); if (how === 'cab') this.doorTo = 1; else this.open = true; a.alphaIn = .25; }
    else if (how === 'bike') {                                        // stand on it, leg over the tail, stand beside it
      const S = sy, x = sx, l = this.c.lean, W = this.c.reach; q.push(clip(X, [key(0, x, S, l, -l * .4, [.20, S - .55, -10], [.14, S - .53, -10], W, W, 0), key(.6, x + .06, S, l * .4, 5, [.10, AN, -10], [.08, AN, -10], 'wheel', 'wheel', 0), key(1.2, x + .10, Math.max(STAND, S + .05), 24, 8, [.02, AN, 0], [-.10, AN + .1, -30], 'wheel', 'push', 0), key(1.75, x + .08, STAND + .01, 34, 8, [.02, AN, 0], [-.66, .62, -70], 'wheel', 'push', 0), key(2.25, x + .04, STAND - .02, 16, 8, [.04, AN, 0], [-.28, .16, -30], 'wheel', 'hang', 0), key(2.7, x + .02, STAND, 0, 4, [.02, AN, 0], F, 'hang', 'hang', 0)], true)); }
    else if (jam) { const y = d[3] - (how === 'hatch' ? .18 : .30), m = (d[0] + d[1]) / 2 - .1; q.push(act('stand', .7), clip(X, [key(0, m, y, -30, 10, [.10, y + .02, 60], [.06, y + .04, 60], 'push', 'push', 90), key(T(.6), m, y + .05, -10, 10, [.40, y - .22, 20], [.36, y - .18, 20], 'push', 'push', 90), key(T(1.3), m, y + .03, 14, 14, [.24, Math.max(.2, y - .52), 0], [.18, Math.max(.2, y - .48), 0], 'push', 'push', 90), key(T(1.75), m, .72, 24, 10, [.08, AN, 0], [.02, AN, 0], 'out', 'out', 90), key(T(2.4), m, STAND, 0, 4, F, F, 'hang', 'hang', 90)], true)); a.wait = .7; a.alphaIn = .35; }
    else {                                                            // a door, ours or the far one; the far one means walking round the car
      const f = far ? -90 : 90, L = far ? 0 : 1, x = d[0] + .42, fe = [.62, floor, 20], fr = [.56, floor, 20]; q.push(clip(X, [key(0, sx, sy, -16, 6, fe, fr, 'wheel', 'wheel', 0, L), key(T(.6), sx, sy, -10, 4, fe, fr, 'wheel', 'door', f * .17, L), key(T(1.3), sx + .04, sy, 4, 6, [.42, .16, 0], [.44, AN + .02, 0], 'door', 'door', f * .9, L), key(T(1.9), mix(sx, x, .4), sy + .06, 38, -8, [.30, AN, 0], [.32, AN, 0], 'knee', 'push', f, L), key(T(2.45), x, .74, 28, -4, [.10, AN, 0], [.10, AN, 0], 'knee', 'out', f, L), key(T(3.0), x, STAND, 0, 4, F, F, 'hang', 'hang', f, L)], true)); a.inside = T(1.25);
      if (!far) this.doorTo = 1; else { const end = c || rnd() < .75 ? g.tail - .55 : g.nose + .55; q.push(call(s => { s.face = 270 * D; }), hot ? run(X + end, 3.2) : walk(X + end), call(s => { s.layer = 1; })); }
    }
    if (loose) { this.loose = true; q.push(act('stand', .5), act('look', 1.3), act(rnd() < .5 ? 'facepalm' : 'scratch', 1.5)); }
    a.script([...q, ...this.after(why, t, hot)]); if (hot) this.brigade(X); else if (c && c.tier === 2 && this.level > 1) this.brigade(X, true);
  }
  // what the driver does next, chosen to fit what happened
  after(why, t = this.now, hot = false) {
    const g = this.geo, c = this.crash, X = c ? this.nose + c.all - c.back - g.nose : this.x0, nose = X + g.nose - (c ? c.fold : 0), sober = this.level < 2, home = X + g.tail - 60, eng = X + this.c.eng, front = this.c.eng > this.wb * .45 && this.kind !== 'plane', modern = this.year >= PHONE, off = this.indoor ? [walk(this.cups ?? X + g.tail - 1.2), act('grab', .9), has('cup'), turn(20, .5), act('sip', 1e4)] : [walk(home)], see = d => turn(d, .4), plane = this.kind === 'plane';
    const helm = [act('helmOff', 1.3), call(s => { s.helmet = false; s.has = 'helmet'; })], bye = [see(90), rnd() < .3 ? act('waveBoth', 2.2) : act('wave', 2.4), see(180)], call_ = n => [has('phone'), act('phone', n), has('')], kick = [walk(X - g.r - .42), see(0)];
    if (this.kind === 'bike' && c && c.tier && !hot) { const head = [walk(X + 1.1)], n = sober ? 'look' : this.pick('biker', [[4, 'look'], [2, 'shrug'], [2, 'pat'], [2, 'helmet'], [1, 'bow'], [modern ? 1.5 : 0, 'phone']]);
      return { look: [...head, act('look', 2), act('scratch', 1.6), ...bye], shrug: [...head, act('look', 1.4), see(90), act('shrug', 1.3), see(180)], pat: [...head, act('kneel', 1.8), act('stand', .5), ...bye], helmet: [...head, ...helm, act('stand', 1), see(90), act('wave', 2), see(180)], bow: [see(90), act('waveBoth', 1.8), act('bow', 1.9), see(180)], phone: [...head, act('look', 1.4), ...call_(5)] }[n].concat(off); }
    if (hot) { const n = sober ? 'watch' : this.pick('hot', [[3, 'watch'], [2, 'heads'], [2, 'beckon'], [1, 'clap']]); return [run(this.indoor ? X + g.tail - 1.5 : X + g.tail - between(5.5, 7.5), 4), turn(0, .5), ...{ watch: [act('look', 3), act('scratch', 2), act('crossed', 6)], heads: [act('heads', 4), act('shrug', 1.4), act('crossed', 4)], beckon: [act('beckon', 3.4), act('look', 5)], clap: [act('look', 8), act('clap', 2.4), act('stand', 1)] }[n], ...bye, ...off]; }
    if (c) {
      const n = sober ? 'inspect' : this.pick('crash' + c.tier, c.tier ? [[4, 'inspect'], [2, 'shrug'], [2, 'kneel'], [2, 'kick'], [2, 'helmet'], [1, 'pat'], [1.4, 'heads'], [modern ? 2 : 0, 'phone'], [.6, 'bow'], [c.hard > .35 && this.kind === 'car' ? 2.5 : 0, 'cap']] : [[3, 'touch'], [3, 'inspect'], [1, 'pat'], [2, 'shrug'], [1, 'bow']]), to = walk(nose - (plane ? 1.9 : .75));
      return { inspect: [to, act('look', 2), act('scratch', 1.8), ...bye], touch: [to, act('kneel', 1.8), act('stand', .4), see(90), act('thumb', 1.4), see(180)], shrug: [to, act('look', 1.5), see(90), act('shrug', 1.4), see(180)], kneel: [to, act('kneel', 2.2), act('facepalm', 2), ...bye], kick: [...kick, act('look', 1.2), act('kick', 1.05), rnd() < .5 ? act('hop', 1.6) : act('crossed', 1.6), see(180)],
        helmet: [to, ...helm, act('stand', 1.4), see(90), act('wave', 1.8), see(180)], pat: [to, act('pat', 2.4), act('stand', .4), ...bye], heads: [to, act('heads', 2.6), act('shrug', 1.4), see(180)], phone: [to, act('look', 1.4), see(180), stroll(-1.6), ...call_(6)], bow: [see(90), act('waveBoth', 2), act('bow', 2), see(180)], cap: [to, act('look', 1.6), call(s => this.fetchCap(s))] }[n].concat(off); }
    if (why === 'dry') { const n = sober ? 'can' : this.pick('dry', [[3, 'can'], [2, 'shake'], [2, 'kick'], [modern ? 1 : 0, 'phone']]), take = [walk(X + g.tail - .35), see(0), act('pickup', 1.3), has('can')];
      return { can: [...take, act('stand', .5)], shake: [...take, act('can', 1.8), see(90), act('shrug', 1.3), see(180)], kick: [...kick, act('kick', 1.05), act('scratch', 1.5), ...take], phone: [...take, has('phone'), act('phone', 4), has('can')] }[n].concat(off); }
    if (why === 'engine') { const lid = front && (this.kind === 'car' || this.kind === 'truck'), at = walk(front ? eng - .75 : eng - .2), open = [at, see(0), act('pickup', .9), call(() => { if (lid) this.hoodTo = 1; this.steam = Math.max(this.steam, 1); })], n = sober ? 'look' : this.pick('engine', [[3, 'look'], [2, 'hot'], [2, 'shrug'], [2, 'heads'], [1, 'pat'], [lid && this.year < 2000 ? 2 : 0, 'bump'], [modern ? 1.5 : 0, 'phone']]);
      return { bump: [...open, act('look', 1.6), call(() => { this.hoodTo = 0; this.hood = Math.min(this.hood, .45); }), act('look', .25), call(() => { this.ps.vh -= .35; this.ps.vp -= .3; }), act('heads', 1.5), act('hop', 1.3), ...bye], look: [...open, act('look', 2.2), act('scratch', 1.8), ...bye], hot: [...open, act('hot', 2.4), act('look', 1.4), see(180)], shrug: [...open, act('look', 1.4), see(90), act('shrug', 1.4), see(180)], heads: [at, see(0), act('heads', 2.4), ...bye], pat: [at, see(0), act('look', 1.5), act('pat', 2.4), see(180)], phone: [...open, act('hot', 1.4), see(180), stroll(-1.5), ...call_(6)] }[n].concat(off); }
    if (why === 'box') { const m = walk(X + this.wb * .45 - .4), n = sober ? 'kneel' : this.pick('box', [[this.box && this.box.mode === 1 ? 4 : 0, 'gear'], [3, 'kneel'], [2, 'kick'], [2, 'shrug'], [1, 'crossed']]); return { gear: [act('look', .8), call(s => this.fetchGear(s))], kneel: [m, see(0), act('kneel', 2.6), act('stand', .4), act('scratch', 1.5), ...bye], kick: [...kick, act('kick', 1.05), act('hop', 1.3), see(180)], shrug: [m, see(0), act('kneel', 1.6), see(90), act('shrug', 1.4), see(180)], crossed: [walk(X + g.tail - .6), see(0), act('crossed', 3), act('look', 1.5), see(180)] }[n].concat(off); }
    if (why === 'tyre') { const b = this.burst && this.burst.at, wx = [walk(X + (b ? g.front - g.rf : g.rear - g.r) - .42), see(0)], n = sober ? 'look' : this.pick('tyre', [[3, 'look'], [2, 'kick'], [2, 'kneel'], [1, 'shrug']]); return { look: [...wx, act('look', 2), act('scratch', 1.5), ...bye], kick: [...wx, act('kick', 1.05), act('look', 1.6), see(180)], kneel: [...wx, act('kneel', 2.4), act('facepalm', 1.6), see(180)], shrug: [...wx, act('look', 1), see(90), act('shrug', 1.4), act('wave', 1.6), see(180)] }[n].concat(off); }
    if (why === 'close') return [walk(this.end - .55), act('look', 1.4), see(90), act('gap', 2.6), act('wave', 2), see(180), ...off];
    return [...bye, ...off];
  }
  kicked(a) {                                                          // an old car answers a kick
    const g = this.geo, x = this.x0; if (this.kind !== 'car' && this.kind !== 'bus' || this.level < 2) return; const old = this.year < 1994, w = Math.abs(a.x - (x + g.rear)) < Math.abs(a.x - (x + g.front)) ? g.rear : g.front; if (old && rnd() < .5) { this.bit(BIT.shaft, x + g.tail + .55, .22, bi() * .3, 0, 1.0, .07, -1.2); for (let n = 0; n < 5; n++) this.puff(5, x + g.tail + .5 + bi() * .4, .06, bi(), .3, 1.1, .8); } else if (rnd() < .6 || old) this.bit(BIT.cap, x + w, g.r, -between(1.2, 2), .3, .19, .19, 1); }
  fetchGear(s) { const i = this.gear ?? -1, x = i >= 0 && this.B[i + 8] === BIT.gear && this.B[i + 9] > 0 ? this.B[i] : NaN, m = Math.abs(x - s.x) < 9 ? [walk(x + (x > s.x ? -.3 : .3)), act('pickup', 1.3), call(q => { this.B[i + 9] = 0; q.has = 'gear'; }), act('look', 1.8), turn(90, .4), act('shrug', 1.4), turn(180, .4)] : [act('kneel', 2), act('stand', .4)]; s.q.splice(s.k + 1, 0, ...m); }      // the gear that rolled out: he picks it up and shows it
  fetchCap(s) { const i = this.crash ? this.crash.cap : -1, x = i >= 0 ? this.B[i] : NaN, more = Math.abs(x - s.x) < 14 ? [walk(x + (x > s.x ? -.3 : .3)), act('pickup', 1.2), call(q => { this.B[i + 9] = 0; q.has = 'cap'; }), turn(90, .4), act('look', 1.2), turn(180, .4)] : [turn(90, .4), act('shrug', 1.4), turn(180, .4)]; s.q.splice(s.k + 1, 0, ...more); }
  brigade(X, spare) { if (this.indoor) return;      /* in Marta's room it is Marta who comes (stage.js) */
                                                    // a marshal comes running with the extinguisher; with nothing burning he just stands by
    const near = X + this.c.eng - (this.crash ? 1.55 : 1.9), a = this.marshal(near - (spare ? 15 : 13)); a.has = 'ext'; a.script(spare ? [act('stand', 1.6), walk(near - .8, { hurry: 1.35 }), act('stand', 2.5), act('look', 3), turn(180, .4), walk(near - 40)] : [act('stand', .8), run(near, 4.2), act('spray', 9), act('stand', 1.5), act('look', 3), turn(180, .4), walk(near - 40)]); if (!spare) this.hose = a;
  }

  // ---- once a frame ---------------------------------------------------------------------------------------------------------------------
  step(t, dt, nose = t.pos || 0) {
    this.now = t; if (!this.geo) return; dt = Math.min(dt, .05); if (!(dt > 0)) return; const g = this.geo, ps = this.ps, v = (t.kmh || 0) / 3.6; if (g.sit) this.tailUp += (ease((v - 14) / 12) - this.tailUp) * Math.min(1, dt * 3); const w = (t.wheelKmh || 0) / 3.6, ph = t.phase || 0; this.v = v;
    if (this.lastPos !== null && (nose < this.lastPos - 4 || ph < this.lastPhase && ph < 2)) { this.nose = nose; this.skip(); } const hurt = t.engine <= 0 || t.gearbox <= 0 || t.burst > 0 || t.fuelL <= 0; if (this.hurt && !hurt && v < 1 && !this.crash) { this.nose = nose; this.skip(); } this.hurt = hurt; if (this.burst && !(t.burst > 0) && this.burst.t > .4) { this.burst = null; this.K.fill(0); } if (this.box && t.gearbox > 0 && this.box.t > .4) { this.box = null; this.K.fill(0); }      // repaired or filled up: the scene is over
    this.lastPos = nose; this.lastPhase = ph; this.nose = nose; this.time += dt;
    const R = this.rollers || 0;      /* on a dyno: the speed of the rollers under the driven wheels, the car itself stands */ ps.roll += (this.drive === 1 ? v : w + R) * dt / g.r; ps.free += (this.drive ? w + R : v) * dt / g.rf; if (this.kind === 'plane' && !this.crash) ps.prop += (t.rpm || 0) * .45 * TAU / 60 * dt; if (!this.level) { const c = this.cam; c.zoom = 1; c.focus = nose; c.at = .36; c.tall = 0; return; }
    this.wind = -.55 + .45 * Math.sin(this.time * .31) + .2 * Math.sin(this.time * .83); if (this.crash) this.crashStep(dt, t); else this.dx = 0;
    if (this.level > 1) this.heat.step(t, dt, Math.abs(v) + (this.draught || 0)); this.body(t, dt, v, w); this.tyres(t, dt, v, w); this.breath(t, dt, v); this.broken(t, dt, v); this.move(dt); this.canopy(t, dt, v); this.doorA += (this.doorTo - this.doorA) * Math.min(1, dt * 5); if (this.loose && this.doorA > .985) { const was = this.fallen; this.fallen += dt; if (was < .5 && this.fallen >= .5) { for (let n = 0; n < 7; n++) this.puff(5, this.x0 + this.leaf.hx - rnd() * .8, .05, bi() * 1.2, .3, 1.3, .8); } } this.hood += (this.hoodTo - this.hood) * Math.min(1, dt * 4);
    this.spray = 0; for (let i = this.people.length; i--;) { const a = this.people[i], u = a.t; a.age += dt; a.step(dt); const n = a.p && a.p.n; if (n === 'spray') this.spraying(a, dt); if (n === 'kick' && u <= .5 && a.t > .5) { ps.vp += .22; ps.vh -= .15; this.kicked(a); } if (a.done) this.people.splice(i, 1); }
    if ((ph >= 4 || (ph >= 2 || !this.end) && v < .3 && (t.engine <= 0 || t.gearbox <= 0 || t.fuelL <= 0 || t.burst > 0 && !this.end && !((t.pedal ?? t.throttle ?? 0) > .05))) && !this.crash && !this.told && !this.held && (this.stopT += dt) > .7) { this.told = true; this.rest(t); } if (this.fist && (this.fist.t += dt) > 4.2) this.fist = null; if (this.man && !this.crash && !this.end && t.burst > 0 && t.engine > 0 && t.gearbox > 0 && t.fuelL > 0 && (t.pedal ?? t.throttle ?? 0) > .05) { this.people.length = 0; this.man = null; ps.driver = true; this.doorTo = this.doorA = 0; this.told = false; this.stopT = 0; }      /* he drives on on the rim: back in his seat */
    if (this.level > 1 && this.man && !this.indoor && (this.tow || this.stuck(t))) this.towing(dt); this.camera(t, dt);
  }
  stuck(t) { return !!this.crash && this.crash.tier > 0 || t.engine <= 0 || t.gearbox <= 0; }
  rest(t) {                                                           // the car stands: is there anything to get out for?
    const fun = this.level > 1; if (t.engine <= 0 || t.fire > .03) return this.leaves('engine', t); if (t.gearbox <= 0) return this.leaves('box', t); if (t.burst > 0) return this.leaves('tyre', t); if (this.dry || t.fuelL <= 0) return this.leaves('dry', t);
    if (this.best) this.fist = { t: 0, kind: 'fist' }; else if (this.stopped < 2.5 && fun && rnd() < .75) this.leaves('close', t); else if (fun && (this.won || rnd() < .25)) this.fist = { t: 0, kind: 'wave' };
  }
  body(t, dt, v, w) {                                                 // the body on its springs, pushed by what the tyres do
    const p = this.ps, c = this.c, q = this.crash ? 0 : clamp(t.g || 0, -2.5, 2.5), W = TAU * c.hz, n = Math.max(1, Math.ceil(dt / .008)), h = dt / n, want = q * c.deg * D * (this.kind === 'bike' && q > 0 ? .5 : 1), b = c.b || (this.kind === 'dragster' ? this.wb * .36 : 0), hc = c.hc || .62;
    for (let i = 0; i < n; i++) {
      p.vp += ((want - p.pitch) * W * W - 2 * .3 * W * p.vp) * h; p.pitch += p.vp * h; p.vh += (-p.heave * W * W * 1.2 - 2 * .3 * W * p.vh) * h; p.heave = clamp(p.heave + p.vh * h, -.07, .07);
      // front wheel in the air: the turning moments about the rear contact patch, m a h against m g b, and a rider who keeps it low
      if (b && !this.crash) { const a = p.wheelie, r2 = b * b + hc * hc + .2, up = q * (hc * Math.cos(a) + b * Math.sin(a)) - (b * Math.cos(a) - hc * Math.sin(a)); p.vw += (G * up / r2 - (a > .10 ? (a - .10) * 55 : 0) - p.vw * 5) * h; p.wheelie = a + p.vw * h; if (p.wheelie < 0) { if (p.vw < -.3) p.vh -= .1; p.wheelie = 0; p.vw = 0; } } else p.wheelie = p.vw = 0; }
    const run = t.running > 0 && t.engine > 0, crank = !run && t.crank > 0; p.hop = this.kind === 'bike' ? 0 : clamp((w - v) / 9 - .15) * clamp(1 - v / 25) * (t.gear > 0 ? 1 : 0) * Math.sin(this.time * TAU * 11.5) * .022;       // wheel hop: 11 to 13 times a second
    const idle = run ? clamp(1.35 - (t.rpm || 0) / ((this.info.idle || 900) * 2.6)) : crank ? .8 : 0; p.shake = idle * c.shake * .01 * Math.sin(this.time * TAU * Math.min(13, (crank ? 4 : (t.rpm || 0) / 60) * c.order)); p.sag += ((this.burst ? flatDrop(this.i, this.burst.at) : 0) - p.sag) * Math.min(1, dt * 14);
  }
  tyres(t, dt, v, w) {
    const g = this.geo, x = this.x0, spin = Math.max(0, w - v), slick = t.tyreHi < 100, warm = clamp(((t.tyreT ?? 60) - (slick ? 28 : 45)) / (slick ? 32 : 70), .12, 1), ax = this.drive === 1 ? g.front : g.rear, lock = t.lock || 0, moving = v > 1.2 && !this.crash, u = this.use;
    u[0] = lock > .3 && moving ? 2 : spin > 1.2 && this.drive !== 1 ? 1 : 0; u[1] = lock > .3 && moving ? 2 : spin > 1.2 && this.drive > 0 ? 1 : 0;
    if (spin > 1.2 && !this.crash) {                                  // heat made at the contact patch is slip speed times grip
      const p = clamp(spin / 14) * warm; for (let n = this.flow(1, 8 + 44 * p, dt); n--;) { const f = this.drive === 2 && rnd() < .5 ? g.front : ax; this.puff(0, x + f - .15 + bi() * .12, .06, v - spin * between(.05, .16), between(.1, .5), between(1, 1.5 + 2.6 * p), .55 + .75 * p); }
      if (v < 1 && t.tyreT < (slick ? 40 : 60)) for (let n = this.flow(2, 10, dt); n--;) this.puff(7, x + ax - .3, .05, -spin * .2, between(.5, 1.6), .5, 1);          // the water of the burnout box
      this.markR = this.mark(this.markR, x + ax, clamp(.25 + p * .8), 0);
    } else if (!moving || lock < .3) this.markR = -1;
    if (lock > .3 && moving) { const p = clamp(v / 30) * clamp(lock); for (let n = this.flow(3, 14 + 46 * p, dt); n--;) this.puff(0, x + (rnd() < .62 ? g.front : g.rear) - .1, .05, v * between(.25, .6), between(.1, .5), between(.9, 2.3), .5 + .55 * p); this.markF = this.mark(this.markF, x + g.front, clamp(.3 + .6 * p), 0); this.markR = this.mark(this.markR, x + g.rear, clamp(.2 + .5 * p), 0); } else this.markF = -1;
    if (v > 22 && !this.onRoad) for (let n = this.flow(4, clamp((v - 22) / 50) * (this.kind === 'truck' ? 9 : 4), dt); n--;) this.puff(5, x + g.rear - .3, .04, v * .45, rnd() * .5, between(.5, .9), .55);       // dust off the road
  }
  breath(t, dt, v) {                                                  // what comes out of the exhaust
    const g = this.geo, i = this.info, run = t.running > 0 && t.engine > 0, n = (t.rpm || 0) / (i.redline || 6000), ped = t.throttle ?? t.pedal ?? 0, pops = this.c.pops || 0; this.flame = Math.max(0, this.flame - dt * 5); this.pop = Math.max(0, this.pop - dt * 6); this.bov = Math.max(0, this.bov - dt * 3); this.ran = run ? (this.ran || 0) + dt : 0; if (!run) { this.wasGas = 0; return; }
    const cold = clamp((52 - (t.coolT ?? 80)) / 30); if (cold > 0 && v < 12 && !i.diesel) for (let k = this.flow(5, 7 * cold + 4 * n, dt); k--;) this.exhale(7, 1.3, 1 + cold);
    if (i.diesel) { const lack = clamp(1.1 - (t.boost || 0) / Math.max(.3, i.boost || 1)), soot = ped * (.12 + .88 * lack) * (this.kind === 'truck' ? 1 : .35); if (soot > .05) for (let k = this.flow(5, 34 * soot, dt); k--;) this.exhale(2, 1.3 + soot, .55 + .7 * soot, 1 + n); }
    if (i.kind === 'two' && this.i === 61) {                            // oil in the petrol, one to fifty: a blue trail at all times, thicker when cold and under load, and a cloud when the gas comes back after rolling: the oil has gathered
      this.gathered = ped < .08 && n > .3 ? Math.min(1, (this.gathered || 0) + dt * .3) : Math.max(0, (this.gathered || 0) - dt * .7); const rich = ped > .08 ? this.gathered : 0;
      for (let k = this.flow(5, 7 + 12 * cold + 10 * n * (.4 + .6 * ped) + 30 * rich, dt); k--;) this.exhale(8, between(1.3, 2.3) + rich, 1 + .4 * cold + .5 * rich);
    } else if (i.kind === 'two') for (let k = this.flow(5, 5 + 9 * n, dt); k--;) this.exhale(4, between(1.2, 2.2), .9 + (cold > 0 ? .5 : 0));
    // gas shut at high revs: unburnt mixture goes off in the hot pipe
    const lift = this.wasGas > .5 && ped < .12, shift = t.shifting > 0 && !this.wasShift; this.over = ped < .08 && n > .55; if (t.pop > 0) this.pop = Math.max(this.pop, t.pop); else if (pops && (this.over && rnd() < dt * 7 * pops || shift && n > .7 && rnd() < .6)) { this.pop = between(.4, 1); if (this.pop > .7) this.exhale(4, .7, .7); }
    if (lift && i.blown === 'turbo' && t.boost > .35 && !i.diesel) for (let k = 0; k < 4; k++) this.puff(7, this.x0 + (this.c.eng > 1 ? g.nose - .5 : this.c.eng), .5, v - 1 + bi(), .8 + rnd(), .5, 1.6); this.wasGas = Math.max(ped, this.wasGas - dt * 6); this.wasShift = t.shifting > 0;
    if (this.purge > 0) { this.purge -= dt * .9; if (this.purge > .72 || this.purge > .2 && this.purge < .42) for (let k = this.flow(6, 60, dt); k--;) this.puff(1, this.x0 + (this.kind === 'bike' ? this.wb * .6 : g.front - .6), g.high * .72, v - 1.5 + bi() * .6, between(6, 9), .75, .65); }
  }
  broken(t, dt, v) {
    const g = this.geo, x = this.x0, e = x + this.c.eng, c = this.crash;
    if (this.blown) { const b = this.blown; b.t += dt; const s = Math.exp(-b.t * (b.mode === 3 ? .9 : .32)); if (s > .04) for (let n = this.flow(0, (b.mode === 3 ? 12 : 34) * s, dt); n--;) this.puff(rnd() < .7 ? 3 : 1, e + bi() * .4, g.high * between(.3, .7), v * .8 + bi() * .6, between(.6, 1.8), between(1.2, 2.6), .8 + s * .5); if (b.mode === 1 && v > 2 && b.t > .15 && b.t < 2.6 && rnd() < 16 * Math.exp(-b.t * .9) * dt) this.bit(BIT.bolt, e, .25, v * between(.7, 1), between(-.5, 1.5), between(.02, .05), .03); }
    if (this.oil > 0 && v > .5) { this.oilM = this.mark(this.oilM, e, .35 + .5 * this.oil, 1); this.oil = Math.max(0, this.oil - dt * .12); if (this.oil > .3 && rnd() < dt * 20) this.puff(3, e - .5, .1, v * .5, .5, 1.1, .7); }
    if (this.box) { const b = this.box; b.t += dt; if (b.mode === 2 && !b.chain && b.t < 3 && v > 1.5) { const a = this.time * 26; b.y = .06 + .10 * Math.abs(Math.sin(a)); if (Math.sin(a) < .3) for (let n = this.flow(1, 90, dt); n--;) this.spark(x + this.wb * .62, .03, v * between(.5, .9), between(.5, 3.2), between(.2, .5)); this.scr = this.mark(this.scr, x + this.wb * .6, .6, 2); } else b.y = .05; }
    if (this.clutchDust > 0) { this.clutchDust -= dt * .5; for (let n = this.flow(2, 46 * Math.max(0, this.clutchDust), dt); n--;) this.puff(rnd() < .7 ? 5 : 2, x + this.wb * (this.drive === 1 ? .95 : .72) + bi() * .3, .2, v * .7 + bi() * 1.6, between(.1, .9), between(1.2, 2.2), 1.1); }
    if (this.burst) { const b = this.burst; b.t += dt; if (v > 1.5 && !c) { const wx = x + (b.at ? g.front : g.rear); for (let n = this.flow(2, clamp(v / 25) * 70, dt); n--;) this.spark(wx - .05, .03, v * between(.4, .85), between(.4, 4), between(.2, .55)); if (rnd() < dt * clamp(v / 15) * 3) this.bit(BIT.strip, wx, .3, v * between(.4, .9), between(1, 4), between(.06, .26), .045); for (let n = this.flow(3, 14, dt); n--;) this.puff(0, wx, .08, v * .5, .4, 1.1, .8); this.brm = this.mark(this.brm, wx, .7, 2); } }
    if (this.turboT >= 0) { this.turboT += dt; const s = Math.exp(-this.turboT * .3); if (s > .08 && t.running > 0) for (let n = this.flow(6, 42 * s, dt); n--;) this.exhale(3, 1.6 + s, 1.1, 1.3); }
    if (t.coolT > 114 && !AIR.has(this.i) && !c) for (let n = this.flow(6, 10 + (t.coolT - 114) * 2, dt); n--;) this.puff(1, x + (this.c.eng > this.wb * .45 ? g.nose - .35 : this.c.eng), g.high * .55, v + bi() * .4, between(1.5, 3), 1.5, .8);
    if (this.steam > 0) { this.steam -= dt * .3; for (let n = this.flow(0, 30 * Math.max(0, this.steam), dt); n--;) this.puff(rnd() < .5 ? 1 : 3, e + bi() * .3, g.high * .6, bi() * .5, between(1.5, 3), 1.8, 1); }
    // fire: what the simulation says, less what the marshal has put out. The page tells the simulation about the marshal (doused, spray), so its flames sink too: the lower of the two counts, never both
    if (!this.dousing) this.burn = t.fire || 0; const s = this.fire = Math.min(t.fire || 0, this.burn * (1 - this.dousing)); if (s > .02) { for (let n = this.flow(7, 8 + 34 * s, dt); n--;) this.puff(2, e + bi() * (.3 + .7 * s), g.high * (.5 + .4 * s), v * .6 + bi() * .4, between(1.6, 3.2), between(1.6, 3), .7 + s); if (!this.hose && v < .5 && t.phase >= 4) this.brigade(x); }
    else if (this.dousing > .9 && this.hose && (this.outT += dt) < 14) for (let n = this.flow(7, 9 * Math.exp(-this.outT / 4.5), dt); n--;) this.puff(1, e + bi() * .5, g.high * .6, bi() * .2, between(.8, 1.6), 2.2, .9);
  }
  get doused() { return this.dousing; }                               // 0..1, how far the fire is out; spray 0..1: the extinguisher is blowing. For the page, which hands both to the sound
  spraying(a, dt) {      // a short cone from the horn to the engine; there the powder billows up and settles
    const e = this.x0 + this.c.eng, d = Math.cos(a.face) < 0 ? -1 : 1, from = a.x + d * .62; if (a.t <= .4 || a.t >= 7) return; const high = this.kind === 'plane' ? 1.5 : .8 - (this.crash ? this.crash.lie * .5 : 0), to = d > 0 ? Math.max(from + .45, e) : Math.min(from - .45, e); this.jet = [from, 1.12, to, high];
    for (let n = this.flow(4, 34, dt); n--;) { const f = rnd() < .3 ? rnd() : 1; this.puff(6, mix(from, to, f) + bi() * .28 * f, mix(1.12, high, f) + bi() * .15, d * between(.2, 1.5) * (1.3 - f * .5), between(-.4, .7), between(.9, 2.2), mix(.35, between(.7, 1.3), f)); } this.dousing = Math.min(1, this.dousing + dt / 5.5); this.spray = 1; }

  // ---- the parachute: fills in half a second, sways on its lines, falls when the car is slow --------------------------------------------------
  canopy(t, dt, v) {
    const c = this.chute; if (!c) return; c.t += dt; if (c.torn) { c.vx -= c.vx * Math.min(1, dt * 1.6); c.vy += (-G * .22 - c.vy * .9) * dt; c.x += (c.vx + this.wind * .6) * dt; c.y = Math.max(.12, c.y + c.vy * dt); c.a += dt * (c.y > .2 ? 1.4 : 0); return; }
    const want = this.crash ? 0 : ease(c.t / .55) * clamp((v - 4) / 7), W = 2.3, size = Math.min(2.7, 1.0 + Math.sqrt((this.info.mass || 900) / 900) * .9), y0 = this.geo.chute.y + .1; c.full += (want - c.full) * Math.min(1, dt * (want > c.full ? 14 : 2.2)); c.va += (-c.a * W * W - c.va * .35 + bi() * 7 * clamp(v / 30) * c.full) * dt; c.a = clamp(c.a + c.va * dt, -.17, .17);
    c.r = size / 2; const down = c.full < .35 && c.t > .6; c.d = Math.min(3.2 + size * 2.2, .5 + c.t * Math.max(8, v * .7)); c.h = down ? Math.max(.10, c.h - dt * 1.1) : Math.max(c.r * c.full * .9 + .05, mix(c.h, y0 + .25 + Math.sin(c.a) * c.d, Math.min(1, dt * 9)));
  }

  // ---- recovery: backs up to the tail, hooks on, lifts, drives off the way it came -----------------------------------------------------------------
  towing(dt) {
    const g = this.geo, m = this.man; if (!this.tow) { if (m.x > this.x0 + g.tail - 6 || this.fire > .02 || this.kind === 'plane') return; this.tow = { t: 0, x: this.x0 + g.tail - 32, v: 0, s: 0, c: 0, up: 0, hook: 0, w: 0, away: 0 }; }
    const r = this.tow, gap = this.x0 + g.tail - .55 - r.x; r.t += dt; r.c += dt; if (r.s === 0) { r.v += clamp(Math.min(5.5, Math.sqrt(Math.max(0, 1.8 * gap))) - r.v, -3 * dt, 1.4 * dt); if (gap < .03 || r.v < .02 && r.t > 3) { r.s = 1; r.c = r.v = 0; } } else if (r.s === 1) { r.hook = ease(r.c / 1.4); if (r.c > 1.8) { r.s = 2; r.c = 0; } } else if (r.s === 2) { r.up = ease(r.c / 2.2); if (r.c > 2.8) r.s = 3; } else { r.v = Math.max(-6, r.v - .7 * dt); r.away += r.v * dt; }
    r.x += r.v * dt; r.w += r.v * dt / .42;
  }

  // ---- movement of everything loose ------------------------------------------------------------------------------------------------------------------
  move(dt) {
    const S = this.S, K = this.K, B = this.B, wind = this.wind;
    for (let i = 0; i < S.length; i += 9) if (S[i + 4] > 0) { if ((S[i + 5] += dt) >= S[i + 4]) { S[i + 4] = 0; continue; } const m = SM[S[i + 6]], d = Math.exp(-m[5] * dt); S[i + 2] = wind + (S[i + 2] - wind) * d; S[i + 3] = S[i + 3] * d + m[4] * dt; S[i] += S[i + 2] * dt; S[i + 1] = Math.max(.03, S[i + 1] + S[i + 3] * dt); }
    for (let i = 0; i < K.length; i += 6) if (K[i + 4] > 0) { K[i + 4] -= dt; { const q = Math.exp(-1.6 * dt); K[i + 2] *= q; K[i + 3] = K[i + 3] * q - G * dt; } K[i] += K[i + 2] * dt; K[i + 1] += K[i + 3] * dt; if (K[i + 1] < 0) { K[i + 1] = 0; K[i + 3] *= -.35; K[i + 2] *= .7; } }
    for (let i = 0; i < B.length; i += 11) if (B[i + 9] > 0 && B[i + 9] < 3) {
      const ty = B[i + 8], cap = ty === BIT.cap || ty === BIT.gear || ty === BIT.wheel, round = cap || ty === BIT.tyre;
      if (B[i + 9] === 2) { B[i + 10] += dt; const left = 2.3 - B[i + 10]; B[i] += B[i + 2] * dt; B[i + 2] *= Math.exp(-dt * 2.2); if (left < .02) { B[i + 9] = 3; B[i + 1] = .03; } else B[i + 4] += 5.2 * Math.pow(left / 2.3, -.42) * TAU * dt; continue; }     // the wheel trim spins down on its rim: faster and faster, then still
      const air = ty === BIT.strip || ty === BIT.panel || ty === BIT.wing ? .5 : .08, V = Math.hypot(B[i + 2], B[i + 3]), dr = Math.exp(-air * V * dt * .12); B[i + 2] *= dr; B[i + 3] = B[i + 3] * dr - G * dt; B[i] += B[i + 2] * dt; if (this.indoor && B[i] < (this.cups ?? this.geo.tail - 1.2) - .1 && B[i + 2] < 0) B[i + 2] *= -.25; B[i + 1] += B[i + 3] * dt; B[i + 4] += B[i + 5] * dt;
      const low = round ? B[i + 6] : Math.max(.015, Math.abs(Math.sin(B[i + 4])) * B[i + 6] * .5 + B[i + 7] * .5); if (B[i + 1] >= low) continue; B[i + 1] = low; const vy = B[i + 3];
      if (vy < -.35) { B[i + 3] = -vy * BOUNCE[ty]; B[i + 2] *= 1 - GRIP[ty] * .4; B[i + 5] = round ? -B[i + 2] / B[i + 6] : B[i + 5] * .6 + bi() * 2; continue; }
      B[i + 3] = 0; const f = GRIP[ty] * G * (cap ? .35 : ty === BIT.tyre ? .4 : 1) * dt; B[i + 2] = Math.abs(B[i + 2]) <= f ? 0 : B[i + 2] - Math.sign(B[i + 2]) * f; if (round) B[i + 5] = -B[i + 2] / B[i + 6]; else { const flat = Math.round(B[i + 4] / Math.PI) * Math.PI; B[i + 4] += (flat - B[i + 4]) * Math.min(1, dt * 14); B[i + 5] *= Math.exp(-dt * 12); }
      if (cap) { if ((!this.crash || this.crash.t > .9) && Math.abs(B[i + 2]) < .45) { B[i + 9] = 2; B[i + 10] = 0; B[i + 4] = 0; } } else if (B[i + 2] === 0 && Math.abs(B[i + 5]) < .2) { B[i + 9] = 3; if (!round) { B[i + 4] = Math.round(B[i + 4] / Math.PI) * Math.PI; B[i + 1] = B[i + 7] * .5; } }
    }
  }

  // ---- the camera a moment deserves -----------------------------------------------------------------------------------------------------------------------
  camera(t, dt) {
    const c = this.cam, g = this.geo, k = this.kind, big = k === 'truck' || k === 'plane', small = k === 'bike' || k === 'kart', d = this.dx, v = this.v, ph = t.phase || 0, m = this.man && !this.man.done ? this.man.x - this.nose : 0; let zoom = 1, off = 0, at = .36, fast = 2.6;
    if (this.level > 1) {
      if (this.end && ph < 2 && this.nose < 3) { zoom = big ? 1 : small ? 1.8 : 1.35; at = .60; }                       // staging: see the nose on the beam
      else if (ph === 2 && this.nose < 14) { const f = clamp(this.nose / 14); zoom = mix(small ? 1.8 : 1.35, 1, f); at = mix(.5, .36, f); fast = 4; }
      else if (this.chute && !this.chute.torn && v > 3) at = .52;
      else if (this.crash && (m || this.crash.t < 9)) { zoom = big ? 1.4 : 1.75; at = .56; off = m ? clamp(mix(d - 1.2, m, .55), d - 14, d) : d - .6; fast = this.crash.t < 1 ? 7 : 2.2; if (m < d - 14) zoom = 1; if (k === 'bike' && this.crash.t < 4) off = d - .3; }
      else if (m) { zoom = m < -14 ? 1 : big ? 1.4 : 1.75; off = clamp(mix((g.tail - g.nose) / 2, m, .55), -12, 0); at = .5; }
      else if (this.fist) { zoom = big ? 1.4 : 1.7; off = (g.tail - g.nose) / 2; at = .5; } else if (this.tow && this.tow.t < 40) { zoom = 1; off = g.tail - g.nose + this.tow.away; at = .5; }
    }
    const f = 1 - Math.exp(-dt * fast); c.zoom = mix(c.zoom, zoom, f); c.at = mix(c.at, at, f); c.off = mix(c.off, off, f); c.focus = this.nose + c.off; c.tall = Math.max(g.high + .5, 2.2);
  }
  wants() { return this.cam; }

  // ---- drawing ------------------------------------------------------------------------------------------------------------------------------------------------
  behind(x, v) {
    if (!this.level || !this.geo) return; const y = v.y, X = v.X, M = this.M; x.save(); x.lineCap = 'butt'; x.lineJoin = 'round';
    for (let i = 0; i < NM * 4; i += 4) if (M[i + 3]) { const a = X(M[i]), b = X(M[i + 1]); if (b < 0 || a > v.w) continue; const oil = M[i + 3] === 2; x.globalAlpha = M[i + 2]; x.fillStyle = this.tone ? this.tone(MARKR[M[i + 3] - 1]) : MARK[M[i + 3] - 1]; x.fillRect(a, y + (oil ? 1 : 0), Math.max(1, b - a), oil ? 1.5 : 2); } x.globalAlpha = 1;
    if (this.end) { const p = X(this.end); if (p < v.w + 20 && p > -400) this.wall(x, v, p); if (this.nose < 25 && this.now.phase < 3) this.beam(x, v); }
    this.sail(x, v); this.truck(x, v); this.bits(x, v, 0); for (let i = 0; i < this.people.length; i++) if (!this.people[i].layer) this.one(x, v, this.people[i]); x.restore();
  }
  beam(x, v) {                                                        // the two light beams across the lane, 178 mm apart: the nose breaks one, then the other
    const k = v.k; for (let i = 0; i < 2; i++) { const m = i ? 0 : -.178, on = this.nose >= m - .02 && this.nose - (this.geo.nose - this.geo.tail) < m, p = v.X(m), h = Math.max(4, .10 * k); x.strokeStyle = '#56616A'; x.lineWidth = 1; x.beginPath(); x.moveTo(p, v.y); x.lineTo(p, v.y - h); x.stroke(); x.fillStyle = on ? '#F3E9C8' : '#48535B'; x.beginPath(); x.arc(p, v.y - h, Math.max(1.1, .04 * k), 0, TAU); x.fill(); }
  }
  wall(x, v, p) {                                                     // rails in front of six rows of tyres; for bikes and the kart an air cushion
    const k = v.k, y = v.y, c = this.crash, soft = this.kind === 'bike' || this.kind === 'kart', push = c ? c.g : 0, deep = soft ? 2.6 : 3.7, most = soft ? .9 : .55, squeeze = Math.min(push, deep * most), slide = push - squeeze, X0 = p + push * k, X1 = p + (deep + slide) * k, Tn = this.tone || (h => h); x.lineWidth = 1; x.save();
    if (soft) {
      const h = 1.25 * k, after = c ? c.t - c.T : 0, dent = c ? (push + .25 * clamp(c.v / 15)) * k * (after < 0 ? 1 : Math.max(.12, Math.exp(-after * 2.2))) : 0, wob = c ? Math.sin(c.t * 21) * Math.exp(-c.t * 2.4) * .07 * k : 0; x.fillStyle = Tn('#B5362A'); x.strokeStyle = this.inked || EDGE; x.lineWidth = 1.2; x.beginPath(); x.moveTo(p, y); x.bezierCurveTo(p + dent * .7 - .1 * k, y - h * .25, p + dent, y - h * .4, p + dent * .85, y - h * .62); x.quadraticCurveTo(p + dent * .2, y - h * 1.04 - wob, p + .3 * k + dent * .1, y - h - wob); x.lineTo(p + deep * k, y - h + wob); x.lineTo(p + deep * k, y); x.closePath(); x.fill(); x.stroke(); x.globalAlpha = .45; x.beginPath(); for (let n = 1; n < 4; n++) { const q = p + deep * k * n / 4 + dent * (1 - n / 4); x.moveTo(q, y); x.quadraticCurveTo(q + .05 * k + wob, y - h * .5, q, y - h + wob * .5); } x.stroke();
    } else {
      // stacks of used tyres lying on one another: tread to us, the hollow between two of them dark; the first stack painted red and white. Steel rails on a post before them, a concrete block behind
      const rows = 6, cw = (X1 - X0) / rows, th = .205 * k, bulge = 1 + .25 * squeeze / (deep * most), ink = this.inked || EDGE, PAINT = [Tn('#C8CFD2'), Tn('#B5362A')], BLACK = [Tn('#23292D'), Tn('#1C2125'), Tn('#2A3135')];
      const gone = (r, n) => c && c.hard > .75 && n === 4 && r > 0 && r < 4 && c.bits; x.strokeStyle = ink; x.lineWidth = k > 17 ? .9 : .6;
      for (let r = 0; r < rows; r++) for (let n = 0; n < 5; n++) { if (gone(r, n)) continue; const s = c ? Math.sin(r * 2.1 + n * 1.7) * .05 * squeeze * k : 0, a = X0 + r * cw + s + .5, b = y - (n + 1) * th * bulge, w = Math.max(2, cw - 1), h = Math.max(1, th * bulge); if (a > v.w || a + w < 0) continue; x.fillStyle = r ? BLACK[(r * 5 + n * 7) % 3] : PAINT[n & 1]; x.beginPath(); if (k > 12) x.roundRect(a, b + .4, w, h - .6, h * .42); else x.rect(a, b, w, h - .5); x.fill(); x.stroke();
        if (k > 17) { x.fillStyle = r ? 'rgba(170,184,192,.22)' : 'rgba(255,255,255,.3)'; x.fillRect(a + h * .4, b + h * .18, w - h * .8, Math.max(.7, h * .12)); x.strokeStyle = r ? 'rgba(0,0,0,.55)' : 'rgba(0,0,0,.28)'; x.beginPath(); for (let q = 1; q < 7; q++) { const u = a + w * q / 7; x.moveTo(u, b + h * .3); x.lineTo(u + (q & 1 ? 1 : -1) * h * .12, b + h * .72); } x.stroke(); x.strokeStyle = ink; } }
      const bend = c ? clamp(c.fold + push * .3, 0, .35) * k : 0, face = i => X0 - .02 * k - bend * (1 - RAILS[i + 1]) * .6; x.lineJoin = x.lineCap = 'round'; for (const [col, lw] of [[ink, Math.max(3, .085 * k)], [Tn('#7C878E'), Math.max(1.6, .05 * k)]]) { x.strokeStyle = col; x.lineWidth = lw; x.beginPath(); x.moveTo(X0 - .01 * k, y); x.lineTo(face(4), y - 1.12 * k); x.stroke(); } for (const [col, lw] of [[ink, Math.max(3, .075 * k)], [Tn('#A3AEB4'), Math.max(1.6, .042 * k)]]) { x.strokeStyle = col; x.lineWidth = lw; x.beginPath(); for (let i = 0; i < 6; i += 2) { const q = face(i) - .04 * k, b = y - RAILS[i] * k, s = .145 * k; x.moveTo(q, b + s); x.lineTo(q - .075 * k, b + s * .55); x.lineTo(q, b); x.lineTo(q - .075 * k, b - s * .55); x.lineTo(q, b - s); } x.stroke(); }          // three W rails, seen end on
      x.lineCap = 'butt'; x.strokeStyle = ink; x.lineWidth = 1.1; x.fillStyle = Tn('#8E999F'); x.beginPath(); x.moveTo(X1, y); x.lineTo(X1 + .08 * k, y - 1.05 * k); x.lineTo(X1 + .52 * k, y - 1.05 * k); x.lineTo(X1 + .6 * k, y); x.closePath(); x.fill(); x.stroke();
    }
    x.restore();
  }
  sail(x, v) {
    const c = this.chute; if (!c) return; const k = v.k, y = v.y, g = this.geo; x.strokeStyle = C.warn; x.lineWidth = 1.2; x.fillStyle = 'rgba(240,169,43,.08)';
    if (c.torn) { const r = .9 * k; x.save(); x.translate(v.X(c.x), y - c.y * k); x.rotate(c.a); x.beginPath(); for (let i = 0; i <= 12; i++) { const a = Math.PI * i / 12, f = 1 + .14 * Math.sin(i * 2.4 + c.t * 6); x.lineTo(-Math.cos(a) * r * f, -Math.sin(a) * r * .5 * f + (i % 2 ? .06 * k : 0)); } x.closePath(); x.fill(); x.stroke(); x.beginPath(); for (let i = -1; i < 2; i++) { x.moveTo(i * r * .7, 0); x.quadraticCurveTo(i * r * .3 + Math.sin(c.t * 5 + i) * .2 * k, r * .7, .1 * k * i, r * 1.3); } x.globalAlpha = .6; x.stroke(); x.restore(); return; }
    this.place(g.chute.x, g.chute.y); const ax = v.X(this.x0 + this.px), ay = y - this.py * k, cx = ax - c.d * k, f = c.full, r = Math.max(.14, c.r * f) * k, cy = Math.min(y - r * .3, y - c.h * k), tilt = c.a * .8, deep = r * (.55 + .25 * f), flap = Math.sin(this.time * 31) * .03 * k * f;
    if (f < .12 && c.t > .6) { x.beginPath(); x.moveTo(ax, ay); x.quadraticCurveTo(ax - .8 * k, y - 1, (ax + cx) / 2, y - 1); x.lineTo(cx + .5 * k, y - .05 * k); x.stroke(); x.beginPath(); x.moveTo(cx - .9 * k, y - 1); for (let i = 0; i < 9; i++) x.quadraticCurveTo(cx + (-.85 + i * .18) * k, y - (.10 + .13 * Math.abs(Math.sin(i * 1.9))) * k, cx + (-.75 + i * .18) * k, y - .03 * k); x.closePath(); x.fill(); x.stroke(); return; }                   // lies on the lane
    x.save(); x.translate(cx, cy); x.rotate(-tilt); x.beginPath(); x.moveTo(0, -r); x.bezierCurveTo(-deep * 1.25, -r * 1.02 + flap, -deep * 1.25, r * 1.02 + flap, 0, r); x.quadraticCurveTo(deep * .10, 0, 0, -r); x.fill(); x.stroke(); x.lineWidth = .8; x.globalAlpha = .75; x.beginPath(); for (let i = 0; i < 3; i++) { const q = CANOPY[i]; x.moveTo(0, r * q); x.quadraticCurveTo(-deep * .55, r * q * 1.08, -deep * .92 * Math.sqrt(1 - q * q * .8), r * q * .75); } x.stroke(); x.restore();
    x.lineWidth = .8; x.beginPath(); const jx = mix(cx, ax, .62), jy = mix(cy, ay, .62); for (let i = 0; i < 5; i++) { x.moveTo(cx + Math.sin(tilt) * r * LINES[i], cy + r * LINES[i] * Math.cos(tilt)); x.lineTo(jx, jy); } x.moveTo(jx, jy); x.lineTo(ax, ay); x.stroke();
  }
  // the car with everything that pulls at it; strip.js and the road call this instead of drawing it themselves. look: extra options for drawCar
  car(x, v, look) {
    if (!this.geo) return; const g = this.geo, k = v.k, p = this.ps, c = this.crash, on = this.level > 0, ox = v.X(this.x0), y = v.y, t = this.now, o = this.opt, spin = (q, a) => { x.translate(ox + q * k, y); x.rotate(a); x.translate(-ox - q * k, -y); }; x.save();
    if (on) { if (p.wheelie > .002) spin(0, -p.wheelie); if (p.lift > .002) spin(g.front + g.rf * .3, p.lift); if (this.tow && this.tow.up) spin(g.front, this.tow.up * .13); if (c && c.lie) { x.translate(0, y); x.scale(1, mix(1, .42, c.lie)); x.translate(0, -y); } }
    // the shaking of an idling engine is drawn at least a third of a pixel high, or nobody would ever see it
    const small = Math.abs(p.shake) * k < .35 && Math.abs(p.shake) > 1e-4 ? Math.sign(p.shake) * .35 : p.shake * k * .5, dy = on ? (p.heave + p.hop + (this.bodyLean || 0)) * k + small : 0; o.flat = this.burst ? this.burst.at ? ART[this.i].axles.length - 1 : 0 : -1; o.sink = this.burst && on ? p.sag * .5 : 0; o.pitch = !on ? 0 : c ? p.pitch * .5 : p.pitch + p.shake / this.wb + (this.burst ? (this.burst.at ? -1 : 1) * p.sag / this.wb : 0); o.roll = p.roll; o.rollFront = p.free; o.lost = this.lost; if (this.lost > 0) o.pitch -= .055; o.driver = p.driver; o.brake = t.brake > .05;
    if (this.kind === 'plane') { o.prop = p.prop; o.spin = c ? 0 : clamp((t.rpm || 0) / 700 - .3); o.tailUp = this.tailUp; } o.paint = worn(this.who); o.tone = null; if (look) Object.assign(o, look); if (o.rest !== undefined) { const w = o.whirl || 0; o.whirlFront = this.drive ? w : o.rest; if (this.drive === 1) o.whirl = o.rest; } this.coat = o.tone ? o.tone(o.paint.c) : o.paint.c; this.tone = o.tone; this.inked = look && look.line; if (this.lamps) { const q = this.lamps; o.brake = q.brake > .05; o.lights = q.low > .05 || q.high > .05; } if (!c || c.f < .02 || this.kind === 'bike' || this.kind === 'plane' || this.kind === 'kart') drawCar(x, this.i, ox, y - dy, k, o); else this.wreck(x, ox, y, k, c, o); x.restore();
    if (on) { x.save(); this.extras(x, v, ox, y, k); x.restore(); }
  }
  // once the wreck has settled it is drawn from a picture of itself, taken again only when the camera moves
  wreck(x, ox, y, k, c, o) {
    if (c.t < 2.6) { this.fold(x, ox, y, k, c, o); return; } const g = this.geo, q = x.getTransform().a || 1, W = Math.ceil((g.nose - g.tail + 1) * k), H = Math.ceil((g.high + 1) * k); let p = this.pic; if (!p) { p = this.pic = document.createElement('canvas'); p.k = 0; }
    if (Math.abs(p.k / k - 1) > .004 || p.q !== q || p.of !== c) { p.width = W * q; p.height = H * q; p.k = k; p.q = q; p.of = c; const z = p.getContext('2d'); z.scale(q, q); this.fold(z, (.5 - g.tail) * k, H - 4, k, c, o); } x.drawImage(p, Math.round((ox - (.5 - g.tail) * k) * q) / q, Math.round((y - H + 4) * q) / q, p.width / q, p.height / q);
  }
  piece(x, ox, y, k, o, a, b, a2, b2, y0, y1, h0, h1) {                // one strip of the car, moved and squeezed
    if (b - a < .01) return; const sx = (b2 - a2) / (b - a), sh = -(h1 - h0) / (b - a), A = ox + a * k; x.save(); x.transform(sx, sh, 0, 1, ox + a2 * k - A * sx, -h0 * k - A * sh); x.beginPath(); x.rect(A - .6, y - y1 * k, (b - a) * k + 1.2, (y1 - y0) * k + (y0 ? .6 : 6)); x.clip(); drawCar(x, this.i, ox, y, k, o); x.restore();
  }
  // The nose folds in strips: the bonnet buckles up in a ridge, the part below the bumper line is pushed back, the wheel keeps its shape.
  fold(x, ox, y, k, c, o) {
    const g = this.geo, f = c.f, s = c.seed, bus = this.kind === 'bus', split = bus ? .01 : g.rf * 2 + .03, H = g.high + 1.2, wA = g.front - g.rf - .05, wB = Math.min(g.nose, g.front + g.rf + .05), cowl = bus ? g.nose - .75 : Math.max(wA - .4, g.nose - 1.9 - f * .3), sev = clamp(f / .8), room = g.nose - cowl;
    x.save(); x.beginPath(); x.rect(ox + (g.tail - 1) * k, y - H * k, (cowl - g.tail + 1) * k + .6, H * k + 6); x.clip(); drawCar(x, this.i, ox, y, k, o); x.restore();         // what stays whole
    const W = room / 4, sum = 4 + .35 * (s[0] + s[1] + s[2] + s[3]), rise = bus ? .3 : 1; let a2 = cowl, h0 = 0; for (let i = 0; i < 4; i++) { const h1 = (i === 0 ? .13 * (1 + .4 * s[4]) : i === 1 ? .30 * (1 + .3 * s[5]) : i === 2 ? .10 : -.12) * sev * rise, b2 = i === 3 ? g.nose - f : a2 + Math.max(.08 * W, W - f * (1 + .35 * s[i]) / sum); this.piece(x, ox, y, k, o, cowl + i * W, cowl + (i + 1) * W, a2, Math.max(a2 + .02, b2), split, H, h0, h1); a2 = Math.max(a2 + .02, b2); h0 = h1; }
    if (bus) return; const over = Math.max(0, g.nose - wB), t1 = Math.min(f, over * .72), t2 = f - t1, A = Math.max(cowl + .02, wA - t2), B = A + (wB - wA) * .97;                           // below: the overhang goes first, then the wheel is pushed towards the door
    this.piece(x, ox, y, k, o, cowl, wA, cowl, A, 0, split, 0, .02 * sev); this.piece(x, ox, y, k, o, wB, g.nose, B, Math.max(B + .03, g.nose - f), 0, split, 0, -.05 * sev); this.piece(x, ox, y, k, o, wA, wB, A, B, 0, split, 0, 0);
  }
  extras(x, v, ox, y, k) {                                            // door, bonnet, cracks, contact patches, flames at the pipe
    const g = this.geo, p = this.ps, c = this.crash, d = this.door, t = this.now, kind = this.kind; x.lineJoin = x.lineCap = 'round';
    if (this.doorA > .02 && this.leaf) this.opening(x, ox, y, k); if (this.hood > .02 && this.leaf) this.lid(x, ox, y, k);
    if (c && c.kmh > 45 && c.bits && d && kind !== 'plane') { const s = c.seed, X = ox + (d[1] - .02) * k, Y = y - g.high * .80 * k, r = .30 * k; x.strokeStyle = C.soft; x.globalAlpha = .7; x.lineWidth = .7; x.beginPath(); for (let i = 0; i < 6; i++) { const a = i * 1.05 + s[i] * .4, q = r * (.55 + .45 * Math.abs(s[(i + 2) % 6])); x.moveTo(X, Y); x.lineTo(X + Math.cos(a) * q * .5, Y + Math.sin(a) * q * .32); x.lineTo(X + Math.cos(a + .25) * q, Y + Math.sin(a + .25) * q * .55); } x.stroke(); x.globalAlpha = 1; }       // cracked glass
    if (this.box && this.box.mode === 2 && !this.box.chain) { const b = this.box, drop = clamp(b.t / .15), a0 = this.wb * (this.drive === 1 ? .98 : .72); const x1 = ox + this.wb * .12 * k, y1 = y - .28 * k, x2 = ox + (a0 - .15) * k, y2 = y - mix(.3, b.y, drop) * k; x.lineCap = 'butt'; for (const [col, w] of [['#191c1f', .1], ['#4c5257', .07]]) { x.strokeStyle = col; x.lineWidth = Math.max(w > .08 ? 2.4 : 1.4, w * k); x.beginPath(); x.moveTo(x1, y1); x.lineTo(x2, y2); x.stroke(); } x.strokeStyle = '#8a9196'; x.lineWidth = Math.max(1, .02 * k); x.beginPath(); x.moveTo(x1, y1 - .015 * k); x.lineTo(x2, y2 - .015 * k); x.stroke(); x.fillStyle = '#2a2e32'; x.beginPath(); x.arc(x2, y2, Math.max(1.6, .06 * k), 0, TAU); x.fill(); }      // a painted steel tube of seven centimetres, the joint at its loose end
    // under each axle a line as long as the weight on it: grey rolling, amber spinning, red locked
    if (this.level > 1 && !c && kind !== 'plane' && this.end && (t.phase || 0) < 4 && this.v + Math.abs(t.g || 0) > .4) { const move = clamp((t.g || 0) * (this.c.hc || CG[kind] || .52) / this.wb, -.45, .5), st = this.c.b ? 1 - this.c.b / this.wb : kind === 'dragster' ? .64 : this.drive === 1 ? .39 : REAR.has(this.i) ? .59 : .47, R = clamp(st + move); x.lineWidth = 2; x.lineCap = 'butt'; for (let i = 0; i < 2; i++) { const q = i ? 1 - R : R, s = this.use[i], m = ox + (i ? g.front : g.rear) * k, L = q * .8 * Math.max(k, 11); if (q < .02) continue; x.strokeStyle = s === 2 ? C.red : s === 1 ? C.warn : '#9AA5AD'; x.beginPath(); x.moveTo(m - L * .5, y + 1); x.lineTo(m + L * .5, y + 1); x.stroke(); } x.lineCap = 'round'; }
    const f = Math.max(this.pop, this.flame), n = t.nos > .05 ? t.nos : 0; if (f > .05 || n) for (let j = 0; j < g.ex.length; j++) { if (g.ex.length > 4 && rnd() < .4) continue; const q = g.ex[j], L = (f * .55 + n * .7) * (.7 + .5 * rnd()) * Math.max(k, 12) * (g.ex.length > 2 ? .6 : 1), W = Math.max(1.2, .05 * k); x.save(); this.place(q.x, q.y); x.translate(ox + this.px * k, y - this.py * k); if (kind === 'truck') x.rotate(Math.PI / 2); for (let i = 0; i < 2; i++) { const l = L * (i ? .55 : 1); x.strokeStyle = n ? i ? '#DCE9FB' : C.speed : i ? '#F3E9C8' : f > .6 ? C.needle : C.warn; x.lineWidth = i ? 1 : 1.3; x.beginPath(); x.moveTo(-1, -W); x.quadraticCurveTo(-l * .55, -W * 1.8, -l, bi() * W); x.quadraticCurveTo(-l * .55, W * 1.8, -1, W); x.stroke(); } x.restore(); }
    if (this.level > 1 && !c && !this.indoor) this.warm(x, ox, y, k);          // hot air over the engine (heat.js)
    if (this.fist) this.arm(x, ox, y, k);
  }
  // ---- doors and lids, cut out of the drawing of this very car (doors.js) ----
  hole(x, ox, y, k) { const q = this.leaf; for (const p of q.l) x.lineTo(ox + p[0] * k, y - p[1] * k); for (let i = q.r.length; i--;) x.lineTo(ox + q.r[i][0] * k, y - q.r[i][1] * k); x.closePath(); }
  opening(x, ox, y, k) {      // what one sees where the door was: the dark inside, the seat, the wheel, the bright sill
    const q = this.leaf, [sx, sy] = this.seat, X = m => ox + m * k, Y = m => y - m * k; x.save(); x.beginPath(); this.hole(x, ox, y, k); x.fillStyle = '#0B0F12'; x.fill(); x.save(); x.clip(); x.fillStyle = '#1B242A'; x.fillRect(X(q.x0), Y(q.top - .05), (q.x1 - q.x0) * k, (q.top - q.belt - .02) * k);
    x.lineCap = 'round'; x.lineJoin = 'round'; for (const [c, w] of [['#05080A', .19], ['#333D44', .15]]) { x.strokeStyle = c; x.lineWidth = w * k; x.beginPath(); x.moveTo(X(sx + .30), Y(sy - .12)); x.lineTo(X(sx - .10), Y(sy - .17)); x.lineTo(X(sx - .27), Y(sy + .38)); x.stroke(); x.lineWidth = w * .72 * k; x.beginPath(); x.moveTo(X(sx - .30), Y(sy + .58)); x.lineTo(X(sx - .31), Y(sy + .64)); x.stroke(); }
    x.strokeStyle = '#4A555D'; x.lineWidth = Math.max(1, .03 * k); x.beginPath(); x.moveTo(X(sx + .50), Y(sy + .12)); x.lineTo(X(sx + .37), Y(sy + .45)); x.stroke(); x.fillStyle = '#20282D'; x.beginPath(); x.moveTo(X(q.x1 + .1), Y(q.belt + .02)); x.lineTo(X(sx + .60), Y(q.belt)); x.lineTo(X(sx + .66), Y(sy - .05)); x.lineTo(X(q.x1 + .1), Y(sy - .2)); x.fill(); x.fillStyle = this.coat || FILL; x.fillRect(X(q.x0 - .1), Y(q.sill + .045), (q.x1 - q.x0 + .2) * k, .06 * k); x.fillStyle = 'rgba(0,0,0,.35)'; x.fillRect(X(q.x0 - .1), Y(q.sill + .045), (q.x1 - q.x0 + .2) * k, .06 * k); x.restore(); x.beginPath(); this.hole(x, ox, y, k); x.strokeStyle = this.seam(); x.lineWidth = 1; x.lineJoin = 'round'; x.stroke(); x.restore();
  }
  seam() { const c = this.coat || FILL, l = c[0] === '#' ? (parseInt(c.slice(1, 3), 16) * .3 + parseInt(c.slice(3, 5), 16) * .59 + parseInt(c.slice(5, 7), 16) * .11) / 255 : .5; return l < .15 ? '#69757C' : '#20282D'; }      // the outline of an opened part, as that of the body (rule 191)
  panelled(x, ox, y, k) {      // the door itself: the piece of the drawing between its gaps, turned on its hinges. Thick below the window, with the lock on its edge
    const q = this.leaf, up = q.up, a = this.doorA * (up ? 58 : 64) * D, C1 = Math.cos(a), S1 = Math.sin(a), hx = ox + q.hx * k, hy = y - (up ? q.belt - .12 : (q.sill + q.belt) / 2) * k, g = 1 + .05 * S1; let m;
    if (up) { const s = .82 + .18 * C1; m = [C1 * s, S1 * s, -S1, C1, 0, 0]; } else m = [C1, 0, 0, g, 0, 0]; m[4] = hx - m[0] * hx - m[2] * hy; m[5] = hy - m[1] * hx - m[3] * hy; const T = p => { const X = ox + p[0] * k, Y = y - p[1] * k; return [m[0] * X + m[2] * Y + m[4], m[1] * X + m[3] * Y + m[5]]; }, l = q.l.map(T), r = q.r.map(T), body = () => { x.beginPath(); for (const p of l) x.lineTo(p[0], p[1]); for (let i = r.length; i--;) x.lineTo(r[i][0], r[i][1]); x.closePath(); };
    x.save(); x.lineJoin = 'round'; if (this.fallen > 0) { const f = Math.min(1, this.fallen / .5) ** 2, z = 1 - .86 * f; x.translate(-.12 * f * k, (y + .03 * k) * (1 - z) + q.sill * k * f * z); x.scale(1, z); }      /* the hinges gave: it falls flat on the ground */
    if (!up && S1 > .1) { const n = q.l.findIndex(p => p[1] > q.belt + .01), e = n < 0 ? l.length : n, w = .12 * S1 * k, f = .045 * S1 * k; x.beginPath(); for (let i = 0; i < e; i++) x.lineTo(l[i][0], l[i][1]); for (let i = e; i--;) x.lineTo(l[i][0] - w, l[i][1]); x.closePath(); x.fillStyle = this.coat || FILL; x.fill(); x.fillStyle = 'rgba(4,8,10,.5)'; x.fill(); x.strokeStyle = this.seam(); x.lineWidth = 1; x.stroke(); if (e < l.length) { x.beginPath(); for (let i = e - 1; i < l.length; i++) x.lineTo(l[i][0], l[i][1]); for (let i = l.length; i-- > e - 1;) x.lineTo(l[i][0] - f, l[i][1]); x.closePath(); x.fillStyle = '#20282D'; x.fill(); x.stroke(); } const lh = mix(q.sill, q.belt, .58), li = Math.max(1, q.l.findIndex(p => p[1] >= lh)), lu = clamp((lh - q.l[li - 1][1]) / ((q.l[li][1] - q.l[li - 1][1]) || 1)), s = [mix(l[li - 1][0], l[li][0], lu), mix(l[li - 1][1], l[li][1], lu)];      /* the lock sits a little above the middle of the edge */ x.fillStyle = '#C7CFD3'; x.fillRect(s[0] - w * .68, s[1] - .045 * k, w * .36, .09 * k); }
    x.save(); body(); x.clip(); x.transform(...m); const o = { ...this.opt, driver: false, wheelie: 0 }; drawCar(x, this.i, ox, y, k, o); x.restore(); body(); x.fillStyle = `rgba(4,8,10,${.2 * S1})`; x.fill(); x.strokeStyle = this.seam(); x.lineWidth = 1.2; x.stroke(); x.restore();
  }
  lid(x, ox, y, k) {      // bonnet or engine cover: the skin of the car itself, lifted on its hinges and held by a rod
    const q = this.leaf, back = this.c.eng < this.wb * .45, L = back ? q.boot : q.hood; if (!L || L.length < 3) return; const nose = back ? q.tail : q.nose, P = nose ? [...L].reverse() : L, dir = Math.sign(P.at(-1)[0] - P[0][0]), a = -this.hood * (nose ? 42 : 47) * D * dir, C1 = Math.cos(a), S1 = Math.sin(a), hx = ox + P[0][0] * k, hy = y - P[0][1] * k, T = (p, d) => { const X = (p[0] - P[0][0]) * k, Y = -(p[1] - d - P[0][1]) * k; return [hx + X * C1 - Y * S1, hy + X * S1 + Y * C1]; }, n = P.length, thick = i => .022 + .05 * Math.min(1, i / 3) * Math.min(1, (n - 1 - i) / 1.5 + .4);
    x.save(); x.lineJoin = x.lineCap = 'round'; { const f = P[Math.round((n - 1) * .72)], b = [ox + mix(P[0][0], P.at(-1)[0], .62) * k, y - (f[1] - .06) * k], t = T(f, .05); x.strokeStyle = '#8D989F'; x.lineWidth = Math.max(1, .022 * k); x.beginPath(); x.moveTo(...b); x.lineTo(...t); x.stroke(); }
    x.beginPath(); P.forEach((p, i) => x.lineTo(...T(p, 0))); for (let i = n; i--;) x.lineTo(...T(P[i], thick(i))); x.closePath(); x.fillStyle = this.coat || FILL; x.fill(); x.fillStyle = 'rgba(4,8,10,.28)'; x.fill(); x.strokeStyle = this.seam(); x.lineWidth = 1.1; x.stroke(); x.strokeStyle = 'rgba(255,255,255,.35)'; x.lineWidth = .8; x.beginPath(); P.slice(1, -1).forEach(p => x.lineTo(...T(p, .012))); x.stroke();
    x.strokeStyle = '#0B0F12'; x.lineWidth = Math.max(1.5, .035 * k); x.beginPath(); P.forEach((p, i) => i && i < n - 1 && x.lineTo(ox + p[0] * k, y - (p[1] - .012) * k)); x.stroke(); x.restore();      // and the gap it leaves between the wings
  }
  warm(x, ox, y, k, from) { const S = this.kind, up = this.geo.high * (S === 'bike' ? .8 : S === 'truck' ? .72 : S === 'plane' ? .62 : .72); this.heat.draw(x, ox + this.c.eng * k, y - up * k, k, S === 'bike' ? .22 : .46, from); }
  arm(x, ox, y, k) {                                                  // an arm out of the window, or up from the seat of an open one
    const f = this.fist, d = this.door, s = ease(f.t * 3) * (1 - ease(f.t * 3 - 11)), far = this.c.out === 'far', plane = this.kind === 'plane', l = (this.c.lean || (this.c.out === 'cockpit' ? -25 : 0)) * D, sx = this.seat[0] + (d ? .22 : Math.sin(l) * TR), sy = plane ? this.lean(this.seat[0], this.c.top)[1] + .02 : !d ? this.seat[1] + Math.cos(l) * TR - .02 : far ? this.geo.high - .12 : mix(d[2], d[3], .66), up = mix(-.1, .58, s) + (f.kind === 'fist' ? Math.sin(f.t * TAU * 2) * .06 : 0), w = f.kind === 'wave' ? Math.sin(f.t * TAU * 1.6) * .13 : .04, X = q => ox + q * k, Y = q => y - q * k; if (s < .02) return;
    x.save(); if (far || plane) { x.beginPath(); x.rect(ox - 5 * k, y - 9 * k, 14 * k, (9 - (plane ? sy - .02 : this.geo.high) + .04) * k); x.clip(); } for (let i = 0; i < 2; i++) { x.strokeStyle = i ? SUIT : INK; x.lineWidth = .085 * k + (i ? 0 : 2.2); x.beginPath(); x.moveTo(X(sx), Y(sy)); x.lineTo(X(sx + .16), Y(sy + up * .45)); x.lineTo(X(sx + .08 + w), Y(sy + up)); x.stroke(); } x.fillStyle = INK; x.beginPath(); x.arc(X(sx + .08 + w), Y(sy + up + .04), Math.max(1.6, .055 * k), 0, TAU); x.fill(); x.restore();
  }
  climbs(a) { return !!a.p && a.p.go === 'clip'; }
  one(x, v, a) { const T = this.tone, B = a.base; a.look = T || this.inked ? { ...B, line: this.inked || EDGE, ...(T ? Object.fromEntries(['fill', 'far', 'hat', 'shoe', 'skin', 'hair'].map(q => [q, T(B[q])])) : 0) } : B;
    const X = v.X(a.x), k = v.k, late = a.age - (a.wait || 0); if (X < -40 || X > v.w + 40 || late < 0) return; if (a.alphaIn) a.alpha = clamp(late / a.alphaIn); if (a.inside && a.age < a.inside && !a.layer) return;
    x.save(); if (a.inside && a.age < a.inside) { const d = this.door, ox = v.X(this.x0); x.beginPath(); if (this.leaf && a.layer) { this.hole(x, ox, v.y, k); if (a.age > a.inside * .7) x.rect(ox + d[0] * k, v.y - (d[2] + .02) * k, (d[1] - d[0]) * k, d[2] * k); } else x.rect(ox + d[0] * k, v.y - d[3] * k, (d[1] - d[0]) * k, (d[3] - (a.age > a.inside * .75 ? 0 : d[2])) * k); x.clip(); } person(x, X, v.y, k, a); x.restore();
  }
  bits(x, v, layer) {
    const B = this.B, k = v.k, y = v.y; x.lineWidth = 1; x.lineJoin = 'round'; for (let i = 0; i < B.length; i += 11) if (B[i + 9] > 0) {
      const X = v.X(B[i]), ty = B[i + 8]; if (X < -20 || X > v.w + 20 || (ty === BIT.tyre ? 0 : 1) !== layer) continue; const Y = y - B[i + 1] * k, a = Math.max(1, B[i + 6] * k), b = Math.max(.8, B[i + 7] * k); x.save(); x.translate(X, Y); const T = this.tone || (h => h); x.strokeStyle = EDGE; x.lineWidth = .8; x.fillStyle = ty === BIT.panel || ty === BIT.wing || ty === BIT.cone || ty === BIT.bumper ? this.coat || '#8D989F' : T(BITCOL[ty] || '#8D989F'); x.beginPath();
      if (ty === BIT.cap || ty === BIT.gear || ty === BIT.wheel) { const st = B[i + 9], left = st === 2 ? clamp((2.3 - B[i + 10]) / 2.3) : st === 3 ? 0 : 1, tilt = st === 1 ? 1 : Math.max(.13, Math.sqrt(left) * .9), q = B[i + 4]; if (st > 1) { if (st === 2) x.translate(0, a * (1 - tilt) ); x.rotate(Math.cos(q) * .5 * (1 - tilt) * left); } if (ty === BIT.gear) { x.scale(1, tilt); cog(x, 0, 0, a, st === 1 ? -q : q * .15); x.fill('evenodd'); x.stroke(); x.restore(); continue; } if (ty === BIT.wheel) { x.ellipse(0, 0, a, a * tilt, 0, 0, TAU); x.fillStyle = T('#171B1E'); x.fill(); x.stroke(); x.beginPath(); x.fillStyle = T('#A7B1B6'); x.scale(.66, .66); } x.ellipse(0, 0, a, a * tilt, 0, 0, TAU); x.fill(); x.stroke(); x.beginPath(); for (let n = 0; n < 5; n++) { const e = (st === 1 ? -q : q * .15) + n * TAU / 5; x.moveTo(0, 0); x.lineTo(Math.cos(e) * a * .8, Math.sin(e) * a * .8 * tilt); } x.globalAlpha = .7; x.stroke(); x.restore(); continue; }
      x.rotate(-B[i + 4]);
      if (ty === BIT.tyre) { x.arc(0, 0, a, 0, TAU); x.moveTo(a * .55, 0); x.arc(0, 0, a * .55, 0, TAU); }
      else if (ty === BIT.glass) { x.moveTo(-a, 0); x.lineTo(a * .4, -b); x.lineTo(a, b * .6); x.closePath(); x.strokeStyle = '#C6D1D8'; x.lineWidth = .5; }
      else if (ty === BIT.panel) { x.moveTo(-a, -b); x.lineTo(a * .5, -b * .7); x.lineTo(a, b * .4); x.lineTo(-a * .4, b); x.closePath(); }
      else if (ty === BIT.rod) { x.arc(-a * .5, 0, a * .16, 0, TAU); x.moveTo(-a * .34, 0); x.lineTo(a * .3, 0); x.moveTo(a * .52 + a * .24 * Math.cos(-.8), a * .24 * Math.sin(-.8)); x.arc(a * .52, 0, a * .24, -.8, 4, true); }
      else if (ty === BIT.piston) { x.rect(-a * .5, -b * .5, a, b); x.moveTo(-a * .5, -b * .2); x.lineTo(a * .5, -b * .2); }
      else if (ty === BIT.bumper) { x.moveTo(-a * .5, b * .5); x.quadraticCurveTo(0, -b * 1.4, a * .5, b * .5); x.quadraticCurveTo(0, -b * .3, -a * .5, b * .5); }
      else if (ty === BIT.cone) { x.moveTo(-a * .5, -b * .5); x.lineTo(a * .5, -b * .05); x.lineTo(a * .5, b * .2); x.lineTo(-a * .5, b * .5); x.closePath(); }
      else if (ty === BIT.blade) { x.moveTo(-a * .5, 0); x.quadraticCurveTo(0, -b, a * .5, -b * .3); x.lineTo(a * .42, b * .3); x.quadraticCurveTo(0, b * .5, -a * .5, 0); }
      else if (ty === BIT.strip) { shred(x, a, b, B[i + 4], i, k, T, this.drawn); x.restore(); continue; }
      else if (ty === BIT.chain) { x.moveTo(-a * .5, 0); x.quadraticCurveTo(-a * .1, -a * .3, a * .1, 0); x.quadraticCurveTo(a * .3, a * .2, a * .5, -a * .05); x.lineCap = 'round'; x.lineWidth = 1.4; x.strokeStyle = T('#9AA5AB'); x.stroke(); x.restore(); continue; }
      else x.rect(-a * .5, -b * .5, a, b);
      x.fill(); x.stroke(); x.restore();
    }
  }
  truck(x, v) {                                                       // the breakdown truck, tail towards the car
    const r = this.tow; if (!r) return; const k = v.k, y = v.y, X = v.X(r.x); if (X < -20 || X - 7 * k > v.w) return; const P = q => X - q * k, Y = q => y - q * k; const Tn = this.tone || (h => h); x.strokeStyle = this.inked || EDGE; x.fillStyle = Tn('#D9A32B'); x.lineWidth = 1.2; x.beginPath(); for (let i = 0; i < TRUCK.length; i += 2) x.lineTo(P(TRUCK[i]), Y(TRUCK[i + 1])); x.closePath(); x.fill(); x.stroke(); x.beginPath(); x.moveTo(P(3.75), Y(2.1)); x.lineTo(P(4.6), Y(2.1)); x.lineTo(P(5.02), Y(1.45)); x.lineTo(P(3.75), Y(1.45)); x.closePath(); x.fillStyle = Tn('#24313A'); x.fill(); x.stroke(); x.strokeStyle = Tn('#5B666E');
    x.lineWidth = 1.6; x.beginPath(); x.moveTo(P(2.3), Y(1)); x.lineTo(P(.15), Y(2.1)); x.lineTo(P(1.2), Y(1)); x.moveTo(P(.15), Y(2.1)); x.lineTo(P(mix(.15, -.5, r.hook)), Y(mix(1.7, .5 + .35 * r.up, r.hook))); x.stroke();
    for (const q of [1.25, 5.1]) { const a = P(q), b = Y(.42), R = .42 * k; x.lineWidth = 1.1; x.strokeStyle = this.inked || EDGE; for (const [m, c] of [[1, '#171B1E'], [.6, '#AEB8BD'], [.46, '#6E7A82'], [.2, '#C3CCD1']]) { x.fillStyle = Tn(c); x.beginPath(); x.arc(a, b, R * m, 0, TAU); x.fill(); if (m > .5) x.stroke(); } x.fillStyle = Tn('#171B1E'); for (let n = 0; n < 6; n++) { const u = r.w + n * TAU / 6; x.beginPath(); x.arc(a + Math.cos(u) * R * .36, b + Math.sin(u) * R * .36, R * .075, 0, TAU); x.fill(); } }
    const s = Math.sin(this.time * 9); x.fillStyle = s > 0 ? C.warn : '#4A3A18'; x.fillRect(P(4.2), Y(2.38), .3 * k, .12 * k); if (s > .4) { x.strokeStyle = C.warn; x.globalAlpha = .5; x.lineWidth = 1; x.beginPath(); for (let d = -1; d < 2; d += 2) { x.moveTo(P(4.05) + d * .4 * k, Y(2.45)); x.lineTo(P(4.05) + d * .8 * k, Y(2.6)); } x.stroke(); x.globalAlpha = 1; }
  }
  front(x, v) {
    if (!this.level || !this.geo) return; const k = v.k, y = v.y, K = this.K; x.save(); x.lineJoin = 'round'; if (this.fire > .02) this.flames(x, v); this.bits(x, v, 1);
    for (let i = 0; i < this.people.length; i++) if (this.people[i].layer && this.climbs(this.people[i])) this.one(x, v, this.people[i]);
    if (this.doorA > .02 && this.leaf) this.panelled(x, v.X(this.x0), y, k);
    for (let i = 0; i < this.people.length; i++) if (this.people[i].layer && !this.climbs(this.people[i])) this.one(x, v, this.people[i]);          // who has got out walks past the open door, on our side of it
    if (this.spray && this.jet) { const [a, b, c, d] = this.jet, X = v.X(a), Y = y - b * k, U = v.X(c), W = y - d * k, w = .2 * k, G = x.createLinearGradient(X, Y, U, W); G.addColorStop(0, 'rgba(244,243,236,.85)'); G.addColorStop(1, 'rgba(244,243,236,.12)'); x.fillStyle = G; x.beginPath(); x.moveTo(X, Y - .02 * k); x.lineTo(U, W - w); x.lineTo(U, W + w); x.lineTo(X, Y + .02 * k); x.closePath(); x.fill(); }
    this.rings(x, v); this.sparks(x, v); x.restore();
  }
  // Sparks: bits of burning steel thinner than a hair, seen as thin streaks. White-yellow when they are torn off, then orange, then red, and out; the hot end is bright and the tail is faint. They light the ground a little.
  sparks(x, v) {
    const K = this.K, k = v.k, y = v.y; let n = 0, mx = 0, my = 0; for (let i = 0; i < K.length; i += 6) if (K[i + 4] > 0) { const h = K[i + 4] / K[i + 5]; n += h; mx += K[i] * h; my += K[i + 1] * h; } if (!n) return; const was = x.globalCompositeOperation; x.globalCompositeOperation = 'lighter'; x.lineCap = 'round';
    const R = Math.min(2.6, .5 + n * .06) * k, X = v.X(mx / n), Y = y - my / n * k; if (R > 4) { const g = x.createRadialGradient(X, Y, 0, X, Y, R), a = Math.min(.24, n * .012); g.addColorStop(0, `rgba(255,170,80,${a.toFixed(3)})`); g.addColorStop(.4, `rgba(255,130,50,${(a * .35).toFixed(3)})`); g.addColorStop(1, 'rgba(255,110,40,0)'); x.fillStyle = g; x.fillRect(X - R, Y - R, 2 * R, 2 * R); }
    for (let c = 0; c < 4; c++) for (const [part, al, w] of [[1, .42, .8], [.38, 1, 1]]) { x.strokeStyle = SPARK[c]; x.globalAlpha = al; x.lineWidth = Math.max(.5, .011 * k) * w * (1 - .1 * c); x.beginPath(); for (let i = 0; i < K.length; i += 6) { if (!(K[i + 4] > 0) || Math.min(3, (1 - K[i + 4] / K[i + 5]) * 4.4 | 0) !== c) continue; const X = v.X(K[i]), Y = y - K[i + 1] * k, q = (.007 + .010 * ((i / 6 * 7) % 5) / 4) * k * part; x.moveTo(X, Y); x.lineTo(X - (K[i + 2] - this.v) * q, Math.min(y, Y + K[i + 3] * q)); } x.stroke(); }
    x.globalAlpha = 1; x.globalCompositeOperation = was;
  }
  // Smoke: soft billows that swell, turn slowly, thin out and lie over one another, oldest at the back. The pictures of the billows are made once.
  rings(x, v) {
    const S = this.S, k = v.k, y = v.y, now = SM.map(m => { const t = this.tone ? this.tone(m[0]) : m[0]; return t[0] === '#' && t.length > 6 ? '#' + [1, 3, 5].map(i => Math.min(255, Math.round(parseInt(t.slice(i, i + 2), 16) / 12) * 12).toString(16).padStart(2, '0')).join('') : m[0]; });
    for (let j = 0; j < NS; j++) { const i = ((this.sp + j) % NS) * 9; if (!(S[i + 4] > 0)) continue;
      const ty = S[i + 6], m = SM[ty], f = S[i + 5] / S[i + 4], r = Math.max(.9, (m[2] + (m[3] - m[2]) * Math.sqrt(f) * S[i + 7]) * k), X = v.X(S[i]), Y = Math.min(y - r * .55, y - S[i + 1] * k); if (X < -r * 1.4 || X > v.w + r * 1.4 || Y < -r * 1.4) continue;
      const al = Math.pow(1 - f, 1.35) * Math.min(1, f * 9 + .25) * m[6] * (m[1] ? .95 : .72), pic = r > 1.6 ? billow(ty, j + this.sp & 3, now[ty]) : null; if (al < .01) continue; x.globalAlpha = al;
      if (!pic) { x.fillStyle = now[ty]; x.globalAlpha = al * .7; x.beginPath(); x.arc(X, Y, r, 0, TAU); x.fill(); continue; }
      const a = S[i + 8] + f * 1.3, R = r * 1.45; x.translate(X, Y); x.rotate(a); x.drawImage(pic, -R, -R, 2 * R, 2 * R); x.rotate(-a); x.translate(-X, -Y); }
    x.globalAlpha = 1;
  }
  flames(x, v) {                                                      // three skins of one fire, hottest inside, rooted where the engine is; loose tongues tear off and go out
    const f = this.fire, g = this.geo, k = v.k, base = v.X(this.x0 + this.c.eng), y = v.y - (this.crash ? .55 - .3 * this.crash.lie : .62) * g.high * k, w = (.32 + .8 * f) * k, n = 5 + (f * 5 | 0), T = this.time, tall = (.5 + 1.35 * f) * k, flick = i => .62 + .2 * Math.sin(T * (6.1 + i % 3 * 1.7) + i * 2.7) + .18 * Math.sin(T * (11.3 + i % 2 * 2.9) + i * 4.1), lean = this.wind * .35; x.save();
    const G = x.createRadialGradient(base, y - tall * .3, 0, base, y - tall * .3, tall * 1.5 + w); G.addColorStop(0, `rgba(255,150,60,${.42 * clamp(f * 3)})`); G.addColorStop(1, 'rgba(255,110,30,0)'); x.globalCompositeOperation = 'lighter'; x.fillStyle = G; x.fillRect(base - 3 * k, y - 4 * k, 6 * k, 5 * k); x.globalCompositeOperation = 'source-over';
    for (let c = 0; c < 3; c++) { const s = [1, .72, .42][c], W = w * [1, .82, .6][c]; x.fillStyle = ['#D8431A', '#F6941F', '#FFE7A0'][c]; x.globalAlpha = [.82, .9, .95][c]; x.beginPath(); x.moveTo(base - W, y);
      for (let i = 0; i < n; i++) { const a = base - W + i * 2 * W / n, b = a + 2 * W / n, m = (a + b) / 2, u = (m - base) / Math.max(1, W), H = tall * s * (1 - .55 * u * u) * flick(i + c * .37), tx = m + lean * H + Math.sin(T * 5.3 + i * 1.9 + c * .4) * .07 * k, dip = i < n - 1 ? H * .22 : 0; x.bezierCurveTo(a - .02 * k, y - H * .45, tx - .05 * k, y - H * .55, tx, y - H); x.bezierCurveTo(tx + .02 * k, y - H * .62, b + .04 * k, y - H * .5, b, y - dip); } x.quadraticCurveTo(base, y + .10 * k, base - W, y); x.fill(); }
    for (let i = 0; i < 4; i++) { const u = (T * (1.1 + i * .17) + i * .31) % 1, a = base + Math.sin(i * 5.1 + Math.floor(T * (1.1 + i * .17) + i * .31) * 2.3) * w * .7 + lean * tall * u * 1.2, b = y - tall * (.75 + .75 * u), r = (.09 + .05 * f) * k * (1 - u); x.globalAlpha = .85 * (1 - u); x.fillStyle = i % 2 ? '#F6941F' : '#E05A1C'; x.beginPath(); x.moveTo(a, b - r * 2.2); x.quadraticCurveTo(a + r * 1.3, b, a, b + r * .7); x.quadraticCurveTo(a - r * 1.3, b, a, b - r * 2.2); x.fill(); } x.restore();
  }
}
