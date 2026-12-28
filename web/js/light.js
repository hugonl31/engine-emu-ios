// Every colour of the picture by daylight, dusk and night. Whoever draws asks here; nobody else mixes daylight.
//   const L = light({ el, az, half, ... })     all inputs may move freely, nothing in here has a threshold: a small change in is a small change out
//     el height of the sun in degrees; az its direction seen from the middle of the picture, radians, + = to the right; half -1 morning .. +1 evening (minus the sine of the hour angle)
//     moon 0..1 light of the moon; t hours, never wrapped, and seed: so that no two evenings are alike
//     cloud, haze, fog, rain, snowy, sand, wet, white (snow on the land), visible (m), city (light of a town near by), arid: 0..1 unless said otherwise
//     bend: a land may bend the light (land.light), see DREAM below
// What comes out: work/road.md, "Light". Skies: computed (core/gen/sky.py), pressed into the manner of the game (core/gen/skybake.py), stored in skytable.js.
import { clean } from './leaf.js'; import { clamp, mix, ease, noise, hash, GRAIN } from './noise.js';
import { SE, VE, VA, SKY, SUN, LUX } from './skytable.js';
export const hex = s => [1, 3, 5].map(i => parseInt(s.slice(i, i + 2), 16)), css = (c, a = 1) => `rgba(${c[0] | 0},${c[1] | 0},${c[2] | 0},${a < .004 ? 0 : a.toFixed(3)})`, mixc = (a, b, t) => [mix(a[0], b[0], t), mix(a[1], b[1], t), mix(a[2], b[2], t)];
const TAU = Math.PI * 2, RAD = Math.PI / 180, NS = SE.length, NV = VE.length, NA = VA.length, ROW = NV * NA * 3;

// ---- colour: mixed in OKLab, where halfway looks like halfway ----
const lin1 = v => (v /= 255) <= .04045 ? v / 12.92 : Math.pow((v + .055) / 1.055, 2.4);
const TO8 = new Float32Array(4097); for (let i = 0; i <= 4096; i++) { const v = i / 4096; TO8[i] = 255 * (v <= .0031308 ? 12.92 * v : 1.055 * Math.pow(v, 1 / 2.4) - .055); }
const s8 = v => { if (v <= 0) return 0; if (v >= 1) return 255; if (v < .003) return 255 * 12.92 * v; const q = v * 4096, i = q | 0; return TO8[i] + (TO8[i + 1] - TO8[i]) * (q - i); };
export const lab = c => { const r = lin1(c[0]), g = lin1(c[1]), b = lin1(c[2]), l = Math.cbrt(.4122214708 * r + .5363325363 * g + .0514459929 * b), m = Math.cbrt(.2119034982 * r + .6806995451 * g + .1073969566 * b), s = Math.cbrt(.0883024619 * r + .2817188376 * g + .6299787005 * b); return [.2104542553 * l + .793617785 * m - .0040720468 * s, 1.9779984951 * l - 2.428592205 * m + .4505937099 * s, .0259040371 * l + .7827717662 * m - .808675766 * s]; };
export const rgb = (L, a, b) => { const l = (L + .3963377774 * a + .2158037573 * b) ** 3, m = (L - .1055613458 * a - .0638541728 * b) ** 3, s = (L - .0894841775 * a - 1.291485548 * b) ** 3; return [s8(4.0767416621 * l - 3.3077115913 * m + .2309699292 * s), s8(-1.2684380046 * l + 2.6097574011 * m - .3413193965 * s), s8(-.0041960863 * l - .7034186147 * m + 1.707614701 * s)]; };
export const blend = (a, b, t) => { const p = lab(a), q = lab(b); return rgb(mix(p[0], q[0], t), mix(p[1], q[1], t), mix(p[2], q[2], t)); };
// the light that a surface throws back is multiplied, not mixed: r g b as shares of white light
const tintOf = (a, b, k) => { const l = (.75 + .3963377774 * a + .2158037573 * b) ** 3, m = (.75 - .1055613458 * a - .0638541728 * b) ** 3, s = (.75 - .0894841775 * a - 1.291485548 * b) ** 3, r = Math.max(.02, 4.0767416621 * l - 3.3077115913 * m + .2309699292 * s), g = Math.max(.02, -1.2684380046 * l + 2.6097574011 * m - .3413193965 * s), c = Math.max(.02, -.0041960863 * l - .7034186147 * m + 1.707614701 * s), y = .2126 * r + .7152 * g + .0722 * c; return [Math.pow(r / y, k), Math.pow(g / y, k), Math.pow(c / y, k)]; };

// ---- smooth curves through the rows of a table ----
// weights of the four rows around x (Catmull-Rom on uneven steps, so that nothing has a corner)
const near4 = (X, x, w) => { const n = X.length; x = clamp(x, X[0], X[n - 1]); let i = 0; while (i < n - 2 && x > X[i + 1]) i++; const h = X[i + 1] - X[i], t = (x - X[i]) / h, t2 = t * t, t3 = t2 * t, a = 2 * t3 - 3 * t2 + 1, b = t3 - 2 * t2 + t, c = -2 * t3 + 3 * t2, d = t3 - t2; w[0] = w[3] = 0; w[1] = a; w[2] = c;
  const p = i > 0 ? h / (X[i + 1] - X[i - 1]) : 0, q = i < n - 2 ? h / (X[i + 2] - X[i]) : 0; if (p) { w[0] -= b * p; w[2] += b * p; } else { w[1] -= b; w[2] += b; } if (q) { w[1] -= d * q; w[3] += d * q; } else { w[1] -= d; w[2] += d; } return i; };
