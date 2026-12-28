// The other two engines out of Rick's shed (rule 207, work/swaps.md), drawn: the radial of a warplane and the blown V8 of a drag car, each as it leans there, as it looks out of the car, and where it really came from: a potato field and a catch net.
// Real sizes: the radial is 1.38 m across and 1.21 m long, the car it sits in 1.50 m wide. The pilot and the driver climbed out and were fine; that is seen, not only said.
import * as T from './shopthings.js';
const { mix, clamp, TAU, INK } = T, rng = s => () => (s = s * 16807 % 2147483647) / 2147483647, bare = { rest: () => 0, lift() {}, extras() {}, things: () => [] };
const EARTH = '#5B4129', CLOD = '#3A2918', SPUD = '#C2A063', NAVY = '#4C6072';
const hex = (r, n = 6) => Array.from({ length: n }, (_, i) => [Math.cos(i * TAU / n) * r, Math.sin(i * TAU / n) * r]);
// four bolts of four families, r: how big
const bolts = (p, l, r) => l.forEach(([x, y], n) => p.in(x, y, p => { if (n === 0) p.p(hex(r), '#C9D2D6', INK, .003); if (n === 1) { p.o(0, 0, r, '#2B3136', INK, .003); p.p(hex(r * .48), '#0C0F11', 0); } if (n === 2) { p.o(0, 0, r, '#B8923E', INK, .003); p.l([[-r * .7, -r * .3], [r * .7, r * .3]], '#3A2C12', r * .34); } if (n === 3) { p.o(0, 0, r * .6, '#8A5A3A', INK, .003); for (const d of [-1, 1]) p.e(d * r * 1.12, r * .3, r * .7, r * .45, '#A06A44', INK, .003); } }));
export const spud = (p, r = .05, done) => { p.e(0, 0, r * 1.25, r, done ? '#8A5A32' : SPUD, INK, .004); for (const [a, b] of [[-.5, .2], [.3, -.3], [.6, .35]]) p.o(a * r, b * r, r * .1, done ? '#4A2A14' : '#8A6A38', 0); };
const leaf = (p, h) => { p.d(`M0 0Q${h * .1} ${h * .5} ${-h * .08} ${h}`, 0, '#5E7E34', .012); for (const [y, d] of [[.45, 1], [.62, -1], [.85, 1], [1, -1]]) p.d(`M0 ${h * y}q${d * h * .16} ${h * .16} ${d * h * .34} ${h * .04}q${-d * h * .14} ${-h * .16} ${-d * h * .34} ${-h * .04}Z`, '#6E8E3E', '#3E5626', .005); };

