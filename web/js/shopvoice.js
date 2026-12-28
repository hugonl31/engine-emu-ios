// The spoken lines of the workshops (rule 208): recordings of designed computer voices (work/shopvoices.md), dry, one file per person and part. The room is made here.
// Ids are those of shoplines.js; id.2 and .3 are other takes of the same line, nz01... are noises without words. Nothing here ever holds up the page: no file, no sound, say() gives 0 and the bubble stands alone.
//   voice.load(ctx, 'rudy')   when a workshop or a film is opened (its room): fetches only who works there and their visitors, anybody else when he first speaks. May be called again with a new ctx
//   voice.say('r05', { room: 'rudy', gain: 1, pan: -.3, behind: 0, as: 'guest2', wait: .4 })   -> seconds, or 0. wait: seconds until he begins. Said while the file is still on its way it gives 0 and is heard if the file comes within two seconds: the greeting of the first visit
//   voice.set({ level, volume })   the slider "Voices in the workshop" and the one for everything;   voice.stop()
const LEVEL = 1, lim = (v, a, b) => Math.max(a, Math.min(b, v));
// who can be met where: this much is fetched when the place is opened, anybody else when he first speaks
export const HERE = { rudy: ['rudy', 'guest'], marta: ['marta', 'kid', 'guest'], ollie: ['ollie'], home: ['neighbour'], shed: ['cousin', 'rick'], track: ['rick'], ditch: ['rick', 'guest'], drive: ['deal', 'guest', 'cousin', 'rick', 'neighbour'] };
const SAME = { home: 'rudy', ollie: 'rudy', shed: 'rudy' }, AS = { guest: '', guest2: '.2', guest3: '.3' };
// The places in metres: length, width, height, where he stands and where one listens. wall: what a bounce leaves; rt: seconds until the room is 60 dB down, high notes sooner (dull); wet: how loud the tail is beside the voice (a real garage has still more of it at this distance, but then nobody follows the words). tone: dB of the deep and the high notes, a mouth three metres away has not the chest of one at the microphone
export const ROOMS = {
  rudy: { size: [7.2, 5.4, 2.9], from: [2.4, 2.1, 1.6], ear: [4.6, 3.6, 1.6], wall: .82, rt: .55, dull: .30, wet: .8, early: 1, tone: [-5, -4] },             // bare brick and concrete, low, but full of junk
  marta: { size: [15, 10.5, 4.6], from: [5.5, 4.2, 1.55], ear: [9.2, 6.4, 1.6], wall: .88, rt: 1.05, dull: .5, wet: .7, early: 1, tone: [-5, -4] },          // tiles and glass, twice as high and hardly anything in it
  kitchen: { size: [4.2, 3.4, 2.5], from: [1.3, 1.4, 1.1], ear: [2.4, 2.4, 1.6], wall: .78, rt: .4, dull: .2, wet: .7, early: 1, tone: [-4, -4] },             // a small room with a table, curtains and tiles behind the sink
  yard: { size: [60, 30, 0], from: [6, 5, 1.6], ear: [9, 7, 1.6], wall: .6, rt: 0, dull: 0, wet: 0, early: 1, tone: [-7, -5] },                                 // open air: the ground, the wall of the shed, nothing else
};
// Where the echoes come from: mirror pictures of the speaker in the walls (first and second bounce), then a tail that dies away. Two ears, left and right, never the same tail
export function impulse(kind, rate, rnd = seeded(7)) {
  const R = ROOMS[kind], [L, W, H] = R.size, open = !H, c = 343, d0 = Math.hypot(...R.from.map((v, i) => v - R.ear[i])), n = Math.ceil(rate * Math.max(.12, R.rt * .9)), out = [new Float32Array(n), new Float32Array(n)];
  for (let x = -2; x <= 2; x++) for (let y = -2; y <= 2; y++) for (let z = -2; z <= 2; z++) {
    const b = Math.abs(x) + Math.abs(y) + Math.abs(z); if (!b || b > 2 || open && (x || y > 0 || z > 0 || z < -1 || y < -1)) continue; const at = (k, v, s) => k % 2 ? (k + 1) * s - v : k * s + v;
    const p = [at(x, R.from[0], L), at(y, R.from[1], W), open ? (z ? -R.from[2] : R.from[2]) : at(z, R.from[2], H)], d = p.map((v, i) => v - R.ear[i]), far = Math.hypot(...d), t = (far - d0) / c, g = R.early * R.wall ** b * d0 / far, side = d[0] / far;
    for (const e of [0, 1]) { const i = (t + (e ? -side : side) * .00025 + .00025) * rate, k = Math.floor(i), f = i - k; const a = g * (1 + (e ? side : -side) * .35); for (const [j, w] of [[k, (1 - f) * .6], [k + 1, .4 * (1 - f) + .6 * f], [k + 2, .4 * f]]) if (j < n) out[e][j] += a * w; }       // each bounce takes a little of the top
  }
  if (R.wet) for (const o of out) { const start = 2.2 * Math.cbrt(L * W * H) / c; let low = 0, sum = 0; const tail = new Float32Array(n); for (let i = Math.floor(start * rate); i < n; i++) { const t = i / rate, a = 10 ** (-3 * t / R.rt), k = lim(.75 * 10 ** (-3 * t * (1 / R.dull - 1 / R.rt) / 3), .12, 1); low += ((rnd() * 2 - 1) - low) * k; const v = low / Math.sqrt(k / (2 - k)) * a * Math.min(1, (t - start) / .012); tail[i] = v; sum += v * v; } const g = R.wet / Math.sqrt(sum); for (let i = 0; i < n; i++) o[i] += tail[i] * g; }
  return out;
}
export const echoOf = kind => ROOMS[kind] ? kind : SAME[kind] || 'yard';      // the rooms of shop.js and the places of the films that have no echo of their own
const tone = room => (ROOMS[room] || ROOMS[SAME[room]] || ROOMS.yard).tone;
function seeded(s) { return () => { s = s * 16807 % 2147483647; return s / 2147483647; }; }
export class ShopVoice {
  constructor(base = new URL('../voice/', import.meta.url), rnd = Math.random) { this.base = base; this.rnd = rnd; this.level = 1; this.volume = 1; this.pcm = []; this.busy = {}; this.on = new Map(); this.last = {}; this.rooms = {}; this.bad = 0; }
  set({ level, volume } = {}) { if (level != null) this.level = lim(+level, 0, 1.6); if (volume != null) this.volume = lim(+volume, 0, 1.6); if (this.out) try { this.out.gain.setTargetAtTime(this.gain(), this.ctx.currentTime, .05); } catch {} if (!this.gain()) this.stop(); }
  gain() { return this.level ** 1.5 * this.volume * LEVEL; }
  // Lazy and quiet about it: a failure is tried again after half a minute, at the earliest when the next workshop is opened
  async load(ctx, place) {
    if (ctx && ctx !== this.ctx) { this.stop(); this.ctx = ctx; this.rooms = {}; this.out = null; } if (this.bad > Date.now() || !this.level) return false;
    this.coming = (this.coming || 0) + 1;
    try {
      this.list ||= fetch(new URL('shop.json', this.base)).then(r => { if (!r.ok) throw r.status; return r.json(); }); const d = this.map = await this.list, want = Array.isArray(place) ? place : place && (HERE[place] || []);
      await Promise.all(d.parts.map((f, k) => want && d.who && !want.includes(d.who[k]) ? 0 : this.part(k))); const p = this.late; this.late = null; if (p && p.until > Date.now()) this.say(p.id, { ...p.o, wait: Math.max(0, (p.at - Date.now()) / 1000) }); return true;
    } catch (e) { this.list = this.map ? this.list : null; for (const k in this.busy) if (!this.pcm[k]) delete this.busy[k]; this.bad = Date.now() + 3e4; console.warn('no voices in the workshop:', e); return false; } finally { this.coming--; }
  }
  part(k) { return this.busy[k] ||= this.take(this.map, this.map.parts[k], k); }
  async take(d, file, k) {
    const raw = await fetch(new URL(file, this.base)).then(r => { if (!r.ok) throw file + ' ' + r.status; return r.arrayBuffer(); }), OC = globalThis.OfflineAudioContext || globalThis.webkitOfflineAudioContext, rate = d.rate || 24000;
    const buf = await new Promise((ok, no) => { const p = new OC(1, rate, rate).decodeAudioData(raw, ok, no); p?.then?.(ok, no); }), f = buf.getChannelData(0), pcm = new Int16Array(f.length); for (let i = 0; i < f.length; i++) pcm[i] = lim(f[i], -1, 1) * 32767;      // half the memory
    // browsers differ by up to 90 ms in what they leave of the packer's lead-in: the first sound of the part says where we are
    let i = 0; const first = d.first?.[k]; if (first) while (i < f.length && Math.abs(f[i]) < .02) i++; const shift = first ? i / rate - first : 0; this.pcm[k] = { pcm, rate, shift: Math.abs(shift) < .15 ? shift : 0 };
  }
  has(id) { const c = this.map?.clips[id]; return !!c && !!this.pcm[c[5] || 0]; }
  // which take: a customer or a seller has the voice of the figure he is drawn as (as), a line with two takes does not come twice in the same one
  choose(id, as) { if (as && AS[as] && /^[cd]/.test(id) && this.has(id + AS[as])) return id + AS[as]; if (/^[cd]/.test(id) || !this.has(id + '.2')) return id; const l = [id, id + '.2'].filter(k => this.has(k) && k !== this.last[id]); return this.last[id] = l[this.rnd() * l.length | 0]; }
  say(id, { room = 'rudy', gain = 1, pan = 0, behind = 0, as, wait = 0 } = {}) {
    const x = this.ctx, k = this.choose(id, as), g = this.gain(); this.late = null; if (x && g && !this.has(k) && this.coming && !this.map || this.map?.clips[k] && x && g && !this.has(k) && this.bad < Date.now()) { const at = Date.now() + wait * 1000; this.late = { id, o: { room, gain, pan, behind, as }, at, until: at + 2000 }; const p = this.map?.clips[k][5]; if (p != null && !this.busy[p]) this.load(x, [this.map.who[p]]); }
    if (!x || x.state !== 'running' || !g || !(gain > 0) || !this.has(k)) return 0;
    try {
      const [at, len, , , , part = 0] = this.map.clips[k], P = this.pcm[part], a = Math.max(0, Math.round((at + P.shift) * P.rate)), n = Math.min(Math.ceil(len * P.rate), P.pcm.length - a); if (n < 100) return 0; const b = x.createBuffer(1, n, P.rate), f = b.getChannelData(0); for (let i = 0; i < n; i++) f[i] = P.pcm[a + i] / 32768;
      const who = this.map.clips[k][6] || id[0]; this.hush(who); const s = x.createBufferSource(), v = x.createGain(); s.buffer = b; v.gain.value = lim(gain, 0, 2) * (1 - .35 * lim(behind, 0, 1)); let e = s; if (behind > 0) { const l = x.createBiquadFilter(); l.type = 'lowpass'; l.frequency.value = 7000 * (1 - lim(behind, 0, 1)) + 1300; s.connect(l); e = l; } for (const [type, f, db] of [['lowshelf', 220, tone(room)[0]], ['highshelf', 2600, tone(room)[1]]]) if (x.createBiquadFilter) { const l = x.createBiquadFilter(); l.type = type; l.frequency.value = f; if (l.gain) { l.gain.value = db; if (type === 'highshelf') this.turn(l.gain, db, x.currentTime + Math.max(0, wait), len); } e.connect(l); e = l; } e.connect(v);      // a car between us takes the top first
      const to = this.room(room); if (x.createStereoPanner) { const p = x.createStereoPanner(); p.pan.value = lim(pan, -1, 1) * .7; v.connect(p); p.connect(this.mix); } else v.connect(this.mix); v.connect(to); const q = { s, v }; this.on.set(who, q); s.onended = () => { if (this.on.get(who) === q) this.on.delete(who); try { v.disconnect(); } catch {} }; s.start(wait > 0 ? x.currentTime + wait : 0); return len;
    } catch (e) { console.warn('voice', id, e); return 0; }
  }
  // Nobody speaks into our ear (rule 390): he looks at the car, at us, down into the engine, and a mouth that points away loses its top. dB of the high notes, another way every second or two
  turn(p, db, t, len) { if (!p.linearRampToValueAtTime) return; let d = this.rnd(); p.setValueAtTime(db - 5 * d, t); for (let q = .5 + this.rnd(); q < len; q += .8 + 1.2 * this.rnd()) { const w = this.rnd() < .35 ? d : this.rnd(); p.linearRampToValueAtTime(db - 5 * d, t + q); p.linearRampToValueAtTime(db - 5 * w, t + q + .3); d = w; } }
  // Speech is soft with high peaks: held together as in a film, before the sliders; the browser gives the lost level back by itself
  room(kind) {
    const x = this.ctx; if (!this.out) { this.out = x.createGain(); this.out.gain.value = this.gain(); this.out.connect(x.destination); this.mix = this.out; if (x.createDynamicsCompressor) { const m = this.mix = x.createDynamicsCompressor(); m.threshold.value = -14; m.knee.value = 8; m.ratio.value = 2.5; m.attack.value = .004; m.release.value = .16; m.connect(this.out); } } kind = echoOf(kind);
    return this.rooms[kind] ||= (() => { const c = x.createConvolver(), h = impulse(kind, x.sampleRate), b = x.createBuffer(2, h[0].length, x.sampleRate); h.forEach((v, i) => b.getChannelData(i).set(v)); c.normalize = false; c.buffer = b; const l = x.createBiquadFilter(); l.type = 'highpass'; l.frequency.value = 160; l.connect(c); c.connect(this.mix); return l; })();
  }
  hush(who) { const q = this.on.get(who); if (!q) return; this.on.delete(who); try { const t = this.ctx.currentTime; q.v.gain.setTargetAtTime(0, t, .02); q.s.stop(t + .12); } catch {} }
  stop() { this.late = null; for (const w of [...this.on.keys()]) this.hush(w); }
}
export const voice = new ShopVoice(), load = (...a) => voice.load(...a), say = (...a) => voice.say(...a), stop = () => voice.stop(), set = o => voice.set(o);
// A bubble has come up on a stage (shop.js, shopfilm.js): say it, and leave the bubble there as long as the voice needs. Who still speaks is let finish if that takes no more than 1.6 s; then the bubble waits as well
let until = 0, soon = 0; const clock = () => performance.now() / 1000;
export function talk(ctx, st, id) {
  const q = st.said; clearTimeout(soon); if (!q || !ctx) return; voice.load(ctx, st.room); const now = clock(), rest = until - now, first = Math.max(0, -q.t); if (rest <= 0 || rest > 1.6 || !voice.on.size) voice.stop();
  const go = wait => { const len = voice.say(id, { room: st.room, wait, as: /^guest\d/.test(q.who) ? q.who : st.v?.guest }); if (len) { until = clock() + wait + len; q.s = Math.max(q.s, len + .5); } };
  if (rest > first && rest <= 1.6 && voice.on.size) { q.t = Math.min(q.t, -rest - .12); soon = setTimeout(() => st.said === q && go(0), (rest + .12) * 1000); } else go(first);
}
export const quiet = () => { clearTimeout(soon); until = 0; voice.stop(); };
