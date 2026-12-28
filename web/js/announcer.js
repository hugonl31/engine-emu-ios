// The two voices on the strip's loudspeakers: who says what, when, and how much. The words are recordings of a
// computer voice; how a time is put together from numbers is decided here.
//   deep: the big rough American voice of the racing games of the nineties. high: young, quick, cannot believe his luck.
// What an old table microphone, a tired amplifier and a horn do to a voice is already in the recordings (voice/tower.py);
// distance, wind, the opposite stand and the glass of the car are computed live in C++ (struct Stands).
import { U } from './units.js';
export const TALK = ['Off', 'Now and then', 'Normal', 'Non-stop'], WILD = ['Dry', 'Lively', 'Wild', 'Like the nineties'], WHO = ['Both', 'The deep one', 'The high one'];
const CHANCE = [[0, 0, 0], [.22, .7, 1], [.62, 1, 1], [1, 1, 1]], REST = [1e9, 11, 4.5, 1.2], IDLE = [1e9, 55, 24, 9], LIMIT = [.25, .45, .65, 1];
// what to say when a recording has no line of its own for a moment
const ELSE = { winhair: 'win', winmile: 'win', losehair: 'lose', losemile: 'lose', lead: 'ahead', lost: 'behind', lane2: 'lane', out: 'crash', bump: 'near', backfire: 'nos', grind: 'miss', sixty: 'go', solo: 'staged', staged1: 'staged' };
// the little exchanges between the two, each after the one moment it is about
const DUO = { welcome: [1], wait: [2, 3], rod: [4], win: [5], lose: [6], slow: [7], record: [8], burn: [10], home: [11], near: [12], start: [13], late: [14], crash: [15], bye: [16], cup: [17], intro18: [18] };
const HOLD = 520;                                                         // seconds of extra lines kept in memory (48 kB each)
const LOUD = new Set(['peak', 'up', 'build', 'low']);                    // moods in which the young one breaks in more often
export class Announcer {
  constructor(host, rnd = Math.random) { this.h = host; this.rnd = rnd; this.set = { who: 0, talk: 2, wild: 1 }; this.v = {}; this.past = {}; this.until = 0; this.quiet = performance.now(); this.log = []; }
  options(o) { const who = this.set.who; Object.assign(this.set, o); if (!this.set.talk) this.hush(); if (this.started && who !== this.set.who) this.load(); }
  names() { return this.set.who === 1 ? ['deep'] : this.set.who === 2 ? ['high'] : ['deep', 'high']; }
  // Every picture: want says whether anybody is heard now (a race, and the calls not switched off). The recordings take some 150 MB of a phone, so they come with the race and go when nobody has come back for a minute (rule 418). may: the first tap has been, there is sound
  tend(want, came) {
    if (want && this.set.talk) { this.gone = 0; if (this.may && !this.started) this.load().then(came); return; }
    if (!this.started) return; const t = performance.now(); this.gone ||= t; if (t - this.gone > 60000) this.drop();
  }
  drop() { this.turn = (this.turn || 0) + 1; this.started = this.ready = false; this.gone = 0; this.v = {}; this.hush(); this.h.send('clips', { pcm: new Int16Array(0), map: {}, rate: 24000, first: true }); }
  // Loads after the first tap; the page works without it. Each voice has a first part with every number and at least one line
  // for every moment; parts under "always" (what the engines are called) come with it. Of the other parts a few are drawn by lot, up to HOLD seconds in all: a phone's memory is not a jukebox,
  // and another evening brings other lines.
  async load() {
    this.started = true; this.ready = false; const turn = this.turn = (this.turn || 0) + 1, on = () => turn === this.turn, at = f => new URL('../voice/' + f, import.meta.url); let first = true; const more = [];
    const take = async (who, file, clips, rate) => {
      const raw = await fetch(at(file)).then(r => { if (!r.ok) throw file + ' ' + r.status; return r.arrayBuffer(); }), OC = window.OfflineAudioContext || window.webkitOfflineAudioContext, buf = await new Promise((ok, no) => { const p = new OC(1, rate, rate).decodeAudioData(raw, ok, no); p?.then?.(ok, no); });
      if (!on()) return; const f = buf.getChannelData(0), k = buf.sampleRate, pcm = new Int16Array(f.length), map = {}; for (let i = 0; i < f.length; i++) pcm[i] = Math.max(-32767, Math.min(32767, f[i] * 32767));
      if (first) this.v = {}; const g = this.v[who] ||= {}; for (const [id, [s, len, rank = 1, mood = 'calm', wild = .2]] of clips) { const dot = id.lastIndexOf('.'), grp = dot > 0 ? id.slice(0, dot) : id; map[who + ':' + id] = [Math.round(s * k), Math.round(len * k)]; (g[grp] ||= []).push({ id: who + ':' + id, name: id, len, mood, wild, rank }); }
      this.h.send('clips', { pcm, map, rate: k, first }, [pcm.buffer]); first = false;
    };
    const open = async (who, name) => { const j = await fetch(at(name + '.json')); if (!j.ok) return; const d = await j.json(), files = d.parts || [name + '.m4a'], all = Object.entries(d.clips || d), of = n => all.filter(([, c]) => (c[5] || 0) === n); await take(who, files[0], of(0), d.rate || 24000); for (const n of d.always || []) if (on()) await take(who, files[n], of(n), d.rate || 24000).catch(e => console.warn('voice', files[n], e)); files.slice(1).forEach((f, n) => (d.always || []).includes(n + 1) || more.push([who, f, of(n + 1), d.rate || 24000])); };
    try {
      for (const n of this.names()) if (on()) await open(n, n).catch(e => console.warn('voice', n, e)); if (first && on()) await open(this.names()[0], 'voice'); if (!on() || first) return; this.ready = true;
      for (const w of this.names()) { const l = more.filter(q => q[0] === w); let left = HOLD / this.names().length; while (l.length && on()) { const [q] = l.splice(Math.floor(this.rnd() * l.length), 1), sec = q[2].reduce((a, [, c]) => a + c[1], 0); if ((left -= sec) < 0) break; await take(...q); } }
    } catch (e) { console.warn('no announcer:', e); }
  }
  // One line of a group by one voice: never the same soon again, never wilder than wished.
  pick(who, g) {
    const V = this.v[who]; if (!V) return null; if (g.includes('.')) { const [grp] = g.split('.'), c = V[grp]?.find(c => c.name === g); if (c) return c; g = grp; }
    let l = V[g]; if (!l) return ELSE[g] ? this.pick(who, ELSE[g]) : null; const lim = LIMIT[this.set.wild], tame = l.filter(c => c.wild <= lim + .001); l = tame.length ? tame : [l.reduce((a, b) => b.wild < a.wild ? b : a)];
    const past = this.past[who + g] ||= [], keep = Math.floor(l.length * .7), fresh = l.filter(c => !past.slice(0, keep).includes(c.id)), pool = fresh.length ? fresh : l, w = pool.map(c => 1 + this.set.wild * c.wild * 2.5); let r = this.rnd() * w.reduce((a, b) => a + b, 0), k = 0; while (k < pool.length - 1 && (r -= w[k]) > 0) k++;
    past.unshift(pool[k].id); past.length = Math.min(past.length, 40); return pool[k];
  }
  has(g) { return Object.values(this.v).some(v => v[g]); }
  busy() { return performance.now() < this.until; }
  // Who takes this one: the big voice calls the race (rule 390), the young one breaks in, a little more often when there is something to shout about.
  speaker(g) { const l = Object.keys(this.v); if (l.length < 2) return l[0]; const c = this.v.high[g]?.[0] || this.v.high[ELSE[g]]?.[0], p = c && LOUD.has(c.mood) ? .4 : .34; return this.rnd() < p ? 'high' : 'deep'; }
  // rank: 0 chatter, only when it is quiet; 1 news, waits in line; 2 cuts in. what: group names and pauses in seconds.
  say(rank, ...what) {
    if (!this.ready || !this.set.talk || this.away?.()) return false; const now = performance.now(), lone = what.flat(), g = lone.find(w => typeof w === 'string'), fig = lone.find(w => w.ways); if (!g && !fig) return false;
    if (this.rnd() > CHANCE[this.set.talk][rank]) return false; if (rank === 0 && (this.busy() || now - this.quiet < REST[this.set.talk] * 1000)) return false;
    let who = this.speaker(g); if (fig && !this.way(who, fig).length) who = Object.keys(this.v).find(q => this.way(q, fig).length) || who;                      // whoever can say the number
    const car = lone.filter(w => /^car-?\d+$/.test(w)); if (car.some(c => !this.v[who][c])) who = Object.keys(this.v).find(q => car.every(c => this.v[q][c])) || who;      // whoever has a name for the car
    for (let i = lone.length; i--;) if (/^car-?\d+$/.test(lone[i]) && !this.v[who][lone[i]]) { const k = /^lane/.test(lone[i - 1]) ? i - 1 : i; lone.splice(k, i - k + 1); }      // a car this voice has no name for is not announced at all: never "in the left lane" and then nothing
    const rec = lone.includes('record'), swap = rec && this.rnd() < .4 * CHANCE[this.set.talk][0]; if (swap) lone.splice(lone.indexOf('record'), 1);      // a record gets its line or an exchange, not both
    const l = lone.flatMap(w => typeof w === 'number' ? w : w.ways ? this.way(who, w) : this.pick(who, w)).filter(Boolean); if (!l.some(c => typeof c !== 'number')) return false;
    this.play(l, rank === 2, who); if (swap) { const c = !this.duo('record') && this.pick(who, 'record'); if (c) this.play([.2, c], false, who); } else if (!rec) { const m = lone.find(w => DUO[w]); if (m) this.duo(m, .4 * CHANCE[this.set.talk][0]); } return true;
  }
  // away: a function that says whether we are somewhere without a loudspeaker (road, listen). Everything that is ever said comes through here.
  play(l, cut, who) {
    if (this.away?.()) return false; const now = performance.now(), sec = l.reduce((a, c) => a + (typeof c === 'number' ? c : c.len), 0); this.h.send('say', { ids: l.map(c => typeof c === 'number' ? c : c.id), vol: l.map(c => c.vol ?? 1), cut }); this.until = (cut ? now : Math.max(now, this.until)) + sec * 1000 + 250; this.quiet = this.until; this.who = who; this.log.push(l.map(c => typeof c === 'number' ? c : c.id).join(' ')); if (this.log.length > 60) this.log.shift(); return true;
  }
  // The other one has something to add, or the two have a little exchange. Never over an important call.
  reply(g, chance = .5) { const l = Object.keys(this.v); if (l.length < 2 || !this.set.talk || this.rnd() > chance * CHANCE[this.set.talk][0]) return false; const who = this.who === 'high' ? 'deep' : 'high', c = this.pick(who, g); return c ? this.play([.18, c], false, who) : false; }
  duo(moment, chance = 1) {
    if (Object.keys(this.v).length < 2 || this.rnd() > chance) return false; const now = performance.now(), told = this.told ||= {}, n = (DUO[moment] || []).filter(k => this.v.deep['duo' + k] && this.v.high['duo' + k] && !(now - told[k] < 6e5)); if (!n.length) return false;
    const k = n[Math.floor(this.rnd() * n.length)], seq = [...this.v.deep['duo' + k].map(c => ['deep', c]), ...this.v.high['duo' + k].map(c => ['high', c])].sort((x, y) => x[1].name < y[1].name ? -1 : 1);
    if (seq.some(([, c]) => c.wild > LIMIT[this.set.wild] + .001)) return false; told[k] = now; for (const [w, c] of seq) this.play([.22, c], false, w); return true;
  }
  // Called often while nothing happens: small talk after a while, more often the more they are allowed to.
  idle(...groups) { if (!this.ready || !this.set.talk || this.busy() || performance.now() - this.quiet < IDLE[this.set.talk] * 1000 * (.7 + this.rnd() * .6)) return; if (groups.includes('wait') && this.duo('wait', .3)) return; const g = groups.filter(k => this.has(k)); if (g.length) { const k = g[Math.floor(this.rnd() * g.length)], who = this.speaker(k), c = this.pick(who, k); if (c) this.play([c], false, who); } else this.quiet = performance.now(); }
  hush() { this.h.send('hush'); this.until = 0; }
  // A time, and the speed with it, as ways to say it from the fullest to the shortest. One voice must have every part of a
  // way, otherwise the next one is tried; half a number is never spoken. loud: the shouted set, when there is one. calm: after a
  // defeat nobody shouts a time: only the deep one reads it, 4 dB softer, or nobody does.
  figures(sec, kmh, loud = false, calm = false) {
    const c = Math.round(sec * 100), a = Math.floor(c / 100), z = c % 100, v = Math.round(kmh * U.k), unit = U.k < 1 ? 'mph' : 'kmh', h = Math.floor(v / 100), ways = [];
    const sp = !(v >= 10) || v >= 500 ? null : h ? v % 100 ? ['h' + h, 'z' + v % 100, unit] : ['h' + h, 'hundred', unit] : ['at', 'z' + v, unit], t = a >= 1 && a <= 60;
    if (t && sp) ways.push(['a' + a, 'm' + z, .12, ...sp], ['a' + a, 'z' + z, .3, ...sp]); if (t) ways.push(['a' + a, 'z' + z]);
    return { calm, ways: loud ? ways : [...ways.map(l => l.map(x => typeof x === 'string' ? 'q' + x : x)), ...ways] };
  }
  way(who, f) { if (f.calm && who !== 'deep') return []; for (const l of f.ways) { const c = l.map(x => typeof x === 'number' ? x : this.v[who]?.[x]?.[0]); if (c.every(x => x !== undefined)) return f.calm ? c.map(x => typeof x === 'number' ? x : { ...x, vol: .63 }) : c; } return []; }
}