const W4 = new Float64Array(4), curve = (X, Y, x) => { const i = near4(X, x, W4), n = Y[0].length, out = new Array(n).fill(0); for (let k = 0; k < 4; k++) { const w = W4[k], j = i - 1 + k; if (w) for (let e = 0; e < n; e++) out[e] += w * Y[j][e]; } return out; };
// The seven rows the picture always had: land without colour, and lines
const OWN = [[-18, '#0A0D10', '#52626D'], [-11, '#0A0D10', '#52626D'], [-6, '#0D1114', '#5A6B77'], [-2, '#151A1D', '#6B7B86'], [2, '#20282A', '#8A999E'], [10, '#2A3432', '#9FAEB1'], [35, '#303B38', '#AEBDBF'], [90, '#303B38', '#AEBDBF']], OE = OWN.map(r => r[0]), OL = OWN.map(r => [...lab(hex(r[1])), ...lab(hex(r[2]))]);
// light on the ground on an ordinary clear day, log10 lux, and back: which height of the sun gives this much
const LX = Array.from({ length: 169 }, (_, i) => { const e = -18 + i * .5; let q = 0; const at = near4(SE, e, W4); for (let k = 0; k < 4; k++) if (W4[k]) { const j = at - 1 + k; q += W4[k] * (.55 * LUX[j * 3] + .45 * LUX[(NS + j) * 3]); } let s = 0; for (let k = 0; k < 4; k++) if (W4[k]) s += W4[k] * (.55 * SUN[(at - 1 + k) * 12] + .45 * SUN[(NS * 4 + (at - 1 + k) * 4) * 3]); return Math.log10(10 ** q + 10 ** s * Math.max(0, Math.sin(e * RAD))); });
const sunFor = l => { if (l <= LX[0]) return -18; let a = 0, b = LX.length - 1; if (l >= LX[b]) return 66; while (b - a > 1) { const m = a + b >> 1; LX[m] <= l ? a = m : b = m; } return -18 + .5 * (a + (l - LX[a]) / (LX[b] - LX[a])); };
const NOON = 35, T0 = (() => { const i = SE.indexOf(NOON), j = i * 3; return [LUX[j + 1], LUX[j + 2], SUN[i * 12 + 1], SUN[i * 12 + 2]]; })();

// ---- the sky of a low sun as one photographs it: lightness, chroma, hue for the six heights of VE; towards the sun, and opposite, where the shadow of the earth rises under a rose belt.
// Set by the quartiles measured in 64 photographs (horizon chroma .11 to .13 on clear evenings, .05 of blue overhead), a tenth darker. work/road.md, "Light"
const LOW = [
  [9, .80, .064, 77, .79, .064, 77, .735, .044, 74, .63, .026, 235, .56, .056, 246, .45, .066, 248, .67, .024, 72, .66, .024, 68, .60, .010, 80, .53, .036, 245, .46, .056, 247, .38, .062, 249],
  [5.5, .785, .104, 69, .775, .100, 71, .715, .068, 66, .605, .014, 60, .52, .050, 250, .42, .062, 252, .63, .044, 48, .62, .044, 44, .57, .022, 20, .49, .030, 262, .425, .055, 252, .35, .060, 252],
  [3, .74, .128, 67, .73, .122, 69, .67, .084, 63, .575, .034, 36, .485, .044, 264, .385, .060, 258, .585, .056, 26, .59, .060, 22, .55, .045, 8, .465, .026, 295, .395, .052, 260, .325, .058, 256],
  [.5, .70, .150, 56, .69, .140, 60, .63, .100, 50, .535, .044, 14, .445, .052, 272, .35, .060, 262, .51, .036, 335, .54, .062, 8, .525, .060, 5, .445, .036, 322, .37, .050, 266, .305, .056, 260],
  [-1.2, .65, .142, 46, .645, .136, 53, .59, .106, 43, .49, .050, 4, .405, .056, 274, .315, .060, 264, .445, .033, 276, .475, .036, 320, .48, .062, 2, .41, .046, 335, .34, .050, 271, .28, .055, 262],
  [-3, .585, .130, 40, .585, .122, 48, .535, .092, 38, .435, .050, 345, .355, .056, 273, .275, .060, 264, .385, .036, 265, .40, .030, 277, .425, .046, 345, .375, .046, 330, .305, .050, 273, .245, .054, 263],
  [-5, .49, .122, 38, .49, .106, 47, .44, .056, 35, .36, .042, 303, .295, .055, 269, .22, .058, 262, .30, .038, 262, .31, .035, 265, .325, .036, 292, .305, .040, 300, .26, .050, 268, .205, .052, 262],
  [-7, .385, .090, 40, .38, .070, 48, .335, .026, 22, .275, .045, 270, .23, .055, 262, .175, .052, 260, .235, .040, 262, .24, .040, 262, .25, .038, 266, .235, .042, 268, .205, .048, 263, .165, .048, 260],
  [-9.5, .28, .046, 44, .27, .030, 55, .235, .026, 258, .20, .042, 261, .17, .047, 260, .14, .044, 260, .19, .036, 260, .19, .037, 260, .195, .038, 260, .18, .040, 260, .16, .043, 260, .135, .042, 260]].reverse(),
  LOWE = LOW.map(r => r[0]), LOWC = LOW.map(r => { const o = []; for (let i = 1; i < r.length; i += 3) o.push(r[i], r[i + 1] * Math.cos(r[i + 2] * RAD), r[i + 1] * Math.sin(r[i + 2] * RAD)); return o; }), NEAR = VA.map(v => Math.exp(-((v / 62) ** 1.9)));

// a very clear evening (the owner's young moons, rule 228): the band along the horizon burns orange, turns yellow, then almost green, and above it stands a deep, clean blue
const PURE = [[1.5, .74, .130, 64, .74, .125, 75, .69, .080, 90, .60, .034, 170, .49, .058, 248, .37, .063, 253], [-1.2, .70, .138, 60, .70, .130, 72, .65, .085, 88, .55, .034, 165, .43, .060, 248, .32, .064, 254], [-3, .67, .142, 57, .67, .130, 70, .61, .080, 88, .50, .034, 180, .38, .063, 250, .275, .066, 256], [-5, .60, .150, 53, .60, .130, 66, .53, .074, 88, .41, .034, 200, .30, .066, 253, .21, .067, 259], [-7, .49, .142, 49, .49, .118, 61, .42, .060, 82, .315, .036, 232, .225, .065, 256, .155, .062, 261], [-9.5, .34, .100, 46, .33, .078, 58, .265, .026, 90, .205, .045, 252, .155, .056, 259, .115, .050, 263]].reverse(),
  PUREE = PURE.map(r => r[0]), PUREC = PURE.map(r => { const o = []; for (let i = 1; i < r.length; i += 3) o.push(r[i], r[i + 1] * Math.cos(r[i + 2] * RAD), r[i + 1] * Math.sin(r[i + 2] * RAD)); return o; });
const TX = 44, TY = 34;                                                // the sky as a tiny picture, stretched over the big one
const SL = new Float32Array(ROW), CO = new Float32Array(TX * NV * 3);

