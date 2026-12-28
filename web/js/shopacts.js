// The work itself (rule 208): short acts of 3 to 5 seconds, each the real job in its real order on the right spot of this very car, and the engine swap as a big moment.
// An act is a function of time and nothing else: at(t) gives the whole picture. So a tap that skips it changes nothing, and what is left behind is the same (core/check/shop.mjs).
//   build(id, c) -> { id, len, cut: [from, to] for the short form, at(t) -> { car, men, back, front, lift, pit, weld, hide }, lines: [[t, who, when]], cues: [[t, sound, dB louder or softer than usual, x, until]] }
//   c: { G: geo of the car (shopcar.js), who: rudy | marta, coat, i2: the engine that goes in, fresh: job as named in the career }
// back and front are lists of functions (p: Pen in metres from the rear axle, y from the floor), drawn behind or before the car.
import { stream as flowOn, lone } from './flow.js'; import * as T from './shopthings.js'; import { man, aim, swing, backs, strokes, blow, cue } from './shopway.js'; import { OWN } from './shoprooms.js'; import { DEEP } from './shoprudy.js'; import { sparks } from './shopcar.js'; import { paint } from './shoppaint.js'; import { bodyOf } from './swaps.js';
export { man, aim };
const { mix, clamp, ease, TAU } = T, S = (t, a, b) => ease((t - a) / (b - a)), on = (t, a, b) => t >= a && t < b;
const NUT = .19, NUT2 = .27, nutAt = (n, r = .054) => [Math.cos(n * TAU / 5 + .3) * r, Math.sin(n * TAU / 5 + .3) * r], STAR = [0, 2, 4, 1, 3];
const nuts = (p, x, y, t, r = .054, one) => { if (one) { if (t < .8) p.o(x, y, .02, '#DDE4E7', .8); return; } for (let n = 0; n < 5; n++) if (t < (n + 1) * NUT) { const a = n * TAU / 5 + .3; p.o(x + Math.cos(a) * r, y + Math.sin(a) * r, .012, '#DDE4E7', .6); } };
const cars = c => c.who === 'marta' ? 'marta' : 'rudy';

