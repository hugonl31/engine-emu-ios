// The one order of the cars, the same everywhere one steps through them (rule 183): by cylinders, within that by power, and what is only for fun at the very end.
// The one place that says which cars are out as vehicles (rule 316): the two aircraft and the cart. Their numbers, data and engines stay, for the engine swaps of the career; nobody can choose, meet or race them.
export const GONE = new Set([16, 17, 18, 62]), inPlay = cars => [...cars].filter(c => !GONE.has(c.i));
const HEADS = [['Twin', c => c.strip.cyl === 2], ['Fours', c => c.strip.cyl === 4], ['Five', c => c.strip.cyl === 5], ['Sixes', c => c.strip.cyl === 6], ['V8', c => c.strip.cyl === 8], ['V10', c => c.strip.cyl === 10], ['V12', c => c.strip.cyl === 12]];
const OWN = { 11: 'Rotary', 23: 'Rotary', 12: 'Motorbikes', 13: 'Motorbikes', 14: 'Motorbikes', 20: 'Motorbikes', 15: 'Heavy', 16: 'Just for fun', 17: 'Just for fun', 18: 'Just for fun' }, NAMES = [...HEADS.map(h => h[0]), 'Rotary', 'Motorbikes', 'Heavy', 'Just for fun'], FUN = NAMES.at(-1);
export const SORTS = [['cyl', 'Cylinders'], ['kw', 'Power'], ['year', 'Year']];
export const headOf = c => OWN[c.engine ?? c.i] || HEADS.find(h => h[1](c))?.[0] || FUN;
// [{ head, cars }] in order; by: one of SORTS
export function order(cars, by = 'cyl') {
  const fun = c => headOf(c) === FUN, l = cars.filter(c => !fun(c)), last = { head: FUN, cars: cars.filter(fun).sort((a, b) => b.kw - a.kw) }, up = k => (a, b) => (a[k] - b[k]) || a.kw - b.kw;
  if (by === 'kw') return [{ head: '', cars: l.sort(up('kw')) }, last].filter(g => g.cars.length);
  if (by === 'year') { const g = {}; for (const c of l.sort(up('year'))) (g[`${Math.floor(c.year / 10) * 10}s`] ||= []).push(c); return [...Object.entries(g).map(([head, cars]) => ({ head, cars })), last].filter(g => g.cars.length); }
  return [...NAMES.slice(0, -1).map(head => ({ head, cars: l.filter(c => headOf(c) === head).sort(up('kw')) })), last].filter(g => g.cars.length);
}
export const row = (cars, by) => order(cars, by).flatMap(g => g.cars.map(c => c.i));