// ==== nine cylinders, from the front. 0, 0 is the shaft ====
// Earth between the lower fins and none on the top one, and what grows out of it
export function star(p, s = {}) {
  const R = rng(17), steel = p.g(-.1, 0, .1, 0, [0, '#59656C'], [.4, '#A9B4B9'], [1, '#4E5A61']);
  for (let q = 0; q < 9; q++) p.in(0, 0, p => {
    const low = Math.cos(q * TAU / 9) < .1; p.d('M.075 .2Q.15 .34 .12 .52L.17 .5Q.2 .34 .13 .2Z', '#6E4A34', INK, .004);
    p.r(-.092, .2, .184, .24, steel); for (let e = 0; e < 9; e++) p.l([[-.098, .222 + e * .025], [.098, .222 + e * .025]], 'rgba(18,24,27,.75)', .007);
    p.p([[-.105, .44], [.105, .44], [.135, .6], [-.135, .6]], '#8E9AA0'); for (let e = 0; e < 6; e++) p.l([[-.106 - e * .005, .458 + e * .025], [.106 + e * .005, .458 + e * .025]], 'rgba(18,24,27,.7)', .006);
    for (const d of [-1, 1]) { p.l([[d * .035, .17], [d * .083, .6]], INK, .022); p.l([[d * .035, .17], [d * .083, .6]], '#3A444A', .013); p.r(d * .083 - .042, .588, .084, .1, '#59656C', INK, .02); p.o(d * .083, .638, .02, '#A9B4B9', INK, .003); }
    p.o(0, .52, .014, '#E8E2D0', INK, .003); p.d('M0 .52Q.02 .4 .012 .25', 0, '#B8923E', .008);
    p.r(-.1, .196, .2, .014, '#C24A2E', 0);
    if (low && s.earth !== 0) { for (let n = 0; n < 5; n++) { const x = -.09 + R() * .15, y = .24 + R() * .3; p.r(x, y, .04 + R() * .05, .02 + R() * .02, R() < .5 ? EARTH : CLOD, 0, .008); } p.d(`M-.13 .6Q-.09 .55 -.02 .6T.12 .6L.12 .575Q0 .55 -.13 .575Z`, EARTH, 0); }
  }, q * TAU / 9);
  p.o(0, 0, .25, p.g(-.2, .2, .2, -.2, [0, '#B9C4C8'], [1, '#59656C'])); p.o(0, 0, .232, 0, '#B8923E', .013); for (let n = 0; n < 18; n++) if (n % 9 > 3 || n > 9) p.p(hex(.011).map(([a, b]) => [a + Math.cos(n * TAU / 18) * .205, b + Math.sin(n * TAU / 18) * .205]), '#C9D2D6', INK, .002);
  bolts(p, [[.176, .074], [.137, .137], [.074, .176], [0, .192]].map(([a, b]) => [a * 1.04, b * 1.04]), .017); p.o(0, 0, .155, p.g(-.1, .1, .1, -.1, [0, '#8E9AA0'], [1, '#3E484E']));
  // scratches round the new gaskets, and a number under a very nice grey
  for (let n = 0; n < 12; n++) { const a = R() * TAU; p.l([[Math.cos(a) * .165, Math.sin(a) * .165], [Math.cos(a + .1) * (.18 + R() * .03), Math.sin(a + .1) * (.18 + R() * .03)]], 'rgba(238,244,246,.8)', .003); }
  p.r(-.1, -.142, .2, .07, '#9AA6AC', 0, .01); p.d('M-.06 -.14v-.03M.05 -.14v-.045', 0, '#9AA6AC', .009); if (p.k * T.Pen.z > 190) p.t('F 12', 0, -.124, .04, 'rgba(70,82,88,.34)', 'center', 600);
  p.in(0, 0, p => { p.o(0, 0, .06, '#A9B4B9'); p.p([[-.036, 0], [.036, 0], [.05, .1], [-.02, .105]], '#C9D2D6'); for (let e = 0; e < 4; e++) p.l([[-.01 + e * .014, .02], [e * .014, .1]], 'rgba(40,48,52,.6)', .004); }, -.3);
  if (s.earth !== 0) { p.in(.3, -.42, p => leaf(p, .34), -.35); p.in(-.235, -.5, p => spud(p, .052), .5); p.in(.13, -.6, p => spud(p, .04), -.3); }
}
// the same from the side: the shaft along x, the propeller's end at the right. hot 0..1: how far it has cooked
export function starSide(p, s = {}) {
  const hot = s.hot || 0, cyl = a => { const c = Math.cos(a), z = Math.abs(Math.sin(a)), y0 = .2 * c, y1 = .62 * c, w = .13, lo = Math.min(y0, y1) - w * z * .8, hi = Math.max(y0, y1) + w * z * .8, G = p.g(-.15, 0, .15, 0, [0, '#4E5A61'], [.45, '#A3AEB3'], [1, '#4A555B']);
    p.r(-.13, lo, .26, hi - lo, G, INK, .02); for (let y = lo + .02; y < hi; y += .026) p.l([[-.135, y], [.135, y]], 'rgba(18,24,27,.7)', .007); if (hot > .02) p.fade(hot * .55, p => p.r(-.13, lo, .26, hi - lo, '#D2431E', 0, .02));
    if (z > .7) { p.o(0, (lo + hi) / 2, .085, '#6E7A80'); for (const d of [-1, 1]) p.r(d * .075 - .04, (lo + hi) / 2 - .045, .08, .09, '#59656C', INK, .02); } else { const q = c > 0 ? hi : lo; p.r(-.11, q - (c > 0 ? .02 : .06), .1, .08, '#59656C', INK, .015); p.r(.01, q - (c > 0 ? .02 : .06), .1, .08, '#59656C', INK, .015); p.l([[.12, c > 0 ? lo : hi], [.1, q]], '#3A444A', .014); }
    if (c < 0 && s.earth !== 0) { p.r(-.12, lo + .01, .24, .028, EARTH, 0); p.r(-.04, lo + .06, .12, .022, CLOD, 0); p.r(-.13, lo + .11, .1, .02, EARTH, 0); } };
  p.r(-.62, -.3, .5, .6, '#4A555B', INK, .06); p.r(-.52, -.38, .22, .1, '#2B3136', INK, .02); p.tube([[-.16, .4], [-.24, .1], [-.22, -.46], [-.6, -.62]], '#6E4A34', .075);
  for (const a of [0, 8, 1, 7]) if (a < 8 || a === 8) cyl(a * TAU / 9); for (const a of [4, 3]) cyl(a * TAU / 9); for (const a of [2]) cyl(a * TAU / 9);
  p.p([[.1, -.24], [.22, -.2], [.42, -.13], [.46, -.08], [.46, .08], [.42, .13], [.22, .2], [.1, .24]], p.g(0, -.24, 0, .24, [0, '#3E484E'], [.6, '#A9B4B9'], [1, '#7D888F'])); p.l([[.22, -.2], [.22, .2]], INK, .006); p.in(.46, 0, p => { p.r(0, -.04, .2, .08, '#C9D2D6', INK, .01); }, -.12);
  if (s.earth !== 0) { p.in(-.02, -.54, p => spud(p, .05, hot > .7)); if (hot < .5) p.in(.1, -.4, p => leaf(p, .3), -.75); else p.in(.1, -.4, p => p.d('M0 0Q.1 .05 .12 -.04', 0, '#4A3A20', .012), 0); }
}