export function light(q) {
  const D = Math.PI / 180, angle = q.round ? x => x : Math.atan, bend = q.bend;      /* round: the picture is a piece of a cylinder (ahead/sky.js), across it stands the angle and not its tangent */ if (bend?.before) q = bend.before({ ...q }) || q;
  const el = clamp(q.el, -18, 65), half = q.half ?? 1, t = q.t ?? 0, seed = q.seed ?? 1, az = q.az ?? 1.4, cloud = clamp(q.cloud ?? 0), rain = clamp(q.rain ?? 0), sand = clamp(q.sand ?? 0), wet = clamp(q.wet ?? 0), white = clamp(q.white ?? 0), city = clamp(q.city ?? 0), arid = clamp(q.arid ?? 0), seen = q.visible ?? 30000, dim = clamp(q.dim ?? 0), hail = clamp(q.hail ?? 0), snowy = rain * clamp(q.snowy ?? 0);
  const fog = clamp(1 - ease(Math.log(Math.max(30, seen)), Math.log(160), Math.log(5200))) * (1 - .75 * ease(sand, .1, .5)), low = ease(el, -14, -8) * (1 - ease(el, 9, 22));
  // every morning and evening a little different, sliding from one to the next so that nothing jumps at midnight: how dusty, how much thin high cloud, how open the west is, how purple
  const die = k => noise(seed, 2100 + k, t / 24 * 2 + .5), high = clamp(q.high ?? ease(die(1), -.45, .85) * ease(cloud, .0, .22) * (1 - ease(cloud, .75, 1))), gap = clamp(q.gap ?? ease(die(2), -.35, .75)), purple = ease(die(3), .1, .9) * (1 - cloud) * (1 - fog);
  // the air: morning clearer, evening dustier; washed by rain
  const h = clamp(.16 + .85 * (q.haze ?? .2) + (.13 * half + .20 * die(4)) * low - .22 * wet * (1 - rain)), d = clamp(sand * 1.6 + arid * (.16 + .16 * half) * low), wa = [(1 - h) * (1 - d), h * (1 - d), d];
  { const at = near4(SE, el, W4), w = [W4[0], W4[1], W4[2], W4[3]]; SL.fill(0); for (let a = 0; a < 3; a++) if (wa[a] > .001) for (let k = 0; k < 4; k++) { const g = w[k] * wa[a], o = (a * NS + at - 1 + k) * ROW; if (g) for (let i = 0; i < ROW; i++) SL[i] += g * SKY[o + i]; } }
  const tab = (T, n, m) => { const at = near4(SE, el, W4), o = [0, 0, 0]; for (let a = 0; a < 3; a++) if (wa[a] > .001) for (let k = 0; k < 4; k++) { const g = W4[k] * wa[a]; if (g) { const j = ((a * NS + at - 1 + k) * n + m) * 3; o[0] += g * T[j]; o[1] += g * T[j + 1]; o[2] += g * T[j + 2]; } } return o; }, sunG = tab(SUN, 4, 0), sun2 = tab(SUN, 4, 1), sun9 = tab(SUN, 4, 3), skyG = tab(LUX, 1, 0);

  // ---- how much light there is: sun and sky through the clouds (Kasten and Czeplak: 1 - .75 n^3.4), moon, stars, town ----
  const through = (1 - .75 * Math.pow(cloud, 3.4)) * (1 - .45 * rain) * (1 - .6 * sand) * (1 - .3 * fog) * (1 - .5 * dim), moon = clamp(q.moon ?? 0), sunLux = 10 ** sunG[0] * Math.max(0, Math.sin(el * D)) * (1 - ease(cloud, .75, 1)), skyLux = 10 ** skyG[0], lux = (10 ** sunG[0] * Math.max(0, Math.sin(el * D)) + skyLux) * through + .25 * moon * (1 - .8 * cloud) + .002 + .03 * city, eel = sunFor(Math.log10(lux));
  const L = { el, lux, eel, fog, high, gap, night: 1 - ease(el, -8.5, -1), dark: 1 - ease(eel, -4.4, 4.2), day: ease(el, -7.5, 9), moon: 0, burn: 0, half, cloudy: cloud };
  L.moon = moon * (1 - ease(el, -7, -1)) * (1 - .8 * cloud); L.beam = 1 / (1 + lux / 16);        // what a lamp of some twenty lux still adds to what is there already
  L.sun = ease(el, -.6, 9) * (1 - .85 * ease(cloud, 0, 1)) * (1 - .9 * fog) * (1 - .8 * sand);

  // ---- the sky before us ----
  L.snow = white * L.day;
  const eve = ease(el, -10.5, -7.5) * (1 - ease(el, 6, 13)) * (1 - ease(rain, .05, .4)), deck = mix(ease(cloud, .45, .97), .88 * ease(cloud, .66, 1), eve), gapE = Math.max(gap, .55 * eve * (1 - ease(cloud, .88, 1))), slot = deck * gapE * (1 - ease(cloud, .93, 1) * .7) * ease(el, -7, -1.5) * (1 - ease(el, 6, 13)), glowOn = ease(el, -4.5, -1) * (1 - ease(el, 3, 8)), nightly = 1 - ease(el, -10, -4);
  // low sun: each evening its own strength and its own turn, from golden to rose; mornings colder, clearer and pinker
  const lowW = ease(el, -10.5, -7.5) * (1 - ease(el, 6, 13)), LT = lowW > 0 ? curve(LOWE, LOWC, el) : null, mood = die(5), hot = .94 + .20 * die(6) - .07 * ease(-half, -.4, .4), rot = (9 * mood - 13 * ease(-half, -.4, .4) - 5 * clamp(q.haze ?? .2) + 2) * D, cr = Math.cos(rot), sr = Math.sin(rot), pure = clamp(q.pure ?? ease(die(7), -.30, .35)) * ease(el, -11, -8.5) * (1 - ease(el, -.8, 1.4)) * (1 - ease(cloud, .35, .8)) * (1 - ease(q.haze ?? .2, .35, .8)) * (1 - ease(fog, .02, .3)) * (1 - ease(rain, .02, .2)), PT = pure > .01 && LT ? curve(PUREE, PUREC, clamp(el, -9.5, 1.5)) : null;
  const cityL = city * nightly * (.05 + .085 * cloud) * (1 - .4 * L.moon), fogL = .5 * (SL[(NV - 2) * NA * 3 + 5 * 3] + SL[5 * 3]), sandL = mix(fogL, SL[5 * 3], L.day);
  const fresh = ease(el, 5, 20) * (1 - .8 * clamp(((q.haze ?? .2) - .15) / .6)) * (1 - ease(fog, .02, .3)) * (1 - ease(sand, .02, .3)) * (1 - ease(rain, .02, .3)) * (bend ? 0 : 1);
  for (let v = 0; v < NV; v++) for (let a = 0; a < NA; a++) {
    const i = (v * NA + a) * 3, ve = VE[v], va = VA[a], near = Math.exp(-((va / 62) ** 2)); let l = SL[i], A = SL[i + 1], B = SL[i + 2];
    if (purple > .01) { const p = purple * ease(el, -7, -4.6) * (1 - ease(el, -4.2, -2)) * Math.exp(-((va / 55) ** 2)) * Math.exp(-(((ve - 15) / 11) ** 2)); A += .034 * p; B -= .006 * p; l += .02 * p; }      // the purple light: a rosy disc over the place of sunset, twenty minutes after it
    { const p = 1 - (.40 * (1 - ease(el, -7, -1)) + .22 * (1 - ease(el, -12, -7))) * near; A *= p; B *= p; }
    if (fresh > .01) { const p = fresh * (1 + .55 * cloud * (1 - deck)) * (.55 + .45 * ease(ve, 0, 9)) * (1 - .45 * near * ease(20 - ve, 0, 16)); B -= .034 * p; A -= .004 * p; l += .014 * p; }      // clear air by day: the blue of the owner's photographs (rule 216), which the old picture kept too grey
    { const p = half * low * (.35 + .65 * near) * Math.exp(-ve / 16); B += .013 * p; A += .005 * p; }                                                  // the evening warmer, the morning cooler
    { const p = ease(el, -10.5, -6.5) * (1 - ease(el, -4.5, -1.5)) * (1 - .85 * near) * (1 - .7 * cloud); B -= .015 * p; A -= .008 * p * (.4 + .6 * L.night); l += .016 * p; B -= .007 * ease(el, -15, -11) * (1 - ease(el, -10, -7)) * (1 - deck); }      // the blue hour: ozone
    if (LT) { const n = NEAR[a], i0 = v * 3, j0 = (NV + v) * 3, r = q => mix(LT[j0 + q], LT[i0 + q], n), a0 = r(1) * hot, b0 = r(2) * hot, wm = clamp(.5 + 9 * b0), a1 = a0 * cr - b0 * sr, b1 = a0 * sr + b0 * cr; l = mix(l, r(0), lowW); A = mix(A, mix(a0, a1, wm), lowW); B = mix(B, mix(b0, b1, wm), lowW); if (PT) { const p = pure * n; l = mix(l, PT[i0], p); A = mix(A, PT[i0 + 1], p); B = mix(B, PT[i0 + 2], p); } }
    if (high > .01) { const p = high * .35; A *= 1 - .3 * p; B *= 1 - .5 * p; l += .03 * p * L.day; }
    if (cloud > .02) { const open = slot * Math.exp(-(((va - 0) / 75) ** 2)) * (1 - ease(ve, 1.2, 7.5)), g = 1 - (.82 * deck + .28 * cloud * (1 - deck)) * (1 - open), lt = SL[((NV - 2) * NA + a) * 3], lh = SL[a * 3], flat = lt + (lh - lt) * (.30 * cloud + (l - lt) / Math.max(.02, lh - lt) * (1 - .45 * cloud)); A = A * g; B = B * g - .012 * deck * (1 - open) * L.day; l = mix(l, flat * (1 - .045 * deck), 1 - open); const under = 1.25 * deck * (1 - open) * gapE * glowOn * (.25 + .75 * near) * ease(ve, 2, 9); A += .026 * under; B += .022 * under; l += .02 * under - .028 * deck * (1 - open) * ease(el, -5, 2) * (1 - ease(el, 6, 16)); }
    if (rain > .02) l -= .05 * (rain - snowy) * ease(ve, 3, 20) * L.day;
    if (white > .02) { const p = white * deck * L.day * (1 - .5 * rain); l += (.86 - l) * .52 * p; A += .004 * p; B -= .006 * p; }      // snow throws the light back up and the cloud throws it down again: a closed sky over snow is pale, almost lilac (rule 227)
    if (snowy > .005) { l += .035 * snowy * L.day * ease(ve, 2, 20); A *= 1 - .5 * snowy; B *= 1 - .4 * snowy; }
    if (cityL > .002) { const c = cityL * Math.exp(-ve / (5 + 13 * cloud)); l += c; A += .13 * c; B += .36 * c; }
    if (fog > .01) { const pale = ease(el, -6, 1), sunny = Math.exp(-((va / 60) ** 2)) * pale * (1 - .8 * deck), F = ease(fog, 0, .55) * (1 - .32 * ease(ve, 3, 30) * (1 - ease(fog, .55, 1))); l = mix(l, fogL + .055 * sunny + .02 * L.day + .03 * ease(ve, 5, 40) * L.day, F); A = mix(A, SL[4 * 3 + 1] * .05 + .010 * sunny * low, F); B = mix(B, -.012 * (1 - sunny) + .017 * sunny * low, F); }
    if (sand > .02) { const F = ease(sand, 0, .6); l = mix(l, sandL * mix(.86, .93, L.day) - .05 * ease(ve, 2, 30) * L.day, F); const dl = ease(el, -5, 7), sn = Math.exp(-((va / 50) ** 2)) * dl; l += .055 * sn * F; A = mix(A, .006 + .013 * dl + .004 * sn, F); B = mix(B, .018 + .034 * dl + .012 * sn, F); }
    if (dim > .005) { l *= 1 - dim * (.13 + .13 * ease(ve, 1.5, 24)) * (.25 + .75 * L.day); A -= .006 * dim * L.day; }                      // a storm: the ceiling dark, a paler strip under it, also behind rain
    if (hail > .005) { A -= .016 * hail * L.day; B += .008 * hail * L.day; }                                             // ice in the cloud takes the red out
    if (white > .02) { const s = white * low * (1 - ease(ve, 2, 16)) * (1 - deck); A += .006 * s; l += .012 * white * (1 - L.day) * cloud; }
    if (L.moon > .01) { const m = .5 * L.moon; l = mix(l, Math.max(l, .215 + .09 * (1 - ease(ve, .3, 21))), m); A = mix(A, -.006, m); B = mix(B, -.027, m); }
    SL[i] = l; SL[i + 1] = A; SL[i + 2] = B;
  }
  // ---- the tiny picture: columns from the left to the right edge, rows from the top to the horizon ----
  const wide = q.wide ?? 1, lift = q.lift ?? .48, tex = L.tex = q.tex || new Float32Array(TX * TY * 4); L.TX = TX; L.TY = TY;      // half the width and the height of the sky, as tangents
  const col = (x, out, o, SL_ = SL) => { let da = Math.abs(az - angle(x)) % TAU; if (da > Math.PI) da = TAU - da; const i = near4(VA, da / D, W4); for (let v = 0; v < NV; v++) { let l = 0, a = 0, b = 0; for (let k = 0; k < 4; k++) { const w = W4[k]; if (!w) continue; const j = (v * NA + i - 1 + k) * 3; l += w * SL_[j]; a += w * SL_[j + 1]; b += w * SL_[j + 2]; } out[o + v * 3] = l; out[o + v * 3 + 1] = a; out[o + v * 3 + 2] = b; } };
  for (let x = 0; x < TX; x++) col((x / (TX - 1) * 2 - 1) * wide, CO, x * NV * 3);
  const up = (o, ve, C = CO) => { const i = near4(VE, ve, W4); let l = 0, a = 0, b = 0; for (let k = 0; k < 4; k++) { const w = W4[k]; if (!w) continue; const j = o + (i - 1 + k) * 3; l += w * C[j]; a += w * C[j + 1]; b += w * C[j + 2]; } return [l, a, b]; };
  if (!q.quick) for (let y = 0; y < TY; y++) { const ve = Math.atan((1 - y / (TY - 1)) * lift) / D, i = near4(VE, ve, W4), w0 = W4[0], w1 = W4[1], w2 = W4[2], w3 = W4[3]; for (let x = 0; x < TX; x++) { const o = x * NV * 3 + i * 3, a = w0 ? o - 3 : o, z = w3 ? o + 6 : o, c = rgb(w0 * CO[a] + w1 * CO[o] + w2 * CO[o + 3] + w3 * CO[z], w0 * CO[a + 1] + w1 * CO[o + 1] + w2 * CO[o + 4] + w3 * CO[z + 1], w0 * CO[a + 2] + w1 * CO[o + 2] + w2 * CO[o + 5] + w3 * CO[z + 2]), p = (y * TX + x) * 4; tex[p] = c[0]; tex[p + 1] = c[1]; tex[p + 2] = c[2]; } }
  const mean = ve => { let l = 0, a = 0, b = 0; for (let k = 0; k < 9; k++) { const p = up(Math.round((k + .5) / 9 * (TX - 1)) * NV * 3, ve); l += p[0] / 9; a += p[1] / 9; b += p[2] / 9; } return [l, a, b]; };
  const H_ = mean(.3), T_ = mean(20.5); L.hor = rgb(...H_); L.top = rgb(...T_); L.over = rgb(...mean(45));
  const own_ = SL.slice(), co_ = CO.slice(); /* asked later, when another light may have been worked out in the shared tables */ L.horAt = u => rgb(...up(Math.round(clamp(u) * (TX - 1)) * NV * 3, .8, co_)); const one = new Float32Array(NV * 3); L.sky = (x, ve) => { col(x, one, 0, own_); return rgb(...up(0, clamp(ve, .3, 45), one)); };       // any place in the sky: x tangent to the right of the middle, ve degrees up

  // ---- the land ----
  const own = curve(OE, OL, el); const town_ = city * nightly * (.3 + .7 * cloud); const cw = L.cw = lowW * (1 - .75 * deck) * (1 - .8 * fog) * (1 - ease(sand, .1, .5)) * (1 - ease(rain, .1, .6)), cl = cw * (1 - .8 * arid) * (1 - .7 * ease(el, .5, 7) * (1 - deck)); L.land = rgb(own[0] + .012 * white * L.night + .022 * town_, own[1] + .003 * town_ - .002 * cl, own[2] + .008 * town_ - .015 * cl);
  { const b = cl * .62, q = (p, u) => rgb(mix(p[0], u[0] * .86, b), mix(p[1], u[1] * .7 + .004, b), mix(p[2], Math.min(u[2], -.034), b)); L.far = q(H_, mean(13)); L.farAt = u => { const o = Math.round(clamp(u) * (TX - 1)) * NV * 3; return q(up(o, .8), up(o, 13)); }; }      // air before far land: it lies in the shade when the sky behind it still burns
  L.line = rgb(own[3] * (1 - .03 * cloud), own[4] * (1 - .5 * deck), own[5] * (1 - .5 * deck)); if (L.moon > .01) L.line = mixc(L.line, [92, 108, 122], .4 * L.moon); L.line = mixc(L.line, L.land, .30 * L.night);
  // colour of the light: sun and sky by their share. A level field gets the sun at a slant, a wall that faces it all of it, a wall in the shade only sky
  // spot: the sun stands behind us in clear air and shines on the land while the sky before us is black
  const spot = clamp(q.spot ?? 0) * (1 - ease(rain, .05, .3)), cloudL = cloud * (1 - .92 * spot), clearSun = (1 - deck * (1 - .95 * spot)) * (1 - fog) * (1 - .85 * ease(cloudL, .3, .8)), direct = 10 ** sunG[0] * clearSun, sL = Math.max(1e-3, skyLux), share = (s, k) => s / (s + k), kSun = tintOf(sunG[1] - T0[2], sunG[2] - T0[3], .62 + .16 * cw), sG = lerp3([0, 0, 0], [skyG[1] - T0[0], skyG[2] - T0[1], 0], (1 - .85 * deck) * (1 - fog)), kSky = lerp3(tintOf(sG[0], sG[1], .8), tintOf(-.014, -.050, 1), .8 * cl);
  const f0 = share(direct * Math.max(0, Math.sin(el * D)), sL), f1 = share(direct * .8, sL * .5), warm = lerp3(kSky, kSun, Math.max(f0 * .85, .60 * ease(el, -.5, 6) * cw * clearSun)), lit = lerp3(kSky, kSun, f1), cool = kSky; const lowly = 1 - ease(el, 14, 30), bare = [1.024, .9955, .97];
  const b_ = mix(.34, .92, ease(el, -7, 24)) * (1 - .2 * cloudL) * (1 + .10 * spot) * (1 - .12 * rain) * (1 - .20 * dim), grey = .10 + .15 * cloudL - .06 * spot, share_ = L.day * .95 + (.15 + .16 * L.moon) * (1 - L.day), dusty = ease(sand, 0, .7), mul = (k, s) => [b_ * s * bare[0] * k[0], b_ * s * bare[1] * k[1], b_ * s * bare[2] * k[2]], M0 = mul(warm, 1), M1 = mul(lit, 1 + .22 * f1 * lowly), M2 = mul(cool, 1 - .16 * f1 * lowly), land = L.land;
  const put = (o, M) => { const g = (o[0] + o[1] + o[2]) / 3, r = mix(o[0], g, grey) * M[0], e = mix(o[1], g, grey) * M[1], b = mix(o[2], g, grey) * M[2]; return [mix(land[0], dusty ? mix(r, g * .8, dusty * .5) : r, share_), mix(land[1], dusty ? mix(e, g * .62, dusty * .5) : e, share_), mix(land[2], dusty ? mix(b, g * .40, dusty * .5) : b, share_)]; };
  L.paint = o => put(o, M0); L.lit = o => put(o, M1); L.shade = o => put(o, M2);                      // any colour written as it is at noon: level ground, the side facing the sun, the side away from it
  // what a low sun still touches: edges, roofs, tree tops. Goes with the last of the disc
  L.touch = clearSun * lowW * ease(el, -1.6, 2.2) * (1 - ease(el, 8, 20)) ; L.sun_ = o => mixc(L.paint(o), mixc(L.lit(o), L.disc, .34), .85 * L.touch);
  // ---- the sun itself, and what clouds get of it ----
  const S0 = [mix(.90, .70, 1 - ease(el, -1, 7)), clamp(sunG[1], -.02, .125) * .85, clamp(sunG[2], 0, .125) * .95]; { const w = ease(el, -10, -7) * (1 - ease(el, 6, 12)) * (1 - ease(sand, .05, .4)), u = ease(el, -2.6, 7), hu = mix(36, 84, u) * D, C = mix(.185, .105, u); L.disc = rgb(mix(S0[0], mix(.70, .92, u), w) - .10 * fog, mix(S0[1], C * Math.cos(hu), w) * (1 - .7 * fog), mix(S0[2], C * Math.sin(hu), w) * (1 - .7 * fog)); } L.glow = L.sky(Math.tan(clamp(az, -1.2, 1.2)), 1.2); L.burn = low * (1 - .8 * deck) * (1 - .6 * fog);
  const free = 1 - ease(cloud, .55, .98) * (1 - .9 * gapE); L.fire = [ease(el, -3.8, -.4) * (1 - ease(el, 2.5, 8)) * free, ease(el, -4.6, -2.2) * (1 - ease(el, 3, 9)) * free];      // how much the undersides glow: clouds at 2 km, clouds at 9 km, which the sun reaches longer
  // colour of a cloud at x (tangent), ve degrees up: under = its body, rim = where the light catches it
  L.cloud = (x, ve, lay) => { col(x, one, 0, own_); const s = up(0, clamp(ve, .5, 45), one), src = lay ? sun9 : sun2, F = L.fire[lay]; let da = Math.abs(az - angle(x)) % TAU; if (da > Math.PI) da = TAU - da; const c = .5 + .5 * Math.cos(da), k = F * (.24 + .76 * c * c), day_ = ease(el, 1, 12), a1 = clamp(src[1], -.02, .12), b1 = clamp(src[2], 0, .11), fl = 1 - fog;
    const dusk = 1 - day_, under = [s[0] + (.045 * day_ * (1 - .9 * deck) - .055 * dusk * (1 - k) * ease(el, -7, -2) + .075 * k) * fl - .05 * rain, mix(s[1] * .5, a1 * .60, .72 * k * fl), mix(s[2] * .5 - .004, b1 * .56, .70 * k * fl)], rim = [s[0] + (.115 * day_ * (1 - .55 * deck) + .135 * k + .02 * L.moon) * fl, mix(s[1] * .4, a1 * .70, .82 * k * fl + .25 * day_ * low * fl), mix(s[2] * .35, b1 * .76, .82 * k * fl + .25 * day_ * low * fl)]; if (cw < .01) return [rgb(...under), rgb(...rim)];
    const hu = (mix(4, lay ? 54 : 62, ease(el, lay ? -5 : -3, lay ? 3 : 4)) + 8 * mood - 12 * ease(-half, -.4, .4)) * D, C = (.050 + .088 * k) * (lay ? .82 : 1), g = cw * ease(k, 0, .6), l0 = Math.max(s[0], .30) - .13 + .05 * k, l1 = mix(s[0], Math.min(.82, Math.max(s[0] + .20, .60 + .10 * ease(el, -3, 3))), k); return [rgb(mix(under[0], l0, g), mix(under[1], s[1] * .5 + .012, g), mix(under[2], s[2] * .35 - .022, g)), rgb(mix(rim[0], l1, g), mix(rim[1], C * Math.cos(hu), g), mix(rim[2], C * Math.sin(hu), g))]; };
  { const hu = (mix(4, 58, ease(el, -3, 7)) + 6 * mood) * D, C = .085 + .02 * ease(el, -3, 0); L.alp = rgb(.74 - .06 * ease(-el, -1, 3), C * Math.cos(hu), C * Math.sin(hu)); L.alpine = ease(el, -3.6, -.8) * (1 - ease(el, 6, 12)) * (1 - ease(cloud, .55, .95) * (1 - .8 * gapE)) * (1 - fog); }      // snow and rock high up in the last light
  // ---- shadows: where they fall and how long they are, for a thing one metre high: x metres to the right, z metres away from us ----
  { const e = Math.max(el, 1.2) * D, len = Math.min(16, 1 / Math.tan(e)); L.cast = { x: -Math.sin(az) * len, z: -Math.cos(az) * len, len, soft: clamp(.35 + .03 * el) }; L.rim = clearSun * low * ease(el, -1.2, 1.5) * Math.max(0, .35 + .65 * Math.cos(az)); L.side = Math.sin(az); L.sunny = clearSun * ease(el, -.8, 3); }
  L.direct = f1; L.hour = ((t % 24) + 24) % 24; L.win = (r, p) => window_(L, L.hour, r * .97, p); L.on = (r, from = 0, to = -4, soft = .8) => lampAt(L.eel, r, from, to, soft); L.fl = r => L.on(r, -1.2, -4, .8) * (1 - .75 * ease(L.hour, .5 + r * .3, .6 + r * .3) * (1 - ease(L.hour, 4.9, 5)));      // a window, a lamp, a wall with floodlights: each with a die of its own
  if (bend?.after) bend.after(L, q); return L;
}
const lerp3 = (a, b, t) => [a[0] + (b[0] - a[0]) * t, a[1] + (b[1] - a[1]) * t, a[2] + (b[2] - a[2]) * t];

