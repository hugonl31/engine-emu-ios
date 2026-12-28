// What the headlamps of a car light up, for the side view: the same beam as in the view straight ahead (ahead/gl.js dipped, high), reckoned for every place on the ground beside and before the car and seen from where the lens stands.
// A small picture, made once for a kind of car, lens and lane, and laid over the finished land so that everything there gets brighter by its share (roadview.js flood).
import { clamp, ease } from './noise.js';
const NX = 176, NY = 44, FAR = 19, KEEP = 14;      // FAR: metres beyond the lane that the picture covers
// a metres before the lamps, b metres to the right of the middle, v height over the line the car points along; gap half the way between its lamps
export function dipped(a, b, v, gap = .55) {
  if (a < .1) return 0; const c = b - .05 * a, w = gap + .55 + (c > 0 ? .20 : .15) * a, k = gap + 1.3 + .42 * a, e = .76 * Math.exp(-c * c / (w * w)) + .24 * Math.exp(-b * b / (k * k)), u = v + .010 * a - .10 * clamp(b - .02 * a, 0, .10 * a);
  return e * (.64 * ease(a, 0, 2.2) + .36 * ease(a, 3, 15)) * Math.exp(-Math.max(0, a - 10) / (30 + 14 * ease(b / a, 0, .1))) * (1 - ease(u, -.03, .12 + .012 * a));
}
export function high(a, b, v, gap = .55) { if (a < 2) return 0; const w = gap + .9 + .10 * a, u = Math.max(0, v - .035 * a); return ease(a, 2, 34) * Math.exp(-Math.max(0, a - 34) / 95) * Math.exp(-b * b / (w * w)) * Math.exp(-u * u / (.3 + .0016 * a * a)); }
const have = new Map();
// Z metres from the lens to the lane, e how high the lens is over the road there, f its strength in px, dir +1 to the right, hi 0..1 main beam, reach metres, gap, edges: the road goes from .. to (metres beyond the lane), rough: how much of the light the land beside it gives back; steps: 0 for 'color-dodge', else so many times the picture is added to itself
// Returns { cv, x0, x1, y0, y1 } in px from the foot of the lamps, dir taken as +1
export function patch({ Z, e, f, dir, hi, reach, gap, edges, rough, steps, warm, gain }) {
  const near = Math.min(10, Z - 8), key = [Z * 2, e * 10, f / 8, dir, hi * 5, reach, gap * 4, edges[0] * 2, edges[1] * 2, rough * 10, steps, warm * 10, gain * 5].map(Math.round).join(); let q = have.get(key); if (q) { have.delete(key); have.set(key, q); return q; }
  if (typeof document === 'undefined') return null; const at = u => e * f * (1 / (Z + u) - 1 / Z), y0 = at(FAR), y1 = at(-near), x1 = reach * f / (Z - 3), cv = document.createElement('canvas'); cv.width = NX; cv.height = NY; const x = cv.getContext('2d'), im = x.createImageData?.(NX, NY); if (!im?.data) return null; const D = im.data, tint = [1, .82, .52];
  for (let j = 0; j < NY; j++) { const y = y0 + (y1 - y0) * j / (NY - 1), z = 1 / (1 / Z + y / (e * f)), u = z - Z, side = ease(FAR - u, 0, 6) * ease(u + near, 0, 2.5), off = Math.max(edges[0] - u, u - edges[1]), k = side * (1 - (1 - rough) * ease(off, -.3, .8));
    for (let i = 0; i < NX; i++) { const s = i / (NX - 1), X = x1 * s * s, a = X * z / f, b = -u * dir, E = gain * k * (1 - ease(s, .9, 1)) * ((1 - .3 * hi) * dipped(a, b, -.66, gap) + .8 * hi * high(a, b, -.66, gap)), o = (j * NX + i) * 4; for (let n = 0; n < 3; n++) { const G = 1 + E * tint[n] ** (E > 1 ? 1 : E); D[o + n] = steps ? 255 * (G ** (1 / steps) - 1) : 255 * (1 - 1 / G); } D[o + 3] = 255; } }
  // the places stand closer to each other near the lamps (s squared): spread out here to a plain picture
  x.putImageData(im, 0, 0); const wide = document.createElement('canvas'); wide.width = 320; wide.height = NY; const w = wide.getContext('2d'); for (let i = 0; i < 320; i++) { const s = Math.sqrt((i + .5) / 320) * (NX - 1); w.drawImage(cv, clamp(s, 0, NX - 1), 0, 1, NY, i, 0, 1, NY); }
  q = { cv: wide, x0: 0, x1, y0, y1 }; have.set(key, q); if (have.size > KEEP) have.delete(have.keys().next().value); return q;
}
