// One soft ball of smoke, steam or dust: a handful of lobes that fade to nothing at their edge, never a flat disc. Painted once for each colour and kept.
const kept = new Map(), S = 72, LOBES = [[0, 0, .62], [-.36, .1, .42], [.36, .06, .44], [-.16, -.34, .42], [.2, -.32, .4], [-.18, .34, .4], [.22, .34, .38]];
const make = (r, g, b, n) => {
  const cv = document.createElement('canvas'); cv.width = cv.height = S; const c = cv.getContext('2d'); if (!c?.createRadialGradient) return null; const turn = n * 2.1, q = 1 + .12 * (n - 1);
  for (const [i, [x, y, w]] of LOBES.entries()) { const X = S / 2 + (x * Math.cos(turn) - y * Math.sin(turn)) * S / 2 * q, Y = S / 2 + (x * Math.sin(turn) + y * Math.cos(turn)) * S / 2, R = w * S / 2 * (1 + .1 * ((i * 7 + n * 3) % 3 - 1)), t = c.createRadialGradient(X, Y, 0, X, Y, R); t.addColorStop(0, `rgba(${r},${g},${b},.62)`); t.addColorStop(.55, `rgba(${r},${g},${b},.30)`); t.addColorStop(1, `rgba(${r},${g},${b},0)`); c.fillStyle = t; c.fillRect(0, 0, S, S); }
  return cv;
};
// x, y its middle and r its radius in px; col [r, g, b]; a how dense, 0..1; n which of three shapes
export function puff(c, x, y, r, col, a, n = 0) {
  if (!(a > .004) || !(r > .2)) return; const [p, q, s] = [0, 1, 2].map(i => Math.max(0, Math.min(255, Math.round(col[i] / 8) * 8)));
  if (typeof document === 'undefined' || r < 1.6) { c.fillStyle = `rgba(${p},${q},${s},${(a * .8).toFixed(3)})`; c.beginPath(); c.arc(x, y, r, 0, Math.PI * 2); c.fill(); return; }
  const k = (p << 18 | q << 10 | s << 2 | (n % 3 + 3) % 3); let cv = kept.get(k); if (cv === undefined) { if (kept.size > 72) kept.clear(); kept.set(k, cv = make(p, q, s, (n % 3 + 3) % 3)); } if (!cv) return;
  const al = c.globalAlpha, R = r * 1.25; c.globalAlpha = al * Math.min(1, a * 1.5); c.drawImage(cv, x - R, y - R, R * 2, R * 2); c.globalAlpha = al;
}