// ==== the blown V8. 0, 0 is the middle of the sump, the pulleys at the right ====
export function blown(p, s = {}) {
  T.engine(p, 1, { shade: 0, cover: '#D3DADD' }); const a = -.36, t = s.t || 0, on = s.run;
  // four pipes on this side, as short as they come
  for (let q = 0; q < 4; q++) { const x = a + .1 + q * .125; p.d(`M${x + .03} .33Q${x + .02} .2 ${x - .05} .22Q${x - .13} .25 ${x - .16} .44`, 0, INK, .062); p.d(`M${x + .03} .33Q${x + .02} .2 ${x - .05} .22Q${x - .13} .25 ${x - .16} .44`, 0, '#D9DEDF', .046); p.e(x - .162, .445, .026, .01, '#16191B', INK, .003); if (on && Math.sin(t * 40 + q * 9) > .1) { const h = .1 + .09 * Math.abs(Math.sin(t * 53 + q * 5)); p.d(`M${x - .185} .45Q${x - .2} ${.45 + h * .6} ${x - .19} ${.45 + h}Q${x - .15} ${.45 + h * .6} ${x - .14} .45Z`, '#F2A23A', 0); p.d(`M${x - .175} .45Q${x - .18} ${.45 + h * .4} ${x - .175} ${.45 + h * .6}Q${x - .155} ${.45 + h * .4} ${x - .15} .45Z`, '#FFF0B8', 0); } }
  // the blower, its hat and the three flaps, with sand in it
  p.r(a + .06, .5, .54, .2, p.g(0, .5, 0, .7, [0, '#6F7B83'], [.6, '#E2E8EA'], [1, '#98A3A9']), INK, .025); for (let e = 0; e < 8; e++) p.l([[a + .1 + e * .062, .515], [a + .1 + e * .062, .685]], 'rgba(60,70,76,.6)', .009); p.r(a + .12, .7, .42, .03, '#59636A');
  p.d(`M${a + .14} .73Q${a + .12} .94 ${a + .3} .95L${a + .56} .96L${a + .58} .74Z`, '#A93327', INK, .012); p.d(`M${a + .16} .76Q${a + .16} .91 ${a + .3} .925`, 0, 'rgba(255,255,255,.4)', .012); p.r(a + .545, .75, .035, .2, '#2B3136'); for (const y of [.795, .855, .915]) p.o(a + .562, y, .021, '#C9D2D6', INK, .003);
  p.p([[a + .54, .752], [a + .67, .752], [a + .585, .79]], '#D8C288', '#8A7440', .004); for (const [x, y] of [[.57, .765], [.6, .762], [.585, .776], [.63, .757]]) p.o(a + x, y, .003, '#8A7440', 0);
  // the belt, and in it a piece of orange net, tied in a bow
  const b = .385; p.r(b - .02, .13, .07, .5, '#17191A', INK, .035); for (let y = .16; y < .61; y += .03) p.l([[b - .018, y + (on ? t * 3 % .03 : 0)], [b + .048, y + (on ? t * 3 % .03 : 0)]], 'rgba(150,160,166,.45)', .007); for (const [y, r] of [[.17, .08], [.6, .06]]) p.r(b - .03, y - r, .09, r * 2, '#C9D2D6', INK, .015);
  if (s.net !== 0) p.in(b + .03, .42, p => { for (const d of [-1, 1]) { p.d(`M0 0Q${d * .06} .07 ${d * .1} .03Q${d * .1} -.03 0 0Z`, 0, '#E8762A', .013); p.l([[0, 0], [d * .05, -.12]], '#E8762A', .012); } p.l([[-.05, -.12], [-.02, -.09], [.02, -.13]], '#E8762A', .009); p.o(0, 0, .015, '#C9581A', INK, .003); });
  // new gasket on a scratched head, four bolts, and the number
  p.r(a + .03, .262, .58, .009, '#C24A2E', 0); const R = rng(8); for (let n = 0; n < 12; n++) { const x = a + .06 + R() * .5, y = .275 + R() * .025; p.l([[x, y], [x + .02 + R() * .03, y + (R() - .5) * .014]], 'rgba(238,244,246,.85)', .0025); }
  bolts(p, [[.17, .14], [.22, .14], [.27, .14], [.32, .14]], .014); p.r(-.12, .115, .19, .062, '#9AA6AC', 0, .008); p.d('M-.08 .117v-.024M.02 .117v-.036', 0, '#9AA6AC', .007); if (p.k * T.Pen.z > 190) p.t('A 01', -.025, .132, .034, 'rgba(70,82,88,.34)', 'center', 600);
}
// out of the back of the bus: the clutch end forward (right), the pulleys to the rear, and the gearbox it hangs on. down: they lie on the ground
export const hung = (p, s = {}) => { p.in(.5, .1, p => T.gearbox(p), 0, -1, 1); if (s.crack) p.d('M.62 .1l.03 .07l-.04 .06l.035 .08l-.03 .06', 0, '#0D0906', .014); p.in(0, 0, p => blown(p, s), 0, -1, 1); };

