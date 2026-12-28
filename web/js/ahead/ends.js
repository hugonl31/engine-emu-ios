// All ends and cockpits by number of the car (ends/<group>.js), and the paint they wear
import { paintOf } from '../paint.js'; export { KINDS, PARTS } from './ends/traffic.js'; import v12 from './ends/v12.js'; import young from './ends/young.js'; import street from './ends/street.js'; import eight from './ends/eight.js'; import icons from './ends/icons.js'; import hoods from './ends/hoods.js'; import { STANDS } from './stands.js';
export const ENDS = { ...v12, ...young, ...street, ...eight, ...icons }; for (const i in hoods) if (ENDS[i]) ENDS[i].hood = hoods[i]; for (const i in STANDS) Object.assign(ENDS[i], STANDS[i]); ENDS[60].two = 47;      // two colours, one over the other: the lid belongs to the upper one
const hex = s => [1, 3, 5].map(i => parseInt(s.slice(i, i + 2), 16));
export const COLOUR = (i, v) => { const p = paintOf(i, v) || {}; return [hex(/^#/.test(p.c || '') ? p.c : '#8a9094'), p.top ? hex(p.top) : p.two ? hex(p.two) : null]; };
