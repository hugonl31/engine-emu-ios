// The weather as figures: one model for road, strip and airfield. No drawing here (weatherview.js), no sound (core/weather.hpp).
//   const w = new Weather({ world, choice: 5 });  w.step(dt, { s, v, t, rate });  world.at(s, t) then tells this weather
// Two halves: what is in the air right now (follows the choice, changes within a minute or two) and what it leaves on the ground
// (water, puddles, snow, ice, sand), which has a slow clock of its own. Figures and sources: work/weather.md.
import { hash, noise, clamp, mix, ease } from './noise.js'; import { SKIES } from './clouds.js';
const RAD = Math.PI / 180;

// ---- what the player can choose. The number is what is stored: only ever add at the end. ---------------------------------
export const WEATHERS = ['Changing', 'Live', 'Random', 'Clear', 'Cloudy', 'Drizzle', 'Rain', 'Thunderstorm', 'Fog', 'Snow', 'Frost', 'Windy', 'Heat', 'Hurricane', 'Blizzard', 'Sandstorm', 'Hail', 'Tornado', 'My own'];
export const CHANGING = 0, LIVE = 1, RANDOM = 2, WILD = 13, MINE = 18;
// The sky the player makes himself (rule 222). cover, rain, fog, wind, storm: the sliders of 'My own', 0..1, wind 1 = 30 m/s. sky: number in KINDS_, 0 = whatever fits; it holds in every weather
export const OWN = { cover: .4, rain: 0, fog: 0, wind: .1, storm: 0, sky: 0 };
export const KINDS_ = [['', 'As they come'], ['clear', 'None'], ['fair', 'Small heaps'], ['rows', 'Rows of heaps'], ['broken', 'Big heaps'], ['towers', 'Towers'], ['thunder', 'Thunderheads'], ['castles', 'Turrets'], ['wisps', 'Wisps'], ['hooks', 'Mares\u2019 tails'], ['stripes', 'Long stripes'], ['falls', 'Falling ice'], ['veil', 'Thin veil'], ['mackerel', 'Mackerel sky'], ['flocks', 'Flocks'], ['mixed', 'A bit of everything'], ['veiled', 'Towers over a sheet'], ['lens', 'Lenses'], ['waves', 'Breaking waves'], ['pouches', 'Pouches'], ['rolls', 'Grey rolls'], ['sheet', 'High grey sheet'], ['grey', 'Low grey ceiling'], ['brood', 'Dark, with holes'], ['strip', 'Dark, bright strip below'], ['pour', 'Rain curtains far off'], ['front', 'Shelf cloud, storm coming']];
// cloud, rain (0..1, see mmh), hail, fog, wind at 10 m in m/s, gust 0..1, sand, thunder: all 0..1. cold / hot: degrees it pulls towards, and by how much at most.
// cells: showers with gaps between them, that many metres apart
const P = {
  Clear: { cloud: .05, wind: 2.5 }, Cloudy: { cloud: .86, wind: 4.5, gust: .2 }, Drizzle: { cloud: .97, rain: .16, fog: .22, wind: 3, above: 3 }, Rain: { cloud: 1, rain: .52, wind: 6, gust: .3, above: 4 },
  Thunderstorm: { cloud: 1, rain: .92, wind: 10, gust: .75, thunder: 1, cells: 5200, above: 9 }, Fog: { cloud: .45, fog: .92, wind: .8 }, Snow: { cloud: 1, rain: .5, wind: 3, gust: .2, cold: -2, drop: 46 }, Frost: { cloud: .08, fog: .14, wind: 1, cold: -7, drop: 46, hoar: 1 },
  Windy: { cloud: .5, wind: 15, gust: .85 }, Heat: { cloud: .03, wind: 2, hot: 37, lift: 14 },
  Hurricane: { cloud: 1, rain: 1, wind: 40, gust: 1, thunder: .12, above: 14, low: 1 }, Blizzard: { cloud: 1, rain: .85, wind: 19, gust: .9, cold: -8, drop: 46 }, Sandstorm: { cloud: .4, sand: .92, wind: 18, gust: .8 }, Hail: { cloud: 1, rain: .5, hail: .85, wind: 9, gust: .8, thunder: .5, cells: 3600, above: 6 }, Tornado: { cloud: .96, rain: .22, wind: 14, gust: .9, thunder: .7, twister: 1, above: 10 },
};
// the sky in layers, for the light: [low clouds, middle, cirrus, how broken they are, gap at the horizon towards the sun], all 0..1
const LAYERS = { Clear: [.03, 0, .22, 1, 1], Cloudy: [.55, .6, .3, .38, .35], Drizzle: [1, .6, 0, .05, .08], Rain: [.95, .9, 0, .14, .16], Thunderstorm: [1, .8, .6, .34, .62], Fog: [.2, .15, .2, .5, .5], Snow: [1, .7, 0, .08, .12], Frost: [0, .04, .34, 1, .95], Windy: [.55, .2, .3, .82, .66], Heat: [.04, 0, .24, 1, .95], Hurricane: [1, 1, 0, .1, .04], Blizzard: [1, 1, 0, .02, .02], Sandstorm: [0, .4, .2, .4, .4], Hail: [.95, .7, .5, .45, .62], Tornado: [1, .7, .5, .28, .66] }, LAY = ['lows', 'mids', 'cirrus', 'broken', 'gap'];
const KEYS = ['cloud', 'rain', 'hail', 'fog', 'wind', 'gust', 'sand', 'thunder', 'hoar', 'twister', 'low', ...LAY];
// Where the real weather is read: a famous place in each land, never the player's own.
export const PLACES = { europe: { name: 'the Nürburgring', lat: 50.34, lon: 6.95, tz: 'Europe/Berlin' }, alps: { name: 'the Stelvio Pass', lat: 46.53, lon: 10.45, tz: 'Europe/Rome' }, nevada: { name: 'Las Vegas', lat: 36.17, lon: -115.14, tz: 'America/Los_Angeles' }, tropic: { name: 'the Hai Van Pass', lat: 16.20, lon: 108.13, tz: 'Asia/Bangkok' }, florida: { name: 'Miami Beach', lat: 25.79, lon: -80.13, tz: 'America/New_York' } };
export const CREDIT = 'Weather data by Open-Meteo.com, CC BY 4.0', EVERY = 15 * 60e3;
const WINTER = { europe: 1, alps: 1 };                                // lands where people change to winter tyres in the cold months
// Now and then, for "Random": share of each, wild ones together about one in fourteen
const DICE = [['Clear', 20], ['Cloudy', 16], ['Drizzle', 8], ['Rain', 14], ['Thunderstorm', 7], ['Fog', 7], ['Snow', 7], ['Frost', 4], ['Windy', 9], ['Heat', 4], ['Hurricane', 1], ['Blizzard', 2], ['Sandstorm', 1.5], ['Hail', 1.6], ['Tornado', 1]];

