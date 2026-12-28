// The filling station and the small life beside the road: music from the canopy, the pump, other people's cars at the
// pumps, animals, rain, thunder. Recordings and own pieces (web/station, made by core/station, sources in
// station/licences.txt). Horns and passing cars are not here, they are computed in core/horn.hpp. This file knows nothing
// of the page: main.js tells it every picture where we are (scene) and hands on what the road reports (noise).
// Without sound it still thinks, so that core/check/station.mjs can replay hours of driving and read what would be heard.
// The land itself (birds, dogs, bells, trains, water) is thought out in surround.js; here its voices get their distance, side and echo.
import { noise, hash } from './noise.js';
import { Surround, ECHO, corner } from './surround.js';
const lim = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x, db = x => 10 ** (x / 20), GALLON = 3.785, SOUND = 343, LOUD = -22;      // rule 272: what was half as loud, and a little less

export const LANDS = ['europe', 'alps', 'nevada', 'tropic', 'florida', 'moon', 'africa', 'japan'];
const ALSO = { tirol: 'alps', tyrol: 'alps', austria: 'alps', usa: 'nevada', route66: 'nevada', america: 'nevada', desert: 'nevada', asia: 'tropic', tropical: 'tropic', tropics: 'tropic', thailand: 'tropic', vietnam: 'tropic', india: 'tropic', keys: 'florida', miami: 'florida', mars: 'moon', space: 'moon', dream: 'moon', tokyo: 'japan', nippon: 'japan' };
export const landOf = l => LANDS.includes(l) ? l : ALSO[l] || 'europe';

// how the small loudspeaker in the ceiling of each land sounds: from and to in Hz, how hard it is driven, a hump in the middle, the answer of the forecourt
const HORN = {
  europe: { lo: 430, hi: 4300, drive: 1.7, mid: [1200, 5], echo: .2 }, alps: { lo: 450, hi: 4000, drive: 2.1, mid: [1100, 6], echo: .25 }, nevada: { lo: 500, hi: 3500, drive: 2.6, mid: [1500, 7], echo: .18 },
  tropic: { lo: 540, hi: 3300, drive: 3, mid: [1700, 7], echo: .22 }, florida: { lo: 410, hi: 4600, drive: 1.6, mid: [1300, 5], echo: .2 }, africa: { lo: 500, hi: 3700, drive: 2.3, mid: [1400, 6], echo: .2 }, moon: { lo: 480, hi: 2900, drive: 2.1, mid: [1400, 5], echo: 0 }, japan: { lo: 420, hi: 4500, drive: 1.6, mid: [1500, 5], echo: .21 },
};
// It hangs overhead (rule 272): its box hums at lo * 1.3, the paper cone bites at 2700 Hz, the little whizzer cone still says a word at 8 kHz, which is where the ear hears "above". Then, seconds later / how loud / side / dull above:
// the ground under our feet answers from below, the next loudspeakers in the row left and right, the pumps and the shop front
const ABOVE = [[.0063, 1.3, 0, 3600], [.0088, .95, -.7, 3200], [.0117, .85, .75, 3000], [.0262, .55, -.85, 2500], [.0334, .45, .9, 2300], [.061, .25, 0, 1800]];
// what the road reports: which recordings, how loud (dB at 10 m), seconds of rest before the same may come again
const SAYS = {
  cow: [['cow1', 'cow2', 'cow3', 'cow4'], 1, 9], calf: [['cow1', 'cow2'], -2, 14, 1.32], sheep: [['sheep', 'sheep2'], -2, 9], goat: [['goat'], -2, 12], horse: [['horse'], -1, 20], goose: [['goose'], -2, 10], duck: [['duck', 'goose'], -5, 12], hen: [['rooster'], -3, 45], rooster: [['rooster'], -3, 40], cowbell: [['cowbells'], -4, 8],
  dog: [['dog'], -3, 14], gull: [['herringgull', 'laughinggull', 'kelpgull'], -3, 10], eagle: [['redtail', 'buzzard', 'fisheagle', 'osprey'], -2, 60], raven: [['corvusraven', 'crow', 'piedcrow'], -5, 30], coyote: [['coyote'], -4, 120], bird: [['blackbird'], -6, 20], koel: [['koel'], -4, 25], temple: [['temple'], -4, 90],
  helicopter: [['helicopter'], 2, 40], jet: [['jet'], 0, 60], marmot: [['marmot'], -2, 16], stag: [['stag'], 1, 25], alphorn: [['alphorn'], 0, 200], donkey: [['burro'], 1, 45], burro: [['burro'], 1, 45], monkey: [['baboon'], -4, 40], baboon: [['baboon'], 0, 30], guineafowl: [['guineafowl'], -2, 25], hippo: [['hippo'], 1, 25], lion: [['lion'], 3, 90], hyena: [['hyena'], 1, 60], jackal: [['jackal'], 0, 60], seal: [['seals'], 0, 20], frog: [['waterfrog', 'bullfrog'], -5, 12], moped: [['moped'], -1, 25], vendor: [['vendor'], -5, 60], windpump: [['creak'], -6, 14], windmill: [['creak'], -6, 14], elephant: [['elephant'], 3, 60], zebra: [['zebra'], 0, 40],
  flycow: [['cow1', 'cow3'], 3, 8],                                     // the storm takes one along: she bends in pitch as she passes
};
const HUMID = { europe: 72, alps: 68, nevada: 22, africa: 35, tropic: 82, florida: 76, moon: 50, japan: 70 };
const UNDER_GLASS = new Set(['children', 'stream', 'waterfall', 'blackbird', 'chaffinch']);      // what the towns of the Moon have taken along from Europe
const NOT_MINE = new Set(['honk', 'truckhorn', 'horn', 'pass']);

export class Station {
  constructor(host, { random = Math.random, log = null } = {}) {
    this.h = host; this.rnd = random; this.log = log; this.clips = {}; this.tunes = {}; this.bytes = new Map(); this.land = null; this.music = .8; this.world = .8; this.volume = 1; this.mic = 0;
    this.t = 0; this.last = null; this.voices = []; this.plan = []; this.beds = {}; this.rest = {}; this.near = 0; this.kmh = 0; this.rain = 0; this.rainAt = -9; this.played = []; this.cars = new Map(); this.fu = null; this.now = null; this.byName = new Map(); this.sur = new Surround({ takes: k => this.takes(k), long: k => this.clips[k]?.s || 1, sounding: () => this.voices.filter(v => v.p.at && !v.p.v?.endsWith('~')).map(v => ({ v: v.p.v, spl: v.p.spl })), play: q => this.call(q), stop: (v, s) => this.drop(v, s), warm: L => this.warm(L), cue: (k, dB, radio) => this.cue(k, 0, dB, { radio, rate: 1 }) }, { random, log: log && (e => log({ sur: true, ...e })) });
  }
  // music: 0 silent, .5 half as loud, 1 as meant, 2 twice as loud (10 dB a doubling, as the ear has it). world: 0..1.6 (1 = as meant). volume: everything together. mic: 0 outside, 1 engine bay, 2 cabin
  set({ music, world, mic, volume } = {}) { if (music != null) this.music = lim(+music, 0, 2); if (world != null) this.world = lim(+world, 0, 1.6); if (volume != null) this.volume = lim(+volume, 0, 1.6); if (mic != null) this.mic = mic | 0; if (!this.music) this.stopMusic(.2); if (!this.world) { for (const v of [...this.voices]) this.drop(v, .15); this.plan = []; } }
  // a land is fetched when you drive there, never before
  async load(land, index = null) {
    land = landOf(land); if (this.land !== land) { this.stopMusic(.4); for (const v of [...this.voices]) this.drop(v, .4); this.plan = []; this.cars.clear(); this.fu = null; this.bytes.clear(); this.byName.clear(); } this.land = land; if (this.ready) return;
    try { const d = index || await (this.asked ||= fetch(new URL('../station/index.json', import.meta.url)).then(r => r.json())); this.clips = d.clips; this.byName.clear(); this.tunes = d.music; this.ready = true; } catch (e) { this.asked = null; console.warn('no station:', e); }
  }
  // the music of a land, for the credits: [{ title, by }]
  credits() { return Object.values(this.tunes).map(({ title, by, land }) => ({ title, by, land })); }

