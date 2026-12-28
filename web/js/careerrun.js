// The career's hold on the strip and the road: puts the car of a career in the simulation as worn as it is, sets the
// lights and the other lane, and hands back what came of it. The rules are in career.js, the pages in careerview.js.
//   new Runs(app)   app: { S, host, cars, track, describe, applyCar, go, keepWear, say, tour(), tell(group | null, you, them) }
import { LEVELS, TASTE } from './rules.js'; import { tankOf } from './tune.js'; import { untilStop, voice, crossing, along, calm } from './rival.js'; import { decide, carName, dayOf, fuelPrice, landOf } from './career.js'; import { U } from './units.js'; import { doomOf } from './swaps.js';
// The countries of the open road, when the road has them; until then there is one.
let LANDS = []; import('./lands/index.js').then(m => LANDS = m.LANDS || [], () => 0);
const f = (v, d = 3) => v == null ? '–' : v.toFixed(d), h = s => String(s ?? '').replace(/[&<>"]/g, c => `&#${c.charCodeAt(0)};`), ROOM = 18;
const WHY = { line: ['First to the line by', 'Second to the line by'], red: ['Red light in the other lane', 'You left too early'], bothred: ['Both red. Theirs came first', 'Both red. Yours came first'], breakout: ['They ran too quick, by', 'Too quick, by'], bothout: ['Both too quick, they more, by', 'Both too quick, you more, by'], broke: ['They never got to the line', 'Did not finish'] };

// What the reaction says about the left foot, in words that fit the number.
export const startWord = (rt, pro) => {
  const s = Math.abs(rt).toFixed(2), when = pro ? 'the yellows light' : 'the last yellow lights';
  return rt < -.25 ? `${s} s too early. Hold the brake until ${when}.` : rt < -.05 ? `${s} s too early. See the yellow first, then let go.` : rt < 0 ? 'Early by a hair. The right moment, a blink later.' : rt < .06 ? 'A perfect start.' : rt < .2 ? '' : rt < .4 ? `A little late. Let go when ${when}, not on green.` : rt < 1.2 ? `Late, ${s} s. The car needs a moment to move: let go when ${when}.` : `${s} s after the green. Let go of the brake when ${when}.`;
};

const settled = (S, r) => S.loaded === r.car.i && performance.now() - S.loadedAt > 1200;      // for a moment after loading the readings belong to the car before
export class Runs {
  constructor(app) { this.app = app; Runs.now = this; setInterval(() => this.tick(), 250); }
  get run() { return this.app.S.race?.run; }
  // ---- begin and end
  open(o) {
    const { S, keepWear, host } = this.app; keepWear(); this.quiet(); this.kept = { i: S.i, mode: S.mode, dist: S.dist, rules: S.rules, level: S.level, pro: S.pro };
    S.race = { missed: 0, burnt: 0, poured: 0, hard: 0, n: 0, ...o }; S.i = o.car.i; S.loaded = undefined; host.send('power', { v: false });
  }
  race(run, { began, done, home }) {
    const { S, applyCar, go } = this.app, l = LEVELS[run.level] || LEVELS[1]; this.open({ run, car: run.car, began, done, home }); S.dist = run.dist; S.level = run.level; S.pro = +(run.tree === 'pro'); S.rules = { ...l.set, box: S.rules.box, tips: S.rules.tips, light: S.rules.light, ...Object.fromEntries(TASTE.map(k => [k, S.rules[k]])), repair: 2, tune: 1 };
    S.race.heat = run.first ? 62 : Math.max(40, ROOM + ((this.heat || 80) - ROOM) * Math.exp(-run.minutes / 15)); S.mode = 'strip'; go('strip'); applyCar(); S.race.on = true; this.app.tell(run.call, S.i, run.them?.i);
  }
  // which country the road is in: its name or its place in the list, whatever the road keeps
  get land() { const v = this.app.tour().set?.land, l = LANDS[v] || LANDS.find(l => l.id === v); return landOf(l?.id ?? v); }
  get lands() { return LANDS.length ? LANDS.map(l => l.id) : ['europe']; }
  // To a country and back again: the road keeps a place in every country.
  travel(v) { this.app.tour().put('land', v); }
  // more: { km: how far the job goes, title, tells: [{ w: when, t: words }], land: the country it leads to, s: the career, for the price of fuel }
  drive(car, { done, home, more = {} }) { const { S, go } = this.app; this.open({ road: true, car, done, home, more, did: new Set(), n4: {}, cost: 0 }); S.rules = { ...S.rules, repair: 2, fuel: 1 }; S.mode = ''; const t = this.app.tour(); this.kept.road = { pos: t.pos, trip: t.trip, hour: t.hour }; if (more.land && LANDS.length > 1 && this.land !== more.land) { const k = LANDS.findIndex(l => landOf(l.id) === more.land), was = t.set.land; if (k >= 0) { this.kept.land = { v: was }; this.travel(typeof was === 'number' ? k : LANDS[k].id); } } go('road'); Object.assign(S.race, { from: t.trip, on: true }); }
  // Somebody opens another page. Before the lights that is only a pause, after them it is a lost run.
  leave() {
    const { S, host } = this.app, r = S.race, t = host.now; if (!r || r.out) return;
    if (r.road) { this.count(r, t); const km = this.far(r); if (km > .3 || r.poured > .2 || r.lastL !== undefined && t.engine < r.car.engine - 1 || doomOf(r.car.i) && settled(this.app.S, r) && t.gearbox <= 0) this.pass(r, { km, poured: r.poured, burnt: r.burnt, tank: r.lastL, hard: r.n ? r.hard / r.n : 0, engine: t.engine, gearbox: t.gearbox, tyres: t.tyres, turbo: t.turbo > 0 ? 1 : 0, burst: t.burst > 0, did: [...r.did], land: this.land }); } else if (!r.told && (t.phase >= 1 || this.over(r, t))) this.pass(r, this.result(t));
    r.out = true; this.restore();
  }
  pass(r, res) { r.told = true; r.done(res); }
  restore() { const { S, applyCar, host } = this.app, k = this.kept; if (!k) return; this.heat = host.now.oilT; if (k.land) this.travel(k.land.v); if (k.road) Object.assign(this.app.tour(), k.road); Object.assign(S, { race: null, i: k.i, mode: k.mode === '' ? 'strip' : k.mode, dist: k.dist, rules: k.rules, level: k.level, pro: k.pro, loaded: undefined }); this.kept = null; applyCar(); host.send('power', { v: false }); host.now.running = 0; }
  tick() {                                                            // what the drive costs, and the moment the lights take over
    const { S, host } = this.app, r = S.race, t = host.now; if (!r || t.fuelL === undefined) return; this.count(r, t); if (t.running > 0 && t.kmh > 5) { r.n++; if (t.rpm > t.redline * .82) r.hard++; } if (!r.sad && !r.told && t.phase < 1 && this.over(r, t)) { r.sad = true; this.app.say('That was it. Tap Career', 'warn', 9000); } if (!r.road && !r.begun && !r.told && t.phase >= 1 && performance.now() - S.loadedAt > 600) { r.begun = true; r.began?.(); } if (r.did && performance.now() - S.loadedAt > 1500) this.feel(r, t);
  }
  // a build that cannot last has ended before the lights: that was its first run
  over(r, t) { return !r.road && !!doomOf(r.car.i) && settled(this.app.S, r) && (t.engine <= 0 || t.gearbox <= 0); }
  far(r) { return Math.max(0, this.app.tour().trip - r.from) / 1000; }
  // What a drive contained, four times a second. When it did something for the first time, a car with a fault shows it at that moment.
  feel(r, t) {
    const n = r.n4, q = .25, on = t.running > 0, add = (k, yes, need) => { n[k] = yes ? (n[k] || 0) + q : 0; return n[k] >= need; }, sum = (k, yes, need) => { if (yes) n[k] = (n[k] || 0) + q; return n[k] >= need; }, hit = k => { if (r.did.has(k)) return; r.did.add(k); const x = r.more.tells?.find(x => !x.told && x.w.includes(k)); if (x) { x.told = true; this.app.say(x.t, 'warn', 6000); } };
    if (!on) n.low = t.oilT < 50; else if (n.low) { n.low = 0; n.cold = 1; } if (n.cold && on && sum('coldFor', true, 4)) hit('cold');
    if (sum('still', on && t.kmh < 1, 12)) hit('idle');
    if (t.gear > 0 && t.gear !== n.gear && t.kmh > 8) { n.gear = t.gear; n.shifts = (n.shifts || 0) + 1; if (n.shifts >= 10) hit('gears'); }
    if (add('pulling', on && t.pedal > .8 && t.rpm > t.redline * .6 && t.kmh > 20, 2)) { n.pulling = -4; n.pulls = (n.pulls || 0) + 1; if (n.pulls >= 2) hit('pull'); }
    const up = this.app.tour().here?.[0] ?? 0; if (sum('up', on && up > .03 && t.pedal > .15 && t.kmh > 20, 20)) hit('hill');
    if (add('even', on && t.kmh > 50 && Math.abs(t.kmh - (n.v ?? t.kmh)) < 8, 30)) hit('cruise'); if (!n.even) n.v = t.kmh;
    if (r.poured > (n.paid || 0) + .05) { n.paid = r.poured; this.app.say(`${U.s('vol', r.poured, 1)} in, $${(r.poured * fuelPrice(r.more.s, this.land)).toFixed(2)}`, 'good', 900); }
    if (r.more.km && !r.there && this.far(r) >= r.more.km) { r.there = true; this.app.say(r.more.car ? 'Here it is. Stop, then tap Career to hand it over' : 'That is the place. Stop, then tap Career', 'good', 8000); }
  }

  // Litres out of the tank and into it. For a moment after loading the readings still belong to the car before.
  count(r, t) { if (performance.now() - this.app.S.loadedAt < 1200 || r.road && r.lastL === undefined && Math.abs(t.fuelL - this.fuel(r)) > .3) return; const d = r.lastL === undefined ? 0 : t.fuelL - r.lastL; if (d < 0) r.burnt -= d; else r.poured += d; r.lastL = t.fuelL; }

  fuel(r) { return Math.min(tankOf(this.app.cars[r.car.i].strip).max, r.car.fuel ?? tankOf(this.app.cars[r.car.i].strip).max * .35); }
  // ---- what the simulation gets
  tune(fresh) { const r = this.app.S.race, c = r.car, s = c.set || {}, x = c.tune; return { ...fresh, boost: s.boost ?? 1, nos: s.nos ?? 0, final: x.final[0], tyre: c.tyre, wide: c.wide, ...(r.road && !r.listen ? { fuel: this.fuel(r) } : {}) }; }      // sold with little in it, like every used car
  wear() { const c = this.app.S.race.car; return [c.engine, c.gearbox, c.tyres, c.turbo]; }
  // 52 power, 53 grip, 54 seconds the green comes later than usual, so there is time to watch the other one leave
  factors() { const r = this.app.S.race, d = r && !r.road && r.run.them ? this.wait(r.run) : 0; return r ? [[52, r.car.power], [53, r.car.rest], [54, Math.max(0, -d)], [76, r.car.horn || 0]] : [[52, 1], [53, 1], [54, 0], [76, 0]]; }
  // trying a horn in the workshop: its number while the button is held, 0 when it is let go. Long enough to hear it, also after a short tap.
  honk(n) { const { host, S } = this.app, set = (k, v) => host.send('set', { k, v }); if (!n && !this.honkAt) return; clearTimeout(this.honkT); if (n) { this.honkAt = performance.now(); set(76, n); set(75, 1); } else if (this.honkAt) { const t = this.honkAt + 450 - performance.now(); if (t > 0) { this.honkT = setTimeout(() => this.honk(0), t); return; } this.honkAt = 0; set(75, 0); this.honkT = setTimeout(() => set(76, S.race?.car?.horn || 0), 900); } }
  first(run) { const d = this.wait(run); return Math.abs(d) < .05 ? '' : d > 0 ? `. You leave ${d.toFixed(2)} s first` : `. They leave ${(-d).toFixed(2)} s first`; }
  wait(run) { return run.wait.them - run.wait.you; }                  // their green, seconds after yours
  rival() {
    const { S, cars, track, describe } = this.app, run = S.race.run, t = run?.them; if (!t) return null;
    const c = cars[t.i], tr = track(t.i), car = { ...describe(t.i, 'strip') }, g = calm(c.ghost), end = tr.finish + tr.shutdown, go = g.findIndex(p => p > .305), t0 = go > 0 ? (go - (g[go] - .305) / Math.max(1e-6, g[go] - g[go - 1])) / 10 : 0, base = crossing(g, tr.finish) - t0, et = t.et ?? t.dial ?? base, k = base / et, pos = [];
    for (let n = 0; n < 1800; n++) { const p = along(g, Math.max(0, t0 + (n / 10 - t.rt) * k) * 10); pos.push(p); if (p >= (t.et == null ? tr.finish * .4 : tr.finish)) break; }
    const all = t.et == null ? untilStop(pos, tr.finish * .4, end) : untilStop(pos, tr.finish, end), own = { ...car, ratio: c.strip.ratio, opt: c.opt }, v = voice(own, own.opt, c.launch, all, tr.finish), d = this.wait(run), x = t.et == null ? null : crossing(all, tr.finish) + d;
    return { name: t.name, pos: all, i: t.i, wait: d, cross: x, broke: t.et == null ? tr.finish * .4 : undefined, send: { i: t.i, launch: own.idle + c.launch * (own.redline - own.idle), pos: all, rpm: v.rpm, gas: v.gas, wait: d } };
  }
  // ---- words during the run
  title() { const r = this.app.S.race; return r.road ? r.more?.title ? `${r.more.title}. ${U.s('road', r.more.km, 1)}, then tap Career` : 'Out for a drive. Stop, then tap Career to go home' : r.run.them ? `against ${r.run.them.name}${r.run.soft ? this.first(r.run) : r.run.dial ? `. Your dial ${r.run.dial.toFixed(2)}` : ''}` : dayOf({ event: { kind: r.run.kind } }) + ', on your own'; }
  word(t) {
    const run = this.run; if (!run || t.phase !== 1) return null; const d = run.them ? this.wait(run) : 0, on = t.green >= -(run.tree === 'pro' ? .4 : .5);
    return on ? 'Now' : d < -.6 && t.green < 0 && t.green >= d ? `${run.them.name} has gone. Wait for your own lights` : run.tree === 'pro' ? 'Gas and brake. Let go as soon as the yellows light' : 'Gas and brake. Let go on the last yellow';
  }
  // ---- what came of it
  result(t) { const { S } = this.app, r = S.run, left = r.et != null || r.splits.length > 0 || t.pos > .4; return { et: r.et ?? null, trap: r.trap ?? null, rt: left || t.foul > 0 ? t.rt : 0, engine: t.engine, gearbox: t.gearbox, tyres: t.tyres, turbo: t.turbo > 0 ? 1 : 0, burst: t.burst > 0, crash: r.crash || 0, nos: Math.max(0, 1 - t.bottle / 100), fuel: S.race.burnt, missed: S.race.missed, box: this.app.boxNow() }; }
  won(res) { const run = this.run; return run?.them ? decide({ rt: res.rt, et: res.et, dial: run.dial }, run.them, { bracket: run.bracket, lead: run.lead, soft: run.soft }) : null; }
  slip(el, t) {
    const { S } = this.app, r = S.race, run = r.run, res = this.result(t), o = this.won(res), th = run.them, y = run.bracket && !run.soft && run.dial, w = o && WHY[o.why][o.win ? 0 : 1], off = (e, d) => e == null ? '–' : `${e < d ? '−' : '+'}${Math.abs(e - d).toFixed(3)}`, row = (n, a, b) => `<tr><td>${n}</td><td>${a}</td>${th ? `<td>${b}</td>` : ''}</tr>`;
    if (!r.told) this.pass(r, res);
    el.innerHTML = `<h2>${o ? o.win ? 'You won' : `${h(th.name)} won` : res.et == null ? 'Did not finish' : res.rt < 0 ? `${f(res.et)}, with a red light` : f(res.et)}</h2>${o ? `<p>${w}${/by$/.test(w) ? ` ${f(o.margin)} s` : ''}.</p>` : ''}${S.rules.tips && (res.et != null || res.rt < 0) ? ` <p>${startWord(res.rt, run.tree === 'pro')}</p>`.replace(/^ <p><\/p>$/, '') : ''}<table><tr><th></th><th>You</th>${th ? `<th>${h(th.name)}</th>` : ''}</tr>${y ? row('Dial', run.dial.toFixed(2), th.dial.toFixed(2)) : ''}${th && !y && Math.abs(this.wait(run)) >= .05 ? row('Head start', this.wait(run) > 0 ? this.wait(run).toFixed(2) : '–', this.wait(run) < 0 ? (-this.wait(run)).toFixed(2) : '–') : ''}${row('Reaction', res.rt || res.et != null ? f(res.rt) : '–', th && f(th.rt))}${row('Time', `<b>${f(res.et)}</b>`, th && `<b>${f(th.et)}</b>`)}${y ? row('To the dial', off(res.et, run.dial), off(th.et, th.dial)) : ''}${!th && S.run.splits[0] ? row('60 feet', f(S.run.splits[0][0])) : ''}</table><div class="row"><button class="btn main" data-x="career">Continue</button></div>`; el.hidden = false; S.run.shown = true;
  }
  // ---- listening to a car in somebody's drive: cold, with the starter, and the gas while you hold the button
  // broke: called once when it stops for good while one listens (a build that cannot last)
  // hand: somebody else turns the key (firstevening.js), here it is only put in, and the engine is as cold as the barn, whatever the rules say
  hear(car, broke, hand) {
    const { S, host } = this.app; if (!car) return this.quiet(); if (S.race) return; if (!this.kept) this.open({ road: true, car, listen: true }); S.race.car = car; S.i = car.i; S.loaded = undefined; S.mode = 'drive'; if (hand) S.rules = { ...S.rules, warm: 2 }; this.app.applyCar(); clearInterval(this.key); host.send('power', { v: true }); if (hand) { host.send('set', { k: 72, v: 0 }); return true; }
    const t0 = performance.now(); host.send('set', { k: 72, v: 0 }); setTimeout(() => this.key && host.send('crank', { v: true }), 500); this.key = setInterval(() => { const t = host.now; if (performance.now() - t0 > 900 && t.running > 0 || performance.now() - t0 > 9000) { host.send('crank', { v: false }); clearInterval(this.key); if (broke) this.key = setInterval(() => { const t = host.now; if (S.loaded === car.i && (t.engine <= 0 || t.gearbox <= 0)) { clearInterval(this.key); setTimeout(() => S.race?.listen && broke(), 2600); } }, 200); } }, 60);
  }
  blip(on) { if (this.app.S.race?.listen) this.app.host.send('pedals', { g: on ? .55 : 0, b: 0, c: 0 }); }
  quiet() { if (!this.app.S.race?.listen) return; clearInterval(this.key); this.key = 0; this.app.host.send('crank', { v: false }); this.app.S.race.out = true; this.restore(); }
}
export { carName };