export const mmh = r => 60 * Math.pow(clamp(r), 2.6);                 // rain 0..1 as millimetres an hour: .16 drizzle, .5 is 10, .9 a cloudburst of 45
export const film = i => .2257 * Math.sqrt(i);                        // depth of the water that runs off a road, mm: Ross and Russam (RRL), 5.5 m to the edge, 2.5 % crossfall
// How far one sees, m: haze, rain, snow, fog and sand each take their share (extinction adds up)
export const seeing = (base, rain, snowy, fog, sand) => { const i = mmh(rain); let k = 3.912 / base + (1 - snowy) * .36e-3 * Math.pow(i, .63) + snowy * 9e-3 * Math.pow(rain, 1.5); if (fog > 0) k += ease(fog, 0, .12) * 3.912 / Math.exp(mix(Math.log(30000), Math.log(62), Math.pow(fog, .55))); if (sand > 0) k += ease(sand, 0, .12) * 3.912 / Math.exp(mix(Math.log(20000), Math.log(110), Math.pow(sand, .6))); return 3.912 / k; };

const blank = () => ({ cloud: 0, rain: 0, hail: 0, fog: 0, wind: 2, gust: 0, sand: 0, thunder: 0, hoar: 0, twister: 0, low: 0, haze: 0, temp: 15, dir: 250 * RAD, lows: 0, mids: 0, cirrus: 0, broken: 1, gap: 1 });