// ---- wheels and brakes: on stands at Rudy's, waist high on Marta's lift --------------------------------
function wheels(c) {
  const { G } = c, n = G.wheel, w = G.front, up = c.up ?? (c.who === 'marta' ? .5 : .2), hx = w.x, hy = up + w.r, r = w.r, mx = hx + r + (c.who === 'marta' ? .3 : .22), pose = c.who === 'marta' ? 'low' : 'gun', wait = hx - r * 2 - .32;
  // Rudy: nuts off, wheel off, the new one on, and every nut hammered tight. Marta: by hand first, then the torque wrench, until it clicks
  const one = G.kind === 'bike', marta = c.who === 'marta', from = 3.02, light = G.small ? 'wheelthud' : 'wheeldrop', gun = { has: 'gun', item: '#C9872B' }, CLICK = 4.62;
  return { id: 'tyres', view: [hx + .1, .95 + up * .3, 1.75], len: 5, cut: [2.12, 5], lines: [[2.6, c.who, 'tyres']], cues: [...(one ? [[.03, 'gunend']] : [0, 1, 2, 3, 4].map(n => [.02 + n * NUT, 'gun'])), [1.3, light, -2], [1.4, 'tyreroll', -2, .4, marta ? 2.18 : 2.97], [2.95, 'wheelthud', -7], ...(marta ? [[4.05, 'torque'], [CLICK, 'click']] : one ? [[from + .02, 'gunend']] : [0, 1, 2, 3, 4].map(n => [from + .02 + n * NUT2, n < 4 ? 'tight' : 'gunend']))], at(t) {
    const off = t > .95 && t < 2.98, a = S(t, .95, 1.25), roll = Math.max(0, t - 1.32), ox = hx + a * .1 + (marta ? (mx + .62 - hx) * S(t, 1.35, 2.2) : 1.55 * roll * roll / 1.1), fall = clamp((t - 1.02) / .28), oy = mix(hy, r, fall * fall), u = S(t, 1.95, 2.6), nx = mix(wait, hx, u), ny = mix(r, hy, S(t, 2.62, 2.96)), end = from + (one ? 1.2 : 5 * NUT2);
    const m = man(t, c.who, marta ? [[0, mx, pose, gun], [.95, mx, pose], [1.35, mx, 'hips'], [1.9, mx, 'offer'], [3, mx, pose], [3.95, mx, pose, { has: 'bar' }], [4.8, mx, pose]] : [[0, mx, pose, gun], [.95, mx, pose], [1.35, mx, 'hips'], [1.9, mx, 'offer'], [from, mx, pose, gun], [end, mx, 'thumb']], { dir: -1 }), on5 = n => one ? [0, 0] : nutAt(STAR[clamp(n, 0, 4) | 0]);
    if (t < .95) { const q = one ? [0, 0] : nutAt(clamp(Math.floor(t / NUT), 0, 4)); aim(m, hx + .22 + q[0], hy + .02 + q[1]); } else if (t < 1.35) aim(m, Math.min(ox + r * .55, mx - .1), oy + .06, { both: 1 }); else if (on(t, 1.9, 3)) aim(m, nx + r * .7, ny + .05, { both: 1 });
    else if (marta && t >= 3 && t < 3.95) { const q = on5((t - 3) / .19); aim(m, hx + .05 + q[0], hy + q[1] + .012 * Math.sin(t * 40)); } else if (marta && t >= 3.95) aim(m, hx + .3, hy + .06 + .09 * S(t, 4, 4.33) - .15 * clamp((t - 4.35) / (CLICK - 4.35))); else if (on(t, from, end)) { const q = on5((t - from) / NUT2); aim(m, hx + .22 + q[0], hy + .02 + q[1]); }
    return { car: { up, off: off ? [n] : null }, lift: up, stands: up, men: [m], front: [p => { if (t < .95) nuts(p, hx, hy, t, .054, G.kind === 'bike'); if (off) { if (ox < hx + 5) { if (oy < r + .02) p.in(ox, 0, p => p.shade(0, .3, .5)); p.in(ox, oy, p => T.wheel(p, G.i, n, -(ox - hx) / r, c.coat)); } } if (t < 2.98) { p.in(nx, 0, p => p.shade(0, .3, .5 * (1 - S(t, 2.6, 2.9)))); p.in(nx, ny, p => T.wheel(p, G.i, n, -(nx - wait) / r, c.coat)); } }] };
  } };
}
// a motorbike or a kart: the wheel stays where it is, the caliper comes off the disc, the old pads fall out, the new ones go in
function pads(c) {
  const w = c.G.front, cx = w.x + (c.G.kind === 'bike' ? .1 : -.06), cy = w.r + .1, mx = w.x + w.r + .26;
  return { id: 'brakes', view: [w.x - .1, .75, 2.4], len: 4.4, cut: [.8, 3.4], lines: [[.8, c.who, 'brakes']], cues: [...cue(backs(.02, .7), 'ratchet'), [1.72, 'pads'], ...cue(backs(3.12, 3.9), 'ratchet')], at(t) {
    const u = S(t, .7, 1.2) * (1 - S(t, 2.6, 3.1)), x = cx + .13 * u, y = cy + .05 * u, f = clamp((t - 1.4) / .32), m = man(t, c.who, [[0, mx, 'gun', { has: 'ratchet' }], [.7, mx, 'offer'], [3.1, mx, 'gun', { has: 'ratchet' }], [3.9, mx, 'offer']], { dir: -1 }); aim(m, x + .05, y + (t < .7 ? .03 * swing(t, .02) : on(t, 3.1, 3.9) ? .03 * swing(t, 3.12) : 0), { both: 1 });
    return { men: [m], front: [p => { T.caliper(p, x, y, .5 + .5 * u); if (t > 1.4) for (const n of [0, 1]) p.r(x - .02 + n * .07 * (1 + f), mix(y - .04, 0, f * f), .045, f < 1 ? .03 : .008, '#5B4334', .6); if (on(t, 2, 2.6)) p.r(mix(x + .12, x - .02, S(t, 2, 2.5)), y - .02, .04, .045, '#B9772B', .8); }] };
  } };
}
function brakes(c) {
  if (c.G.small) return pads(c); const { G } = c, n = G.wheel, w = G.front, up = c.up ?? (c.who === 'marta' ? .5 : .2), hx = w.x, hy = up + w.r, R = w.rim * .72, mx = hx + w.r + .24, pose = c.who === 'marta' ? 'low' : 'gun', fl = hx - w.r - .5;
  return { id: 'brakes', view: [hx - .1, .9 + up * .3, 2], len: 4.8, cut: [1.2, 3.6], lines: [[.8, c.who, 'brakes']], cues: [...cue(backs(.02, .7), 'ratchet'), [1.93, 'disc'], ...(c.who === 'marta' ? [[3.36, 'torque'], [4.03, 'click']] : cue(backs(3.36, 4.4), 'ratchet'))], at(t) {
    const cal = S(t, .7, 1.25) * (1 - S(t, 2.9, 3.3)), old = S(t, 1.4, 1.95), put = S(t, 2.1, 2.7), ox = mix(hx, fl, old), oy = mix(hy, .03 + R, clamp((t - 1.4) / .53) ** 2), m = man(t, c.who, [[0, mx, pose, { has: 'ratchet' }], [.7, mx, 'offer'], [3.35, mx, pose, { has: c.who === 'marta' ? 'bar' : 'ratchet' }], [4.4, mx, 'offer']], { dir: -1 });
    if (t < .7 || on(t, 3.35, 4.4)) aim(m, hx + .1, hy + .1 + .04 * swing(c.who === 'marta' ? Math.min(t, 4.05) : t, t < .7 ? .02 : 3.36)); else if (t < 1.3) aim(m, hx - .02, hy + .12 + cal * .1); else if (t < 2.05) aim(m, Math.max(ox + R * .8, mx - .72), Math.max(oy, .4), { both: 1 }); else if (t < 2.75) aim(m, mix(mx - .3, hx + R * .8, put), mix(.55, hy, put), { both: 1 }); else aim(m, hx + R, hy + .05);
    return { car: { up, off: [n], hubs: { [n]: { cal, disc: t < 1.4 || t > 2.68 ? 1 : 0, fresh: t > 2 } } }, lift: up, stands: up, men: [m], back: [], front: [p => { if (t >= 1.4) { if (old > .9) p.in(fl, 0, p => p.shade(0, R, .4)); p.in(ox, old > .97 ? .02 : oy, p => T.hub(p, { r: R, cal: null }), 0, 1, old > .97 ? .12 : 1); } if (on(t, 2.05, 2.7)) p.in(mix(mx - .32, hx, put), mix(.5, hy, put), p => T.hub(p, { r: R, cal: null, fresh: 1 })); p.in(hx - w.r - 1.02, 0, p => { p.shade(0, .36, .5); p.in(0, w.r, p => T.wheel(p, G.i, n, .4, c.coat)); }); if (t > 4.4) p.arc(hx, hy, R * .7, -1 + t * 9, 1 + t * 9, 'rgba(255,255,255,.55)', .02); }] };
  } };
}
// ---- oil and small things under the bonnet -----------------------------------------------------------------
const side = G => G.rear ? -1 : 1, bay = (G, d = .5) => G.rear ? G.tail - d : G.nose + d, lean = G => G.kind === 'bike' ? G.eng + .5 : G.rear && (G.below || G.eng > .4) ? G.tail - .2 : G.rear ? G.eng - .55 : Math.min(G.nose - .15, G.eng + .62);
function service(c) {      // out below, in above: the sump plug first, then the new oil through the filler
  const { G } = c, d = side(G), mx = lean(G), ex = clamp(G.eng, G.c - 1.35, G.c + 1.35), lift = c.who === 'marta', up = lift ? 1.62 : 0, F = lift ? 0 : -DEEP, cut = 2.5, wx = ex + (ex > G.c ? -.6 : .6), dir = Math.sign(ex - wx), y0 = up + Math.max(.1, G.sill - .04), mouth = F + (lift ? 1.12 : .1);
  return { id: 'service', view: t => t < cut ? [ex, lift ? 1.45 : .05, 1.6] : [mx - d * .25, 1.1, 1.8], len: 4.8, cut: [1.3, 4.1], blinks: [cut], lines: [[1, c.who, 'service']], cues: [[.02, 'ratchet'], [.78, 'drain', 0, .5, cut], [cut + .5, 'glug', 0, .5, cut + 1.79], [cut + 2.18, 'hoodshut']], at(t) {
    if (t < cut) { const run = S(t, .6, .75) * (1 - .55 * S(t, 1.5, cut)), m = man(t, c.who, [[0, wx, 'over', { has: 'ratchet' }], [.9, wx, 'stand', { has: 'rag' }]], { dir, y: F }); if (t < .9) aim(m, ex - dir * .12, Math.min(y0, F + 1.92) + .03 * swing(Math.min(t, .6), .02)); return { car: { up }, lift: up, pit: !lift, men: [m], under: [p => { p.in(ex, F, p => lift ? T.drainer(p, t) : p.in(-.23, 0, p => T.pan(p, { oil: t > 1 }))); if (run > .03) { const w = .008 + .016 * run; p.l([[ex, y0], [ex + .006 * Math.sin(t * 23), mix(y0, mouth, S(t, .6, .8))]], '#0E0904', w); p.l([[ex - w * .25, y0 - .05], [ex - w * .25, mix(y0, mouth, S(t, .6, .8) * .8)]], 'rgba(196,150,90,.6)', .004); } }] }; }
    const u = t - cut, m = man(u, c.who, [[0, mx, 'steady']], { dir: -d }), tilt = S(u, .25, .6) * (1 - S(u, 1.7, 2)), hx = mx - d * .42, hy = mix(1.18, G.hoodAt + .34, S(u, .1, .4)); aim(m, hx, hy, { both: 1, lower: -.12 }); return { car: { hood: 1 - S(u, 1.9, 2.2) }, men: [m], front: [p => { p.in(hx, hy, p => { p.p([[-.07, -.2], [.08, -.2], [.08, .04], [.02, .1], [-.07, .1]], c.who === 'marta' ? '#C9D2D6' : '#B8892B'); p.r(-.045, .1, .05, .035, '#1B1F22'); p.r(-.045, -.14, .1, .1, '#E6DFCB', 0); p.t('OIL', .005, -.115, .055, '#2A1D10'); }, tilt * d * 1.75, 1); if (tilt > .8) { const a = hx - d * .13, y = hy - .03; p.l([[a, y], [a - d * .03, G.hoodAt - .12]], '#C98F2E', .014); } }] };
  } };
}
// ---- motorcycles and karts have no bonnet, no hoist and no use for a pit: they are mended kneeling beside them ----
function small(c, what) {
  const { G } = c, ex = G.eng, y = .42, mx = ex + .62, big = what === 'engine', part = { gearbox: 1, clutch: 1, turbo: 1, service: 0 }[what];
  return { id: what, view: [ex + .35, .8, 2.1], len: 4.6, cut: [.9, 3.5], lines: [[1, c.who, big && c.who === 'rudy' ? 'r18' : what]], cues: [...cue(backs(.02, .9), 'ratchet'), ...(what === 'service' ? [[1, 'drain', 0, .5, 3.4]] : []), ...(big ? [[2.13, 'creeper', -5, .5, 3.87]] : cue(backs(3.62, 4.6), 'ratchet'))], at(t) {
    const out = S(t, .9, 1.5) * (big ? 1 : 1 - S(t, 3, 3.6)), m = man(t, c.who, [[0, mx, 'gun', { has: 'ratchet' }], [.9, mx, 'offer'], [big ? 9 : 3.6, mx, 'gun', { has: 'ratchet' }]], { dir: -1 }), hx = mix(ex + .06, mx - .36, out), hy = mix(y, big ? .3 : .74, out); if (on(t, .9, big ? 9 : 3.6)) aim(m, hx + .08, hy, { both: 1 }); else aim(m, ex + .14, y + .04 + .035 * swing(t, t < 1 ? .02 : 3.62));
    return { car: { hollow: big && out > .02 }, men: [m], front: [p => { if (what === 'service') { p.in(ex - .2, 0, p => T.pan(p, { oil: t > 1.4 })); if (on(t, 1, 3.4)) p.l([[ex + .02, .17], [ex + .02, .1]], '#0E0904', .016); return; } if (out <= .02) return; if (big) { p.in(hx + .75 * S(t, 2, 4), 0, p => { p.in(-.5, 0, T.creeper); p.in(0, .1, p => T.engine(p, G.i, { shade: 0 }), 0, .72); }); } else p.in(hx, hy, p => what === 'clutch' ? T.clutch(p, { fresh: t > 2.3 }) : what === 'turbo' ? p.in(0, -.1, p => T.turbo(p, { fresh: t > 2.3, spin: t * 5 })) : T.gears(p, t)); }] };
  } };
}
// ---- the engine out on the hoist, or downwards when it sits air-cooled at the rear -------------------------
const arch = (G) => { const d = side(G), post = G.rear ? Math.min(G.eng - 1.32, G.tail - .14) : Math.max(G.eng + 1.32, G.nose + .14), out = Math.abs(post - G.eng); return { d, post, out }; };
function hoisting(c, G, y, dx, pump) {      // y: how high the sump is, dx: how far the hoist has been rolled away; gives the drawing and the hook
  const { d, post, out } = arch(G), hook = y + G.H + .2, arm = Math.asin(clamp((hook + .1 - 1.42) / Math.max(out, .9), -.5, .75)), L = out / Math.cos(arm) - .2, X = post + d * dx; return { X, d, draw: (p, i, s = {}) => { p.in(X, 0, p => { const e = T.hoist(p, { arm, out: L, pump }); if (i !== undefined) { T.chain(p, e, [e[0], y + (s.H ?? G.H) + .12]); const [W] = T.engineSize(i); T.chain(p, [e[0], y + (s.H ?? G.H) + .12], [e[0] - W * .28, y + (s.H ?? G.H) - .02]); T.chain(p, [e[0], y + (s.H ?? G.H) + .12], [e[0] + W * .28, y + (s.H ?? G.H) - .02]); } }, 0, d, 1); if (i !== undefined) p.in(X - d * out, y, p => T.engine(p, i, { shade: 0, ...s }), (s.swing || 0)); }, at: X - d * out }; }
