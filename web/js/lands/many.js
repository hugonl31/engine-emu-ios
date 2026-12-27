import { hash } from '../noise.js';
// What may stand beside the road more than once (rule 293): ordinary things, boats, farms, small temples, masts. Everything else is a thing of its own and comes once in a journey,
// never again within 120 km; what the whole country has only one of (ONE) comes once in three journeys. SAME: two pictures of one and the same thing. Placed by road.js; checked by core/check/onechurch.mjs
const words = t => new Set(t.trim().split(/\s+/));
export const MANY = words(`
  village dorf plant freighter windfarm silo mast train watertower balloon farmstead interchange solarfield smock logistics panels frisian altfarm winevillage barge rowers lake sawmill stall farm alphut waterfall bavfarm settlement heap containers launch ship sailboats houseboats hopbarn conveyor elevated shopstreet hallig boathouses works whiteship boxship
  hospice watchers city localcasino
  alpvillage redtrain gondola skislope malga chairlift cablecar liftstation refuge fences engadinvillage borgo vinehamlet lakeferry shorevillage overlift piste apres
  headframe ranch planes antennas sheepwagon haybarn freight motel trailers truckstop trackcamp speedboats shorecamp pylonline logcabins beaverpond shorehouses pivot feedlot grainbins farmhouse dairy haulroad stripmall school golfcourse framing marina bigboards rapids raftcamp hangars runwayjets hogans rockpile adobe
  temple stilts express graves kilns market tinhouses nets sampans monkeybridge longhouses junk fleet squid islandferry longtails dragonfruit karaoke ledboards cranes floatvillage pearlfarm jeeps glasshouses flowerbeds brickshrines kampung palmmill nightmarket
  kopje baobab kraal waterhole shops windpump gate sheepfold hippos mokoro ferry bathing camping pitch tea taxirank goatmarket loading desertwell tentsouk seals whales fishercots beachhuts surfers granaries dhows bandas seaweed boma viewstalls capefarm tasting rosehouses quivers
  cruiser raceboats bannerplane parasail shrimpers seaplane airboats chickees balloons trailerpark stilthouse roadboards buildsite boardwalk stiltcabin dunewalk barnrow trainingtrack springpool glassboats oakcamp gantries harvesters canetrain canefire spongeboats dryport yachtrow
  lander shuttlepad habitat solar printer greenhouse relay ropeway sunmast drillhole bigdig
  grove shinkansen localtrain greenhouses sobaya konbini drivingrange shrine koiriver gamehall cardealer levelcrossing bathhouse arcadegate plaza tunnelmouth yakatabune warehouses factoryhall lovehotel bamboogrove kiln teafactory mikan swanboats flowerfield campers oysterrafts squidboats trawlers fishharbour fishmarket ledwall noticeboard footbath steamfield onsenhotel gassho`);
export const ONE = words(`
  dom fairycastle twincastles tvskyline oldskyline threepeaks fivetowers isola castlehotel
  skywheel needle volcano fountains crater archdam oldtower lightvault neonyard ironflower fossilhall
  greattemple bay skyscrapers splitgate wat
  ringlight painttowers wonderhouse deadpan bowl
  biglobster bigorange tippedhouse spiraltower newstower starisle bigwheel funpark stonefort cathedral
  massdriver bigdome
  zojo scramble ferriswheel lanterngate nakamise kannon goldhall seatorii laketorii`);
export const SAME = { domview: 'dom', oldmarket: 'dommarket' };
// In a street of cells of G metres: the n cells of town t that get the things a town has only one of (its church, its named casinos), one in each nth part of the street, so never near each other.
// key keeps the lists of different builders apart; i is then the cell whose number stands in the list
export const once = (world, t, G, n, key) => { const m = t.once ||= {}; return m[key] ||= Array.from({ length: n }, (_, e) => { const a = Math.ceil((t.s + 170) / G), b = Math.floor((t.end - 190) / G); return Math.floor(a + (b - a) * (e + .2 + .6 * hash(world.seed, 1990 + e, key, t.s | 0)) / n); }); };
export const townAt = (K, X) => K.near.find(q => q.kind === 'town' && X > q.s && X < q.end);