// ---- lamps: nobody switches on at the same moment ----
// e: the height the sun would need on a clear day to give as much light as there is now (L.eel). Every lamp has its own; it takes a moment to come up.
export const lampAt = (e, r, from, to, soft = .16) => { const u = clamp((mix(from, to, r) - e) / soft); return u <= 0 ? 0 : u >= 1 ? 1 : S(u); };
const S = u => u * u * (3 - 2 * u);
// street lamps stutter once before they burn
export const stutter = u => u <= 0 ? 0 : u >= 1 ? 1 : u < .22 ? S(u / .22) * .5 : u < .4 ? .5 - .38 * S((u - .22) / .18) : .12 + .88 * S((u - .4) / .6);
export const street = (L, r) => stutter(lampAt(L.eel, r, -.4, -3.2, .34));
export const driver = (L, r, need = 0) => Math.max(lampAt(L.eel, r * r, 3.6, -2.6), clamp(need));       // most switch on early, a few forget
// a window: 0..1. h hour of the day, r and p two dice of its own. People come home between five and eight, go to bed between nine and one; some get up before it is light; one in thirty burns all night
export const window_ = (L, h, r, p) => { h = ((h % 24) + 24) % 24; const d = lampAt(L.eel, p, 1.5, -3.5, .3); if (d <= 0) return 0; if (r > .968) return d; if (r > .80) return 0; const w = 1 / 50, on = 16.4 + 3.6 * frac(r * 7.31 + p * .37), off = 21 + 3.1 * S(frac(p * 5.17 + r * 2.3)), e = clamp((h - on) / w) * clamp((off - h) / w) + clamp((h + 24 - on) / w) * clamp((off - h - 24) / w), m0 = 4.9 + 2.2 * frac(r * 13.7), m = r * 10 % 1 < .62 ? clamp((h - m0) / w) * clamp((m0 + .5 + 1.4 * p - h) / w) : 0; return d * Math.max(e, m); };
const frac = x => x - Math.floor(x);
// Stars come out by their brightness: the faintest that can be seen, by the light that is left
export const limitMag = L => mix(-3.2, 7.4, ease(L.eel, -3.5, -17) ** .72) - 1.6 * L.moon;

