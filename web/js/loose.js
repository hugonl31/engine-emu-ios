// What flies when something breaks, and the figures of a car that meets a barrier. The film from the side (scene.js), the same moment seen straight ahead (ahead/crash.js) and the sound (core/crash.hpp) all reckon with these, so it is one and the same crash.
//   class Loose: smoke S, sparks K, bits B, marks M and Z, where across the road a bit is [metres from the middle, its speed that way, how it lies]. Whoever extends or fills it gives geo, kind, nose, dx and x0 (the rear axle).
//   c = blow(kmh, kind); travel(c, u) -> c.dx, c.f, c.g after u seconds; tail(c, u, kind, wheelbase): how far the tail has risen, rad
const TAU = Math.PI * 2, G = 9.81, clamp = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x, mix = (a, b, f) => a + (b - a) * f;
let seed = 0x1D872B41; const rnd = () => { seed ^= seed << 13; seed ^= seed >>> 17; seed ^= seed << 5; return (seed >>> 0) / 4294967296; }, bi = () => rnd() * 2 - 1, between = (a, b) => a + (b - a) * rnd();
export const reseed = n => { seed = (Math.imul(n + 1, 2654435761) | 0) || 1; for (let i = 0; i < 8; i++) rnd(); };
export { rnd, bi, between };
export const SM = [
  ['#C2CAD0', 0, .10, 1.05, .35, 1.1, .60],                           // 0 tyre
  ['#C6D1D8', 0, .07, .90, 1.10, 1.6, .55],                           // 1 steam
  ['#6B6258', 1, .10, 1.15, 1.00, 1.2, .80],                          // 2 soot
  ['#8AA3B5', 0, .08, .95, .55, 1.3, .55],                            // 3 burnt oil
  ['#7A93A3', 0, .05, .55, .15, 1.8, .42],                            // 4 two-stroke haze
  ['#94846A', 0, .08, .80, -.05, 1.6, .50],                           // 5 dust
  ['#DCD8C8', 0, .08, .85, -.20, 2.2, .65],                           // 6 powder
  ['#A9B4BB', 0, .03, .22, .60, 2.4, .50],                            // 7 breath of a cold engine
  ['#BCD6EC', 0, .08, .95, .50, 1.3, .70],                           // 8 oil burnt in the petrol: pale blue, and to be seen in poor light too
];
export const NS = 340, NK = 140, NB = 72, NM = 260;
export const BIT = { glass: 0, panel: 1, bolt: 2, tyre: 3, rod: 4, piston: 5, strip: 6, cap: 7, bumper: 8, shaft: 9, wing: 10, cone: 11, blade: 12, chain: 13, gear: 14, wheel: 15 };
const BOUNCE = [.25, .22, .45, .62, .35, .35, .15, .45, .25, .2, .2, .3, .2, .1, .3, .6], GRIP = [.6, .6, .5, .25, .6, .5, .8, .05, .55, .5, .6, .4, .6, .8, .06, .05];
const WIDE = [1.3, 1.5, 1, 1.6, .7, .7, 1.2, 1.4, .8, .3, 2, 1.2, 1, .3, .8, 1.5];      // how far each kind of bit goes to the sides
const aside = n => { const h = k => { const s = Math.sin(n * 12.9898 + k * 78.233) * 43758.5453; return s - Math.floor(s); }, a = h(1) * 2 - 1; return [a * .75, a * 1.2 + (h(2) * 2 - 1) * 1.6, h(3) * TAU]; };      // not from the dice of the film: that would change the film
export const MOST = { car: 1.05, proto: .95, bus: .42, truck: .55, formula: .8, dragster: .45, bike: .2, kart: .15, plane: .2 };
// The nose folds by an amount that grows with speed (8 km/h leaves nothing, 56 km/h folds 0.6 m); the barrier gives way for the rest
export const blow = (kmh, kind) => { const v = kmh / 3.6, hard = clamp(kmh / 130, .08, 1.6), fold = clamp((kmh - 8) / 48 * .6, 0, MOST[kind] ?? 1), mean = G * clamp(16 + (kmh - 56) * .075, 8, 32), all = Math.max(fold + .06, v * v / (2 * mean)), give = all - fold, e = clamp(.33 - fold * .9, .12, .33); return { t: 0, v, kmh, hard, fold, give, all, T: Math.PI * all / (2 * v), back: Math.min(1.6, (v * e) ** 2 / (2 * .55 * G)), e, f: 0, g: 0, dx: 0, stay: give * (give > .9 ? .8 : .35), tier: kmh < 25 ? 0 : kmh < 70 ? 1 : 2, land: .55 + .2 * hard }; };
export const wallAt = (c, u) => Math.max(c.g + .28 * Math.min(1, u / Math.max(.02, c.T)), c.dx - c.f + .08, 0);      // how far the face of the wall stands back, seen ahead: it never springs through the nose that leans on it
export const travel = (c, u) => { if (u < c.T) { const s = Math.sin(u / c.T * Math.PI / 2); c.dx = c.all * s; c.f = c.fold * s; c.g = c.give * s; } else { const w = u - c.T, tb = Math.sqrt(2 * c.back / (.55 * G)), q = Math.min(w, tb); c.f = c.fold * .93; c.g = mix(c.give, c.stay, 1 - Math.exp(-w * 5)); c.dx = c.all - .55 * G * (tb * q - q * q / 2); } return c; };      // stopping, and springing back
export const tail = (c, u, kind, wb) => { const up = c.T * .4, fl = Math.max(.12, c.land - up), top = kind === 'truck' || kind === 'bus' ? .4 : kind === 'plane' ? 3.2 : 1, q = u - up; return q > 0 && u < c.land ? Math.atan2(clamp(c.hard * 1.6 - .25) * top * (G / 2) * q * (fl - q), wb) : 0; };      // it goes up and comes down when the sound of it does
const HEAT = [[255, 244, 206], [255, 208, 110], [250, 150, 44], [226, 84, 24], [150, 40, 16]];
export function blaze(x, base, y, k, f, T, lean, glow = 1, v = 0) {             // soft tongues that leave the seat of the fire, cool from white over yellow to red, narrow and go out; at speed the air presses them flat. v: metres a second
    const press = 1 / (1 + Math.abs(v) / 16), w = (.30 + .62 * f) * k, tall = (.45 + 1.25 * f) * k * (.34 + .66 * press), n = 30 + (f * 34 | 0), hash = q => { const s = Math.sin(q * 91.7 + 3.1) * 43758.5453; return s - Math.floor(s); }; x.save();
    if (glow) { const G = x.createRadialGradient(base, y - tall * .3, 0, base, y - tall * .3, tall * 1.5 + w); G.addColorStop(0, `rgba(255,150,60,${.42 * clamp(f * 3)})`); G.addColorStop(1, 'rgba(255,110,30,0)'); x.globalCompositeOperation = 'lighter'; x.fillStyle = G; x.fillRect(base - 3 * k, y - 4 * k, 6 * k, 5 * k); x.globalCompositeOperation = 'source-over'; }
    const L = []; for (let i = 0; i < n; i++) { const p = T * (1.25 + .9 * hash(i)) * (1 + Math.abs(v) / 40) + hash(i + 40), c = Math.floor(p), u = p - c; L.push([u, hash(i * 3.1 + c * 7.7) * 2 - 1, hash(i * 5.3 + c * 3.9), i]); } L.sort((a, b) => b[0] - a[0]);      // the coolest first, the hottest over it
    for (const [u, q, h, i] of L) { const up = tall * (.45 + .75 * h) * (1 - .45 * q * q) * Math.pow(u, .85), r = (.115 + .10 * f) * k * (.55 + .6 * h) * (1 - .72 * u) * Math.min(1, .45 + u * 5), a = base + q * w * (1 - .42 * u) + lean * up + Math.sin(T * 7.3 + i * 1.9 - u * 5) * .06 * k * u * (1 + f), b = y - up - r * .4, t = Math.min(3.99, u * 4.3), j = t | 0, m = t - j, C = [0, 1, 2].map(e => HEAT[j][e] + (HEAT[j + 1][e] - HEAT[j][e]) * m | 0), al = (u < .72 ? .86 : .86 * (1 - (u - .72) / .28)) * clamp(f * 6);
      x.save(); x.translate(a, b); x.rotate(clamp(lean, -1, 1) * .5 + Math.sin(T * 6.1 + i) * .16); x.scale(1, 1.25 + 1.5 * u * (.4 + .6 * press)); const G = x.createRadialGradient(0, r * .18, 0, 0, 0, r); G.addColorStop(0, `rgba(${C},${al})`); G.addColorStop(.5, `rgba(${C},${al * .72})`); G.addColorStop(1, `rgba(${C[0]},${C[1] * .7 | 0},${C[2] * .6 | 0},0)`); x.fillStyle = G; x.beginPath(); x.moveTo(0, -r * 1.25); x.bezierCurveTo(r * .55, -r * .5, r, -r * .1, r * .72, r * .6); x.bezierCurveTo(r * .4, r, -r * .4, r, -r * .72, r * .6); x.bezierCurveTo(-r, -r * .1, -r * .55, -r * .5, 0, -r * 1.25); x.fill(); x.restore(); }
    x.restore();
}
export class Loose {
  constructor() { this.S = new Float32Array(NS * 9); this.K = new Float32Array(NK * 6); this.B = new Float32Array(NB * 11); this.Z = new Float32Array(NB * 3); this.M = new Float32Array(NM * 4); this.nm = 0; this.sp = this.kp = this.bp = 0; this.acc = new Float32Array(12); this.wind = -.5; this.dx = 0; }
  clear() { this.S.fill(0); this.K.fill(0); this.B.fill(0); this.sp = this.kp = this.bp = 0; this.acc.fill(0); }
  puff(type, x, y, vx, vy, life, size = 1) { const s = this.S, i = this.sp * 9; this.sp = (this.sp + 1) % NS; s[i] = x; s[i + 1] = y; s[i + 2] = vx; s[i + 3] = vy; s[i + 4] = life; s[i + 5] = 0; s[i + 6] = type; s[i + 7] = size; s[i + 8] = rnd() * TAU; }
  flow(n, rate, dt) { const a = this.acc; a[n] += rate * dt; const k = a[n] | 0; a[n] -= k; return Math.min(k, 6); }
  spark(x, y, vx, vy, life) { const s = this.K, i = this.kp * 6; this.kp = (this.kp + 1) % NK; s[i] = x; s[i + 1] = y; s[i + 2] = vx; s[i + 3] = vy; s[i + 4] = life; s[i + 5] = life; }
  bit(type, x, y, vx, vy, a, b, spin = 0) { const s = this.B, i = this.bp * 11; this.bp = (this.bp + 1) % NB; s[i] = x; s[i + 1] = y; s[i + 2] = vx; s[i + 3] = vy; s[i + 4] = rnd() * TAU; s[i + 5] = spin || bi() * 14; s[i + 6] = a; s[i + 7] = b; s[i + 8] = type; s[i + 9] = 1; s[i + 10] = 0; { const Z = this.Z, j = i / 11 * 3, q = aside(this.count = (this.count || 0) + 1); Z[j] = q[0]; Z[j + 1] = q[1] * (WIDE[type] || 1); Z[j + 2] = q[2]; } return i; }
  mark(n, x, dark, kind) {                                            // a line on the lane, stretched while it goes on
    const M = this.M; if (n >= 0 && M[n * 4 + 3] === kind + 1 && Math.abs(M[n * 4 + 2] - dark) < .12 && x >= M[n * 4 + 1] - .3 && x - M[n * 4 + 1] < 6) { M[n * 4 + 1] = Math.max(M[n * 4 + 1], x); return n; }
    const from = n >= 0 && M[n * 4 + 3] === kind + 1 && x - M[n * 4 + 1] < 6 ? M[n * 4 + 1] : x - .12; n = this.nm; this.nm = (this.nm + 1) % NM; M[n * 4] = from; M[n * 4 + 1] = x; M[n * 4 + 2] = dark; M[n * 4 + 3] = kind + 1; return n;
  }
  move(dt) {
    const S = this.S, K = this.K, B = this.B, Z = this.Z, wind = this.wind;
    for (let i = 0; i < S.length; i += 9) if (S[i + 4] > 0) { if ((S[i + 5] += dt) >= S[i + 4]) { S[i + 4] = 0; continue; } const m = SM[S[i + 6]], d = Math.exp(-m[5] * dt); S[i + 2] = wind + (S[i + 2] - wind) * d; S[i + 3] = S[i + 3] * d + m[4] * dt; S[i] += S[i + 2] * dt; S[i + 1] = Math.max(.03, S[i + 1] + S[i + 3] * dt); }
    for (let i = 0; i < K.length; i += 6) if (K[i + 4] > 0) { K[i + 4] -= dt; { const q = Math.exp(-1.6 * dt); K[i + 2] *= q; K[i + 3] = K[i + 3] * q - G * dt; } K[i] += K[i + 2] * dt; K[i + 1] += K[i + 3] * dt; if (K[i + 1] < 0) { K[i + 1] = 0; K[i + 3] *= -.35; K[i + 2] *= .7; } }
    for (let i = 0; i < B.length; i += 11) if (B[i + 9] > 0 && B[i + 9] < 3) {
      { const j = i / 11 * 3; Z[j] += Z[j + 1] * dt; if (B[i + 3] === 0) Z[j + 1] *= Math.exp(-dt * 4); } const ty = B[i + 8], cap = ty === BIT.cap || ty === BIT.gear || ty === BIT.wheel, round = cap || ty === BIT.tyre;
      if (B[i + 9] === 2) { B[i + 10] += dt; const left = 2.3 - B[i + 10]; B[i] += B[i + 2] * dt; B[i + 2] *= Math.exp(-dt * 2.2); if (left < .02) { B[i + 9] = 3; B[i + 1] = .03; } else B[i + 4] += 5.2 * Math.pow(left / 2.3, -.42) * TAU * dt; continue; }     // the wheel trim spins down on its rim: faster and faster, then still
      const air = ty === BIT.strip || ty === BIT.panel || ty === BIT.wing ? .5 : .08, V = Math.hypot(B[i + 2], B[i + 3]), dr = Math.exp(-air * V * dt * .12); B[i + 2] *= dr; B[i + 3] = B[i + 3] * dr - G * dt; B[i] += B[i + 2] * dt; if (this.indoor && B[i] < (this.cups ?? this.geo.tail - 1.2) - .1 && B[i + 2] < 0) B[i + 2] *= -.25; B[i + 1] += B[i + 3] * dt; B[i + 4] += B[i + 5] * dt;
      const low = round ? B[i + 6] : Math.max(.015, Math.abs(Math.sin(B[i + 4])) * B[i + 6] * .5 + B[i + 7] * .5); if (B[i + 1] >= low) continue; B[i + 1] = low; const vy = B[i + 3];
      if (vy < -.35) { B[i + 3] = -vy * BOUNCE[ty]; B[i + 2] *= 1 - GRIP[ty] * .4; B[i + 5] = round ? -B[i + 2] / B[i + 6] : B[i + 5] * .6 + bi() * 2; continue; }
      B[i + 3] = 0; const f = GRIP[ty] * G * (cap ? .35 : ty === BIT.tyre ? .4 : 1) * dt; B[i + 2] = Math.abs(B[i + 2]) <= f ? 0 : B[i + 2] - Math.sign(B[i + 2]) * f; if (round) B[i + 5] = -B[i + 2] / B[i + 6]; else { const flat = Math.round(B[i + 4] / Math.PI) * Math.PI; B[i + 4] += (flat - B[i + 4]) * Math.min(1, dt * 14); B[i + 5] *= Math.exp(-dt * 12); }
      if (cap) { if ((!this.crash || this.crash.t > .9) && Math.abs(B[i + 2]) < .45) { B[i + 9] = 2; B[i + 10] = 0; B[i + 4] = 0; } } else if (B[i + 2] === 0 && Math.abs(B[i + 5]) < .2) { B[i + 9] = 3; if (!round) { B[i + 4] = Math.round(B[i + 4] / Math.PI) * Math.PI; B[i + 1] = B[i + 7] * .5; } }
    }
  }
  fly(c) {                                                            // bits: how many and how fast follows from the speed
    const g = this.geo, X = this.nose + this.dx - (c.f || 0) * .3, h = c.hard, k = this.kind, v = c.v, many = Math.min(1, h), boxy = k === 'bus' || k === 'truck';
    if (c.kmh > 35 && (k === 'car' || boxy || k === 'dragster' || k === 'proto')) for (let n = 0; n < 16 * many + 4; n++) this.bit(BIT.glass, X - 1.2 + bi() * .4, g.high * between(.65, .95), between(-.06, .34) * v, between(.5, 4.5), between(.025, .06), .02);
    if (c.kmh > 12) for (let n = 0; n < 9 * many + 1; n++) this.bit(BIT.panel, X - .1 - rnd() * .5, between(.2, .8), between(-.13, .22) * v, between(1, 3 + 4 * many), between(.06, .26), between(.03, .10));
    for (let n = 0; n < 5 * many; n++) this.bit(BIT.bolt, X - .2, between(.2, .6), between(-.4, .1) * v, between(.5, 5), between(.02, .05), .03);
    if (h > .3 && (k === 'car' || boxy)) this.bit(BIT.bumper, X - .1, .45, -.07 * v - .5, 2.2 + 2 * many, k === 'truck' ? 1.2 : .9, .10, -4);
    if (k === 'formula' && c.kmh > 20) { this.bit(BIT.cone, X - .1, .3, -.10 * v, 3 + 2 * many, .75, .16, 5); this.bit(BIT.wing, X - .1, .2, -.16 * v, 4 + 2 * many, .5, .05, 9); }
    if (k === 'plane') for (let n = 0; n < 3; n++) this.bit(BIT.blade, X - .1, 1.9 + bi() * .6, bi() * 7, between(3, 9), .7, .09, bi() * 16);
    if (c.tier === 2 && k === 'car' && rnd() < .55) { this.lost = 1; this.bit(BIT.wheel, this.x0 + g.front, g.rf + .1, -between(3, 6.5), between(1.5, 3.2), g.rf, g.rf, 1); }      // a front wheel goes its own way
    if (h > .75 && !c.soft) for (let n = 0; n < 3; n++) this.bit(BIT.tyre, X + .6 + n * .5, 1.1, between(.05, .22) * v, between(2.5, 6), .31, .1, bi() * 6);
    for (let n = 0; n < 12 * many + 3; n++) this.puff(5, X - rnd(), .1 + rnd() * .5, bi() * 3 - 1, rnd() * 2.2, between(1.2, 2.6), 1.1); for (let n = 0; n < 16 * many; n++) this.spark(X - .1, between(.15, .7), -between(.05, .35) * v, between(0, 5), between(.2, .6));
    return this.lost > 0;
  }
}
