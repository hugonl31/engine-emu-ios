// Openings in the skin of a car (rule 411): air ducts, slots, louvres, grilles. None of them is a flat black patch. The paint runs into them and gets darker the deeper it goes, the upper wall lies in its own shade, the lower lip catches the light.
//   kind numbers: part of the drawing (dark:3 = the fourth shape of the list `dark`, black:0-3 several) or a path of its own
//   duct a k t m  a hollow pressed into the panel; a: the way in, in degrees (180 = to the rear, 0 = to the nose, 90 = up); k: from where on it is black (0 the shallow end, 1 the deep end); t: height of its side walls, cm; m: how black it gets there (1)
//   slot t        a hole through the sheet; t: how much of the turned-in edge one sees at its foot and its rear, cm
//   grille n t    a hole with n blades across
//   take list:n   leaves that part of the drawing out
//   ramp a k      only the paint that sinks away before an opening, without an edge
export const VENTS = {
  2: ['slot .7: dark:3'],
  3: ['ramp 180 .8: 82.8,21.4! 86.6,34.7! 93,33.2 101,29.4 112,24.2! 96,22.2 z', 'duct 0 .30 .8: dark:3', 'slot 1.1: dark:5'],
  5: ['slot .4: dark:1-2'],
  7: ['duct 180 .7 .7: dark:4'],
  8: ['slot 1: dark:2', 'grille 1 .3: dark:3', 'slot .7: dark:4'],
  22: ['slot .5: dark:4-11'],
  23: ['slot .7: dark:0 dark:4-5', 'slot .5: dark:3'],
  24: ['slot .3: dark:1-8 black:0-11'],
  27: ['slot .9: dark:1-3', 'duct 0 .55 1.2: dark:4', 'slot .9: dark:5'],
  29: ['slot .5: black:6 black:8 dark:4'],
  33: ['duct 0 .5 .6: black:1', 'slot .8: black:4'],
  34: ['slot .8: black:1', 'slot .5: dark:3'],
  37: ['grille 4 .7: black:4'],
  // E-Type (the owner's photograph from the side): fourteen louvres pressed into the bonnet
  38: ['take l2:3-12', 'slot .35: black:0-13'],
  39: ['slot .5: black:1-4'],
  41: ['slot .8: black:4', 'slot .7: black:5'],
  43: ['grille 7 1: black:0', 'slot 1: black:1', 'duct 180 .45 1.1: black:4', 'slot .4: black:3'],
  45: ['duct 180 .30 1.4: black:2', 'slot 1: black:3 black:6'],
  49: ['duct 180 .45 1: black:1', 'slot .2: black:2-8'],
  50: ['duct 180 .72 1.1: black:3', 'slot .7: black:4', 'slot .8: dark:2'],
  // F40 (work/ref/51_3): the ducts are pressed into the panel and red all the way in, only their rear wall and the roof lie in shade; so are the four gills
  51: ['take black:13-14', 'duct 180 .80 1.2 .80: 69.4,71.6,1.6 113,71.8 156,67.8! 135,64.6 110,59.6 90,55.2 80,54.2 72.9,54.2,3.4 z', 'duct 180 .86 1 .74: 54.3,39.2! 62,37.6 73,34.6 84,32.6 93,31.8! 93,29.8! 84,28.8 76.4,27.4 66,24.6 55.6,23.8! z', 'duct 180 .80 .7 .84: black:0-3', 'slot .5: black:12', 'slot .9: dark:5'],
  52: ['duct 180 .74 1.3: black:0', 'slot 1.2: dark:0', 'grille 3 .8: dark:3', 'slot .35: black:4'],
  53: ['slot .5: black:3'],
  54: ['duct 180 .45 .9: black:0'],
  59: ['duct 180 .3 .7: dark:2 dark:4'],
};
export const split = t => [].concat(t || []).flatMap(q => q.split(';')).map(q => q.trim()).filter(Boolean);
// the openings of car i and what of its lists is taken by them: { l: [{ kind, a, k, t, n, path }], out: { dark: Set, black: Set } }
export const ventsOf = (i, d) => { const l = [], out = {}; for (const row of VENTS[i] || []) { if (row.startsWith('take ')) { const [k, r] = row.slice(5).split(':'), [a, b = a] = r.split('-').map(Number); for (let n = a; n <= b; n++) (out[k] ||= new Set).add(n); continue; } const m = row.match(/^(\w+)((?: -?[\d.]+)*): (.+)$/); if (!m) throw Error('carvents ' + i + ': ' + row); const v = m[2].trim().split(' ').map(Number), q = m[1] === 'duct' || m[1] === 'ramp' ? { a: v[0], k: v[1], t: v[2] || 0, m: v[3] || 1 } : m[1] === 'grille' ? { n: v[0], t: v[1] } : { t: v[0] };
  if (!/^(dark|black|over):/.test(m[3])) { l.push({ kind: m[1], ...q, path: m[3] }); continue; }
  for (const ref of m[3].split(' ')) { const [k, r] = ref.split(':'), [a, b = a] = r.split('-').map(Number), S = split(d[k]); for (let n = a; n <= b; n++) { if (!S[n]) throw Error('carvents ' + i + ': ' + ref); (out[k] ||= new Set).add(n); l.push({ kind: m[1], ...q, path: S[n] }); } } } return { l, out }; };