// ---- the eye: after a tunnel everything is too bright for a second or two, going in too dark ----
export class Eye { constructor() { this.a = 0; this.s = 0; this.t = 0; } step(bore, s, time) { const dt = time - this.t; if (dt < 0 || dt > 2 || Math.abs(s - this.s) > 200) this.a = bore; this.t = time; this.s = s; this.a += (bore - this.a) * (1 - Math.exp(-dt / (bore < this.a ? .75 : .55))); return this.a - bore; } }

// ---- drawing the sky ----
const cans = new WeakMap();
// The tiny picture is worked out in full precision and drawn out smoothly (a curve through four places, no corners); only then, with a fine noise, it is rounded to the whole steps of the screen.
// (It was rounded while it was tiny, all three colours together, and then stretched: every step became a band as wide as a finger.)  into: bytes of W x H points
function finely(T, into, W, H) {
  const row = new Float32Array(TX * 3), w = (x, n) => { const i = Math.min(n - 2, Math.floor(x)), t = x - i, u = 1 - t; return [i, -.5 * t * u * u, 1 + t * t * (1.5 * t - 2.5), 1 + u * u * (1.5 * u - 2.5), -.5 * u * t * t]; }, S = 8, C = Math.ceil(W / S) + 1, at = [], a = new Float32Array(C * 3); for (let k = 0; k < C; k++) at.push(w(Math.min(TX - 1, (k * S + .5) / W * (TX - 1)), TX));
  for (let y = 0; y < H; y++) {
    const [i, p, q, r, s] = w((y + .5) / H * (TY - 1), TY), o0 = Math.max(0, i - 1) * TX * 4, o1 = i * TX * 4, o2 = (i + 1) * TX * 4, o3 = Math.min(TY - 1, i + 2) * TX * 4;
    for (let x = 0, n = 0; x < TX; x++) for (let e = 0; e < 3; e++, n++) { const j = x * 4 + e; row[n] = p * T[o0 + j] + q * T[o1 + j] + r * T[o2 + j] + s * T[o3 + j]; }
    for (let k = 0; k < C; k++) { const [i, p, q, r, s] = at[k], b0 = Math.max(0, i - 1) * 3, b1 = i * 3, b2 = b1 + 3, b3 = Math.min(TX - 1, i + 2) * 3; for (let e = 0; e < 3; e++) a[k * 3 + e] = p * row[b0 + e] + q * row[b1 + e] + r * row[b2 + e] + s * row[b3 + e]; }
    let o = y * W * 4, g = Math.imul(y + 1, 40503) >>> 3 & 8191; for (let k = 0, x = 0; x < W; k++) { let R = a[k * 3], G = a[k * 3 + 1], B = a[k * 3 + 2]; const dR = (a[k * 3 + 3] - R) / S, dG = (a[k * 3 + 4] - G) / S, dB = (a[k * 3 + 5] - B) / S; for (let n = Math.min(S, W - x); n > 0; n--, x++, o += 4) { into[o] = R + GRAIN[g] - .5; into[o + 1] = G + GRAIN[g + 2711 & 8191] - .5; into[o + 2] = B + GRAIN[g + 5417 & 8191] - .5; into[o + 3] = 255; g = g + 1 & 8191; R += dR; G += dG; B += dB; } }
  }
}
// fine: every point of the picture for itself (the sheets of the view straight ahead); else six times as fine as the tiny picture, and a noise under it, laid in before the screen rounds
export function paintSky(c, L, x, y, w, h, fine) {
  if (typeof document === 'undefined') return; let k = cans.get(L.tex); if (!k) cans.set(L.tex, k = {}); const W = fine ? Math.max(1, Math.round(w)) : TX * 6, H = fine ? Math.max(1, Math.round(h)) : TY * 6; let q = fine ? k.fine : k.small;
  if (!q || q.W !== W || q.H !== H) { const { can: el, g } = clean(W, H); q = { el, g, W, H, img: g.createImageData(W, H), n: -1 }; if (fine) k.fine = q; else k.small = q; } if (!q.img) return;
  if (q.n !== L.n || L.n === undefined) { q.n = L.n; finely(L.tex, q.img.data, W, H); if (q.shown) ({ can: q.el, g: q.g } = clean(W, H, q.el, q.g)); q.shown = true; q.g.putImageData(q.img, 0, 0); }
  c.imageSmoothingEnabled = true; if (fine) { c.drawImage(q.el, x, y, w, h); return; }
  const n = c.globalAlpha === 1 && speck(c); if (n) { const m = c.getTransform?.(); if (m?.a && n.setTransform) n.setTransform({ a: 1 / m.a, b: 0, c: 0, d: 1 / m.d, e: 0, f: 0 }); c.fillStyle = n; c.fillRect(x, y, w, h); c.globalAlpha = 254 / 255; } c.drawImage(q.el, .5, .5, W - 1, H - 1, x, y, w, h); if (n) c.globalAlpha = 1;
}
const specks = new WeakMap(), speck = c => { let p = specks.get(c); if (p === undefined) { const { can, g } = clean(128, 128), d = g.createImageData?.(128, 128); if (d) { for (let i = 0; i < 16384; i++) { const v = GRAIN[i * 5 & 8191] * 128 + GRAIN[i * 3 + (i >> 7) * 37 & 8191] * 127, o = i * 4; d.data[o] = v; d.data[o + 1] = v; d.data[o + 2] = v; d.data[o + 3] = 255; } g.putImageData(d, 0, 0); } p = d && c.createPattern?.(can, 'repeat') || null; specks.set(c, p); } return p; };
// The light of a place, worked out anew only when something has moved enough to be seen (a twentieth of a degree, a hundredth of cloud)
const STEP = { el: 24, az: 90, half: 30, moon: 60, cloud: 160, haze: 90, fog: 160, rain: 100, sand: 130, wet: 60, white: 80, city: 120, arid: 60, wide: 200, lift: 200, high: 60, gap: 60, dim: 100, hail: 60, snowy: 60, spot: 40 };
export class Lamp { constructor() { this.key = []; this.L = null; this.n = 0; this.tex = new Float32Array(TX * TY * 4); }
  get(q) { let i = 0, same = !!this.L; for (const k in STEP) { const v = q[k]; if (v === undefined) { i++; continue; } if (!(Math.abs(v - this.key[i]) * STEP[k] < 1)) { same = false; } i++; } const s = Math.log(Math.max(30, q.visible ?? 3e4)) * 60; if (!(Math.abs(s - this.key[i]) < 1)) same = false; if (this.key[i + 1] !== q.seed || this.key[i + 2] !== q.bend) same = false; if (same) return this.L;
    i = 0; for (const k in STEP) this.key[i++] = q[k]; this.key[i] = s; this.key[i + 1] = q.seed; this.key[i + 2] = q.bend; this.L = light({ ...q, tex: this.tex }); this.L.n = ++this.n; return this.L; } }
