// The people at the strip. Every sound is a recording (web/crowd, sources in licences.txt); this file decides who
// reacts to what, when, how loud, and above all when to keep quiet. It knows nothing of the page: main.js tells it
// where we are (scene), what happened (on) and what time it is (tick). Without sound it still thinks, so that
// core/check/crowd.mjs can replay hundreds of runs and read what would have been heard.
import { bodyOf } from './swaps.js';
const READY = 0, TREE = 1, RUN = 2, SHUT = 3, DONE = 4;
const SEATS = { none: 0, club: 1, half: 2, packed: 3 };
// how much people like a car (0..1), and whether it makes them smile
const LOVE = [.8, 1, .8, .9, .8, 1, .7, .8, .85, .4, .6, .8, .5, .6, .5, .7, 1, 1, .6, .2, .5, .3, .55, 1], SMILE = new Set([14, 15, 16, 18, 19, 22]);
// per kind: level in dB, seconds of rest before the same kind may come again, wildness from which it exists at all, one person or many
const KIND = {
  cheer: [0, 2.5, .12, 1], clap: [-4, 5, 0, 1], rhythm: [-5, 60, .45, 1], ooh: [-1, 3, 0, 1], gasp: [-2, 4, 0, 1], groan: [-3, 5, .05, 1], aww: [-3, 6, 0, 1], relief: [-3, 15, 0, 1], laugh: [-4, 5, .1, 1], boo: [-5, 25, .55, 1],
  // people who shout something: American voices, each with a place of his own in the stand (work/crowd2.md). ready: here we go; go: come on; nah: disappointed; red: at a jumped start; omg, fear, safe: around an accident
  ready: [-15, 12, .25, 0, 1], burn: [-15, 6, .25, 0, 1], go: [-15, 1.5, .25, 0, 1], yay: [-11, 2, .25, 0, 1], wow: [-11, 6, .25, 0, 1], nah: [-15, 9, .25, 0, 1], red: [-14, 9, .25, 0, 1], omg: [-10, 5, 0, 0, 1], fear: [-12, 6, 0, 0, 1], safe: [-11, 9, 0, 0, 1],
  kid: [-8, 40, .2, 0], whistle: [-13, 20, .25, 0], yell: [-9, 16, .3, 0], horn: [-8, 26, .5, 0], bell: [-13, 22, .4, 0], dog: [-14, 75, 0, 0], cam: [-19, 9, 0, 0], pa: [-14, 45, 0, 0],
};
const INSTEAD = { cheer: 'clap', relief: 'clap', ooh: 'gasp', gasp: 'ooh', groan: 'aww', aww: 'groan', rhythm: 'clap' };
const SAD = new Set(['gasp', 'groan', 'aww', 'boo', 'nah', 'red', 'omg', 'fear']);
const FEW = [[2, 1], [12, 2], [60, 3]];                                      // so many shouts at most in so many seconds (rule 390): a stand is a roar, a voice one can follow is the exception
const CALM = 6.2;                                                         // seconds after a crash in which nobody is glad, whatever happens
const HAND = ['gasp', 'ooh', 'go', 'cheer', 'clap', 'yay', 'omg', 'burn', 'laugh', 'groan', 'cheer', 'whistle', 'clap', 'relief'];      // what is fetched ahead, most urgent first
const NAMES = { 1: 'shift', 2: 'missed', 3: 'grind', 5: 'blown', 6: 'gearbox', 7: 'staged', 8: 'amber', 9: 'green', 10: 'foul', 12: 'finish', 13: 'chute', 14: 'torn', 15: 'crash', 16: 'stopped', 17: 'overrev', 19: 'nitrous', 20: 'backfire', 21: 'start', 22: 'stall', 23: 'empty', 24: 'burst', 25: 'turbo', 26: 'fire' };
const AGAIN = 10;                                                          // runs before a recording may be heard again
const lim = (x, a = 0, b = 1) => x < a ? a : x > b ? b : x, db = x => 10 ** (x / 20);

// the four words in the settings: nobody came, polite, involved, mad
// the beds beside the ordinary one, and when each should lie ready
const LAYER = { expect: c => c.ph < RUN && c.now.told.start | c.now.burnt, worry: c => c.now.hit && c.shock > 0, roar: c => c.ph === RUN || c.ph < RUN && c.now.told.staged };
export const LEVEL = [{ involved: 0, wild: 0 }, { involved: .4, wild: .1 }, { involved: .65, wild: .5 }, { involved: 1, wild: 1 }];

export class Crowd {
  constructor(host, { random = Math.random, log = null } = {}) {
    this.h = host; this.rnd = random; this.log = log; this.clips = []; this.by = {}; this.bytes = new Map(); this.hand = {};
    this.volume = .7; this.involved = .6; this.wild = .5; this.mode = 'off'; this.seats = 0; this.car = 0; this.finish = 402; this.mic = 0;
    this.t = 0; this.run = 0; this.used = {}; this.rest = {}; this.heardAt = {}; this.shouts = []; this.seat = {}; this.said = {}; this.air = {}; this.voices = []; this.plan = [];
    this.excite = .2; this.tension = 0; this.shock = 0; this.hushed = 0; this.past = { stalls: 0, fouls: 0, crashes: 0, empties: 0, wins: 0, claps: -9, by: -999 };
    this.fresh(); this.idleAt = 6;
  }
  fresh() { this.now = { lead: 0, leads: 0, burn: 0, burnt: 0, singles: 0, spin: 0, near: false, told: {}, quietAt: this.t, since: this.t }; this.ph = READY; }

  // ---- settings and place ------------------------------------------------------------------------------------
  // volume 0..1.4; involved 0..1: how often they react, 0 is nobody at all; wild 0..1: polite applause to a 90s arcade
  // level 0..3 sets both at once, for the four words in the settings; mic: 0 outside, 1 engine view (on the bonnet, so the same as outside: rule 406), 2 cabin
  set({ volume, level, involved = LEVEL[level]?.involved, wild = LEVEL[level]?.wild, mic } = {}) {
    if (volume != null) this.volume = lim(+volume, 0, 1.5); if (involved != null) this.involved = lim(+involved); if (wild != null) this.wild = lim(+wild); if (mic != null) this.mic = mic | 0;
    if (!this.awake()) this.hush();
  }
  // mode: 'strip', 'road', anything else is a place without people. finish, barrier: metres from the start.
  // seats: 'none', 'club', 'half', 'packed' (0..3) or 'auto', which goes by the car
  scene({ mode, seats, car, finish, barrier } = {}) {
    if (car != null && car !== this.car) { this.car = car; this.newCar = true; } if (finish) this.finish = finish; if (barrier) this.barrier = barrier; if (seats != null) this.want = seats;
    const w = this.want ?? 'auto', love = this.love; this.seats = w === 'auto' ? love >= .9 ? 3 : love >= .55 ? 2 : 1 : typeof w === 'string' ? SEATS[w] ?? 2 : lim(Math.round(w), 0, 3);
    if (mode != null && mode !== this.mode) { this.hush(); this.mode = mode; this.fresh(); this.idleAt = this.t + 5; this.newCar = mode === 'strip'; }
  }
  get love() { return LOVE[bodyOf(this.car)] ?? .5; }
  get smile() { return SMILE.has(bodyOf(this.car)); }
  awake() { return this.volume > .004 && this.involved > .004 && this.clips.length > 0; }
  here() { return this.awake() && this.mode === 'strip' && this.seats > 0; }