export class Weather {
  constructor({ world, choice = 0, rnd = Math.random, live = null, instant = true, own = null } = {}) {
    this.own = { ...OWN, ...own }; this.o_ = { ...this.own }; this.c_ = [0, 0];
    this.world = world; this.land = world.land; this.seed = world.seed; this.rnd = rnd; { const q = this.land.place; this.place = q ? { name: q.name, lat: q.lat, lon: q.lon, tz: q.zone } : PLACES[this.land.id] || PLACES.europe; }      /* the land names its own place; PLACES only for one that has none yet */ this.live = live; this.bare = !!this.land.airless;
    this.now = 'Changing'; this.was = null; this.u = 1; this.span = 1; this.time = 0; this.next = 0; this.s = 0; this.t = 12; this.age = 0; this.rush = 0; this.g = 0; this.sway = 0; this.jolt = 0; this.funnel = true; this.twist = null; this.lull = 4; this.pace = 0; this.see = 1e5; this.events = [];
    this.ground = { film: 0, pool: 0, flood: 0, lie: 0, snow: 0, ice: 0, sand: 0, hoar: 0, strip: 0 }; this.A = blank(); this.B = blank(); this.dipCache = new Map(); this.floors = new Map();
    this.sounds = true;                                                  // rain, hail, storm and thunder are made in the simulation (core/skysound.hpp): the station leaves them alone
    world.weather = this; if (!this.bare) world.air = (o, s, t) => this.air(o, s, t); this.fresh = instant; this.put(choice, instant);
  }
  // ---- the choice ----
  put(choice, at = false) {
    this.choice = WEATHERS[choice] ? choice : 0; if (this.choice === RANDOM) { this.next = this.time + 60 * (5 + 10 * this.rnd()); this.turn(this.draw(), at ? 0 : 20); return; }
    this.turn(this.choice === LIVE ? this.live ? 'Live' : 'Changing' : WEATHERS[this.choice], at ? 0 : 9);
  }
  mine(own) { for (const k in OWN) if (own[k] !== undefined) this.own[k] = own[k]; }      // a slider moved; the air follows in a second or two
  get kind() { return KINDS_[this.own.sky]?.[0] || ''; }
  turn(name, seconds) { if (name === this.now) return; const from = this.now; this.was = from; this.now = name; this.u = seconds ? 0 : 1; this.span = seconds || 1; this.age = 0; this.rush = seconds ? Math.max(this.rush, seconds < 30 ? 40 : 0) : 0; if (!seconds) this.fresh = true; }
  // the next one for "Random": what fits land and season is likelier, never the same again
  draw() { const T = this.mean ?? 12, arid = this.arid || 0, l = DICE.map(([k, w]) => [k, k === this.now ? 0 : w * (k === 'Snow' || k === 'Frost' || k === 'Blizzard' ? T < 5 ? 1.8 : T < 12 ? .5 : .06 : k === 'Heat' ? T > 17 ? 2 : .1 : k === 'Hurricane' ? T > 16 ? 1 : .2 : k === 'Sandstorm' ? .5 + 4 * arid : 1)]); let r = this.rnd() * l.reduce((a, e) => a + e[1], 0); for (const e of l) if ((r -= e[1]) <= 0) return e[0]; return 'Cloudy'; }
  // real weather, as fetchLive gives it; null = no news
  news(d) { this.live = d; if (this.choice === LIVE) this.turn(d ? 'Live' : 'Changing', this.fresh ? 0 : 20); }
  // one line beside the setting
  get line() {
    if (this.choice === LIVE) return this.live ? `${this.place.name} now: ${Math.round(this.live.temp)} °C. ${CREDIT}` : `No news from ${this.place.name}, so the weather changes by itself. ${CREDIT}`;
    const n = this.now, T = this.last?.temp ?? 10; if ((n === 'Snow' || n === 'Blizzard' || n === 'Frost') && this.warm > 14) return 'Yesterday it was warm here. Nobody can explain it.'; if (n === 'Sandstorm' && !this.arid) return 'Dust from the Sahara. It really comes this far.'; return this.choice === RANDOM ? n : '';
  }