// what one sees of them from outside, with the car on its wheels: the radial fills the nose, and the bonnet lies on the roof, tied down; the blown V8 hangs out of the back, under the lid that does not shut.
// 0, 0 is the middle of the rear axle on the ground; G: nose, tail, r of the rear wheel; j: how it shakes
export const outside = { aero: (p, G, pitch = 0, j = 0, o = {}) => p.in(0, G.r, p => { p.in(G.nose - .06, .79 - G.r + j, p => starSide(p, o)); p.in(.66, 1.45 - G.r, p => { p.d('M-.52 0Q-.5 .07 -.2 .085L.4 .06Q.5 .04 .52 0Z', '#B9C4B4', INK, .012); for (const a of [-.3, .3]) p.l([[a, -.02], [a, .085]], '#E8E2D0', .012); }); }, pitch),
  blown: (p, G, pitch = 0, j = 0, o = {}) => p.in(0, G.r, p => { p.in(G.tail - .2, .38 - G.r + j, p => hung(p, o)); p.l([[G.tail + .02, 1.18 - G.r], [G.tail - .5, 1.52 - G.r]], INK, .05); p.l([[G.tail + .02, 1.18 - G.r], [G.tail - .5, 1.52 - G.r]], '#D9D6CC', .034); }, pitch) };
export const pen = (x, k) => new T.Pen(x, k);