  // ---- every picture ------------------------------------------------------------------------------------------
  // land: its id. near 0..1: how close to the canopy. state, filling, litres: tour.fuel (litres = what ran in since the last picture). kmh.
  // Optional: rain 0..1, dark 0..1, temp in °C, sea true near the water, guests: the other cars at the station [{ s, v, t, gone }], tunnel: true inside one. { off: true } while the page shows something else: silence
  // For the land: world, pos (m), hour, day (of the year), air (world.at there), time (clock of the drawings, for the trains), horn (true while ours sounds), vehicles (tour.near, for sirens)
  scene({ land, near = 0, state = 'none', filling = false, litres = 0, kmh = 0, rain = null, dark = 0, temp = 15, sea = false, guests = null, tunnel = false, off = false, world = null, pos = null, hour = null, day = null, air = null, time = null, horn = false, vehicles = null } = {}, dt = null) {
    if (off) { if (!this.off) { this.hush(); this.near = 0; } this.off = true; return; } this.off = false;
    const wall = typeof performance !== 'undefined' ? performance.now() / 1000 : 0; if (dt === null) { dt = this.last === null ? 0 : wall - this.last; this.last = wall; } if (dt > 1.5) this.hush(); dt = lim(dt, 0, .25); this.t += dt;
    if (!this.land || land != null && landOf(land) !== this.land || !this.ready && !this.asked) this.load(land ?? this.land); if (!this.ready) return; this.kmh = Math.abs(kmh || 0); this.near = lim(+near || 0); if (rain != null) { this.rain = lim(+rain); this.rainAt = this.t; } else if (this.t - this.rainAt > 2) this.rain = 0;
    this.theirs = !!world?.weather?.sounds; for (let i = this.voices.length; i--;) if (this.voices[i].to <= this.t) this.voices.splice(i, 1);
    const room = this.land === 'moon' ? world?.land?.soundAt?.(world, pos ?? 0) || '' : null; this.vac = room === ''; this.thin = room === '' ? 0 : room === 'lock' ? lim(world.land.airNow(world, pos ?? 0)) : 1; if (room === 'lock') for (const l of world.land.lockSounds(world, pos ?? 0)) { const all = this.any(l.k); if (all.length) this.cue(all[this.rnd() * all.length | 0], l.wait || 0, l.dB, { pan: l.pan, rate: l.rate, far: .2, pri: 2 }); } if (room && room !== 'lock') tunnel = false;      // the Moon: no sound at all without air, and wide halls and domes where there is some
    this.pump(state, filling, +litres || 0); this.guests(guests, state); this.tune(state);
    // the land itself: standing or rolling slowly; from 60 km/h on our own noise covers it. Stopped for good, the ear opens
    const q = this.h?.now || {}, run = q.running > 0 || q.running === true, loud = run ? lim((q.rpm || 0) / (q.redline || 7000) * 1.15 - .1) * (.35 + .65 * lim(q.throttle || 0)) : 0; this.cover = lim(1 - this.kmh / 62) ** 1.25 * (tunnel ? 0 : 1) * (1 - .55 * lim(this.near * 1.2) * (this.now ? 1 : .3));
    this.sur.step({ land: this.land, world, pos: pos ?? undefined, hour: hour ?? (dark > .55 ? 23.2 : 10.7), day: day ?? world?.day0 ?? 150, year: world?.year, dark, temp, rain: this.rain, air: air || { temp, rain: this.rain, tunnel, region: sea ? { europe: 'coast', florida: 'beach', africa: 'coast', tropic: 'coast', japan: 'coast' }[this.land] : undefined }, time, kmh: this.kmh, loud, running: run, horn, near: this.near, siren: !!vehicles?.some(v => v.kind >= 10 && v.kind <= 13) }, dt);
    for (let i = this.plan.length; i--;) if (this.plan[i].due <= this.t) this.start(this.plan.splice(i, 1)[0]);
    this.mix(dt);
  }
  // The recordings of a voice: name, name1, name2 ... or nameA1, nameA2, nameB1 when several of a kind were recorded one by one
  takes(name) { let L = this.byName.get(name); if (!L) this.byName.set(name, L = Object.keys(this.clips).filter(k => (k === name || k.startsWith(name) && /^[A-Z]?\d+$/.test(k.slice(name.length))) && ((this.clips[k].lands || [this.land]).includes(this.land) || this.land === 'moon' && UNDER_GLASS.has(name)))); return L; }
  warm(L) { if (this.world > .004 && this.ctxOk() && this.h.ctx.state === 'running') for (const k of L.slice(0, 6)) this.fetch(k); }
  // A voice of the land. Its level in dB SPL at our place becomes a level of ours: 45 dB lie 18 dB under a clip at full, and 10 dB of nature are 7 here, or a phone would lose the far ones
  call(q) { if (this.world < .004 || !this.clips[q.k]) return null; const from = Math.hypot(q.x - this.sur.pos, q.z, q.h || 0); return this.start({ k: q.k, v: q.v, at: { x: q.x, z: q.z, h: q.h || 0 }, vx: q.vx || 0, spl: q.spl, d0: Math.max(5, from), dB: -18 + .7 * (Math.min(q.spl, 46 + .5 * (q.spl - 46)) - 45), pan: 0, far: 0, rate: q.rate || 1, group: 'land', pri: q.pri || 1, cross: q.cross || 0, seed: this.rnd() * 99, from: q.from }); }
  // Something the road reports: { what, dist in m, pan -1..1 }. Unknown words, horns and passing cars are left alone.
  noise({ what, dist = 40, pan = 0, level = 1 } = {}) {
    if (!this.ready || !what || NOT_MINE.has(what) || this.vac) return false; if (what === 'rain') { this.rain = lim(+level || 0); this.rainAt = this.t; return true; }
    if (what === 'thunder' && this.theirs) { this.sur.thunder(Math.max(80, dist) / SOUND); return true; } if (what === 'thunder') { const d = Math.max(80, dist), k = d < 900 ? 'thunder1' : d < 2600 ? ['thunder2', 'thunder3'][this.rnd() * 2 | 0] : ['thunder3', 'thunder4'][this.rnd() * 2 | 0]; if (d > 16000 || this.t < (this.rest.thunder ?? -1)) return false; this.rest.thunder = this.t + 3; this.sur.thunder(d / SOUND); this.cue(k, d / SOUND, 1 - 13 * Math.log10(d / 300), { pan: pan * .5, far: lim(d / 9000, 0, .85), pri: 2 }); return true; }      // the flash is now, the sound comes when it has come
    const q = SAYS[what]; if (!q || this.t < (this.rest[what] ?? -1)) return false; const by = lim(1.15 - (this.kmh / 95) ** 1.4); if (by < .08) return false;                       // at speed the wind takes it
    const all = q[0].flatMap(k => this.takes(k)), L = all.filter(k => all.length < 2 || k !== this.heard?.[what]); if (!L.length) return false; const k = L[this.rnd() * L.length | 0]; (this.heard ||= {})[what] = k; this.rest[what] = this.t + q[2] * (.8 + .6 * this.rnd());
    this.cue(k, .05 + .2 * this.rnd(), q[1] - 14 * Math.log10(Math.max(10, dist) / 10) + 20 * Math.log10(by), { pan, d: dist, bend: what === 'flycow' ? 1 : 0, rate: (q[3] || 1) * (.96 + .08 * this.rnd()) }); return true;
  }