  // ---- what is in the air at one place, before it is mixed ----
  field(name, s, t, o, F) {
    const n1 = noise(this.seed, 111, t * .31 + s / 61000), n2 = noise(this.seed, 112, t * .23 - s / 83000), n3 = noise(this.seed, 113, t * .37 + s / 47000);      // no two evenings alike
    if (name === 'Changing') {                                         // slow weather over the country, by seed, place and hour, as it was from the beginning; new: fog of the morning in calm low places
      F.cloud = o.cloud; F.rain = o.base; F.haze = o.haze; F.temp = o.temp; F.wind = o.wind10; F.dir = o.dir; F.hail = F.sand = F.hoar = F.twister = F.low = 0; F.gust = clamp((o.wind10 - 4) / 9); F.thunder = o.base > .75 && o.temp > 7 ? .67 * (o.base - .55) : 0;
      const h = t % 24, early = ease(h, 2.5, 5) * (1 - ease(h, 8.2, 10.5)); F.fog = early > 0 && o.base < .1 ? (this.land.regions?.[o.region]?.arid ? 0 : .8) * early * ease(noise(this.seed, 91, s / 7000 + Math.floor(t / 24) * 3.7), .1, .55) * (1 - ease(o.calm ?? o.wind10, 3.5, 6)) * (1 - ease(o.cloud, .5, .9)) : 0;
      const c = o.cloud, w = o.base; F.lows = clamp(c * 1.25 - .3 + .2 * n1 + .5 * w); F.mids = clamp(c * .8 + .25 * n2 * ease(c, 0, .3)); F.cirrus = clamp((.42 + .75 * n3) * (1 - .8 * w)); F.broken = clamp(1.12 - .95 * c - .3 * w + .3 * n2 * ease(c, .1, .4)); F.gap = clamp(1.05 - .8 * c - .35 * w + .55 * n1 * ease(c, .15, .5)); return F;
    }
    if (name === 'My own') {
      const q = this.o_, w = q.rain, c = Math.max(q.cover, .92 * ease(w, 0, .22), .5 * q.storm); F.cloud = c; F.rain = w; F.haze = .12 * c; F.temp = o.temp; F.wind = 30 * q.wind ** 1.4; F.dir = (258 + 34 * noise(this.seed, 92, this.time / 420)) * RAD; F.hail = F.sand = F.hoar = F.twister = 0; F.low = ease(F.wind, 25, 34) * ease(w, .5, .9); F.gust = clamp((F.wind - 4) / 14); F.thunder = q.storm; F.fog = .95 * q.fog ** 1.7;
      F.lows = clamp(c * 1.25 - .3 + .5 * w); F.mids = clamp(c * .8); F.cirrus = clamp((.42 + .4 * n3) * (1 - .8 * w)); F.broken = clamp(1.12 - .95 * c - .3 * w); F.gap = clamp(1.05 - .8 * c - .35 * w); return F;
    }
    const p = name === 'Live' ? this.live || P.Clear : P[name]; for (const k of KEYS) F[k] = p[k] || 0; { const l = name === 'Live' ? null : LAYERS[name]; if (l) { F.lows = l[0]; F.mids = clamp(l[1] * (1 + .3 * n2)); F.cirrus = clamp(l[2] * (1 + 1.1 * n3)); F.broken = clamp(l[3] + .22 * n2 * l[1]); F.gap = clamp(l[4] + .4 * n1 * Math.min(1, 3 * l[4]) * (l[0] > .3 ? 1 : .1)); } else if (F.lows + F.mids + F.cirrus === 0) { F.lows = F.cloud; } } F.haze = p.haze ?? .12 * F.cloud; let T = name === 'Live' ? p.temp + .0065 * ((p.elevation ?? 500) - o.height) : o.temp;
    if (name !== 'Live') { if (p.cold !== undefined && T > p.cold) T = Math.max(p.cold, T - p.drop); if (p.hot !== undefined && T < p.hot) T = Math.min(p.hot, T + p.lift); if (p.above !== undefined && T < p.above) T = Math.min(p.above, T + 10); }
    F.temp = T; F.dir = p.dir ?? (258 + 34 * noise(this.seed, 92, this.time / 420)) * RAD;
    if (p.cells) { const q = ease(noise(this.seed, 93, (s + this.time * 9) / p.cells) * .8 + noise(this.seed, 94, s / (p.cells * .3)) * .3, -.45, .25); F.rain *= .12 + .88 * q; F.hail *= q > .6 ? 1 : ease(q, .3, .6); }
    if (F.fog) F.fog *= clamp(.78 + .34 * noise(this.seed, 95, s / 900) + .3 * noise(this.seed, 96, s / 260));      // thicker and thinner banks
    if (name === 'Hurricane') { const e = this.eye; F.wind *= mix(1, .07, e); F.rain *= 1 - e; F.cloud = mix(1, .32, e); F.lows = mix(F.lows, .2, e); F.mids = mix(F.mids, .2, e); F.cirrus = mix(F.cirrus, .5, e); F.broken = mix(F.broken, .8, e); F.gap = mix(F.gap, .1, e); F.gust *= 1 - e; if (this.age > EYE + 100) F.dir += Math.PI; }
    return F;
  }
  get eye() { return this.now === 'Hurricane' ? ease(this.age, EYE, EYE + 20) * (1 - ease(this.age, EYE + 170, EYE + 185)) : 0; }      // the calm in the middle; after it the wind comes from the other side
  // floor of the valley round about: the lowest point of the road within 3 km, without steps
  floor(s) { const G = 1000, u = s / G, i = Math.floor(u), low = j => { let v = this.floors.get(j); if (v === undefined) { v = 1e9; for (let q = -3000; q <= 3000; q += 150) v = Math.min(v, this.world.height(j * G + q)); if (this.floors.size > 300) this.floors.clear(); this.floors.set(j, v); } return v; }; return mix(low(i), low(i + 1), ease(u - i, 0, 1)); }
  // world.at(s, t) hands its figures through here
  air(o, s, t) {
    o.base = o.tunnel ? o.rain0 ?? 0 : o.rain; { const q = this.world.windAt(s, t); o.dir = q[1]; o.calm = q[2]; } const F = this.field(this.now, s, t, o, this.A); let mixS = null; if (this.u < 1) { const G = this.field(this.was, s, t, o, this.B), u = this.u; for (const k of KEYS) F[k] = mix(G[k], F[k], k === 'rain' || k === 'hail' ? ease(u, .25, 1) : k === 'cloud' ? ease(u, 0, .7) : ease(u, 0, 1)); F.haze = mix(G.haze, F.haze, u); const own = F.temp; F.temp = mix(G.temp, F.temp, ease(u, 0, 1)); mixS = mix(1 - ease(G.temp, .2, 2.8), 1 - ease(own, .2, 2.8), ease(u, 0, 1)); let d = F.dir - G.dir; d -= 2 * Math.PI * Math.round(d / 2 / Math.PI); F.dir = G.dir + d * u; }
    if (this.c_[1] > .001 && this.now !== 'My own') { const u = this.c_[1] * (1 - ease(F.rain, .02, .3)) * (1 - ease(F.sand, 0, .3)), c = this.c_[0]; F.cloud = mix(F.cloud, c, u); F.lows = mix(F.lows, clamp(c * 1.25 - .3), u); F.mids = mix(F.mids, clamp(c * .8), u); F.broken = mix(F.broken, clamp(1.12 - .95 * c), u); F.gap = mix(F.gap, clamp(1.05 - .8 * c), u); }      // clouds chosen by hand: the light goes with them
    const g = this.ground, in_ = !!o.tunnel, T = F.temp, snowy = mixS ?? 1 - ease(T, .2, 2.8), w10 = F.wind * (1 + this.g * (.22 + .4 * F.gust)), along = Math.cos(F.dir - o.heading);
    o.raw = o.temp; o.temp = T; o.rho = o.pressure / (287.05 * (T + 273.15)); o.cloud = F.cloud; o.haze = F.haze; for (const k of LAY) o[k] = F[k]; o.fogLow = F.fog; o.floor = this.floor(s); o.fogTop = 60 + 60 * F.fog + 45 * noise(this.seed, 114, s / 5200 + t * .5); const above = ease(o.height - o.floor, o.fogTop * .75, o.fogTop * 1.15); o.fog = in_ ? 0 : F.fog * (1 - .97 * above); o.sand = in_ ? 0 : F.sand; o.hail = in_ ? 0 : F.hail; o.thunder = F.thunder; o.twister = F.twister; o.storm = clamp((F.wind - 8) / 24); o.gust = F.gust; o.low = F.low; o.snowy = snowy;
    o.rain = in_ ? 0 : F.rain; o.snow = F.rain > 0 && T < 1.5; o.wind10 = Math.max(.2, w10); o.wind = in_ ? 0 : w10 * .72 * along; o.side = in_ ? 0 : w10 * .72 * Math.sin(F.dir - o.heading); o.visible = seeing(42000 * Math.exp(-2.6 * F.haze * (this.land.hazy ?? 1)), o.rain, snowy, o.fog, o.sand);
    const wet = in_ ? 0 : 1 - Math.exp(-g.film / .16); o.wet = wet; o.film = Math.min(.45, wet); o.mm = in_ ? 0 : g.film + .025 * g.pool; o.pool = g.pool; o.flood = g.flood; o.lie = g.lie; o.cover = Math.max(ease(g.lie, 0, 3), 1 - (1 - g.snow) ** 2, .62 * g.hoar);      /* grass is white before the road is */ o.hoar = g.hoar; o.onroad = in_ ? 0 : g.snow; o.ice = in_ ? 0 : g.ice; o.dust = g.sand; o.strip = g.strip; return o;
  }

