// What a car is called. Every car has a plain description for a name; the driver may give his own cars names of his own (rule 256).
// Rivals, the market and the announcer keep to the description: a name you gave is yours alone.
import { store } from './profile.js'; export const LONG = 20;
const all = () => store.get('names', {}), clean = v => String(v ?? '').replace(/[\u0000-\u001f\u007f]/g, ' ').replace(/\s+/g, ' ').trim().slice(0, LONG).trim();
export const own = i => { const v = all()[i]; return typeof v === 'string' ? clean(v) : ''; };
export const called = c => own(c.i) || c.strip.name;
// Empty, or the description itself, gives the car its description back.
export function rename(c, v) { const n = all(), t = clean(v); if (!t || t === c.strip.name) delete n[c.i]; else n[c.i] = t; store.set('names', n); return called(c); }
