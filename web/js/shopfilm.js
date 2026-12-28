// Small films of the career (rule 208): what happens outside the four workshops. Rick's shed and what comes out of it (shopshed.js), buying and selling a car (shopdeal.js), and the few big moments (shopbig.js).
// A film is a list of shots; a shot is one place (a room of shop.js, or a set of shoprooms.js) and one act, a pure function of time, as everywhere. The career is decided before a film begins: it only shows it.
//   FILMS[id](d) -> { title, shots: [{ room, place, i, coat, hour, week, stamp, wet, play(c) -> act }] }      d: plain data, so that it can be kept and shown again from the diary
import { Shop } from './shop.js'; import { SETS } from './shoprooms.js'; import { weeks } from './shoplife.js'; import { BY } from './shoplines.js'; import * as SHED from './shopshed.js'; import * as DEAL from './shopdeal.js'; import * as BIG from './shopbig.js'; import { homeOf } from './shophome.js'; import { coatOf, simOf, SELLER, CLASSES } from './career.js';
Shop.standing = SHED.standing;      // a doomed swap looks out of its car in the rooms too
export const FILMS = { ...SHED.FILMS, ...DEAL.FILMS, ...BIG.FILMS };
export const CSS = `
#career.film>:not(.k-film){display:none!important}
.k-film{flex:1;min-height:0;display:flex;flex-direction:column;justify-content:center;gap:12px;background:#0A0C0E;padding:12px 0}
.k-film h2{margin:0;padding:0 16px;font-size:20px;font-weight:600;color:var(--text);flex:none}
.k-film div{position:relative;width:100%;aspect-ratio:4/3;min-height:0;flex:0 1 auto;overflow:hidden}.k-film canvas{position:absolute;inset:0;width:100%;height:100%;display:block}
.k-film p{position:absolute;width:1px;height:1px;overflow:hidden;clip-path:inset(50%)}
.k-see{display:block;min-height:44px;padding:0 14px;margin-top:6px;border:1px solid var(--edge);border-radius:5px;color:var(--soft);font-size:16px;font-weight:600;text-align:center!important}
.k-film button{align-self:flex-end;margin:0 16px;min-height:48px;min-width:132px;text-align:center!important;border:1px solid var(--edge);border-radius:5px;color:var(--text);font-size:17px;font-weight:600;flex:none}
@media(max-height:520px){#career.film{display:flex!important;flex-direction:column}.k-film{width:100%;display:grid;grid-template:"p t" auto "p b" 1fr/minmax(0,1fr) 188px;padding:0;gap:12px}.k-film div{grid-area:p;aspect-ratio:auto;height:100%}.k-film h2{grid-area:t;padding:14px 14px 0 0}.k-film button{grid-area:b;align-self:end;margin:0 14px 14px 0}}
@media(min-width:761px) and (min-height:521px){.k-film div,.k-film h2{width:min(860px,100%);margin:0 auto}.k-film button{margin:0 auto}}
`;
// a workshop without its visits: only the place, the car and what is played
const clamp = (x, a, b) => x < a ? a : x > b ? b : x;
export class Film extends Shop {
  show(q, o = {}) {
    Object.assign(this, { q, room: q.room, key: q, t: 0, touch: {}, to: null, look: null, pics: {}, run: null, tell: null, said: null, queue: [], plan: null, anim: 2, idleAt: 0, jumped: 1 }); this.car.set(q.i, q.coat || 0, q.info); this.hall.i = undefined; this.G = this.car.g; this.cam.z = 1; const s = q.stamp || q.week || 1, set = SETS[q.room];
    this.wk = set ? {} : weeks(q.room, q); this.v = { n: s, stories: [], guest: ['guest', 'guest2', 'guest3'][s % 3] }; const [w, h] = [this.w, this.h]; if (w) this.layout(w, h); this.cue = o; return this;
  }
  // the act begins as soon as the picture has its size
  begin() { if (this.run || !this.q || this.done) return !!this.run; if (!this.plan) { if (!this.w) { this.s?.begin(); } if (!this.w) return false; this.layout(this.w, this.h); } const a = this.q.play({ ...this.ctx(), room: this.room, q: this.q }); this.run = { big: 1, cut: [0, a.len], lines: [], cues: [], ...a, from: 0, to: a.len, u: 0, o: { engine: on => this.cue.engine?.(on) }, go: () => { this.run = null; this.done = 1; this.cue.done?.(); } }; if (a.view) Object.assign(this.cam, this.frame(this.view), { still: true }); return true; }
  // what is heard in one shot, by name, before it is played: so that only that is fetched
  static sounds(q, info) { const f = new Film(null), l = new Set(q.room === 'rudy' ? ['comp', 'compoff', 'hiss'] : []); try { f.show({ ...q, info }); f.layout(440, 330); for (const c of q.play({ ...f.ctx(), room: q.room, q: f.q }).cues || []) l.add(c[1]); } catch (e) { console.warn('film', e); } return l; }
  step(dt) { if (!this.begin()) return; const r = this.run, a = r.u; super.step(dt); if (r.stop && a < r.stop && r.u >= r.stop) this.cue.engine?.(false); }
  ends() { this.run.go(); }
  frame([m, y, z]) { const V = this.V, X = V.X(m), Y = V.y - y * V.k; z = Math.min(z, V.w / V.k / .7); return { z, x: clamp(X, V.w / 2 / z, V.w - V.w / 2 / z), y: clamp(Y, V.h / 2 / z, V.h - V.h / 2 / z) }; }      // a film may go as close as a hand
}
export class FilmView {
  // app: see Career; snd: the sounds of the workshops (shopview.js), a film uses the same
  constructor(app, el, snd) {
    this.app = app; this.el = el; this.snd = snd; const b = this.box = document.createElement('section'); b.className = 'k-film'; b.innerHTML = '<h2></h2><div><canvas></canvas></div><p role="status"></p><button type="button">Skip</button>'; this.says = b.querySelector('p');
    this.film = new Film(b.querySelector('canvas'), { now: () => this.now, sound: (...q) => snd?.play(...q), hold: (...q) => snd?.hold(...q), tick: l => snd?.tick(l) }); this.film.spoken = id => { this.says.textContent = BY[id]?.[3] || ''; app.talk?.(this.film, id); }; b.addEventListener('click', e => { e.stopPropagation(); if (e.target.closest('button') || e.target.closest('div')) this.close(); });
  }
  // f: { id, d }; done: what comes after it, also when it is skipped
  open(f, done) {
    const F = FILMS[f?.id]?.(f.d); if (!F || !(this.app.anim?.() ?? 2)) { done?.(); return false; } this.after = done; this.snd?.silence(); this.shots = F.shots.slice(); this.need = this.shots.map(q => Film.sounds(q, this.car(q))); this.asked = -1; this.f = f; this.on = true; this.box.querySelector('h2').textContent = F.title; this.box.setAttribute('aria-label', F.title); this.says.textContent = F.text || ''; this.el.classList.add('film'); this.el.append(this.box); this.box.querySelector('button').focus({ preventScroll: true }); this.next(); return true;
  }
  car(q) { return this.app.cars.find(c => c.i === q.i) || this.app.swaps?.find(c => c.i === q.i); }
  next() { const q = this.shots.shift(); if (!q) return this.close(); this.asked++; this.app.voices?.(q.room); this.snd?.open(q.room, this.need[this.asked]); if (this.shots.length) this.snd?.open(this.shots[0].room, this.need[this.asked + 1]); if (this.snd) this.snd.room = q.room; this.now = dateOf(q); this.film.done = 0; this.film.show({ info: this.car(q), ...q }, { done: () => this.next(), engine: on => { this.ran = this.ran || on; this.app.hear?.(on ? q.sim?.() || this.f.sim || null : null); } }); }
  close() { if (!this.on) return; this.on = false; if (this.film.run) this.app.quiet?.(); this.snd?.silence(); if (this.ran) { this.ran = false; this.app.hear?.(null); } this.film.run = null; this.film.said = null; this.el.classList.remove('film'); this.box.remove(); const d = this.after; this.after = null; d?.(); }
  frame(dt) { if (!this.on || document.hidden || this.app.covered?.()) return; const w = this.wait = (this.wait || 0) + dt; if (w < .012) return; this.wait = 0; this.film.step(w); if (this.on && this.film.run) this.film.draw(); }
}
export const dateOf = q => { const d = new Date(2026, 5, 12, Math.floor(q.hour ?? 14), Math.round(((q.hour ?? 14) % 1) * 60), 20); return d; };
// ---- which film a step of the career has. s: before, n: after, a: what was done
const ADVERTS = Object.values(SELLER).flat();
export function filmsFor(a, s, n, show) {
  const l = []; for (const f of [() => BIG.filmOf(a, s, n, coatOf, CLASSES, show, homeOf), () => DEAL.filmOf(a, s, n, coatOf, ADVERTS), () => SHED.filmOf(a, s, n, coatOf)]) try { const q = f(); if (q) l.push(q); } catch (e) { console.warn('film', e); }
  for (const f of l) { const c = f.id === 'amends' ? n.cars.at(-1) : f.id === 'buy' ? n.cars.at(-1) : f.id === 'start' ? n.cars.find(c => c.i === f.d.i) : s.cars.find(c => c.i === f.d.i); if (c?.engine > 0) f.sim = simOf(n, c); } return l;
}
// a car that is for sale: one may always walk round it, whether one buys or not
export const walkRound = (s, id) => { const l = s.lot.find(l => l.id === +id); return l ? { id: 'round', d: DEAL.dataOf(s, l, coatOf, ADVERTS) } : null; };
// kept with the line of the diary that was written then, the last sixty of them; a film without a line of its own waits for the next one
const line = (s, l) => [s.seed, l.y, l.w, l.t.slice(0, 24)].join('|');
export function keep(store, s, f) { const m = store.get('films', {}), l = s.diary.at(-1); if (!l) return; const k = line(s, l), q = m[k] ||= []; if (!q.some(o => o.id === f.id)) q.push(f); const all = Object.keys(m); while (all.length > 60) delete m[all.shift()]; store.set('films', m); }
export const kept = (store, s, l) => store.get('films', {})[line(s, l)] || [];
