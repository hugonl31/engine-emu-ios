// What one wears outside on the Moon (rule 179): not the white armour of the first landings but clothes for every day. A soft suit that follows the body and holds it by the pull of the cloth
// (work/moon.md, mechanical counter pressure), a thin clear bubble in which one sees face and hair, a flat pack on the back, thin gloves, ordinary boots. Everybody has his own cut and his own colours,
// and dogs and cats have one too. Used by stationlife.js (stations, rest places, our own person) and lands/dreamview.js (everybody else out there). Drawn by figure.js and roadbeasts.js.
import { hash } from './noise.js';
const TOPS = ['#b8583c', '#4c7a94', '#c89a3e', '#6f8c62', '#a0606c', '#c9bda4', '#5a6f9c', '#4e8c86', '#d8cfbc', '#8c6a9a', '#c87a52', '#7d9aa6', '#a8a24e', '#d0a0a0'], LEGS = ['#5c6672', '#7a7264', '#4e5a68', '#8c8674', '#6a7a70', '#6c5f6e', '#a39a86', '#58707c'], KIDS = ['#e0543e', '#eeb03c', '#3aa894', '#e07aa4', '#4f98dc', '#94c45c', '#f0e2c0'], BOOTS = ['#3a3430', '#5e4634', '#c8c2b4', '#4a5258', '#7a4a38'], PACKS = ['#8c969c', '#5c6872', '#b0a288', '#6e7c70'];
const q = (l, ...a) => l[Math.floor(hash(...a) * l.length)];
// the clothes of a person for outside: o as he goes about in the house, id: always the same for the same person. Hair, face, beard and glasses stay, they are to be seen
export function wear(id, o = {}) {
  const kid = (o.k || 1) < .8, cut = Math.floor(hash(id, 8101) * 6), top = o.kind === 'me' ? '#4c7a94' : o.top || q(kid ? KIDS : TOPS, id, 8102), legs = kid && hash(id, 8103) < .5 ? top : cut === 0 ? top : q(LEGS, id, 8104);
  return { shirt: top, legs, shoes: q(BOOTS, id, 8105), pack: q(PACKS, id, 8106), hat: 0, short: 0, shorts: 0, cape: 0, tie: 0, apron: 0, belt: o.belt || (cut === 1 ? '#4a4038' : 0), badge: o.badge || 0, bagcol: o.bagcol, skirt: o.she && hash(id, 8107) < .38 ? .5 + .22 * hash(id, 8108) : 0, skirtcol: q(kid ? KIDS : TOPS, id, 8109), long: 0, tail: 0, bun: o.bun || o.tail || 0, bob: o.long || 0,
    suit: { glove: hash(id, 8110) < .5 ? legs : q(BOOTS, id, 8111), stripe: cut === 2 || kid ? q(['#f0e8d8', '#eeb03c', '#d8d2c0', '#e0785a'], id, 8112) : 0, yoke: cut === 3 ? q(TOPS, id, 8113) : 0, hem: cut === 1 || cut === 4 || cut === 5, seams: cut === 4 } };
}
// out there one eats and drinks through a straw that goes to a small port under the chin: which packet stands for what
export const PACKET = { cup: 'carton', can: 'carton', bottle: 'pouch', beer: 'pouch', bread: 'foil', pretzel: 'foil', banana: 'foil', melon: 'foil', corn: 'foil', bowl: 'pouch', cone: 'pouch' };
// the coat of an animal for outside; only animals with a head that can carry the bubble
export const DRESS = q_ => !!(q_ && q_.h && q_.p && q_.high < 1.1);
export const coat = id => ({ col: q(KIDS.concat(TOPS), id, 8120), boot: q(BOOTS, id, 8121), pack: q(PACKS, id, 8122), stripe: hash(id, 8123) < .5 ? '#f0e8d8' : 0 });
const hx = v => typeof v === 'string' ? [1, 3, 5].map(i => parseInt(v.slice(i, i + 2), 16)) : v;
// everything figure() needs for somebody out there: the clothes, the light in the collar at night, and the face that it shows. The visitor (stationmoon.js, stationmoonrest.js) wears one grey cloth and a dark bubble
export const outfit = (K, a, id = a.kind === 'me' ? 7 : a.id) => ({ ...wear(id, a), glow: K.L.dark, face: v => K.css(K.mixc(K.mixc(K.L.paint(hx(v)), K.L.land, .1), K.mixc(hx(v), [30, 24, 20], .2), K.L.dark)), ...(a.visitor ? { suit: { glove: '#7e8a88', dark: 1 }, shirt: '#8e9a98', legs: '#8e9a98', pack: 0, skirt: 0, belt: 0 } : 0), ...(a.has ? { has: NOTOUT.has(a.has) ? undefined : PACKET[a.has] || a.has } : 0) });
// what makes no sense without air, or is alive and has no suit: never in a hand out there
export const NOTOUT = new Set(['cig', 'flowers', 'balloon', 'baby']);
