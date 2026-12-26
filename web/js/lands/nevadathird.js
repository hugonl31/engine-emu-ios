// Nevada, third part: the way into the big city and its old neon street, the rim of the Grand Canyon and the road beside its river; four journeys that lead there.
// How to read the figures: the head of europe.js. The rock: nevadacanyon.js; the city: nevadacity.js; sources and sizes: work/road.md, "Nevada, third part".
import { SHAPE as OLD } from './nevadaland.js'; import { SHAPE, RIM, RIVER, BANK } from './nevadacanyon.js'; export { rocks, bottom, parapet } from './nevadacanyon.js';
const day = e => e.dark < .6, night = e => e.dark > .75, dusk = e => e.dark > .45, dry = e => day(e) && e.here.rain < .1, warm = e => dry(e) && e.here.temp > 14, snowy = e => e.white > .4 && day(e);
export const regions = (R, plain) => {
  const { basin, mojave, town, interstate, strip, suburb } = R;
  return {
    // the last ten kilometres before the city: its towers stand on the plain, higher with every kilometre
    valley: { ...interstate, name: 'City valley', level: 640, wave: 9000, amp: 30, step: [700, 1100], jig: 3, max: 4, rails: false, fuel: 12, skyrow: 3600, shape: OLD.city, ground: [170, 142, 106], fields: [[182, 154, 118], [156, 130, 98]], homes: .16, trees: .3, cuts: 0, near: [['creosote', .5, 1, .12]], gap: 900, spread: 1500, mix: 'motorway', build: [['bridge', .5, 60, 140, 8, 18]],
      species: r => r < .55 ? ['creosote', .8, 2] : r < .8 ? ['palmtree', 7, 12] : ['yucca', .8, 1.8],
      sights: [['bigboards', 62, 66, 1], ['localcasino', 180, 320, 1], ['outlets', 110, 170, 1], ['solar', 1700, 2700], ['truckstop', 100, 150, 1], ['bigboards', 62, 66, 1], ['framing', 80, 110, 1]], air: [['jet', 3], ['helicopter', 1.6], ['raptor', 1], ['crows', 1]],
      small: [['billboard', 5, 58, 64], ['dust', .6, 200, 360, 0, dry], ['patrol', 1, 0, 0], ['parked', 1, 0, 0], ['tumble', 1.4, 0, 0], ['roadcrew', 1, 0, 0], ['blowntire', .8, 0, 0], ['rvbreak', 1, 0, 0]], rare: [['convoy', 1, 60, 70, 0, day]] },
    // the first street of the city, from the years when a light bulb was a wonder: small gambling halls under huge signs, a roof of light over the street that crosses ours
    glitter: { ...strip, name: 'Old neon street', speech: 'strip', oldneon: true, neon: false, tiles: false, level: 610, straight: .9, first: [350, 600], share: 1.7, skyrow: 480,
      sights: [['lightvault', 63, 68, 1], ['needle', 420, 470, 1], ['neonyard', 74, 90, 1], ['oldtower', 180, 240, 1], ['lightvault', 63, 68, 1]],
      small: [['crowd', 7, 0, 0], ['showgirls', 2, 0, 0], ['busker', 2.4, 0, 0], ['newlyweds', 1.6, 0, 0], ['conjurer', 1.6, 0, 0], ['mapreaders', 1.2, 0, 0], ['mascots', 1, 0, 0], ['parked', 3, 0, 0], ['patrol', .6, 0, 0], ['photo', 1, 0, 0], ['bikers', 1.4, 0, 0]], rare: [['goldcar', 1.6, 0, 0], ['parade', 1, 0, 0]] },
    // old pines, the edge, and beyond it nothing for sixteen kilometres
    canyonrim: { ...basin, name: 'Canyon rim', hold: .2, arid: false, level: RIM, wave: 5200, amp: 9, step: [420, 640], jig: 2, max: 4.4, Kc: 60, Ks: 30, r: [320, 1900], straight: .34, fuel: 16, wind: 4.4, dry: -.1, fence: 0, canyon: 'rim', shape: SHAPE.rim, limit: 72, posts: 'us', poles: false, loose: false, stony: true, rails: false, salt: false, floor: 1500, river: { level: 600 }, treeline: 3600, nowires: true, belt: 0, hill: [128, 118, 92],
      ground: [156, 142, 108], fields: [[146, 134, 100], [166, 148, 112]], parcel: 0, rock: [206, 190, 160], land: [.004, 60], near: [['sage', .3, .7, .12], ['yucca', .3, .6, .05]], trees: 1.15, homes: 0, cuts: 0, blade: [170, 160, 108], build: [],
      species: (r, d, H) => H < 1990 ? ['sage', .5, 1.4] : r < .34 ? ['ponderosa', 11, 24] : r < .62 ? ['pinyon', 3, 6.4] : r < .8 ? ['utahjuniper', 2.4, 5.4] : r < .92 ? ['sage', .4, 1] : ['boulder', .5, 1.6], air: [['condor', 0], ['raptor', 2], ['vultures', 1.6], ['crows', 2], ['helicopter', .6], ['swallows', 1.4]].slice(1),
      sights: [['rimpoint', 41, 43, 1], ['watchtower', 42, 43, 1], ['rimpoint', 41, 43, 1], ['rimlodge', 42, 43, 1], ['rimpoint', 41, 43, 1], ['mulecorral', 42, 43, 1]], first: [900, 1500], gap: 1100, spread: 1300,
      small: [['elk', 2.4, 42, 43, 0, day], ['muledeer', 1.4, 42, 43], ['condor', 2, 54, 64, 0, dry], ['photo', 3, 0, 0, 1, dry], ['ranger', 1.4, 0, 0, 1, dry], ['bikers', 1.4, 0, 0, 1, day], ['parked', 2, 0, 0, 1], ['stargazers', 1.4, 0, 0, 1, night], ['rvbreak', 1, 0, 0, 1, dry], ['hitcher', .5, 0, 0, 1, dry]], rare: [['newlyweds', 1, 0, 0, 1, dry]] },
    // down where the river is: water the colour of tea with milk, and the whole wall overhead
    canyonriver: { ...mojave, name: 'Canyon floor', hold: 1.5, level: RIVER + 5.4, wave: 2400, amp: .8, step: [320, 460], jig: 1.6, max: 6, Kc: 50, Ks: 26, r: [240, 1500], straight: .22, fuel: 20, wind: 3, floor: RIVER + 4.5, dry: -.5, river: { level: RIVER }, bank: BANK, canyon: 'river', shape: SHAPE.river, limit: 72, posts: 'us', poles: false, rails: false, salt: false, nowires: true, build: [], clear: [50, 220], fence: 0, hill: [160, 100, 78], stony: true, gap: 1000, spread: 1500,
      ground: [178, 128, 98], fields: [[190, 142, 110], [164, 112, 86]], parcel: 0, rock: [164, 96, 74], land: [.01, 60], near: [['creosote', .5, 1.1, .1], ['prickly', .3, .7, .08]], trees: .5, homes: 0, cuts: .1, blade: [170, 150, 96],
      species: r => r < .5 ? ['creosote', .8, 2] : r < .72 ? ['tamarisk', 2, 4.6] : r < .86 ? ['prickly', .6, 1.4] : ['boulder', .7, 2.8], air: [['raptor', 2], ['vultures', 1.4], ['swallows', 2], ['crows', 1]],
      sights: [['rapids', 110, 130], ['raftcamp', 43, 44], ['rapids', 110, 130], ['raftcamp', 43, 44]],
      small: [['rafts', 4, 84, 120, 0, day], ['bighorns', 1.8, 0, 0, 0, day], ['muletrain', 1.4, 0, 0, 0, dry], ['lakeanglers', 1, 0, 0, 0, day], ['petroglyphs', .8, 0, 0], ['photo', 1.6, 0, 0, 1, dry], ['campfire', 1.4, 0, 0, 0, dusk], ['stargazers', 1, 0, 0, 1, night], ['parked', 1, 0, 0, 1], ['roadrunner', 1, 0, 0, 1, warm]], rare: [['condor', 1, 60, 70, 0, dry]] },
  };
};
export const journeys = [
  [['mojave', 13], ['valley', 11], ['strip', 6], ['glitter', 3], ['suburb', 5], ['mojave', 8], ['reservoir', 22], ['pass', 22], ['buttes', 26], ['basin', 22], ['canyonrim', 32], ['town', 3.4], ['joshuas', 24], ['mojave', 22]],
  [['mojave', 13], ['town', 3.4], ['pass', 20], ['canyonriver', 24], ['pass', 20], ['canyonrim', 30], ['buttes', 26], ['interstate', 22], ['valley', 10], ['glitter', 3], ['strip', 6], ['suburb', 5], ['mojave', 24]],
];
export const two = {
  valley: [['Lucky', 'Golden', 'Desert', 'Sunset', 'Palm', 'Silver'], ['Springs', 'Junction', 'Heights', 'Crossing', 'Wells']], glitter: [['Old', 'Lucky', 'Nugget', 'Fremantle', 'Silver'], ['Street', 'Mile', 'Gulch', 'Corner']],
  canyonrim: [['Mule', 'Condor', 'Lookout', 'Sundown', 'Thunder', 'Ponderosa', 'Shoshone', 'Raven', 'Lightning', 'Silent'], ['Point', 'Rim', 'Overlook', 'Ledge', 'Pines', 'Tank']],
  canyonriver: [['Ferry', 'Driftwood', 'Muddy', 'Granite', 'Boatman', 'Echo', 'Otter', 'Tamarisk'], ['Landing', 'Rapid', 'Bar', 'Beach', 'Bend', 'Creek']],
};
export const boards = { valley: ['Buffet', 'Loose slots', 'Lawyer', 'Magic show', 'Rooms 39', 'Steak 9.99', 'Outlet'], glitter: ['Single deck', 'Craps', 'Prime rib', 'Bail bonds', 'Pawn'], canyonrim: ['Mule rides', 'Helicopter tours', 'Lodge', 'Ice', 'Hot cocoa'], canyonriver: ['River trips', 'Mule rides', 'Cold drinks', 'Boat landing'] };
void night; void dusk; void warm; void snowy;
// what the long street has as a named place; the great houses between them stand in GREAT, each once on every pass of the street
export const STRIP = [['fountains', 150, 170, 1], ['needle', 420, 470, 1], ['volcano', 140, 165, 1], ['skywheel', 300, 380, 1]];