  // The life at the place (stationlife.js): what its people and animals let us hear, from where they are; look: how far the camera has moved along
  life(L, look = 0) {
    const l = L.out.splice(0); if (!this.ready) return; for (const q of l) { const all = this.any(q.k); if (!all.length) continue; let k = all[this.rnd() * all.length | 0]; if (all.length > 1 && k === this.lastOf?.[q.k]) k = all[(all.indexOf(k) + 1) % all.length]; (this.lastOf ||= {})[q.k] = k; const [v, d] = this.where(q, L, look); this.cue(k, q.wait || 0, q.dB + d, { pan: v, far: .12 + .02 * Math.max(0, q.z - 16), pri: q.dB > -11 ? 2 : 1, group: 'life', radio: this.vac && !q.dull }); }
    let near = 0; for (const [q, b] of this.play_ ||= new Map()) if (!L.loops.has(q)) { this.play_.delete(q); b.dead = true; this.fadeOut(b, .8); } for (const q of L.loops) { let b = this.play_.get(q); if (!b) { this.play_.set(q, b = {}); this.live_(q, b); } const [v, d] = this.where(q.a, L, look); if (b.gain) { const a = this.ctx.currentTime; b.gain.gain.setTargetAtTime(db(q.dB + d), a, .25); b.pan?.pan.setTargetAtTime(v, a, .2); near = 1; } } this.duck = near;      // live music: the loudspeaker is turned down for it
  }
  any(name) { let L = (this.anyOf ||= new Map()).get(name); if (!L) this.anyOf.set(name, L = Object.keys(this.clips).filter(k => k === name || k.startsWith(name) && /^[A-Z]?\d+$/.test(k.slice(name.length)))); return L; }
  where(q, L, look) { const dx = q.x - (L.me?.x ?? 0) - look, d = Math.hypot(dx, 13); return [lim(dx / 16, -.9, .9), -20 * Math.log10(d / 13)]; }
  async live_(q, b) { const all = this.any(q.k); if (!all.length || !this.ctxOk()) return; this.chain(); const c = this.ctx, buf = await this.decode(all[this.rnd() * all.length | 0]); if (!buf || b.dead || c !== this.ctx) return; const s = c.createBufferSource(), g = c.createGain(); s.buffer = buf; s.loop = true; g.gain.value = 0; s.connect(g); if (c.createStereoPanner) { b.pan = c.createStereoPanner(); g.connect(b.pan); b.pan.connect(this.tone); } else g.connect(this.tone); s.start(); b.src = s; b.gain = g; }
  fadeOut(b, s) { if (b.gain) try { const a = this.ctx.currentTime; b.gain.gain.setTargetAtTime(0, a, s / 3); b.src.stop(a + s * 1.6); } catch {} }

  // ---- at the pump --------------------------------------------------------------------------------------------
  // Handbrake on: cap, nozzle off the hook, into the car; the pump starts; at the end it shuts off, the display beeps, and all goes back.
  pump(state, filling, litres) {
    const f = this.fu, still = this.kmh < 3, moon = this.land === 'moon', old = this.land === 'nevada' || this.land === 'florida', on = filling || state === 'fill', C = (k, w, d = -9, o = {}) => this.cue(k, w, d, { group: 'pump', pan: -.15, ...o });
    const lane = state === 'lane' || state === 'slip'; if (old && lane && this.was !== 'lane' && this.kmh > 1 && this.near > .55 && this.t > (this.rest.hose ?? -1)) { this.rest.hose = this.t + 20; this.cue('hose', .1, -13, { pan: .2, far: .2 }); this.was = 'lane'; } else if (!lane) this.was = state;      // the hose across the drive, front wheels, back wheels
    if (!f && on) { this.fu = { still, ran: false, bell: 0, got: 0, from: this.t }; if (moon) C('blip', .2, -14); if (still) { C('flap', .05, -11); C('lift', .6, -9); C('insert', 1.65, -8); } return; }
    if (!f) return;
    if (filling && !f.on) { f.on = true; if (!f.ran) C('pumpon', 0, -10); f.ran = true; f.flow = this.t; } if (filling && litres > 0 && litres < 5) { f.got += litres; f.bell += litres; if (old && f.still && f.bell >= GALLON) { f.bell -= GALLON; C('gallon', 0, -17, { pan: .1 }); } }
    if (f.on && !filling) { f.on = false; this.plan = this.plan.filter(p => p.group !== 'pump'); C('pumpoff', 0, -10); f.over = this.t; }
    if (!still && f.still) { this.plan = this.plan.filter(p => p.group !== 'pump' || p.k === 'pumpoff'); this.fu = null; return; }                                                   // drove off: nothing is hung up any more
    if (!on && !f.shut) { f.shut = true; this.plan = this.plan.filter(p => p.group !== 'pump' || p.k === 'pumpoff'); if (f.still) { if (f.ran && f.got > 1 && !moon) C('beeps', 1, -20); if (f.ran || this.t - f.from > 1.6) { C('out', 1.5, -9); C('hang', 2.7, -9); C('cap', 4.1, -10); } if (moon) C('blip', 5, -14); } f.end = this.t + (f.still ? 5.5 : 1); }
    if (on) f.shut = false; else if (this.t > (f.end ?? 0)) this.fu = null;
  }
  // The others. With the road's own guests every sound belongs to a car one can see; without them two or three come by themselves, and only while we fill.
  guests(list, state) {
    if (this.vac || this.near < .1) { this.cars.clear(); this.own = null; return; }
    if (list) { for (const g of list) {
      let q = this.cars.get(g); if (!q) this.cars.set(g, q = { side: this.rnd() < .5 ? -.45 : .45, d: 6 * this.rnd() }); const C = (k, w, d) => { if (this.land !== 'moon' || k.startsWith('door')) this.cue(k, w, d - 3, { pan: q.side, far: .3 }); };      // the cars of the Moon have no engine to start
      if (!q.in && g.v < 9 && g.t < 0) { q.in = true; C('arrive', 0, -13); } if (g.scene) q.out = q.shop = q.off = true;      /* its people play a scene, and doors and engine sound there */ if (!q.out && g.t > .6 && !g.gone) { q.out = true; C('dooropen', 0, -14); C(this.rnd() < .5 ? 'doorshut' : 'doorshut2', 1.4 + this.rnd(), -12); }
      if (q.out && !q.shop && g.t > 24 + q.d && !g.gone) { q.shop = true; if (this.rnd() < .7) this.cue('shop', 0, -20, { pan: .5, far: .3 }); } if (!q.off && g.gone) { q.off = true; C(this.rnd() < .5 ? 'doorshut' : 'doorshut2', 0, -12); C('crank', .9, -14); C('leave', 2.6, -14); }
    } for (const g of this.cars.keys()) if (!list.includes(g)) this.cars.delete(g); return; }
    const busy = state === 'fill' || state === 'full'; if (busy && !this.own) this.own = { next: this.t + 6 + 6 * this.rnd(), n: 0 }; const o = this.own; if (!o || !busy || this.t < o.next || o.n > 3) return; o.n++; o.next = this.t + 16 + 30 * this.rnd();
    const side = this.rnd() < .5 ? -.5 : .5, C = (k, w, d) => this.cue(k, w, d - 3, { pan: side, far: .3, group: 'guest' }), stay = 18 + 40 * this.rnd(); C('arrive', 0, -13); C('dooropen', 6.6, -14); C('doorshut', 8.4, -12); if (this.rnd() < .6) this.cue('shop', 14, -20, { pan: .5, far: .3, group: 'guest' }); C('doorshut2', stay, -12); C('crank', stay + .9, -14); C('leave', stay + 2.6, -14);
  }

