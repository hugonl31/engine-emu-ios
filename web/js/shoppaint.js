// A car gets its colour (rule 208, second round). At Rudy's: newspaper over the glass, plastic behind it, the gun of Pell & Daughter on loan, and a run in the paint at the end.
// Everything else goes to Pell & Daughter: a booth with light from above and the air going down through the floor, white overalls, mask with filters, two passes that lie half over each other, and then the infrared lamp.
// How one sprays is right in both: the gun 17 cm from the metal and square to it, moving all the time with the arm, a tall fan, from the top down, half of every pass over the one before.
import { stream as flowOn } from './flow.js'; import * as T from './shopthings.js'; import { figure } from './figure.js'; import { paintOf, WILD } from './paint.js'; import { soft } from './weatherview.js'; import { man, aim } from './shopacts.js';
const { mix, clamp, TAU } = T, S = (t, a, b) => T.ease((t - a) / (b - a)), on = (t, a, b) => t >= a && t < b;
const close = G => (Math.max(3.9, G.len) + 4.5) / (Math.max(G.len, G.high * 1.72) + 1.75);      // so near that the whole car and the one who works fill the picture
export const GAP = .17, FAN = .34;            // metres from the nozzle to the metal, height of the fan there
const rgb = c => [1, 3, 5].map(n => parseInt(c.slice(n, n + 2), 16)), WHITE = { shirt: '#E8ECED', legs: '#DDE2E4', hat: 8, hatcol: '#E8ECED', glove: '#5B7FB8', shoes: '#C9D0D3', line: 'rgba(24,30,34,.9)' };
// where the car is new already. Two passes along the whole side: the upper one first, the lower one laps over it. The cut between them is a cut in time
function passes(G, a, b, c, d) {
  const x0 = G.tail, x1 = G.nose, go = Math.min(G.len * .74, 2.35 * (b - a)), top = Math.min(G.high - (G.small ? .3 : .2), 1.72), low = Math.max(G.sill + .16, .5), m = (top + low) / 2, tall = G.high > 2.1 ? 2 : G.high + .3, from = x0 + (G.kind === 'truck' ? G.len * .29 : (G.len - go) * .1), back = x1 - go * .98;
  return { top, low, at(t) {      // the spot on the metal the gun looks at, and the bands that are done
    if (t < b) { const u = clamp((t - a) / (b - a)), x = from + go * u; return { x, y: top, up: 1, bands: t < a ? G.high > 2.1 ? [[x0 - .3, x1 + .3, tall, G.high + .3]] : [] : [...(G.high > 2.1 ? [[x0 - .3, x1 + .3, tall, G.high + .3]] : []), [x0 - .3, x, m - .08, tall]] }; }
    const u = clamp((t - c) / (d - c)), x = back + go * u; return { x, y: low, up: 0, bands: t < d ? [[x0 - .3, x1 + .3, m - .08, G.high + .3], [x0 - .3, x, -.2, m + .06]] : null };
  } };
}
// the one who sprays: he walks along with a still arm, bent for the low pass
function painter(who, q, t, v, more) {
  const m = { who, x: q.x - GAP - .115 - .42, dir: 1, pose: 'spray', t, has: 'spraygun', walk: q.x / .42, crouch: q.up ? 0 : .58, ...more }; m.P = { L: [.12, -.4], lean: q.up ? .06 : 1.15, nod: q.up ? 0 : -.35 }; const h = (q.up ? .9 : .58) - .01, a = (m.P.lean) * .6 + .04, k = more?.k || 1, sx = Math.sin(a) * .52, sy = h + Math.cos(a) * .52; m.P.R = [(q.x - GAP - .115 - m.x) / k - sx, (q.y - .03) / k - sy]; return m;
}
// what leaves the gun: a fan that is as tall as it should be where it meets the metal, and the fog that comes back from it
const mist = (q, col, down) => (x, V, X) => { const k = V.k, c = rgb(col), gx = X(q.x - GAP), y = V.y - q.y * k, tx = X(q.x), h = FAN / 2 * k, g = x.createLinearGradient(gx, 0, tx, 0), z = a => `rgba(${c},${a})`; g.addColorStop(0, z(.9)); g.addColorStop(.25, z(.42)); g.addColorStop(1, z(.1)); x.fillStyle = g; x.beginPath(); x.moveTo(gx, y - .008 * k); x.lineTo(tx, y - h); x.quadraticCurveTo(tx + .035 * k, y, tx, y + h); x.lineTo(gx, y + .008 * k); x.closePath(); x.fill(); for (let n = 0; n < 7; n++) { const u = flowOn(q.t, 1.5, n, 7), r = (.06 + .2 * u) * k, s = Math.sin(n * 2.7); soft(x, tx + (.02 - u * .34 + .1 * s) * k, y + (s * .16 + (down ? u * (q.y + .1) : -u * .18)) * k, r, r, c, .24 * (1 - u)); } };
const hose = (m, to, y, col) => p => { const hx = m.x + (m.P.R[0] + Math.sin((m.P.lean) * .6 + .04) * .52) * (m.k || 1) - .02, hy = (m.crouch || .9) - .02 + Math.cos(m.P.lean * .6 + .04) * .52 + m.P.R[1] - .09, X = p.x; for (const [c, w] of [[T.INK, .028], [col, .016]]) { X.strokeStyle = c; X.lineWidth = p.w(w); X.beginPath(); X.moveTo(hx, hy); X.bezierCurveTo(hx - .1, .25, m.x - .15, .02, m.x - .7, .012); X.bezierCurveTo(m.x - 1.4, 0, to + .5, .02, to, y); X.stroke(); } };