  // ---- every picture ----  s metres, v m/s, t hours (never wrapped), rate how much faster than real the clock runs
  step(dt, { s = 0, v = 0, t = 12, rate = 1 } = {}) {
    if (this.bare) { this.last = this.world.at(s, t); return this.last; } dt = clamp(dt, 0, .5); { const e = this.fresh ? 1 : 1 - Math.exp(-dt / .9), k = this.kind; for (const q in this.o_) this.o_[q] += (this.own[q] - this.o_[q]) * e; if (k) this.c_[0] += (SKIES[k].c[0] - this.c_[0]) * (this.c_[1] < .001 ? 1 : e); this.c_[1] += ((k ? 1 : 0) - this.c_[1]) * e; } this.time += dt; this.age += dt; this.s = s; this.t = t; this.v = v; if (this.u < 1) this.u = Math.min(1, this.u + dt / this.span); this.rush = Math.max(0, this.rush - dt);
    if (this.choice === RANDOM && this.time > this.next) { this.next = this.time + 60 * (5 + 10 * this.rnd()); this.turn(this.draw(), 60 + 60 * this.rnd()); }
    const q = this.time, S = this.seed; this.g = .5 * noise(S, 97, q / 7.3) + .32 * noise(S, 98, q / 2.7) + .18 * noise(S, 99, q / .85);
    let o = this.world.at(s, t); const R = this.land.regions?.[o.region] || {}; this.arid = R.arid ? 1 : 0; this.mean = this.now === 'Changing' ? o.temp : this.mean ?? o.temp; this.warm = o.raw ?? o.temp; this.twisters(dt, o);
    if (this.fresh) { this.fresh = false; for (const k in this.ground) this.ground[k] = 0; for (let i = 0; i < 160; i++) this.soak(3, o, 12); o = this.world.at(s, t); } else this.soak(dt * (this.rush > 0 ? 5 : 1), o, rate);
    this.last = o; const a = o.rain * (1 - o.snowy), b = o.rain * o.snowy;                       // how much slower one drives. Capacity manual: light rain 2 to 6 %, heavy 16 %, snow 35 to 40 %; storm and fog: judgement
    this.see = o.visible; this.pace = clamp(1 - (1 - .17 * a ** 1.2) * (1 - .30 * b) * (1 - .26 * o.onroad) * (1 - .2 * o.ice) * (1 - .30 * ease(o.storm, .35, 1)) * (1 - .45 * (1 - ease(o.visible, 60, 420))) * (1 - .1 * o.hail), 0, .8);
    this.sway += (clamp(o.side / 22, -1.3, 1.3) - this.sway) * (1 - Math.exp(-dt * 2.2)); const p = this.under(s, v); this.splash = p; return o;
  }
  // The tornado: { X, z } where it stands, u how far it has come down (0..1), r half its width at the foot in m. It lowers itself out of the cloud, wanders, gets thin and lifts; after a pause the next one.
  twisters(dt, o) {
    let q = this.twist; const on = o.twister > .4, r = this.rnd;
    if (!q) { if (!on || o.tunnel || (this.lull -= dt) > 0) return; const near = r() < .3, z = near ? 210 + 160 * r() + 3 * this.v : 480 + 700 * r() + 5 * this.v; q = this.twist = { t: 0, z, X: this.s + (.14 + .16 * r()) * z + this.v * 1.5, r: near ? 9 + 9 * r() : 14 + 34 * r() ** 2, life: 80 + 110 * r(), u: 0, seed: r() * 1000, dir: r() < .5 ? -1 : 1, lean: .1 + .25 * r() }; }
    q.t += dt; const back = this.s - q.X; if ((!on || back > q.z * .75 || back < -q.z * 1.6) && q.life - q.t > 9) q.life = q.t + 9; const n = noise(this.seed, 121, q.t / 14 + q.seed), n2 = noise(this.seed, 122, q.t / 9 + q.seed);
    q.X += (this.v * .85 + 4 * q.dir + 9 * n + clamp((this.s + q.z * (.1 + .2 * n2) - q.X) / q.z * 14, -7 - .3 * this.v, 7 + .3 * this.v)) * dt; q.z = clamp(q.z + 7 * n2 * dt, 170, 1500); q.u = ease(q.t, 1, 11) * (1 - ease(q.t, q.life - 9, q.life)); q.thin = ease(q.t, q.life - 26, q.life - 4); q.bow = (q.bow || 0) + (n * .9 + .5 * q.dir * q.lean - (q.bow || 0)) * (1 - Math.exp(-dt / 3)); if (q.t > q.life) { this.twist = null; this.lull = 9 + 26 * r(); }
  }
  // what stays on the ground. dt in seconds of play; the slow things run at least twelve times as fast as real ones
  soak(dt, o, rate) {
    const g = this.ground, T = o.temp, m = dt / 60 * clamp(rate, 12, 90), dry = !!o.tunnel, r = dry ? 0 : o.rain, liquid = mmh(r) * (1 - o.snowy), I = liquid + Math.min(2.6, g.lie * Math.max(0, T - .5) * .3), was = this.now === 'Changing' && o.rain0wet || 0;
    const aim = Math.max(film(I), was * .2, o.fog > .5 && T > 0 ? .02 * o.fog : 0, g.snow > .1 && T > -4 ? .1 * g.snow : 0); if (aim > g.film) g.film += (aim - g.film) * (1 - Math.exp(-dt / 11)); else { if (g.film > .25) g.film -= (g.film - Math.max(.25, aim) + .01) * (1 - Math.exp(-dt / 22)); g.film = Math.max(aim, g.film - .0024 * (1 + .06 * Math.max(0, T)) * (1 + .1 * o.wind10) * (1 - .5 * o.cloud) * m * (this.rush > 0 ? .4 : 1)); }
    g.pool = clamp(g.pool + (I / 60 * 3 - .26 * Math.max(0, g.pool - 1.2)) * m - (.004 + .0004 * Math.max(0, T)) * (g.pool > 0 ? 1 : 0) * m, 0, 12);      /* a road drains: the fuller the ruts the faster, so rain of 10 mm an hour leaves them at about 3, a cloudburst brims them; the last millimetre has to dry */
    g.flood = clamp(g.flood + (Math.max(0, I - 24) / 60 - .12) * m, 0, 26);
    const fall = 5 * Math.pow(r, 1.4) * o.snowy; g.lie = clamp(g.lie + fall / 60 * m - Math.max(0, T - .5) * .06 * m - (liquid ? liquid * .004 * m : 0), 0, 60);
    g.snow = clamp(g.snow + (fall / 4 / 45 - 1 / 240 - clamp(T - 1, 0, 1.8) / 25) * dt); g.hoar = clamp(g.hoar + (this.now === 'Frost' && T < 0 ? dt / 40 : -dt / 90 - Math.max(0, T) * dt / 60));
    g.ice = clamp(g.ice + (T < -.5 ? (g.film > .04 || g.hoar > .3 || g.snow > .5 ? dt / 80 * (g.hoar > .3 ? .5 : .75) : -dt / 300) : -clamp(T, .3, .9) * dt / 12), 0, g.hoar > .3 ? .34 : .55); if (T < -1 && !liquid) g.film = Math.max(0, g.film - dt / 200);
    { const u = Math.max(.96 * ease(Math.max(g.snow, g.lie / 2.2), .12, .5), .92 * ease(o.storm, .34, .8), .42 * ease(o.twister, .4, 1)); g.strip = u > g.strip ? Math.min(u, g.strip + dt / (this.rush > 0 ? 130 : 42)) : Math.max(u, g.strip - dt / 80); }      // leaves that snow and storm have taken
    g.sand = clamp(g.sand + (dry ? 0 : o.sand > .15 ? o.sand * dt / 45 : -dt / 220) - r * dt / 30);
  }

