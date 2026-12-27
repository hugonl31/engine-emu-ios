// Shadows that lie on the ground (rule 234). Every point of a shadow has a place in the world, X metres along the road and z metres from the lens, and goes through the same perspective as the ground it lies on.
// So the tip of a long shadow that reaches towards us moves faster past us than the tree it belongs to, and one that falls away from us slower. Only sums, no canvas.
const LEVELS = [0, .08, .2, .32, .45, .6, .75, .88, .97];
// half the width of an outline [[x, y]...] (height 1) at nine heights; a stem where nothing is
export function profile(sh) {
  if (sh.prof) return sh.prof; const o = LEVELS.map(u => { let w = .016; const y = Math.max(.012, u); for (let i = 0; i < sh.length; i++) { const [a, b] = sh[i], [p, q] = sh[(i + 1) % sh.length]; if ((b <= y) === (q <= y)) continue; w = Math.max(w, Math.abs(a + (p - a) * (y - b) / (q - b))); } return w; }); try { sh.prof = o; } catch { /* a frozen shape is measured again */ } return o;
}
// the way of the light: X and z metres on the ground for one metre of height; long ones are cut at `most` heights, they get too pale to see
export function light(cast, most) { const k = Math.min(1, most / cast.len), x = cast.x * k, z = cast.z * k, l = Math.hypot(x, z) || 1; return { x, z, l, sx: -z / l, sz: x / l, key: Math.round(Math.atan2(x, z) * 20) * 1000 + Math.round(l * 4) }; }
// What lies on the ground of a thing that stands at X, z on ground H and is T metres high. near: how near to the lens it may come; reach: at most so many metres deep (water behind the trees).
// ground(X, z): height of the ground. memo: a place to keep the heights, they are asked once. Returns [X, H, z, X, H, z ...], and in .end the nearest z of it
export function lie(D, ground, X, H, z, T, prof, near, reach = 1e9, memo = {}, k = 1) {
  const ex = D.x * T, ez = D.z * T; let tl = 1; if (z + ez < near) tl = Math.max(.02, (z - near) / -ez); if (Math.abs(ez) * tl > reach) tl = reach / Math.abs(ez);
  if (memo.key !== D.key || Math.abs(memo.tl - tl) > .08) { memo.key = D.key; memo.tl = tl; memo.a = ground(X + ex * tl / 2, z + ez * tl / 2); memo.b = ground(X + ex * tl, z + ez * tl); }
  const h = u => { const q = u / tl; return q < .5 ? H + (memo.a - H) * q * 2 : memo.a + (memo.b - memo.a) * (q * 2 - 1); }, L = [], R = []; let last = 0;
  for (let i = 0; i < LEVELS.length; i++) { const u = Math.min(LEVELS[i], tl), w = prof[i] * T * k, y = h(u); L.push(X + ex * u - D.sx * w, y, Math.max(near, z + ez * u - D.sz * w)); R.push([X + ex * u + D.sx * w, y, Math.max(near, z + ez * u + D.sz * w)]); last = u; if (LEVELS[i] >= tl) break; }
  if (last < tl) L.push(X + ex * tl, h(tl), z + ez * tl); for (let i = R.length - 1; i >= 0; i--) L.push(...R[i]); L.end = z + Math.min(0, ez * tl); return L;
}
// the outermost points of a heap, in order
export function hull(p) { p.sort((a, b) => a[0] - b[0] || a[1] - b[1]); const turn = (o, a, b) => (a[0] - o[0]) * (b[1] - o[1]) - (a[1] - o[1]) * (b[0] - o[0]), half = l => { const r = []; for (const q of l) { while (r.length > 1 && turn(r[r.length - 2], r[r.length - 1], q) <= 0) r.pop(); r.push(q); } r.pop(); return r; }; return [...half(p), ...half([...p].reverse())]; }
// a car seen from the side: [share of its length from the middle, forwards; height in m]
const CAR = [[-.49, .75], [-.43, .95], [-.34, 1.3], [.12, 1.35], [.30, .85], [.42, .72], [.49, .6]], BOX = [[-.49, 1], [-.485, 1], [.40, 1], [.47, .97], [.49, .5]];
// seen from above the corners of a car are round: at the bumpers it is narrower, or its shadow would end like a cut plank
export function carLies(D, ground, X, z, len, dir, near) { const high = len > 7 ? 3.4 : len < 3 ? .95 : 1, o = []; for (const side of [-.82, .82]) { for (const e of len > 7 ? [-.48, .48] : [-.48, -.42, .42, .48]) { const dz = side * (len > 7 || Math.abs(e) < .45 ? 1 : .55); o.push([X + e * len, ground(X + e * len, z + dz), Math.max(near, z + dz)]); } for (const [u, h] of len > 7 ? BOX : CAR) { const dz = side * (len > 7 || Math.abs(u) < .45 ? 1 : .55); const T = h * high, a = X + u * len * dir + D.x * T, b = Math.max(near, z + dz + D.z * T); o.push([a, ground(a, b), b]); } } return o; }
