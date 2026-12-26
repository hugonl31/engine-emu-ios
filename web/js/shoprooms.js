// The rooms that came after Rudy's and Marta's (rule 208), one file each. shop.js, shopacts.js and shoplife.js ask here and know nothing of them:
//   host, voice       who works there; who talks there (at home nobody does)
//   DIM, HALF, LOW    metres left and right of the car, the height of the picture; the least half length; how much of the ground is seen
//   plan, still, LIVE, state, key, weeks, idle, extras, things, answer      as in shoprudy.js
//   rest, lift, stands                                                       what the car stands on
//   act(id, c, ACTS)  the work as it is done there, or null: as everywhere
//   STORIES, RARE, ALWAYS                                                    added to those of shoplife.js
import * as OLLIE from './shopollie.js';
import * as HOME from './shophome.js';
export const OWN = { ollie: OLLIE, home: HOME };
// Places that are no workshops: nobody works there and no button leads to them, only a film is played in them (shopfilm.js). They have the same parts, as far as they need them
import { SETS as SHED } from './shopshed.js';
export const SETS = { ...SHED }, PLACE = { ...OWN, ...SETS };
