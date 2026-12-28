// The workshop on the page of a car in the career (rule 208): the room above, the choices underneath. This file is only the frame round shop.js:
// which room, which car, what was pressed, how much of it is shown, and the memory of this driver. career.js knows nothing of it.
import { Shop, ROOM, SHORT, HOST, actFor } from './shop.js'; import { whoFor } from './shopacts.js'; import { BY, about } from './shoplines.js'; import { KITS, DOOMED, bodyOf, engineOf, doomOf } from './swaps.js'; import * as K from './career.js'; import { homeOf } from './shophome.js'; import { ShopSound } from './shopsound.js';
export const CSS = `
.k-shop{flex:none;position:relative;width:100%;aspect-ratio:440/255;max-height:36vh;overflow:hidden;background:#0C0E10;border-bottom:1px solid var(--line)}
.k-shop button{position:absolute;inset:0;width:100%;height:100%;padding:0;border:0;background:none;touch-action:manipulation}.k-shop canvas{position:absolute;inset:0;width:100%;height:100%;display:block}.k-shop button:focus-visible{outline:2px solid var(--speed);outline-offset:-3px}
.k-shop i{position:absolute;right:10px;bottom:6px;font-style:normal;font-size:14px;font-weight:500;color:var(--soft);text-shadow:0 1px 3px #000,0 0 2px #000;pointer-events:none;opacity:0;transition:opacity .2s}.k-shop.busy i{opacity:1}
.k-shop p{position:absolute;width:1px;height:1px;overflow:hidden;clip-path:inset(50%)}
.k-rooms{display:grid;grid-auto-flow:column;grid-auto-columns:minmax(0,1fr);gap:6px;flex:none}.k-rooms button{min-height:44px;border:1px solid var(--edge);border-radius:5px;color:var(--soft);text-align:center!important;font-size:16px;font-weight:600;padding:2px 6px}.k-rooms button[aria-pressed=true]{border-color:var(--speed);color:var(--text)}.k-rooms button:disabled{color:var(--dim)}
@media(max-height:520px){#career.wide.shop{grid-template:"t t t" auto "s b f" minmax(0,1fr)/minmax(0,1.12fr) minmax(0,1fr) auto}#career.wide.shop .k-foot{width:188px}#career.wide.shop .k-cols{columns:1}.k-shop{grid-area:s;aspect-ratio:auto;max-height:none;height:100%;border-bottom:0;border-right:1px solid var(--line)}}
@media(min-width:761px) and (min-height:521px){.k-shop{width:min(720px,100%);margin:0 auto}}
`;
const loose = c => c?.faults?.filter(f => f.f === 'loose').length || 0;
export class ShopView {
  // app: see Career; besides that anim() 0 off, 1 short, 2 full; station: whose sliders and loudspeaker the sounds go through; covered() true while a sheet lies over the page
  constructor(app) {
    this.app = app; const box = this.box = document.createElement('div'); box.className = 'k-shop'; box.innerHTML = '<button type="button"><canvas></canvas></button><i aria-hidden="true">Tap to skip</i><p role="status"></p>'; this.btn = box.querySelector('button'); this.says = box.querySelector('p'); this.c = box.querySelector('canvas');
    const snd = this.snd = new ShopSound(app.station); this.shop = new Shop(this.c, { load: () => app.store.get('shop', {}), save: m => app.store.set('shop', m), engineOf: k => KITS[k]?.engine, sound: (...q) => snd.play(...q), hold: (...q) => snd.hold(...q), tick: l => snd.tick(l) }); globalThis.document?.fonts?.addEventListener?.('loadingdone', () => { this.shop.pics = {}; }); this.shop.spoken = id => { const l = BY[id]; if (l) this.says.textContent = l[3]; app.talk?.(this.shop, id); }; this.shop.host.quiet = () => app.quiet?.();
    this.btn.addEventListener('click', e => { e.stopPropagation(); if (e.detail) { const r = this.c.getBoundingClientRect(); this.shop.tap(e.clientX - r.left, e.clientY - r.top); } else this.shop.next(); this.fresh = true; this.label(); });
  }
  static shows(v) { return (v?.screen === 'garage' || v?.room) && v.i != null; }
  get room() { const r = this.shop.mem.room; return ROOM[r] ? r : 'home'; }
  // the page has been drawn anew: this car stands in the room. away: Marta has it for a week, and there it is
  put(s, id, again) {
    const c = s.cars.find(q => q.id === parseInt(id)), now = (s.year - 1) * K.WEEKS + s.week; if (!c || c.built && !c.runs && !c.km && c.out > now) return false; const at = c.out > now && c.at?.[1] === c.out ? c.at[0] : 'marta'; if (c.out > now && (c.doom || !ROOM[at])) return false; this.lock = c.out > now ? at : null; const m = this.shop.mem, part = c.job?.what === 'swap' ? 'eng' : c.job && (K.JOBS[c.job.what] || K.FAULTS[c.job.what])?.part;
    if (!again && !this.shop.run) this.shop.key = null; this.shop.anim = this.app.anim?.() ?? 2; this.app.voices?.(this.lock || this.room); this.shop.enter({ room: this.lock || this.room, id: c.id, i: c.i, coat: K.coatOf(c), info: this.app.cars.find(q => q.i === c.i) || this.app.swaps?.find(q => q.i === c.i), week: s.week, stamp: now, lock: !!this.lock, open: part, home: homeOf(s), seller: c.built ? null : bodyOf(c.i), doom: doomOf(c.i), dead: c.gearbox <= 0 || c.engine <= 0, first: m.first, last: m.last }); this.fresh = true; this.label(); return true;
  }
  // where somebody works: each in his own room, you in yours; what nobody in particular does is done where the car stands, but not at Ollie's, who has other things to do
  at(who) { return who && who !== 'you' && ROOM[who] ? who : ROOM.home && (who === 'you' || this.room === 'ollie') ? 'home' : this.room; }
  into(room) { this.shop.mem.room = room; this.shop.save(); this.box.parentElement?.querySelectorAll?.('.k-rooms button').forEach(b => b.setAttribute('aria-pressed', b.dataset.room === room)); }      // the job went to the other room: the two buttons follow
  rooms() { const now = this.lock || this.room; return `<div class="k-rooms" role="group" aria-label="Where the car stands">${Object.keys(ROOM).map(r => `<button data-room="${r}" aria-pressed="${r === now}" ${this.lock && r !== this.lock ? 'disabled' : ''} aria-label="${ROOM[r]}">${SHORT[r]}</button>`).join('')}</div>`; }
  // a job has been done: was and next are the career before and after it. The result stands already, the room only shows how it came about
  job(a, was, next) {
    const gone = was.cars.find(c => !c.rented && !next.cars.some(q => q.id === c.id)), m = this.shop.mem; if (gone && !m.first) { m.first = { i: gone.i, coat: K.coatOf(gone) }; this.shop.save(); }
    if (a[0] === 'on' && was.slip && !was.slip.road && was.slip.log?.some(l => l.mode === 'race')) { m.last = was.slip.champ ? 'WON' : was.slip.won ? `${was.slip.won} ROUND${was.slip.won > 1 ? 'S' : ''}` : 'OUT EARLY'; this.shop.save(); }
    const own = this.swap(a, was, next); if (own !== undefined) return own;
    const id = a[0] === 'gear' ? a[2] : a[1], b = was.cars.find(c => c.id === +id), c = next.cars.find(q => q.id === +id), spare = a[0] === 'spanner' && b?.job, act = spare ? actFor(['work', id, b.job.what]) : actFor(a); if (!act || !c) return null; const who = spare ? 'you' : whoFor(a) || null, room = this.at(who);
    return this.play(next, id, room, act, { fresh: a[0] === 'gear' ? a[1] : a[2], from: a[0] === 'spray' ? K.coatOf(b) : undefined, i2: a[0] === 'engineswap' ? +a[2] : undefined, hand: who === 'you' && HOST(room) !== who ? who : null, left: who === 'rudy' && loose(c) > loose(b), engine: on => this.app.hear?.(on ? K.simOf(next, c) : null) });
  }
  play(next, id, room, act, o) { return Object.assign(() => { this.into(room); this.shop.key = this.shop.key && this.shop.room === room ? this.shop.key : null; if (!this.put(next, id, true)) return; this.shop.draw(); this.shop.act(act, { ...o, done: () => { this.fresh = true; this.label(); } }); this.label(); }, { id: +id, room, act, o }); }
  // another engine (builder.js): each step that has an act in swaps.js, the big one when it runs for the first time. The old engine leaves in a step of its own, so then only the second half is seen;
  // all of it when a finished engine goes in again, or out. undefined: not one of these jobs
  swap(a, was, next) {
    const [n, id, x, w] = a, b = was.cars.find(c => c.id === +id), c = next.cars.find(c => c.id === +id); if (!b || !c) return undefined;
    if (n === 'dream') { const k = next.flags.doom?.k || was.flags.doom?.k, say = about(x, 'no-' + k)[0] || DOOMED[k]?.says?.[x]; return ROOM[x] && say ? () => { this.into(x); this.shop.key = null; if (!this.put(next, id, true)) return; this.shop.said = null; this.shop.speak(x, say, .4); } : null; }
    if (n === 'engine') return null; const job = b.job?.what === 'swap' ? b.job : null; if (!['begin', 'step', 'rest', 'unswap'].includes(n) && !(n === 'spanner' && job)) return undefined; if (n === 'step' && w === 'keep') return null;
    const build = c.build || b.build, kit = build && KITS[build.k], step = n === 'spanner' ? job.step : n === 'begin' ? c.job?.step || 'out' : n === 'step' ? x : n === 'rest' ? 'start' : 'back', done = !c.job?.left, who = n === 'step' ? w : n === 'rest' ? 'marta' : 'you', act = step === 'back' ? 'swap' : kit?.steps.find(q => q.id === step)?.act; if (!act || act === 'swap' && !done) return null;
    const whole = step === 'back' ? b.i !== c.i : !!build.eng.kit?.all, room = this.at(who), last = K.jobShow(next); return this.play(next, id, room, act, { half: act === 'swap' && !whole, i1: step === 'back' ? engineOf(b.i) : bodyOf(b.i), i2: step === 'back' ? bodyOf(b.i) : kit.engine, hand: HOST(room) === who ? null : who, left: who === 'rudy' && !!last?.botched, engine: on => this.app.hear?.(on ? K.simOf(next, c) : null) });
  }
  label() { const run = !!this.shop.run; this.box.classList.toggle('busy', run); this.btn.setAttribute('aria-label', run ? 'Skip' : `${ROOM[this.shop.room] || 'The workshop'}: look closer`); }
  leave() { if (this.shop.key != null) this.app.quiet?.(); if (this.shop.run) this.shop.skip(); this.shop.key = null; this.snd.silence(); }
  // at rest thirty pictures a second are plenty; when somebody works or talks every picture up to 60
  frame(dt) { const s = this.shop, n = this.app.anim?.() ?? 2; if (!this.box.isConnected || document.hidden || this.app.covered?.()) return; this.snd.open(s.room); if (n !== s.anim) { s.anim = n; this.fresh = true; } if (!n) { const at = [this.c.clientWidth, this.c.clientHeight].join(); if (!this.fresh && at === this.size) return; this.size = at; s.step(1e-6); s.settle(); s.draw(); this.fresh = false; return; } const wait = this.wait = (this.wait || 0) + dt; if (!this.fresh && wait < (s.run || s.tell || s.said || !s.cam.still ? .012 : .03)) return; this.wait = 0; this.fresh = false; s.step(wait); s.draw(); if (!!s.run !== this.box.classList.contains('busy')) this.label(); }
}
