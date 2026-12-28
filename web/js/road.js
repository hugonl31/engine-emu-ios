// An endless road from a seed. No drawing here, only the world as numbers; any metre can be asked without the ones before it.
// Figures and their sources: work/road.md. How it is drawn: roadview.js.
//   const w = road(7); w.at(metres, hours) -> what the simulation and the page need there; w.list(from, to) -> what stands along it.
import { hash, noise, clamp, mix, ease, S } from './noise.js'; import { SHAPES, stretches, surfaces, usual, blend as mixed, taper, zOf, lanesOf, known } from './roadshape.js'; import { MANY, ONE, SAME } from './lands/many.js';
const area = t => t * t * t * (1 - t / 2);
const PI = Math.PI, RAD = PI / 180, KM = 1000;
const dice = (a, b, c) => { let n = 0; const r = () => hash(a, b, c, ++n); r.in = (x, y) => x + (y - x) * r(); r.of = l => l[Math.floor(r() * l.length)]; r.odds = p => r() < p; r.sign = () => r() < .5 ? -1 : 1; return r; };
export { hash, noise, clamp, mix, ease };
// A place to go on after a land was laid out anew: on the open road, flat, some 1,500 m before the nearest station
export function safe(w, s) { const f = w.list(s - 60 * KM, s + 60 * KM, 'fuel').filter(i => i.s > 4000).sort((a, b) => Math.abs(a.s - s) - Math.abs(b.s - s)); for (const i of f) for (let p = i.s - 1500; p > i.s - 3500; p -= 100) if (Math.abs(w.at(p, 12).grade) < .035 && !w.list(p - 200, p + 300).some(q => q.kind === 'tunnel' || q.kind === 'bridge' || q.kind === 'gallery' || q.kind === 'pin')) return p; return 1200; }
import { europe } from './lands/europe.js';

// ---- the kinds of country ------------------------------------------------------------------------------
// They belong to a land (lands/*.js); the first one is Europe.
export const REGIONS = europe.regions;
const J = 230 * KM;

