// What a town has behind its street: hotel towers, blocks, skylines. The side view paints them row by row into the land (land.over); here each stretch of such a row becomes a picture of its own that stands where the row lies,
// and the houses in it get a side wall, so that they are houses when one looks along the street.      backsOf(land, R) -> [row of the side view, true distance, width of one picture, height, only]
import { overCity } from '../lands/japantokyo.js';
const FARS = [[260, 260, 200, 120], [480, 480, 200, 130], [900, 900, 400, 260]], own = (...l) => l.map(([a, b, c, d]) => [a, b, c, d, b]);
const LANDS = {
  nevada: R => R.neon ? [[95, 98, 100, 18], [150, 140, 100, 34], [260, 250, 200, 120], [480, 440, 200, 175]] : null,
  florida: R => [...(R.beachy ? [[95, 88, 108, 120]] : []), ...(R.skyline ? FARS : [])],
  asia: R => [...(R.look === 'bazaar' ? [[95, 84, 102.4, 40]] : []), ...(R.ranks ? [[150, 124, 100, 24]] : []), ...(R.skyline ? FARS : [])],
  africa: R => [...(R.stalls ? [[95, 84, 104, 16], [150, 128, 105, 16]] : []), ...(R.skyline ? FARS : [])],
  europe: R => R.ruhr ? own([260, 236, 120, 90], [480, 440, 192, 130]) : R.port ? own([480, 452, 208, 100]) : R.city ? own([260, 170, 84, 70], [480, 330, 220, 90]) : R.domquay ? own([150, 226, 116, 60], [480, 330, 208, 130]) : R.dom ? own([260, 176, 104, 90], [480, 330, 208, 170]) : null,
  alps: R => R.ski ? own([150, 104, 124, 24], [150, 146, 124, 24], [260, 212, 124, 24]) : null,
  japan: R => R.skyline ? [...(R.town ? [[150, 150, 100, 200]] : []), [260, 260, 200, 260], [480, 480, 200, 260], [900, 900, 400, 330]] : null,
};
const DRAW = { japan: overCity }, Z = [30000, 15000, 7500, 3600, 1800, 900, 480, 260, 150, 95, 68, 53];
export const backsOf = (land, R) => LANDS[land.id]?.(R) || [];
// K: the tools of the side view; i: the piece; X: its middle in the side view
export function paintBack(K0, i, X) {
  const land = K0.world.land, zr = i.zr, z = i.z, m = K0.f / (z + K0.dz), x = K0.PX(X, z), r = (i.W / 2 + 70) * m, K = { ...K0, only: i.only, alone: true /* the great houses stand there by themselves (scene.js) */, other: i.side > 0, box: { ...K0.box, x: x - r, w: 2 * r }, right: x + r }, dx = K.STEP * zr / K.f, i0 = Math.floor((X - i.W) / dx) - 1, N = Math.ceil(2 * i.W / dx) + 4, Y = new Float32Array(N + 2);
  for (let e = 0; e < N + 2; e++) Y[e] = K.PY(K.land.at((i0 + e) * dx, zr), zr); (DRAW[land.id] || land.over)(K, Z.indexOf(zr), zr, i0, N, K.PX(i0 * dx, zr), dx, K.STEP * zr / (zr + K.dz), Y);
}