  // ---- water that stands: puddles in the ruts, and dips that fill up ----
  // puddle number i: one place for each 26 m; [from, to, how much water it needs before it is there]
  puddle(i) { const r = hash(this.seed, 2101, i), a = i * 26 + 20 * hash(this.seed, 2102, i), len = 2.2 + 7 * hash(this.seed, 2103, i) ** 2; return [a, a + len, .6 + 9 * r]; }
  // dips between a and b that can flood: { s, from, to } at the present level, only when there is water in them
  floods(a, b) {
    const out = [], G = 900, w = this.world; if (this.ground.flood < 2) return out;
    for (let i = Math.floor(a / G) - 1; i <= Math.floor(b / G) + 1; i++) { let d = this.dipCache.get(i); if (d === undefined) { d = null; let lo = 1e9, at = 0; for (let q = 0; q <= G; q += 30) { const h = w.height(i * G + q); if (h < lo) { lo = h; at = i * G + q; } } for (let e = 15; e > .4; e /= 2) for (const q of [at - e, at + e]) if (w.height(q) < lo) { lo = w.height(q); at = q; } const p = w.at(at, 12), slope = Math.min(w.height(at - 120), w.height(at + 120)) - lo; if (at > i * G + 30 && at < i * G + G - 30 && slope > .5 && !p.tunnel && !p.bridge && !p.town && !w.list(at - 160, at + 160, 'fuel').length && p.height < 1500) d = { s: at, lo }; if (this.dipCache.size > 60) this.dipCache.clear(); this.dipCache.set(i, d); }
      if (!d) continue; const top = d.lo + this.ground.flood / 100, edge = dir => { let x = 0; while (x < 110 && w.height(d.s + dir * x) < top) x += 2; return x; }, l = edge(-1), r = edge(1); if (d.s + r > a && d.s - l < b && l + r > 6) out.push({ s: d.s, from: d.s - l, to: d.s + r, top }); }
    return out;
  }
  // what the wheels run through right now, mm of water
  under(s, v) {
    const g = this.ground, o = this.last || {}; if (o.tunnel) return 0; let mm = o.mm || 0; if (g.pool > .6) for (const q of [-1.3, 1.3]) { const i = Math.floor((s + q) / 26); for (const j of [i, i - 1]) { const [a, b, need] = this.puddle(j); if (g.pool > need && s + q > a && s + q < b) mm = Math.max(mm, Math.min(9, 2 + (g.pool - need) * .8)); } }
    for (const f of this.floods(s - 3, s + 3)) if (s > f.from && s < f.to) mm = Math.max(mm, (f.top - this.world.height(s)) * 1000); void v; return mm;
  }

