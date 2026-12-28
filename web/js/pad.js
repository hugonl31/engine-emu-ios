// Game controllers. Made for an 8BitDo Pro 2 with its switch on X: the phone then takes it for an Xbox controller, places as
// on that one, but other letters are printed on it. So the names follow the 8BitDo unless the player says otherwise.
// An action can sit on several buttons: 'b0,a3+'.
// Two layers: buttons and axes -> actions (can be changed by the player), and moving through the menus.
export const NAMES = {
  eight: ['B', 'A', 'Y', 'X', 'L1', 'R1', 'L2', 'R2', 'Select', 'Start', 'Left stick press', 'Right stick press', 'Up', 'Down', 'Left', 'Right', 'Home'],
  xbox: ['A', 'B', 'X', 'Y', 'LB', 'RB', 'LT', 'RT', 'View', 'Menu', 'Left stick press', 'Right stick press', 'Up', 'Down', 'Left', 'Right', 'Guide'],
  sony: ['Cross', 'Circle', 'Square', 'Triangle', 'L1', 'R1', 'L2', 'R2', 'Share', 'Options', 'L3', 'R3', 'Up', 'Down', 'Left', 'Right', 'PS'],
};
export const ACTIONS = [['gas', 'Gas', 'b7'], ['brake', 'Brake', 'b6'], ['up', 'Shift up', 'b5'], ['down', 'Shift down', 'b4'], ['hand', 'Handbrake', 'b0,a3+'], ['clutch', 'Clutch', 'b2'], ['boost', 'Burnout, nitrous', 'b1'], ['chute', 'Parachute', 'b3'], ['horn', 'Horn', 'b10'], ['lamp', 'Flash the main beam', 'a1-'], ['lights', 'Lights on or off', 'a1+'], ['key', 'Ignition, start', 'b8'], ['mic', 'Camera, held: more or less on the screen; after a race: run again', 'b12'], ['three', '2D or 3D', 'b11'], ['left', 'Overtake, one lane left', 'a0-'], ['cruise', 'Cruise control; one lane right', 'a0+'], ['right', 'Back to the right lane', ''], ['again', 'Run again', ''], ['fuel', 'Fuel, rest places: table, hold for the toilet', 'b13'], ['prev', 'Previous car', 'b14'], ['next', 'Next car, in 3D: cruise control', 'b15'], ['menu', 'Settings', 'b9'], ['demo', 'Auto run', ''], ['neutral', 'Neutral', ''], ['box', 'Way of shifting', ''], ['tc', 'Traction control', ''], ['abs', 'Anti-lock brakes', '']];
export const codes = s => s ? s.split(',') : [];
// where the buttons sit on the picture of the controller (330 x 210): number, side of the label, point
export const PLACES = { left: [[6, 78, 14], [4, 78, 32], [8, 138, 72], [12, 82, 68], [14, 66, 84], [15, 98, 84], [13, 82, 100], [10, 122, 126]], right: [[7, 252, 14], [5, 252, 32], [9, 192, 72], [3, 248, 64], [1, 268, 84], [2, 228, 84], [0, 248, 104], [11, 208, 126]] };
export const STD = Object.fromEntries(ACTIONS.map(a => [a[0], a[2]])), STICKS = { gas: 'a3-', brake: 'a3+', hand: 'b0' };
const ON = .5, clamp = x => x < 0 ? 0 : x > 1 ? 1 : x;
export class Pad {
  // h: { act: { action: { down, up } }, pedal(name, v), menu(): boolean, nav(dir), press(), back(), page(d), seen(on) }
  constructor(h, get = () => navigator.getGamepads?.() || []) { this.h = h; this.get = get; this.map = { ...STD }; this.names = 'auto'; this.curve = 1; this.dead = .06; this.was = {}; this.v = {}; this.rest = {}; this.digital = { gas: true, brake: true }; this.rep = 0; }
  find() { let best = null; for (const p of this.get()) if (p && p.connected !== false && p.buttons.length >= 6 && (!best || p.timestamp > best.timestamp && Math.abs(p.timestamp - best.timestamp) > 4000)) best = p; return best; }
  layout() { const id = this.id || ''; return NAMES[this.names] || (/8bitdo/i.test(id) ? NAMES.eight : /dualshock|dualsense|054c|playstation/i.test(id) ? NAMES.sony : NAMES.eight); }
  // 8BitDo and Nintendo put A on the right; "yes" is the button called A, or the cross
  yes() { return this.layout() === NAMES.eight ? 1 : 0; } no() { return 1 - this.yes(); }
  name(code) { if (!code) return ''; if (code.includes(',')) return codes(code).map(c => this.name(c)).join(' or '); if (code[0] === 'b') return this.layout()[+code.slice(1)] || `Button ${+code.slice(1) + 1}`; const n = +code[1], d = code[2]; return ['Left stick', 'Left stick', 'Right stick', 'Right stick'][n] ? `${n < 2 ? 'Left' : 'Right'} stick ${n % 2 ? d === '-' ? 'up' : 'down' : d === '-' ? 'left' : 'right'}` : `Axis ${n + 1}${d}`; }
  raw(p, code) { if (!code) return 0; if (code.includes(',')) return Math.max(...codes(code).map(c => this.raw(p, c))); if (code[0] === 'b') { const b = p.buttons[+code.slice(1)]; return b ? b.value || (b.pressed ? 1 : 0) : 0; } const i = +code.slice(1, -1), v = p.axes[i] ?? 0, r = this.rest[i] ?? 0; return code.endsWith('+') ? clamp((v - r) / (1 - r)) : clamp((r - v) / (1 + r)); }
  axis(p, name, dt) {                                                  // a dead zone, a curve, and for plain on-off triggers a foot that needs time to move
    let v = this.raw(p, this.map[name]); if (v > .02 && v < .98) this.digital[name] = false;
    v = clamp((v - this.dead) / (1 - this.dead * 1.6)); if (this.digital[name]) { const old = this.v[name] || 0, on = v > .3 ? 1 : 0; v = on > old ? Math.min(1, old + dt / .16) : Math.max(on, old - dt / .09); return v; }
    return [Math.sqrt(v), v, v * v][this.curve] ?? v;
  }
  learn(done) { this.wait = done; this.base = null; }                   // the next button pressed or stick moved is the answer
  poll(dt) {
    const p = this.find(); if (!p) { if (this.on) { this.on = false; this.letGo(); this.h.seen(false); } return; }
    if (!this.on || p.id !== this.id) { this.id = p.id; this.on = true; this.std = p.mapping === 'standard'; this.rest = {}; p.axes.forEach((v, i) => { if (v < -.9) this.rest[i] = -1; }); this.was = {}; this.p0 = p.buttons.map(b => b.pressed); this.h.seen(true); }
    // whatever was held when the controller appeared, or while a menu closed, counts only after it was let go
    const now = {}, code = c => this.raw(p, c) > ON;
    if (this.wait) {
      this.base ||= { b: p.buttons.map(b => b.pressed || b.value > ON), a: [...p.axes] }; let hit = null; p.buttons.forEach((b, i) => { if (b.pressed || b.value > ON) { if (!this.base.b[i]) hit ||= 'b' + i; } else this.base.b[i] = false; }); p.axes.forEach((v, i) => { if (!hit && Math.abs(v - this.base.a[i]) > .6) hit = 'a' + i + (v > this.base.a[i] ? '+' : '-'); });
      if (hit) { const f = this.wait; this.wait = null; this.hold = true; f(hit); } return;
    }
    if (this.h.lit) { const l = p.buttons.map((b, i) => b.pressed || b.value > .3 ? i : -1).filter(i => i >= 0).join(); if (l !== this.lit) { this.lit = l; this.h.lit(l ? l.split(',') : []); } }
    const any = p.buttons.some(b => b.pressed || b.value > ON); if (this.hold) { if (any) return; this.hold = false; }
    if (this.h.menu()) { if (!this.inMenu) { this.inMenu = true; this.letGo(); this.hold = any; if (any) return; } this.menu(p, dt); return; }
    if (this.inMenu) { this.inMenu = false; this.was = {}; this.hold = any; if (any) return; }
    for (const n of ['gas', 'brake']) { const v = this.axis(p, n, dt); if (Math.abs(v - (this.v[n] || 0)) > .004 || v !== this.v[n] && (v === 0 || v === 1)) { this.v[n] = v; this.h.pedal(n, v); } }
    { const v = clamp((this.raw(p, this.map.hand) - .12) / .8); if (Math.abs(v - (this.v.hand || 0)) > .02 || v !== (this.v.hand || 0) && (v === 0 || v === 1)) { this.v.hand = v; this.h.pedal('hand', v); } }      // the stick pulls it as far as you like
    for (const a in this.map) if (a !== 'gas' && a !== 'brake' && a !== 'hand') { now[a] = code(this.map[a]); if (now[a] && !this.was[a]) this.h.act[a]?.down?.(); if (!now[a] && this.was[a]) this.h.act[a]?.up?.(); } this.was = now;
  }
  letGo() { for (const n of ['gas', 'brake', 'hand']) if (this.v[n]) { this.v[n] = 0; this.h.pedal(n, 0); } for (const a in this.was) if (this.was[a]) this.h.act[a]?.up?.(); this.was = {}; }
  menu(p, dt) {
    const on = i => (p.buttons[i]?.value || 0) > ON || !!p.buttons[i]?.pressed, x = p.axes[0] ?? 0, y = p.axes[1] ?? 0, dir = on(12) || y < -.6 ? 'up' : on(13) || y > .6 ? 'down' : on(14) || x < -.6 ? 'left' : on(15) || x > .6 ? 'right' : null, m = this.m || {}, n = { yes: on(this.yes()), no: on(this.no()), l: on(4), r: on(5), set: on(9) || on(8), dir };
    if (dir && dir !== m.dir) { this.h.nav(dir); this.rep = .38; } else if (dir && (this.rep -= dt) < 0) { this.h.nav(dir); this.rep = .09; }
    if (n.yes && !m.yes) this.h.press(); if (n.no && !m.no) this.h.back(); if (n.l && !m.l) this.h.page(-1); if (n.r && !m.r) this.h.page(1); if (n.set && !m.set) this.h.back(); this.m = n;
  }
  rumble(ms, strong = .7, weak = .5) { if (!this.on) return; const p = this.find(); try { p?.vibrationActuator?.playEffect?.('dual-rumble', { duration: Math.min(1500, ms), strongMagnitude: strong, weakMagnitude: weak })?.catch?.(() => {}); } catch {} }
}
// The nearest thing to press in a direction, the way one would point at it.
export function nearest(from, list, dir) {
  const a = from.getBoundingClientRect(), ax = (a.left + a.right) / 2, ay = (a.top + a.bottom) / 2; let best = null, cost = 1e9;
  for (const e of list) { if (e === from) continue; const b = e.getBoundingClientRect(), dx = (b.left + b.right) / 2 - ax, dy = (b.top + b.bottom) / 2 - ay, gap = dir === 'up' ? a.top - b.bottom : dir === 'down' ? b.top - a.bottom : dir === 'left' ? a.left - b.right : b.left - a.right; if (gap < -3) continue;
    const side = dir === 'up' || dir === 'down' ? Math.max(0, Math.max(a.left, b.left) - Math.min(a.right, b.right)) * 2 + Math.abs(dx) * .2 : Math.max(0, Math.max(a.top, b.top) - Math.min(a.bottom, b.bottom)) * 6 + Math.abs(dy) * .3, c = Math.max(0, gap) + side; if (c < cost) { cost = c; best = e; } }
  return best;
}
