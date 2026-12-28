// Shadows that lie on the ground (rule 234). Every point of a shadow has a place in the world, X metres along the road and z metres from the lens, and goes through the same perspective as the ground it lies on.
// So the tip of a long shadow that reaches towards us moves faster past us than the tree it belongs to, and one that falls away from us slower. Only sums, no canvas.
// How soft (rule 354). The sun is a disc of half a degree, so the edge of a shadow is about 1 cm wide for every metre of the way from the thing to the ground; we take four times that: the owner wants plenty of blur, a shadow only suggests what throws it.
// Moisture, dust and thin cloud scatter the light: then it comes out of a glow round the sun, edges widen and the shade gets paler. edge: metres for each metre of the ray; foot: metres, even where the thing touches the ground; pale: 1 in the clearest air. On the Moon there is only the disc: sharp and black. here: the weather at the place (road.at); space: 1 without air
export function scatter(here, space = 0) {
  const u = (x, a, b) => { const t = Math.max(0, Math.min(1, (x - a) / (b - a))); return t * t * (3 - 2 * t); }, damp = 1 - Math.exp(-7000 / Math.max(300, here.visible ?? 5e4)), veil = Math.max(0, Math.min(1, here.cirrus || 0)), cloud = u(here.cloud || 0, .15, .75), wet = u(here.rain || 0, 0, .25), a = 1 - space;
  return { edge: space ? .010 : .038 + a * (.050 * damp + .035 * veil + .060 * cloud + .03 * wet + .04 * Math.min(1, here.sand || 0)), foot: space ? .02 : .14, pale: 1 - a * Math.min(.55, .22 * damp + .16 * veil + .2 * cloud) };
}
// n sheets one over the other make a soft edge: how far each reaches, -1..1 of half its width, closest together in the middle; and how dark each is, so that all of them together are as dark as a
const RINGS = Array.from({ length: 9 }, (_, n) => Array.from({ length: n }, (_, j) => n < 2 ? 0 : 1.05 * Math.asin(2 * (j + .5) / n - 1) / (Math.PI / 2)));
export const rings = wide => RINGS[Math.max(1, Math.min(8, Math.ceil(wide / 1.6)))];      // wide: the widest edge in points of the screen
export const each = (a, n) => 1 - (1 - Math.min(.95, a)) ** (1 / n);
// the soft dark patch under somebody or something small: rx, ry its half width and height, paint(a) the colour with that strength
export function dab(c, x, y, rx, ry, paint, a) { c.fillStyle = paint(each(a, 5)); for (let e = 0; e < 5; e++) { const k = .5 + .22 * e; c.beginPath(); c.ellipse(x, y, rx * k, ry * k, 0, 0, Math.PI * 2); c.fill(); } }
const LEVELS = [0, .08, .2, .32, .45, .6, .75, .88, .97];
// half the width of an outline [[x, y]...] (height 1) at nine heights; a stem where nothing is
export function profile(sh) {
  if (sh.prof) return sh.prof; const o = LEVELS.map(u => { let w = .016; const y = Math.max(.012, u); for (let i = 0; i < sh.length; i++) { const [a, b] = sh[i], [p, q] = sh[(i + 1) % sh.length]; if ((b <= y) === (q <= y)) continue; w = Math.max(w, Math.abs(a + (p - a) * (y - b) / (q - b))); } return w; }); try { sh.prof = o; } catch { /* a frozen shape is measured again */ } return o;
}
// the way of the light: X and z metres on the ground for one metre of height; long ones are cut at `most` heights, they get too pale to see
export function light(cast, most) { const k = Math.min(1, most / cast.len), x = cast.x * k, z = cast.z * k, l = Math.hypot(x, z) || 1; return { x, z, l, sx: -z / l, sz: x / l, key: Math.round(Math.atan2(x, z) * 20) * 1000 + Math.round(l * 4) }; }
// What lies on the ground of a thing that stands at X, z on ground H and is T metres high. near: how near to the lens it may come; reach: at most so many metres deep (water behind the trees).
// soft, foot: this sheet of a soft edge reaches so many metres further out (or less far in) for each metre of the ray, and at the foot. ground(X, z): height of the ground. memo: a place to keep the heights, they are asked once. Returns [X, H, z, X, H, z ...], and in .end the nearest z of it
export function lie(D, ground, X, H, z, T, prof, near, reach = 1e9, memo = {}, k = 1, soft = 0, foot = 0) {
  const ex = D.x * T, ez = D.z * T; let tl = 1; if (z + ez < near) tl = Math.max(.02, (z - near) / -ez); if (Math.abs(ez) * tl > reach) tl = reach / Math.abs(ez);
  if (memo.key !== D.key || Math.abs(memo.tl - tl) > .08) { memo.key = D.key; memo.tl = tl; memo.a = ground(X + ex * tl / 2, z + ez * tl / 2); memo.b = ground(X + ex * tl, z + ez * tl); }
  const t0 = tl, ray = T * Math.hypot(1, D.l), out = u => foot + soft * ray * u; tl = Math.max(.05, tl + Math.max(-.3, out(tl) / Math.max(.3, D.l * T))); if (z + ez * tl < near && ez < 0) tl = Math.max(.02, (z - near) / -ez);
  const h = u => { const q = Math.min(1.2, u / t0); return q < .5 ? H + (memo.a - H) * q * 2 : memo.a + (memo.b - memo.a) * (q * 2 - 1); }, L = [], R = []; let last = 0;
  for (let i = 0; i < LEVELS.length; i++) { const u = Math.min(LEVELS[i], tl), w = Math.max(0, prof[i] * T * k + out(u)), y = h(u); L.push(X + ex * u - D.sx * w, y, Math.max(near, z + ez * u - D.sz * w)); R.push([X + ex * u + D.sx * w, y, Math.max(near, z + ez * u + D.sz * w)]); last = u; if (LEVELS[i] >= tl) break; }
  if (last < tl) L.push(X + ex * tl, h(tl), z + ez * tl); for (let i = R.length - 1; i >= 0; i--) L.push(...R[i]); L.end = z + Math.min(0, ez * tl); return L;
}
export const KEPT = { on: true };      // false: everything is worked out anew for every picture, to compare
// The soft sheets of the shadow of a tree o that is T points high on the screen, m of them to a metre. They are kept with the tree and worked out anew only when sun, haze or view have moved them by a sixteenth of a point: while one drives by nothing of it changes (rule 386)
export function lies(D, S, o, ground, z, T, m, prof, near, reach, k) {
  const q = o.lies ||= {}, high = T / m, ray = Math.hypot(1, D.l), es = rings((S.foot + S.edge * high * ray) * m);
  if (q.R && KEPT.on && q.es === es && q.prof === prof && q.near === near && q.reach === reach && q.k === k && (Math.abs(q.x - D.x) + Math.abs(q.z - D.z) + Math.abs(q.edge - S.edge) * ray) * T + Math.abs(q.foot - S.foot) * m < .06) return q.R;
  const R = es.map(e => lie(D, ground, o.X, o.H, z, high, prof, near, reach, q, k, e * S.edge * .5, e * S.foot / 2)); let end = 1e9; for (const l of R) end = Math.min(end, l.end); q.es = es; q.prof = prof; q.near = near; q.reach = reach; q.k = k; q.x = D.x; q.z = D.z; q.edge = S.edge; q.foot = S.foot; return q.R = { rings: R, end };
}
// the outermost points of a heap, in order
export function hull(p) { p.sort((a, b) => a[0] - b[0] || a[1] - b[1]); const turn = (o, a, b) => (a[0] - o[0]) * (b[1] - o[1]) - (a[1] - o[1]) * (b[0] - o[0]), half = l => { const r = []; for (const q of l) { while (r.length > 1 && turn(r[r.length - 2], r[r.length - 1], q) <= 0) r.pop(); r.push(q); } r.pop(); return r; }; return [...half(p), ...half([...p].reverse())]; }
// a car seen from the side: [share of its length from the middle, forwards; height in m]
const CAR = [[-.49, .75], [-.43, .95], [-.34, 1.3], [.12, 1.35], [.30, .85], [.42, .72], [.49, .6]], BOX = [[-.49, 1], [-.485, 1], [.40, 1], [.47, .97], [.49, .5]];
// seen from above the corners of a car are round: at the bumpers it is narrower, or its shadow would end like a cut plank
export function carLies(D, ground, X, z, len, dir, near, soft = 0, foot = 0) { const high = len > 7 ? 3.4 : len < 3 ? .95 : 1, o = []; for (const side of [-.82, .82]) { for (const e of len > 7 ? [-.48, .48] : [-.48, -.42, .42, .48]) { const dz = side * (len > 7 || Math.abs(e) < .45 ? 1 : .55) + Math.sign(side) * foot, a = X + e * len + Math.sign(e) * foot; o.push([a, ground(a, z + dz), Math.max(near, z + dz)]); } for (const [u, h] of len > 7 ? BOX : CAR) { const dz = side * (len > 7 || Math.abs(u) < .45 ? 1 : .55); const T = h * high, r = foot + soft * T * Math.hypot(1, D.l), a = X + u * len * dir + D.x * T + Math.sign(u * dir) * r, b = Math.max(near, z + dz + D.z * T + Math.sign(side) * r); o.push([a, ground(a, b), b]); } } return o; }