  // ---- what happened -----------------------------------------------------------------------------------------
  // e: the simulation's event number or a word; d: { a, b } as the simulation gives them, or for
  // 'result' { et, trap, margin (s, + = we won), record, best (s, if known), foul }, 'arrive' {}, 'out' { hurt }, 'walk' {}, 'doused' {} (the fire is out)
  on(e, d = {}) {
    const k = NAMES[e] || e; if (!this.awake()) return; if (this.mode === 'road') return this.roadside(k); if (!this.here()) return;
    const n = this.now, p = this.past, W = this.wild, first = !n.told[k]; n.told[k] = 1; this.lastNews = this.t;
    switch (k) {
      case 'arrive': { const stay = new Set([...this.voices.map(v => v.p?.c.who), ...this.plan.map(p => p.c.who)]); this.seat = Object.fromEntries(Object.entries(this.seat || {}).filter(([k]) => stay.has(k))); } this.again(); this.greet(); break;
      case 'start': if (first && this.ph === READY && this.love > .75) { this.stir(.12); this.maybe(.3, 0, ['whistle', 'yell', 'clap'], { q: .2 }); } break;
      case 'wheelie': if (first && this.ph === RUN) { this.stir(.25); this.react(1, ['ooh', 'cheer'], { q: .5, soon: true }); this.maybe(.7, 1, 'wow', { wait: .9 }); } break;       // the front wheels leave the ground
      case 'staged': this.tension = 1; this.quiet(3, .9); if (first) this.maybe(.45, 0, 'cam', { wait: .5, inHush: true }); break;
      case 'amber': this.tension = 1; this.quiet(1, .5); break;
      case 'green': this.count(); this.tension = 0; this.stir(.3); n.greenAt = this.t; this.maybe(.3, 1, 'go', { wait: .25 }); break;
      case 'foul': this.count(); this.tension = 0; p.fouls++; this.stir(.2);
        this.react(1, p.fouls > 2 ? ['laugh', 'groan'] : ['groan', 'ooh', 'aww'], { q: .5 }); this.maybe(.55, 1, 'red', { wait: 1.1 + this.rnd() }); if (p.fouls > 1) this.maybe(.4 + W * .5, 1, W > .6 ? ['boo', 'laugh'] : 'laugh', { wait: 1.6, q: .4 }); break;
      case 'missed': if (first) { this.stir(.1); this.maybe(.75, 1, ['ooh', 'groan'], { q: .35 }); } break;
      case 'grind': if (first) this.maybe(.3, 1, ['groan', 'ooh', 'laugh'], { q: .2 }); break;
      case 'overrev': if (first) this.maybe(.3, 1, 'ooh', { q: .3 }); break;
      case 'nitrous': if (first && this.ph === RUN) this.maybe(.3, 1, ['ooh', 'cheer'], { q: .4 }); break;
      case 'backfire': if (first) this.maybe(.4, 1, this.smile ? 'laugh' : ['ooh', 'laugh', 'cheer'], { q: .3 }); break;
      case 'chute': if (first) this.maybe(.25, 1, ['clap', 'whistle'], { q: .3 }); break;
      case 'torn': this.react(2, 'gasp', { q: .8 }); this.maybe(.5, 2, 'omg', { wait: .9 }); this.stir(.3); break;
      case 'turbo': this.maybe(.6, 1, ['groan', 'aww'], { q: .4 }); break;
      case 'blown': this.quiet(2, .3); this.react(3, ['gasp', 'ooh'], { q: .9, soon: true }); this.maybe(.7, 2, ['groan', 'aww'], { wait: 2.2, q: .7 }); this.maybe(.5, 2, 'nah', { wait: 3 }); this.excite = .75; n.broke = true; break;
      case 'gearbox': this.quiet(1, .4); this.react(2, ['groan', 'ooh', 'aww'], { q: .6 }); this.maybe(.3, 2, 'nah', { wait: 1.4 }); n.broke = true; break;
      case 'burst': this.quiet(2, .3); this.react(3, 'gasp', { q: 1, soon: true }); this.maybe(.5, 2, 'ooh', { wait: 1.3, q: .7 }); this.maybe(.5, 2, 'omg', { wait: .8 }); this.excite = .8; n.scare = true; break;
      case 'fire': n.fire = true; n.doused = n.burning = false; if (n.told.crash) { this.alarm(); break; } this.quiet(2, .4); this.react(3, 'gasp', { q: .8 }); this.maybe(.8, 3, 'omg', { wait: 1.3 + .8 * this.rnd() }); this.maybe(.7, 3, 'fear', { wait: 4 + 2 * this.rnd() }); this.excite = .5; n.scare = true; this.alarmed(); break;
      case 'doused': this.doused(); break;
      case 'stall': this.stalled(); break;
      case 'empty': p.empties++; this.react(1, p.empties > 1 ? 'laugh' : ['aww', 'groan', 'laugh'], { q: .4 }); break;
      case 'walk': this.walking(); break;
      case 'finish': n.over = this.t; n.et = d.a; n.trap = d.b; break;                                   // the verdict follows in 'result'; if it does not, tick() gives one
      case 'result': this.verdict(d); break;
      case 'crash': this.crashed(d.a ?? d.kmh ?? 100); break;
      case 'out': this.unhurt(d); break;
      case 'stopped': this.pulledUp(d.b ?? 99); break;
    }
  }
  count() { if (!this.now.counted) { this.now.counted = true; this.run++; } }                                    // a jumped start is still one run
  again() { this.fresh(); this.shock = 0; this.tension = 0; this.plan = this.plan.filter(q => q.pri === 0); let one = 0; for (const v of [...this.voices]) if (v.to - this.t > 2.5) this.drop(v, one++ ? .9 : 2.5); }       // the next car rolls up: what was meant for the last one dies away
  greet() {
    const L = this.love; if (!this.newCar) return; this.newCar = false; this.stir(.1 + .2 * L);
    if (this.smile) this.maybe(.45, 0, ['laugh', 'clap', 'kid'], { q: .2, wait: 1.2 }); else if (L > .85) { this.maybe(.6, 0, ['cheer', 'clap', 'whistle'], { q: .35, wait: 1 }); this.maybe(.5, 0, 'cam', { wait: 2.5 }); } else if (L > .5) this.maybe(.25, 0, ['clap', 'whistle', 'cam'], { q: .1, wait: 1.2 });
  }
  stalled() {
    const p = this.past, W = this.wild, n = this.now; p.stalls++; this.tension = 0; const c = p.stalls;
    if (c > 1) this.maybe(.15, 1, 'nah', { wait: 1.2 }); if (c === 1) this.maybe(.55, 1, ['ooh', 'groan', 'aww'], { q: .15 }); else if (c === 2) this.maybe(.85, 1, 'laugh', { q: .3 });
    else if (c === 3 || c % 4 === 3) { this.react(2, 'laugh', { q: .8 }); this.maybe(W, 1, ['yell', 'horn', 'whistle'], { wait: 1.8 }); }
    else if (c % 4 === 0) this.maybe(.8, 1, W > .5 ? ['rhythm', 'clap'] : 'clap', { q: .4, wait: .6 });                     // now they help
    else this.maybe(.5, 1, W > .6 ? ['boo', 'laugh', 'groan'] : ['groan', 'laugh'], { q: .3 }); n.quietAt = this.t;
  }
  verdict({ margin = null, record = false, best = null, et = this.now.et, foul = false }) {
    const n = this.now, p = this.past, L = this.love, W = this.wild, I = this.involved; if (n.judged) return; n.judged = true; p.stalls = 0; this.tension = 0;
    if (foul) { this.maybe(.5, 1, ['groan', 'aww', 'clap'], { q: .2 }); return; } p.fouls = 0; p.empties = 0;
    const close = margin != null && Math.abs(margin) < .12, won = margin != null && margin > 0; if (margin != null) p.wins = won ? p.wins + 1 : 0;
    const big = lim((record ? .55 : 0) + (close ? .4 : 0) + (won ? .25 : 0) + L * .3 + (best && et && et < best * 1.01 ? .15 : 0) + n.leads * .1);
    if (n.fire) return;                                                                                                    // nobody claps for a burning car
    if (n.scare) { this.maybe(.6, 2, 'clap', { q: .3, wait: 1.5 }); return; }
    if (n.swell) { let kept = false; for (const v of [...this.voices]) if (v.group === 'cheer') { this.drop(v, kept ? .5 : .95); kept = true; } } else this.quiet(1, .6, 1.6);      // the roar carries over the line
    if (n.broke && !record) { this.react(2, ['clap', 'cheer'], { q: .5 }); return; }                                 // it broke and still got there
    if (big > .75) {
      this.excite = 1; this.react(2, 'cheer', { q: big, layers: n.swell ? 0 : 1 }); this.maybe(.75, 2, ['cheer', 'clap'], { q: big, wait: 1.6 + this.rnd() * 1.6 });
      this.maybe(.7, 2, 'yay', { wait: 2.6 + 1.6 * this.rnd() }); this.maybe(record || close ? .9 : .3, 2, 'wow', { wait: 7 + 2.5 * this.rnd() });
      this.maybe(.3 + W * .6, 2, ['horn', 'whistle', 'yell', 'bell'], { wait: 1.2 + this.rnd() }); if (record) { this.maybe(W * .8, 2, ['horn', 'bell', 'whistle'], { wait: 3.6 + this.rnd() * 2 }); if (this.run - p.claps > 4) { p.claps = this.run; this.maybe(W * .5, 2, 'rhythm', { wait: 7, q: .7 }); } }
    } else if (big > .35) {
      this.excite = Math.max(this.excite, .75); this.react(2, close && !won ? ['cheer', 'ooh'] : ['cheer', 'cheer', 'clap'], { q: big }); this.maybe(.4, 2, 'clap', { q: big * .8, wait: 2.4 }); if (won || margin == null) this.maybe(.2, 2, 'yay', { wait: 2.6 + 1.6 * this.rnd() }); else this.maybe(close ? .4 : .15, 2, 'nah', { wait: 2.6 + 1.4 * this.rnd() }); this.maybe(W * .4, 2, ['whistle', 'yell', 'horn'], { wait: 1 + this.rnd() * 2 });
    } else if (this.smile && I > .2) { this.react(2, ['laugh', 'cheer', 'clap'], { q: .4 }); this.maybe(.4, 2, 'clap', { q: .2, wait: 2 }); }
    else if (margin != null && margin < -.8) { this.maybe(.6, 1, ['clap', 'aww', 'clap'], { q: .15 }); this.maybe(.12, 1, 'nah', { wait: 1.2 }); } else if (won) this.react(2, ['clap', 'clap', 'cheer'], { q: .2 }); else this.maybe(.7, 1, ['clap', 'clap', 'cheer'], { q: .2 });
  }
  // it burns after a crash: a second fright, then worried voices every few seconds until somebody climbs out
  alarm() { const n = this.now; if (n.safe && this.t - n.hit < CALM + 1) { n.safe = false; n.outDue = this.t; this.plan = []; } if (n.safe) { this.react(3, ['gasp', 'ooh'], { q: .5, soon: true }); return; } if (n.outDue) n.outDue = Math.max(n.outDue, this.t + 2.4); this.quiet(3, .4); this.shock = Math.max(this.shock, .9); this.held = Math.max(this.held || 0, 9); this.react(3, ['gasp', 'ooh', 'gasp'], { q: .8, soon: true }); this.alarmed(); }
  alarmed() { this.now.worryAt = this.t + 4 + 3 * this.rnd(); this.now.worries = 0; }
  worry() {
    const n = this.now; if (n.worryAt == null || !n.fire || n.safe || this.t < n.worryAt || n.worries > 2) return; n.worries++; n.worryAt = this.t + 5 + 5 * this.rnd();
    if (this.rnd() < .35 + .5 * this.involved) this.play(3, ['groan', 'aww', 'ooh'], { q: .25 });
  }
  // the marshals have put it out: applause for them. With the driver still inside there is only a breath let go
  doused() {
    const n = this.now; if (n.doused || !n.fire && !n.told.fire) return; n.doused = true; n.fire = false; n.worryAt = null;
    if (this.shock > 0 && !n.safe) { this.shock = Math.min(this.shock, .5); this.held = Math.min(this.held, 3); return this.maybe(.8, 3, ['aww', 'ooh'], { q: .15, wait: .8 }); }
    const w = this.voices.some(v => v.many && this.t - v.from < 1.6) || this.plan.some(p => p.pri > 1) ? 2 : .5;                  // not into the first breath of what they are cheering already
    this.stir(.2); this.plan = this.plan.filter(p => p.pri !== 2); this.react(3, ['clap', 'clap', 'relief'], { q: .6, wait: w }); this.maybe(this.wild * .5, 2, ['whistle', 'yell'], { wait: w + 2 });
  }
  crashed(kmh) {
    const p = this.past, n = this.now; if (n.hit) return; n.hit = this.t; this.tension = 0; p.stalls = 0; n.judged = true;
    if (kmh < 22) { this.quiet(2, .3); this.react(2, ['ooh', 'groan'], { q: .4, soon: true }); this.maybe(.8, 2, 'laugh', { q: .4, wait: 1.8 }); this.stir(.2); return; }
    p.crashes++; this.quiet(3, .12); for (const v of this.going || []) if (v.to > this.t + .15) this.drop(v, .12); this.rest.gasp = 0; this.react(3, ['gasp', 'gasp', 'ooh'], { q: 1, layers: kmh > 90 ? 1 : 0, soon: true, wait: .25 }); if (this.involved > .2) { this.play(3, 'omg', { wait: 1.3 + this.rnd(), soon: true }); this.maybe(.8, 3, 'fear', { wait: 4.2 + 2 * this.rnd() }); } this.shock = 1; n.scare = true; this.hushed = 0; this.held = 13 + 5 * this.rnd(); this.excite = 0;
  }
  unhurt({ hurt = false, seen = false } = {}) {
    const n = this.now; if (hurt || n.safe) return; if (n.hit && this.t - n.hit < CALM) { n.outDue ??= n.hit + CALM + .1 + .6 * this.rnd(); return; } n.outDue = null;      // the door opens a second after the blow; a stand holds its breath until it is sure
    const bad = this.shock > 0 || n.scare || n.fire; n.safe = true; n.worryAt = null; const was = this.shock; this.shock = 0; this.stir(.35); if (!bad) return this.maybe(.4, 1, 'clap', { q: .2 });
    this.react(was || n.hit ? 3 : 2, ['relief', 'clap', 'relief'], { q: .8, wait: .3 }); if (n.hit || n.fire) this.maybe(.8, 3, 'safe', { wait: .8 + this.rnd() }); this.maybe(.7, 2, ['cheer', 'clap'], { q: .7, wait: 2.2 }); this.maybe(.25 + this.wild * .5, 2, ['whistle', 'yell'], { wait: 3.4 });
  }
  walking() {
    const e = this.past.empties, W = this.wild; if (this.shock > 0) return this.unhurt(); if (this.now.hit && this.now.safe) return this.plan.some(p => p.pri > 1) || this.voices.some(v => v.many && !SAD.has(v.group)) ? null : this.maybe(.7, 2, 'clap', { q: .35, wait: .5 }); if (this.now.fire || this.now.scare) return this.unhurt();
    this.maybe(.8, 1, 'laugh', { q: .4, wait: .6 }); this.maybe(.7, 1, e > 1 && W > .4 ? ['rhythm', 'clap'] : 'clap', { q: .4, wait: 4 }); this.maybe(W * .5, 1, ['whistle', 'yell', 'kid'], { wait: 7 + 2 * this.rnd() });
  }
  pulledUp(left) {
    const n = this.now; if (n.hit) return; if (left < 8 && !n.pulled) { n.pulled = true; if (left < 3) this.react(2, 'relief', { q: .7 }); else this.maybe(.8, 2, ['relief', 'laugh', 'ooh'], { q: .5 }); return; }
    if ((n.scare || n.broke) && !n.fire) return this.unhurt(); this.maybe(.25, 1, ['clap', 'whistle'], { q: .15, wait: .6 });
  }
  roadside(k) {                                                          // on the open road: now and then somebody at the kerb, never a stand
    if (!['stall', 'backfire', 'burnout', 'empty'].includes(k) || this.t - this.past.by < 180) return; if (this.rnd() > .35 * this.involved) return;
    this.past.by = this.t; this.play(0, k === 'burnout' ? ['yell', 'whistle', 'dog'] : k === 'backfire' ? ['dog', 'kid'] : ['laugh', 'dog'], { wait: .8, one: true });
  }

