// What wheels throw up beside the asphalt and on dirt roads (rules 235, 236, 237): dust, earth, grass, sand, stones, snow, mud, spray and Moon dust.
// Every speck is thrown once, has its own way over the ground and is gone: nothing is reckoned from the clock, so nothing can run backwards or keep time when the speed changes.
// A tread stands still on the ground and lets go a little later: what it throws moves the way of the car, slower than the car, and up. Air stops dust within half a second and then the wind has it; stones fly their arc.
//   const d = dustOf(world);   d.step(K, T, { own, vel, zMe, len, wheels })   once a picture    d.pieces(K) for the stage
import { puff } from './puff.js'; import { soilOf, DIRT } from './roadshape.js';
const dice = seed => () => { seed ^= seed << 13; seed ^= seed >>> 17; seed ^= seed << 5; return (seed >>> 0) / 4294967296; }, clamp = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x, all = new WeakMap();
export const dustOf = w => { let d = all.get(w); if (!d) all.set(w, d = new Dust()); return d; };
export const MOST = 170, KINDS = ['grass', 'earth', 'sand', 'gravel', 'snow', 'mud', 'moon'];
// what lies beside the asphalt here
export function verge(world, s, { white = 0, wet = 0 } = {}) {
  const L = world.land; if (L.airAt && !L.airAt(world, s)) return 'moon'; if (white > .3) return 'snow'; const R = world.regionOf(s); if (R.verge) return wet > .5 && R.verge !== 'gravel' ? 'mud' : R.verge; if (R.arid) return L.id === 'nevada' ? 'gravel' : wet > .5 ? 'mud' : L.id === 'africa' && /sand|dune|namib/i.test(R.name) ? 'sand' : 'earth'; if (R.isles || /beach|dune|key|coast/i.test(R.name) && L.id === 'florida') return 'sand'; return wet > .5 ? 'mud' : 'grass';
}
// dust: puffs a metre of way, bits: solid pieces a metre, up: how high, k: how dense
const HOW = { grass: { dust: 1.1, bits: 3.2, up: 1.15, k: .5 }, earth: { dust: 2, bits: 1.6, up: 1.1, k: .8 }, sand: { dust: 1.9, bits: 2, up: 1.1, k: .75 }, gravel: { dust: 1.7, bits: 2.6, up: 1.2, k: .7 }, snow: { dust: 2.3, bits: 1.4, up: 1.3, k: .95 }, mud: { dust: .5, bits: 4.2, up: 1.3, k: .4 }, moon: { dust: 0, bits: 7, up: 1.6, k: 0 }, spray: { dust: 1.1, bits: 0, up: .7, k: .26 }, smoke: { dust: 3.4, bits: 0, up: .5, k: .3 } };
class Dust {
  constructor() { this.l = []; this.t = null; this.owed = new Map(); this.n = 0; this.rnd = dice(0x51F3A7); }
  // one wheel has rolled ds metres at X, z with speed v (signed): much 0..1 = how much of it runs in the loose
  roll(who, kind, X, z, v, ds, much, col, dir) {
    const rnd = this.rnd, H = HOW[kind], a = Math.abs(v), q = clamp((a - 3) / 16) * much, e = this.owed.get(who) || [rnd(), rnd()]; if (q <= 0) return; e[0] += H.dust * ds * q; e[1] += H.bits * ds * q; this.owed.set(who, e); if (this.owed.size > 80) this.owed.clear();
    const put = (hard, n) => { for (; n > 0 && this.l.length < MOST; n--) { const lag = rnd() * ds, moon = kind === 'moon', u = rnd(), f = hard ? .12 + .55 * u * u : .10 + .3 * u, up = hard ? (.8 + 4.2 * rnd() ** 1.6 * clamp(a / 26, .35, 1.3)) * H.up : (.25 + .9 * rnd()) * H.up * clamp(a / 22, .4, 1.4); this.l.push({ X: X - dir * lag, z: z + (rnd() - .5) * .5, h: .05 + .1 * rnd(), x: v * f, y: moon ? up * .8 : up, t: 0, end: hard ? moon ? 9 : 2.2 : (kind === 'smoke' ? .5 : .7) + .8 * rnd(), hard, kind, col, r: hard ? .02 + .06 * rnd() ** 2.2 : .16 + .16 * rnd(), g: rnd(), n: this.n++ % 3, s: rnd() < .5 ? -1 : 1, k: H.k * (.6 + .7 * rnd()) }); } };
    // never in step: a whole one is due, but it comes a little sooner or later
    for (const i of [0, 1]) { let n = 0; while (e[i] > 0) { e[i] -= .06 - 1.02 * Math.log(1 - .985 * rnd()); n++; } if (n) put(i === 1, Math.min(n, 9)); }
  }
  step(K, T, { own, vel, zMe, len, off, white }) {
    const t = K.time, dt = this.t === null ? 0 : t - this.t; this.t = t; if (dt < 0 || dt > .4) { this.l.length = 0; this.owed.clear(); return; } if (!dt) return; const { world, here } = K, land = world.land, wet = here.wet || 0, wind = here.wind?.speed ?? here.wind ?? 0;
    const air = !(land.airAt && !land.airAt(world, own)), G = air ? 9.81 : 1.62;
    for (let i = this.l.length; i--;) { const p = this.l[i]; p.t += dt; if (p.t > p.end) { this.l[i] = this.l.at(-1); this.l.pop(); continue; } if (p.hard) { p.y -= G * dt; if (air) p.x *= Math.exp(-dt * .7); p.X += p.x * dt; p.h += p.y * dt; if (p.h <= 0) { this.l[i] = this.l.at(-1); this.l.pop(); } } else { const e = Math.exp(-dt * 2.6), w = wind * .8 * clamp(p.h / 1.2, .25, 1); p.x = w + (p.x - w) * e; p.y *= Math.exp(-dt * 2.2); p.X += p.x * dt; p.h += p.y * dt; p.r += dt * (.95 + .8 * p.g) * Math.exp(-p.t * .9); } }
    if (here.tunnel && !white) return;
    const cars = [...T.l, null]; for (const o of cars) {                  // null: we
      if (o && (o.still || Math.abs(o.s - own) > 70 || o.k === 'cyclist')) continue; const v = o ? o.v * o.dir : vel, a = Math.abs(v); if (a < 3) continue; const s = o ? o.s : own, dir = Math.sign(v), L = o ? o.len : len, out = o ? o.verge || 0 : T.close.verge, z = o ? world.z(o.s, o.at, o.dir) : zMe, id = o || this, made = world.made(s), two = L < 2.6, side = o && o.dir < 0 ? 1 : -1, ds = a * dt, rear = s - dir * L * .32, front = s + dir * L * .28;
      if (out > .08 && !off) { const kind = verge(world, s, { white, wet }), col = this.paint(K, kind, s); this.roll(id, kind, rear, z + side * .8, v, ds, clamp(out * 1.6), col, dir); if (!two) this.roll(o ? o.id : 'f', kind, front, z + side * .8, v, ds * .5, clamp(out * 1.6), col, dir); }
      else if (made === 'dirt' && !off) { const Q = DIRT[land.id] || { dust: 1 }, moon = !air, kind = moon ? 'moon' : white > .3 ? 'snow' : wet > .3 ? 'mud' : 'earth', col = moon || kind === 'snow' ? this.paint(K, kind, s) : this.soil(K, s); this.roll(id, kind, rear, z, v, ds, (kind === 'earth' ? .30 * Q.dust : .24) * (1 - .6 * clamp(wet)), col, dir); }
      if (!o && wet > .3 && out < .08 && air && here.temp > -1 && white < .3) this.roll('w', 'spray', rear, z, v, ds, .75 * wet, K.mixc(K.L.hor, K.WHITE, .3), dir);
      if (o ? o.care > 0 && o.v > 9 && o.brake > .5 : Math.abs(T.sway) > 7.5) if (out < .08 && made !== 'dirt' && wet < .3 && air) this.roll(o ? o.id : 'k', 'smoke', rear, z, v, ds, .28, K.mixc(K.L.paint([206, 208, 210]), K.L.hor, .3), dir);
    }
  }
  soil(K, s) { const { L, mixc, world } = K; return mixc(mixc(L.paint(soilOf(world.land, world.regionOf(s))), L.land, .15 * L.dark), mixc(L.hor, [255, 236, 208], .3 * L.day), .32); }
  paint(K, kind, s) { const { L, mixc, ground, WHITE, BLACK } = K; void s; return kind === 'snow' ? mixc(L.land, [226, 233, 240], .25 + .6 * L.day) : kind === 'moon' ? mixc(ground, WHITE, .12) : kind === 'mud' ? mixc(ground, BLACK, .45) : kind === 'grass' ? mixc(L.paint([176, 154, 116]), mixc(L.hor, ground, .5), .25) : mixc(ground, mixc(L.hor, [255, 236, 212], .55 * L.day), kind === 'sand' ? .5 : .46); }
  // all of one distance together, behind or before the cars that stand there
  pieces(K) {
    if (!this.l.length) return []; const { box, right, PX, PY, world, f, dz, css, mixc, L, c, WHITE, BLACK } = K, H = world.height, rows = new Map(); for (const p of this.l) { const k = Math.round(p.z / 1.2); (rows.get(k) || rows.set(k, []).get(k)).push(p); }
    return [...rows].map(([k, l]) => [k * 1.2 - .3, () => { for (const p of l) { const m = f / (p.z + dz), x = PX(p.X, p.z), y = PY(H(p.X) + p.h, p.z); if (x < box.x - 40 || x > right + 40) continue;
      if (!p.hard) { const u = p.t / p.end; puff(c, x, y - p.r * m * .3, p.r * m, p.col, p.k * Math.min(1, p.t * 14) * (1 - u) ** 1.3, p.n); }
      else { const blade = p.kind === 'grass' && p.g < .4, r = p.kind === 'moon' ? Math.max(.6, p.r * .45 * m) : Math.max(.55, p.r * m); c.fillStyle = css(blade ? mixc(K.L.paint([104, 142, 62]), L.land, .1) : p.g > .75 ? mixc(p.col, WHITE, .2) : mixc(p.col, BLACK, p.kind === 'moon' ? .05 : .3 + .25 * p.g), .92); if (blade) { const a = p.g * 40 + p.t * 13 * p.s, q = .10 * m; c.beginPath(); c.moveTo(x - q * Math.cos(a), y - q * Math.sin(a)); c.lineTo(x + q * Math.cos(a), y + q * Math.sin(a)); c.lineWidth = 1; c.strokeStyle = c.fillStyle; c.stroke(); } else c.fillRect(x - r, y - r * .8, 2 * r, 1.6 * r); } } }]);
  }
}
