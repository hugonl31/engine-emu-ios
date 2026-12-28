// Work under a car that stands on stands, done lying down, as one does it at home (rule 208): the board with wheels, the trolley jack under the gearbox with a piece of wood on it, a torch, and dirt in the eyes.
// Also for what no lift takes: the lorry at Ollie's. lying(id, c, ACTS) gives an act, or null for work that is done standing or kneeling and looks the same everywhere.
import * as T from './shopthings.js'; import { man, aim, swing, backs, blow, cue } from './shopway.js';
const { mix, clamp, ease } = T, S = (t, a, b) => ease((t - a) / (b - a)), on = (t, a, b) => t >= a && t < b;
export const LIE = .2;      // his back over the floor: the board is 11 cm, he is the rest
// a lying man reaches up to X, Y: his shoulder is .52 from his hip, towards his head (away from dir)
export const reach = (m, X, Y, both) => { const d = m.dir || 1, q = [Y - LIE, clamp(d * (m.x - X) - .52, -.42, .42)]; const n = Math.hypot(...q), f = n > .53 ? .53 / n : 1; m.P = { ...m.P, R: [q[0] * f, q[1] * f], ...(both ? { L: [q[0] * f, q[1] * f - .16] } : 0) }; return m; };
export const board = (x, d = 1) => p => p.in(x - d * .78, 0, p => { p.shade(.5, .62, .5); T.creeper(p); }, 0, d, 1);
export const heightFor = G => G.kind === 'truck' ? 0 : .36;
export const wood = (p, y) => p.r(-.1, y, .14, .035, '#B08A5C');
export function lying(id, c, ACTS) {
  const { G } = c; if (G.small) return null; const who = c.who; if (id === 'gearbox' || id === 'clutch') return G.kind === 'truck' ? boots(c, id) : down(c, id); if (id === 'service' && ACTS) return oil(c, ACTS); if (id === 'exhaust') return pipe(c); if (G.kind !== 'truck' && G.below && (id === 'engine' || id === 'swap') && ACTS) return outBelow(c, id, ACTS); return null;
}
const lies = (t, who, x, d, o = {}) => ({ who, x, dir: d, pose: 'creep', t, under: 1, ...o });
function down(c, what) {
  const { G } = c, up = heightFor(G), X = clamp(G.box, G.c - 1.1, G.c + 1.1), d = G.box > G.c ? -1 : 1, y0 = up + G.sill - .03, y1 = .19, x = X + d * .66, clu = what === 'clutch', s = what === 'gearbox' ? 1 : 0;
  return { id: what, view: [X + d * .2, .72, 1.9], len: 4.9, cut: [1.2, 3.9], lines: [[1.9, c.voice || c.who, what]], cues: [[.02, 'ratchet'], [.92, 'liftdown', 0, .5, 1.84], [3.36, 'pump'], [3.8, 'pump'], [4.22, 'ratchet']], at(t) {
    const v = S(t, .85, 1.9) * (1 - .5 * S(t, 3.34, 3.66) - .5 * S(t, 3.78, 4.12)), y = mix(y0, y1, v), show = on(t, 1.95, 3.25), m = lies(t, c.who, x, d, { has: t < .85 || t > 4.2 ? 'ratchet' : undefined }), hx = X + d * .2, hy = .5; if (show) reach(m, x - d * .5, LIE + .34, 1); else if (t < .85 || t > 4.2) reach(m, X + d * .12, y0 + .06 + .03 * swing(t, t < 1 ? .02 : 4.22)); else reach(m, X + d * .22, Math.min(y + .2, LIE + .42), 1);
    return { car: { up }, men: [m], low: [board(x, d)], under: [p => { p.in(X, 0, p => { p.shade(0, .45, .5); T.jack(p, Math.max(.14, y - .035), .4 + .4 * v); wood(p, Math.max(.14, y - .035)); }, 0, -d, 1); p.in(X, y, p => T.gearbox(p, { across: G.across, open: v > .5 }), 0, G.boxDir, 1); if (show) p.in(x - d * .5, LIE + .36, p => clu ? T.clutch(p, { fresh: t > 2.6 }) : T.gears(p), clu ? 0 : .1 * Math.sin(t * 2), clu ? 1.1 : .9); }] };
  } };
}
// under a lorry one sees of a man the soles of his boots. Then the box stands on the jack beside it, and then the boots again
const soles = (x, t, pull = 0) => p => { p.shade(0, 0, 0); for (const [a, r] of [[-.1, .12], [.1, -.1]]) p.in(x + a + .012 * pull, 0, p => { p.d('M-.05 0Q-.06 .12 -.052 .2Q-.045 .28 0 .28Q.045 .28 .052 .2Q.06 .12 .05 0Z', '#2A2622'); for (let n = 0; n < 7; n++) p.l([[-.04, .03 + n * .034], [.04, .03 + n * .034]], '#4A443C', .008); }, r + .05 * pull); };
function boots(c, what) {
  const { G } = c, X = clamp(G.box, G.c - 1.1, G.c + 1.1), clu = what === 'clutch', mx = X + .98;
  return { id: what, view: [X + .3, .8, 1.9], len: 4.9, cut: [1.2, 3.9], blinks: [1.15, 3.75], lines: [[1.9, c.voice || c.who, what]], cues: [...cue(backs(.05, 1.1), 'ratchet', -2), ...cue(backs(3.8, 4.9), 'ratchet', -2)], at(t) {
    if (t < 1.15 || t > 3.75) { const pull = swing(t, t < 2 ? .05 : 3.8); return { men: [], host: null, sees: { pull }, front: [soles(X + .3, t, pull)] }; } const m = { who: c.who, x: mx, dir: -1, t, pose: 'offer' }; aim(m, mx - .42, .72 + .02 * Math.sin(t * 3), { both: 1 });
    return { men: [m], front: [p => { p.in(X, 0, p => { p.shade(0, .5, .5); T.jack(p, .16, .4); wood(p, .16); }, 0, -1, 1); p.in(X, .195, p => T.gearbox(p, { across: G.across, open: 1 }), 0, 1.35, 1.35); p.in(mx - .44, .76, p => clu ? T.clutch(p, { fresh: t > 2.5 }) : T.gears(p), clu ? 0 : .1 * Math.sin(t * 2), 1.4); }] };
  } };
}
function oil(c, ACTS) {      // the plug from below, the can from above; the car comes down in between, or the stick tells lies
  const a = ACTS.service({ ...c, who: 'you' }), { G } = c, up = heightFor(G), cut = 2.5, ex = clamp(G.eng, G.c - 1.3, G.c + 1.3), d = ex > G.c ? -1 : 1, x = ex + d * 1.06, y0 = up + Math.max(.1, G.sill - .04);
  return { ...a, view: t => t < cut ? [ex + d * .2, .72, 1.9] : a.view(t), lines: a.lines.map(([t, , q]) => [t, c.voice || c.who, q]), at(t) { if (t >= cut) { const q = a.at(t); for (const m of q.men) m.who = c.who; return q; } const run = S(t, .6, .75) * (1 - .55 * S(t, 1.5, cut)), m = lies(t, c.who, x, d, { has: t < .7 ? 'ratchet' : undefined }); if (t < .7) reach(m, ex + d * .12, y0 + .03 * swing(Math.min(t, .6), .02)); else reach(m, ex + d * .5, LIE + .34); return { car: { up }, men: [m], low: [board(x, d)], under: [p => { p.in(ex - .23, 0, p => T.pan(p, { oil: t > 1 })); if (run > .03) p.l([[ex, y0], [ex + .005 * Math.sin(t * 23), mix(y0, .1, S(t, .6, .8))]], '#0E0904', .008 + .016 * run); }] }; } };
}
function pipe(c) {
  const { G } = c, up = heightFor(G), X = Math.max(G.tail + .5, G.back.x - G.back.r - .02), y0 = up + G.sill - .08, d = 1, x = X + .86, fl = G.tail - .5, HITS = [.16, .56];
  return { id: 'exhaust', view: [X + .1, .72, 1.8], len: 4.8, cut: [.8, 3.6], lines: [[1.2, c.voice || c.who, 'exhaust']], cues: [...cue(HITS, 'panel'), [1.08, 'tin'], ...cue(backs(2.95, 4.8), 'ratchet')], at(t) {
    const f = clamp((t - .75) / .33), u = S(t, 1.9, 2.8), m = lies(t, c.who, x, d, { has: t < .75 ? 'hammer' : t > 2.9 ? 'ratchet' : undefined }), y = t < 1.7 ? mix(y0, .02, f * f) : mix(.1, y0, u); if (t < .75) reach(m, X + .3, y0 - .04 - blow(t, HITS, .14)); else if (t > 2.9) reach(m, X + .3, y0 + .04 + .03 * swing(t, 2.95)); else if (t < 1.7) reach(m, X + .36, .34); else reach(m, X + .34, y + .08, 1);
    return { car: { up }, men: [m], low: [board(x, d)], under: [p => { const old = mix(X + .1, fl, S(t, 1.15, 1.75)); if (t < 1.15) p.in(old, y, p => T.silencer(p), t > .75 ? -.08 * f : .03 * Math.sin((t - .16) * 60) * Math.max(...HITS.map(q => t < q ? 0 : Math.exp(-(t - q) * 14)))); else p.in(old, .02, p => T.silencer(p), -.08); if (t > 1.7) p.in(X + .1, y, p => T.silencer(p, { fresh: 1 })); }] };
  } };
}
// an engine that leaves downwards: the car goes up high, the engine sits on the jack, comes down and is pulled out from under the tail
export const highFor = (G, H = G.H) => Math.max(.42, H + .27 - G.sill);
function outBelow(c, what, ACTS) {
  const { G } = c, i1 = c.i1 ?? G.i, i2 = c.i2 ?? G.i, swap = what === 'swap', H = Math.max(T.engineSize(i1)[1], swap ? T.engineSize(i2)[1] : 0), up = highFor(G, H), X = G.eng, y0 = up + .2, y1 = .18, end = G.tail - .62, mx = G.tail - .62 - .86, a = swap ? ACTS.swap({ ...c, who: 'you' }) : null, T1 = swap ? 3.75 : 9;
  const at = t => { const old = t < T1, y = old ? mix(y0, y1, S(t, .9, 2.1)) : mix(y1, y0, (S(t, 5.14, 5.5) + S(t, 5.6, 5.96) + S(t, 6.06, 6.42)) / 3), u = old ? S(t, 2.3, swap ? 3.6 : 4.5) : 1 - S(t, 3.8, 5), x = mix(X, end, u), bolts = old ? t < .85 : t > 6.7, m = bolts ? lies(t, c.who, X - .1 + .72, 1, { has: 'ratchet' }) : { who: c.who, x: mx - .02, dir: 1, t, pose: 'offer' }; if (bolts) reach(m, X + .1, Math.min(y0 + .03, .69) + .03 * swing(old ? t : Math.min(t, 7.9), old ? .02 : 6.72)); else aim(m, Math.min(x - .5, mx + .62), .36, { both: 1 }); const j = bolts || !old && y > y0 - .02 ? 0 : 1;
    return { car: { up }, men: [m], low: bolts ? [board(X + .62, 1)] : [], [u > .02 ? 'front' : 'under']: [p => { p.in(x, 0, p => { p.shade(0, .5, .5); T.jack(p, Math.max(.14, y - .035), .3); wood(p, Math.max(.14, y - .035)); }, 0, -1, 1); p.in(x, y, p => T.engine(p, old ? i1 : i2, { shade: 0 })); }], under_: j }; };
  if (!swap) return { id: 'engine', view: [G.tail + .35, .85, 1.45], len: 5, cut: [.95, 3.8], blinks: [.87], lines: [[1, c.voice || c.who, 'engine']], cues: [[.02, 'ratchet'], [.96, 'liftdown', 0, .5, 2.05], [2.4, 'creeper', 0, .5, 4.4]], at };
  return { ...a, blinks: [.87, 3.75, 6.7, 8.7], lines: a.lines.map(([t, , q]) => [t, c.voice || c.who, q]), view: t => t < 8.7 ? [G.tail + .35, .85, 1.45] : a.view(t), cues: a.cues.filter(q => q[0] < 7.94 || q[0] > 8.5), at: t => { if (t < 8.7) return at(t); const q = a.at(t); for (const m of q.men) if (m.who === 'you') m.who = c.who; return q; } };
}
