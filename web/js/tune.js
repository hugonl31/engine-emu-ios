// Power curve helpers shared by the page, the workers and the build tools.
export const at = (xs, ys, x) => {
  if (x <= xs[0]) return ys[0];
  for (let i = 1; i < xs.length; i++) if (x <= xs[i]) return ys[i - 1] + (ys[i] - ys[i - 1]) * (x - xs[i - 1]) / (xs[i] - xs[i - 1]);
  const n = xs.length - 1; return Math.max(0, ys[n] + (ys[n] - ys[n - 1]) * (x - xs[n]) / (xs[n] - xs[n - 1]));
};
// Shift where the next gear starts to push harder than this one.
export function shiftPoints(dyno, ratios, redline, limiter = 1) {
  const out = [], top = redline * Math.min(limiter * 0.975, 1.02);
  for (let g = 0; g + 1 < ratios.length; g++) {
    const step = ratios[g + 1] / ratios[g]; let best = top;
    for (let r = redline * 0.5; r < top; r += redline * 0.005)
      if (at(dyno.rpm, dyno.nm, r) <= at(dyno.rpm, dyno.nm, r * step) * step) { best = r; break; }
    out.push(Math.round(best));
  }
  return out;
}
export const dynoGrid = (idle, redline, limiter = 1, n = 22) => {
  const a = Math.max(idle * 1.3, redline * 0.2), b = redline * Math.max(1.0, Math.min(limiter, 1.2));
  return Array.from({ length: n }, (_, i) => a + (b - a) * i / (n - 1));
};
export { U } from './units.js';
// Race lengths, in metres.
export const DIST = [{ m: 201.168, name: '1/8 mile' }, { m: 304.8, name: '1000 ft' }, { m: 402.336, name: '1/4 mile' }, { m: 804.672, name: '1/2 mile' }, { m: 1609.344, name: '1 mile' }];
export const SPLITS = [['60 ft', 18.288], ['330 ft', 100.584], ['1/8 mile', 201.168], ['1000 ft', 304.8], ['1/4 mile', 402.336], ['1/2 mile', 804.672], ['1 mile', 1609.344]];
// Tank in litres, and the amount the car's quoted weight already includes.
export const tankOf = v => { const max = v.mass > 7000 ? 300 : v.litres > 25 ? 180 : v.mass < 140 ? 6 : v.mass < 420 ? 17 : v.mass < 900 ? 45 : 65; return { max: v.tank || max, std: Math.min(v.tank || max, Math.round(max * 0.25)) }; };      // the real tank where it is known; a race starts with little