export function road(seed = 1, opt = {}) {
  seed = Math.floor(seed) | 0; const land = opt.land || europe, REG = land.regions, JOURNEYS = land.journeys, NAMES = land.names; known(land); const has = (c, k) => REG[c.type][k], lat = (opt.lat ?? land.lat ?? 47) * RAD, day0 = opt.day ?? 285, year = opt.year ?? 2026;   // day of the year on which the drive begins
  const journeys = new Map(), levels = new Map(), chapters = new Map(), keep = (map, k, make, max) => { let v = map.get(k); if (!v) { if (map.size >= max) map.delete(map.keys().next().value); map.set(k, v = make(k)); } return v; };

  // Which journey comes when: every round, all kinds in a shuffled order, never the same twice running.
  const order = b => { const l = JOURNEYS.map((_, i) => i); for (let i = l.length - 1; i > 0; i--) { const k = Math.floor(hash(seed, 11, b, i) * (i + 1)); [l[i], l[k]] = [l[k], l[i]]; } return l; };
  const kind = j => { const n = JOURNEYS.length, b = Math.floor(j / n), l = order(b), last = order(b - 1)[n - 1]; if (n > 2 && l[0] === last) [l[0], l[1]] = [l[1], l[0]]; return l[j - b * n]; };
  const placeName = (r, type) => NAMES.two?.[type] ? r.of(NAMES.two[type][0]) + ' ' + r.of(NAMES.two[type][1]) : r.of(NAMES.a) + r.of(NAMES.b[type] || NAMES.b[NAMES.home]);
  const journey = j => keep(journeys, j, () => {
    const list = JOURNEYS[kind(j)], raw = list.map(([, km], i) => km * mix(.78, 1.28, hash(seed, 21, j, i))), sum = raw.reduce((a, b) => a + b), out = []; let s = j * J;
    list.forEach(([type], i) => { const L = raw[i] / sum * J; out.push({ type, s0: s, L, i, j }); s += L; });
    out[out.length - 1].L = (j + 1) * J - out[out.length - 1].s0; return out;
  }, 6);
  const N = 16, idOf = (j, i) => j * N + i, near = id => { const j = Math.floor(id / N), i = id - j * N, l = journey(j); return i < 0 || i >= l.length ? null : l[i]; };
  const next = c => c.i + 1 < journey(c.j).length ? journey(c.j)[c.i + 1] : journey(c.j + 1)[0], prev = c => c.i ? journey(c.j)[c.i - 1] : journey(c.j - 1).at(-1);
  // Height and gradient where two chapters meet: known to both without building either.
  const levelOf = c => { const R = REG[c.type]; return R.pass || R.river || R.dyke ? R.level : R.level * mix(.8, 1.25, hash(seed, 31, c.j, c.i)); };
  const wished = c => {                                                                     // at the start of chapter c
    const even = q => has(q, 'town') || has(q, 'even'), p = prev(c), pt = even(p), ct = even(c), a = pt ? levelOf(prev(p)) : levelOf(p), b = ct ? levelOf(next(c)) : levelOf(c);
    const sea = q => has(q, 'sea'), beach = q => sea(q) && !has(q, 'cliff'), far = ct ? next(c) : pt ? prev(p) : c, low = beach(p) || beach(c) || (pt || ct) && (sea(p) || sea(c) || sea(far));
    if (low) return ([p, c, far].some(q => has(q, 'dyke')) ? 8 + 4 * hash(seed, 32, c.j, c.i) : [p, c, far].some(q => has(q, 'strand')) ? 5 + 2 * hash(seed, 32, c.j, c.i) : 14 + 10 * hash(seed, 32, c.j, c.i)); if (pt || ct) return mix(a, b, pt ? .53 : .47);
    return p.type === c.type ? (a + b) / 2 : Math.min(a, b) + Math.abs(a - b) * ((a > b ? REG[p.type] : REG[c.type]).hold ?? .42);      // hold: a high valley that stays up to its ends
  };
  // No chapter may have to climb more between its ends than its own steepest slope allows. A pass takes up any difference; from there and from the ends of the journey the heights are handed on.
  const joints = j => keep(levels, j, () => {
    const l = journey(j), H = [...l.map(wished), wished(journey(j + 1)[0])], n = l.length, room = c => { const R = REG[c.type]; return R.pass ? 1e9 : (R.motor ? Math.min(R.max, 4.5) : R.max) / 100 * .7 * Math.max(200, c.L - 1300); }, first = l.findIndex(c => has(c, 'pass')), last = first < 0 ? -1 : l.length - 1 - [...l].reverse().findIndex(c => has(c, 'pass'));
    for (let i = n - 1; i > Math.max(0, last); i--) H[i] = clamp(H[i], H[i + 1] - room(l[i]), H[i + 1] + room(l[i])); for (let i = 1; i <= (last < 0 ? n - 1 : last); i++) H[i] = clamp(H[i], H[i - 1] - room(l[i - 1]), H[i - 1] + room(l[i - 1])); return H;
  }, 8);
  const joint = c => joints(c.j)[c.i];
  // Which chapter of a journey has the one abbey, the one tower (rule 293): the owner is drawn among the chapters whose country has such a thing, never closer than 120 km to that of the journey before
  const owners = new Map(), code = t => [...t].reduce((a, q) => (a * 31 + q.charCodeAt(0)) % 99991, 7), nameOf = t => SAME[t] || t;
  const could = (j, key) => journey(j).filter(c => (REG[c.type].sights || []).some(q => nameOf(q[0]) === key)), drawn = (j, key) => { if (ONE.has(key) && ((j + Math.floor(hash(seed, 61, code(key)) * 3)) % 3 + 3) % 3) return null; const l = could(j, key); return l.length ? l[Math.floor(hash(seed, 62, j, code(key)) * l.length)] : null; };
  const moved = (j, key, before) => { const c = drawn(j, key); if (!c) return null; const p = before.filter(Boolean), ok = q => p.every(o => q.s0 - o.s0 - o.L > 120e3); return ok(c) ? c : could(j, key).find(ok) || null; };
  const owner = (j, key) => keep(owners, j + key, () => moved(j, key, [drawn(j - 1, key), moved(j - 1, key, [drawn(j - 2, key)])])?.i ?? -1, 900);
  const owns = (c, what) => MANY.has(what) || owner(c.j, nameOf(what)) === c.i;
  const headingAt = c => 270 * RAD + (hash(seed, 41, c.j, c.i) - .5) * 100 * RAD;             // always more or less west, so that the sun crosses the picture

  function build(id) {
    const c = near(id), R = REG[c.type], r = dice(seed, 100 + c.i, c.j), n = next(c), L = c.L, Ha = joint(c), Hb = joint(n), out = { ...c, id, R, end: c.s0 + L };
    out.class = r.of(R.road); if (R.motor) out.class = 'motorway';
    const lim = (out.class === 'motorway' ? Math.min(R.max, 4.5) : R.max) / 100, Kc = R.Kc, Ks = R.Ks, mean = (Hb - Ha) / L;
    // --- the line on which the hills sit
    let peak = 0, top = 0, foot = [0, 0], trend;
    if (R.pass) {
      const { slope: sl, room: rm, peak: pk } = R.pass; top = L * mix(.46, .54, r()); const slope = [mix(...sl, r()), mix(...sl, r())], room = [top - rm, L - top - rm]; peak = Math.min(mix(...pk, r()), Ha + slope[0] * room[0], Hb + slope[1] * room[1]);
      const run = [(peak - Ha) / slope[0], (peak - Hb) / slope[1]], up = x => Ha + (peak - Ha) * clamp((x - top + run[0]) / run[0]), down = x => Hb + (peak - Hb) * clamp((top + run[1] - x) / run[1]);      // a valley first, then the climb
      foot = [top - run[0], top + run[1]]; trend = x => x < top ? up(x) : down(x);
    } else if (R.river) { const V = R.level, run = h => Math.max(900, 1.5 * Math.abs(h - V) / (R.max / 100 * .7)), a = Math.min(run(Ha), L * .45), b = Math.min(run(Hb), L * .45); trend = x => V + (Ha - V) * (1 - ease(x, 0, a)) + (Hb - V) * (1 - ease(L - x, 0, b));      // down to the river at once, then along it
    } else { const level = R.town || R.even ? (Ha + Hb) / 2 : levelOf(c), bulge = (level - (Ha + Hb) / 2) * 1.9; trend = x => { const u = x / L; return mix(Ha, Hb, S(u)) + bulge * u * (1 - u) * 2; }; }
    const floor = R.floor ?? 20, vary = x => mix(.35, 1.55, ease(noise(seed, 51 + id, x / 6500), -.7, .7));
    // --- the points where the gradient changes, and the straight gradients between them
    const X = [0]; while (X.at(-1) < L) X.push(X.at(-1) + R.step[0] + R.step[1] * -Math.log(1 - .97 * r()) * .55);
    const k = L / X.at(-1); for (let i = 1; i < X.length; i++) X[i] *= k; X[X.length - 1] = L; const m = X.length - 1;
    const level_ = (a, b) => has(a, 'strand') || has(b, 'strand') ? 0 : .012, ga = clamp((mean + (Ha - joint(prev(c))) / prev(c).L) / 2, -level_(prev(c), c), level_(prev(c), c)), gb = clamp((mean + (joint(next(n)) - Hb) / n.L) / 2, -level_(c, n), level_(c, n));      // on to a low beach the road comes in level
    const H = X.map((x, i) => { const w = ease(x, 0, 2500) * ease(L - x, 0, 2500) * vary(x); return Math.max(floor, trend(x) + w * (R.amp * noise(seed, 300 + id, x / R.wave * 2) + R.jig * (hash(seed, 52, id, i) * 2 - 1))); });
    if (R.pass) { let b = 0; X.forEach((x, i) => { if (Math.abs(x - top) < Math.abs(X[b] - top)) b = i; }); H[b] = peak; top = X[b]; }
    H[0] = Ha; H[m] = Hb; H[1] = Ha + ga * X[1]; H[m - 1] = Hb - gb * (L - X[m - 1]);
    const G = new Float64Array(m), E = new Float64Array(m + 1), grade = () => { for (let i = 0; i < m; i++) G[i] = (H[i + 1] - H[i]) / (X[i + 1] - X[i]); };
    const hold = q => { for (let i = 2; i < m - 1; i++) { const d = lim * q * (X[i] - X[i - 1]); H[i] = clamp(H[i], H[i - 1] - d, H[i - 1] + d); } for (let i = m - 2; i > 1; i--) { const d = lim * q * (X[i + 1] - X[i]); H[i] = clamp(H[i], H[i + 1] - d, H[i + 1] + d); } };
    // Vertical curves: no tighter than the design guide allows. No room for one? Then the change of gradient is made smaller.
    for (let round = 0; round < 60; round++) {
      hold(.985); grade(); let tight = 0;
      for (let i = 1; i < m; i++) { const A = (G[i] - G[i - 1]) * 100, need = 1.5 * (A < 0 ? Kc : Ks) * Math.abs(A), have = Math.min(X[i] - X[i - 1], X[i + 1] - X[i]); if (need > have * 1.0001) { tight++; const u = (X[i] - X[i - 1]) / (X[i + 1] - X[i - 1]), chord = mix(H[i - 1], H[i + 1], u), q = 1 - .97 * have / need;
        if (i > 1 && i < m - 1) H[i] = mix(H[i], chord, q); else if (i === 1 && m > 3) H[2] = mix(H[2], H[1] + G[0] * (X[2] - X[1]), q); else if (m > 3) H[m - 2] = mix(H[m - 2], H[m - 1] - G[m - 1] * (X[m - 1] - X[m - 2]), q); } }
      if (!tight) break;
    }
    hold(.985); grade(); for (let i = 1; i < m; i++) { const A = Math.abs(G[i] - G[i - 1]) * 100, K = G[i] < G[i - 1] ? Kc : Ks, have = Math.min(X[i] - X[i - 1], X[i + 1] - X[i]); E[i] = clamp(1.5 * K * A * mix(1, 2.2, r()), Math.min(120, have), have) / 2; }
    Object.assign(out, { X, H, G, E, m, top, peak });
    const humps = [], plain = x => { let a = 0, b = m; while (b - a > 1) { const q = a + b >> 1; if (X[q] <= x) a = q; else b = q; }
      let i = E[a] && x < X[a] + E[a] ? a : E[b] && x > X[b] - E[b] ? b : -1; if (i < 0) return [H[a] + G[a] * (x - X[a]), G[a], 0];
      const e = E[i], t = clamp((x - X[i] + e) / (2 * e)), g0 = G[i - 1], dg = G[i] - g0; return [H[i] - g0 * e + g0 * 2 * e * t + dg * 2 * e * area(t), g0 + dg * S(t), dg * 6 * t * (1 - t) / (2 * e)]; };
    const high = x => { const q = plain(x); for (const [c0, half, H] of humps) { const u = (x - c0) / half; if (Math.abs(u) < 1) { const w = PI / half; q[0] += H * (1 + Math.cos(PI * u)) / 2; q[1] -= H * w * Math.sin(PI * u) / 2; q[2] -= H * w * w * Math.cos(PI * u) / 2; } } return q; };      // the hump of a long bridge
    out.high = high;

    // --- curves left and right: a clothoid in, an arc, a clothoid out
    const arcs = [], want = [headingAt(c), headingAt(n)], turn = want[1] - want[0], tail = Math.min(2400, L * .3), stop = L - tail - 60; let x = 200, psi = 0, side = r.sign(), pins = 0;
    while (true) {
      const pin = R.pass && x > (R.pass.pins?.[0] ?? 6000) && L - x > (R.pass.pins?.[0] ?? 7000) && Math.abs(x - top) > (R.pass.pins?.[1] ?? 1300) && (pins > 0 || r.odds(R.pass.pins?.[2] ?? .16));
      if (pin && !pins) pins = 2 + Math.floor(r() * 5); if (pin) pins--; else pins = 0;
      const rad = pin ? r.in(13, 19) : R.r[0] * Math.pow(R.r[1] / R.r[0], r()), want = turn * clamp(x / stop), err = want - psi, free = pin ? side : Math.abs(err) > .5 ? Math.sign(err) : r.odds(.62) ? -side : side; side = free;
      const angle = pin ? r.in(2.5, 3.0) : Math.min(r.in(.10, .62) * (R.guard ? 1.6 : 1), 900 / rad), ramp = pin ? 14 : clamp(rad * .28, 25, 220), len = Math.max(angle * rad - ramp, ramp * .2) + 2 * ramp;
      if (x + len > stop) break; arcs.push({ x, len, ramp, k: side / rad, psi, rad, pin }); psi += side / rad * (len - ramp); if (pin) side = -side;
      x += len + (pin ? r.in(90, 260) : r.in(.2, 1.8) * len * R.straight / (1 - R.straight));
    }
    { const ramp = Math.min(300, tail / 4), len = tail - 100; arcs.push({ x: L - tail, len, ramp, k: (turn - psi) / (len - ramp), psi, rad: Math.abs((len - ramp) / (turn - psi || 1e-9)) }); }
    // Out in the open the road swings as a real one does (rule 325): long soft curves one after the other, now and then a straight, each eased in and out by a clothoid as long as the steering wheel needs. How tight: what one can drive at the limit there without noticing, mountains tighter, motorways wider,
    // deserts keep long straights. The dice of the older curves above are still thrown, because everything behind them on this road hangs on them; hairpins and the streets of a town stay as they are
    if (!R.town && out.class !== 'town' && !arcs.some(o => o.pin)) {
      const d = dice(seed, 9100 + c.i, c.j), hilly = !!(R.guard || R.pass) && !R.motor, vast = !hilly && R.straight >= .64, [lo, hi] = out.class === 'motorway' ? [1500, 4200] : hilly ? [640, 1500] : vast ? [1300, 3400] : [800, 2100], most = 1; arcs.length = 0; let x = d.in(120, 500), psi = 0, side = d.sign(), run = 0; const room = hilly ? .62 : .55;      // room: never further away from the general direction, or the far land of the next kilometres would come to lie over us
      for (let n = 0; n < 400; n++) {
        const rad = lo * (hi / lo) ** d(), err = turn * clamp(x / stop) - psi; side = Math.abs(err) > .3 ? Math.sign(err) : d.odds(.72) ? -side : side; if (room + side * err < .16) side = -side; const angle = Math.min(room + side * err, hilly ? d.in(.3, most) : d.in(.16, .34 + .5 * d()), 2100 / rad), ramp = clamp(rad / 6 + 45, Math.max(130, 80000 / rad), Math.max(330, 80000 / rad)), len = Math.max(angle * rad + ramp, 2.2 * ramp);
        if (x + len > stop) break; arcs.push({ x, len, ramp, k: side / rad, psi, rad }); psi += side / rad * (len - ramp); if (run <= 0) run = 1 + Math.floor(d() * (vast ? 1.7 : 4.5));
        x += len + (--run > 0 ? d.in(20, 170) : vast ? d.in(1200, 1200 + 22000 * Math.max(.1, R.straight - .6)) : d.in(150, 350 + 1100 * R.straight));
      }
      const from = Math.max(x > stop ? L - tail : x, stop - 1500), rest = L - from - 120, ramp = Math.min(320, rest / 4), len = rest; arcs.push({ x: from, len, ramp, k: (turn - psi) / (len - ramp), psi, rad: Math.abs((len - ramp) / (turn - psi || 1e-9)) });
    }
    const bend = q => { let a = -1, b = arcs.length; while (b - a > 1) { const h = a + b >> 1; if (arcs[h].x <= q) a = h; else b = h; } if (a < 0) return [0, want[0]]; const o = arcs[a], u = q - o.x; if (u >= o.len) return [0, want[0] + o.psi + o.k * (o.len - o.ramp)];
      const end = u - (o.len - o.ramp), v = Math.min(u, o.len - o.ramp), into = v < o.ramp ? o.ramp * area(v / o.ramp) : v - o.ramp / 2, away = end > 0 ? end - o.ramp * area(end / o.ramp) : 0;
      return [o.k * (u < o.ramp ? S(u / o.ramp) : end > 0 ? 1 - S(end / o.ramp) : 1), want[0] + o.psi + o.k * (into + away)]; };
    out.bend = bend; out.arcs = arcs;

    // --- things with a place of their own along the road: nothing may overlap
    const items = [], taken = []; out.items = items;
    const place = (x, len, gap) => { const a = x - len / 2 - gap, b = x + len / 2 + gap; if (a < 150 || b > L - 150 || taken.some(t => a < t[1] && b > t[0])) return false; taken.push([a, b]); return true; };
    const put = (kind, x, o = {}) => { const it = { kind, s: c.s0 + x, x, ...o }; items.push(it); return it; };
    const fuelAt = !R.fuel && !R.pass ? [] : R.pass ? [Math.max(1900, foot[0] - r.in(900, 1800)), Math.min(L - 1900, foot[1] + r.in(900, 1800))] : [...Array(Math.max(1, Math.round(L / KM / R.fuel + .15))).keys()].map((_, i, l) => (i + .5 + r.in(-.14, .14)) / l.length * L);
    fuelAt.forEach((x0, i) => { let x = x0, low = 9; for (let q = -8; q <= 8; q++) { const a = clamp(x0 + q * 220, 1200, L - 700), v = Math.max(...[-60, 0, 60].map(u => Math.abs(high(a + u)[1]))) + Math.abs(q) * .0004; if (v < low) { low = v; x = a; } }
      if (low > .055) for (let a = 1200; a < L - 700; a += 160) { const v = Math.max(...[-60, 0, 60].map(u => Math.abs(high(a + u)[1]))) + Math.abs(a - x0) * 2e-6; if (v < low && !taken.some(t => a + 900 > t[0] && a - 900 < t[1])) { low = v; x = a; } }      // steep all around: the flattest place there is
      const near = R.pass && x < L / 2 ? 'Last fuel before the pass' : ''; taken.push([x - 1100, x + 350]);
      put('fuel', x, { name: placeName(r, c.type), look: out.class === 'motorway' ? 'services' : R.arid ? 'desert' : R.pass || r.odds(.5) ? 'garage' : 'station', seed: Math.floor(r() * 1e6), note: near, price: Math.round((1.68 + (out.class === 'motorway' ? .22 : 0) + (R.arid || R.pass ? .12 : 0) + r.in(-.05, .05)) * 1000) / 1000 }); });
    if (R.pass) { put('pass', top, { name: r.of(NAMES.pass || NAMES.a) + (r.odds(.7) ? NAMES.summit[0] : NAMES.summit[1]), height: Math.round(high(top)[0]) }); put('view', top + 130, { name: 'Summit' }); if (R.pass.house) put('sight', top + 40, { what: R.pass.house, z: 62, seed: Math.floor(r() * 1e6), name: r.of(NAMES.pass || NAMES.a) }); taken.push([top - 500, top + 500]); }
    if (R.pass) { const pins = arcs.filter(o => o.pin); pins.forEach((o, i) => put('pin', o.x + o.len / 2, { n: o.x < top ? pins.filter(q => q.x < top).length - i : i + 1 - pins.filter(q => q.x < top).length, height: Math.round(high(o.x + o.len / 2)[0]) })); }      // hairpins are numbered from the summit down
    if (R.town && !R.plan) { const name = placeName(r, R.speech || NAMES.home); put('town', 350, { name, end: c.s0 + L - 350 }); }
    if (R.plan) R.plan(out, { put, r, seed, name: () => placeName(r, c.type), fuel: (x, over) => { taken.push([x - 1100, x + 350]); put('fuel', x, { name: placeName(r, c.type), look: 'station', over, seed: Math.floor(r() * 1e6), note: '', price: Math.round((1.72 + r.in(-.05, .05)) * 1000) / 1000 }); } });      // a land that lays out a chapter itself (moonplace.js)
    const build = R.build || [];
    // R.hump: bridges over the sea are open to the water from end to end; a long one rises in one place, so that ships can pass
    for (const [kind, n, a, b, da, db] of build) for (let q = Math.floor(n + r()); q > 0; q--) for (let t = 0; t < 14; t++) {
      const len = r.in(a, b), x = r.in(900, L - 900); if (arcs.some(o => o.pin && Math.abs(o.x - x) < len / 2 + 120) || !place(x, len, 260)) continue;
      if (kind === 'bridge') { const depth = Math.min(r.in(da, db), high(x)[0] - (R.low ?? -99)); const it = put(kind, x - len / 2, { len, depth, end: c.s0 + x + len / 2, name: r.of(NAMES.river) }); if (R.hump) { it.open = true; if (len > 1450) { const H = r.in(...R.hump), half = Math.max(H * PI / .084, 500); humps.push([x + (len / 2 - half - 60) * (r() * 2 - 1), half, H]); } } } else put(kind, x - len / 2, { len, end: c.s0 + x + len / 2, name: placeName(r, R.bridges || c.type) + (land.tunnel ?? ' tunnel') }); break;
    }
    const seen = new Set(), sights = R.sights.filter(q => owns(c, q[0])); let was = []; const put_ = [], again = (what, x) => put_.some(q => q[0] === what && Math.abs(q[1] - x) < 8000); if (sights.length) for (let x = R.first ? r.in(...R.first) : r.in(2500, 7000); x < L - (R.first ? 700 : 1500); x += R.town ? r.in(1400, 2400) : (R.gap || 3200) + (R.spread || 5200) * -Math.log(1 - .95 * r())) { const open_ = () => { const l = sights.filter(q => !seen.has(q[0]) && !again(q[0], x)), n = l.filter(q => !was.includes(q[0])); return n.length ? n : l; }; if (!open_().length) { if (sights.every(q => seen.has(q[0]))) break; continue; } const [what, a, b, flat] = r.of(open_()), z = r.in(a, b); was.push(what); if (!MANY.has(what) || R.town) seen.add(what); if (R.hump && z < 130 && items.some(q => q.open && x > q.x - 90 && x < q.x + q.len + 90)) { was.pop(); continue; } if (flat === 'low') { if (high(x)[0] > R.river.level + 14) { was.pop(); continue; } } else if (flat) { let low = 9, x1 = x; for (let q = -10; q <= 10; q++) { const e = clamp(x + q * 120, Math.min(1500, x), Math.max(L - 1500, x)), v = Math.max(...[-30, 10, 50].map(u => Math.abs(high(e + u)[1]))) + Math.abs(q) * .0004; if (v < low) { low = v; x1 = e; } } if (low > .034) { was.pop(); continue; } x = x1; } if (was.length > Math.min(4, new Set(sights.map(q => q[0])).size - 1)) was.shift(); if (again(what, x) || put_.some(q => Math.abs(q[1] - x) < 150)) { was.pop(); continue; } if (x + z * .9 < L && !(what === 'lake' && !place(x, 900, 100))) put_.push([what, x]), put('sight', x, { what, z, seed: Math.floor(r() * 1e6), name: ['village', 'dorf', 'castle', 'hillcastle', 'harbour', 'seaport'].includes(what) ? placeName(r, c.type) : '' }); }
    for (let x = r.in(3, 7) * KM; x < L - 2000; x += r.in(9, 15) * KM) { let at = 0, low = 1; if (land.rest !== false) for (let q = 0; q < 17; q++) { const y = x + (q & 1 ? 1 : -1) * (q + 1 >> 1) * 110; if (y < 1500 || y > L - 1500 || land.room?.(out, y) === false) continue; const v = Math.max(...[-60, 0, 60].map(u => Math.abs(high(y + u)[1]))) + q * 4e-4; if (v < low && !taken.some(t => y + 300 > t[0] && y - 300 < t[1])) { low = v; at = y; } } if (at && low < .06 && place(at, 200, 200)) put('rest', at, { name: placeName(r, c.type), seed: Math.floor(hash(seed, 77, Math.round(at)) * 1e6) }); }      // the flattest spot around: people sit there
    if (R.sea) for (let q = 0; q < 2; q++) { const x = r.in(3000, L - 2500); if (place(x, 100, 150)) put('view', x, { name: placeName(r, c.type) }); }
    // wires beside the road: tall pylons or wooden poles, in stretches
    out.wires = []; for (let x = r.in(1, 9) * KM; x < L - 3000;) { const len = r.in(3, 11) * KM; out.wires.push({ x, end: Math.min(L - 500, x + len), pole: !!R.poles || r.odds(.3) }); x += len + r.in(4, 16) * KM; }
    if (R.pass || R.town || R.nowires) out.wires.length = 0;
    // surface, in stretches
    out.top_ = []; for (let x = 0; x < L; x += r.in(3, 12) * KM) out.top_.push({ x, ...r.of(out.class === 'motorway' ? [ASPHALT, ASPHALT, CONCRETE] : R.broken ? [WORN, BROKEN, BROKEN] : R.worn ? [ASPHALT, WORN, WORN] : [ASPHALT, ASPHALT, WORN]) });
    if (R.gravel) out.top_.forEach((q, i) => { if (i && r.odds(R.gravel * .5)) Object.assign(q, GRAVEL); });      // never at the start: the tar goes on for a while behind every town. A dirt road is something special: half of what the land asks for

    out.top_ = surfaces(out.top_, land, R, out.class, seed, id, L, items); for (const q of out.top_) if (q.x > 0) q.x = Math.round((c.s0 + q.x) / 10) * 10 - c.s0;      /* on whole ten metres of the world, as roadage.js has them */ out.cross = stretches(land, R, out.class, seed, id, L, items); if (R.lights) lights(out, put);

    // --- speed signs, km/h; 0 = no limit
    const tunnels = items.filter(i => i.kind === 'tunnel'), base = out.class === 'motorway' ? land.limit?.motorway ?? (r.odds(R.open ? .6 : .35) && land.free ? 0 : R.open ? 130 : 120) : out.class === 'town' ? land.limit?.town ?? 50 : R.limit ?? (out.class === 'pass' ? 80 : land.limit?.country ?? 100);
    const zones = [[0, base]], cut = (a, b, v) => zones.push([a, v, b]);
    for (const o of arcs) if (o.rad < 900 && base) { const v = Math.floor(Math.sqrt(9.81 * .3 * o.rad) * 3.6 / 10) * 10; if (v < base) cut(o.x - 120, o.x + o.len, Math.max(30, v)); }
    for (const t of tunnels) cut(t.x - 250, t.x + t.len, out.class === 'motorway' ? 100 : 70); out.top_.forEach((q, i) => { if (q.name === 'gravel' || q.name === 'dirt') cut(q.x, out.top_[i + 1]?.x ?? L, 80); }); if (out.class === 'town') { cut(0, 600, 70); cut(L - 600, L, 70); }
    const cuts = zones.slice(1), marks = [...new Set([0, ...cuts.flatMap(z => [Math.max(0, z[0]), z[2]])])].sort((a, b) => a - b).filter(x => x < L), lim2 = marks.map(x => { let v = base || 999; for (const [a, q, b] of cuts) if (x >= a && x < b) v = Math.min(v, q); return v === 999 ? 0 : v; });
    out.limits = []; for (let i = 0; i < marks.length; i++) { const l = out.limits.at(-1); if (l && (l.v === lim2[i] || (lim2[i] > l.v || !lim2[i]) && l.v && (marks[i + 1] ?? L) - marks[i] < 400 && i + 1 < marks.length)) continue; out.limits.push({ x: marks[i], v: lim2[i] }); }
    out.limits.forEach((l, i) => { if (i || prev(c).type !== c.type) put('limit', l.x + (i ? 0 : 20), { v: l.v }); });
    items.sort((a, b) => a.x - b.x); return out;
  }
  // Traffic lights in a town: R.lights = metres between them. They swing together at the speed of the place, so that whoever keeps the limit mostly meets green
  function lights(out, put) { const L = out.L, gap = out.R.lights; for (let x = 500 + gap * (.3 + .5 * hash(seed, 981, out.id)), k = 0; x < L - 500; k++) { if (!out.items.some(i => (i.kind === 'bridge' || i.kind === 'tunnel' || i.kind === 'fuel' || i.kind === 'rest') && x > i.x - 260 && x < i.x + (i.len || 0) + 260 || (i.kind === 'sight' || i.kind === 'view') && Math.abs(x - i.x) < 90)) { const long = 62 + 24 * hash(seed, 982, out.id), v = (out.R.pace || 13) * .95; put('lights', x, { n: k, cycle: long, green: .52 + .12 * hash(seed, 983, out.id, k), wave: x / v + 6 * (hash(seed, 984, out.id, k) - .5) }); } x += gap * (.7 + .6 * hash(seed, 985, out.id, k)); } }
  const chapter = id => keep(chapters, id, build, 40);
  let here = null;
  const find = s => { if (here && s >= here.s0 && s < here.end) return here; const j = Math.floor(s / J), l = journey(j); let i = l.length - 1; while (i > 0 && l[i].s0 > s) i--; return here = chapter(idOf(j, i)); };
  const seek = (l, x) => { let a = 0; while (a + 1 < l.length && l[a + 1].x <= x) a++; return l[a]; };
  const height = s => { const c = find(s); return c.high(s - c.s0)[0]; };

  // How much of each kind of country there is here: changes over 5 km around a border. [now, other, share of the other]
  const EDGE = 2500;
  const blend = s => { const c = find(s), a = s - c.s0, b = c.end - s; if (a < EDGE) return [c.type, prev(c).type, .5 - .5 * S(a / EDGE)]; if (b < EDGE) return [c.type, next(c).type, .5 - .5 * S(b / EDGE)]; return [c.type, c.type, 0]; };
  // the shape of the road across (roadshape.js): mixed over 240 m where a motorway begins or ends, over 150 m elsewhere
  const classOf = c => { const R = REG[c.type]; return R.motor ? 'motorway' : dice(seed, 100 + c.i, c.j).of(R.road); }, end0 = c => c.end0 ||= usual(land, REG[c.type], classOf(c));
  const across = s => {
    const c = find(s), x = s - c.s0, l = c.cross, a = x < 120 ? end0(prev(c)) : null, b = c.end - s < 120 ? end0(next(c)) : null;
    if (a && a !== l[0].id) { const h = taper(a, l[0].id); if (x < h) return mixed(SHAPES[a], SHAPES[l[0].id], .5 + .5 * S(x / h)); } if (b && b !== l.at(-1).id) { const h = taper(b, l.at(-1).id), d = c.end - s; if (d < h) return mixed(SHAPES[l.at(-1).id], SHAPES[b], .5 - .5 * S(d / h)); }
    if (l.length === 1) return SHAPES[l[0].id]; let i = l.length - 1; while (i > 0 && l[i].x > x) i--; const now = l[i], q = l[i + 1]; if (i) { const h = taper(l[i - 1].id, now.id); if (x - now.x < h) return mixed(SHAPES[l[i - 1].id], SHAPES[now.id], .5 + .5 * S((x - now.x) / h)); } if (q) { const h = taper(now.id, q.id); if (q.x - x < h) return mixed(SHAPES[now.id], SHAPES[q.id], .5 - .5 * S((q.x - x) / h)); } return SHAPES[now.id];
  };
  // what it is made of between two places: [{ a, b, made, name, rough }]
  const tops = (a, b) => { const out = []; let c = find(a); for (let n = 0; n < 9 && c; n++) { const l = c.top_; for (let i = 0; i < l.length; i++) { const x0 = c.s0 + l[i].x, x1 = i + 1 < l.length ? c.s0 + l[i + 1].x : c.end; if (x1 <= a || x0 >= b) continue; const made = l[i].made || (l[i].name === 'gravel' ? 'gravel' : 'asphalt'), q = out.at(-1); if (q && q.made === made && made !== 'slabs') q.b = x1; else out.push({ a: x0, b: x1, made, name: l[i].name, rough: l[i].rough }); } if (c.end >= b) break; c = find(c.end + 1); } return out; };
  // where lanes begin or end, seen by those who drive there: [{ s, dir, from, to }]
  const laneEnds = (a, b) => { const out = []; let c = find(a); for (let n = 0; n < 9 && c; n++) { const l = c.ends ||= (() => { const r = [], put = (s, p, q) => { const A = SHAPES[p], B = SHAPES[q]; if (A.n !== B.n) r.push({ s: s - taper(p, q), dir: 1, from: A.n, to: B.n }); if (A.m !== B.m) r.push({ s: s + taper(p, q), dir: -1, from: B.m, to: A.m }); }; const e = end0(next(c)); for (let i = 1; i < c.cross.length; i++) put(c.s0 + c.cross[i].x, c.cross[i - 1].id, c.cross[i].id); if (e !== c.cross.at(-1).id) put(c.end, c.cross.at(-1).id, e); return r; })(); for (const q of l) if (q.s >= a && q.s <= b) out.push(q); if (c.end >= b) break; c = find(c.end + 1); } return out; };
  const regionOf = s => REG[find(s).type];
  const made = s => { const c = find(s), l = c.top_, x = s - c.s0; let i = l.length - 1; while (i > 0 && l[i].x > x) i--; return l[i].made || (l[i].name === 'gravel' ? 'gravel' : 'asphalt'); };
  const lanes = s => across(s).rail;                                                       // 1 = motorway, 0 = no barrier in the middle, in between where they join
  // nobody sees far enough here to overtake: tight curve, or a crest with less than 250 m of sight (eyes 1.1 m high). In steps of 20 m
  const blind = s => { const c = find(s), k = Math.floor((s - c.s0) / 20), m = c.blind ||= new Map(); let v = m.get(k); if (v === undefined) { const x = clamp(k * 20 + 10, 0, c.L); m.set(k, v = Math.abs(c.bend(x)[0]) > 1 / 760 || c.high(x)[2] < -1 / 7100); } return v; };
  const of = (s, f) => { const [a, b, t] = blend(s); return t ? mix(f(REG[a], a), f(REG[b], b), t) : f(REG[a], a); };

  // ---- weather: moves slowly over the country and through the hours ----
  const sky = (s, t) => { const q = noise(seed, 71, s / 52000 + t * .21 + 500) * .72 + noise(seed, 72, s / 17000 - t * .33 + 900) * .28 + of(s, R => typeof R.dry === 'function' ? R.dry((day0 + t / 24 + 365) % 365) : R.dry || 0); return { cloud: ease(q, -.35, .45), rain: ease(q, .42, .72), wet: ease(q, .36, .50), haze: ease(noise(seed, 73, s / 38000 + t * .11) - .25 * q, .25, .85) * (1 - of(s, R => R.foggy || 0)) + of(s, R => R.foggy || 0) }; };      // dry: a number, or a function of the day of the year; foggy: haze that is always there (a cold sea before a hot land)
  // Air: standard atmosphere for pressure, own figure for temperature.
  const tempAt = (s, h, t, w) => { const day = (day0 + t / 24) % 365, dry = of(s, R => R.arid ? 1 : 0), warm = of(s, R => R.warm ?? (R.arid ? 9 : 0)), sea = of(s, R => R.sea ? 1 : 0), clim = land.climate || [9, 9.5];
    const season = clim[0] - clim[1] * Math.cos((day - 20) / 365 * 2 * PI) * mix(1, .65, sea), daily = -Math.cos((t % 24 - 3) / 24 * 2 * PI) * mix(4.5, 9, dry) * mix(1, .55, sea) * (1 - .6 * w.cloud); return season + warm + daily - .0065 * h - 2.5 * w.rain; };
  const pressure = h => 101325 * Math.pow(1 - .0065 * h / 288.15, 5.25588);
  const windAt = (s, t) => { const W = of(s, R => R.wind), slow = .75 + .55 * noise(seed, 81, s / 30000 + t * .4), v = W * (slow + .18 * noise(seed, 82, t * 220)), dir = 250 * RAD + noise(seed, 83, s / 90000 + t * .12) * 1.6; return [Math.max(.2, v), dir, W * slow]; };      // the third without gusts

  const inside = (c, kind, s) => { for (const i of c.items) if (i.kind === kind && s >= i.s && s < i.end) return i; return null; };
  function at(s, t = 12) {
    const c = find(s), x = s - c.s0, [h, g, bend2] = c.high(x), [k, psi] = c.bend(x), w = sky(s, t), T = tempAt(s, h, t, w), p = pressure(h), [w10, dir] = windAt(s, t), tun = inside(c, 'tunnel', s), top = seek(c.top_, x), snow = w.rain > 0 && T < 1.2;
    const o = { s, height: h, grade: g, bend: bend2, curve: k, heading: psi, region: c.type, regionName: c.R.name, road: c.class, limit: seek(c.limits, x).v, surface: tun ? 'asphalt' : top.name, seam: !tun && top.made === 'slabs' ? Math.round((c.s0 + top.x) / 10) * 10 : undefined, made: tun ? 'asphalt' : top.made || (top.name === 'gravel' ? 'dirt' : 'asphalt'), rough: top.rough, tunnel: tun, roof: inside(c, 'gallery', s), bridge: inside(c, 'bridge', s), town: inside(c, 'town', s),
      temp: T, pressure: p, rho: p / (287.05 * (T + 273.15)), wet: tun ? 0 : w.wet, rain: tun ? 0 : w.rain, snow, cloud: w.cloud, haze: w.haze,
      wind: tun ? 0 : -w10 * .72 * Math.cos(dir - psi + PI), wind10: w10, visible: snow ? mix(9000, 2600, w.rain) : mix(42000 * Math.exp(-2.6 * w.haze * (land.hazy ?? 1)), 6500 - 3000 * w.haze, w.rain) };      // wind: along the road at the height of the car, + = from the front
    if (self.air) { o.rain0 = w.rain; o.rain0wet = w.wet; self.air(o, s, t); } land.tame?.(o, self, s, t); return o;      // weather.js: chosen weather goes over it
  }
  // Exactly what the simulation gets: gradient (+ = uphill), height in m, air in °C, wet road 0..1, wind from the front in m/s.
  const step = (s, t = 12) => { const a = at(s, t); return [a.grade, a.height, a.temp, a.film ?? a.wet, a.wind]; };
  const each = (a, b, f) => { let c = find(a); while (true) { f(c); if (c.end >= b) break; c = find(c.end + .01); } };
  const list = (a, b, kind) => { const out = []; each(Math.max(a - 3000, -1e12), b, c => { for (const i of c.items) if (i.s < b && (i.end ?? i.s) >= a && (!kind || i.kind === kind)) out.push(i); }); return out.sort((p, q) => p.s - q.s); };
  const ahead = (s, kind, max = 200 * KM) => { for (let a = s; a < s + max; a += 40 * KM) { const l = list(a, a + 40 * KM, kind).find(i => i.s > s); if (l) return l; } return null; };
  const profile = (a, b, n) => { const l = new Float32Array(n + 1); for (let i = 0; i <= n; i++) l[i] = height(a + (b - a) * i / n); return l; };
  const self = { seed, land, lat, day0, year, at, step, height, list, ahead, profile, blend, lanes, of, chapter: find, seek: (type, from) => { for (let j = Math.floor(from / J), n = 0; n < 60; j++, n++) for (const c of journey(j)) if (c.type === type && c.s0 > from) return c.s0; return null; }, across, blind, tops, made, laneEnds, regionOf, z: (s, at, dir = 1) => zOf(across(s), at, dir), lanesEach: s => lanesOf(across(s), 1), wires: s => { const c = find(s), x = s - c.s0; return c.wires.find(w => x >= w.x && x < w.end) || null; }, windAt, weather: sky, heading: s => { const c = find(s), u = (s - c.s0) / c.L; return mix(headingAt(c), headingAt(next(c)), S(u)); } , sky: t => heavens(year, day0, t, lat) }; return self;
}
const ASPHALT = { name: 'asphalt', rough: .2 }, CONCRETE = { name: 'concrete', rough: .35 }, WORN = { name: 'worn asphalt', rough: .6 }, BROKEN = { name: 'broken asphalt', rough: .95 }, GRAVEL = { name: 'gravel', rough: .9 };