  // ---- the clock ---------------------------------------------------------------------------------------------
  // t: the gauges' picture of now; gap: metres we lead the other car by, null without one
  tick(t, dt, gap = null) {
    const wall = this.wall ? this.wall() : typeof performance !== 'undefined' ? performance.now() : 0; if (this.seen && wall - this.seen > 1500 && !this.log) this.hush(); this.seen = wall;
    this.t += dt; if (!this.awake()) return; const n = this.now, here = this.here(), ph = Math.round(t.phase || 0);
    for (let i = this.voices.length; i--;) if (this.voices[i].to <= this.t) this.voices.splice(i, 1);
    if (here) this.watch(t, dt, gap, ph, n); else if (this.mode === 'road') this.smoke(t, dt, () => this.roadside('burnout'));
    this.ph = ph; this.moods(t, dt, ph);
    for (let i = this.plan.length; i--;) if (this.plan[i].at <= this.t) this.start(this.plan.splice(i, 1)[0]);
    if (this.h) this.mix(t, dt); this.deal(dt);
  }
  smoke(t, dt, then) { const n = this.now, on = (t.wheelKmh || 0) - (t.kmh || 0) > 22 && (t.throttle || 0) > .25; n.burn = on ? n.burn + dt : Math.max(0, n.burn - 3 * dt); if (n.burn > .9 && !n.smoked) { n.smoked = true; then(); } if (n.burn === 0) n.smoked = false; return on; }
  watch(t, dt, gap, ph, n) {
    if (!n.here) { if (ph !== READY && this.t - n.since < 2) return; n.here = true; }                     // right after a restart the gauges still show the last run for a moment
    if (ph === READY && this.ph > TREE) { this.again(); this.idleAt = Math.max(this.idleAt, this.t + 5 + 6 * this.rnd()); }
    if (ph === READY && this.newCar && this.t - n.since > 1.2) this.greet();                               // the first car of the day has nobody to announce it
    if (ph === READY) {
      const on = this.smoke(t, dt, () => { if (n.burnt++) return; this.stir(.3); this.maybe(.35, 1, 'burn', { wait: .5 + this.rnd() }); this.maybe(.75, 1, ['cheer', 'whistle', 'ooh', 'cheer'], { q: .35 }); });
      if (on) { this.stir(dt * .12); if (n.burn > 4.5 && !n.long) { n.long = true; this.maybe(.3 + this.wild * .6, 1, ['cheer', 'horn', 'yell', 'cheer'], { q: .6 }); this.maybe(.3, 1, ['yay', 'burn'], { wait: 1.2 }); } }
      if (n.burnt && !on && n.burn === 0 && !n.set) { n.set = true; this.maybe(.3, 1, 'ready', { wait: .6 + this.rnd() }); }
      if (this.t > this.idleAt) this.chatter(t);
    } else this.idleAt = Math.max(this.idleAt, this.t + 7);
    if (ph === RUN) {
      const k = lim((t.pos || 0) / this.finish), close = gap != null && Math.abs(gap) < 7; this.excite = Math.max(this.excite, .25 + .3 * k * this.love + (close ? .4 * k : 0));
      if (n.greenAt && this.t - n.greenAt > .9 && !n.left) { n.left = true; const g = t.g || 0; if ((t.kmh || 0) < 4) this.maybe(.6, 1, ['groan', 'laugh', 'ooh'], { q: .2 }); else if ((t.wheelKmh || 0) - t.kmh > 35) this.maybe(.4, 1, ['ooh', 'cheer'], { q: .35 }); else if (g > .55) this.maybe(.35 + .3 * this.love, 1, ['cheer', 'whistle', 'yell'], { q: .3 }); }
      if (gap != null && t.pos > 40) { const s = gap > 1.5 ? 1 : gap < -1.5 ? -1 : 0; if (s && s !== n.lead) { if (n.lead && n.leads < 3 && this.t - (n.leadAt || -9) > 2.2) { n.leads++; n.leadAt = this.t; this.stir(.25); this.maybe(.7, 1, s > 0 ? ['cheer', 'ooh'] : ['ooh', 'cheer'], { q: .55 }); this.maybe(.2, 1, s > 0 ? ['yay', 'go'] : 'go', { wait: .8 }); } n.lead = s; } }
      if (close && k > .72 && !n.swell) { n.swell = true; this.maybe(.7, 1, 'cheer', { q: .7 }); this.maybe(.4, 1, 'go', { wait: .4 }); }
    }
    if (n.over && !n.judged && this.t - n.over > .6) this.verdict({});
    if (ph === SHUT && this.barrier && !n.near) { const left = this.barrier - (t.pos || 0), v = (t.kmh || 0) / 3.6; if (left > 0 && v > 14 && v * v / (2 * left) > 11) { n.near = true; this.react(2, 'gasp', { q: .7, soon: true }); this.maybe(.5, 2, 'omg', { wait: .9 }); } }
    if (n.fire && (t.fire || 0) > .08) n.burning = true; if (ph >= DONE && n.fire && n.burning && (t.fire || 0) < .02) this.doused(); this.worry(); if (n.outDue && this.t >= n.outDue) this.unhurt({ seen: true });      // if nobody says so, the gauge does
  }
  // the small life of a stand between runs. It thins out by itself: the longer nothing happens, the rarer
  chatter(t) {
    const n = this.now, W = this.wild, S = this.seats; if (t.talk > 0 || this.voices.length || this.plan.length || this.tension > .2 || this.shock) { this.idleAt = this.t + 2; return; }
    const step = (9 + 16 * this.rnd()) / (.35 + this.involved) * (1 + n.singles * .55); this.idleAt = this.t + step; if (n.singles > 2 + 5 * this.involved) return;
    if (W >= .5 && this.t - n.quietAt > 55 && !n.told.slow && this.run - this.past.claps > 3 && S > 1) { n.told.slow = 1; this.past.claps = this.run; n.singles++; return this.play(0, 'rhythm', { q: .3 }); }     // get on with it
    const bag = ['cam', 'cam', 'laugh', 'laugh', 'pa', 'kid', 'dog', 'clap']; if (W > .3) bag.push('whistle', 'yell', 'cheer'); if (W > .6) bag.push('horn', 'bell', 'whistle');
    n.singles++; this.play(0, bag[this.rnd() * bag.length | 0], { q: 0, small: true });
  }
  moods(t, dt, ph) {
    const ease = (v, to, s) => v + (to - v) * Math.min(1, dt / s); this.excite = ease(this.excite, .15 + .15 * this.love, ph === RUN ? 14 : 7);
    if (this.tension && ph !== TREE && ph !== READY) this.tension = 0; if (this.tension && ph === READY && this.t - (this.lastNews || 0) > 9) this.tension = 0;
    if (this.shock) { this.hushed = (this.hushed || 0) + dt; this.held -= dt; if (this.held <= 0) this.shock = Math.max(0, this.shock - dt / 5); }
  }
  stir(x) { this.excite = lim(this.excite + x); }

