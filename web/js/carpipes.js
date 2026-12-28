// Tail pipes (rule 412): round metal, not flat grey: light along the top, dark below the middle, a little light off the road at the foot, a rolled lip and a dark mouth at the end; where it goes in under the car it lies in shade.
// Ends of pipes that stand in the drawing's list `chrome` near the point where the smoke comes out are found by themselves (tipsOf). PIPES: pipes drawn as what they are, a tube along a line, behind the bodywork:
//   take: what of the drawing they replace; tubes: 'radius finish: x,y x,y …' from under the car to the open end; finish: steel (dark, burnt), bright (polished), box (a silencer: closed ends, no mouth)
export const PIPES = {
  // 250 GTO: two pairs of dark steel pipes, one above the other from the side, ending with the lip of the tail
  27: { take: 'chrome:5 l2:3-4', tubes: ['2.1 steel: -30,29.6 -80,32 -99.4,35.4', '2.1 steel: -30,26.4 -80,28.4 -100,31.2'] },
  // Stratos: level pipes at the height of the hubs, ending inside the tail
  29: { take: 'chrome:0', tubes: ['1.9 bright: -28,29.6 -44,28.6 -58,28.2'] },
  // Countach: four tips, two above two, tucked in close under the slope of the tail
  52: { take: 'chrome:0', tubes: ['3.4 box: -18,33 -45.5,35.6', '1.9 bright: -44,37.6 -57.5,38.6', '1.9 bright: -44,33.4 -56.5,34.2'] },
  // Civic (work/ref/35_1, 35_6): one plain pipe of 5 cm low under the bumper, ending just behind its edge, out of a silencer that lies under the floor
  // Skyline R34: one wide round tin that looks a hand's breadth out from under the bumper
  25: { take: 'chrome:0', tubes: ['4.3 bright: -76,31.4 -99.4,31.8'] },
  35: { take: 'chrome:0-1 l3:1-2', tubes: ['5 box: -28,25.4 -55,26', '2.5 steel: -49,25 -60,25.2 -69.8,25.4'] },
  // E-Type (the owner's photograph from the side, 28 Dec, and work/ref/38_5): the silencer hangs clear of the tail behind the wheel; two slim pipes side by side come out of it, climb with the tail, bend and end level 40 cm above the road, well short of the overriders
  38: { take: 'chrome:0 l2:0', tubes: ['1.9 steel: -50,29.6 -68,36 -79,40.2 -84,40.8 -89.6,40.8', '2.2 steel: -58,30.4 -70,34.7 -79,38.3 -84,39 -90.6,39', '3.1 box: -24,19.6 -38,24.4 -61,31'] },
};
const split = t => [].concat(t || []).flatMap(q => q.split(';')).map(q => q.trim()).filter(Boolean), nums = t => (t.match(/-?[\d.]+,-?[\d.]+/g) || []).map(q => q.split(',').map(Number));
// { out: { chrome: Set }, tips: [path], tubes: [{ r, kind, l }] }
export function pipesOf(i, d) {
  const out = {}, tips = [], tubes = [], P = PIPES[i]; for (const ref of P?.take?.split(' ') || []) { const [k, r] = ref.split(':'), [a, b = a] = r.split('-').map(Number); out[k] = new Set; for (let n = a; n <= b; n++) out[k].add(n); }
  for (const t of P?.tubes || []) { const m = t.match(/^([\d.]+) (\w+): (.+)$/); tubes.push({ r: +m[1], kind: m[2], l: nums(m[3]) }); }
  if (!d.light && !d.helmet && !d.rider) split(d.chrome).forEach((t, n) => { if (out.chrome?.has(n)) return; let l = nums(t); if (/^r /.test(t)) { const [x, y, w, h] = t.slice(2).split(',').map(Number); l = [[x - w / 2, y - h / 2], [x + w / 2, y - h / 2], [x + w / 2, y + h / 2], [x - w / 2, y + h / 2]]; } if (l.length < 3) return;
    const X = l.map(q => q[0]), Y = l.map(q => q[1]), x0 = Math.min(...X), x1 = Math.max(...X), y0 = Math.min(...Y), y1 = Math.max(...Y); if (x1 - x0 > 60 || y1 - y0 > 13 || y1 > 45 || !d.exhaust.some(([x, y]) => x > x0 - 7 && x < x1 + 7 && y > y0 - 5 && y < y1 + 5)) return;
    (out.chrome ||= new Set).add(n); const mx = X.reduce((a, b) => a + b) / l.length, my = Y.reduce((a, b) => a + b) / l.length; let sx = 0, sy = 0; for (const [x, y] of l) { sx += (x - mx) ** 2; sy += (x - mx) * (y - my); } const lean = Math.max(-.7, Math.min(.7, sx ? sy / sx : 0)), k = 1 / Math.hypot(1, lean), nx = -lean * k, ny = k; let lo = 1e9, hi = -1e9; for (const [x, y] of l) { const v = (x - mx) * nx + (y - my) * ny; lo = Math.min(lo, v); hi = Math.max(hi, v); }
    const yc = my + (x1 - mx) * lean; tubes.push({ r: Math.max(1.3, (hi - lo) * .36), kind: 'box', l: (e => [[x1 - 1.5, yc], [x1 + e / 3, yc + .6], [x1 + e, yc + e / 3]])(Math.max(4, Math.min(27, -44 - x1))) });      // the pipe it sits on, away under the car
    tips.push({ path: t, mx, my, nx, ny, lo, hi, x0, x1 }); });
  return { out, tips, tubes };
}
const METAL = { steel: ['#0B0D0F', '#3A3F43', '#80888E', '#24292D'], bright: ['#171B1E', '#8C969D', '#F1F5F7', '#5D676E'], box: ['#07090A', '#24292C', '#4D555A', '#15191B'] };
// the round of a pipe across it: from above (0) to below (1)
const round = (g, M, tone) => { for (const [t, n] of [[0, 1], [.14, 2], [.30, 2], [.48, 1], [.74, 0], [.90, 3], [1, 0]]) g.addColorStop(t, tone(M[n])); return g; };
// c: y upwards, 1 = 1 cm; tone: paints a colour in the light of the hour
export function tip(c, q, A, tone, fine) {
  const g = c.createLinearGradient(q.mx + q.nx * q.hi, q.my + q.ny * q.hi, q.mx + q.nx * q.lo, q.my + q.ny * q.lo), w = q.x1 - q.x0; c.save(); c.globalAlpha = A; c.fillStyle = round(g, METAL.bright, tone); c.fill(q.p); c.clip(q.p);
  const s = c.createLinearGradient(q.x0, 0, q.x1, 0); s.addColorStop(0, 'rgba(4,6,8,0)'); s.addColorStop(.45, 'rgba(4,6,8,.06)'); s.addColorStop(1, 'rgba(4,6,8,.62)'); c.fillStyle = s; c.fillRect(q.x0 - 1, q.my - 20, w + 2, 40);
  if (fine) { const h = q.hi - q.lo, e = Math.min(1.5, w * .16), y = q.my + (q.x0 - q.mx) * (-q.nx / q.ny); c.fillStyle = tone('#0A0C0E'); c.beginPath(); c.ellipse(q.x0 + e * .45, y, e * .62, h * .36, 0, 0, 7); c.fill(); c.fillStyle = 'rgba(4,6,8,.42)'; c.fillRect(q.x0 + e * 1.35, y - h, .35, 2 * h); }
  c.restore();
}
// other bright metal: bumpers, frames of windows. Sky above, the dark line of the land in the middle, the road below
export function plate(c, q, A, tone) { const [y0, y1] = q.y, g = c.createLinearGradient(0, y1, 0, y0); for (const [t, n] of [[0, '#D3DADE'], [.30, '#BAC3C9'], [.50, '#A2ACB3'], [.60, '#6F7980'], [.78, '#8B959C'], [1, '#5E686F']]) g.addColorStop(t, tone(n)); c.globalAlpha = A; c.fillStyle = g; c.fill(q.p); }
export function tube(c, q, A, tone, fine) {
  const { r, l } = q, M = METAL[q.kind], n = l.length, line = dy => { c.beginPath(); c.moveTo(l[0][0], l[0][1] + dy); for (let i = 1; i < n - 1; i++) c.quadraticCurveTo(l[i][0], l[i][1] + dy, (l[i][0] + l[i + 1][0]) / 2, (l[i][1] + l[i + 1][1]) / 2 + dy); c.lineTo(l[n - 1][0], l[n - 1][1] + dy); };
  c.save(); c.globalAlpha = A; c.lineJoin = 'round'; c.lineCap = q.kind === 'box' ? 'round' : 'butt'; const put = (dy, w, col, a = 1) => { c.globalAlpha = A * a; c.strokeStyle = tone(col); c.lineWidth = w; line(dy); c.stroke(); };
  put(0, 2 * r, M[0]); put(r * .22, 1.5 * r, M[1], .55); put(r * .34, 1.15 * r, M[1]); put(r * .50, .62 * r, M[2], .55); put(r * .54, .30 * r, M[2]); if (fine) put(-r * .74, .24 * r, M[3]);
  if (q.kind !== 'box') { const [x, y] = l[n - 1]; c.globalAlpha = A; c.fillStyle = round(c.createLinearGradient(0, y + r * 1.1, 0, y - r * 1.1), METAL.bright, tone); c.globalAlpha = A * .8; c.beginPath(); c.ellipse(x, y, r * .34, r * 1.06, 0, 0, 7); c.fill(); c.globalAlpha = A; c.fillStyle = tone('#050708'); c.beginPath(); c.ellipse(x - r * .06, y, r * .22, r * .84, 0, 0, 7); c.fill(); }
  c.restore();
}