// ---- sun, moon and stars. Sun: NOAA's equations. Moon: the short series of the Astronomical Almanac, right to about half a degree. t = hours of local clock time.
// name, colour, brightness; then mean length at 2000, degrees a day, size, roundness, perihelion, tilt, node
const PLANETS = [['Venus', [255, 252, 238], -4.2, 181.98, 1.60213, .72333, .00677, 131.564, 3.395, 76.68], ['Jupiter', [250, 240, 220], -9.4, 34.351, .0830853, 5.20336, .0484, 14.331, 1.303, 100.464], ['Mars', [255, 196, 150], -1.5, 355.433, .524033, 1.52366, .0934, 336.041, 1.85, 49.558], ['Saturn', [246, 232, 200], -8.9, 50.077, .0334442, 9.53707, .0539, 93.057, 2.486, 113.666]];
export function heavens(year, day0, t, lat, lon = 10, zone = 1) {
  const day = day0 + Math.floor(t / 24), hr = t - Math.floor(t / 24) * 24, y = 2 * PI / 365 * (day - 1 + (hr - 12) / 24);
  const eq = 229.18 * (.000075 + .001868 * Math.cos(y) - .032077 * Math.sin(y) - .014615 * Math.cos(2 * y) - .040849 * Math.sin(2 * y));
  const dec = .006918 - .399912 * Math.cos(y) + .070257 * Math.sin(y) - .006758 * Math.cos(2 * y) + .000907 * Math.sin(2 * y) - .002697 * Math.cos(3 * y) + .00148 * Math.sin(3 * y);
  const ha = ((hr * 60 + eq + 4 * lon - 60 * zone) / 4 - 180) * RAD, sun = altaz(ha, dec, lat);
  const d = Date.UTC(year, 0, 1) / 864e5 - 10957.5 + day - 1 + (hr - zone) / 24, q = a => (a % 360) * RAD, L = q(218.316 + 13.176396 * d), M = q(134.963 + 13.064993 * d), F = q(93.272 + 13.22935 * d), lam = L + 6.289 * RAD * Math.sin(M), bet = 5.128 * RAD * Math.sin(F), e = 23.439 * RAD;
  const ra = Math.atan2(Math.sin(lam) * Math.cos(e) - Math.tan(bet) * Math.sin(e), Math.cos(lam)), md = Math.asin(Math.sin(bet) * Math.cos(e) + Math.cos(bet) * Math.sin(e) * Math.sin(lam)), lst = q(280.46062 + 360.98564737 * d + lon);
  const g = q(357.528 + .9856003 * d), slon = q(280.46 + .9856474 * d) + 1.915 * RAD * Math.sin(g) + .02 * RAD * Math.sin(2 * g), el = Math.acos(clamp(Math.cos(bet) * Math.cos(lam - slon), -1, 1)), wax = Math.sin(lam - slon) > 0;
  // the four planets one sees without looking for them, by their mean orbits, right to about a degree
  const orbit = ([l0, n, a, k, w, i, N]) => { const M_ = q(l0 + n * d - w), v = q(l0 + n * d) + 2 * k * Math.sin(M_) + 1.25 * k * k * Math.sin(2 * M_), r = a * (1 - k * k) / (1 + k * Math.cos(v - w * RAD)); return [r * Math.cos(v), r * Math.sin(v), r * Math.sin(i * RAD) * Math.sin(v - N * RAD), r]; }, E = orbit([100.466, .9856091, 1, .0167, 102.937, 0, 0]);
  const planets = PLANETS.map(([name, col, mag, ...o]) => { const p = orbit(o), x = p[0] - E[0], y_ = p[1] - E[1], z = p[2], far = Math.hypot(x, y_, z), l = Math.atan2(y_, x), b = Math.asin(z / far), pr = Math.atan2(Math.sin(l) * Math.cos(e) - Math.tan(b) * Math.sin(e), Math.cos(l)), pd = Math.asin(Math.sin(b) * Math.cos(e) + Math.cos(b) * Math.sin(e) * Math.sin(l)); return { name, col, mag: name === 'Venus' ? mag : mag + 5 * Math.log10(p[3] * far), ...altaz(lst - pr, pd, lat) }; });
  return { sun, moon: { ...altaz(lst - ra, md, lat), lit: (1 - Math.cos(el)) / 2, waxing: wax }, planets, lst, lat };
}
export const altaz = (ha, dec, lat) => { const s = Math.sin(lat) * Math.sin(dec) + Math.cos(lat) * Math.cos(dec) * Math.cos(ha), el = Math.asin(clamp(s, -1, 1)); return { el, az: Math.atan2(-Math.cos(dec) * Math.sin(ha), Math.sin(dec) * Math.cos(lat) - Math.cos(dec) * Math.sin(lat) * Math.cos(ha)) }; };   // az from north over east
// Time of day: starts at an hour, runs `rate` times as fast as real time (1 = real; 12 = a day in two hours; 0 = stands still).
export const clock = (start, rate, seconds) => start + seconds * rate / 3600;