  // ---- who, which, when --------------------------------------------------------------------------------------
  maybe(p, pri, g, o) { if (this.rnd() < 1 - (1 - lim(p, 0, .98)) ** (2 * this.involved)) return this.play(pri, g, o); }
  react(pri, g, o) { if (this.involved < .15 && pri < 3 && this.rnd() > this.involved / .15) return; return this.play(pri, g, o); }
  // pri: 0 chatter, 1 a reaction, 2 the result, 3 a shock. g: one kind, or several to draw from. q: how strongly 0..1
  play(pri, g, { q = .3, wait = 0, soon = false, layers = 0, small = false, one = false, inHush = false } = {}) {
    const S = this.seats || 1, ask = [g].flat(), may = ask.filter(k => this.may(k, pri)); g = may[this.rnd() * may.length | 0] ?? ask[0]; let c = null, many, want;
    for (const k of new Set(KIND[g][4] ? may : [g, ...may, INSTEAD[g], pri > 1 && 'ooh', pri > 1 && 'clap'])) { if (!k || !this.may(k, pri)) continue; if (pri > 2 && k === 'clap' && ask[0] === 'gasp') continue; g = k; many = KIND[g][3]; want = !many ? 0 : one || small ? 1 : lim(S + (q > .62) - (q < .25), 1, 4); if (c = this.pick(g, want, many, one ? 1 : S + 1)) break; }
    if (!c && pri > 2 && ask[0] === 'gasp') c = this.pick(g = 'gasp', 0, many = 1, 1);                                                   // at the worst one person near by, but never nothing
    if (!c && pri > 2 && ask.includes('clap')) { const l = this.by.clap?.filter(e => e.wild <= .36 + .7 * this.wild && e.size > 0 && e.size <= S + 1 && this.run - (this.used[e.id] ?? -99) > AGAIN / 2).sort((a, b) => (this.used[a.id] ?? -99) - (this.used[b.id] ?? -99)); if (l?.length) { c = l[0]; g = 'clap'; many = 1; want = c.size; this.used[c.id] = this.run; } }      // thanks are never left out because every clap was heard lately: then the one that has rested longest
    if (!c) return this.log?.({ t: this.t, run: this.run, none: ask.join('/'), pri }); const late = wait + (soon ? .2 + .15 * this.rnd() : .2 + .6 * this.rnd() ** 1.4);
    this.cue(c, pri, late, q, { inHush, ...KIND[g][4] && this.seated(c), ...!KIND[g][4] && { far: !many || small ? .4 + .6 * this.rnd() : .25 + .35 * this.rnd() } }); if (!many || small || one) return;
    // a big stand is more than one recording: others join, further off, a little later, on the other side
    const more = Math.min(2, layers + (want - c.size > 1 ? 1 : 0) + (q > .8 && S > 2 ? 1 : 0)); let side = Math.sign(this.plan[this.plan.length - 1].pan || 1);
    for (let i = 0; i < more; i++) { const d = this.pick(g, want, many); if (!d) break; side = -side; this.cue(d, pri, late + .12 + .4 * this.rnd(), q, { far: .4 + .4 * this.rnd(), pan: side * (.3 + .5 * this.rnd()), dim: -4, layer: true }); }
  }
  // one person sits in one place for the whole run: left or right, never at the fence; the recordings already carry 28 to 75 m of air, ground and stand (work/crowd2.md)
  seated(c) { return this.seat[c.who] ||= { pan: (this.rnd() < .5 ? -1 : 1) * (.15 + .7 * this.rnd()), far: .2 + .6 * this.rnd() }; }
  // so soon after the last shouts nobody adds another; the same words are not heard twice within half a minute
  often(c) { this.shouts = this.shouts.filter(t => this.t - t < 60); return FEW.some(([s, n]) => this.shouts.filter(t => this.t - t < s).length >= n) || this.t - (this.said[c.say] ?? -99) < 30; }
  may(g, pri = 0) { const k = KIND[g]; return k && this.by[g] && this.wild >= k[2] && (pri > 1 || this.t >= (this.rest[g] ?? -1)); }
  pick(g, want, many, most = (this.seats || 1) + 1) {
    const top = .36 + .7 * this.wild, S = this.seats || 1, L = this.by[g].filter(c => c.wild <= top && this.run - (this.used[c.id] ?? -99) > AGAIN && this.t - (this.heardAt[c.id] ?? -99) > 20 && !(c.say && this.t - (this.said[c.say] ?? -99) < 30) && (!many || (c.size <= most && c.size >= Math.min(want, S) - 2 && c.size > (want > 1 ? 0 : -1))));
    if (!L.length) return null; const has = new Set(this.hand[g] || []), w = L.map(c => Math.exp(-Math.abs(c.size - want) * 1.5 - ((c.wild - this.wild * .9) ** 2) * 3) * (has.has(c.id) ? 6 : 1)); let r = this.rnd() * w.reduce((a, b) => a + b, 0), i = 0; while (i < w.length - 1 && (r -= w[i]) > 0) i++;
    const c = L[i]; this.used[c.id] = this.run; if (this.hand[g]) this.hand[g] = this.hand[g].filter(x => x !== c.id); return c;
  }
  cue(c, pri, late, q, { far = .3, pan = null, dim = 0, inHush = false, layer = false } = {}) {
    const many = KIND[c.group][3], p = { c, pri, at: this.t + late, q, far, pan: pan ?? (this.rnd() * 2 - 1) * (many ? .35 : .85), rate: 1 + (this.rnd() * 2 - 1) * (many ? .03 : .05), dB: KIND[c.group][0] + dim + (many ? -7 + 7 * q + (this.seats - 2) * 1.5 : -2 * this.rnd()) - far * 5, inHush, layer, stay: many ? 3.5 + 10 * q + 2 * this.rnd() : 99 };
    this.rest[c.group] = p.at + KIND[c.group][1] + (many ? 0 : 6 * this.rnd() / (.3 + this.involved)); this.plan.push(p); this.fetch(c.id);
  }
  start(p) {
    // the moment may have passed: no talking in the hush before the start, none while everyone holds their breath
    if (this.tension > .5 && !p.inHush && p.pri < 3) return; if (this.shock > .5 && p.pri < 3) return; if (p.pri === 0 && this.voices.length) return; if (this.now.fire && !this.now.safe && !SAD.has(p.c.group) && !['ooh', 'cam'].includes(p.c.group)) return; if (p.c.who && p.pri < 3 && this.often(p.c)) return; this.lately = (this.lately || []).filter(t => this.t - t < 60); if (p.pri < 2 && this.lately.length >= [9, 13][p.pri]) return;      // enough heard for one minute: what does not matter stays out
    const many = KIND[p.c.group][3], out = [], shock = p.pri > 2, young = v => !shock && this.t - v.from < 1.6, same = this.voices.filter(v => v.many === many).sort((a, b) => a.pri - b.pri || a.to - b.to);
    // one stand, one mood; the stronger feeling takes over from the weaker, but nobody is cut off in the first breath: then the new one waits
    if (many) for (const v of same) { if (SAD.has(v.group) !== SAD.has(p.c.group)) out.push([v, .6]); else if (!p.layer && v.pri < p.pri) out.push([v, v.group === p.c.group ? .95 : .7]); }
    if (same.length - out.length >= (many ? 3 : 2)) { const v = same.find(v => !out.some(o => o[0] === v)); if (v.pri > p.pri) return; out.push([v, .5]); }
    if (out.some(o => young(o[0]))) { if (p.layer || (p.late = (p.late || 0) + 1) > 3) return; p.at = this.t + .7; this.plan.push(p); return; }
    for (const [v, f] of out) this.drop(v, f);
    const v = { id: p.c.id, group: p.c.group, pri: p.pri, many, from: this.t, to: this.t + Math.min(p.c.len / p.rate, p.stay), p }; this.voices.push(v); this.lately.push(this.t); this.heardAt[v.id] = this.t; if (p.c.who) { this.shouts.push(this.t); this.said[p.c.say] = this.t; } this.log?.({ t: this.t, run: this.run, id: v.id, group: v.group, pri: v.pri, size: p.c.size, wild: p.c.wild, len: v.to - v.from, dB: p.dB, phase: this.ph, tension: this.tension, shock: this.shock, layer: p.layer, who: p.c.who, say: p.c.say, pan: p.pan, far: p.far }); this.sound(v);
  }
  drop(v, s = .4) { v.to = Math.min(v.to, this.t + s); this.going = [...(this.going || []).filter(o => o !== v && o.to > this.t), v]; this.log?.({ t: this.t, cut: v.id, s }); const g = v.gain; if (g) { const c = this.ctx, a = c.currentTime; try { g.gain.cancelScheduledValues(a); g.gain.setTargetAtTime(0, a, s / 4); v.src.stop(a + s * 1.2); } catch {} } else v.dead = true; const i = this.voices.indexOf(v); if (i >= 0) this.voices.splice(i, 1); }
  quiet(below, s, older = 0) { for (const v of [...this.voices]) if (v.pri <= below && this.t - v.from >= older && (v.group !== 'cam' || below > 2)) this.drop(v, s); this.plan = this.plan.filter(p => p.pri > below || p.inHush); }
  hush() { for (const v of [...this.voices]) this.drop(v, .15); this.plan = []; if (this.bed) { this.fade(this.bed, 0, .15, true); this.bed = null; } for (const k in this.air) if (this.air[k].b) { this.fade(this.air[k].b, 0, .15, true); this.air[k].b = null; } }

