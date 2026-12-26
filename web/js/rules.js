// The levels of realism, and every single rule behind them.
export const DAMAGE = [0, .4, 1, 1.8];                               // none, light, like the real thing, harsher
// key, name, choices, number in the simulation (or none), what it means
export const RULES = [
  ['live', 'Buttons', ['Change with the moment', 'All, always'], -1, 'All, always: key, handbrake and lever work at any time, as in a real car. Otherwise you only see what you need right now.'],
  ['box', 'Shifting', ['Automatic', 'Paddles', 'Clutch'], 0, 'With the clutch, hold the paddle to press it and let go to shift.'],
  ['stall', 'Stalling', ['Off', 'On'], 50, 'On: brake to a stop in too high a gear and the engine dies. Off: the clutch is always worked for you.'],
  ['gearstart', 'Starting in gear', ['Goes to neutral', 'Like the real car'], 72, 'Like the real car: the starter struggles and pulls the car along, slowly. Cars that have start protection in reality only turn over with the clutch down or in neutral.'],
  ['rev', 'Reverse while rolling', ['Refused', 'Like the real car'], 71, 'Like the real car: some boxes block it, some grind, and force breaks them.'],
  ['line', 'Lining up for a race', ['Placed on the line', 'Drive there yourself'], 73, 'Yourself: you start in the water box behind the line. Too far? Reverse.'],
  ['tc', 'Traction control', ['Off', 'On'], 1, ''],
  ['abs', 'Anti-lock brakes', ['Off', 'On'], 14, 'Without it, too much brake locks the wheels.'],
  ['engine', 'Engine and turbo damage', ['None', 'Light', 'Real', 'Harsh'], 34, 'From high revs, too much pressure, heat, or racing a cold engine.'],
  ['gears', 'Gearbox, shaft and clutch damage', ['None', 'Light', 'Real', 'Harsh'], 35, 'From missed and late shifts, and a clutch that slips too long.'],
  ['tyres', 'Tyre wear and bursts', ['None', 'Light', 'Real', 'Harsh'], 36, 'From locked wheels and endless burnouts.'],
  ['warm', 'Starting and warming up', ['Instant', 'Short', 'Real'], 37, 'A cold engine cranks longer and must not be revved hard.'],
  ['fuel', 'Fuel', ['Never runs out', 'Real'], 38, 'With real fuel you choose how much to take. Less is lighter. Out on the road every level but Rental burns fuel.'],
  ['dock', 'Filling up on the road', ['While passing', 'Stop at the pump'], -1, 'One tap on Fuel books the exit either way. At the pump: stand still beside a pump, handbrake on.'],
  ['exit', 'Leaving the road', ['The car brakes for you', 'Sign on the screen', 'Small lamp only'], -1, 'You press Fuel or Rest once, always. Then the car slows down, turns in and stops by itself until you touch the gas; or a sign tells you distance and speed; or only a small arrow blinks and the rest is up to you.'],
  ['repair', 'Repairs', ['Automatic', 'Between runs', 'Only by you'], -1, 'Only by you: damage stays, also when you change cars, until you rebuild.'],
  ['tune', 'Tuning', ['Factory setup', 'Open'], -1, 'Boost, nitrous, rev limiter, launch revs and gear ratios.'],
  ['light', 'Shift light', ['Off', 'On'], -1, 'The lights above the dial, the blue marker and the glowing paddle.'],
  ['tips', 'Tips', ['Off', 'On'], -1, 'Tells you what to do next.'],
];
export const GROUPS = [['The controls', ['live', 'box', 'stall', 'gearstart', 'rev', 'line']], ['Electronics', ['tc', 'abs']], ['What can break', ['engine', 'gears', 'tyres', 'repair']], ['Engine and fuel', ['warm', 'fuel', 'dock', 'tune']], ['Help on the road', ['exit']], ['Help on screen', ['light', 'tips']]];
// These say how it feels, not how fast it goes: they are yours at every level and best times do not depend on them.
export const TASTE = ['live', 'gearstart', 'rev', 'line', 'dock', 'exit'];
// free: at this level the player may choose, and it still counts as the same level
export const LEVELS = [
  { name: 'Rental', line: 'Somebody else pays. Automatic, factory setup, nothing breaks.', set: { live: 0, gearstart: 0, rev: 0, line: 0, dock: 0, exit: 0, box: 0, stall: 0, tc: 1, abs: 1, engine: 0, gears: 0, tyres: 0, warm: 0, fuel: 0, repair: 0, tune: 0, light: 1, tips: 1 }, free: [] },
  { name: 'Street', line: 'You shift. The engine wears a little, and repairs itself.', set: { live: 0, gearstart: 0, rev: 0, line: 0, dock: 0, exit: 0, box: 1, stall: 0, tc: 1, abs: 1, engine: 1, gears: 0, tyres: 0, warm: 1, fuel: 0, repair: 0, tune: 1, light: 1, tips: 1 }, free: [] },
  { name: 'Track Day', line: 'Real engine, real fuel, cold starts. No more tips.', set: { live: 1, gearstart: 1, rev: 1, line: 0, dock: 1, exit: 1, box: 1, stall: 1, tc: 1, abs: 1, engine: 2, gears: 1, tyres: 1, warm: 2, fuel: 1, repair: 1, tune: 1, light: 1, tips: 0 }, free: ['tc'] },
  { name: 'Pro', line: 'Clutch, no traction control, everything can break.', set: { live: 1, gearstart: 1, rev: 1, line: 1, dock: 1, exit: 2, box: 2, stall: 1, tc: 0, abs: 1, engine: 2, gears: 2, tyres: 2, warm: 2, fuel: 1, repair: 1, tune: 1, light: 1, tips: 0 }, free: ['abs'] },
  { name: 'Outlaw', line: 'No help at all. Harsh damage that stays until you rebuild.', set: { live: 1, gearstart: 1, rev: 1, line: 1, dock: 1, exit: 2, box: 2, stall: 1, tc: 0, abs: 0, engine: 3, gears: 3, tyres: 3, warm: 2, fuel: 1, repair: 2, tune: 1, light: 0, tips: 0 }, free: [] },
];
export const changed = (level, r) => { const l = LEVELS[level]; return RULES.map(q => q[0]).filter(k => !TASTE.includes(k) && !l.free.includes(k) && r[k] !== l.set[k]); };
export const levelName = (level, r) => LEVELS[level].name + (changed(level, r).length ? ', modified' : '');
// what the simulation gets for each rule
export const toSim = r => RULES.filter(q => q[3] >= 0).map(([k, , , n]) => [n, ['engine', 'gears', 'tyres'].includes(k) ? DAMAGE[r[k]] : k === 'fuel' ? 1 - r[k] : r[k]]);
