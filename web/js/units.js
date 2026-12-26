// One switch for every quantity on the page. The simulation always works in metric; only what you read changes.
// how a unit follows from the metric one: [times, name, plus, change in decimals]
const SPEED = { kmh: [1, 'km/h'], mph: [.621371, 'mph'] }, PRESS = { bar: [1, 'bar'], psi: [14.5038, 'psi', 0, -1], kg: [1.01972, 'kg/cm²'], kpa: [100, 'kPa', 0, -2] }, TEMP = { c: [1, '°C'], f: [1.8, '°F', 32] },
  POWER = { kw: [1, 'kW'], hp: [1.34102, 'hp'], bhp: [1.34102, 'bhp'], ps: [1.35962, 'PS'], cv: [1.35962, 'CV'] }, TORQUE = { nm: [1, 'Nm'], lb: [.737562, 'lb-ft'], kgm: [.101972, 'kgm', 0, 1] },
  VOL = { l: [1, 'L'], us: [.264172, 'gal', 0, 1], uk: [.219969, 'gal', 0, 1] }, MASS = { kg: [1, 'kg'], lb: [2.20462, 'lb'] }, DIST = { m: [1, 'm'], ft: [3.28084, 'ft'] }, ROAD = { km: [1, 'km'], mi: [.621371, 'mi'] },
  MAN = { hgAbs: [29.53, 'inHg', 0, -1], hgBoost: [29.53, 'inHg', 29.92, -1] }, FLOW = { g: [1, 'g/s'], lb: [.132277, 'lb/min', 0, 1] }, PISTON = { m: [1, 'm/s'], ft: [196.850, 'ft/min', 0, -1] };
const METRIC = { speed: SPEED.kmh, press: PRESS.bar, temp: TEMP.c, power: POWER.kw, torque: TORQUE.nm, vol: VOL.l, mass: MASS.kg, dist: DIST.m, road: ROAD.km, flow: FLOW.g, piston: PISTON.m, map: PRESS.bar, boost: PRESS.bar };
const US = { speed: SPEED.mph, press: PRESS.psi, temp: TEMP.f, power: POWER.hp, torque: TORQUE.lb, vol: VOL.us, mass: MASS.lb, dist: DIST.ft, road: ROAD.mi, flow: FLOW.lb, piston: PISTON.ft, map: PRESS.psi, boost: PRESS.psi };
// what the maker's own country printed on the dials and in the brochure at that time
// American aircraft read the absolute pressure in inches of mercury, British ones pounds above the outside air
const own = (land, year) => land === 'US' ? year === 1943 ? { ...US, map: MAN.hgAbs, boost: MAN.hgBoost } : US
  : land === 'GB' ? year < 1975 ? { ...US, temp: TEMP.c, power: POWER.bhp, vol: VOL.uk } : { ...METRIC, speed: SPEED.mph, press: PRESS.psi, map: PRESS.psi, boost: PRESS.psi, power: POWER.bhp, torque: TORQUE.lb, road: ROAD.mi }
  : land === 'JP' ? year < 2000 ? { ...METRIC, press: PRESS.kg, map: PRESS.kg, boost: PRESS.kg, power: POWER.ps, torque: TORQUE.kgm } : { ...METRIC, press: PRESS.kpa, map: PRESS.kpa, boost: PRESS.kpa, power: POWER.ps }
  : land === 'DE' ? { ...METRIC, power: POWER.ps, ...(year < 1978 ? { torque: TORQUE.kgm } : {}) } : land === 'IT' ? { ...METRIC, power: POWER.cv } : METRIC;
export const U = {
  k: 1, n: 'km/h', q: METRIC, mode: 0,
  set(mode, car) { if (mode != null) this.mode = +mode; this.q = this.mode === 1 ? US : this.mode === 2 && car ? own(car.country, car.year) : METRIC; [this.k, this.n] = this.q.speed; },
  v(kmh, d = 0) { return (kmh * this.k).toFixed(d); },
  of(kind, v) { const [k, , p = 0] = this.q[kind]; return v * k + p; },
  name(kind) { return this.q[kind][1]; },
  dec(kind, d = 0) { return Math.max(0, d + (this.q[kind][3] || 0)); },
  num(kind, v, d = 0) { return this.of(kind, v).toFixed(this.dec(kind, d)); },
  s(kind, v, d = 0) { return `${this.num(kind, v, d)}${kind === 'temp' ? '' : ' '}${this.name(kind)}`; },
  fuel(l) { const v = this.q.vol, g = v === VOL.us ? 235.215 : v === VOL.uk || this.k < 1 ? 282.481 : 0; return !(l >= 0) ? '' : g ? l < g / 99 ? '99+ mpg' : `${(g / l).toFixed(g / l < 10 ? 1 : 0)} mpg` : `${l.toFixed(1)} L/100 km`; },      // what a car drinks
  back(kind, v) { const [k, , p = 0] = this.q[kind]; return (v - p) / k; },
};