  // ---- files -------------------------------------------------------------------------------------------------
  // one small file per recording, fetched when it may be needed, decoded only to be played
  async load(index = null) {
    try { const d = index || await fetch(new URL('../crowd/index.json', import.meta.url)).then(r => r.json()); this.clips = d.clips.map(([id, group, size, wild, len, kB, loop, who, say]) => ({ id, group, size, wild, len, kB, loop, who, say })); this.by = {}; for (const c of this.clips) (this.by[c.group] ||= []).push(c); this.ready = true; this.idleAt = this.t + 6; } catch (e) { console.warn('no crowd:', e); }
  }
  fetch(id) {
    if (!this.ctxOk()) return Promise.resolve(null); let b = this.bytes.get(id); if (b) { this.bytes.delete(id); this.bytes.set(id, b); return b; }
    b = fetch(new URL(`../crowd/${id}.m4a`, import.meta.url)).then(r => r.ok ? r.arrayBuffer() : null).catch(() => null).then(x => { if (!x) this.bytes.delete(id); return x; }); this.bytes.set(id, b); if (this.bytes.size > 64) this.bytes.delete(this.bytes.keys().next().value); return b;
  }
  deal(dt) {                                                             // hold a few likely cards ready, one fetch at a time, never during a run
    if (!this.ctxOk() || !this.here() || this.ph === RUN || this.dealing || (this.dealt = (this.dealt || 0) + dt) < .4) return; this.dealt = 0;
    const need = {}; for (const g of HAND) { need[g] = (need[g] || 0) + 1; if (this.wild < KIND[g][2] || !this.by[g] || (this.hand[g] || []).length >= need[g]) continue; const S = this.seats, top = .36 + .7 * this.wild, L = this.by[g].filter(c => c.wild <= top && (!KIND[g][3] || c.size <= S + 1 && c.size >= S - 1) && this.run - (this.used[c.id] ?? -99) > AGAIN && !(this.hand[g] || []).includes(c.id)); if (!L.length) continue; const c = L[this.rnd() * L.length | 0]; (this.hand[g] ||= []).push(c.id); this.dealing = true; this.fetch(c.id).then(() => { this.dealing = false; }); return; }
  }