function engineOut(c) {
  const { G } = c; if (G.below && G.kind !== 'truck') return drop(c, 'engine'); const y0 = G.kind === 'truck' ? .7 : .24, clear = G.hoodAt + .12, { d } = arch(G), i = G.i;
  return { id: 'engine', view: [G.eng + d * .9, 1.25, 1.35], len: 5, cut: [1.4, 4], lines: [[1, c.who, 'engine']], cues: [[.3, 'chain', -4], ...cue(strokes(0, 2.5), 'pump'), [2.97, 'creeper', 0, .5, 4.24]], at(t) {
    const y = mix(y0, clear, S(t, .25, 2.5)), dx = 1.05 * S(t, 2.9, 4.3), h = hoisting(c, G, y, dx, t < 2.5 ? .5 + .5 * Math.sin(t * 9) : 0), swing = t > 2.9 ? .05 * Math.sin((t - 2.9) * 5) * Math.exp(-(t - 2.9) * .7) : 0, m = man(t, c.who, [[0, h.X + d * mix(.72, .62, S(t, 2.5, 2.9)), t < 2.6 ? 'pump' : 'tug']], { dir: -d }); if (t < 2.6) aim(m, h.X + d * .42, .72 + .22 * (.5 + .5 * Math.sin(t * 9)) ); else { m.walk = t > 2.9 && t < 4.3 ? -t * 6 : undefined; if (t > 4.4) { m.pose = 'hips'; } }
    return { car: { bare: 1 }, bonnet: 1, hide: ['fan'], men: [m], mid: [p => h.draw(p, i, { swing, rusty: c.who === 'rudy' && 0 })], inbay: y < clear - .02 };
  } };
}
// ---- from below: gearbox, clutch, and the engines that leave downwards -------------------------------------
function drop(c, what) {
  const { G } = c, lift = c.who === 'marta', up = lift ? 1.62 : 0, F = lift ? 0 : -DEEP, engine = what === 'engine', X = engine ? G.eng : clamp(G.box, G.c - 1.3, G.c + 1.3), y0 = up + (engine ? .22 : G.sill - .03), y1 = F + (engine ? .98 : 1.0), mx = X + ((engine ? X : G.box) > G.c ? -.62 : .62), dir = Math.sign(X - mx), k = engine ? .5 : 1;
  return { id: what, view: [X, lift ? 1.45 : .05, 1.6], len: what === 'clutch' ? 5 : 4.8, cut: [1.2, 3.8], lines: [[.9, c.who, what === 'clutch' ? 'clutch' : what === 'engine' ? c.who === 'rudy' ? 'r18' : 'engine' : 'gearbox']], cues: [[.02, 'ratchet'], [.86, 'liftdown', 0, .5, 1.85], ...(engine ? [] : [[3.36, 'pump'], [3.8, 'pump'], [4.22, 'ratchet']])], at(t) {
    const down = S(t, .8, 1.9) * (1 - (engine ? 0 : .5 * S(t, 3.34, 3.66) + .5 * S(t, 3.78, 4.12))), y = mix(y0, y1, down), show = what === 'clutch' && on(t, 1.95, 3.25), fresh = t > 2.6, m = man(t, c.who, [[0, mx, 'over', { has: 'ratchet' }], [.85, mx, 'steady'], [what === 'clutch' ? 1.95 : 2.2, mx, 'stand', { has: 'rag' }], [3.3, mx, 'steady'], [4.2, mx, engine ? 'hips' : 'over', engine ? {} : { has: 'ratchet' }]], { dir, y: F });
    if (engine && t > 4.2) ; else if (t < .85 || t > 4.2) { const e = Math.min(y0 + .06, F + 1.9) + .035 * swing(t, t < 1 ? .02 : 4.22); aim(m, X - dir * .22, e); } else if (!show) aim(m, X - dir * (engine ? .42 : .34), y + .14, { both: 1 }); else { aim(m, mx + dir * .34, F + 1.42); m.has = null; }
    return { car: { up, whirl: 0 }, lift: lift ? up : 0, pit: !lift, hide: [], men: [m], under: [p => { p.in(X, F, p => T.boxjack(p, y - F)); p.in(X, y, p => engine ? T.engine(p, G.i, { shade: 0 }) : p.in(0, 0, p => T.gearbox(p, { across: G.across, open: down > .5 }), 0, G.boxDir, 1)); if (show) p.in(mx + dir * .36, F + 1.46, p => T.clutch(p, { fresh }), 0, 1.15); }] };
  } };
}
// ---- turbo, exhaust, small parts ---------------------------------------------------------------------------
function blower(c) {
  const { G } = c, d = side(G), mx = lean(G) + d * .1, gx = mx - d * .5;
  return { id: 'turbo', view: [mx - d * .2, 1.1, 1.8], len: 4.6, cut: [1.1, 3.4], lines: [[1.3, c.who, 'turbo']], cues: [[.08, 'hoodopen'], [.38, 'ratchet'], ...cue(backs(3.25, 4), 'ratchet'), [4.43, 'hoodshut']], at(t) {
    const out = S(t, .75, 1.2), away = S(t, 2, 2.35), put = S(t, 2.75, 3.15), y = G.hoodAt, m = man(t, c.who, [[0, mx, 'engine'], [.7, mx, 'steady'], [2.35, mx, 'steady'], [3.15, mx, 'engine'], [4, mx, 'listen']], { dir: -d }), hy = t < 2.35 ? mix(y - .1, 1.36, out) : mix(1.36, y - .1, put), hx = mix(gx - d * .06, mx - d * .44, t < 2.35 ? out : 1 - put); if (t > .7 && t < 3.15) aim(m, hx + d * .03, hy + .02, { both: 1 }); else { m.P = { lean: .6 }; aim(m, gx, y + (t < 4 ? .035 * swing(t, t < 1 ? .38 : 3.25) : 0)); m.has = 'ratchet'; }
    return { car: { hood: S(t, .08, .38) * (t > 4.1 ? 1 - S(t, 4.1, 4.45) : 1) }, men: [m], front: [p => { if (on(t, .75, 3.12)) p.in(hx - .02, hy - .05, p => T.turbo(p, { fresh: t > 2.18, spin: t < 2.1 ? t * 9 : t * 3 }), t < 2.1 ? .14 * Math.sin(t * 16) * S(t, 1.2, 1.4) : 0, on(t, 2.05, 2.3) ? Math.max(.12, Math.abs(Math.cos((t - 2.05) / .25 * Math.PI))) : 1, 1); }] };
  } };
}
function pipe(c) {
  const { G } = c, lift = c.who === 'marta', up = lift ? 1.55 : 0, F = lift ? 0 : -DEEP, X = lift ? G.back.x - G.back.r - .02 : G.c - 1.25, y0 = up + G.sill - .08, mx = X + .75, HITS = [.16, .56];
  return { id: 'exhaust', view: [X + .3, lift ? 1.4 : 0, 1.6], len: 4.6, cut: [.8, 3.4], lines: [[1.2, c.who, 'exhaust']], cues: [...cue(HITS, 'panel'), [1.28, 'tin'], ...cue(backs(2.82, 4.6), 'ratchet')], at(t) {
    const down = S(t, .75, 1.3), u = S(t, 1.8, 2.7), m = man(t, c.who, [[0, mx, 'over', { has: 'hammer' }], [.75, mx, 'steady'], [1.7, mx, 'over'], [2.8, mx, 'over', { has: 'ratchet' }]], { dir: -1, y: F }), y = t < 1.7 ? mix(y0, F + .02, clamp((t - .75) / .53) ** 2) : mix(F + 1.0, y0, u); if (on(t, 1.7, 2.8)) aim(m, X + .35, y + .06, { both: 1 }); else if (t < .75) aim(m, X + .4, Math.min(y0 - .02, F + 1.86) - blow(t, HITS, .16)); else if (t > 2.8) aim(m, X + .4, Math.min(y0 + .05, F + 1.9) + .035 * swing(t, 2.82));
    return { car: { up }, lift: up, pit: !lift, men: [m], under: [p => { if (t < 1.7) p.in(X + .1, y, p => T.silencer(p), t > .75 ? -.12 * down : .035 * Math.sin((t - .16) * 60) * Math.max(...HITS.map(q => t < q ? 0 : Math.exp(-(t - q) * 14)))); else { p.in(X + .1, F + .02, p => T.silencer(p), -.12); p.in(X + .1, y, p => T.silencer(p, { fresh: 1 })); } }] };
  } };
}
function bottle(c) {      // nitrous: the bottle goes into the footwell of the passenger, strapped down, never next to the hot engine
  const { G } = c, x0 = G.door[0] + .12, sx = Math.min(G.door[0] + .78, G.door[1] - .28), y = G.sill + .1;
  return { id: 'fit', view: [sx, 1, 1.9], len: 4, cut: [.5, 3], lines: [[1.2, c.who, 'fit']], cues: [[.06, 'dooropen'], [1.36, 'tin', -7], ...cue(backs(1.62, 3.2), 'ratchet'), [3.83, 'doorshut']], at(t) {
    const u = S(t, .7, 1.4), hx = mix(x0 + .42, sx + .04, u), hy = mix(1.12, y + .09, u), m = man(t, c.who, [[0, x0, 'steady'], [1.55, x0, 'low', { has: 'ratchet' }], [3.2, x0, 'steady']], { dir: 1 }); m.P = { lean: t < 1.55 ? .5 * u : t < 3.2 ? .62 : .1 }; if (t < 1.55) aim(m, hx, hy, { both: 1 }); else if (t < 3.2) aim(m, sx, y + .14 + .03 * swing(t, 1.62)); else aim(m, x0 + .4, 1.05);
    return { car: { door: S(t, .06, .42) * (1 - S(t, 3.45, 3.85)) }, men: [m], front: t < 3.6 ? [p => p.in(hx, hy, p => { p.r(-.24, -.075, .46, .15, p.g(0, -.075, 0, .075, [0, '#1C3F78'], [.6, '#3D8BEB'], [1, '#A9CDF7']), 1, .065); p.r(.22, -.022, .07, .045, '#B8892B'); if (t > 2.2) p.l([[-.06, -.08], [-.06, .08]], '#14181B', .025); }, .16)] : [] };
  } };
}
function fit(c) {      // a bottle, a controller, wiring: something small goes in under the bonnet
  const { G } = c, d = side(G), mx = lean(G), gas = c.fresh === 'nos', y = G.hoodAt; if (gas && G.door) return bottle(c);
  return { id: 'fit', view: [mx - d * .2, 1.1, 1.8], len: 4, cut: [.6, 3], lines: [[1, c.who, 'fit']], cues: [[.06, 'hoodopen'], ...cue(backs(1.72, 3.2), 'ratchet'), [3.83, 'hoodshut']], at(t) {
    const put = S(t, .9, 1.6), m = man(t, c.who, [[0, mx, 'steady'], [1.65, mx, 'engine', { has: 'ratchet' }], [3.2, mx, c.who === 'rudy' ? 'thumb' : 'steady']], { dir: -d }), hx = mix(mx - d * .4, mx - d * .54, put), hy = mix(1.34, y - .12, put); if (t < 1.65) aim(m, hx, hy, { both: 1 }); else if (t < 3.2) { m.P = { lean: .6 }; aim(m, mx - d * .5, y + .03 * swing(t, 1.72)); }
    return { car: { hood: S(t, .06, .42) * (1 - S(t, 3.5, 3.85)) }, men: [m], front: [p => { if (t < 1.62) p.in(hx, hy, p => { if (gas) { p.r(-.28, -.07, .5, .14, p.g(0, -.07, 0, .07, [0, '#1C3F78'], [.6, '#3D8BEB'], [1, '#A9CDF7']), 1, .06); p.r(.22, -.025, .07, .05, '#B8892B'); } else { p.r(-.09, -.05, .18, .1, '#2B343A', 1, .015); p.o(.03, .005, .03, '#E8ECED'); p.d('M-.09 0Q-.2 .02 -.18 -.1', 0, '#2F5C9B', .014); } }); }] };
  } };
}
// ---- the roll bar: welding light in the windows ------------------------------------------------------------
function rollbar(c) {
  const { G } = c, door = G.door || [G.c - .3, G.c + .5], mx = door[0] - .02, wx = mx + .7, wy = .86, cage = c.fresh === 'cage';
  return { id: 'rollbar', view: [wx, 1, 1.5], len: 4.8, cut: [.5, 2.9], lines: [[.25, c.who, 'rollbar']], cues: [[.5, 'weld', 0, .5, 1.5], [1.8, 'weld', 0, .5, 3], [3.27, 'ratchet']], at(t) {
    const arc = on(t, .5, 1.5) || on(t, 1.8, 3), f = arc ? .55 + .45 * Math.abs(Math.sin(t * 91) * Math.sin(t * 57 + 1)) : 0, m = man(t, c.who, [[0, mx, 'weld', { has: 'stinger', weld: 1 }], [3.2, mx, 'weld', { has: 'ratchet' }], [4.1, mx, 'offer']], { dir: 1 }); if (t < 3.2) aim(m, wx - .16, wy + .02 + .012 * Math.sin(t * 21)); else aim(m, wx - .14, wy + .03 + .04 * swing(Math.min(t, 4.1), 3.27));
    return { car: { door: 1, bar: clamp(t / 3), cage, glow: f }, men: [m], weld: { x: wx, y: wy, a: f }, fx: (x, V, X) => { if (arc) sparks(x, X(wx), V.y - wy * V.k, V.k, t, 22, .7); } };
  } };
}
// a hole in the floor pan or the sill: a new piece of steel is welded in, low down, and the seam is ground flat (a wire welder leaves no slag to be chipped off)
const NOSTEEL = new Set([2, 3, 4, 5, 12, 13, 14, 18, 20, 21]);      // aluminium, plastic or carbon: nobody welds a steel patch in there. The dent is filled and rubbed down with a block
export const RUB = [.325, .2553];      // the first turn of the hand and from one turn to the next, as in the recording
function rub(c) {
  const { G } = c, bike = G.small, X = bike ? G.eng + .12 : G.front.x - G.front.r - .3, y = bike ? G.high * .62 : Math.max(.42, G.sill + .3), mx = X - .62;
  return { id: 'patch', view: [X, .85, 1.8], len: 4.2, cut: [.6, 2.9], lines: [[.7, c.who, 'panel']], cues: [[0, 'rub', 0, .5, 3.3]], at(t) {
    const m = man(t, c.who, [[0, mx, 'weld'], [3.4, mx, 'weld']], { dir: 1 }), a = X + .085 * Math.cos((t - RUB[0]) * Math.PI / RUB[1]), w = t < 3.3; if (w) aim(m, a - .02, y); else aim(m, X - .12, y + .18);
    return { car: {}, men: [m], front: [p => { p.e(X, y, .17, .1, `rgba(196,190,168,${.85 * (1 - S(t, 1, 3.2))})`, 0); if (w) p.r(a - .07, y - .035, .14, .07, '#B9854A', 1, .01); if (w) for (let n = 0; n < 6; n++) { const f = flowOn(t, 1.7, n, 6); p.o(X + .2 * Math.sin(n * 7), y - f * (y - .02), .007, `rgba(214,208,188,${.8 * (1 - f)})`, 0); } }] };
  } };
}
// the sparks of a grinder leave the wheel in one flat sheet, away from the man
const stream = (x, X, Y, k, t, high) => { x.lineCap = 'round'; for (let i = 0; i < 26; i++) { const [u, r] = lone(t, 5, i, 7), v = 1.1 + 1.5 * r(1), h = .1 + .5 * r(2), a = v * u * .75, b = h * u * .6 - 1.1 * u * u * .5; if (b < -high) continue; x.strokeStyle = `rgba(255,${225 - 95 * u | 0},${150 - 110 * u | 0},${1 - u})`; x.lineWidth = Math.max(1, .009 * k); x.beginPath(); x.moveTo(X + a * k, Y - b * k); x.lineTo(X + (a + .09 * v) * k, Y - (b + (h - 1.8 * u) * .05) * k); x.stroke(); } };
function patch(c) {
  if (NOSTEEL.has(bodyOf(c.G.i)) || c.G.small) return rub(c);
  const { G } = c, wx = G.c + .1, wy = G.sill + .07, mx = wx - .62;
  return { id: 'patch', view: [wx, .8, 1.8], len: 4.6, cut: [.5, 2.9], lines: [[.25, c.who, 'patch']], cues: [[.5, 'weld', 0, .5, 1.5], [1.8, 'weld', 0, .5, 3], [3.4, 'grind', 0, .5, 4.3]], at(t) {
    const arc = on(t, .5, 1.5) || on(t, 1.8, 3), f = arc ? .55 + .45 * Math.abs(Math.sin(t * 91) * Math.sin(t * 57 + 1)) : 0, wux = wx + .2 * clamp((t - .5) / 2.5), m = man(t, c.who, [[0, mx, 'weld', { has: 'stinger', weld: 1 }], [3.15, mx, 'weld', { has: 'grinder', weld: 1 }]], { dir: 1 }), gr = on(t, 3.4, 4.3), gx = wx + .02 + .17 * S(t, 3.4, 4.3), lift = .1 * (1 - S(t, 3.15, 3.4)) + .12 * S(t, 4.3, 4.5); if (t < 3.15) aim(m, wux - .16, wy + .05 + .008 * Math.sin(t * 21)); else aim(m, gx - .19, wy + .1 + lift, { both: 1, lower: .07 });
    return { car: {}, men: [m], front: [p => { p.r(wx - .03, wy - .055, .27, .1, t < 3 ? '#8D979C' : '#6A7276', .6, .01); if (t > .5) p.l([[wx - .03, wy + .045], [wux, wy + .045]], arc ? '#FFB45A' : '#3A3F42', .012); if (t > 3.4) p.l([[wx - .03, wy + .045], [gx, wy + .045]], '#C9D2D6', .014); }], weld: { x: wux, y: wy, a: f }, grinds: gr, fx: (x, V, X) => { if (arc) sparks(x, X(wux), V.y - wy * V.k, V.k, t, 22, .7); if (gr) stream(x, X(gx), V.y - (wy + .045) * V.k, V.k, t, wy); } };
  } };
}
// ---- listening and setting: nothing comes off ---------------------------------------------------------------
function look(c) {
  const { G } = c, d = side(G), mx = lean(G) - d * .05, mix_ = c.fresh === 'mix';
  return { id: 'look', view: [mx - d * .2, 1.1, 1.6], len: 3.8, cut: [.6, 2.6], lines: [[1, c.who, mix_ ? 'mix' : 'check']], cues: [[.06, 'hoodopen'], [3.63, 'hoodshut']], at(t) {
    const m = man(t, c.who, mix_ && c.who === 'marta' ? [[0, mx + d * .25, 'stand', { has: 'pad' }]] : [[0, mx, 'listen', { has: mix_ ? 'wrench' : 'probe' }], [2.2, mx, mix_ ? 'engine' : 'scratch'], [3.1, mx, 'steady']], { dir: -d }); if (m.pose === 'listen') aim(m, mx - d * .5, G.hoodAt); if (m.has === 'pad') { aim(m, mx - d * .02, 1.18); }
    return { car: { hood: S(t, .06, .4) * (1 - S(t, 3.3, 3.65)), shake: mix_ ? .009 * Math.sin(t * 74) : 0, lights: false }, men: [m], back: c.who === 'marta' && G.kind === 'car' && !G.rear ? [p => 0] : [], cable: mix_ && c.who === 'marta' ? [mx + d * .02, 1.14, G.eng, G.hoodAt] : null };
  } };
}
// ---- the engine swap: out, the other one in, one step back, and the first start ------------------------------
function swap(c) {
  const { G } = c, i1 = c.i1 ?? G.i, i2 = c.i2 ?? G.i, H1 = T.engineSize(i1)[1], y0 = G.kind === 'truck' ? .7 : .24, clear = G.hoodAt + .12, d = side(G), H2 = T.engineSize(i2)[1], far = d > 0 ? G.nose : G.tail; if (G.below && G.kind !== 'truck') return swapBelow(c, i1, i2);
  const near = [G.eng + d * .6, 1.25, 1.4], all = [G.c, 1.2, 1.08]; return { id: 'swap', blinks: [3.75, 8.7], view: t => { const u = t < 8.7 ? 1 : 0; return near.map((q, i) => mix(all[i], q, u)); }, len: 13, cut: [5.6, 13], big: 1, lines: [[.8, c.who, 'swap'], [8.7, c.who, 'start'], [11.3, c.who, 'alive']], cues: [[.34, 'chain', -4], ...cue(strokes(.2, 2.1), 'pump'), [2.36, 'creeper', 0, .5, 3.74], [3.75, 'creeper', 0, .5, 5.24], ...cue(strokes(5.4, 7), 'pump'), [7, 'chain', -7], [7.46, 'creeper', 0, .5, 8.7], [11.4, 'cheer']], start: [9.7, 10.6], at(t) {
    const a = t < 3.75, y = a ? mix(y0, clear, S(t, .3, 2.1)) : mix(clear, y0, S(t, 5.4, 7)), dx = a ? 1.9 * S(t, 2.3, 4) : t < 5.4 ? 1.9 * (1 - S(t, 3.6, 5.3)) : 1.9 * S(t, 7.4, 9), h = hoisting(c, { ...G, H: a ? H1 : H2 }, y, dx, on(t, .2, 2.1) || on(t, 5.4, 7) ? .5 + .5 * Math.sin(t * 9) : 0), stay = h.X + d * .66, run = t > 10.6, turn = on(t, 9.7, 10.6);
    let m; if (t < 8.7) { m = { who: c.who, x: stay, dir: -d, t, pose: on(t, .2, 2.1) || on(t, 5.4, 7) ? 'pump' : 'tug' }; if (m.pose === 'pump') aim(m, h.X + d * .42, .72 + .22 * (.5 + .5 * Math.sin(t * 9))); else if (on(t, 2.3, 5.3) || t > 7.4) m.walk = -d * dx * 4; } if (t >= 8.7) m = standBack(t, c, far, d);
    const o = onlooker(t, c, d);
    const pulse = turn ? Math.sin(t * 24) * .018 : run ? Math.sin(t * 61) * .012 * (1 + 2 * Math.exp(-(t - 10.6) * 1.2)) : 0;
    return { car: { bare: t < 8.7, shake: pulse, lights: run }, bonnet: t < 8.7, hide: ['fan'], men: [m, o], [Math.abs(dx) > 1.25 ? 'front' : 'mid']: t < 8.7 ? [p => h.draw(p, a ? i1 : t < 7.15 ? i2 : undefined, { swing: .04 * Math.sin(t * 4), H: a ? H1 : H2, rusty: a && c.who === 'rudy' && i1 === bodyOf(G.i) })] : [], inbay: true, smoke: run ? { t: t - 10.6 } : null };
  } };
}
// an engine that no lid lies over leaves downwards: on the jack, along the pit (or under the lift), and the other one comes back the same way
function swapBelow(c, i1, i2) {
  const { G } = c, d = side(G), up = c.who === 'marta' ? 1.62 : 0, F = up ? 0 : -DEEP, X = G.eng, y0 = up + .22, y1 = F + .98, s = Math.sign(G.c - X) || 1, mx = X + s * .62, far = d > 0 ? G.nose : G.tail, away = 1.05;
  return { id: 'swap', blinks: [3.75, 8.7], view: t => t < 8.7 ? [X + s * .35, up ? 1.35 : -.05, 1.5] : [G.c, 1.2, 1.08], len: 13, cut: [5.6, 13], big: 1, lines: [[.8, c.who, 'swap'], [8.7, c.who, 'start'], [11.3, c.who, 'alive']], cues: [[.02, 'ratchet'], [.96, 'liftdown', 0, .5, 2.05], [2.36, 'creeper', 0, .5, 3.54], [3.86, 'creeper', 0, .5, 4.94], ...cue([5.18, 5.64, 6.1], 'pump'), ...cue(backs(6.72, 7.9), 'ratchet'), [7.95, 'liftdown', -2, .5, 8.44], [11.4, 'cheer']], start: [9.7, 10.6], at(t) {
    const old = t < 3.75, o = onlooker(t, c, d, (d > 0 ? G.tail : G.nose) - d * .5), run = t > 10.6, turn = on(t, 9.7, 10.6); if (t >= 8.7) return { car: { shake: turn ? Math.sin(t * 24) * .018 : run ? Math.sin(t * 61) * .012 * (1 + 2 * Math.exp(-(t - 10.6) * 1.2)) : 0, lights: run }, men: [standBack(t, c, far, d), o], smoke: run ? { t: t - 10.6 } : null };
    const y = old ? mix(y0, y1, S(t, .9, 2.1)) : mix(y1, y0, (S(t, 5.14, 5.5) + S(t, 5.6, 5.96) + S(t, 6.06, 6.42)) / 3), u = s * away * (old ? S(t, 2.3, 3.6) : 1 - S(t, 3.8, 5)), jack = old || t < 7.9 ? 0 : S(t, 7.9, 8.5) * s * .5, bolts = old ? t < .85 : t > 6.7, m = { who: c.who, x: mx + u + jack, dir: -s, t, y: F, pose: bolts ? 'over' : 'steady', has: bolts ? 'ratchet' : undefined };
    if (bolts) aim(m, X + s * .24, Math.min(y0 + .06, F + 1.9) + .035 * swing(t, old ? .02 : 6.72)); else aim(m, X + u + s * .42, y + .14, { both: 1 }); if (on(t, 2.3, 3.6) || on(t, 3.8, 5)) m.walk = -u * 4.2;
    return { car: { up }, lift: up, pit: !up, men: [m, o], under: [p => { p.in(X + u + jack, F, p => T.boxjack(p, (jack ? mix(y0, y1, S(t, 7.9, 8.4)) : y) - F)); p.in(X + u, y, p => T.engine(p, old ? i1 : i2, { shade: 0, rusty: old && c.who === 'rudy' && i1 === bodyOf(G.i) })); }] };
  } };
}
// everybody a step back, and then the first start
const standBack = (t, c, far, d) => { const from = far + d * .55, to = far + d * 1.35; return man(t, c.who, [[8.7, from, 'steady'], [9, from, 'back', { back: 1 }], [9.7, to, 'back'], [10.7, to, 'back'], [11.4, to, c.who === 'rudy' ? 'cheer' : 'cross']], { dir: -d }); };
const onlooker = (t, c, d, x = c.G.c - d * .9) => { return man(t, c.who === 'marta' ? 'kid' : 'guest', t < 7.1 ? [[0, x, 'cross']] : [[7.1, x, 'cross'], [8.9, x, 'stand', {}], [9.6, x - d * .6, 'back'], [11.3, x - d * .6, 'clap']], { dir: d, z: 1 }); };
// half of a swap: the bay is empty already, so it begins where the other engine comes in
const HALF = 3.75, half = a => a.id !== 'swap' || a.len < 12 ? a : { ...a, len: a.len - HALF, cut: a.cut.map(t => t - HALF), start: a.start.map(t => t - HALF), blinks: a.blinks.filter(t => t > HALF).map(t => t - HALF), view: t => a.view(t + HALF), lines: a.lines.map(([t, ...q]) => [Math.max(.6, t - HALF), ...q]), cues: a.cues.filter(q => (q[4] ?? q[0]) > HALF + .2).map(([t, k, dB, at, to]) => [Math.max(0, t - HALF), k, dB, at, to && to - HALF]), at: t => a.at(Math.max(HALF, t + HALF)) };
export const ACTS = { tyres: wheels, brakes, service, engine: engineOut, gearbox: c => drop(c, 'gearbox'), clutch: c => drop(c, 'clutch'), turbo: blower, exhaust: pipe, fit, rollbar, patch, check: look, mix: c => look({ ...c, fresh: 'mix' }), swap, paint: c => paint(c) };
export const LIMIT = { act: 5, big: 15, short: 2.9 };
// what he says must fit what stands there: no star pattern on one axle nut, no car under a motorbike
const FITS = { tyres: { marta: 'm11' }, brakes: { marta: 'm13' }, engine: { rudy: 'r17' }, gearbox: { rudy: 'r20' } };
export function build(id, c) { const b = c.half ? half(make(id, c)) : make(id, c), a = c.who === 'you' ? { ...b, lines: b.lines.filter(l => l[1] !== 'you') } : b, q = (c.G.small || c.G.kind === 'truck' && id === 'engine') && FITS[id]?.[c.who]; return q ? { ...a, lines: a.lines.map(l => l[2] === id ? [l[0], l[1], q] : l) } : a; }
function make(id, c) {
  const G = c.G, own = OWN[c.room]?.act?.(id, c, ACTS); if (own) return own; if (G.small) { if (['engine', 'gearbox', 'clutch', 'service', 'turbo'].includes(id)) return small(c, id); if (['fit', 'check', 'mix', 'exhaust', 'rollbar'].includes(id)) return { ...small(c, 'service'), lines: [[1, c.who, { mix: 'mix', check: 'check', exhaust: 'exhaust', rollbar: 'fit' }[id] || 'fit']] }; if (id === 'swap') { const a = small(c, 'engine'); return { ...a, id: 'swap', big: 1, len: 8.6, cut: [0, 8.6], lines: [[.8, c.who, 'swap'], [6.6, c.who, 'alive']], start: [5.6, 6.2], cues: [...a.cues.filter(q => q[0] < 4).map(q => q[4] ? [...q.slice(0, 4), 4] : q)], at: t => t < 4 ? a.at(t) : t < 5.4 ? a.at(Math.max(0, .85 * (1 - (t - 4) / 1.4))) : { car: { shake: t > 5.6 ? .008 * Math.sin(t * 66) : 0, lights: t > 6.2 }, men: [man(t, c.who, [[5.4, a.view[0] + .3, 'back'], [6.8, a.view[0] + .3, 'thumb']], { dir: -1 })], smoke: t > 6 ? { t: t - 6 } : null } }; } }
  return (ACTS[id] || ACTS.service)(c);
}
// Which act shows a job of the career (career.js: what was pressed). Bikes, karts and the lorry have no roll bar and no hoist here
export function actFor(a) {
  const [n, , x] = a; if (n === 'work') return { freshen: 'service', rebuild: 'engine', scrap: 'engine', box: 'gearbox', clutch: 'clutch', turbo: 'turbo', body: 'patch', tappet: 'service', gasket: 'service', valve: 'engine', seal: 'engine', smoke: 'engine', knock: 'engine', synchro: 'gearbox', whine: 'gearbox', slip: 'clutch', whistle: 'turbo', loose: 'service', rust: 'patch' }[x] || 'service';
  if (n === 'spray') return 'paint'; if (n === 'tyres' || n === 'swap') return 'tyres'; if (n === 'gear') return ['bar', 'cage', 'loop'].includes(a[1]) ? 'rollbar' : 'fit'; if (n === 'part') return x === 'wide' ? 'tyres' : 'fit'; if (n === 'final') return 'gearbox'; if (n === 'mixture') return 'mix'; if (n === 'check') return 'check'; if (n === 'engineswap') return 'swap'; return null;
}
export const whoFor = a => { const w = { work: a[3], check: a[2], final: a[3], mixture: a[3] }[a[0]]; return w === undefined ? undefined : w; };