// ---- road load, to check the simulation against (N, W) ----
export function load({ kg, cda, crr = .011, eff = 1 }, v, { grade = 0, rho = 1.225, wind = 0 } = {}) {
  const a = Math.atan(grade), slope = kg * 9.81 * Math.sin(a), roll = v ? kg * 9.81 * crr * Math.cos(a) : 0, u = v + wind, air = .5 * rho * cda * u * Math.abs(u), force = slope + roll + air; return { slope, roll, air, force, wheel: force * v, engine: force * v / eff };
}

// ---- fuel. The rule is written out in work/road.md. ----
// The station lies beside the road on our side. off: metres from our lane to the lane at the pumps, offB: to the second lane behind the pumps; the slip roads run from `from` to `to`
// metres before and after the middle; a row of `docks` pumps, `gap` metres apart; near: how well one has to stop; fast: m/s at which the slip road can still be taken.
export const STOP = { off: 14.1, offB: 9.8, offR: 9, from: 190, to: 78, docks: 5, gap: 6.6, near: 1.5, good: 80 / 3.6, fast: 100 / 3.6, start: 2.5 };      // good, fast: speed at the way in. 14 m sideways on 112 m of slip road: 0.34 g at 80 km/h, 0.53 g at 100, 0.9 g at 130, more than a road tyre holds
export const slip = d => ease(STOP.from - Math.abs(d), 0, STOP.from - STOP.to);                   // 0 on the road .. 1 in the station
export const dockAt = (i, n) => i.s + (n - (STOP.docks - 1) / 2) * STOP.gap;
export const FUEL = { sign: 2000, open: 300, lane: 60, fast: 12, slow: 40 / 60, still: .5 };        // m, m, half length of the pumps' lane in m, l/s flying, l/s at the pump, m/s that counts as stopped
// a, b: metres before and after this step; ask: the player wants fuel; room: litres that still fit. Returns litres for this step.
export function fuelStop(world, a, b, dt, { ask = false, room = 1e9 } = {}) {
  const v = dt > 0 ? (b - a) / dt : 0, hit = world.list(a - FUEL.lane, b + FUEL.sign, 'fuel').find(i => i.s + FUEL.lane > a); if (!hit) return { state: 'none', litres: 0, station: null, left: 0 };
  const from = hit.s - FUEL.lane, to = hit.s + FUEL.lane, left = hit.s - b, still = Math.abs(v) < FUEL.still && b >= from && b <= to;
  const state = still ? 'pump' : b > to ? 'none' : b >= from ? 'lane' : left <= FUEL.open ? 'open' : 'signed'; let litres = 0;
  if (still) litres = ask ? FUEL.slow * dt : 0; else if (ask && v > 0) { const part = Math.max(0, Math.min(b, to) - Math.max(a, from)); litres = part / v * FUEL.fast; }
  litres = Math.min(Math.max(0, room), litres); return { state, litres, station: hit, left, cost: litres * hit.price, seconds: v > 0 ? Math.max(0, to - b) / v : Infinity };
}