// ==== the potato field =====================================================================================
export const field = {
  ...bare, HIGH: 4, LOW: .55, DIM: [1.8, 2.3, 4.4], HALF: 2.3, plan: (i, wide, G) => ({ items: [], at: {}, c: G.c, l: G.c - 2.3, r: G.c + 2.3, home: G.c + 2.6, x: G.c + .5 }), key: s => ['field', Math.round(s.hour)].join(), state: () => ({ wet: 0 }),
  still(x, V, P, s) {
    const { k, X, y: g, w, h } = V, B = V.base, R = rng(53), p = new T.Pen(x, k), L = w / k, late = s.hour > 18; let G = x.createLinearGradient(0, 0, 0, B); G.addColorStop(0, late ? '#5E6E92' : '#79A6C8'); G.addColorStop(1, late ? '#E8B084' : '#D8E4E6'); x.fillStyle = G; x.fillRect(0, 0, w, B); const C = (a, b) => late ? b : a;
    p.at(0, B, p => { for (let a = -.3; a < L + .4; a += .55) p.o(a, .12 + R() * .18, .42, C('#6E8E58', '#4A5A48'), 0); p.r(0, 0, L, .2, C('#7F9A56', '#56603E'), 0);
      for (const [a, c, t] of [[.5, '#C9574A', 'TEA'], [1.35, '#E6E0D2', ''], [2.2, '#4F86A6', 'BUNS']]) p.in(a, .18, p => { p.p([[-.36, 0], [.36, 0], [.36, .34], [-.36, .34]], C(c, '#6E5A5A'), INK, .008); p.p([[-.44, .34], [.44, .34], [0, .62]], C('#EFEBDF', '#A08A84'), INK, .008); if (t) p.t(t, 0, .1, .15, '#F4F0E4'); });
      p.in(L * .56, .2, p => { p.l([[-1.15, 0], [-1.15, 1.15]], '#59636A', .03); p.l([[1.15, 0], [1.15, 1.15]], '#59636A', .03); p.r(-1.2, .75, 2.4, .44, C('#F0ECE0', '#C2A894'), INK, .01); p.t('AIR SHOW', 0, .89, .25, '#2A5C8E'); }); p.in(L - .75, .2, p => { p.l([[0, 0], [0, 1.4]], '#8D9396', .03); p.p([[0, 1.36], [.42, 1.3], [.42, 1.22], [0, 1.14]], '#E8762A', INK, .008); p.p([[.14, 1.342], [.28, 1.32], [.28, 1.19], [.14, 1.165]], '#F0ECE0', 0); });
      for (let a = 0; a < L; a += .28) { const c = ['#C9574A', '#E8C24A', '#4F86A6'][Math.round(a / .28) % 3]; p.p([[a, 1.52 + .05 * Math.sin(a * 2)], [a + .16, 1.52 + .05 * Math.sin(a * 2)], [a + .08, 1.38 + .05 * Math.sin(a * 2)]], C(c, '#7A5A5A'), 0); } });
    G = x.createLinearGradient(0, B, 0, h); G.addColorStop(0, C('#7A5C3E', '#5A4432')); G.addColorStop(1, C('#6A4C30', '#463424')); x.fillStyle = G; x.fillRect(0, B, w, h - B); for (let n = 0; n < 7; n++) { const y = B + (h - B) * (n / 7) ** 1.5; x.fillStyle = 'rgba(30,18,8,.35)'; x.fillRect(0, y, w, 2 + n * 1.2); for (let a = R() * 20; a < w; a += (.16 + .06 * n) * k) { const q = (.05 + .022 * n) * k; x.fillStyle = C(['#5E7E34', '#6E8E3E', '#4E6E2C'][Math.floor(R() * 3)], '#3E4E2C'); x.beginPath(); x.arc(a, y, q, Math.PI, TAU); x.arc(a + q, y - q * .25, q * .7, Math.PI, TAU); x.fill(); } }
  }, LIVE: {},
};
// a stout little naval fighter on its belly, the nose at 0 and to the right; its tail leaves the picture. bare: its engine has gone
export function plane(p, s = {}) {
  p.shade(-3, 4.2, .5); p.p([[-1.0, 1.42], [-2.35, 1.5], [-5, 1.38], [-8.4, 1.05], [-8.4, .75], [-5, .32], [-2.5, .06], [-1.0, .04]], p.g(0, 0, 0, 1.5, [0, '#B9C4C8'], [.42, '#A9B4B8'], [.5, NAVY], [1, '#5C7186'])); p.p([[-7.6, 1.1], [-8.5, 2.2], [-8.9, 2.2], [-8.9, 1.0]], NAVY);
  p.d('M-2.3 1.49L-2.7 1.98Q-2.95 2.1 -3.4 2.08L-4.3 1.44Z', '#A9C2CC', INK, .03); p.l([[-2.75, 1.47], [-2.95, 2.06]], '#3E4E5C', .04); p.l([[-3.45, 2.05], [-3.55, 1.45]], '#3E4E5C', .04); if (s.open) p.d('M-3.4 2.08L-4.4 1.93L-4.9 1.42L-4.3 1.44Z', '#8FA8B2', INK, .02);
  if (!s.bare) { p.r(-1.08, .04, .98, 1.42, p.g(0, .04, 0, 1.46, [0, '#8E9A9E'], [.5, '#53677A'], [1, '#6E8296']), INK, .16); p.r(-.2, .16, .12, 1.18, '#23282B', INK, .05); p.r(-1.1, .1, .05, 1.3, '#2B3136', 0); for (let n = 0; n < 5; n++) p.l([[-.98, .3 + n * .24], [-.3, .3 + n * .24]], 'rgba(20,28,32,.2)', .008); p.e(-.05, .75, .16, .13, '#59656C'); for (const [a, b, c] of [[1, .95, -.75], [1, .75, -.35], [-1, .5, -.55]]) p.d(`M.02 .75Q.12 ${.75 + a * b * .5} ${c * .3} ${.75 + a * b * .62}Q${c} ${.75 + a * b * .7} ${c - .08} ${.75 + a * b * .62}Q${c * .4} ${.75 + a * b * .45} -.06 .75Z`, '#2B3136', INK, .008); }
  else { p.p([[-1.0, .1], [-.94, .16], [-.94, 1.32], [-1.0, 1.4]], '#3A444A'); for (const [y, c] of [[.4, '#C24A2E'], [.75, '#D9B23A'], [1.05, '#3D8BEB'], [.95, '#17191A']]) p.d(`M-.95 ${y}q.2 .02 .22 -.14t.1 -.1`, 0, c, .022); }
  p.p([[-1.75, .5], [-4.1, .46], [-4.5, .06], [-1.9, .02]], '#53677A'); p.p([[-1.75, .5], [-1.9, .02], [-2.05, .02], [-1.95, .49]], '#8E9A9E'); p.o(-5.3, .86, .3, '#E6E0D2', 0); p.t('7', -5.3, .72, .42, '#2A3A4A'); p.t('EXPERIMENTAL', -3.2, 1.24, .12, '#E6E0D2');
}
export const ridge = (p, a, b, t = 0) => { for (let x = a, n = 0; x < b; x += .3, n++) { p.d(`M${x - .2} -.12Q${x} ${.1 + .03 * Math.sin(n * 5)} ${x + .2} -.12Z`, n & 1 ? '#6A4C30' : '#74553A', 0); if (n % 3) for (const d of [-.08, .02, .1]) p.e(x + d, .06 + .02 * Math.sin(n + d * 30), .075, .05, ['#5E7E34', '#6E8E3E', '#4E6E2C'][(n + (d > 0 ? 1 : 0)) % 3], 'rgba(30,44,16,.6)', .006); else p.in(x, .02, p => spud(p, .04)); } };
export const sack = (p, h = .55) => { p.d(`M${-h * .36} 0Q${-h * .46} ${h * .5} ${-h * .22} ${h * .82}L${-h * .28} ${h}H${h * .28}L${h * .22} ${h * .82}Q${h * .46} ${h * .5} ${h * .36} 0Z`, '#B59A66', INK, .01); for (let n = 0; n < 5; n++) p.l([[-h * .34, h * (.12 + n * .15)], [h * .34, h * (.1 + n * .15)]], 'rgba(90,70,36,.35)', .007); p.t('25 KG', 0, h * .34, h * .18, '#5A4320'); for (const [a, b] of [[-.12, 1.0], [.06, 1.03], [.18, .98]]) p.in(a * h, b * h, p => spud(p, h * .085)); };