export const without = (t, S) => S ? split(t).filter((q, n) => !S.has(n)) : t;
// c: canvas, y upwards, 1 = 1 cm; q: { p: shape, o: all round it, b: [x0, y0, x1, y1], kind, … }; A: how strongly; sun: 'r,g,b' of the light; fine: with walls and lips
export function vent(c, q, A, sun, fine) {
  const [x0, y0, x1, y1] = q.b, w = x1 - x0, h = y1 - y0, a = (q.a || 0) * Math.PI / 180, ux = Math.cos(a), uy = Math.sin(a), r = (Math.abs(ux) * w + Math.abs(uy) * h) / 2, X = (x0 + x1) / 2, Y = (y0 + y1) / 2, ink = v => `rgba(4,6,8,${v})`;
  c.save(); c.globalAlpha = A;
  if (q.kind === 'ramp') { const g = c.createLinearGradient(X - ux * r, Y - uy * r, X + ux * r, Y + uy * r); g.addColorStop(0, ink(0)); g.addColorStop(.5, ink(.22)); g.addColorStop(1, ink(q.k)); c.fillStyle = g; c.fill(q.p); c.restore(); return; }
  const g = q.kind === 'duct' ? c.createLinearGradient(X - ux * r, Y - uy * r, X + ux * r, Y + uy * r) : c.createLinearGradient(0, y1, 0, y0);
  if (q.kind === 'duct') { const m = q.m; g.addColorStop(0, ink((fine ? .10 : .3) * m)); g.addColorStop(q.k * .55, ink((fine ? .34 : .5) * m)); g.addColorStop(q.k * .9, ink(.72 * m)); g.addColorStop(q.k + (1 - q.k) * .25, ink(.96 * m)); g.addColorStop(1, ink(m)); } else { g.addColorStop(0, ink(1)); g.addColorStop(.6, ink(.97)); g.addColorStop(1, ink(fine ? .90 : .97)); }
  c.fillStyle = g; c.fill(q.p); if (!fine) { c.restore(); return; }
  c.save(); c.clip(q.p); const wall = (dx, dy, f, v = 1) => { c.save(); c.globalAlpha = A * v; c.translate(dx, dy); c.fillStyle = f; c.fill(q.o, 'evenodd'); c.restore(); }, t = q.t;
  if (q.kind === 'grille') { for (let n = 0; n < q.n; n++) { const y = y0 + h * (n + .5) / q.n, z = Math.min(t, h / q.n * .5), b = c.createLinearGradient(0, y + z / 2, 0, y - z / 2); b.addColorStop(0, 'rgba(92,102,110,.95)'); b.addColorStop(.3, 'rgba(46,54,60,.95)'); b.addColorStop(1, 'rgba(12,15,18,.95)'); c.fillStyle = b; c.fillRect(x0 - 1, y - z / 2, w + 2, z); } wall(0, -t * .8, ink(.6)); }
  else if (q.kind === 'duct') { wall(0, -t * 1.5, ink(.20)); wall(0, -t * .8, ink(.42)); const s = c.createLinearGradient(X - ux * r, Y - uy * r, X + ux * r, Y + uy * r); s.addColorStop(0, `rgba(${sun},.30)`); s.addColorStop(q.k * .7, `rgba(${sun},.24)`); s.addColorStop(Math.min(1, q.k + .12), `rgba(${sun},.10)`); s.addColorStop(1, `rgba(${sun},.05)`); wall(0, t * .75, s); }
  else { const s = c.createLinearGradient(0, y1, 0, y0); s.addColorStop(0, 'rgba(58,66,72,.35)'); s.addColorStop(1, 'rgba(104,114,122,.75)'); wall(t * .8, t * .55, s); wall(t * .28, t * .2, ink(.35)); }
  c.restore();
  // the lip: shaded where the panel bends in from above, bright where it bends out below; only outside the opening
  c.save(); c.clip(q.o, 'evenodd'); c.lineJoin = 'round'; const e = c.createLinearGradient(0, y1, 0, y0); e.addColorStop(0, ink(.55)); e.addColorStop(.35, ink(.22)); e.addColorStop(.6, `rgba(${sun},.10)`); e.addColorStop(1, `rgba(${sun},.36)`); c.strokeStyle = e; c.lineWidth = Math.min(1.1, .4 + t * .5); c.stroke(q.p); c.restore(); c.restore();
}