  // ---- for the simulation: fo_set numbers, only what has changed. send(k, v) ----
  winter(t = this.t) { const d = (this.world.day0 + t / 24) % 365; return (this.land.winter ?? WINTER[this.land.id]) && (d > 288 || d < 105) || this.now === 'Snow' || this.now === 'Blizzard' ? 1 : 0; }      // October to Easter, as they say in Germany
  tell(send, { roof = 0, easy = false, volume, as = null } = {}) {
    const o = as || this.last; if (!o) return; const L = [[90, o.onroad || 0, .01], [91, o.ice || 0, .01], [92, (as ? as.mm : this.splash) || 0, .04], [93, (o.rain || 0) * (1 - (o.snowy || 0)), .01], [94, o.hail || 0, .01], [95, o.sand || 0, .01], [96, o.side || 0, .3], [97, clamp((o.gust || 0) * clamp((o.wind10 || 0) / 12, 0, 1.6)), .02], [99, o.tunnel ? 1 : roof, .02], [100, easy ? .5 : 1, .01], [101, as ? 0 : this.winter(), .01], [104, (o.rain || 0) * (o.snowy || 0), .01], [105, this.bare ? 0 : o.wind10 || 0, .3]];
    if (as) L.push([102, as.head || 0, .3], [103, as.air ?? 20, .5]);      // race strip: wind on the nose and the warmth of the day
    if (volume !== undefined) L.push([98, volume, .01]); for (const [k, v, e] of L) if (TOLD[k] === undefined || Math.abs(TOLD[k] - v) >= e || v === 0 && TOLD[k] !== 0) { TOLD[k] = v; send(k, +v.toFixed(3)); }
  }
  get dry() { const o = this.last; return !o || !(o.rain > .02 || o.wet > .05 || o.onroad > .02 || o.ice > .02 || o.hail > .02 || o.storm > .1); }      // a race time in anything else is no record
}
const TOLD = {}; export function forget() { for (const k in TOLD) delete TOLD[k]; }      // one simulation, one memory of what it was told; after a new start of it everything is told again
const EYE = 600;                                                       // seconds until the eye of the hurricane is there

