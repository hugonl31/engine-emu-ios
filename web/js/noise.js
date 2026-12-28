// Dice and smooth noise that always give the same answer for the same numbers. Used by the road, its lands and everything that stands along it.
export const clamp = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x, mix = (a, b, t) => a + (b - a) * t, S = t => t * t * (3 - 2 * t), ease = (x, a, b) => S(clamp((x - a) / (b - a)));
export const hash = (a, b = 0, c = 0, d = 0) => {                     // four whole numbers in, 0..1 out
  let h = Math.imul(a | 0, 0x9E3779B1) ^ Math.imul((b | 0) + 0x7F4A7C15, 0x85EBCA6B) ^ Math.imul((c | 0) + 0x165667B1, 0xC2B2AE35) ^ Math.imul((d | 0) + 0x27D4EB2F, 0x2545F491);
  h = Math.imul(h ^ h >>> 15, 0x2C1B3C6D); h = Math.imul(h ^ h >>> 12, 0x297A2D39); h = Math.imul(h ^ h >>> 15, 0x5BD1E995); return ((h ^ h >>> 14) >>> 0) / 4294967296;
};
export const noise = (seed, k, x) => { const i = Math.floor(x); return mix(hash(seed, k, i), hash(seed, k, i + 1), S(x - i)) * 2 - 1; };        // smooth, -1..1
export const GRAIN = (() => { const g = new Float32Array(8192); let q = 1234567; for (let i = 0; i < 8192; i++) { q = Math.imul(q ^ q >>> 15, 0x2c1b3c6d) + 0x6d2b79f5 | 0; g[i] = ((q ^ q >>> 13) >>> 0) / 4294967296; } return g; })();      // fine noise of less than one step: it is added before a colour is rounded to whole steps, so that a slow change of colour never shows as bands