  // ---- music --------------------------------------------------------------------------------------------------
  // One piece after the other, as on a tape that was running before we came. We come in where a phrase begins that tells the place at once (`in`, from music_enter.py). Fetched when the sign comes in sight.
  tune(state) {
    const close = this.near > .02, soon = close || ['signed', 'open', 'slip', 'lane', 'pump', 'dock', 'fill', 'full'].includes(state), m = this.now; if (this.music < .004) return;
    if (!m && soon && this.t > (this.badTune ?? -1)) { const k = this.pick(); if (!k) return; const l = this.tunes[k].in || [0]; this.now = { k, at: this.after ? 0 : l[this.rnd() * l.length | 0], wait: true }; this.after = false; if (this.ctxOk()) this.fetch('music_' + k); }
    else if (m && close) { this.gone = null; if (m.wait) { if (this.h && !this.live()) return; m.wait = false; m.from = this.t; m.to = this.t + this.tunes[m.k].s - m.at; this.log?.({ t: this.t, music: m.k, at: m.at }); this.sing(m); } else if (this.t > m.to + 1.4) { this.now = null; this.after = true; } }
    else if (m && !close && !m.wait) { this.gone ??= this.t; if (this.t - this.gone > 2.5) { this.stopMusic(.5); this.gone = null; } }
  }
  // Which piece next: none comes back before every other one of this land has been on, also from one day to the next (this.heard is kept
  // by whoever sets this.remember). At the start of a new round the latest third waits.
  pick() {
    const H = this.heard ||= {}, L = Object.keys(this.tunes).filter(k => this.tunes[k].land === this.land); if (!L.length) return null; const old = L.filter(k => H[k]), base = old.length ? Math.min(...old.map(k => H[k][0])) : 0; for (const k of L) H[k] ||= [base, 0];
    const few = Math.min(...L.map(k => H[k][0])), late = [...L].filter(k => H[k][1]).sort((a, b) => H[b][1] - H[a][1]).slice(0, Math.max(1, L.length / 3 | 0)), F = L.filter(k => H[k][0] === few), G = F.filter(k => !late.includes(k)), N = F.filter(k => k !== late[0]);
    const from = G.length ? G : N.length ? N : F, k = from[this.rnd() * from.length | 0]; H[k] = [few + 1, H.at = (H.at || 0) + 1]; this.remember?.(H); return k;
  }
  stopMusic(s = .3) { const m = this.now; if (!m) return; this.now = null; m.dead = true; this.log?.({ t: this.t, silent: m.k }); if (m.gain) try { const a = this.ctx.currentTime; m.gain.gain.setTargetAtTime(0, a, s / 3); m.src.stop(a + s * 1.6); } catch {} }
  async sing(m) {
    if (!this.live()) return; this.chain(); const c = this.ctx, t0 = this.t, buf = await this.decode('music_' + m.k); if (m.dead || this.now !== m) return; if (!buf || c !== this.ctx) { this.now = null; this.badTune = this.t + 15; return; }
    const s = c.createBufferSource(), g = c.createGain(), a = c.currentTime + .02; m.at = Math.min(m.at + this.t - t0, buf.duration - 5); m.to = this.t + buf.duration - m.at; s.buffer = buf; g.gain.setValueAtTime(0, a); g.gain.linearRampToValueAtTime(1, a + .25); this.trim.gain.setValueAtTime(db(this.tunes[m.k].dB || 0), a); s.connect(g); g.connect(this.horn); s.onended = () => { try { g.disconnect(); s.disconnect(); } catch {} }; s.start(a, m.at); m.sung = this.t; m.src = s; m.gain = g;
  }

