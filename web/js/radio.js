// The radio on the tool chest in the dyno room (rules 209, 265): soft beside the car, just barely there in the cabin, a mumble under the bonnet, and drowned by any engine that works.
// It plays on while nobody is there: what is on air follows from the clock, so whoever comes back finds it further on, not at the same bar.
// The station does not exist: some sixty songs, rock above all, blues, surf, the eighties, a little country, ska, funk and punk, and after every third or fourth one a word from the station or from a shop nobody can visit (work/music.md; files in web/station, licences there).
// Behind each name what it needs to come out of this little loudspeaker at -52 LUFS beside the car like all others (measured: basses do not pass it, so the pieces came out 12 dB apart; core/check/radio.mjs). -52: at -48 the owner found it too loud, at -57 too soft; engines ticking over outside have -45 to -21, half of them above -34
export const SONGS = {
  rock: { lookaround: -9.6, nothinbut: -10.2, loveisgone: -9.9, rockandroll: -6.7, youreyes: -8.3, v8friend: -9.8, secondround: -9.6, tillthrough: -7.6, cap: -10, maquina: -9.5, bustin: -9.4, skinny: -9.2, heading: -5.7, badgirl: -7.1, hardsell: -9.1, preacher: -9, mudfight: -9.3, backwater: -10.6, stickybee: -9.5, coolrock: -4.2 },
  blues: { slowburn: -7.4, whiskey: -9, bigblues: -8.4, ophelia: -7.1, dirtroad: -8.2, constant: -8.2, fate: -10.4, boogie: -10.1, kansas: -8.7 },
  surf: { surf: -10.5, maltshop: -7.6, waverider: -9.1, yeahyeah: -7.4, hammer: -10.4, gerry: -9.3, rattler: -8.9, bully: -8.5, badluck: -9.2 },
  eighties: { cruisin: -9.9, tothesky: -9.4, gobananas: -9.6, leavealone: -9.8, anotherround: -9.3, bynumber: -8.1, gears: -6.3, hairmetal: -8.8, newerwave: -7.8 },
  country: { beer: -4.2, couch: -9.8, alligator: -9.6, dance: -9.6, lightning: -7.1, mykind: -9.5, daydream: -9.6, bourbon: -4.3 },
  other: { upbeat: -5.7, easyjam: -7.4, chunk: -6.1, funk90: -6.8, subela: -9.2, gerbil: -9.1, lawabiding: -8.9 }
};
// what is said between the songs (core/station/radio_lines.py: invented station, invented shops, computer voices)
export const LINES = { tray: -11.2, tune: -11.2, dial: -10.3, tyres: -10.9, socket: -10.8, mounts: -9.5, gearbox: -10.6, paint: -10, goose: -9.4, project: -9.7, parked: -10 }, GAP = 1.6, LEVEL = -29;
// where one listens: how much of it arrives and up to which height. Outside; the engine view, which looks from the bonnet and hears the same (rule 406); in the cabin, through glass and carpet; under a helmet (3, only here)
const PLACE = [[1, 16000], [1, 16000], [.60, 900], [.85, 1700]];
const LATE = 1;      // a line that comes late from the net is still said from its first word: so much room it has at its end
const db = v => 10 ** (v / 20), lim = (v, a, b) => Math.max(a, Math.min(b, v));
const mix = (l, rnd) => { l = [...l]; for (let i = l.length; i > 1;) { const j = rnd() * i-- | 0; [l[i], l[j]] = [l[j], l[i]]; } return l; };
// the running order, a ring: every song once, never two of one style after another, one singer or band twice in a row only if nothing else is left; three or four songs, then a line, and none that was among the last three
export function programme(songs, lines, rnd = Math.random) {      // songs: [{ k, style, by }]
  const order = () => { const left = mix(songs, rnd), out = []; while (left.length) { const n = {}, was = out.at(-1); for (const q of left) n[q.style] = (n[q.style] || 0) + 1; const must = left.filter(q => n[q.style] * 2 > left.length), free = (must.length ? must : left).filter(q => q.style !== was?.style); if (!free.length) return null; const q = free.find(q => q.by !== was?.by) ?? free[0]; out.push(left.splice(left.indexOf(q), 1)[0]); } return out[0].style === out.at(-1).style && out.length > 1 ? null : out; };
  let l = null; for (let i = 0; i < 200 && !l; i++) l = order(); l ??= mix(songs, rnd); if (!lines.length) return l; const blocks = []; for (let n = l.length; n > 0;) { const g = [3, 4].filter(g => n - g === 0 || n - g === 3 || n - g === 4 || n - g > 5), k = g.length ? g[rnd() * g.length | 0] : n; blocks.push(l.splice(0, k)); n -= k; }
  const far = Math.min(3, lines.length - 1), said = []; for (let i = 0; i < blocks.length; i++) { const near = [...said.slice(-far), ...(i + far >= blocks.length ? said.slice(0, i + far - blocks.length + 1) : [])], much = k => said.filter(q => q === k).length, f = mix(lines, rnd).filter(k => !far || !near.includes(k)).sort((a, b) => much(a) - much(b)); said.push(f[0] ?? lines[i % lines.length]); }
  return blocks.flatMap((b, i) => [...b, { k: said[i], line: true }]);
}
export class Radio {
  constructor(host, clock = () => Date.now() / 1000) { this.h = host; this.clock = clock; this.level = 1; this.volume = 1; this.mic = 0; this.list = null; this.now = null; this.seed = Math.random() * 3000; this.bad = 0; }
  set({ level, volume, mic } = {}) { if (level != null) this.level = lim(+level, 0, 1.6); if (volume != null) this.volume = lim(+volume, 0, 1.6); if (mic != null) this.mic = lim(mic | 0, 0, 3); this.turn(); }
  gain() { return this.on ? this.level ** 1.5 * this.volume * PLACE[this.mic][0] : 0; }
  turn(s = .25) { if (this.out && this.ctx === this.h.ctx) try { this.out.gain.setTargetAtTime(this.gain(), this.ctx.currentTime, s); this.wall.frequency.setTargetAtTime(PLACE[this.mic][1], this.ctx.currentTime, s / 3); } catch {} }
  async load() {
    if (this.asked) return; this.asked = true;
    try { const { music: m, radio: r = {} } = await (await fetch(new URL('../station/index.json', import.meta.url))).json(), songs = Object.entries(SONGS).flatMap(([style, l]) => Object.keys(l).filter(k => m[k]).map(k => ({ k, style, by: m[k].by }))); let at = 0;
      this.list = programme(songs, Object.keys(LINES).filter(k => r[k])).map(({ k, style, line }) => { const q = { at, k, s: line ? r[k].s : m[k].s, dB: line ? LINES[k] : SONGS[style][k], file: (line ? 'radio_' : 'music_') + k + '.m4a', style: style ?? 'line' }; at += GAP + q.s + (line ? LATE : 0); return q; }); this.all = at; } catch { this.asked = false; this.bad = this.clock() + 20; }
  }
  // what is on air now, and how far it is; below zero: the pause before it, time enough to fetch it
  air() { if (!this.list?.length) return null; const t = (this.clock() + this.seed) % this.all, q = this.list.findLast(q => q.at <= t); return { q, at: t - q.at - GAP }; }
  // once a picture; on: the dyno room is on the screen and the sound runs
  step(on) {
    if (on !== !!this.on) { this.on = on; this.turn(on ? .5 : .12); this.left = this.clock(); } const ok = this.h.ctx && this.h.ctx.state === 'running' && this.level > 0;
    if (this.now && (!ok || this.now.ctx !== this.h.ctx || !on && this.clock() - this.left > 6)) return this.stop();      // the page shows something else: let go of the memory
    if (!on || !ok || this.clock() < this.bad) { if (on) return; this.left = Math.min(this.left ?? 0, this.clock()); return; } this.left = this.clock();
    if (!this.list) { this.load(); return; } const a = this.air(); if (!this.now ? a.at < a.q.s - 3 : a.q !== this.now.q) this.play(a.q);
  }
  stop() { const n = this.now; this.now = null; if (!n) return; n.dead = true; try { n.src?.stop(); n.src?.disconnect(); } catch {} }
  async play(q) {
    this.stop(); const c = this.h.ctx, n = this.now = { q, ctx: c }; if (this.ctx !== c) this.build(c);
    try { const r = await fetch(new URL('../station/' + q.file, import.meta.url)), b = await r.arrayBuffer(), buf = await new Promise((ok, no) => { const p = c.decodeAudioData(b, ok, no); p?.then?.(ok, no); }); if (n.dead) return; const a = this.air(); if (a.q !== q || a.at > buf.duration - 1) return; const line = q.style === 'line', from = line && a.at < LATE ? 0 : Math.max(0, a.at);      // whoever comes in later hears the rest of it, as with any radio
      const s = c.createBufferSource(), g = c.createGain(), t = c.currentTime + .03 + Math.max(0, -a.at); s.buffer = buf; g.gain.setValueAtTime(0, t); g.gain.linearRampToValueAtTime(db(q.dB), t + (from ? .4 : .02)); s.connect(g); g.connect(this.in); s.start(t, from); n.src = s; } catch { if (this.now === n) this.now = null; this.bad = this.clock() + 20; }
  }
  build(c) {      // a small old set: one loudspeaker of ten centimetres, no lows, no highs, a little overdriven; it stands left on the chest and the walls answer
    this.ctx = c; const G = v => { const g = c.createGain(); g.gain.value = v; return g; }, F = (type, f, q = .7, dB = 0) => { const b = c.createBiquadFilter(); b.type = type; b.frequency.value = f; b.Q.value = q; b.gain.value = dB; return b; }, side = (n, p) => { if (!c.createStereoPanner) return n; const s = c.createStereoPanner(); s.pan.value = p; n.connect(s); return s; };
    this.in = G(1); this.in.channelCount = 1; this.in.channelCountMode = 'explicit'; const w = c.createWaveShaper(), l = new Float32Array(513); for (let i = 0; i < 513; i++) { const x = i / 256 - 1; l[i] = Math.tanh(1.5 * (x + .1 * x * x)) / 1.5; } w.curve = l; let n = this.in; for (const f of [F('highpass', 260), F('highpass', 220), w, F('peaking', 1500, .8, 4), F('lowpass', 4600), F('lowpass', 5600)]) { n.connect(f); n = f; }
    this.out = G(0); const lev = G(db(LEVEL)); this.wall = F('lowpass', PLACE[this.mic][1]); lev.connect(this.wall); this.wall.connect(this.out); this.out.connect(c.destination); side(n, -.45).connect(lev); for (const [s, g, p] of [[.011, .5, .5], [.019, .42, -.7], [.031, .36, .8], [.047, .28, -.3], [.071, .2, .4], [.103, .13, -.6]]) { const d = c.createDelay(.2), f = F('lowpass', 2800), e = G(g); d.delayTime.value = s; n.connect(d); d.connect(f); f.connect(e); side(e, p).connect(lev); } this.turn(.01);
  }
}
