// The filling station on our side of the road: drive, pumps, roof and shop, and the others who pull up once we are taking fuel.
// Turning in and the litres: roaddock.js. The look comes from the land: land.station = { shop(K, i, B), roof(K, i, B), pump: [body, stripe] }, else one of the four here.
// Distances from the lens while we are on the road: 30 our lane, 25 the shop, 22.6 the lane past the second row, 20.2 the second row, 18.2 the pumps, 15.9 our place at the pumps, 14.3 the edge of the roof, 12.9 the lane past our row (rule 271, roadyard.js).
// Turning in, the lens steps back with the car, so the car keeps its size and road, shop and pumps lie behind it.
import { hash, clamp, mix, ease, STOP, slip, dockAt } from './road.js';
import { kindOf, pick } from './roadcars.js';
import { figure } from './figure.js'; import { outfit } from './moonsuit.js';
import { drawRoom } from './stationroom.js';
import { YARD, KEEP, tarmac, tight, inLane, into, opens, slope, lat, look, drive, need, fixed, bodyOf, box as body, hits, width } from './roadyard.js';
export const AT = { shop: 25, pumps: 18.2, roof: 14.3, walk: 23.4 };
const hx = s => [1, 3, 5].map(i => parseInt(s.slice(i, i + 2), 16)), laneZ = (d, off) => 30 - lat(d, off);

