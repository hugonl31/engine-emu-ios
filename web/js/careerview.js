// The career on screen. Rules and words come from career.js; this file only draws them and passes on what is pressed.
//   new Career(el, app)   app: { cars, store, level(), controls(): { left, near, box, keys }, race(run, { began, done }), drive(car, { done }), hear(car | null), blip(on), tell(group), newDriver() }
//   open()                reads the driver's career afresh, every time
import { U } from './units.js'; import * as K from './career.js';
import { own as given } from './names.js'; import { portrait } from './garage.js'; import { Runs } from './careerrun.js';
import { ShopView, CSS as ROOMS } from './shopview.js'; import { FilmView, CSS as FILM, filmsFor, walkRound, keep, kept } from './shopfilm.js'; import { FirstEvening, CSS as EVENING } from './firstevening.js'; import { Tin, slipsOf, CSS as TINS } from './tin.js'; import { LastWeek, CSS as LAST } from './lastweek.js'; import { WeekCard, shows, CSS as NOW } from './weekcard.js'; import { homeOf } from './shophome.js'; import { KITS } from './swaps.js'; import { C } from './draw.js'; import { paintOf, other, idOf } from './paint.js';
// a car on a page: g has i, and coat (its own colour) or by (whose it is: always the same colour for the same person)
const pic = g => `<canvas data-i="${g.i}" ${g.by ? `data-by="${idOf(g.by)}"` : `data-coat="${g.coat ?? 0}"`}></canvas>`, coatIn = v => /^\d+$/.test(v) ? +v : v;
export const summary = K.summary;
// the rules write in metric; read in the units the player has chosen
const near = v => (v >= 1000 ? Math.round(v / 1000) * 1000 : v >= 100 ? Math.round(v / 10) * 10 : Math.round(v)).toLocaleString('en'), num = x => +x.replace(/,/g, '');
export const inUnits = t => { if (U.q.speed[0] !== 1) t = t.replace(/([\d,]*\d) km\/h/g, (_, n) => `${Math.round(num(n) * U.q.speed[0])} mph`); if (U.q.road[0] !== 1) t = t.replace(/([\d,]*\d) km\b(?!\/)/g, (_, n) => `${near(num(n) * U.q.road[0])} miles`).replace(/(\d+) centimetres/g, (_, n) => `${Math.round(n / 2.54)} inches`); return t; };
const perGal = t => U.q.vol[1] === 'gal' ? t.replace(/\$([\d.]+) a litre/g, (_, n) => `$${(+n / U.q.vol[0]).toFixed(2)} a gallon`) : t;
const h = s => perGal(inUnits(String(s ?? ''))).replace(/[&<>"]/g, c => `&#${c.charCodeAt(0)};`), $$ = K.money;
const CSS = `
#career{display:flex;flex-direction:column;padding:0;overflow:hidden;font-variant-numeric:tabular-nums}
#career button{text-align:left}
.k-top{flex:none;display:grid;grid-template-columns:44px 1fr auto;align-items:center;gap:0 6px;padding:6px 14px 6px 6px;min-height:56px;border-bottom:1px solid var(--line)}
.k-top .bk{width:44px;height:44px;font-size:28px;line-height:1;text-align:center!important;color:var(--soft)}.k-top.home{grid-template-columns:1fr auto;padding-left:14px}
.k-top h2{font-size:20px;font-weight:600;line-height:1.1;min-width:0;overflow:hidden;text-overflow:ellipsis;white-space:nowrap}.k-top h2 small{display:block;font-size:14px;font-weight:500;color:var(--dim)}
.k-purse{text-align:right;line-height:1.1}.k-purse b{font-size:22px;font-weight:600}.k-purse b.neg{color:var(--red)}.k-purse span{display:block;font-size:14px;color:var(--dim)}
.pips{display:inline-flex;gap:3px;vertical-align:1px;margin-left:5px}.pips i{width:7px;height:10px;border:1px solid var(--dim);border-radius:1px}.pips i.on{background:var(--soft);border-color:var(--soft)}
.k-body{flex:1;min-height:0;overflow:auto;overscroll-behavior:contain;padding:10px 14px 14px}.k-cols{display:flex;flex-direction:column;gap:10px}
.k-sum{display:inline-block;margin-left:.35em;font-weight:500}.k-foot{flex:none;padding:8px 14px 10px;border-top:1px solid var(--line);display:flex;gap:8px}
.k-foot button{flex:1;min-height:58px;border-radius:6px;background:var(--text);color:#0C0E10;font-weight:600;font-size:19px;line-height:1.1;padding:4px 14px;text-align:center!important}.k-foot button small{display:block;font-size:14px;font-weight:500;opacity:.75}
.k-foot button.second{flex:0 0 34%;background:none;border:1px solid var(--edge);color:var(--soft);font-size:16px}.k-foot button:disabled{background:none;border:1px solid var(--edge);color:var(--dim)}
.k-hint{color:var(--text);font-size:16px;border-left:2px solid var(--speed);padding:1px 0 1px 10px}
.k-say{color:var(--soft);font-size:16px}.k-say b{color:var(--text);font-weight:600}
.k-box{border:1px solid var(--line);border-radius:6px;background:var(--panel);overflow:hidden;flex:none}
.k-box>h3,.k-h{font-size:14px;font-weight:500;color:var(--dim);padding:8px 12px 0}.k-h{padding:4px 0 0}
.k-box>p{padding:3px 12px 9px;color:var(--soft)}.k-box>h3+p{padding-top:1px}
.k-row{display:grid;grid-template-columns:minmax(0,1fr) auto;gap:0 12px;align-items:center;width:100%;min-height:48px;padding:7px 12px;border-top:1px solid var(--line)}.k-box>.k-row:first-child{border-top:0}
.k-row b{font-size:17px;font-weight:600;line-height:1.15}.k-row em{font-style:normal;font-size:17px;font-weight:600;white-space:nowrap;text-align:right}.k-row em i{font-style:normal;font-size:14px;color:var(--dim);font-weight:500}.k-row small{grid-column:1/-1;font-size:14.5px;line-height:1.25;color:var(--dim)}
.k-row:active,.k-card:active,.k-tiles button:active{background:var(--line)}.k-row:disabled{cursor:default}.k-row:disabled b,.k-row:disabled em{color:var(--dim)}.k-row:disabled small{color:var(--amber)}.k-row.sure{background:#2A1512}.k-row.sure b{color:var(--red)}
.k-in{border-left:3px solid var(--edge)}.k-in .k-row{padding-left:11px}.k-row .go{color:var(--dim);font-weight:500}
.k-card{display:grid;grid-template-columns:minmax(0,1fr) 128px;gap:4px 12px;width:100%;padding:10px 12px;border:1px solid var(--line);border-radius:6px;background:var(--panel);align-items:center;flex:none}
.k-card canvas{width:128px;height:46px;grid-column:2;grid-row:1/3}.k-card b{font-size:18px;font-weight:600;line-height:1.15}.k-card span{color:var(--dim);font-size:14.5px;line-height:1.2}.k-card .bars{grid-column:1/-1}
.bars{display:grid;grid-template-columns:repeat(4,1fr);gap:8px;margin-top:3px}.bars div{font-size:13.5px;color:var(--dim);line-height:1.2}.bars u{display:block;height:4px;background:var(--line);text-decoration:none;margin-top:3px;border-radius:1px;overflow:hidden}.bars u i{display:block;height:100%;background:var(--soft)}.bars .low i{background:var(--amber)}.bars .out i{background:var(--red)}.bars .low,.bars .out{color:var(--soft)}
.k-plan{list-style:none;margin:0;padding:4px 0 0}.k-plan li{display:grid;grid-template-columns:22px minmax(0,1fr) auto;gap:0 6px;padding:6px 12px 6px 10px;border-top:1px solid var(--line);font-size:16px;line-height:1.2;color:var(--soft)}.k-plan li:first-child{border-top:0}.k-plan span{color:var(--dim);font-size:14.5px;text-align:right}.k-plan .done{color:var(--dim)}.k-plan .done i{color:#4FD3A6}.k-plan i{font-style:normal}.k-plan .now{color:var(--text);font-weight:600}.k-plan .now i{color:var(--speed)}
.k-off>h3{text-decoration:line-through;text-decoration-thickness:2px}.k-top h2 s{text-decoration-thickness:2px}
.k-hues{display:grid;grid-template-columns:repeat(auto-fill,minmax(150px,1fr));gap:6px}.k-hues button{display:grid;grid-template-columns:1fr auto;gap:2px 8px;padding:9px 10px 8px;border:1px solid var(--line);border-radius:6px;background:var(--panel);text-align:left;align-items:baseline}.k-hues canvas{grid-column:1/-1;width:100%;height:52px}.k-hues b{font-size:15.5px;font-weight:600;line-height:1.15}.k-hues em{font-style:normal;font-size:15px;color:var(--soft);font-variant-numeric:tabular-nums}.k-hues .now{border-color:var(--speed)}.k-hues .now em{display:none}.k-hues button:disabled:not(.now) b{color:var(--dim)}.k-hues .sure{border-color:var(--red)}.k-hues .sure b{color:var(--red)}.k-hues button:active{background:var(--line)}
.k-pic{height:84px;flex:none}.k-pic.big{height:112px}
.k-facts{display:flex;flex-wrap:wrap;gap:4px 18px;flex:none}.k-facts div{font-size:14px;color:var(--dim);line-height:1.15}.k-facts b{display:block;font-size:18px;font-weight:600;color:var(--text)}
.k-tiles{display:grid;grid-template-columns:repeat(5,1fr);gap:6px;flex:none}.k-tiles button{min-height:52px;border:1px solid var(--line);border-radius:6px;background:var(--panel);text-align:center!important;font-size:15px;color:var(--soft);line-height:1.15;padding:4px 2px}.k-tiles b{display:block;font-size:17px;color:var(--text);font-weight:600}
.k-two{display:grid;grid-template-columns:1fr 1fr;gap:8px;padding:2px 12px 12px}.k-two button{min-height:46px;border:1px solid var(--edge);border-radius:5px;padding:5px 10px;font-weight:600;font-size:16px;line-height:1.15;text-align:center!important}.k-two small{display:block;font-weight:500;font-size:13.5px;color:var(--dim)}.k-two button:disabled{opacity:.45}
.k-dial{display:grid;grid-template-columns:64px 1fr 64px;align-items:center;gap:8px;padding:4px 12px 8px}.k-dial button{height:60px;border:1px solid var(--edge);border-radius:6px;font-size:28px;text-align:center!important}.k-dial output{font-size:54px;font-weight:600;text-align:center;line-height:1}
.k-three{display:grid;grid-template-columns:repeat(3,1fr);gap:6px;padding:0 12px 10px}.k-three button{min-height:48px;border:1px solid var(--edge);border-radius:5px;text-align:center!important;font-size:15px;color:var(--soft);line-height:1.15}.k-three button.on{border-color:var(--speed);color:var(--text)}.k-three b{display:block;font-size:17px;font-weight:600}
.k-vs{display:grid;grid-template-columns:1fr 1fr;gap:10px;flex:none}.k-vs>div{border:1px solid var(--line);border-radius:6px;background:var(--panel);padding:10px 12px;min-width:0}.k-vs canvas{height:52px;margin-bottom:6px}.k-vs b{display:block;font-size:18px;font-weight:600;line-height:1.1}.k-vs span{display:block;color:var(--dim);font-size:14.5px}.k-vs strong{display:block;font-size:34px;font-weight:600;line-height:1.15}
.k-tab{width:100%;border-collapse:collapse}.k-tab td{padding:5px 12px;border-top:1px solid var(--line);text-align:right}.k-tab td:nth-child(2){text-align:left;width:70%}.k-tab td:first-child{color:var(--dim);width:36px}.k-tab .me td{color:var(--text);font-weight:600;background:#1A2127}
.k-day{display:grid;grid-template-columns:52px 1fr;gap:0 8px;font-size:16px;line-height:1.28}.k-day time{color:var(--dim)}.k-day.good p{color:#4FD3A6}.k-day.bad p{color:#F0A92B}
.k-first{display:flex;flex-direction:column;gap:10px}.k-steps{display:flex;flex-direction:column;gap:8px;flex:none}.k-steps>div{display:grid;grid-template-columns:auto 1fr;gap:12px;align-items:center;border:1px solid var(--line);border-radius:6px;background:var(--panel);padding:8px 12px 8px 8px}.k-steps p{font-size:17px;line-height:1.25;color:var(--soft)}.k-steps b{color:var(--text);font-weight:600}.k-steps kbd{font:inherit;font-weight:600;color:var(--text);border:1px solid var(--edge);border-radius:4px;padding:0 6px}
.k-steps rect{fill:none;stroke:var(--edge)}.k-steps rect.on{fill:var(--speed);stroke:var(--speed)}.k-steps rect.off{stroke:var(--amber);stroke-dasharray:3 2}.k-steps text{font-size:8.5px;fill:var(--dim);text-anchor:middle}.k-steps rect.on+text{font-size:7.8px}@media(max-height:700px){.k-first .k-pic,.k-first .k-say{display:none}}@media(max-height:520px){#career.wide .k-cols:has(.k-first){columns:1}.k-first .k-steps{display:grid;grid-template-columns:1fr 1fr}}.k-steps text.on{fill:#0C0E10;font-weight:600}
.k-feel{border:1px solid var(--line);border-radius:6px;background:var(--panel);padding:9px 12px 10px;flex:none}.k-feel div{display:flex;justify-content:space-between;align-items:baseline}.k-feel b{font-size:18px;font-weight:600}.k-feel em{font-style:normal;font-size:18px;font-weight:600}.k-feel em i{font-style:normal;font-size:14px;font-weight:500;color:var(--dim);margin-right:6px}.k-feel em small{color:#4FD3A6;font-size:15px;margin-right:8px}
.k-feel u{display:block;position:relative;height:8px;margin:7px 0 7px;background:var(--line);border-radius:1px;text-decoration:none}.k-feel u i{position:absolute;left:0;top:0;bottom:0;background:var(--soft);border-radius:1px}.k-feel u i.new{background:#4FD3A6}.k-feel u s{position:absolute;top:-2px;bottom:-2px;width:2px;background:var(--bg,#0C0E10)}.k-feel p{font-size:14.5px;line-height:1.25;color:var(--soft)}.k-feel p+p{color:var(--dim);margin-top:2px}
.k-did{display:grid;grid-template-columns:repeat(3,1fr);gap:6px;flex:none}.k-did span{font-size:14px;line-height:1.15;color:var(--dim);border:1px solid var(--line);border-radius:4px;padding:5px 8px;display:flex;align-items:center;min-height:36px}.k-did span.on{color:var(--text);border-color:var(--soft)}
.k-new{border-left:2px solid var(--amber);padding:1px 0 1px 10px;font-size:17px;line-height:1.28}.k-new.named{border-color:#4FD3A6}
.k-horn{display:grid;grid-template-columns:minmax(0,1fr) 78px;border-top:1px solid var(--line)}.k-horn .k-row{border-top:0}.k-horn>button:last-child{border-left:1px solid var(--line);color:var(--soft);font-size:16px;font-weight:600;display:grid;place-items:center;touch-action:none}.k-horn>button:last-child:active{background:var(--line);color:var(--text)}
.k-big{font-size:44px;font-weight:600;line-height:1}.k-big.good{color:#4FD3A6}.k-chips{display:flex;gap:6px;flex-wrap:wrap}.k-chips button{min-height:44px;padding:0 14px;border:1px solid var(--edge);border-radius:5px;color:var(--soft)}.k-chips button.on{border-color:var(--speed);color:var(--text)}
@media(max-height:520px){.k-top{min-height:46px;padding-top:2px;padding-bottom:2px}#career.wide{display:grid;grid-template:"t t" auto "b f" minmax(0,1fr)/minmax(0,1fr) 220px}#career.wide .k-top{grid-area:t}#career.wide .k-body{grid-area:b;display:block}#career.wide .k-cols{display:block;columns:2;column-gap:12px}#career.wide .k-cols>*{break-inside:avoid;margin-bottom:9px;width:100%}#career.wide .k-foot{grid-area:f;border-top:0;border-left:1px solid var(--line);flex-direction:column;justify-content:flex-end}.k-foot button{flex:none}.k-foot button.second{flex:none}#career.wide:not(.shop):not(:has(>.k-foot)){grid-template-columns:minmax(0,1fr) 0}#career.wide:not(.shop):not(:has(>.k-foot)) .k-cols:not(:has(.k-pic,.k-first,.k-day)){columns:290px 3}#career.wide:not(.shop) .k-cols:has(>.k-day){columns:1;max-width:680px}}
@media(min-width:761px) and (min-height:521px){#career .k-top,#career .k-body,#career .k-foot{width:min(720px,100%);margin:0 auto}}
`;
const sum = c => c.price ? (c.must ? '−' : '') + $$(c.price) : c.gives ? '+' + $$(c.gives) : '';                 // what a button does to the money
const SURE = { sell: 1, broke: 1, spray: 1, order: 1, unswap: 1, rest: 1, sellengine: 1 };
const low = v => v <= 0 ? 'out' : v < 20 ? 'out' : v < 40 ? 'low' : '', bars = c => `<div class="bars">${[['Engine', c.engine], ['Gearbox', c.gearbox], ['Clutch', c.clutch], ['Tyres', c.tyres.left ?? c.tyres]].map(([n, v]) => `<div class="${low(v)}">${n}<u><i style="width:${Math.max(3, Math.round(v))}%"></i></u></div>`).join('')}</div>`;

export class Career {
  constructor(el, app) {
    this.el = el; this.app = app; K.useCars(app.all || app.cars, app.swaps); K.useNames(given); fetch(new URL('../data/horns.json', import.meta.url)).then(r => r.ok ? r.json() : null).then(l => l && K.useHorns(l)).catch(() => 0); this.at = ['week']; this.fold = {};
    if (!document.getElementById('k-css')) { const s = document.createElement('style'); s.id = 'k-css'; s.textContent = CSS + ROOMS + FILM + EVENING + TINS + LAST + NOW; document.head.append(s); }
    this.shop = new ShopView(app); this.film = new FilmView(app, el, this.shop.snd); this.eve = new FirstEvening({ ...app, words: h, snd: this.shop.snd }, id => { this.s = this.deal(id); this.save(); this.goto('week'); }); this.end = new LastWeek({ ...app, snd: this.shop.snd }); this.now = new WeekCard({ ...app, snd: this.shop.snd }); this.tin = new Tin({ ...app, snd: this.shop.snd, count: v => { const b = el.querySelector('.k-purse b'); if (b) { b.textContent = $$(v); b.classList.toggle('neg', v < 0); } } }); el.classList.add('wide'); el.addEventListener('click', e => this.click(e)); addEventListener('resize', () => !el.hidden && this.pics());
    for (const n of ['pointerdown', 'pointerup', 'pointercancel', 'pointerleave']) el.addEventListener(n, e => { const b = e.target.closest?.('[data-blip]'); if (b || n !== 'pointerdown') app.blip?.(n === 'pointerdown'); const o = e.target.closest?.('[data-horn]'); if (o || n !== 'pointerdown') Runs.now?.honk(n === 'pointerdown' ? +o.dataset.horn : 0); }, true);
  }
  // The driver may have changed since last time, so nothing is kept from before.
  open() { this.s = this.app.store.get('career', null); if (this.s && this.s.v !== K.VERSION) this.s = K.upgrade(this.s); if (this.s) K.without(this.s); this.lands(); this.at = ['week']; if (this.s?.event?.under) { delete this.s.event.under; this.s = K.settle(this.s, { et: null, rt: 0 }); this.save(); this.word = 'You left while the run was on. That counts as not finished.'; } this.sure = null; this.quiet(); this.eve.leave(); if (!this.s) this.evening(); if (this.film.on) this.film.close(); this.draw(); }
  leave() { this.eve.leave(); }      // another page: the rain on the kitchen window and the diesel stop
  lands() { const r = Runs.now; if (r) K.useLands(r.lands, r.land); }
  save() { this.app.store.set('career', this.s); }
  tell(was) { const g = K.callAfter(was, this.s); if (g) this.app.tell?.(g); }
  quiet() { if (this.on) { this.on = null; this.app.hear?.(null); } }
  back() { if (this.film.on) { this.film.close(); return true; } if (!this.s && this.eve.sleep()) return true; const b = this.el.querySelector('.bk'); b?.click(); return !!b; }                // a controller's back button; false on the first page
  goto(...at) { this.quiet(); this.lands(); this.at = at; this.sure = null; this.draw(); }
  // One press on a choice: the rules do it, or say why not.
  do(a) {
    let next; try { next = K.act(this.s, ...a); } catch (e) { this.word = e.message; return this.draw(true); }
    const was = this.s; this.s = next; this.save(); this.tell(was); let show = this.shop.job(a, was, next); if (this.seen(a[0], was, next, show).length) show = null; this.word = null; this.sure = null; this.brought = null; const n = a[0], id = +a[1];
    if (['buy', 'finance'].includes(n)) return this.goto('week');
    if (n === 'trial' && this.known()) return this.race();
    if (n === 'week' && !next.over && next.moves?.length) this.brought = { key: `week ${next.year} ${next.week} ${next.seed}`, moves: next.moves, week: next.week };
    if (['sell', 'week', 'enter', 'home', 'on', 'winter', 'rent', 'no', 'broke', 'order'].includes(n)) return this.goto('week');
    if (n === 'haggle' && !next.lot.some(l => l.id === id)) { this.goto('market'); this.word = next.diary.at(-1).t; return this.draw(true); }
    if (n === 'haggle') { const x = was.lot.find(l => l.id === id).ask - next.lot.find(l => l.id === id).ask; this.word = x > 0 ? `${$$(x)} off.` : 'He shakes his head.'; }
    if (n === 'ask' && next.grudges.length < was.grudges.length) { this.goto('week'); this.word = next.diary.at(-1).t; return this.draw(true); }
    if (n === 'begin' || n === 'unswap' || n === 'step' || n === 'rest') this.at = ['engine', String(id)]; if (n === 'engine') this.at = ['engine', `${id}:${a[2]}`]; if (n === 'sit' && next.sit) { this.at = ['week']; }
    if ((['look', 'check', 'dyno', 'work', 'spanner', 'spray', 'rumour', 'engine', 'begin', 'step', 'rest', 'unswap', 'sellengine', 'dream', 'idle'].includes(n) || n === 'sit' && !next.sit && /^doom/.test(was.sit?.k)) && next.diary.length > was.diary.length) this.word = next.diary.at(-1).t; else if (n === 'look') this.word = 'An evening of listening. Nothing you had not heard.';
    if (n === 'sit' && was.sit?.k === 'doomtruth') this.word = next.diary.slice(was.diary.length).map(d => d.t).join(' ');
    if (n === 'testdrive') this.word = 'Round the block, twice.'; if (n === 'spray') this.at = ['garage', String(id)]; this.draw(n !== 'spray'); if (this.shop.box.isConnected) show?.();
  }
  // something happened that has its own small film (shopfilm.js): it is played before the page is seen, and kept for the diary
  seen(a, was, next, show) { const l = filmsFor(a, was, next, show); for (const f of l) keep(this.app.store, next, f); if (l.length) this.next = l; return l; }
  play() { const f = this.next?.shift(); if (!this.next?.length) this.next = null; if (f && !this.el.hidden) this.film.open(f, () => this.next ? this.play() : this.draw(true)); }
  click(e) {
    const b = e.target.closest('button'); if (!b || b.disabled || !this.el.contains(b)) return; const d = b.dataset;
    if (d.horn != null) { if (!e.detail) { Runs.now?.honk(+d.horn); setTimeout(() => Runs.now?.honk(0), 700); } return; }
    if (d.blip != null) { if (!e.detail) { this.app.blip?.(true); setTimeout(() => this.app.blip?.(false), 350); } return; }      // from a controller or the keyboard: one short push
    if (b === this.end.box) return void this.end.skip(); if (b === this.now.box) return void this.now.skip(); if (b === this.tin.box) { if (this.tin.skip() || !d.go) return; }
    if (d.room != null) { this.shop.into(d.room); return this.draw(true); } if (d.film != null) { this.quiet(); const f = d.film === 'round' ? walkRound(this.s, this.at[1]) : this.films[+d.film]; if (d.film === 'round' && f) { const l = this.s.lot.find(l => l.id === +this.at[1]); if (l) { l.saw = Object.keys(f.d.m).filter(k => f.d.m[k] === true || f.d.m[k] > .08); this.save(); } } if (f) this.film.open(f, () => this.draw(true)); return; } if (d.go != null) { e.stopPropagation(); return this.goto(...JSON.parse(d.go)); } if (d.fold != null) { this.fold[d.fold] = !this.fold[d.fold]; return this.draw(true); }
    if (d.dial != null) { this.dial = Math.round((this.dial + +d.dial) * 100) / 100; return this.draw(true); } if (d.set != null) { this.dial = +d.set; return this.draw(true); }
    
    if (d.fresh != null) { if (this.sure !== 'fresh') { this.sure = 'fresh'; return this.draw(true); } this.app.newDriver?.(); return this.open(); }
    if (d.hear != null) { this.on = +d.hear; const l = this.s.lot.find(x => x.id === this.on); if (l) { this.s = K.act(this.s, 'hear', l.id); this.save(); } const own = l ? null : this.s.cars.find(c => c.id === this.on); this.app.hear?.(K.simOf(this.s, own || l.car), own?.doom ? () => { if (this.on === own.id) { this.quiet(); this.do(['idle', own.id]); } } : null); return this.draw(true); }
    if (d.shift != null) { this.app.shift?.(+d.shift); return this.draw(true); }
    if (d.race != null) return this.race(); if (d.stage != null) { const a = ['stage']; if (this.dial) a.push(this.dial); return this.do(a); }
    if (d.n != null) { const c = this.list[+d.n]; if (!c) return; if (c.to) return this.goto(...c.to); if (c.road != null) return this.out(c); const key = JSON.stringify(c.do); if (SURE[c.do[0]] && this.sure !== key) { this.sure = key; return this.draw(true); } return this.do(c.do); }
  }
  // Out on the road: for the fun of it, with a job, or to a strip far away. What came of it is waiting when you are back.
  out(c) {
    this.quiet(); this.at = ['week']; const s = this.s, j = s.road.find(x => x.id === c.job), car = j?.car || s.cars.find(x => x.id === c.road), extra = { ...(j ? { job: j.id } : {}), ...(c.away ? { away: c.away } : {}) };
    this.app.drive(K.simOf(s, car), { more: { s, tells: K.tellsOf(car), km: j?.km || (c.away ? 6 : 0), title: j || c.away ? c.label : '', car: !!j?.car, land: c.away }, done: r => { const was = this.s; this.s = K.act(this.s, 'drove', c.road, { ...r, ...extra }); this.tell(was); this.seen('drove', was, this.s); this.save(); } });
  }
  race() {
    const run = K.nextRun(this.s); if (!run) return; this.quiet(); this.at = ['week'];
    this.app.race(run, { began: () => { if (this.s.event) this.s.event.under = true; this.save(); }, done: r => { if (this.s.event) delete this.s.event.under; const was = this.s; this.s = K.settle(this.s, r); this.tell(was); if (['lost', 'done'].includes(this.s.event?.phase) && !this.s.event.canBuy) this.s = K.act(this.s, 'home'); this.seen('race', was, this.s); this.save(); } });
  }

  // ---- drawing
  draw(stay) {
    const y = stay ? this.el.querySelector('.k-body')?.scrollTop : 0; this.list = []; const s = this.s; let p;
    if (!s) { this.word = null; this.shop.leave(); this.el.classList.remove('shop'); this.el.classList.add('eve'); if (!this.eve.box.isConnected) this.el.replaceChildren(this.eve.box); if (this.film.on) this.el.append(this.film.box); return; } this.el.classList.remove('eve'); { const v = this.v = K.view(s, ...this.at); if (v.screen !== 'pits') this.dial = null; p = (this[{ week: 'home', event: 'event', pits: 'pits', line: 'line', slip: 'slip', season: 'season', diary: 'diary', table: 'table' }[v.screen]] || this.plain).call(this, v); }
    const word = this.word ? `<p class="k-hint" role="status">${h(this.word)}</p>` : ''; this.word = null;
    this.el.innerHTML = `<div class="k-top ${p.back ? '' : 'home'}">${p.back ? `<button class="bk" aria-label="Back" data-go='${JSON.stringify(p.back)}'>‹</button>` : ''}<h2>${p.struck ? `<s>${h(p.title)}</s>` : h(p.title)}${p.sub ? `<small>${h(p.sub)}</small>` : ''}</h2>${s ? this.purse() : ''}</div><div class="k-body"><div class="k-cols">${word}${p.body}</div></div>${p.foot ? `<div class="k-foot">${p.foot}</div>` : ''}`;
    { const t = this.el.querySelector('[data-tin]'); if (t) { t.replaceWith(this.tin.box); this.tin.count(true); } } { const t = this.el.querySelector('[data-end]'); if (t) t.replaceWith(this.end.box); } { const t = this.el.querySelector('[data-now]'); if (t) t.replaceWith(this.now.box); } if (this.film.on) this.el.append(this.film.box); if (p.shop) this.el.querySelector('.k-top').after(this.shop.box); else this.shop.leave(); this.el.classList.toggle('shop', !!p.shop); this.el.querySelector('.k-body').scrollTop = y || 0; this.pics(); if (this.next) this.play();
  }
  frame(dt) { if (this.el.hidden) return; if (this.film.on) this.film.frame(dt); else if (!this.s) this.eve.frame(dt); else { this.tin.frame(dt); this.end.frame(dt); if (this.tin.busy && this.tin.box.isConnected) this.now.hold(); else this.now.frame(dt); this.shop.frame(dt); } }
  pics() { this.el.querySelectorAll('canvas[data-i]').forEach(c => { const i = +c.dataset.i, d = c.dataset; portrait(c, i, { line: C.text, paint: d.by ? other(i, +d.by, null) : paintOf(i, coatIn(d.coat || '0')) }); }); }
  purse() { const s = this.s; return `<div class="k-purse"><b class="${s.money < 0 ? 'neg' : ''}">${$$(s.money)}</b><span aria-label="${s.evenings} evenings left">Evenings<span class="pips" style="display:inline-flex">${Array.from({ length: K.EVENINGS }, (_, k) => `<i class="${k < s.evenings ? 'on' : ''}"></i>`).join('')}</span></span></div>`; }
  // the event of the week (weekcard.js): which one it is, with the cars and the person it is really about
  event_(g) {
    const s = this.s, e = s.sit; if (!e || !shows(e.k)) return ''; const mine = s.cars.filter(c => c.i != null), named = mine.filter(c => e.text.includes(K.ours(c.i))), own = e.g && mine.find(c => c.id === e.g.car) || ['cash', 'before'].includes(e.k) && named[0] || e.k === 'lend' && mine.find(c => c.tyres.left > 40 && K.CARS[c.i].kind === 'car') || K.today(s).car || mine[0], look = c => ({ i: c.i, coat: K.coatOf(c) });
    const way = e.kit && Object.keys(KITS[e.kit]?.heard || {}).find(w => KITS[e.kit].heard[w][0].split('{r}').every(t => e.title.includes(t))), id = e.id || way === 'rival' && Object.keys(K.RIVALS).find(q => (e.title + e.text).includes(K.RIVALS[q].n)) || null, r = K.RIVALS[id], job = e.j, joke = e.k === 'phorn' && !/truck driver/.test(e.text);
    this.now.put({ key: [s.seed, s.year, s.week, e.k, e.kit, id].join(), k: e.k, way, id, seed: s.seed % 997, week: s.week, joke, none: !own, me: own ? look(own) : { i: 9, coat: 0 }, it: e.l ? look(e.l.car) : r ? { i: r.i, paint: other(r.i, idOf(r.n), null) } : { i: 11, coat: 0 }, by: /cousin/i.test(e.title) ? 'cousin' : 'rick', doom: e.doom, sketch: job && { i: job.k === 'car' ? job.i : null, pay: $$(job.pay), head: job.k === 'car' ? 'Bring it home' : 'Fetch this' }, home: homeOf(s), season: ['winter', 'winter', 'spring', 'spring', 'spring', 'summer', 'summer', 'summer', 'autumn', 'autumn', 'autumn', 'winter'][(Math.floor((s.week - 1) / K.WEEKS * 12) + 11) % 12], text: g.title }); return '<div data-now></div>';
  }
  // the money tin on the shelf (tin.js): what a week or a race day brought or cost. to: the page one more tap leads to
  shelf(key, moves, to) {
    const s = this.s, car = s.cars.find(c => !c.doom) || s.cars[0], l = Object.entries((moves || []).reduce((o, [k, v]) => (o[k] = (o[k] || 0) + v, o), {})).filter(q => q[1]), b = this.tin.box; if (to) b.dataset.go = JSON.stringify(to); else delete b.dataset.go; b.setAttribute('role', to ? 'button' : 'img');
    this.tin.put({ key, now: s.money, from: s.money - l.reduce((a, q) => a + q[1], 0), moves: l, owe: s.loan?.left || 0, car: car && { i: car.i, coat: K.coatOf(car) }, words: k => k[0].toUpperCase() + k.slice(1), money: $$ }); return '<div data-tin></div>';
  }
  hint() { const t = K.hint(this.s, ...this.at); return t ? `<p class="k-hint">${h(t)}</p>` : ''; }
  // a row that does something: name, what it costs, one line of consequence, or why it cannot be done
  row(c) {
    const n = this.list.push(c) - 1, sure = c.do && this.sure === JSON.stringify(c.do), t = [sum(c), c.evenings ? `${c.evenings} evening${c.evenings > 1 ? 's' : ''}` : ''].filter(Boolean);
    if (c.horn != null) return `<div class="k-horn">${this.row({ ...c, horn: null })}<button data-horn="${c.horn}" aria-label="Listen to it, hold for longer">Listen</button></div>`;
    return `<button class="k-row ${sure ? 'sure' : ''}" data-n="${n}" ${c.off ? 'disabled' : ''}><b>${sure ? 'Sure? Tap again' : h(c.label)}</b><em>${t[0] ? h(t[0]) : ''}${t[1] ? ` <i>${t[1]}</i>` : ''}${c.to ? '<span class="go"> ›</span>' : ''}</em>${c.off || c.note ? `<small>${h(c.off || c.note)}</small>` : ''}</button>`;
  }
  box(g, rows = g.choices) { if (g.kind === 'plan') return this.steps_(g); return `<div class="k-box ${g.struck ? 'k-off' : ''}">${g.title ? `<h3>${h(g.title)}</h3>` : ''}${g.text ? `<p>${h(g.text)}</p>` : ''}${rows.map(c => this.row(c)).join('')}</div>`; }
  // the road of a build: what is done, what is next, what it costs
  steps_(g) { return `<div class="k-box"><h3>${h(g.title)}</h3><ol class="k-plan">${g.steps.map(x => `<li class="${x.done ? 'done' : x.now ? 'now' : ''}"><i aria-label="${x.done ? 'done' : x.now ? 'next' : 'to do'}">${x.done ? '✓' : x.now ? '›' : '·'}</i>${h(x.name)}<span>${x.done ? '' : h(x.right)}</span></li>`).join('')}</ol></div>`; }
  // a heading that opens: only what the player asked for takes room
  folded(id, title, right, note, inside, bare) { const on = this.fold[id]; return `${bare ? '' : '<div class="k-box">'}<button class="k-row" data-fold="${id}" aria-expanded="${!!on}"><b>${h(title)}</b><em>${h(right)}<span class="go"> ${on ? '−' : '+'}</span></em>${note ? `<small>${h(note)}</small>` : ''}</button>${on ? `<div class="k-in">${inside()}</div>` : ''}${bare ? '' : '</div>'}`; }
  main(c, small = '') { if (!c) return ''; const n = this.list.push(c) - 1; return `<button class="main" data-n="${n}" ${c.off ? 'disabled' : ''}>${h(c.label)}${sum(c) ? ` <span class="k-sum">${sum(c)}</span>` : ''}${c.off || small ? `<small>${h(c.off || small)}</small>` : ''}</button>`; }
  facts(l) { return `<div class="k-facts">${l.map(([a, b]) => `<div>${h(a)}<b>${h(b)}</b></div>`).join('')}</div>`; }

  // the first evening (firstevening.js). The number this career grows from is drawn when the page opens, so the cars behind the window are the ones it will have: the uncle's in its colour, the first market in the car lot
  deal(id) { return K.newCareer(this.seed, { begin: id, level: this.app.level?.() ?? 2 }); }
  evening() {
    this.seed = Math.floor(Math.random() * 1e9); const u = this.deal('uncle'), l = this.deal('cash').lot, look = c => ({ i: c.i, coat: K.coatOf(c) }), own = u.cars[0], quick = l.find(q => q.car.i === 9)?.car, all = this.app.all || this.app.cars;
    this.eve.put({ starts: K.STARTS, uncle: { ...look(own), sim: K.simOf(u, own) }, lot: l.map(q => ({ ...look(q.car), price: $$(q.ask) })), loan: quick ? look(quick) : { i: 9, coat: 0 }, info: i => all.find(c => c.i === i) });
  }
  home(v) {
    const s = this.s, now = K.today(s), car = now.car, q = this.brought, out = [q && q.week === s.week ? this.shelf(q.key, q.moves, ['bank']) : '', this.hint()];
    for (const g of now.asks) if (g.kind === 'sit') out.splice(g.text.length > 230 ? 1 : 2, 0, `<div class="k-box k-ask">${this.event_(g)}<h3>${h(g.title)}</h3><p>${h(g.text)}</p><div class="k-two">${g.choices.map(c => `<button data-n="${this.list.push(c) - 1}" ${c.off ? 'disabled' : ''}>${h(c.label)}${sum(c) ? ` <span class="k-sum">${sum(c)}</span>` : ''}<small>${h(c.off || c.note)}</small></button>`).join('')}</div></div>`);      // what has happened comes first; a long story even before the hint, or its choices are out of sight on a phone held sideways
    if (car) out.push(`<button class="k-card" data-go='["garage",${car.id}]'><b>${h(K.ours(car.i))}</b>${pic({ i: car.i, coat: K.coatOf(car) })}<span>${h(now.state)}${car.rented || car.feel == null || !K.roadable(car.i) ? '' : ` ${h(K.FEEL[K.feelAt(car)].name)}.`}</span>${bars(car)}</button>`); else out.push(`<button class="k-card" data-go='["market"]'><b>No car</b><canvas></canvas><span>${s.cars.length ? 'Nothing that runs.' : 'An empty garage and a stain on the floor.'}</span></button>`);
    if (s.cars.length > 1) out.push(`<div class="k-chips">${s.cars.filter(c => c !== car).map(c => `<button data-go='["garage",${c.id}]'>${h(K.ours(c.i))}</button>`).join('')}</div>`);
    for (const g of now.asks) if (g.kind !== 'sit') out.push(this.folded('offer', g.title, '', 'One of them. Break the promise and people hear about it.', () => g.choices.map(c => this.row(c)).join('')));
    for (const d of now.days) { const x = d.best; if (d.done) continue; const rows = x ? [{ ...x, label: `${d.name}: ${x.label}` }] : []; out.push(`<div class="k-box">${rows.map(c => this.row(c)).join('')}${d.more.length ? (this.fold[d.name] ? d.more.map(c => this.row(c)).join('') : '') + `<button class="k-row" data-fold="${d.name}" style="min-height:44px"><b style="font-weight:500;color:var(--dim)">${x ? (this.fold[d.name] ? 'Less' : `${d.more.length} more on ${d.name}`) : `${d.name}: ${d.why}`}</b><em class="go">${this.fold[d.name] ? '−' : '+'}</em></button>` : x ? '' : `<p style="padding-top:9px">${d.name}: ${h(d.why)}</p>`}</div>`); }
    if (now.work.length) out.push(`<div class="k-box">${now.work.map(c => this.row(c)).join('')}</div>`);
    for (const p of now.stickers) out.push(`<p class="k-say"><b>${h(p.by)}</b> ${h(p.text)}. ${p.now} of ${p.need}, until week ${p.till}.</p>`);
    out.push(`<div class="k-tiles">${now.tiles.map(([to, a, b]) => `<button data-go='["${to}"]'><b>${h(b)}</b>${h(a)}</button>`).join('')}</div>`);
    if (!K.hint(s, 'week') && s.diary.length) out.push(`<p class="k-say">${h(s.diary.at(-1).t)}</p>`);
    return { title: `Week ${s.week} of ${K.WEEKS}`, sub: `Year ${s.year}`, body: out.join(''), foot: this.main(now.main, now.main.small) + (now.second ? `<button class="second" data-n="${this.list.push(now.second) - 1}">${h(now.second.label)}${now.second.small ? `<small>${h(now.second.small)}</small>` : ''}</button>` : '') };
  }
  event(v) {
    const s = this.s, cars = v.groups, out = [this.hint(), `<p class="k-say">${h(v.text)}</p>`], can = cars.flatMap(g => g.choices).some(c => c.main && !c.off); let main = null;
    for (const g of cars) { const enter = g.choices.find(c => c.main), rest = g.choices.filter(c => c !== enter); if (enter && !main && !enter.off) { main = enter; } if (!can && !main && /needed/.test(enter?.off)) main = g.choices.find(c => c.do?.[0] === 'gear' && !c.off) || null; out.push(`<div class="k-box">${g.i != null ? `<div class="k-pic" style="height:64px;margin:10px 12px 0">${pic(g)}</div>` : ''}${g.title ? `<h3 style="font-size:17px;color:var(--text);font-weight:600">${h(g.title)}</h3>` : ''}${g.text ? `<p>${h(g.text)}</p>` : ''}${enter && enter !== main ? this.row(enter) : ''}${rest.filter(c => c !== main).map(c => this.row(c)).join('')}</div>`); }
    return { title: v.title, sub: v.sub, back: ['week'], body: out.join(''), foot: main ? this.main(main, main.note) : `<button class="second" style="flex:1" data-go='["market"]'>Find another car</button>` };
  }
  pits(v) {
    const e = this.s.event, out = [this.hint()], main = v.groups.filter(g => !g.dial).flatMap(g => g.choices).find(c => c.main); if (v.text) out.push(`<p class="k-say">${h(v.text)}</p>`); out.push(this.facts(v.facts.filter(f => f[0] !== 'Money')));
    if (['won', 'lost', 'done'].includes(e.phase)) { const l = v.groups[0].choices, m = l.find(c => c.main) || l[0], o = l.filter(c => c !== m); return { title: v.title, sub: e.name, body: out.join(''), foot: o.map(c => `<button class="second" data-n="${this.list.push(c) - 1}" ${c.off ? 'disabled' : ''}>${h(c.label)}${sum(c) ? `<small>${sum(c)}</small>` : ''}</button>`).join('') + this.main(m, m.do[0] === 'home' && !/,/.test(m.note) ? '' : m.note) }; }
    let foot = ''; const home = v.groups.flatMap(g => g.choices).find(c => c.do?.[0] === 'home');
    for (const g of v.groups) {
      if (g.dial) { this.dial ??= (g.choices.find(c => c.main) || {}).dial ?? g.dial.value; const q = this.dial, near = g.choices.reduce((a, c) => Math.abs(c.dial - q) < Math.abs(a.dial - q) - 1e-9 ? c : a); out.push(`<div class="k-box"><h3>The time on your window</h3><p>${h(g.text)}</p><div class="k-dial"><button data-dial="-0.01" aria-label="Quicker">−</button><output>${q.toFixed(2)}</output><button data-dial="0.01" aria-label="Slower">+</button></div><div class="k-three">${g.choices.map(c => `<button data-set="${c.dial}" class="${Math.abs(c.dial - q) < .005 ? 'on' : ''}">${h(c.label.split(',')[0])}<b>${c.dial.toFixed(2)}</b></button>`).join('')}</div><p>${h(near.note)}</p></div>`); foot = `<button class="${main ? 'second' : 'main'}" data-stage>To the line<small>with ${q.toFixed(2)} on the window</small></button>${main ? this.main(main, 'Then you know what to write down') : ''}`; continue; }
      if (g.i != null) { out.push(`<div class="k-box"><div class="k-pic" style="height:58px;margin:10px 12px 0">${pic(g)}</div><h3 style="font-size:17px;color:var(--text);font-weight:600">${h(g.title)}</h3><p>${h(g.text)}</p></div>`); continue; }
      const l = g.choices.filter(c => c !== main && c !== home); if (g.tune) { out.push(this.folded('set', 'Boost and nitrous', '', '', () => l.map(c => this.row(c)).join(''))); continue; } if (g.title && (l.length || g.text && g.choices.includes(main) && v.groups.length < 5)) out.push(this.box(g, l));
    }
    if (!foot && main) foot = this.main(main); return { title: v.title, sub: K.dayOf(this.s), body: out.join('') + (home ? `<div class="k-box">${this.row(home)}</div>` : ''), foot };
  }
  line(v) {
    const r = v.run, t = r.them, me = r.car.i, side = ({ i, coat, by }, name, dial, wait, note) => `<div>${pic({ i, coat, by })}<b>${h(name)}</b><span>${h(note)}</span>${dial && r.bracket ? `<strong>${dial.toFixed(2)}</strong>` : ''}<span>${h(wait)}</span></div>`;
    const lead = t ? r.wait.you - r.wait.them : 0, w = (x, y) => x > y ? 'leaves last' : x < y ? `leaves ${Math.abs(lead).toFixed(2)} s first` : 'leaves together with you';
    const help = !t && !this.known(); return { title: t ? 'To the line' : help ? 'Your first run' : 'On your own', sub: this.s.event.name, body: `${help ? '' : this.hint()}${t ? `<div class="k-vs">${side(r.car, 'You', r.dial, lead > 0 ? `wait ${lead.toFixed(2)} s for your green` : lead < 0 ? `go ${(-lead).toFixed(2)} s before them` : 'same green for both', r.car.name)}${side({ i: t.i, by: t.name }, t.name, t.dial, w(r.wait.them, r.wait.you), K.carName(t.i))}</div>` : help ? `<div class="k-first"><div class="k-pic">${pic(r.car)}</div>${this.steps(r)}<p class="k-say">${h(K.briefing(this.s, r))}</p></div>` : `<div class="k-pic big">${pic(r.car)}</div>`}${help ? '' : `<p class="k-say">${h(K.briefing(this.s, r))}</p>`}${t ? this.shifting() : ''}`, foot: '<button class="main" data-race>Drive</button>' };
  }
  // paddles or clutch, chosen before the lights: the clutch is harder and pays more (rule 336)
  shifting() { const b = this.app.controls?.().box || 1; return `<div class="pick" style="margin-top:10px">${[[1, 'Paddles'], [2, 'Clutch, prizes +50%']].map(([v, n]) => `<button data-shift="${v}" class="${v === b ? 'on' : ''}" aria-pressed="${v === b}">${n}</button>`).join('')}</div>`; }
  known() { return this.s.log.runs > 0; }
  // Before the very first run: what to do, in four steps, each with the place under your thumbs.
  steps(r) {
    const c = this.app.controls?.() || {}, keys = c.keys, k = keys ? x => ` <kbd>${h(keys[x])}</kbd>` : () => '', pro = r.tree === 'pro', shift = c.box > 0, l = [
      ['burn', `<b>Warm the tyres.</b> Hold Burnout${k('burn')} for a few seconds.`],
      ['both', `<b>Brake${k('brake')} and gas${k('gas')} together.</b> The car rolls to the line and waits.${c.box === 2 ? ` First gear before that${k('up')}.` : ''}`],
      ['go', `<b>Let go of the brake</b> ${pro ? 'as soon as the yellows light' : 'when the last yellow lights'}. Not on green, that is too late.`],
      ['stop', `${shift ? `<b>Shift${k('up')}</b> when the lights say so. ` : ''}<b>Brake</b> after the finish line.`]];
    return `<div class="k-steps">${l.map(([n, t]) => `<div>${keys ? '' : this.thumbs(n, c, shift)}<p>${t}</p></div>`).join('')}</div>`;
  }
  // The lower end of the screen in small, as this driver has set it, with what to touch lit up.
  thumbs(n, c, shift) {
    const L = c.left ? 47 : 3, R = c.left ? 3 : 47, on = { burn: ['a'], both: ['b', 'g'], go: ['g', 'x'], stop: shift ? ['b', 'u'] : ['b'] }[n], up = shift && !c.near ? [16, 13] : [37, 13], br = shift ? c.near ? [16, 19] : [31, 19] : [16, 34], box = (x, [y, hh], id, t) => `<rect x="${x}" y="${y}" width="30" height="${hh}" rx="2" class="${on.includes(id) ? 'on' : on.includes('x') && id === 'b' ? 'off' : ''}"/>${t ? `<text x="${x + 15}" y="${y + hh / 2 + 3}" class="${on.includes(id) ? 'on' : ''}">${t}</text>` : ''}`;
    return `<svg viewBox="0 0 80 53" width="104" height="69" aria-hidden="true">${box(L, [3, 10], 'a', n === 'burn' ? 'Burnout' : '')}${shift ? box(L, up, 'u', '+') : ''}${box(L, br, 'b', 'Brake')}${box(R, [3, 10], 'n', '')}${box(R, [16, 34], 'g', 'Gas')}</svg>`;
  }
  // how well you know it: the bar, what it brings now, and what comes next
  feel(f) {
    const n = K.feelAt({ feel: f.v }), l = K.FEEL[n], x = K.FEEL[n + 1], up = f.was == null ? 0 : Math.floor(f.v) - Math.floor(f.was);
    return `<div class="k-feel" role="group" aria-label="How well you know it"><div><b>How well you know it</b><em>${up > 0 ? `<small>+${up}</small>` : ''}<i>${Math.floor(f.v)} of 100</i> ${h(l.step)}</em></div><u><i class="${f.was == null ? '' : 'new'}" style="width:${f.v}%"></i>${f.was == null ? '' : `<i style="width:${f.was}%"></i>`}${K.FEEL.slice(1).map(q => `<s style="left:${q.at}%"></s>`).join('')}</u><p>${h(l.gives)}</p>${x ? `<p>From ${x.at} on: ${h(x.gives[0].toLowerCase() + x.gives.slice(1))}</p>` : ''}</div>`;
  }
  // the money of a slip: in the picture, or as figures when not everything fits on the line
  gained(v) { const p = this.s.slip, m = p.moves || []; if (!m.length) return ['', v.facts]; const all = slipsOf(m).length === m.length, own = new Set(m.map(q => q[0])); return [this.shelf(`slip ${this.s.year} ${this.s.week} ${this.s.seed} ${p.name} ${this.s.diary.length}`, m), all ? v.facts.filter(f => !own.has(f[0].toLowerCase()) || !/^[+−]\$/.test(f[1])) : v.facts]; }
  back_(v) {
    const p = this.s.slip, [tin, facts] = this.gained(v); return { title: v.title, sub: K.ours(p.i), body: `${p.deed ? `<p class="k-say"><b>${h(p.deed.t)}</b></p>` : ''}${v.feel ? this.feel(v.feel) : ''}${p.news.map(x => `<p class="k-new ${x.named ? 'named' : ''}">${h(x.t)}</p>`).join('')}${tin}${p.lines.map(x => `<p class="k-say">${h(x)}</p>`).join('')}${this.facts(facts)}${p.feel == null ? '' : `<div class="k-h">What you did with it</div>${this.chips(v.did)}${p.did.length < 6 ? '<p class="k-h" style="padding:0">Each one teaches you something else about the car.</p>' : ''}`}`, foot: this.main(v.groups[0].choices[0]) };
  }
  chips(l) { return `<div class="k-did">${l.map(([n, y]) => `<span class="${y ? 'on' : ''}">${h(n)}</span>`).join('')}</div>`; }
  slip(v) {
    if (this.s.slip.road) return this.back_(v); const p = this.s.slip, sum = v.groups[0], [tin, facts] = this.gained(v); return { title: p.name, sub: p.champ ? 'Won' : '', body: `<div class="k-big ${p.champ ? 'good' : ''}">${p.head ? p.head : p.champ ? 'Won it' : p.won ? `${p.won} round${p.won > 1 ? 's' : ''} won` : p.log.some(l => l.mode === 'race') ? 'Out early' : 'Done'}</div>${tin}${facts.length ? this.facts(facts) : ''}<p class="k-say">${h(v.text)}</p>${p.log.length ? `<div class="k-box"><table class="k-tab">${p.log.map((l, k) => `<tr><td>${k + 1}</td><td>${l.mode === 'trial' ? 'Practice' : 'Race'}${l.dial ? `, dial ${l.dial.toFixed(2)}` : ''}${l.rt < 0 ? ', red light' : ''}</td><td>${l.et == null ? '–' : l.et.toFixed(3)}</td></tr>`).join('')}</table></div>` : ''}<div class="k-h">In the diary</div><p class="k-say">${h(sum.text)}</p>`, foot: this.main(sum.choices[0]) };
  }
  // the wall of the kitchen when the year is over (lastweek.js): the weeks one raced in, the wristbands, and the cup of a champion
  wall() {
    const s = this.s, o = s.over, raced = [...new Set(Object.values(s.points).flatMap(c => (c.you || []).flatMap((p, k) => p ? [2 * k + 2] : [])))].sort((a, b) => a - b), won = o.title.length > 0;
    this.end.put({ key: `${s.seed} ${o.year} ${raced} ${o.title}`, raced, cups: won ? s.titles.length : 0, text: `The calendar on the kitchen wall. All twenty weeks are crossed off, ${raced.length ? `you raced for points in ${raced.length} of them` : 'you did not race for points'}. Outside it snows.${won ? ' The cup stands at the window.' : ''}` }); return '<div data-end></div>';
  }
  season(v) { const g = v.groups[0], main = g.choices.find(c => c.main); return { title: v.title, sub: 'Twenty weeks', body: `${this.wall()}<p class="k-say"><b>${h(v.text)}</b></p>${this.box(g, g.choices.filter(c => c !== main))}<div class="k-box"><table class="k-tab">${v.facts.map(([a, b]) => `<tr class="${a === 'The year' ? 'me' : ''}"><td colspan="2" style="text-align:left;color:inherit;width:auto">${h(a)}</td><td style="text-align:right;width:auto">${h(b)}</td></tr>`).join('')}</table></div>`, foot: main ? this.main(main, main.note) : '' }; }
  diary(v) { let y = 0; this.films = []; return { title: 'Diary', back: ['week'], body: [...v.lines].reverse().map(l => `${l.y !== y && (y = l.y) ? `<div class="k-h">Year ${l.y}</div>` : ''}<div class="k-day ${l.k}"><time>Wk ${l.w}</time><p>${h(l.t)}${kept(this.app.store, this.s, l).map(f => `<button class="k-see" data-film="${this.films.push(f) - 1}">See it again</button>`).join('')}</p></div>`).join('') }; }
  table(v) { return { title: 'Standings', back: ['week'], body: `<p class="k-say">${h(v.text)}</p>${v.tables.map(t => `<div class="k-box"><h3>${h(t.title)}</h3>${t.rows.length ? `<table class="k-tab">${t.rows.map(r => `<tr class="${r[3] ? 'me' : ''}"><td>${r[0]}</td><td>${h(r[1])}</td><td>${r[2]}</td></tr>`).join('')}</table>` : '<p>No races yet.</p>'}</div>`).join('')}${v.groups.map(g => this.box(g)).join('')}` }; }
  // garage, market, people, money: a picture, the figures, and groups; big groups open when asked
  plain(v) {
    const s = this.s, out = [this.hint()], main = v.groups.flatMap(g => g.choices).find(c => c.main); const shop = ShopView.shows(v) && this.shop.put(s, this.at[1], this.shop.box.isConnected); if (shop) out.push(this.shop.rooms()); else if (v.i != null) out.push(`<div class="k-pic">${pic(v)}</div>`); if (v.screen === 'bank') out.push(this.shelf(`bank ${s.money} ${s.loan?.left}`, [])); if (v.text && v.screen !== 'road') out.push(`<p class="k-say">${h(v.text)}</p>`); if (v.feel && v.screen === 'road') out.push(this.feel(v.feel));
    if (v.facts?.length && !v.tabs) out.push(this.facts(v.facts.filter(f => f[0] !== 'Money')));
    if (v.listen && v.hearId != null) out.push(this.on === v.hearId ? `<div class="k-two" style="padding:0"><button data-blip>Hold to blip</button><button data-go='${JSON.stringify(this.at)}'>Switch it off</button></div>` : `<div class="k-box"><button class="k-row" data-hear="${v.hearId}"><b>Start it and listen</b><em></em><small>${h(v.hearNote || '')}</small></button></div>`);
    if (v.hearId != null && this.app.anim?.() !== 0) out.push('<div class="k-box"><button class="k-row" data-film="round"><b>Walk round it</b><em></em><small>Free. Nobody says you may not look.</small></button></div>');
    v.groups.forEach((g, k) => {
      if (g.hues != null) { out.push(`${g.title ? `<div class="k-h">${h(g.title)}</div>` : ''}<div class="k-hues">${g.choices.map(c => { const sure = this.sure === JSON.stringify(c.do); return `<button data-n="${this.list.push(c) - 1}" class="${sure ? 'sure' : ''} ${c.off === 'It is that colour.' ? 'now' : ''}" ${c.off ? 'disabled' : ''}>${pic({ i: g.hues, coat: c.coat })}<b>${sure ? 'Tap again' : h(c.label)}</b><em>${c.off ? h(c.off) : sum(c)}</em></button>`; }).join('')}</div>`); return; }
      const l = g.choices.filter(c => c !== main && c.do?.[0] !== 'hear'); if (g.kind === 'car') { const c = l[0]; out.push(`<button class="k-card" data-n="${this.list.push(c) - 1}"><b>${h(g.title)}</b>${pic(g)}<span>${h(g.text)}</span>${g.bars ? bars(g.bars) : ''}</button>`); return; }
      if (g.kind === 'who') { out.push(`<div class="k-card"><b>${h(g.title)}<span style="display:block;font-weight:500">${h(g.car)}</span></b>${pic(g)}<span style="grid-column:1/-1">${h(g.text)}</span></div>`); return; } if (g.fold) { const x = this.folded(v.screen + (v.i ?? '') + g.title, g.title, g.right || '', g.text, () => l.map(c => this.row(c)).join(''), true); if (v.groups[k - 1]?.fold) out[out.length - 1] = out.at(-1).slice(0, -6) + x + '</div>'; else out.push(`<div class="k-box">${x}</div>`); } else if (g.text || l.length || g.steps) out.push(this.box(g, l));
    });
    if (v.screen === 'road' && v.did.length) out.push(`<div class="k-h">What teaches you something</div>${this.chips(v.did)}`);
    if (v.screen === 'bank') out.push(`<div class="k-box"><button class="k-row ${this.sure === 'fresh' ? 'sure' : ''}" data-fresh><b>${this.sure === 'fresh' ? 'Sure? Tap again' : 'Begin another career'}</b><em></em><small>As a new driver. This one stays as it is.</small></button></div>`);
    return { title: v.title, sub: v.sub, struck: v.struck, back: v.back || ['week'], body: out.join(''), shop, foot: main ? this.main(main, main.note) : '' };
  }
}