  // ---- who, when ----------------------------------------------------------------------------------------------
  recall(k) { this.played.push(k); if (this.played.length > 2) this.played.shift(); }
  cue(k, wait, dB, { pan = 0, far = 0, rate = null, group = '', pri = 1, d = 0, bend = 0, radio = false } = {}) { if (!this.clips[k] || this.world < .004) return; this.plan.push({ k, due: this.t + wait, dB, pan: lim(pan, -1, 1), far, rate: rate ?? .985 + .03 * this.rnd(), group, pri, d, bend, radio }); if (this.ctxOk() && this.h.ctx.state === 'running') this.fetch(k); }
  // a sound that goes on until it is told to stop, also away from the road: rain on the kitchen window, heard from the table (rule 390). dB: how loud it is in the room, in LUFS (the recordings have -20). Gives the way to stop it, or nothing as long as it cannot be heard
  hum(k, dB = -44, top = 3600) {
    if (!this.world || !this.volume) return null; if (!this.ready) { if (!this.asked) this.load(this.land ?? 'europe'); return null; } const l = this.any(k); if (!l.length || !this.live()) return null; const c = this.ctx, b = {};
    this.decode(l[0]).then(buf => { if (!buf || b.dead || c !== this.ctx) return; const s = c.createBufferSource(), f = c.createBiquadFilter(), g = c.createGain(), [u, v] = this.clips[l[0]].loop || [0, buf.duration]; s.buffer = buf; s.loop = true; s.loopStart = u; s.loopEnd = v; f.type = 'lowpass'; f.frequency.value = top; f.Q.value = .5; g.gain.value = 0; g.gain.setTargetAtTime(db(dB + 20) * this.world / .8 * this.volume, c.currentTime, .5); s.connect(f); f.connect(g); g.connect(c.destination); s.onended = () => { for (const q of [s, f, g]) try { q.disconnect(); } catch {} }; s.start(0, u); b.src = s; b.gain = g; }); return () => { b.dead = true; this.fadeOut(b, .5); };
  }
  start(p) {
    const own = p.group === 'pump'; const dim = v => v.v?.endsWith('~'); if (!own && p.pri < 2 && this.voices.filter(v => v.p.group !== 'pump' && (dim(p) || !dim(v.p))).length > (dim(p) ? 4 : 5)) return null; const v = { k: p.k, p, from: this.t, to: this.t + this.clips[p.k].s / p.rate }; this.voices.push(v); this.log?.({ t: this.t, k: p.k, dB: p.dB, group: p.group, far: p.far, kmh: this.kmh, near: this.near, land: !!p.at }); this.sound(v); return v;
  }
  drop(v, s = .3) { const i = this.voices.indexOf(v); if (i >= 0) this.voices.splice(i, 1); v.dead = true; if (v.gain) try { const a = this.ctx.currentTime; v.gain.gain.cancelScheduledValues(a); v.gain.gain.setTargetAtTime(0, a, s / 4); v.src.stop(a + s * 1.3); } catch {} }
  hush() { for (const v of [...this.voices]) this.drop(v, .15); this.plan = []; this.stopMusic(.15); for (const k in this.beds) this.endBed(k, .15); this.fu = null; this.own = null; this.cars.clear(); this.sur.clear(); this.last = null; this.rain = 0; this.log?.({ t: this.t, hush: true }); }

  // ---- files --------------------------------------------------------------------------------------------------
  fetch(id) {
    let b = this.bytes.get(id); if (b) { this.bytes.delete(id); this.bytes.set(id, b); return b; }
    b = fetch(new URL(`../station/${id}.m4a`, import.meta.url)).then(r => r.ok ? r.arrayBuffer() : null).catch(() => null).then(x => { if (!x) this.bytes.delete(id); return x; }); this.bytes.set(id, b); if (this.bytes.size > 90) this.bytes.delete(this.bytes.keys().next().value); return b;
  }
  decode(id) { const c = this.ctx; return this.fetch(id).then(b => b && new Promise((ok, no) => { const p = c.decodeAudioData(b.slice(0), ok, no); p?.then?.(ok, no); })).catch(() => null); }

