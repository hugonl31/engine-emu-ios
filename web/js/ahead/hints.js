// What a drawing alone cannot tell: which things stay a picture, which are round, how deep something is, how far it turns towards us. Everything else form3.js works out by itself.
//   flat: stays a picture      round: what is taller than this (m) is round      D: depth in metres      deep: at most so deep      turn: how far the front turns towards who comes (radians; 0 = along the road)
//   hill: what is broad is a hill, not a house      skip: [x0, x1] what is drawn there stays a picture (it has its depth painted in)      plate: thin boards of this depth      foot: up to this height a thing still stands on the ground
//   air: rolls on wheels, no foundation
//   rock: no foundation of masonry, it goes into the ground as it is
//   bare: nothing but the bodies is shown
//   half: only what lies within so many metres of the middle      least, most: at least so deep; at most so many bodies
// small things of the wayside that are houses all the same: huts, stalls, shelters
export const HUTS = new Set('stadel busstop kiosk allotment coaltub fishvan farmshop snackstand bordertower safaristop guardtower guardpost farmstand policebox rvbreak'.split(' '));
export const HINT = {
  // the houses of a street, fifty metres of them, and what stands behind it
  row: { half: 25, deep: 13, least: 9, most: 120, plate: .6 }, back: { deep: 26, most: 90 },
  fishvan: { air: 1 }, rvbreak: { air: 1 },
  // isle: where its place lies in a lake it stands on an island, not on the bed of the lake
  manor: { isle: 1 }, farmstead: { isle: 1 },
  // Germany
  gasometer: { round: 30 }, solarfield: { D: 2.5 }, archbridge: { deep: 9 }, bigbridge: { deep: 24 }, paddle: { deep: 11 }, waterfall: { flat: 1 }, heap: { hill: 1 }, dam: { deep: 40 },
  // the Alps
  cliffabbey: { hill: 1 }, marble: { hill: 1 }, overlift: { deep: 1.4 },
  // Nevada and Arizona
  hoodoos: { round: 5, rock: 1 }, rockpile: { round: 0, rock: 1 }, balanced: { round: 0, rock: 1 }, mudspires: { hill: 1, rock: 1 }, loghill: { hill: 1 }, slotgate: { hill: 1 }, cliffhouse: { hill: 1 }, minetown: { hill: 1 }, headframe: { hill: 1 }, stampmill: { hill: 1 }, openpit: { hill: 1 }, hillletter: { hill: 1 }, crater: { hill: 1 }, archdam: { deep: 60 },
  blackpyramid: { hill: 50 }, lightball: { round: 60, bare: 1 },
  pinnacle: { flat: 1 }, solar: { flat: 1 }, rapids: { flat: 1 }, planes: { flat: 1 }, boneyard: { flat: 1 }, runwayjets: { flat: 1 }, freight: { flat: 1 }, neonyard: { single: 1 }, watchtower: { round: 12 },
  // the south of Asia
  caverock: { hill: 1 }, shrinerock: { deep: 10 }, glasshouses: { round: 99, D: 12 }, fumaroles: { flat: 1 }, nightmarket: { plate: 2.4 },
  // Africa
  rosehouses: { round: 99, D: 14 }, baobab: { round: 4, rock: 1 }, claymosque: { noroof: 1, D: 12 }, waterhole: { flat: 1 }, market: { plate: 2.4 }, nightfood: { plate: 2.2 }, tentsouk: { plate: 2.6 }, goatmarket: { plate: 2.4 }, taxirank: { plate: 5 }, viewstalls: { plate: 2.4 }, painttowers: { round: 50 }, rockart: { hill: 1 }, pan: { flat: 1 }, bowl: { round: 20 },
  // Florida
  bannerplane: { flat: 1 }, parasail: { flat: 1 }, blimp: { flat: 1 }, yellowbridge: { flat: 1 }, capelight: { round: 20 }, crawler: { round: 30 }, rocketpark: { round: 7 }, spiraltower: { round: 6 }, minigolf: { hill: 1 },
  // Japan
  levelcrossing: { flat: 1 }, arcadegate: { round: 99, D: 1.6 }, gasholder: { green: 1 }, greenhouses: { round: 99, D: 18 }, rockpair: { deep: 12 }, ferriswheel: { most: 3 }, skihill: { flat: 1 }, koiriver: { flat: 1 }, localtrain: { flat: 1 }, shinkansen: { flat: 1 },
  // the Moon
  mystery: { flat: 1 }, deepdish: { flat: 1 }, bigdome: { round: 12 },
};