// ---- the ground ----
export function shopBack(K, i) {
  const { c, world, css, mixc, L, PX, PY, X0, X1, line, white } = K, a = Math.max(i.s - STOP.from - 30, X0), b = Math.min(i.s + STOP.from + 30, X1); if (b <= a) return; const XS = K.along(a, b, 3), n = XS.length - 1;
  const near = X => tarmac(X - i.s), far = X => { const d = Math.abs(X - i.s); return mix(25.3, Math.min(28.1, laneZ(d, STOP.off) + 2.1), ease(d, 54, 74)); }, trace = (z, back) => { for (let q = 0; q <= n; q++) { const X = XS[back ? n - q : q], Z = z(X); c.lineTo(PX(X, Z), PY(world.height(X), Z)); } };
  const tar = mixc(L.paint(K.world.land.station?.ground || [104, 106, 107]), K.L.line, .08); c.beginPath(); trace(near); trace(far, true); c.closePath(); c.fillStyle = css(white > .3 ? mixc(tar, L.paint([180, 188, 196]), .25 * white) : tar); c.fill();
  if (K.here.wet > .05) { c.fillStyle = css(mixc(L.hor, [233, 237, 239], .1), .24 * K.here.wet); c.fill(); }
  const mark = mixc(L.line, [233, 237, 239], .4), run = (z, al, w) => { c.beginPath(); for (let q = 0; q <= n; q++) { const X = XS[q], Z = z(X); c[q ? 'lineTo' : 'moveTo'](PX(X, Z), PY(world.height(X), Z)); } c.strokeStyle = css(mark, al); c.lineWidth = w; c.stroke(); };
  run(X => near(X) + .25, .75, 1.4); run(X => far(X) - .2, .45, 1);
  // the slab at the pumps, a kerb under them, a box for each place
  const slab = (xa, xb, za, zb, q, al = 1) => { if (xb < X0 || xa > X1) return; c.beginPath(); c.moveTo(PX(xa, za), PY(world.height(xa), za)); c.lineTo(PX(xb, za), PY(world.height(xb), za)); c.lineTo(PX(xb, zb), PY(world.height(xb), zb)); c.lineTo(PX(xa, zb), PY(world.height(xa), zb)); c.closePath(); c.fillStyle = css(q, al); c.fill(); };
  slab(i.s - 17, i.s + 17, 11.45, 23.9, mixc(L.paint([134, 134, 130]), L.land, .1)); if (L.dark > .01) { slab(i.s - 19, i.s + 19, 13.9, 23.4, [255, 226, 178], .20 * L.dark); slab(i.s - 19, i.s + 19, 11.45, 13.9, [255, 226, 178], .10 * L.dark); } lanes(K, i, slab, mark, [[14.4, 1], [21.4, .8]], [12.9, 22.6]);
  for (let q = 0; q < STOP.docks; q++) { const X = dockAt(i, q); for (const [za, zb] of [[14.6, 14.75], [17.05, 17.2]]) slab(X - 2.7, X + 2.7, za, zb, mark, .55); }
}
// The lanes past the pumps: a broken line beside each and an arrow the way they run. slab(xa, xb, za, zb, colour, strength) paints one piece of ground
export function lanes(K, i, slab, mark, lines, arrows, reach = 46) {
  const { c, world, css, PX, PY, X0, X1 } = K; for (const [z, al] of lines) for (let X = i.s - reach; X < i.s + reach; X += 4.5) slab(X, X + 2.4, z - .06, z + .06, mark, .62 * al);
  for (const z of arrows) for (const x of [-22, -8, 10, 26]) { const X = i.s + x; if (X < X0 - 3 || X > X1 + 3) continue; const at = (a, b) => [PX(X + a, z + b), PY(world.height(X + a), z + b)]; c.beginPath(); [[-1.6, -.09], [.3, -.09], [.3, -.42], [1.5, 0], [.3, .42], [.3, .09], [-1.6, .09]].forEach(([a, b], q) => c[q ? 'lineTo' : 'moveTo'](...at(a, b))); c.closePath(); c.fillStyle = css(mark, .5); c.fill(); }
}
// How solid the building is: while we pass behind it on the road it is glass; once we have turned in it stands behind us and is solid
export const solid = (d, off = 0) => 1 - .74 * ease(d, -17, -9) * (1 - ease(d, 14, 21)) * (1 - ease(off, .6, 3));
// A pen in metres, x from the middle of the place, at a distance z from the lens
export function boxes(K, i, ink) {
  const { c, world, css, mixc, PX, PY, f, dz, line } = K, H = X => world.height(X);
  return z => { const m = f / (z + dz); return { m, z, X: x => PX(i.s + x, z), Y: (y, x = 0) => PY(H(i.s + x), z) - y * m, see: (a, b) => PX(i.s + b, z) > K.box.x - 5 && PX(i.s + a, z) < K.right + 5,
    rect(x, y, w, h, fill, stroke = true, al = 1) { c.beginPath(); c.rect(this.X(x), this.Y(y + h, x), w * m, h * m); if (fill) { c.fillStyle = typeof fill === 'string' ? fill : css(fill, al); c.fill(); } if (stroke) { c.strokeStyle = ink; c.lineWidth = 1; c.stroke(); } },
    poly(p, fill, stroke = true, al = 1) { c.beginPath(); p.forEach(([x, y], q) => c[q ? 'lineTo' : 'moveTo'](this.X(x), this.Y(y))); c.closePath(); if (fill) { c.fillStyle = css(fill, al); c.fill(); } if (stroke) { c.strokeStyle = ink; c.lineWidth = 1; c.stroke(); } },
    lines(p, w = .8, al = .7, col) { c.beginPath(); for (const l of p) l.forEach(([x, y], q) => c[q ? 'lineTo' : 'moveTo'](this.X(x), this.Y(y))); c.strokeStyle = css(col || mixc(line, [233, 237, 239], .1), al); c.lineWidth = w; c.stroke(); },
    disc(x, y, r, fill) { c.beginPath(); c.arc(this.X(x), this.Y(y, x), r * m, 0, 7); c.fillStyle = typeof fill === 'string' ? fill : css(fill, 1); c.fill(); },
    text(t, x, y, h, col, w = 600, al = 'left') { c.font = K.F(Math.max(7, h * m), w); c.textAlign = al; c.fillStyle = col; c.fillText(t, this.X(x), this.Y(y, x)); c.textAlign = 'left'; } }; };
}
// ---- the shop, the pumps, the roof: pieces with their distance, for the row of everything that hides something else ----
// the front of the shop, or the board with the prices, alone and solid: a card for the view straight ahead
export function shopCard(K, i, shop) {
  const { css, mixc, L, line, c, world } = K, ink = css(mixc(line, [233, 237, 239], .2), .9), box = boxes(K, i, ink), look = world.land.station || {}, own = LOOK[i.look] || LOOK.station, T = tint(K, i, look, ink); T.room = B => { const R = roomOf(world, i); if (R) drawRoom(K, B, T, R, { seed: i.seed || 1, people: [], box }); };
  c.save(); if (shop) (look.shop || own.shop)(K, i, box(AT.shop), T); else (look.price || price)(K, i, box(26.3), T, -58); c.restore();
}
const tint = (K, i, look, ink) => { const { css, mixc, L } = K, P = q => { const o = mixc(L.paint(q), L.land, .12); return L.dark > .01 ? mixc(o, lampOn(q), .42 * L.dark) : o; }; return { P, ink, glow: (al = 1) => css([255, 196, 122], (.14 + .74 * L.dark) * al), n: L.dark, r: n => hash(i.seed || 1, n), accent: (look.accents || ACCENT)[(i.seed || 0) % (look.accents || ACCENT).length] }; };
export function shopFront(K, i, me, live) {
  const { c, world, css, mixc, L, PX, dz, line } = K, ink = css(mixc(line, [233, 237, 239], .2), .9), out = []; void PX;
  const box = boxes(K, i, ink);
  const look = world.land.station || {}, own = LOOK[i.look] || LOOK.station, P = q => { const o = mixc(L.paint(q), L.land, .12); return L.dark > .01 ? mixc(o, lampOn(q), .42 * L.dark) : o; }, T = { P, ink, glow: (al = 1) => css([255, 196, 122], (.14 + .74 * L.dark) * al), n: L.dark, r: n => hash(i.seed || 1, n), accent: (look.accents || ACCENT)[(i.seed || 0) % (look.accents || ACCENT).length] };
  T.live = live; T.room = B => { const R = roomOf(world, i); if (R) drawRoom(K, B, T, R, { seed: i.seed || 1, live: live?.room, people: live?.indoors() || [], box }); };
  { const B = box(AT.shop); if (B.see(-14, 24)) out.push([AT.shop, () => { c.save(); c.globalAlpha = solid(K.s - i.s, dz); (look.shop || own.shop)(K, i, B, T); c.restore(); }]); }      // while we drive past behind it on the road the building turns to glass, so that nobody loses his car
  { const B = box(AT.pumps); if (B.see(-19, 19)) out.push([AT.pumps, () => pumps(K, i, B, T, look, me)]); }
  { const z = 26.3, B = box(z), x = -58; if (B.see(x - 3, x + 3)) out.push([z, () => (look.price || price)(K, i, B, T, x)]); }
  { const B = box(AT.roof); if (B.see(-20, 20)) out.push([AT.roof, () => (look.roof || own.roof)(K, i, B, T, box)]); }
  return out;
}
// what the lamps under the roof make of a colour at night
export const lampOn = (q, k = .66) => [q[0] * k, q[1] * k * .9, q[2] * k * .74];
const ACCENT = [[61, 139, 235], [196, 64, 52], [60, 150, 110], [214, 160, 60]];
function pumps(K, i, B, T, look, me) {
  const { c, css, L } = K, [body, stripe] = look.pump || [[150, 154, 156], T.accent], m = B.m; B.rect(-15.5, 0, 31, .14, T.P([150, 150, 146]), true);
  if (!look.bare) for (const x of look.posts || [-10, 0, 10]) B.rect(x * .99 + 3.3 * (x === 0 ? 1 : 0) - .13, .14, .26, 4.6, T.P(look.post || [170, 172, 172]));
  for (let q = 0; q < STOP.docks; q++) { const x = (q - (STOP.docks - 1) / 2) * STOP.gap, on = me && me.dock === q && (me.state === 'lane' || me.state === 'dock' || me.state === 'fill' || me.state === 'full'), at = on && me.state !== 'lane';
    if (look.pumpAt) { look.pumpAt(K, i, B, T, x, on, at); } else { B.rect(x - .45, .14, .9, 1.72, T.P(body)); B.rect(x - .45, 1.62, .9, .24, css(T.P(stripe)), false); B.rect(x - .3, 1.12, .6, .38, css(K.mixc([58, 72, 72], [190, 226, 210], L.on(.5, 2, -2, 1)), .9), false); B.rect(x - .32, .4, .26, .5, css(T.P([90, 94, 98])), false); B.rect(x + .06, .4, .26, .5, css(T.P([90, 94, 98])), false); }
    if (!look.pumpAt && (me && me.state !== 'fill' && me.state !== 'full' || !on)) B.lines([[[x + .42, 1.35], [x + .62, .5], [x + .56, 1]]], 1, .8);
    // the number over the pump: green when the car stands right
    const shown = 1 - ease(K.st.near || 0, 1.5, 7); if (shown < .02) continue; c.save(); c.globalAlpha *= shown; c.beginPath(); c.arc(B.X(x), B.Y(2.32, x), .33 * m, 0, 7); c.fillStyle = at ? css([23, 166, 122]) : on ? css([240, 169, 43], .95) : css(K.mixc(L.land, [20, 24, 28], .5), .9); c.fill(); c.strokeStyle = T.ink; c.lineWidth = .9; c.stroke(); B.text(String(q + 1), x, 2.32 - .15, .5, css([233, 237, 239], .95), 700, 'center'); c.restore(); }      // once we stand and the camera has come closer nobody needs the number, and it hides the door
}
// the board with the price, seen before one turns in
function price(K, i, B, T, x) { B.rect(x - 1.1, 0, .22, 5.6, T.P([150, 152, 152])); B.rect(x + .9, 0, .22, 5.6, T.P([150, 152, 152])); B.rect(x - 1.5, 2.6, 3, 3.2, T.P([44, 50, 56])); B.rect(x - 1.5, 5.2, 3, .6, K.css(T.P(T.accent)), false); const m = K.st.units === 'mph', l = [i.price, i.price + .09, i.price - .08]; l.forEach((p, n) => B.text(K.world.land.money?.(p) ?? (m ? p * 1.9 : p).toFixed(2), x, 4.55 - n * .72, .62, K.css(n ? [226, 214, 160] : [255, 205, 96], .95), 700, 'center')); }
const flat = (h, th, w = 17) => (K, i, B, T, box) => {                  // a flat roof on posts, lit from below
  const { css, L, c } = K, F = box(22), y = 4.75; c.beginPath(); c.moveTo(B.X(-w), B.Y(y)); c.lineTo(B.X(w), B.Y(y)); c.lineTo(F.X(w), F.Y(y)); c.lineTo(F.X(-w), F.Y(y)); c.closePath(); c.fillStyle = css(K.mixc(T.P([120, 122, 122]), [255, 226, 178], .55 * L.dark)); c.fill();
  B.rect(-w, y, 2 * w, th, T.P([204, 206, 204])); B.rect(-w, y + th * .32, 2 * w, th * .36, css(T.P(T.accent)), false); if (L.dark > .01) { c.fillStyle = css([255, 226, 178], .9 * L.on(.3, 2, -2, 1.2)); c.fillRect(B.X(-w), B.Y(y) - 1, 2 * w * B.m, 1.4); }
};
const GOODS = [[178, 70, 54], [206, 166, 70], [84, 124, 86], [82, 110, 146], [204, 198, 182], [146, 92, 120], [196, 122, 62]];
// what stands before the shop: ice, gas bottles, a rack with papers, flowers, the bin, a machine
const front = (B, T, L) => { for (const [k, x] of L) { if (k === 'ice') { B.rect(x, 0, 1.3, 1.9, T.P([206, 220, 226])); B.rect(x + .1, .2, 1.1, 1.1, T.P([150, 178, 192]), false); B.text('ICE', x + .65, 1.48, .3, 'rgba(48,96,140,.95)', 700, 'center'); } else if (k === 'gas') { B.rect(x, 0, 1.5, 1.2, null); for (let e = 0; e < 2; e++) for (let q = 0; q < 4; q++) B.rect(x + .08 + q * .35, .06 + e * .58, .28, .46, T.P(e ? [176, 74, 50] : [116, 128, 134]), false); B.lines([[[x, .6], [x + 1.5, .6]]]); } else if (k === 'papers') { B.rect(x, 0, .8, 1.25, T.P([84, 88, 92])); for (let e = 0; e < 3; e++) B.rect(x + .08, .18 + e * .36, .64, .28, T.P(e & 1 ? [206, 198, 176] : [190, 196, 198]), false); } else if (k === 'pot') { B.rect(x, 0, .6, .38, T.P([142, 90, 64])); for (let q = 0; q < 5; q++) B.disc(x + .05 + q * .125, .46 + .07 * (q & 1), .1, T.P(q % 2 ? [84, 112, 66] : T.r(80) < .5 ? [178, 74, 84] : [206, 172, 80])); } else if (k === 'bin') { B.rect(x, 0, .42, .85, T.P([70, 84, 78])); B.rect(x - .03, .85, .48, .1, T.P([54, 62, 62])); } else if (k === 'machine') { B.rect(x, 0, .95, 1.85, T.P(T.accent)); B.rect(x + .1, .55, .55, 1.1, T.P([40, 48, 54]), false); for (let e = 0; e < 3; e++) for (let q = 0; q < 3; q++) B.rect(x + .14 + q * .17, .64 + e * .33, .11, .22, T.P(GOODS[(e * 3 + q) % 7]), false); } } };
// The room behind the windows (stationroom.js): walls, windows, door. A land has its own: land.station.room(i), called with the place; else one of the four here
const ROOMS = {
  services: { a: -8.7, b: 13.7, h: 3.3, win: [[-8, .3, 13.2, 2.7, 6], [8.5, .45, 4.9, 2.4, 2]], door: [6.05, 1.6, 2.55, 'slide'], wall: [214, 210, 198] },
  station: { a: -4.8, b: 8.8, h: 2.75, win: [[-4.5, .55, 6.4, 2.1, 3], [4.45, .55, 4.1, 2.1, 2]], door: [2.55, 1.2, 2.3, 'leaf'], wall: [220, 206, 172] },
  garage: { a: -1.4, b: 10.8, h: 2.75, win: [[-1.2, .6, 4, 2, 2], [5.5, .6, 5.1, 2, 2]], door: [3.55, 1.2, 2.25, 'leaf'], wall: [206, 200, 180], leaf: [110, 80, 58] },
  desert: { a: -5.8, b: 5.8, h: 2.65, win: [[-5.5, .65, 4.2, 1.75, 2], [1.2, .65, 4.3, 1.75, 2]], door: [-.65, 1.2, 2.2, 'leaf'], wall: [196, 170, 132], floor: [140, 116, 90], leaf: [88, 66, 48] },
};
const made = new WeakMap();
export const roomOf = (world, i) => { let R = made.get(i); if (R === undefined) { const s = world.land.station, q = s?.shop ? s.room?.(i) : ROOMS[i.look] || ROOMS.station; made.set(i, R = q ? { ...q } : null); } return R; };
// Where the people go in and out, metres from the middle of the place
export const doorOf = (world, i) => { const R = roomOf(world, i); return R ? R.door[0] + R.door[1] / 2 : world.land.station?.door ?? 3.2; };
const LOOK = {
  services: { roof: flat(0, 1), shop: (K, i, B, T) => { B.rect(-9, 0, 23, 3.9, T.P([176, 176, 170])); B.rect(-9.4, 3.9, 23.8, .8, T.P([78, 84, 90])); T.room(B); B.text('Raststätte', -8, 4.06, .56, K.css([233, 237, 239], .92)); front(B, T, [['gas', -8.8], ['papers', 5.1], ['bin', 7.95], ['pot', 8.6], ['machine', 12.9]]); } },
  station: { roof: flat(0, .75, 14), shop: (K, i, B, T) => { B.rect(-5, 0, 14, 3.1, T.P([206, 198, 178])); B.poly([[-5.6, 3], [-4.2, 4.7], [8.2, 4.7], [9.6, 3]], T.P([150, 78, 60])); T.room(B); B.rect(10, 0, 1.3, 1.2, T.P([90, 120, 96])); B.text('Shop', 3.15, 3.5, .6, K.css([233, 237, 239], .9), 700, 'center'); front(B, T, [['gas', -7], ['pot', -4.9], ['bin', 4.02], ['papers', 8.1]]); } },
  garage: { roof: flat(0, .6, 9), shop: (K, i, B, T) => { B.rect(-6, 0, 9, 3.6, T.P([196, 188, 170])); B.poly([[-6.4, 3.5], [-1.5, 6], [3.4, 3.5]], T.P([134, 78, 62])); B.rect(-5.2, 0, 3.4, 2.7, T.P([92, 104, 112])); B.lines([.55, 1.1, 1.65, 2.2].map(y => [[-5.2, y], [-1.8, y]])); B.rect(3, 0, 8, 2.9, T.P([160, 150, 134])); B.rect(2.8, 2.9, 8.4, .35, T.P([84, 86, 88])); T.room(B); B.text('Werkstatt', -4.9, 2.95, .55, K.css([233, 237, 239], .9)); for (let q = 0; q < 4; q++) B.rect(11.6, q * .24, .8, .24, T.P([36, 38, 40])); front(B, T, [['machine', -7.4], ['pot', 2.3], ['bin', 5]]); } },
  desert: { roof: (K, i, B, T) => { B.poly([[-11, 4.6], [-11, 5.1], [11, 5.4], [11, 4.9]], T.P([140, 122, 100])); }, shop: (K, i, B, T) => { B.rect(-6, 0, 12, 3, T.P([168, 146, 116])); B.rect(-6.4, 3, 12.8, 1.5, T.P([146, 84, 60])); T.room(B); B.poly([[-7, 2.6], [-7, 2.8], [7, 2.8], [7, 2.6]], T.P([104, 92, 78])); for (const x of [-6.8, -1.05, 1.0, 6.8]) B.rect(x - .06, 0, .12, 2.6, T.P([104, 92, 78])); B.text('Letzte Tankstelle', -4.6, 3.4, .7, K.css([233, 222, 200], .95), 700); B.rect(8, 0, 1, 1.7, T.P([176, 56, 46])); } },
};