  // ---- sound --------------------------------------------------------------------------------------------------
  ctxOk() { return !!this.h?.ctx && this.h.ctx.state !== 'closed'; }
  live() { return this.ctxOk() && (this.h.ctx.state === 'running' || !!this.h.offline); }
  chain() {                                                              // built once per sound output; a phone may throw its output away and make another
    const c = this.h.ctx; if (c === this.ctx) { if (this.hornOf !== this.land) this.shape(); return; } this.ctx = c; this.beds = {}; for (const v of this.voices) v.gain = null; const m = this.now; if (m?.gain) { m.dead = true; this.now = { k: m.k, at: lim(m.at + this.t - m.sung, 0, this.tunes[m.k].s - 6), wait: true }; }      // the tape goes on where it was
    const G = v => { const g = c.createGain(); g.gain.value = v; return g; }, F = (type, f, q) => { const b = c.createBiquadFilter(); b.type = type; b.frequency.value = f; if (q) b.Q.value = q; return b; }, D = (s) => { const d = c.createDelay(.4); d.delayTime.value = s; return d; };
    this.out = G(0); const top = c.createDynamicsCompressor(); top.threshold.value = -10; top.knee.value = 8; top.ratio.value = 8; top.attack.value = .004; top.release.value = .2; this.tone = F('lowpass', 16000); this.tone.connect(top); top.connect(this.out); this.out.connect(c.destination); this.places = G(1); this.places.connect(this.tone);
    // a cheap loudspeaker under a roof: a narrow band, driven too hard, and the pumps, the roof and the shop front answer
    this.horn = G(1); this.hBox = F('peaking', 560, 2.4); this.hBox.gain.value = 5; this.hBite = F('peaking', 2700, 2); this.hBite.gain.value = 7; this.hTop = F('bandpass', 8000, 1.6); this.hTopG = G(.16); this.hLo = F('highpass', 300, .8); this.hLo2 = F('highpass', 240); this.hard = c.createWaveShaper(); this.hMid = F('peaking', 1300, .9); this.hHi = F('lowpass', 4500, .8); this.hHi2 = F('lowpass', 5200); this.trim = G(1); this.open = G(0); this.echo = G(.16);
    this.horn.connect(this.hLo); this.hLo.connect(this.hard); this.hard.connect(this.hLo2); this.hLo2.connect(this.hBox); this.hBox.connect(this.hMid); this.hMid.connect(this.hBite); this.hBite.connect(this.hHi); this.hHi.connect(this.hHi2); this.hHi2.connect(this.trim); this.hMid.connect(this.hTop); this.hTop.connect(this.hTopG); this.hTopG.connect(this.trim); this.trim.connect(this.open); this.open.connect(this.tone);
    for (const [s, g, side, dull] of ABOVE) { const d = D(s), l = F('lowpass', dull), e = G(g); this.hHi2.connect(d); d.connect(l); l.connect(e); let end = e; if (c.createStereoPanner) { end = c.createStereoPanner(); end.pan.value = side; e.connect(end); } end.connect(this.echo); } this.echo.connect(this.trim); this.shape();
  }
  shape() { const h = HORN[this.land || 'europe'], n = 1025, w = new Float32Array(n); this.hornOf = this.land; for (let i = 0; i < n; i++) { const x = i / (n - 1) * 2 - 1; w[i] = Math.tanh(h.drive * (x + .12 * x * x)) / Math.tanh(h.drive); } this.hard.curve = w; this.hLo.frequency.value = h.lo; this.hLo2.frequency.value = h.lo * .8; this.hBox.frequency.value = h.lo * 1.3; this.hMid.frequency.value = h.mid[0]; this.hMid.gain.value = h.mid[1]; this.hHi.frequency.value = h.hi; this.hHi2.frequency.value = h.hi * 1.15; this.echo.gain.value = h.echo * 2; }
  // Where on the way from the left ear (-1) to the right one (1). Seen from the side, what lies ahead is on the right. In the view straight ahead (this.front: 1, or -1 where people
  // drive on the left) what stands beyond the road is on that side of it; somebody unseen (a bird) sits on either side
  toEar(dx, z, who) { const d = Math.max(1, Math.hypot(dx, z)); return !this.front ? dx / d : -this.front * z / d * (who ? who.ear ||= this.rnd() < .5 ? -1 : 1 : 1); }
  // Side, strength and air for a voice that has a place in the land. Far voices swell and sink: the air on the way is never still
  // And the wind between him and us (rule 390): eddies take the treble away and give it back within a second or two, the more the farther he is
  eddies(d, seed, h = 0) { const t = this.t, n = Math.sin(t * 1.27 + seed * 5) * .4 + Math.sin(t * 3.1 + seed * 11) * .3 + Math.sin(t * .43 + seed * 2) * .3; return 2 ** (Math.min(1, d / 800) * (.6 + .06 * Math.min(10, this.sur.e?.wind ?? 3)) * (.9 * n - .35)); }
  // Close to the ground the sound that grazes soft earth meets its own reflection: a broad hole in the low middle, deeper with distance, deepest over snow
  ground(d, h = 0) { return -Math.min(9, d / 45) * (h > 25 ? .25 : h > 8 ? .6 : 1) * (this.sur.e?.tags?.has('town') ? .5 : 1); }
  whereabouts(v) {
    const p = v.p, e = this.sur.e || { temp: 15, land: 'europe', echo: 'open' }, dx = p.at.x - this.sur.pos, d = Math.max(5, Math.hypot(dx, p.at.z, p.at.h)), t = this.t, sway = Math.min(3.2, d / 260) * (Math.sin(t * .83 + p.seed) * .5 + Math.sin(t * 2.1 + p.seed * 3) * .3 + Math.sin(t * .31 + p.seed * 7) * .5);
    return { d, pan: lim(this.toEar(dx, p.at.z, p.from) * .85 * (1 - (p.wide || 0) / (d + (p.wide || 0) + 1)), -1, 1), dB: p.dB - 14 * Math.log10(d / p.d0) + sway * .8 + 8 * this.sur.ear, f: corner(d, e.temp, HUMID[this.land] + 20 * lim(this.rain * 2)) * this.eddies(d, p.seed), gnd: this.ground(d, p.at.h), wet: ECHO[e.echo].wet + 7 * Math.log10(d / 300) - (e.snowed ? 9 : 0), rate: p.vx ? p.rate * SOUND / (SOUND + dx * p.vx / d) : p.rate };
  }
  async sound(v) {
    if (!this.live()) return; this.chain(); const c = this.ctx, p = v.p, t0 = this.t, buf = await this.decode(v.k); if (!buf || c !== this.ctx || v.dead || this.t - t0 > .8 || !this.live()) return;
    const s = c.createBufferSource(), f = c.createBiquadFilter(), g = c.createGain(), a = c.currentTime + .005; s.buffer = buf; f.type = 'lowpass'; s.connect(f); v.src = s; v.gain = g; let last = f, extra = [];
    if (p.at) { const w = this.whereabouts(v), f2 = c.createBiquadFilter(), n = c.createStereoPanner?.(), e = c.createGain(), i = p.cross || .004, gr = c.createBiquadFilter(); f2.type = 'lowpass'; gr.type = 'peaking'; gr.frequency.value = this.sur.e?.snowed ? 260 : 420; gr.Q.value = .8; gr.gain.value = w.gnd; f.Q.value = f2.Q.value = -6.02; f.frequency.value = f2.frequency.value = w.f; f.connect(f2); f2.connect(gr); gr.connect(g); s.playbackRate.value = w.rate; g.gain.setValueAtTime(0, a); g.gain.linearRampToValueAtTime(db(w.dB), a + i); if (p.cross) { const end = a + buf.duration / w.rate; g.gain.setTargetAtTime(0, end - i, i / 3); v.fades = end - i; } if (n) n.pan.value = w.pan; e.gain.value = db(w.wet); if (n) g.connect(n); (n || g).connect(this.places); g.connect(e); e.connect(this.hall()); v.node = { f, f2, n, e }; v.ready = this.t + i + .05; extra = [f2, gr, n, e]; }
    else { s.playbackRate.value = p.rate; if (p.bend) { s.playbackRate.setValueAtTime(p.rate * 1.12, a); s.playbackRate.linearRampToValueAtTime(p.rate * .84, a + buf.duration * .8); } f.frequency.value = this.vac ? p.radio || p.k === 'blip' ? 2700 : 420 : p.d ? corner(p.d, 15, 65) : 15000 * (1 - p.far) ** 1.7 + 900; g.gain.setValueAtTime(0, a); g.gain.linearRampToValueAtTime(db(p.dB), a + .004); f.connect(g);                    // no air outside on the moon: one feels the pump through the car
      let end = g; if (c.createStereoPanner && Math.abs(p.pan) > .04) { end = c.createStereoPanner(); end.pan.value = p.pan; g.connect(end); extra = [end]; } end.connect(this.places); const hall = /hall|dome/.test(this.sur.e?.echo); if ((p.d > 40 || hall) && !this.vac) { const e = c.createGain(); e.gain.value = db(ECHO[this.sur.e?.echo || 'open'].wet + 7 * Math.log10(Math.max(hall ? 14 : 1, p.d) / 300)); g.connect(e); e.connect(this.hall()); extra.push(e); } }
    s.onended = () => { for (const q of [s, f, g, ...extra]) try { q?.disconnect(); } catch {} }; s.start(a);
  }
  // made in a few milliseconds, since it happens while one drives: the decays run on by multiplying, the filter moves every 64 samples
  ring(c, E) {
    const R = c.sampleRate, n = Math.ceil(R * Math.min(3.4, E.tail + (E.back.at(-1)?.[0] || 0) * .55)), G = new Float32Array(n), A = new Float32Array((n >> 6) + 1), b = c.createBuffer(2, n, R); let sum = 0;
    const add = (from, len, k, tau, rise) => { const q = Math.exp(-1 / (R * tau)); let v = k; for (let i = Math.ceil(from * R), j = 0, m = Math.min(n, i + len); i < m; i++, j++) { G[i] += j < rise ? v * j / rise : v; v *= q; } };
    add(.012, n, (E.back.length ? .28 : 1) * Math.exp(-6.9 * .012 / E.tail), E.tail / 6.9, 0); for (const [at, k] of E.back) add(at, .6 * R, k, .05, .012 * R); for (let i = 0; i < A.length; i++) A[i] = 1 - Math.exp(-6.283 * E.dull * (1 - .55 * i * 64 / n) / R);
    for (let ch = 0; ch < 2; ch++) { const x = b.getChannelData(ch); let y = 0, z = 0, r = 7919 * (ch + 1) | 0; for (let i = 0; i < n; i++) { r = Math.imul(r, 1664525) + 1013904223 | 0; const a = A[i >> 6]; y += a * (r / 2147483648 - y); z += a * (y - z); const v = z * G[i]; x[i] = v; sum += v * v; } }
    const k = 1 / Math.sqrt(sum / 2); for (let ch = 0; ch < 2; ch++) { const x = b.getChannelData(ch); for (let i = 0; i < n; i++) x[i] *= k; } return b;
  }
  // The echo of the place: a wood, a valley, rocks, a street, open land. Made here, out of noise that decays and grows dull, and changed when the place changes
  hall() {
    const kind = this.sur.e?.echo || 'open', H = this.halls ||= {}; if (H.of === this.ctx && H.kind === kind) return H.in; const c = this.ctx; if (H.of === this.ctx && H.out) { const old = H.out, o2 = H.in; old.gain.setTargetAtTime(0, c.currentTime, .8); if (!this.h.offline) setTimeout(() => { try { old.disconnect(); o2.disconnect(); } catch {} }, 5000); }
    const b = (H.made ||= {})[kind + c.sampleRate] ||= this.ring(c, ECHO[kind]);
    const v = c.createConvolver(), low = c.createBiquadFilter(), out = c.createGain(); v.normalize = false; v.buffer = b; low.type = 'highpass'; low.frequency.value = 180; low.connect(v); v.connect(out); out.connect(this.places); H.of = c; H.kind = kind; H.in = low; H.out = out; return low;
  }
  endBed(k, s) { const b = this.beds[k]; delete this.beds[k]; if (!b) return; b.dead = true; if (b.gain) try { const a = this.ctx.currentTime; b.gain.gain.setTargetAtTime(0, a, s / 3); b.src.stop(a + s * 1.6); } catch {} }
  async bedOn(k) {
    const id = k, c = this.ctx, b = this.beds[k] = { k, since: this.t }, dr = this.wants[k]?.d; if (dr) k = dr.k === 'radio' ? null : dr.k; else if (!this.clips[k]) k = this.takes(k)[0]; const tune = dr?.k === 'radio' ? Object.keys(this.tunes).filter(q => this.tunes[q].land === this.land) : null, m = tune ? { loop: [1, 80] } : this.clips[k]; if (!m || tune && !tune.length) { b.bad = this.t + 60; return; } const buf = await this.decode(tune ? 'music_' + tune[Math.abs(Math.round(dr.x)) % tune.length] : k); void id; if (b.dead || c !== this.ctx) return; if (!buf) { b.bad = this.t + 20; return; }
    if (dr || this.sur.carpet.some(q => q[0] === b.k)) return this.wide(b, buf, m.loop || [.02, buf.duration - .02], dr); const s = c.createBufferSource(), g = c.createGain(), [i, o] = m.loop; s.buffer = buf; s.loop = true; s.loopStart = i; s.loopEnd = o; g.gain.value = 0; let end = s; if (this.vac) { end = c.createBiquadFilter(); end.type = 'lowpass'; end.frequency.value = 420; s.connect(end); } end.connect(g); g.connect(this.places); s.onended = () => { try { g.disconnect(); s.disconnect(); } catch {} }; s.start(0, i + this.rnd() * (o - i)); b.src = s; b.gain = g;
  }
  // A carpet comes from both sides: the same loop twice, at different places of itself. A drone has a place, like a voice
  wide(b, buf, [i, o], dr) {
    const c = this.ctx, g = c.createGain(), f = c.createBiquadFilter(), f2 = c.createBiquadFilter(), L = o - i, S = [], a = i + this.rnd() * L; g.gain.value = 0; f.type = f2.type = 'lowpass'; f.Q.value = f2.Q.value = -6.02; f.frequency.value = f2.frequency.value = 16000; f.connect(f2); f2.connect(g); const n = dr && c.createStereoPanner?.(); if (n) { g.connect(n); n.connect(this.places); } else g.connect(this.places); let h = null; if (dr?.k === 'radio') { h = c.createBiquadFilter(); h.type = 'bandpass'; h.frequency.value = 1250; h.Q.value = .9; h.connect(f); }
    for (const side of dr ? [0] : [-.75, .75]) { const s = c.createBufferSource(); s.buffer = buf; s.loop = true; s.loopStart = i; s.loopEnd = o; s.playbackRate.value = dr ? dr.rate : (1 + side * .02) * (b.k === 'surf' ? 1 : b.tune ??= .94 + .12 * this.rnd()); if (dr || !c.createStereoPanner) s.connect(h || f); else { const p = c.createStereoPanner(); p.pan.value = side; const w = c.createGain(); w.gain.value = .7; s.connect(p); p.connect(w); w.connect(f); (b.swell ||= []).push(w); } s.start(0, i + (a - i + (side > 0 ? L * .47 : 0)) % L); S.push(s); }
    b.src = { stop: t => S.forEach(s => s.stop(t)) }; S[0].onended = () => { for (const q of [g, f, f2, n, h]) try { q?.disconnect(); } catch {} }; b.gain = g; b.node = { f, f2, n, s: S[0] };
  }
  // The air of the place, so that a pause is not a hole: wind in leaves, in grass, over sand; very soft, and gone when the weather's own wind takes over (4 to 7 m/s)
  breeze(a) {
    const e = this.sur.e, c = this.ctx; if (!e) return; let q = this.winds; if (!q || q.of !== c) q = this.winds = this.airs(c); const G = (n, v, s = .5) => n.gain.setTargetAtTime(v, a, s);
    const leaf = e.at('wood', 'jungle', 'grove') * (e.year(118, 300) || e.land !== 'europe' ? 1 : .35), w = e.wind, t = this.t + (this.gust ??= 5000 * this.rnd()), n = (k, p) => noise(83, k, t / p), puff = (k, p) => { const u = t / p + 3 * noise(84, k, t / 31), i = Math.floor(u), f = u - i, v = hash(85, k, i); return v * v * (f < .22 ? f / .22 : ((1 - f) / .78) ** 1.6) * (1 + .35 * noise(86, k, t / .42)); },      // a gust: rises quickly, dies slowly, flutters, and the next one is not like it
      hand = this.theirs ? 1 - lim((w - 4) / 3) : 1 - .5 * lim((w - 8) / 6), moon = this.land === 'moon', all = this.vac ? 0 : moon ? db(-47 + 7 * this.sur.ear) * this.cover : db(-41 + 9 * lim(w / 6) - 4 * e.night + 8 * this.sur.ear) * hand * this.cover;      // under rock and glass only the fans that move the air
    q.hi.frequency.setTargetAtTime(moon ? 90 : leaf ? 520 : 230, a, 2); q.lo.frequency.setTargetAtTime((moon ? 420 : leaf ? 3200 : 1000) * 2 ** (.7 * n(1, 3.1)), a, .6);
    // four winds that know nothing of each other: far roar low down, the grass left and right, and leaves or stalks that tick when a puff comes by
    G(q.low, all * .55 * db(-4 + 12 * puff(2, 6.1) + 4 * n(3, 1.7)), .2); G(q.l, all * .75 * db(-3 + 11 * puff(4, 7.3) + 3 * n(5, .9)), .18); G(q.r, all * .75 * db(-3 + 11 * puff(6, 8.7) + 3 * n(7, 1.1)), .18); G(q.dry, all * (moon ? .06 : leaf ? 1.5 : e.at('sand', 'desert', 'bare', 'sea') ? .25 : .8) * (e.snowed ? .1 : 1) * db(-8 + 15 * puff(4, 7.3) + 6 * n(9, .7)), .15);
  }
  airs(c) {
    let r = 271; const rnd = () => (r = Math.imul(r, 1664525) + 1013904223 | 0) / 2147483648, make = (sec, f) => { const n = c.sampleRate * sec | 0, h = c.sampleRate * .4 | 0, b = c.createBuffer(2, n, c.sampleRate); for (let ch = 0; ch < 2; ch++) { const x = b.getChannelData(ch); f(x, n); for (let i = 0; i < h; i++) { const w = i / h; x[i] = x[i] * Math.sqrt(w) + x[n - h + i] * Math.sqrt(1 - w); } } const s = c.createBufferSource(); s.buffer = b; s.loop = true; s.loopEnd = sec - .4; s.start(); return s; };
    const filter = (type, f) => { const q = c.createBiquadFilter(); q.type = type; q.frequency.value = f; q.Q.value = -6; return q; }, gain = () => { const g = c.createGain(); g.gain.value = 0; return g; }, out = g => (g.connect(this.places), g);
    const air = make(7, (x, n) => { let y = 0; for (let i = 0; i < n; i++) x[i] = y += .32 * (rnd() - y); }), dry = make(11.3, (x, n) => { let y = 0, a = 0; const p = 34 / c.sampleRate; for (let i = 0; i < n; i++) { if (rnd() * .5 + .5 < p) a += .12 / (.06 + Math.abs(rnd())); a *= 1 - 260 / c.sampleRate; y = rnd() * Math.min(a, 1.6); x[i] = .3 * y; } });
    const hi = filter('highpass', 260), lo = filter('lowpass', 1150), split = c.createChannelSplitter(2), join = c.createChannelMerger(2), l = gain(), R = gain(); air.connect(hi); hi.connect(lo); lo.connect(split); split.connect(l, 0); split.connect(R, 1); l.connect(join, 0, 0); R.connect(join, 0, 1); join.connect(this.places);
    const deep = filter('highpass', 42), deeper = filter('lowpass', 150), low = out(gain()); air.connect(deep); deep.connect(deeper); deeper.connect(low); const top = filter('highpass', 1900), soft = filter('lowpass', 6200), g = out(gain()); dry.connect(top); top.connect(soft); soft.connect(g); return { of: c, hi, lo, l, r: R, low, dry: g };
  }
  // what every bed and the music should be now; the engine always comes first
  mix(dt) {
    const f = this.fu, W = {}, cabin = this.mic === 2, moon = this.land === 'moon'; const ear = 8 * this.sur.ear, level = spl => db(-18 + .7 * (spl - 45) + 8 + ear) * this.cover; if (this.world > .004 && this.cover > .02) { for (const [k, spl] of this.sur.carpet) W[k] = level(spl); for (const d of this.sur.drones.values()) W[d.id] = Object.assign(new Number(level(d.spl)), { d }); } if (this.rain > .01 && !moon && !this.theirs) { const r = this.rain ** .7; if (cabin) { W.roof = db(-4) * r; W.rain = db(-14) * r; } else W.rain = db(-8) * r; }
    if (f?.on) W.pump = db(f.still ? -11 : -17) * lim((this.t - f.flow - .4) / 1.2); this.wants = W; if (!this.live()) return; this.chain(); if ((this.mixed = (this.mixed || 0) + dt) < .04) return; this.mixed = 0; const a = this.ctx.currentTime;
    const q = this.h.now || {}, run = q.running > 0 || q.running === true, loud = run ? lim((q.rpm || 0) / (q.redline || 7000)) * (.25 + .75 * lim(q.throttle || 0)) : 0, in_ = [1, .55, .42][this.mic] ?? 1;
    this.out.gain.setTargetAtTime(this.volume * in_ * db(-5) * (this.thin > 0 && this.thin < 1 ? .08 + .92 * this.thin ** .7 : 1), a, .1);                                   // - 5 dB: what the limiter adds by itself
     this.tone.frequency.setTargetAtTime([15500, 2600, 1150][this.mic] ?? 15500, a, .12); this.places.gain.setTargetAtTime(this.world * db(-4) * (1 - .45 * loud), a, .15);
    for (const v of this.voices) if (v.node && v.gain && this.t > v.ready && !v.dead) { const q = this.whereabouts(v), N = v.node; if (v.fades && a > v.fades - .1) continue; v.gain.gain.setTargetAtTime(db(q.dB) * this.cover, a, .09); N.f.frequency.setTargetAtTime(q.f, a, .2); N.f2.frequency.setTargetAtTime(q.f, a, .2); N.n?.pan.setTargetAtTime(q.pan, a, .12); if (v.p.vx) v.src.playbackRate.setTargetAtTime(q.rate, a, .1); } this.breeze(a);
    const n = this.near; this.open.gain.setTargetAtTime((this.music ? db(LOUD + (this.park ? 6 : 0) + 33.2 * Math.log10(this.music)) : 0) * n ** 1.2 * (this.duck ? .18 : 1) / (1 + (run ? .45 + 6 * loud : 0)), a, run ? .2 : .7); this.hHi2.frequency.setTargetAtTime(HORN[this.land].hi * (.3 + .85 * n), a, .3);
    for (const k in W) if (!this.beds[k] || this.beds[k].bad < this.t) this.bedOn(k); for (const k in this.beds) { const b = this.beds[k], w = +(W[k] || 0), dr = W[k]?.d; if (dr && b.node) { const dx = dr.x - this.sur.pos, d = Math.max(8, Math.hypot(dx, dr.z)), q = corner(d, this.sur.e.temp, HUMID[this.land]) * this.eddies(d, dr.z % 7); b.node.f.frequency.setTargetAtTime(q, a, .3); b.node.f2.frequency.setTargetAtTime(q, a, .3); b.node.n?.pan.setTargetAtTime(lim(this.toEar(dx, dr.z) * .85 * (1 - dr.wide / (d + dr.wide + 1)), -1, 1), a, .2); if (dr.vx) b.node.s.playbackRate.setTargetAtTime(dr.rate * SOUND / (SOUND + dx * dr.vx / d), a, .2); } if (w > 0) b.idle = 0; else if ((b.idle = (b.idle || 0) + .04) > 2) { this.endBed(k, .4); continue; } b.gain?.gain.setTargetAtTime(w, a, k === 'pump' ? .12 : .8); if (b.swell) b.swell.forEach((q, i) => q.gain.setTargetAtTime(k === 'surf' ? .8 + .3 * noise(31, i, this.t / 19) : 10 ** Math.min(.2, -.12 + .5 * noise(31 + k.length, i, 700 * b.tune + this.t / (6.5 + 2 * i)) - 1.6 * lim((noise(57 + k.length, i, 900 * b.tune + this.t / (23 + 6 * i)) - .12) / .3)), a, .7)); }      // the crowd to the left and the one to the right swell and sink on their own
  }
}
