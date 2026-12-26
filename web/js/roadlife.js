// What stands and moves along the open road: things by the wayside, and the traffic. Shapes are side views in metres, middle of the thing at
// x = 0 on the ground, y upwards. Vehicles: roadcars.js, animals and people: roadbeasts.js. Nothing here is copied; sizes are in work/road.md.
export { Traffic } from './traffic.js';
const P = t => new Path2D(t), DOM = typeof Path2D !== 'undefined';
// b body, l fine lines
const RAW = {
  bales:  { b: 'M-1.9 0V1.2H-.7V0ZM-.4 0V1.2H.8V0ZM-1.1 1.2V2.4H.1V1.2Z', l: 'M-1.3 0V1.2M.2 0V1.2M-.5 1.2V2.4' },
  roll:   { b: 'M.65.65A.65 .65 0 1 0 -.65.65A.65 .65 0 1 0 .65.65Z', l: 'M0 .65Q.12 .74 .02 .82Q-.18 .84 -.2 .64Q-.18 .42 .06 .42Q.34 .46 .33 .7Q.26 .98 -.02 1Q-.38 .96 -.38 .62Q-.32 .26 .06 .24Q.5 .3 .5 .68Q.44 1.12 .02 1.15' },
  rollside: { b: 'M-.6.06Q-.62 0 -.54 0H.54Q.62 0 .6.06V1.24Q.62 1.3 .54 1.3H-.54Q-.62 1.3 -.6 1.24Z', l: 'M-.6.22H.6M-.6.44H.6M-.6.66H.6M-.6.88H.6M-.6 1.1H.6' },
  scarecrow: { b: 'M-.35.9L-.25 1.6H.25L.35.9Z M.14 1.85A.14 .14 0 1 0 -.14 1.85A.14 .14 0 1 0 .14 1.85Z M-.3 1.95H.3L.12 2.2H-.12Z', l: 'M0 0V.9M-.9 1.5H.9' },
  stand:  { b: 'M-.9 3.2H.9V4.3H-.9Z M-1.1 4.3H1.1L.9 4.65H-.9Z', l: 'M-.8 0L-.7 3.2M.8 0L.7 3.2M-.75 1.4L.72 2.6M-1.6 0L-.8 3.2M-1.45.6H-.8M-1.25 1.4H-.8M-1.05 2.2H-.75' },
  pumpjack: { b: 'M-2.6 0H2.8V.35H-2.6Z', l: 'M-.6.35L0 4L.7.35M-.3 2H.4M-2.1.35V1.6H-1.2V.35' },
  windmill: { b: 'M-.9 0H-1.9V1H-.9Z', l: 'M-1 0L-.12 8M1 0L.12 8M-.8 2H.8M-.58 4H.58M-.38 6H.38M-.8 2L.58 4L-.38 6M.8 2L-.58 4L.38 6' },
  wreck:  { b: 'M-2.2.02L-2.25.52L-1.5.67Q-1.2 1.17 -.8 1.2H.1Q.6 1.12.85.67L1.9.52Q2.15.42 2.2.02H1.78Q1.72.36 1.42.36Q1.12.36 1.06 0H-1.02Q-1.08.36 -1.4.36Q-1.7.36 -1.78.02Z', l: 'M-1.2.72L-.8 1.07H.05L.5.72ZM-.4.05V1.12M-2.2.37H-1.6M-1.1.37H1.1M1.7.37H2.1' },      // it lies on its sills, the wheels were the first to go
  shrine: { b: 'M-.12 0H.12V1.4H.4V2.1L0 2.55L-.4 2.1V1.4H-.12Z', l: 'M-.18 1.55V2H.18V1.55Z' },
  billboard: { b: 'M-4.5 2.4H4.5V5.6H-4.5Z', l: 'M-3 0V2.4M0 0V2.4M3 0V2.4M-3 0L0 2.4M0 0L3 2.4' },
  gate:   { b: '', l: 'M-1.8 0V1.3M1.8 0V1.3M-1.8.3H1.8M-1.8.6H1.8M-1.8.9H1.8M-1.8 1.2H1.8M-1.8.3L1.8 1.2' },
  bench:  { b: 'M-.8.42H.8V.5H-.8ZM-.8.7H.8V.95H-.8Z', l: 'M-.6 0V.95M.6 0V.95' },
};
export const LIFE = {}; if (DOM) for (const k in RAW) { const r = RAW[k]; LIFE[k] = { b: r.b ? P(r.b) : null, l: r.l ? P(r.l) : null }; } else Object.assign(LIFE, RAW);
export const things = more => { for (const k in more) if (!LIFE[k]) LIFE[k] = DOM ? { b: more[k].b ? P(more[k].b) : null, l: more[k].l ? P(more[k].l) : null } : more[k]; };      // a land brings its own

// one thing: x, y on the ground in px, m px per metre. o: dir, pitch, fill, line, w line width, alpha
export function sketch(c, name, x, y, m, o = {}) {
  const q = LIFE[name]; if (!q) return; c.save(); if (o.alpha != null) c.globalAlpha *= o.alpha; c.translate(x, y); if (o.pitch) c.rotate(-o.pitch); c.scale((o.dir || 1) * m, -m); c.lineJoin = 'round'; c.strokeStyle = o.line; c.fillStyle = o.fill; const w = (o.w || 1.1) / m; c.lineWidth = w;
  if (q.b) { c.fill(q.b); c.stroke(q.b); } if (q.l) { c.globalAlpha *= .85; c.lineWidth = w * .75; c.stroke(q.l); } c.restore();
}