export function paint(c) {
  const old = c.from ?? 0, wild = typeof c.coat === 'string' && c.coat.startsWith('w:'); return c.who === 'rudy' && !wild ? garage(c, old) : booth(c, old, wild);
}
// ---- Rudy: at home, with newspaper -----------------------------------------------------------------------------
function garage(c, from) {
  const { G } = c, col = paintOf(G.i, c.coat).c, A = 1, B = 2.28, C = B, D = 3.56, way = passes(G, A + .08, B, C + .04, D - .06), mid = G.door ? G.door[0] + .1 : G.c - .1, px = G.small ? G.eng + .62 : mid + .95, drip = G.small ? G.eng - .05 : G.c + .12, dy = G.small ? G.high * .74 : Math.min(G.high * .66, 1.5);
  return { id: 'paint', len: 5, cut: [A, D], blinks: [A, B, D], view: t => t < A ? [px - .62, Math.min(1.15, G.high * .8), 1.7] : t < D ? [G.c, 1.15, close(G)] : [drip + .35, dy + (G.small ? .3 : .05), G.small ? 1.75 : 2.1], lines: [[A + .3, 'rudy', 'paint'], [D + .35, 'rudy', 'run']], cues: [[.04, 'paper'], [.45, 'tape'], [A + .06, 'spray', 0, .5, B - .02], [C + .06, 'spray', 0, .5, D - .04]], at(t) {
    const sheet = p => { const a = G.tail - .5, b = G.nose + .55, h = Math.max(2.6, G.high + .4); p.r(a, .01, b - a, h, 'rgba(206,218,220,.3)', 'rgba(232,240,240,.45)', 0, .01); for (let x = a + .22, n = 0; x < b; x += .31, n++) p.l([[x, h], [x + .05 * Math.sin(n * 2.3) + (t < D && t > A ? .012 * Math.sin(t * 5 + n) : 0), .02]], n & 1 ? 'rgba(255,255,255,.2)' : 'rgba(20,30,34,.16)', .016); for (let x = a + .1; x < b; x += .72) p.in(x, h - .02, p => p.r(-.07, -.03, .14, .07, '#C9CDC6', .6), .06 * Math.sin(x * 5)); };
    if (t < A) { const n = clamp(t / .82), m = man(t, 'rudy', [[0, px, 'steady']], { dir: -1 }); aim(m, px - .5 + .1 * Math.sin(t * 11), (G.small ? .62 : G.high * .8) + .05 * Math.sin(t * 7), { both: 1, lower: .12 }); return { car: { spray: { from, bands: [], cover: { n: .25 + n, paper: 1 } } }, set: { over: null }, back: [sheet], men: [m] }; }
    if (t < D) { const q = { ...way.at(t), t }, m = painter('rudy', q, t, 0, { dust: 1, item: '#D9DEE0' }), go = on(t, A + .06, B - .02) || on(t, C + .06, D - .04); return { car: { spray: { from, bands: q.bands, cover: { n: 2, paper: 1 } } }, set: { pump: true, over: null }, back: [sheet], men: [m], front: [hose(m, G.tail - 2.4, .3, '#C0503C')], fx: go ? mist(q, col, false) : null }; }
    const u = t - D, run = S(u, .1, 1), m = man(u, 'rudy', [[0, drip + .72, 'offer', { has: 'rag' }], [.62, drip + .72, 'scratch']], { dir: -1, dust: 0 }); if (u < .55) aim(m, drip + .2, dy + .12); const deep = `rgba(${rgb(col).map(v => v * .52 | 0)},.95)`, lit = `rgba(${rgb(col).map(v => mix(v, 255, .55) | 0)},.9)`;
    return { car: { spray: { from, bands: null, cover: { n: 2, paper: 1 } } }, back: [sheet], men: [m], front: [p => { for (const [dx, l, w] of [[0, .3, .016], [.07, .17, .012], [-.055, .11, .011]]) { const y = dy - l * run * (G.small ? .36 : 1); p.l([[drip + dx, dy], [drip + dx, y]], deep, w); p.o(drip + dx, y, w * .95, deep, 0); p.o(drip + dx - w * .3, y + w * .2, w * .3, lit, 0); } }] };
  } };
}
// ---- Pell & Daughter --------------------------------------------------------------------------------------------
function booth(c, from, wild) {
  const { G } = c, col = wild ? WILD[c.coat.slice(2)].c : paintOf(G.i, c.coat).c, A = 1.52, B = 3.08, way = passes(G, .16, A, A + .06, B - .06), look = wild ? { hair: '#7A3E22', bob: 0, skin: '#D6AE92', k: .95 } : { hair: '#C9C4B8', fat: .45, skin: '#D0A88C' }, base = { ...WHITE, ...look, resp: 1, item: '#3B4F7A' }, wx = G.tail - .8, high = Math.max(2.95, G.high + .75), lx = G.nose + (G.small ? .75 : .62);
  const host = { who: c.who, x: wx + .4, dir: -1, pose: 'cross', seen: 1, z: 1 };
  const scene = (x, V, X, w, h, t, look) => room(x, V, X, w, h, { G, high, wx, host, t, look });
  return { id: 'paint', len: 4.9, cut: [.16, B - .02], blinks: [A, B], view: t => [G.c + (t < B ? -.1 : .45), 1.25, close(G) * (t < B ? 1 : .88)], lines: [[.5, c.who, wild ? 'wild' : 'booth']], cues: [[0, 'booth', 0, .5, 4.9], [.14, 'spray', 0, .5, A - .02], [A + .06, 'spray', 0, .5, B - .06], [B + .15, 'wheels']], at(t) {
    if (t < B) { const q = { ...way.at(t), t }, m = painter('painter', q, t, 0, base), go = on(t, .14, A - .02) || on(t, A + .06, B - .06); return { car: { spray: { from, bands: q.bands, cover: { n: 2 } } }, scene, men: [host, m], front: [hose(m, G.tail - 2.4, 1.1, '#2F5C9B')], fx: go ? mist(q, col, true) : null }; }
    const u = t - B, r = S(u, .1, .85), hot = S(u, .95, 1.35), X = mix(lx + .5, lx, r), py = G.small ? G.high * .95 + .42 : Math.max(G.hoodAt + .55, 1.35), m = man(u, 'painter', [[0, lx + 1.06, 'tug'], [.9, lx + .56, 'tug'], [1.05, lx + .56, 'hips']], { ...base, dir: -1, has: null }); if (u < 1) { m.dir = -1; aim(m, X + .06, 1.05, { both: 1 }); m.walk = u < .85 ? m.x / -.42 : undefined; if (m.walk !== undefined) m.keep = 1; }
    return { car: { spray: { from, bands: null, cover: { n: 2 } } }, scene, men: [host, m], front: [p => lamp(p, X, py, hot, G)], fx: hot > .02 ? (x, V, X_) => { x.save(); x.globalCompositeOperation = 'lighter'; const cx = X_(X - 1.05), y = V.y - (py - .3) * V.k; soft(x, cx, y, .85 * V.k, .5 * V.k, [255, 96, 30], .4 * hot); soft(x, cx, V.y - (py - .06) * V.k, .55 * V.k, .12 * V.k, [255, 170, 90], .55 * hot); x.restore(); } : null };
  } };
}
// the infrared lamp: a post on castors, an arm with a gas spring, a cassette with three tubes that looks down on the bonnet from 60 cm
function lamp(p, X, y, hot, G) {
  p.in(X, 0, p => p.shade(0, .4, .45)); p.tube([[X - .42, .075], [X + .34, .075]], '#C23F31', .05); for (const q of [-.42, 0, .34]) p.o(X + q, .035, .035, '#1B2227'); p.tube([[X, .08], [X, y + .34]], '#D9DEE0', .055); p.r(X - .07, .82, .16, .24, '#2B343A', 1, .015); p.o(X + .01, .98, .03, hot > .5 ? '#F2A33C' : '#5E6A71', .5); p.tube([[X + .16, y + .26], [X, y + .3], [X - .95, y + .18]], '#C23F31', .04); p.tube([[X, y - .12], [X - .42, y + .2]], '#8E999F', .022); p.tube([[X - 1.05, y + .19], [X - 1.05, y + .06]], '#59636A', .035);
  p.p([[X - 1.6, y + .09], [X - .5, y + .09], [X - .44, y - .03], [X - 1.66, y - .03]], '#C9D0D3'); p.r(X - 1.62, y - .055, 1.14, .035, hot > .05 ? `rgb(255,${120 + 90 * hot | 0},${60 + 60 * hot | 0})` : '#4A3A34', .6); for (let n = 0; n < 6; n++) p.l([[X - 1.52 + n * .19, y - .06], [X - 1.52 + n * .19, y - .02]], '#23282C', .01);
}
// the booth itself: light boxes over the car, filters in the ceiling, a floor of grating with the exhaust under it, a window for whoever waits
function room(x, V, X, w, h, { G, high, wx, host, t, look: L }) {
  const k = V.k, y = V.y, p = new T.Pen(x, k), l = -V.cx / k - .1, r = l + w / k + .2, W = r - l; x.fillStyle = '#1B2227'; x.fillRect(0, 0, w, h);
  p.at(X(0), y, p => {
    p.r(l, .42, W, high - .42, p.g(0, .42, 0, high, [0, '#8E9AA0'], [.5, '#A9B4B9'], [1, '#C6CED2']), 0); for (let a = Math.ceil(l / 1.15) * 1.15; a < r; a += 1.15) { p.l([[a, .42], [a, high]], 'rgba(30,40,46,.35)', .012); p.l([[a + .014, .42], [a + .014, high]], 'rgba(255,255,255,.35)', .008); }
    p.r(l, 0, W, .42, p.g(0, 0, 0, .42, [0, '#7C888E'], [1, '#69757B']), 0); p.l([[l, .42], [r, .42]], 'rgba(20,28,32,.5)', .014);
    // under the ceiling, sloped towards the car: four tubes behind glass in every box
    const u = 2.3; for (let a = Math.floor(l / u) * u; a < r; a += u) { p.r(a + .08, high - .62, u - .16, .44, '#E9F1F4', 1, .02); for (const q of [.1, .2, .3]) p.r(a + .16, high - .62 + q + .01, u - .32, .035, '#FFFFFF', 0, .017); p.r(a + .08, high - .62, u - .16, .44, null, 'rgba(60,72,80,.8)', .02, .02); } p.r(l, high - .12, W, .12, '#DDE4E6', 1); for (let a = Math.floor(l / .6) * .6; a < r; a += .6) p.l([[a, high - .12], [a, high]], 'rgba(40,52,58,.5)', .012);
    p.r(l, high, W, 3, '#2B343A', 1); p.r(l, high + .16, W, .03, '#1B2227', 0); const mid = V.cx === undefined ? G.c : l + W / 2, s = .3; if (high + .95 < V.y / k + .1) { p.r(mid - 1.35, high + .3, 2.7, .46, '#E9E4D4', 1, .02); p.t('PELL & DAUGHTER', mid, high + .43, s, '#8A2E22'); }
    // the window: who sent the car looks in. And the gauge that says the booth breathes
    p.r(wx - .06, 1.06, .92, .94, '#59636A', 1, .03); p.r(wx, 1.12, .8, .82, '#1C262C', 0); p.clip(wx, 1.12, .8, .82, p => { p.r(wx, 1.12, .8, .82, p.g(0, 1.12, 0, 1.94, [0, '#2A363D'], [1, '#46555D']), 0); }); });
  x.save(); x.beginPath(); x.rect(X(wx), y - 1.94 * k, .8 * k, .82 * k); x.clip(); if (L) figure(x, X(host.x), y, k, { ...L, ...host, x: undefined, look: undefined, time: t, t }); x.fillStyle = 'rgba(214,232,244,.1)'; x.beginPath(); x.moveTo(X(wx + .1), y - 1.12 * k); x.lineTo(X(wx + .42), y - 1.94 * k); x.lineTo(X(wx + .6), y - 1.94 * k); x.lineTo(X(wx + .28), y - 1.12 * k); x.fill(); x.restore();
  p.at(X(0), y, p => { p.r(wx, 1.12, .8, .82, null, 1, 0, .012);
    // the floor: grating, and the filters that keep the fog
    const deep = (h - y) / k + .1; p.r(l, -deep, W, deep, '#12181B', 0); p.r(l, -.42, W, .13, p.g(0, -.42, 0, -.29, [0, '#8A8468'], [1, '#D8D0AC']), 1); for (let a = Math.floor(l / .09) * .09; a < r; a += .09) p.l([[a, -.41], [a + .045, -.3]], 'rgba(90,84,60,.45)', .008); p.r(l, -.1, W, .1, '#59636A', 1); for (let a = Math.floor(l / .075) * .075; a < r; a += .075) p.r(a + .012, -.085, .048, .07, '#12181B', 0); p.l([[l, 0], [r, 0]], '#C9D2D6', .014); for (let a = Math.floor(l / 1.5) * 1.5 + .4; a < r; a += 1.5) p.r(a, -.29, .07, .19, '#39444B', 1); const f = t * .9 % 1; for (let a = Math.floor(l / .8) * .8, n = 0; a < r; a += .8, n++) { const u = (f + n * .37) % 1; p.l([[a + .3, -.14 - u * .1], [a + .3, -.2 - u * .1]], `rgba(214,226,232,${.28 * Math.sin(u * Math.PI)})`, .01); }
  });
}
