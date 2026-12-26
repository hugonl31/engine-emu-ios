// Light that catches on edges (rule 250). An edge is as bright as it faces the light: a roof, a bonnet, the top of a wing fully, a door gap hardly, a sill not at all.
// No angles are measured for that: what lies inside a shape but outside the same shape pushed away from the light is a sliver exactly as thick as the edge faces it.
const holes = new WeakMap(), hole = q => { let h = holes.get(q); if (!h) { h = new Path2D(); h.rect(-4000, -4000, 8000, 8000); h.addPath(q); holes.set(q, h); } return h; };
// q: a closed shape (Path2D); d: how deep, in the units of the drawing; x, y: where the light comes from (length 1, y up)
export function crest(c, q, d, x, y, style, a) { if (!q || typeof q !== 'object' || a < .02) return; c.save(); c.clip(q); c.translate(-x * d, -y * d); c.globalAlpha = a; c.fillStyle = style; c.fill(hole(q), 'evenodd'); c.restore(); }
// The lamp or the low sun that touches a thing now, beside the sky, which is always there: { x, y: direction, k: how strong 0..1, c: colour }
export const from = (dx, dy, k, c) => { const l = Math.hypot(dx, dy) || 1; return { x: dx / l, y: dy / l, k, c }; };
