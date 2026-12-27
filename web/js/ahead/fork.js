// The engine view of a motorbike: the lens hangs low before the handlebar, over the front wheel (rule 311). Mudguard and tyre are laid out in metres and projected like the road itself, so they belong to the same picture.
//   fork(x, box, { car, f, hy, s, v, dt, body, tone, turn, alpha })      s: metres driven, tone: the light of the day on a colour [r, g, b]
const TAU = Math.PI * 2, clamp = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x;
// up: height of the lens; at: the axle before it; r: wheel; w: half the tyre; guard: [from, to] in degrees over the wheel (90 = its top, less is further ahead), its half width, how far off the tyre
const BIKES = {
  12: { up: .84, at: .78, r: .33, w: .062, guard: [100, 178, .082, .03], shine: [206, 212, 216] },
  13: { up: .76, at: .74, r: .30, w: .060, guard: [84, 170, .078, .018] },
  14: { up: 1.10, at: .80, r: .345, w: .042, beak: true },
  20: { up: .78, at: .72, r: .29, w: .046, guard: [98, 176, .06, .026] },
};
export const lensOf = i => BIKES[i]?.up;
export function fork(x, box, q) {
  const B = BIKES[q.car]; if (!B) return; const { f, hy } = q, cx = box.x + box.w / 2, turn = clamp(q.turn || 0, -.5, .5) * .12, P = (X, h, z) => { const Z = Math.max(.12, z), a = X + (z - B.at * .55) * turn; return [cx + a / Z * f, box.y + hy + (B.up - h) / Z * f]; };
  const col = (c, a = 1) => `rgba(${q.tone(c).map(n => Math.round(clamp(n, 0, 255)))},${a})`, dim = (c, k) => c.map(n => n * k), on = (r, deg) => { const a = deg * Math.PI / 180; return [B.r + r * Math.sin(a), B.at + r * Math.cos(a)]; };
  const strip = (r, w, a0, a1, fill, side = 1, inner = 0) => { x.beginPath(); for (let a = a0; a <= a1 + .1; a += 4) { const [h, z] = on(r, a); x.lineTo(...P(side * w, h, z)); } for (let a = a1; a >= a0 - .1; a -= 4) { const [h, z] = on(r, a); x.lineTo(...P(side * inner - (inner ? 0 : w), h, z)); } x.closePath(); x.fillStyle = fill; x.fill(); };
  x.save(); x.globalAlpha = q.alpha ?? 1; x.beginPath(); x.rect(box.x, box.y, box.w, box.h); x.clip(); x.lineJoin = 'round';
  // the tyre: only what is on our side of its crown can be seen; the crown is where the line of sight just touches it
  let crown = 90, best = 1e9; for (let a = 40; a < 110; a += 2) { const [h, z] = on(B.r, a), y = (B.up - h) / z; if (y < best) { best = y; crown = a; } }
  strip(B.r, B.w, crown, 178, col([30, 32, 34])); strip(B.r, B.w, crown, 178, col([18, 20, 22]), 1, B.w * .62); strip(B.r, B.w, crown, 178, col([18, 20, 22]), -1, B.w * .62);
  // tread; it runs with the road and melts into a grey band before it could stand still against the refresh of the screen
  { const gap = B.beak ? .062 : .040, sharp = clamp(1.25 - Math.abs(q.v) / 7), step = gap / B.r * 180 / Math.PI, o = ((q.s % (gap * 1e4)) / B.r * 180 / Math.PI) % step; if (sharp > .02) { x.strokeStyle = col(B.beak ? [10, 11, 12] : [12, 13, 14], .85 * sharp); for (let a = crown + step - ((o % step) + step) % step; a < 176; a += step) { const w = B.w * .9, c = B.w * .16, [h, z] = on(B.r, a), [h2, z2] = on(B.r, a - step * .8); x.lineWidth = Math.max(1, (B.beak ? .02 : .008) / z * f); x.beginPath(); for (const e of [-1, 1]) { x.moveTo(...P(e * w, h, z)); x.lineTo(...P(e * c, h2, z2)); } x.stroke(); } } strip(B.r, B.w * .12, crown, 178, col([54, 57, 60], .55)); }
  const body = q.body;
  if (B.beak) {      // a high mudguard of plastic, long and pointed, that stands still over the wheel
    const L = [[.46, .070, .80], [.62, .084, .85], [.80, .086, .872], [.98, .076, .872], [1.12, .060, .86], [1.22, .042, .842]], edge = e => L.map(([z, w, h]) => P(e * w, h - .012, z)); const soft = l => { for (let n = 1; n < l.length; n++) x.quadraticCurveTo(...l[n - 1], (l[n - 1][0] + l[n][0]) / 2, (l[n - 1][1] + l[n][1]) / 2); x.lineTo(...l[l.length - 1]); }, le = edge(-1), ri = edge(1).reverse(), n0 = P(-.034, .83, 1.30), n1 = P(.034, .83, 1.30); x.beginPath(); x.moveTo(...le[0]); soft(le); x.bezierCurveTo(...n0, ...n1, ...ri[0]); soft(ri); x.closePath(); const y0 = P(0, .84, 1.17)[1], y1 = P(0, .8, .5)[1], g = x.createLinearGradient(0, y0, 0, y1); g.addColorStop(0, col(dim(body, 1.06))); g.addColorStop(.5, col(dim(body, .92))); g.addColorStop(1, col(dim(body, .7))); x.fillStyle = g; x.fill(); x.strokeStyle = col([14, 16, 18], .8); x.lineWidth = 1.2; x.stroke();
    x.strokeStyle = col(dim(body, .55), .8); x.lineWidth = 1; for (const e of [-1, 1]) { x.beginPath(); for (const [z, w, h] of L) x.lineTo(...P(e * w * .5, h, z)); x.stroke(); }
  } else {
    // painted metal over the wheel: it rolls away from us, so its upper edge is its own crown, and that is round like the guard itself
    const [, a1, w, up] = B.guard, r = B.r + up, base = B.shine && body[0] + body[1] + body[2] < 60 ? B.shine : body; let a0 = 90, m = 1e9; for (let a = 40; a < 120; a += 1) { const [h, z] = on(r, a), y = (B.up - h) / z; if (y < m) { m = y; a0 = a; } }
    const L = [], R = []; for (let a = a0; a <= a1; a += 3) { const [h, z] = on(r, a); L.push(P(-w, h - .022, z)); R.push(P(w, h - .022, z)); } const wide = R[R.length >> 1][0] - cx, g = x.createLinearGradient(cx - wide, 0, cx + wide, 0); for (const [t, k] of [[0, .34], [.16, .7], [.36, 1.04], [.45, 1.32], [.52, 1.12], [.74, .8], [1, .3]]) g.addColorStop(t, col(dim(base, k)));
    const tip = P(0, ...on(r, a0)), e = R[0]; x.beginPath(); x.moveTo(...L[L.length - 1]); for (let n = L.length - 1; n >= 0; n--) x.lineTo(...L[n]); x.bezierCurveTo(L[0][0] + (tip[0] - L[0][0]) * .1, tip[1] + (e[1] - tip[1]) * .25, tip[0] - (e[0] - tip[0]) * .55, tip[1], ...tip); x.bezierCurveTo(tip[0] + (e[0] - tip[0]) * .55, tip[1], e[0] - (e[0] - tip[0]) * .1, tip[1] + (e[1] - tip[1]) * .25, ...e); for (const q of R) x.lineTo(...q); x.closePath(); x.fillStyle = g; x.fill(); x.strokeStyle = col([14, 16, 18], .8); x.lineWidth = 1.2; x.stroke();
    // the sky in the paint, just under the crown
    const sh = x.createLinearGradient(0, tip[1], 0, tip[1] + (box.y + box.h - tip[1]) * .6); sh.addColorStop(0, 'rgba(235,242,248,.34)'); sh.addColorStop(.35, 'rgba(235,242,248,.08)'); sh.addColorStop(1, 'rgba(0,0,0,.22)'); x.fillStyle = sh; x.fill(); x.strokeStyle = col(dim(base, .45), .7); x.lineWidth = 1; for (const s of [-1, 1]) { x.beginPath(); for (let a = a0 + 3; a <= a1; a += 3) { const [h, z] = on(r, a); x.lineTo(...P(s * w * .86, h - .014, z)); } x.stroke(); }
  }
  x.restore();
}