// ==== the end of the strip =================================================================================
// Sand, and a net across it, held by two posts. Evening, the last run
export const net = {
  ...bare, HIGH: 4, LOW: .5, DIM: [1.7, 2.1, 4.3], HALF: 2.7, plan: (i, wide, G) => ({ items: [], at: {}, c: G.c + .2, l: G.tail - .5, r: G.nose + .9, home: G.nose + 1.4, wall: G.nose + .02 }), key: () => 'net', state: () => ({ wet: 0 }),
  still(x, V, P, s) {
    const { k, X, y: g, w, h } = V, B = V.base, R = rng(37), p = new T.Pen(x, k), L = w / k; let G = x.createLinearGradient(0, 0, 0, B); G.addColorStop(0, '#31405E'); G.addColorStop(1, '#D98E5E'); x.fillStyle = G; x.fillRect(0, 0, w, B);
    p.at(0, B, p => { for (let a = -.2; a < L; a += .5) p.o(a, .3 + R() * .35, .45, '#2C3A34', 0); p.r(0, 0, L, .42, '#3E4A38', 0); p.r(0, .1, L, .24, '#98A3A9', 0); p.r(0, .16, L, .03, '#59636A', 0); p.in(L * .3, .3, p => { for (const a of [-.8, .8]) p.l([[a, 0], [a, .9]], '#59636A', .04); p.r(-1.0, .62, 2, .5, '#17191A', INK, .02); p.t('8.214', 0, .7, .36, '#F2B23A'); }); p.in(L - 1.0, .3, p => { p.l([[0, 0], [0, 1.1]], '#59636A', .04); p.r(-.62, .62, 1.24, .5, '#E8ECEC', INK, .01); p.t('END OF STRIP', 0, .9, .17, '#A93327'); p.t('YOU WERE TOLD', 0, .7, .12, '#59636A'); }); for (const a of [.4, L * .55, L - .3]) p.in(a, .3, p => { p.l([[0, 0], [0, 2.3]], '#39434A', .05); p.r(-.16, 2.25, .32, .1, '#59636A'); p.glow(0, 2.3, .9, [255, 236, 190], .5); }); });
    G = x.createLinearGradient(0, B, 0, g); G.addColorStop(0, '#A8906A'); G.addColorStop(1, '#D0B788'); x.fillStyle = G; x.fillRect(0, B, w, h - B); for (let n = 0; n < L * 110; n++) { x.fillStyle = R() < .5 ? 'rgba(120,96,58,.5)' : 'rgba(250,232,190,.45)'; x.fillRect(R() * w, B + R() * (h - B), 2, 1.4); }
    x.strokeStyle = 'rgba(100,78,44,.75)'; for (const y of [.2, .04]) { x.lineWidth = .1 * k; x.beginPath(); x.moveTo(0, g - y * k); x.lineTo(X(P.wall - .5), g - y * k); x.stroke(); }
  }, LIVE: {},
};
// the net from its edge: how far it is pushed out. near: the half before the car
export const mesh = (p, x, push, near) => { const y1 = 2.0, at = y => x + push * Math.sin(Math.PI * clamp(y / y1)) ** .7 + (near ? -.05 : .12); for (const q of near ? [0, .26, .52] : [.14, .4]) { const l = []; for (let y = 0; y <= y1 + .01; y += .1) l.push([at(y) + q * (1 - .25 * push), y]); p.l(l, '#7A3A12', .04); p.l(l, '#E8762A', .026); } for (let y = .12; y < y1; y += .22) p.l([[at(y), y], [at(y) + (near ? .52 : .4) * (1 - .25 * push), y + .02]], '#C9581A', .02); if (near) { p.r(x + .56, 0, .1, 2.2, '#D9B23A', INK, .02); for (let y = .2; y < 2.1; y += .4) p.r(x + .56, y, .1, .16, '#17191A', 0); } };
// a parachute that never came out
export const packed = (p, w = .34) => { p.r(-w / 2, 0, w, w * .72, '#2A5C8E', INK, .05); p.l([[-w / 2, w * .5], [w / 2, w * .5]], '#17324C', .012); for (const a of [-.28, .28]) p.r(a * w - .012, 0, .024, w * .72, '#17324C', 0); p.r(-w * .2, w * .16, w * .4, w * .2, '#F2EFE2', INK, .004); p.t('CHUTE', 0, w * .2, w * .13, '#A93327'); p.d(`M${w * .5} ${w * .3}q.06 -.02 .08 .05`, 0, '#E8762A', .012); };