  // ---- sound -------------------------------------------------------------------------------------------------
  ctxOk() { return !!this.h?.ctx && this.h.ctx.state !== 'closed'; }
  chain() {                                                              // built once per sound output; a phone may throw its output away and make another
    const c = this.h.ctx, to = this.h.room?.context === c ? this.h.room : c.destination; if (c === this.ctx) { if (to !== this.to) { this.out.disconnect(); this.out.connect(this.to = to); } return; } this.ctx = c; this.to = to; this.bed = null; this.air = {}; this.voices.forEach(v => { v.gain = null; });
    const G = v => { const g = c.createGain(); g.gain.value = v; return g; }, F = (type, f) => { const b = c.createBiquadFilter(); b.type = type; b.frequency.value = f; return b; };
    this.out = G(0); const lim_ = c.createDynamicsCompressor(); lim_.threshold.value = -12; lim_.knee.value = 8; lim_.ratio.value = 8; lim_.attack.value = .004; lim_.release.value = .22; this.tone = F('lowpass', 16000); const cut = F('highpass', 110);
    this.near = G(1); this.near.connect(cut); this.back = G(1); this.back.connect(cut); cut.connect(this.tone); this.tone.connect(lim_); lim_.connect(this.out); this.out.connect(to);      // through the engine's player, which leaves it only the room there is
    // the stand across the track answers, and one microphone's recording is spread over the width of the stand (left plus, right minus: nothing is lost on a phone's single speaker)
    const d = c.createDelay(.3), l = F('lowpass', 2100), e = G(.2); d.delayTime.value = .094; this.near.connect(d); d.connect(l); l.connect(e); e.connect(cut); const fb = G(.42); l.connect(fb); fb.connect(d);      // from stand to stand and back, duller every time
    this.wide = G(1); this.wide.connect(this.near); const w = c.createDelay(.05), a = G(.55), b = G(-.55), m = c.createChannelMerger(2); w.delayTime.value = .0127; this.wide.connect(w); w.connect(a); w.connect(b); a.connect(m, 0, 0); b.connect(m, 0, 1); m.connect(this.near);
  }
  decode(id) { return this.fetch(id).then(b => b && new Promise((ok, no) => { const p = this.ctx.decodeAudioData(b.slice(0), ok, no); p?.then?.(ok, no); })).catch(() => null); }
  // the further off, the duller; shouted words lose their consonants on the way (rule 390)
  async sound(v) {
    if (!this.ctxOk()) return; this.chain(); const c = this.ctx, p = v.p, t0 = this.t, buf = await this.decode(v.id); if (!buf || c !== this.ctx || v.dead || this.t - t0 > 1.3 || !this.awake() || c.state !== 'running') return;
    const over = p.c.who && this.voices.some(o => o.many);                      // over a roar one shouts louder, and only who sits near is heard at all
    const s = c.createBufferSource(), f = c.createBiquadFilter(), g = c.createGain(), at = c.currentTime + .01; s.buffer = buf; s.playbackRate.value = p.rate; f.type = 'lowpass'; f.frequency.value = p.c.who ? 2600 * (1 - p.far) + (over ? 2600 : 900) : 15000 * (1 - p.far) ** 1.5 + 1700; g.gain.setValueAtTime(0, at); g.gain.linearRampToValueAtTime(db(p.dB + (over ? 12 : 0)), at + .008); s.connect(f); f.connect(g); v.src = s; v.gain = g; const len = buf.duration / p.rate, held = Math.min(len, p.stay); v.to = this.t + held; const till = at + held;
    let end = g; if (c.createStereoPanner && Math.abs(p.pan) > .05) { end = c.createStereoPanner(); end.pan.value = p.pan; g.connect(end); } end.connect(v.many && buf.numberOfChannels === 1 && p.c.size > 1 ? this.wide : this.near);
    s.onended = () => { try { end.disconnect(); g.disconnect(); f.disconnect(); s.disconnect(); } catch {} }; s.start(at); if (held < len - .3) { g.gain.setTargetAtTime(0, till - 1.8, .5); s.stop(till + .3); } else g.gain.setTargetAtTime(0, at + len - .025, .006);
  }
  fade(b, to, s, end) { if (!b?.gain) { if (b) b.dead = true; return; } const a = this.ctx.currentTime; b.gain.gain.setTargetAtTime(to, a, Math.max(.02, s / 3)); if (end) try { b.src.stop(a + s * 1.6); } catch {} }
  async loop(kind) {                                                     // a bed: decoded once, goes round without a seam
    const L = this.by.bed.filter(c => c.id.startsWith(kind) && c.id !== this.lastBed); if (!L.length) return null; const m = L[this.rnd() * L.length | 0], b = { kind, id: m.id, wait: true }; if (!LAYER[kind]) this.lastBed = m.id;
    this.decode(m.id).then(buf => { b.wait = false; if (!buf || b.dead || !this.ctxOk() || this.ctx !== this.h.ctx) { b.dead = true; return; } const c = this.ctx, s = c.createBufferSource(), g = c.createGain(); s.buffer = buf; s.loop = true; s.loopStart = m.loop[0]; s.loopEnd = m.loop[1]; g.gain.value = 0; s.connect(g); g.connect(buf.numberOfChannels === 1 ? this.wide : this.back); s.onended = () => { try { g.disconnect(); s.disconnect(); } catch {} }; s.start(0, m.loop[0] + this.rnd() * (m.loop[1] - m.loop[0])); b.src = s; b.gain = g; }); return b;
  }
  // how loud each bed ought to be now: the stand as it is, waiting for the lights, worried after an accident, roaring
  beds() {
    const S = this.seats; if (!this.here()) return { bed: 0, expect: 0, worry: 0, roar: 0 }; const many = db(-21 + 2.5 * S) * (.45 + .55 * Math.min(1, this.involved * 1.6)), idle = lim(1.25 - (this.t - Math.max(this.lastNews || 0, this.now.quietAt)) / 160, .45);
    return {
      bed: many * (.45 + .75 * this.excite) * (1 - .86 * this.tension) * (1 - .95 * this.shock) * idle,
      expect: many * .5 * this.tension * (this.shock ? 0 : 1),
      worry: many * .8 * lim((this.hushed - 2) / 3) * lim(this.shock * 1.5) * (this.shock ? 1 : 0),
      roar: (S > 1 ? lim((this.excite - .32) * 1.6) ** 1.3 * (this.shock || this.tension ? 0 : 1) * (.4 + .6 * this.wild) * (S > 2 ? 1 : .5) : 0) * db(-3),
    };
  }
  mix(t, dt) {
    if (!this.ctxOk() || this.h.ctx.state !== 'running') return; this.chain(); const here = this.here(), S = this.seats, c = this.ctx, a = c.currentTime;
    // the stand is near the start; far down the track it is further away, duller, but never gone. Inside the car it is muffled. It gives way to the loudspeakers and to a car at full noise
    const x = Math.max(0, Math.abs((t.pos || 0) - 90) - 150) / 170, near = Math.max(.42, 1 / (1 + x * x)), loud = t.running ? lim((t.rpm || 0) / (t.redline || 7000)) * (.3 + .7 * lim(t.throttle || 0)) : 0, talk = (t.talk || 0) > 0, open = this.mic === 2 ? .5 : 1;
    if ((this.mixed = (this.mixed || 0) + dt) < .05) return; this.mixed = 0;
    // the wind carries them closer and away again: gusts of three to eight seconds, first of all in the high notes (rule 390)
    this.windAt = (this.windAt ?? 0) - .05; if (this.windAt <= 0) { this.windAt = 1.5 + 3 * Math.random(); this.windTo = Math.random() * 2 - 1; } this.gust = (this.gust || 0) + ((this.windTo || 0) - (this.gust || 0)) * .035; const w = this.gust;
    this.out.gain.setTargetAtTime(this.volume * open * (.35 + .65 * near) * (talk ? .62 : 1) * (1 - .65 * loud) * 1.4 * db(2.6 * w), a, .12); this.tone.frequency.setTargetAtTime((this.mic === 2 ? 1100 : 6800) * (.3 + .7 * near) * (1 + .3 * w), a, .15);
    const kind = here ? ['', 'club', 'half', 'pack'][S] : ''; if ((this.bed?.kind || '') !== kind || this.bed?.dead) { if (this.bed) { this.fade(this.bed, 0, 2, true); if (this.bed.dead) this.badUntil = this.t + 20; this.bed = null; } if (kind && !this.making && this.t > (this.badUntil || 0)) { this.making = true; this.loop(kind).then(b => { this.bed = b; this.making = false; }); } }
    const want = this.beds(); if (this.bed?.gain) this.bed.gain.gain.setTargetAtTime(want.bed, a, this.shock > .9 ? .12 : this.tension ? .5 : .6);
    for (const k in LAYER) {                                               // the other moods of the same people, each fetched when it is near and let go when it has been silent for a while
      const L = this.air[k] ||= { b: null, bad: 0, at: -99 }, up = want[k], soon = up > .003 || here && LAYER[k](this); if (L.b?.dead) { L.b = null; L.bad = this.t + 20; }
      if (soon && !L.b && !L.busy && this.t > L.bad) { L.busy = true; this.loop(k).then(b => { L.b = b; L.busy = false; if (!b) L.bad = this.t + 60; }); }
      if (L.b?.gain) { L.b.gain.gain.setTargetAtTime(up, a, .5); if (soon) L.at = this.t; else if (this.t - L.at > 25) { this.fade(L.b, 0, .5, true); L.b = null; } }
    }
  }
}