// ---- the others: nobody is there when we come; once the fuel runs they pull up, one by one, some for a minute, some for long ----
const KINDS = [['small', 2], ['boxy', 1.4], ['hatch', 2], ['round', 1.2], ['wagon', 2], ['saloon', 1.4], ['suv', 1.6], ['van', 1], ['bus9', .8], ['camper', .6], ['open', .4], ['tourer', .8], ['pickup', .4]];
// The cars only: they come, stop at a place, stay as long as somebody holds them, and leave. What their people do is written in stationplays.js and staged by stationlife.js.
// lane A: our own row of pumps; B: the second row; C: the free strip before the shop (police, ice cream, deliveries)
const PARKED = { europe: [['lorry'], ['camper', 'bus9', 'camper']], alps: [['lorry'], ['camper', 'caravan']], nevada: [['rig'], ['bigrv', 'camper']], florida: [['rig'], ['bigrv', 'camper']], asia: [['sixwheel'], ['minibus']], africa: [['lorry'], ['overland']], japan: [['sixwheel'], ['minibus']] }, HAULS = ['box', 'curtain', 'cooler', 'container', 'curtain'];
const HOME = { A: 'A', B: 'B', C: 'C', T: 'T' }, PATIENCE = { asia: 1.6, africa: 3, florida: 3.4, nevada: 4.5, europe: 3.6, alps: 5, japan: 7, dream: 4 };      // PATIENCE: seconds before he uses the horn when he cannot get past us
export class Guests {
  constructor(w) { this.w = w; this.l = []; this.i = null; this.on = 0; this.n = 0; this.horn = null; this.road = null; this.quiet = 0; }      // horn(g, z): he sounds it; road: the traffic, for whoever drives back onto it
  r() { return hash(this.w.seed, 1450, this.i?.seed || 0, ++this.n); }
  // st: s, v, time, fuel (from Dock), len, off, yaw, here (we stand at the place). Called once a picture.
  step(st) {
    this.now = st.now; const f = st.fuel, i = f?.station, dt = clamp(st.time - (this.time ?? st.time), 0, .5); this.time = st.time; if (!i || Math.abs(st.s - i.s) > 420) { this.l.length = 0; this.i = null; this.on = 0; return; } if (i !== this.i) { this.i = i; this.l.length = 0; this.on = 0; this.next = 0; this.n = Math.floor(st.time) % 9973; this.fixed = fixed(i.kind, i.s, this.w.land.id); if (i.kind === 'rest') this.park(); } this.dock = f.dock ?? -1;
    this.me = st.off > .8 ? { s: st.s, off: st.off, len: st.len || 4.5, wid: 1.9, v: st.v || 0, yaw: st.yaw || 0, me: true } : null; if (this.me) this.me.box = body(st.s, st.off, this.me.len, 1.9, this.me.yaw + slope(st.s - i.s, st.off / Math.max(.05, slip(st.s - i.s))));
    if (st.here) { this.on += dt; if (!this.next) this.next = 4 + 5 * this.r(); if (this.on > this.next && this.l.length < (i.kind === 'rest' ? 6 : 5)) { this.next = this.on + 11 + 26 * this.r() ** 2; this.come(); } }
    const walkers = (this.folk?.() || []).map(a => ({ box: body(a.s, 30 - a.z, .4, .4), soft: true, a: a.a }));
    for (const g of this.l) g.box = bodyOf(g, i.s); for (let q = 0, n = Math.max(1, Math.ceil(dt / .12)); q < n; q++) for (let q = this.l.length - 1; q >= 0; q--) this.move(this.l[q], i, st, f, dt / n, q, walkers);
  }
  // what stands and drives here, for our own way past it (Aside in roadyard.js)
  others() { return this.i ? this.l.filter(g => g.box) : []; }
  // somebody who takes fuel, or has a rest
  come() { const lane = this.i.kind === 'rest' || this.r() < .62 ? 'B' : 'A', land = this.w.land.traffic, g = this.bring({ lane, k: pick((this.w.land.airAt?.(this.w, this.i.s) && land.guestsIn || land.guests || KINDS).filter(q => typeof q[0] === 'string'), this.r())[0] }); if (g) g.fresh = g.hold = true; return g; }
  // who stands at a rest place when we come: a truck whose driver sleeps, eats or stretches his legs, often a camper; they stay
  park() { const i = this.i, land = this.w.land.traffic, R = PARKED[this.w.land.id] || PARKED.europe, c = land.paint; this.now ||= { white: 0 }; for (const [l, at, odds] of [[R[0], 23, .8], [R[1], -26, .55]]) { if (this.r() > odds) continue; const k = l[this.r() * l.length | 0], rear = k === 'lorry' ? HAULS[this.r() * HAULS.length | 0] : '', len = kindOf(k, rear).len, g = { lane: 'T', off: YARD.T, yaw: 0, dock: -2, k, rear, dir: 1, len, stay: i.s + at + (at > 0 ? len / 2 - 7 : 0), v: 0, t: 99, paint: c[this.r() * c.length | 0], paint2: '#2a3038', brake: 0, roll: 0, seed: Math.floor(this.r() * 1e6), hold: true, end: 1e9, empty: true, parked: true }; g.s = g.stay; const L = typeof land.loads === 'function' ? land.loads(k, this.now) : land.loads?.[k]; if (L && this.r() < L[1]) g.load = pick(L[0], this.r())[0]; this.l.push(g); } }
  // A free place in a row: behind whoever stands there already, with room to pull out again; now and then the one before him, past him. The last one first when nobody is there yet. null when there is none
  berth(lane, len, ahead = this.r() < .3, but = null) {
    const i = this.i, rest = i.kind === 'rest', us = this.dock >= 0 ? this.dock : 2, l = this.l.filter(g => g !== but && g.lane === lane && !g.gone).map(g => [g.t < 0 ? g.stay : g.s, g.len, g.t < 0 && (this.me && lane === 'A' && this.me.s > g.s && this.me.s < g.stay || this.l.some(q => q !== g && q.lane === lane && q.t >= 0 && q.s > g.s && q.s < g.stay)) ? into(g.len) : 0]);      // in_: whoever still has to get in from the lane beside needs more room
    if (this.me && lane === 'A' && this.me.off > 4) l.push([this.me.s, this.me.len]); if (rest) for (const g of this.l) if (g.parked) l.push([g.s, g.len - 4]);
    const room = x => l.every(([s, n, in_ = 0]) => s > x ? s - x >= (n + len) / 2 + Math.max(KEEP, need(len) + .15, in_) - .01 : x - s >= (n + len) / 2 + Math.max(into(len), need(n) + .15) && (lane !== 'B' || rest || len < 5.6)), docks = rest ? [4, 3, 0] : [...Array(STOP.docks).keys()].reverse().filter(q => lane === 'A' ? true : q <= us + 1 && !(q === us && us > 0) || ahead), at = q => dockAt(i, q), beside = x => this.l.some(g => g.lane === 'C' && !g.gone && (Math.abs(g.stay - x) < (g.len + len) / 2 + .6 || l.some(([s]) => s > x)));      // beside the van before the shop nobody stops: that would close both lanes
   
    for (const q of docks) { let x = at(q); for (const [s, n, in_ = 0] of l) if (s > x) x = Math.min(x, s - (n + len) / 2 - Math.max(KEEP, need(len) + .15, in_)); if (at(q) - x < 1.6 && room(x) && (lane !== 'B' || rest || !beside(x)) && (lane !== 'A' || rest || opens(x, len, i.s, this.fixed)) && (ahead || rest || !l.some(([s]) => s < x))) return { dock: q, stay: x }; } return null;
  }
  // calls a car. o: lane, k (kind), x (lane C: metres from the middle), hold (stays until it is let go), paint, rush (in a hurry). null when there is no room
  bring(o = {}) {
    const i = this.i, rest = i?.kind === 'rest', lane = rest ? 'B' : o.lane || 'B', land = this.w.land.traffic; if (!i || this.l.length > 6) return null; if (lane === 'C' && (this.l.some(g => g.lane === 'C') || this.l.filter(g => g.lane === 'B' && Math.abs(g.s - i.s) < 60).length > 1)) return null;
    const k = o.k || pick((this.w.land.airAt?.(this.w, i.s) && land.guestsIn || land.guests || KINDS).filter(q => typeof q[0] === 'string'), this.r())[0], len = kindOf(k).len, p = lane === 'C' ? { dock: -1, stay: i.s + (o.x ?? -3) } : o.hold ? this.berth(lane, len, false) || this.berth(lane, len, true) : this.berth(lane, len); if (!p) return null;      // a scene plays where we can see it: the pump beside us first
    const c = land.paint, g = { lane, home: rest ? 'R' : HOME[lane], off: YARD[rest ? 'R' : lane], yaw: 0, dock: p.dock, k, rear: '', dir: 1, len, stay: p.stay, s: i.s - STOP.from - (o.rush ? 20 : 60), v: o.rush ? 24 : 17, t: -1, paint: o.paint || c[this.r() * c.length | 0], paint2: o.paint2 || '#2a3038', brake: 0, roll: 0, seed: Math.floor(this.r() * 1e6), hold: !!o.hold, end: 1e9, rush: !!o.rush }; g.to = g.home; const L = typeof land.loads === 'function' ? land.loads(k, this.now || { white: 0 }) : land.loads?.[k]; if (L && this.r() < L[1]) g.load = pick(L[0], this.r())[0]; for (const q of this.l) if (Math.abs(q.s - g.s) < (q.len + g.len) / 2 + 6) return null; this.l.push(g); return g;
  }
  // Is the lane free of anybody driving up from behind, so that one can pull out into it?
  gap(g, U) { const y = lat(g.s - this.i.s, U); for (const o of [...this.l, this.me]) if (o && o !== g && Math.abs(o.v) > .4 && o.s < g.s + 1) { const w = (width(o) + width(g)) / 2 + .3, oy = lat(o.s - this.i.s, o.off); if ((Math.abs(oy - y) < w || o.to && Math.abs(lat(g.s - this.i.s, YARD[o.to]) - y) < w) && g.s - o.s - (g.len + o.len) / 2 < o.v * 3.2 + 2) return false; } return true; }
  // One guest, one moment. He only ever does one of two things: he follows his lane straight on, or he makes a turn that was planned from beginning to end before he began.
  // The ground a planned turn sweeps is his (g.turn.l): no other guest starts across it, nobody on foot steps onto it, and he waits until those who stand on it have left. So who begins also finishes, and two never lock each other out half way.
  move(g, i, st, f, dt, n, walkers) { if (g.parked || !dt) return;
    const hot = g.rush ? 2.6 : 1, still = g.t >= 0 && !g.gone, d = g.s - i.s, rest = i.kind === 'rest', home = rest ? 'R' : g.home;
    if (still) { g.t += dt; g.empty = !g.seated && g.t > .8; if (!g.hold && g.t > g.end) { g.gone = true; g.empty = false; g.wait = g.fume = g.stuck = g.jam = 0; } g.v = 0; g.brake = g.t < .8 ? 1 : 0; g.sign = false; return; }
    // ---- who and what is in the way. Where the lanes are still one, or become one again, everybody keeps behind whoever is in front, whatever lane he is in ----
    const bodies = [...this.fixed], own = []; let ahead = 1e9; for (const q of this.l) { if (q === g) continue; const same = Math.abs(d) > 60 && !q.parked && (d > 0 ? q.gone : !q.gone && q.t < 0), first = q.s > g.s || q.s === g.s && q.seed > g.seed; if (same && first) ahead = Math.min(ahead, q.s - g.s - (q.len + g.len) / 2 - 2.5); if (same && !first && !(g.back > 0)) continue; bodies.push(q); if (q.turn) for (const e of q.turn.l) own.push(e); } if (this.me) bodies.push(this.me);
    const all = [...bodies, ...walkers], U = YARD[g.to], straight = !g.turn && Math.abs(g.off - U) < .21 && Math.abs(g.yaw) < .065, goal = g.gone ? i.s + STOP.from + 300 : g.stay, near = Math.max(0, goal - g.s);
    // ---- a little back first ----
    if (g.back > 0) { if (!this.behind(g, i, all, .7)) { g.back = 0; g.v = 0; g.think = .3; } else { g.v = Math.max(-1.1, g.v - 1.2 * dt, -Math.sqrt(2 * .9 * g.back)); const q = g.v * dt; g.back += q; g.brake = 0; if (!this.put(g, g.off, q, 1, i, all, dt)) { g.back = 0; g.v = 0; g.think = .4; return; } if (g.back < .03) { g.back = 0; g.v = 0; g.think = 0; } return; } }
    let p = g.turn ? look(g, U, i.s, all, 9, 0, g.turn.tight, null, true) : straight ? look(g, U, i.s, [...bodies, ...own, ...walkers], clamp(g.v * g.v / (3 * hot) + 9, 12, 95), 0, undefined, null, g.jam > 3) : { free: 0, hit: g.hit || null };
    const hit = p.hit, stands = hit && Math.abs(hit.v || 0) < .3; g.free = p.free; g.hit = hit; g.stuck = !straight || hit && p.free < Math.min(near, 26) && stands ? (g.stuck || 0) + dt : 0; g.think = (g.think || 0) - dt;
    if (g.stuck > .1 && g.v < .5) { g.jam = (g.jam || 0) + dt; g.jammed ??= g.roll; } else if (g.jammed === undefined || Math.abs(g.roll - g.jammed) > 3) { g.jam = 0; g.jammed = undefined; }
    // ---- another lane: past whoever stands there, or back in to the place he has chosen ----
    if (g.turn) { if (g.v < .05 && stands && !hit.soft && (g.turn.held = (g.turn.held || 0) + dt) > 1.5) { g.turn = null; g.think = 0; } }      // we have driven across his way after all: he thinks again
    else if (g.think <= 0 && g.v < 3.4 && Math.abs(d) < 170) { g.think = .2; g.wish = null; const solid = [...bodies, ...own], l = rest ? ['R', 'M'] : g.home === 'A' ? ['A', 'D'] : g.home === 'C' && !g.gone ? ['C'] : ['B', 'C']; if (Math.abs(d) > STOP.to - 20 && g.gone && !rest || rest && d > 30) l.push('A', 'D'); if (g.fume > 11 && (g.home === 'A' || Math.abs(d) > STOP.to - 20)) g.edge = true; if (g.edge) l.push('W', 'X');
      const try_ = (V, far, back, tightest) => { const rec = [], q = look(g, YARD[V], i.s, solid, far, back, tightest, rec, g.jam > 6); return q.done === undefined ? null : { ...q, l: rec, to: V, tight: tightest, back }; };
      let plan = null; const far_ = Math.max(24, 3.5 * g.len); if (!g.gone && g.to !== home) { const q = try_(home, 40, 0); if (q && q.l.end <= g.stay + 1.2 && !(q.hit && q.free < Math.max(g.stay, q.l.end) - g.s)) { plan = q; plan.stay = Math.max(g.stay, q.l.end + .1); } }
      if (!plan && (!straight || g.stuck > .5 || g.fume > 3)) { const past = q => !q.hit || q.free > (hit ? hit.box.x + hit.box.a - g.s : 5) + g.len / 2 + (q.hit.wall ? 4 : 1), tights = g.jam > 6 ? [undefined, .55 * tight(g.len)] : [undefined], reach = g.v < .1 && (g.gone || !straight || g.to !== home || g.stuck > 4) ? 4 : .1;      // the last of `tights`: who does not get out turns the wheel as far as it goes, and a little more
        for (let r = 0; r < reach && !plan; r += .4) { if (r && !this.behind(g, i, all, r + .5)) { const q = r < 2 && g.jam > 8 && this.l.find(q => q !== g && !q.parked && !q.turn && (q.t < 0 || q.gone) && Math.abs(q.v) < .1 && !(q.back > 0) && hits(q.box, this.rear(g, i, r + .5), .05, .05)); if (q && this.behind(q, i, [...this.fixed, ...this.l.filter(e => e !== q), ...walkers, ...(this.me ? [this.me] : [])], 2.2)) { q.back = 1.7; q.v = 0; } break; }      /* somebody has pulled up close behind him: that one backs up a little */
          for (const V of new Set(l)) { if (V === g.to && straight) continue; for (const T of tights) if (!plan) { const q = try_(V, far_, r, T); if (q && past(q) && this.gap(g, YARD[V])) plan = q; } } }
        if (!plan && !straight) for (const V of new Set(l)) if (!plan) { const q = try_(V, far_, 0); if (q && (!q.hit || q.free > q.done + KEEP + .6) && this.gap(g, YARD[V])) plan = q; } }      // he stands at an angle and nothing leads past: at least straight again, with room to pull out
      if (plan) { const on = walkers.filter(t => plan.l.some(e => hits(e.box, t.box, .05, .05)) && !hits(g.box, t.box, -.1)); for (const t of on) this.aside?.(t.a, 30 - lat(d, YARD[plan.to]), .2, g.jam > 6, 30 - lat(d, g.off)); if (on.length && g.jam < 15) { g.wish = plan; g.asks = on[0]; } else if (plan.back) g.back = plan.back; else { g.turn = { l: plan.l, tight: plan.tight, from: g.roll }; g.to = plan.to; if (plan.stay) g.stay = plan.stay; g.stuck = 0; g.jam = 0; g.jammed = undefined; p = look(g, YARD[g.to], i.s, all, 9, 0, plan.tight, null, true); } } }
    // ---- how fast ----
    const keep = !p.hit ? 0 : p.hit.soft ? .6 : g.turn || p.hit.wall ? .1 : p.hit.t >= 0 || p.hit.me || !p.hit.turn && Math.abs(p.hit.v || 0) < .3 ? Math.max(KEEP, need(g.len) + .1) + (g.gone ? .5 : 0) + (Math.abs(d) > 60 ? .7 * g.len : 0) : 1.6; let left = Math.min(g.turn || g.to !== home ? 1e9 : near, p.free - keep, ahead); if (g.gone && !g.turn && g.v < .1 && stands && !hit.soft && left < 2) left = 0;      // he does not creep up to a bumper first: he needs that room to pull out
    if (!g.turn && (!straight || g.wish && stands)) left = 0; if (g.gone && d > 120 && this.merge(g, i, dt) === false) left = Math.min(left, Math.min(i.s + 152, this.me && this.me.s > i.s + 100 && this.me.s > g.s ? this.me.s - (this.me.len + g.len) / 2 - 1.3 * g.len - 3 : 1e12) - g.s);      // he waits for a gap with room to pull out, should we stand there
    const slow = g.turn || !g.gone && g.to !== home || hit && stands && !hit.soft && d > -STOP.to, top = Math.min(d < -STOP.to || g.gone && d > 20 ? (g.gone && d > 150 ? 24 : 15) * (g.rush ? 1.7 : 1) : 5.5 * hot, slow && Math.abs(d) < 170 ? Math.min(3.2, .68 * g.len) : 99, Math.sqrt(2 * 1.6 * hot * Math.max(0, left))), was = g.v; g.v = Math.max(0, g.v + clamp(top - g.v, -(p.free < 1 + g.v * g.v / 7 ? 7 : 3.4) * hot * dt, (g.gone && d > 150 ? 2.6 : 1.7) * hot * dt)); if (left < .05) g.v = 0;
    const go = Math.min(g.v * dt, Math.max(0, p.free)); if (go > 0 && !this.put(g, YARD[g.to], go, g.v, i, all, dt)) g.v = 0; g.brake = g.v < was - .4 * dt || !g.gone && g.v < .1 ? 1 : 0; g.sign = d < -STOP.to - 20 || g.gone && d > STOP.to || !!g.turn;
    if (g.turn) { const gone = g.roll - g.turn.from; g.turn.l = g.turn.l.filter(e => e.at > gone - .4); if (inLane(g.off - YARD[g.to], g.yaw)) g.turn = null; }
    // ---- he waits: for us he sounds the horn, once; somebody on foot is asked to step aside ----
    const waits = g.v < .1; g.wait = waits ? (g.wait || 0) + dt : 0; g.fume = waits && p.hit?.me ? (g.fume || 0) + dt : waits ? g.fume || 0 : Math.max(0, (g.fume || 0) - dt * .5); if (p.hit?.me && waits && !g.tooted && g.fume > (PATIENCE[this.w.land.id] || 4) && this.time > this.quiet && Math.abs(this.me.v) < .5) { if (this.horn?.(g, 30 - lat(d, g.off)) !== false) { g.tooted = true; this.quiet = this.time + 9; } }
    if (waits) { for (const t of walkers) if (hits(g.box, t.box, -.1)) this.aside?.(t.a, 30 - lat(d, g.off), dt, true); if (p.hit?.soft && g.wait > (g.turn ? .3 : 2.5) && p.hit.a) this.aside?.(p.hit.a, 30 - lat(d, YARD[g.to]), dt, g.jam > 8, 30 - lat(d, g.off)); }
    // ---- he has come to his place, or finds that he cannot ----
    if (!g.gone && !g.turn) { const row = g.to === home && straight, on = () => { g.gone = true; g.hold = g.fresh = g.empty = false; }; if (row && g.v < .05 && g.stay - g.s < .4) { g.t = 0; g.rush = false; g.wait = 0; } else if (g.lane !== 'C' && (g.to !== home && near < 2.5 || g.wait > 3)) { const q = this.berth(g.lane, g.len, true, g); if (row && Math.abs(g.stay - g.s) < 2.4) g.stay = g.s; else if (q && q.stay > g.s + (row ? -.3 : g.len + into(g.len)) && Math.abs(q.stay - g.stay) > .3) { g.stay = q.stay; g.dock = q.dock; } else if (g.to !== home || g.wait > 25) on(); } else if (g.lane === 'C' && g.wait > 25) g.stay = g.s; g.empty = false; }      // no place for him: he drives on
    if (g.s > i.s + STOP.from + 90) this.l.splice(n, 1);
  }
  // moves him, but never into anything he was not touching before; whoever stands right beside him steps back
  put(g, U, go, v, i, things, dt) { const m = g.jam > 7 ? -.19 : -.05, o = { s: g.s, u: g.off, yaw: g.yaw, off: undefined, len: g.len, wid: width(g) }; drive(o, U, go, v, g.len, undefined, g.turn?.tight); const b = bodyOf(o, i.s); for (const t of things) for (const e of t.soft ? [m, -.24] : [.01, -.05]) if (hits(b, t.box, e) && !hits(g.box, t.box, e)) { if (t.a) this.aside?.(t.a, 30 - lat(g.s - i.s, g.off), dt, true); return false; } g.s = o.s; g.off = o.u; g.yaw = o.yaw; g.roll += go; g.box = b; return true; }
  // nobody and nothing behind him for so many metres
  rear(g, i, m) { const x = g.s - Math.cos(g.yaw) * (g.len + m) / 2, y = lat(x - i.s, g.off - Math.sin(g.yaw) * (g.len + m) / 2); return body(x, y, m, width(g), g.yaw); }
  behind(g, i, things, m) { const b = this.rear(g, i, m); return !things.some(t => hits(b, t.box, .05, .05)); }
  // back onto the road: only when nobody comes there. false: wait at the end of the way out
  merge(g, i, dt) { if (g.clear || !this.road?.l) return true; g.held = (g.held || 0) + (g.v < .5 ? dt : 0); if (g.held > 25) return g.clear = true; for (const o of this.road.l) if (o.dir > 0 && (o.at ?? 0) < .7 && !o.still) { const m = i.s + STOP.from + 90, his = (m - o.s) / Math.max(4, o.v), mine = (m - g.s) / Math.max(9, g.v + 5); if (o.s < m && his < mine + 1.5 && o.s > g.s - 500) return false; } return g.s > i.s + 140 ? g.clear = true : true; }
  pieces(K, i) { return this.l.map(g => { const z = laneZ(g.s - i.s, g.off), k = Math.cos(g.yaw || 0); g.glow = clamp((20 - Math.abs(g.s - i.s)) / 6) * clamp((g.off - 3) / 5); const ride = k > .998 ? () => K.ride(g, z) : () => { const X = K.PX(g.s, z); K.c.save(); K.c.translate(X, 0); K.c.scale(k, 1); K.c.translate(-X, 0); K.ride(g, z); K.c.restore(); };      /* turned to us or away from us a car looks shorter */ return [z, g.parked ? () => { K.c.save(); K.c.globalAlpha *= solid(K.s - g.s, K.dz); K.ride(g, z); K.c.restore(); } : ride]; }); }
}
// Our own driver with the nozzle, and the hose to the car.
export const DRIVER = { shirt: '#3a5068', legs: '#20262b', hair: '#4a3626', skin: '#b08f78', shoes: '#1c1e20' };      // our own little person
export function filler(K, i, me, s, len) {
  if (!me || me.state !== 'fill' && !(me.state === 'full' && me.near)) return null; const { c } = K, z = 17.35, x = -len * .3, px = dockAt(i, me.dock) - i.s; return [z, () => { const m = K.f / (z + K.dz), P = (X, h, zz) => [K.PX(i.s + X, zz), K.PY(K.world.height(i.s + X) + h, zz)], sx = s - i.s + x, a = P(px + .4, 1.4, AT.pumps), b = P(sx + .1, .86, 16.8), mid = P((px + sx) / 2, .15, 17.4); c.strokeStyle = K.css([24, 28, 30]); c.lineWidth = Math.max(1.2, .07 * m); if (me.state === 'fill') { c.beginPath(); c.moveTo(...a); c.quadraticCurveTo(...mid, ...b); c.stroke(); } const [X, Y] = P(sx + .55, 0, z), tint = q => K.css(K.mixc(K.mixc(K.L.paint(hx(q)), K.L.land, .25 * K.L.dark), lampOn(hx(q)), .8 * K.L.dark)); figure(c, X, Y, m, { pose: me.state === 'fill' ? 'fill' : 'wait', dir: -1, time: K.time, ...DRIVER, ...(K.world.land.id === 'dream' && !K.world.land.airAt(K.world, i.s) ? outfit(K, { ...DRIVER, kind: 'me' }) : 0), tint, line: K.css(K.mixc(K.line, [233, 237, 239], .2), .85) }); }];
}