// ---- real weather --------------------------------------------------------------------------------------------------------
// Only these fixed coordinates are in the address, nothing about the player. Gives null when there is no network or no sense in the answer.
export async function fetchLive(place, get = globalThis.fetch) {
  try {
    const u = `https://api.open-meteo.com/v1/forecast?latitude=${place.lat}&longitude=${place.lon}&current=temperature_2m,precipitation,snowfall,weather_code,cloud_cover,cloud_cover_low,cloud_cover_mid,cloud_cover_high,wind_speed_10m,wind_direction_10m,wind_gusts_10m,visibility&wind_speed_unit=ms`, stop = new AbortController(), k = setTimeout(() => stop.abort(), 8000), r = await get(u, { signal: stop.signal, credentials: 'omit', referrerPolicy: 'no-referrer' }); clearTimeout(k); if (!r.ok) return null; const d = await r.json(); return fromReport(d);
  } catch { return null; }
}
// Asks at most every quarter of an hour for each place, also when nothing came back. done(report or null), at once when it is known
const asked = new Map();
export function liveAt(place, done, get, now = Date.now()) { let q = asked.get(place.name); if (!q || now - q.at >= EVERY) asked.set(place.name, q = { at: now, news: fetchLive(place, get) }); q.news.then(done); }
export function fromReport(d) {
  const c = d?.current; if (!c || !Number.isFinite(c.temperature_2m) || !Number.isFinite(c.weather_code)) return null; const k = c.weather_code, n = x => Number.isFinite(x) ? x : 0, i = n(c.precipitation) * 4;                   // mm in a quarter of an hour
  const least = { 51: .12, 53: .18, 55: .25, 56: .15, 57: .22, 61: .3, 63: .5, 65: .72, 66: .3, 67: .6, 71: .3, 73: .5, 75: .75, 77: .2, 80: .35, 81: .55, 82: .85, 85: .4, 86: .7, 95: .7, 96: .7, 99: .8 }[k] || 0, rain = clamp(Math.max(least, i > .1 ? Math.pow(i / 60, 1 / 2.6) : 0)), w = n(c.wind_speed_10m), see = Number.isFinite(c.visibility) ? c.visibility : 2e4;
  const fog = k === 45 || k === 48 || see < 1000 ? clamp(Math.pow(Math.log(30000 / Math.max(62, see)) / Math.log(30000 / 62), 1 / .55)) : see < 5000 && rain < .1 ? .06 : 0;
  const cc = n(c.cloud_cover) / 100, lo = Number.isFinite(c.cloud_cover_low) ? c.cloud_cover_low / 100 : cc, mi = n(c.cloud_cover_mid) / 100, hi = n(c.cloud_cover_high) / 100, open = 1 - Math.max(lo, .8 * mi);
  return { lows: lo, mids: mi, cirrus: hi, broken: clamp(1.1 * open + .1), gap: clamp(1.15 * open + .08), cloud: cc, rain, hail: k === 96 || k === 99 ? .6 : 0, fog, wind: w, gust: clamp((n(c.wind_gusts_10m) - w) / 10), dir: n(c.wind_direction_10m) * RAD, thunder: k >= 95 ? .7 : 0, sand: 0, temp: c.temperature_2m, elevation: n(d.elevation), haze: see < 1000 ? .1 : clamp(Math.log(42000 / Math.min(42000, see)) / 2.6), code: k };
}
// Hour of the day at that place, whatever the clock of the player says
export function hourAt(tz, when = new Date()) { try { const p = Object.fromEntries(new Intl.DateTimeFormat('en-GB', { timeZone: tz, hour: '2-digit', minute: '2-digit', hourCycle: 'h23' }).formatToParts(when).map(q => [q.type, q.value])); return +p.hour + p.minute / 60; } catch { return when.getHours() + when.getMinutes() / 60; } }

// ---- time of day ---------------------------------------------------------------------------------------------------------
export const TIMES = ['Now', 'Dawn', 'Morning', 'Noon', 'Afternoon', 'Dusk', 'Night', 'Random'], CLOCKS = ['Stands still', 'Real time', 'A day in two hours', 'A day in 20 minutes', 'Dusk to dawn in ten minutes', 'A day in five minutes'];
const RATES = [0, 1, 12, 72, 0, 288], SUNS = new WeakMap();
// when the sun stands `el` degrees high, on that day: [morning, evening] in hours, null where it never does
export function sunAt(world, day, el) { const f = h => world.sky(day * 24 + h).sun.el / RAD - el, find = (a, b) => { if (f(a) * f(b) > 0) return null; const up = f(b) > 0; for (let i = 0; i < 24; i++) { const m = (a + b) / 2; if (f(m) > 0 === up) b = m; else a = m; } return (a + b) / 2; }; return [find(.3, 12.5), find(12.5, 23.9)]; }
// The hour a journey begins at. Dawn and dusk are where the light is best on that very day, not fixed hours.
export function startAt(world, kind, { rnd = Math.random, now = null } = {}) {
  const [up, down] = sunAt(world, 0, 0), a = up ?? 6.5, b = down ?? 18.5; if (kind === 7) kind = 1 + Math.floor(rnd() * 6);
  return kind === 1 ? a - .35 : kind === 2 ? mix(a, 12, .42) : kind === 3 ? 12.4 : kind === 4 ? mix(12.4, b, .6) : kind === 5 ? b - .15 : kind === 6 ? 23.2 : now ?? (d => d.getHours() + d.getMinutes() / 60)(new Date());
}
// How much faster than real the clock runs right now
export function pace(world, kind, t) {
  if (kind !== 4) return RATES[kind] ?? 1; const day = Math.floor(t / 24), h = t - day * 24, m = SUNS.get(world), [a, b] = m?.day === day ? m.l : (l => { SUNS.set(world, { day, l }); return l; })(sunAt(world, day, 2)); if (a === null || b === null) return 72; const night = 24 - b + a; return h > b || h < a ? night * 6 : 30;      // from the last sun to the first in ten minutes; by day a little slower, so that it does not flicker by
}