// For whoever has no road: race strip, airfield. draws the sky into x y w h (y + h is the horizon) and gives the light. f: px per tangent (how strong the lens is); keep one Lamp per place
//   this.lamp ||= new Lamp(); const L = backdrop(c, this.lamp, { x, y, w, h, f }, { el, az, half, t, seed, cloud, haze, fog, rain, visible, moon });
// The road runs west and we look to its side, so the real sun would rise and set outside the picture on nearly every day. Its way across the sky is pressed together: it comes up near the left edge
// and goes down near the right one. Where the road bends far enough away from it, it still stands behind us. Smooth, and 180 degrees stay 180
const squeeze = d => { d -= TAU * Math.round(d / TAU); const a = Math.abs(d) / RAD; return Math.sign(d) * RAD * a * (.27 + .73 * ease(a, 88, 180)); };
export const swing = (sky, view) => ({ ...sky, sun: { ...sky.sun, real: sky.sun.az, az: view + squeeze(sky.sun.az - view) }, moon: { ...sky.moon, az: view + squeeze(sky.moon.az - view) }, planets: sky.planets?.map(p => ({ ...p, az: view + squeeze(p.az - view) })) });
export const real = sky => ({ ...sky, sun: { ...sky.sun, real: sky.sun.az } });      // the view straight ahead turns with the road: there everything in the sky stands where it really stands, or the sun would wander in every bend
export const halfOf = sky => -Math.sin(sky.sun.real);               // morning -1 .. evening +1: by the true sun, not by the one moved into the picture
export function backdrop(c, lamp, b, q) { const L = lamp.get({ ...q, wide: b.w / 2 / b.f, lift: b.h / b.f }); paintSky(c, L, b.x, b.y, b.w, b.h); return L; }
// ---- a land may bend the light: land.light = { before(q) -> q, after(L, q) } ----
// before: other weather, other sun; after: other colours. Both must be smooth in everything they read. A sample: a sun that never quite sets, a sky turned towards violet and green, two moons (the land draws them itself in heaven())
export const DREAM = {
  before: q => ({ ...q, bend: undefined, el: q.el < 0 ? q.el * .45 : q.el, moon: Math.max(q.moon || 0, .75), high: .6, bent: 1 }),
  after(L) { const turn = (c, k) => { const [l, a, b] = lab(c), C = Math.cos(k), N = Math.sin(k); return rgb(l * 1.02, (a * C - b * N) * 1.35, (a * N + b * C) * 1.35); }, k = -.55 + .5 * Math.sin(L.el * .09), T = L.tex; for (let i = 0; i < T.length; i += 4) { const y = i / 4 / TX / TY, q = turn([T[i], T[i + 1], T[i + 2]], k * (1.2 - .5 * y)); T[i] = q[0]; T[i + 1] = q[1]; T[i + 2] = q[2]; }
    L.top = turn(L.top, k * 1.2); L.hor = turn(L.hor, k * .7); L.disc = turn(L.disc, k); const at = L.horAt, sky = L.sky, cl = L.cloud; L.horAt = u => turn(at(u), k * .7); L.sky = (x, v) => turn(sky(x, v), k); L.cloud = (x, v, y) => cl(x, v, y).map(q => turn(q, k)); },
};
