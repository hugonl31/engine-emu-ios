// Cars with another engine (rules 199, 204 to 207): which exist, what building one takes, and the two stories that end badly.
// Only data and small helpers, nothing that draws and nothing of the career's rules (those are in builder.js). Facts, links and what is estimated: work/swaps.md.
//   ROWS[place] = [body, engine]   the places below -10 are those of data/swaps.sheet.json, measured in web/data/swaps.json
//   bodyOf(place), engineOf(place)   any place, also an ordinary one
//   alias(table)                     lets a table that is kept by place answer for the swapped cars with their body's entry
// Another swap: a row in data/swaps.sheet.json, its place here, then an entry in KITS (a real one) or DOOMED (rule 207).
export const ROWS = { '-11': [22, 10], '-12': [11, 23], '-13': [19, 5], '-14': [30, 15], '-15': [22, 10], '-16': [11, 23] };
export const bodyOf = i => i < -10 && ROWS[i] ? ROWS[i][0] : i, engineOf = i => i < -10 && ROWS[i] ? ROWS[i][1] : i, mixed = i => i < -10 && !!ROWS[i];
export const alias = t => { for (const i in ROWS) if (t[ROWS[i][0]] !== undefined) Object.defineProperty(t, i, { value: t[ROWS[i][0]], enumerable: false, configurable: true, writable: true }); return t; };

// ---- real swaps -----------------------------------------------------------------------------------------------------------
// body, engine: places. place: with the gearbox a good workshop fits; kept: with the one the car had. name: what it is called on a plan.
// money: what the finished car is worth above the old one, and what its parts cost to do again (as in CARS of career.js).
// from: where the engine comes from. price; hp: how good it is (yard: between these two, and nobody knows). new: it wants running in.
// steps, in order: price of the parts, evenings; act: which work of shopacts.js shows it (none: nothing there is true to it); part: what the hands of the workshops are judged by; bad: the fault a botched job leaves; parts: what lies on the bench, for the workshop pictures.
export const KITS = {
  bus: {
    body: 22, engine: 10, place: -11, kept: -15, name: 'Turbo flat four', short: 'the turbo flat four', fame: 4, tier: 0,
    text: 'Out of a rally saloon. Water-cooled, 280 hp, and it fits where the old one sat. The common one: there are plates and kits for it, and people who have done it before.',
    row: { eng: 6500, box: 3500, clu: 1200, tur: 2000, wear: .7 }, was: 'the old air-cooled engine',
    from: { new: { name: 'Rebuilt, from an engine builder', price: 9400, hp: [100, 100], new: 1, note: 'With a bill, a date and a telephone number.' }, yard: { name: 'From the breaker’s yard', price: 6000, hp: [38, 84], note: 'Heard running, they say. What is worn shows on the dyno or on the road, not before.' }, own: { name: 'Out of your own', price: 0, note: 'That car is an empty shell afterwards.' } },
    steps: [
      { id: 'out', act: 'engine', name: 'Old engine out', price: 0, evenings: 1, part: 'eng', parts: ['engine'], text: 'Four bolts, and it sits on a trolley. From now on the car is in pieces.' },
      { id: 'mounts', name: 'Adapter plate, flywheel, mounts', price: 1150, evenings: 2, part: 'eng', bad: 'loose', parts: ['adapter', 'flywheel', 'mounts', 'oilpan'], text: 'With a shorter oil pan, or it hangs lower than the axle.' },
      { id: 'box', act: 'gearbox', name: 'Gearbox', price: 3400, evenings: 3, part: 'box', bad: 'whine', parts: ['gearbox', 'ringgear'], text: 'The five-speed of the donor with its final drive turned round. Otherwise the bus has five gears backwards and one forwards.', keep: { name: 'Keep the bus gearbox', note: 'Saves the money. It was made for 100 Nm and gets 400: it wears with every hard run.' } },
      { id: 'clutch', act: 'clutch', name: 'Clutch for the new power', price: 650, evenings: 1, part: 'clu', bad: 'slip', parts: ['clutch'], text: 'The old one would slip before the turbo wakes up.' },
      { id: 'cooling', name: 'Radiator and pipes', price: 1400, evenings: 3, part: 'eng', bad: 'gasket', parts: ['radiator', 'hoses', 'fan'], text: 'This car never had water. Radiator in front, engine behind, four metres of pipe under the floor.' },
      { id: 'shafts', name: 'Drive shafts and hubs', price: 900, evenings: 1, part: 'box', bad: 'whine', parts: ['shafts'], text: 'Longer on one side, stronger on both.' },
      { id: 'brakes', act: 'brakes', name: 'Disc brakes in front', price: 1300, evenings: 2, part: 'body', parts: ['brakes'], text: 'Drums stop a bus from 100 km/h once. Then they want a rest.' },
      { id: 'loom', act: 'fit', name: 'Loom and computer', price: 700, evenings: 4, part: 'eng', bad: 'loose', parts: ['loom', 'computer'], text: 'Four hundred wires, of which the bus needs sixty.' },
      { id: 'exhaust', act: 'exhaust', name: 'Exhaust', price: 600, evenings: 1, part: 'eng', bad: 'loose', parts: ['exhaust'], text: 'The headers keep their unequal lengths. That is the whole point of the sound.' },
      { id: 'start', act: 'swap', name: 'First start', price: 60, evenings: 1, part: 'eng', parts: ['oil', 'coolant'], text: 'Oil, water, a fire extinguisher, and somebody to hold the torch.' }],
    done: 'The bus runs. It idles with that uneven beat, from where a sewing machine used to be. The neighbour asked if it was ill. I said it had never been better.',
    heard: {
      card: ['A card on the board at the strip', '“Adapter plate, turbo flat four into a bus. Made one too many. $550.” Somebody has written “do it” under it. Somebody else has written “brakes first”.'],
      shop: ['Marta has been thinking', '“There is a flat four with a turbo that fits into a bus. Two people I know have done it. One of them was sensible about the gearbox.” She draws it on the back of a bill.'],
      pump: ['A bus that should not be that quick', 'It passed you on the hill, with a ladder on the roof. At the pumps he opens the lid at the back. There are water hoses in there. A bus has no water.'],
      rival: ['{r} shows what is under the lid', 'Not {his} own car, a friend’s: a bus, with the engine of a rally saloon in it. “You beat me”, {he} says. “So you may as well know what is coming.”'] },
  },
  coupe: {
    body: 11, engine: 23, place: -12, kept: -16, name: 'Four-rotor engine', short: 'the four-rotor', fame: 7, tier: 2,
    text: 'Twice what it was born with, 600 hp and no turbo. Few people build them, and all of them know each other.',
    row: { eng: 14000, box: 4500, clu: 2200, tur: 0, wear: 1.2 }, was: 'the old twin-rotor',
    from: { new: { name: 'New, from a builder', price: 28600, hp: [100, 100], new: 1, note: 'One man, one bench, and a queue. He asks what you want it for before he says yes.' }, yard: { name: 'Used, out of a race car', price: 17000, hp: [36, 82], note: 'Hours unknown. They say “not many”, and look at each other. It shows on the dyno or on the road.' } },
    steps: [
      { id: 'out', act: 'engine', name: 'Old engine out', price: 0, evenings: 1, part: 'eng', parts: ['engine'], text: 'It is so small that two people can carry it. From now on the car is in pieces.' },
      { id: 'mounts', name: 'Front subframe and mounts', price: 900, evenings: 2, part: 'eng', bad: 'loose', parts: ['subframe', 'mounts'], text: 'Two more rotors make a longer engine. The steering has to make room.' },
      { id: 'box', act: 'gearbox', name: 'Gearbox', price: 5400, evenings: 3, part: 'box', bad: 'whine', parts: ['gearbox', 'adapter', 'crossmember'], text: 'A six-speed that is sold for V8s of 700 lb-ft, with an adapter.', keep: { name: 'Keep its own five-speed', note: 'It holds about 400 Nm. This engine gives 550.' } },
      { id: 'clutch', act: 'clutch', name: 'Twin-plate clutch', price: 1500, evenings: 1, part: 'clu', bad: 'slip', parts: ['clutch', 'flywheel'], text: 'In or out. There is no between.' },
      { id: 'cooling', name: 'Radiator and oil coolers', price: 1600, evenings: 2, part: 'eng', bad: 'seal', parts: ['radiator', 'oilcooler', 'hoses'], text: 'A rotary is cooled by its oil as much as by its water. So two of everything.' },
      { id: 'shafts', name: 'Differential and shafts', price: 2400, evenings: 2, part: 'box', bad: 'whine', parts: ['differential', 'shafts'], text: 'The old one was made for a third of this.' },
      { id: 'brakes', act: 'brakes', name: 'Bigger brakes', price: 1800, evenings: 1, part: 'body', parts: ['brakes'], text: 'It crosses the line at 218 km/h now. Then comes the part nobody practises.' },
      { id: 'loom', act: 'fit', name: 'Computer, fuel pumps, loom', price: 2800, evenings: 3, part: 'eng', bad: 'loose', parts: ['computer', 'loom', 'fuelpump'], text: 'Four rotors, eight plugs, and a thirst for which the old pump was not made.' },
      { id: 'exhaust', act: 'exhaust', name: 'Exhaust', price: 1500, evenings: 2, part: 'eng', bad: 'loose', parts: ['exhaust'], text: 'Four pipes into one. The neighbours will know.' },
      { id: 'start', act: 'swap', name: 'First start', price: 80, evenings: 1, part: 'eng', parts: ['oil', 'coolant'], text: 'Oil, water, ear plugs, and somebody to talk to the police.' }],
    done: 'It started on the second try and did not sound like anything in this street. Four rotors at idle are an argument between two drummers. At nine thousand they agree.',
    heard: {
      card: ['A card on the board at the strip', '“Four-rotor, my own work. Ring me if you are serious. If you ask what it drinks, you are not.” There is a telephone number, and a picture of a very long engine.'],
      shop: ['Marta puts the telephone down', '“That was a man who bolts two twin-rotors together. He wanted to know if I know somebody with the right car.” She looks at yours. “I said I would ask.”'],
      pump: ['Somebody listens to your exhaust', 'He walks round it once. “Two rotors”, he says. “There are people who fit four.” He writes a name on the back of his petrol slip and is gone.'],
      rival: ['{r} lifts the bonnet', '“You beat me, so look.” It is a picture on a telephone, in truth: the same coupe, and an engine that is too long for it. Four rotors. “Next winter”, {he} says. Everybody says that.'] },
  },
};

// ---- swaps to burn your fingers on (rule 207) -------------------------------------------------------------------------------
// ask: 'Ask about it'. no: the three refusals, each with a true technical reason. offer, shed: what the bearer of good news says, and what there is to see (signs).
// price: what he wants. usual: what such an engine costs elsewhere. fall: how it ends, by where. truth: where it came from. beater: the car he makes up for it with. thing: the souvenir. later: what they say about it for ever.
export const DOOMED = {
  v10: {
    body: 19, engine: 5, place: -13, name: 'A Grand Prix V10', short: 'the V10', by: 'cousin',
    ask: 'Ten cylinders, three litres, 835 hp, 18,000 revs. In a diesel hatchback. You have thought about it in bed. It weighs less than the engine that is in there now.',
    no: {
      rudy: '“Where do you plug the heater in? They pump hot water and hot oil through that thing for two hours before anybody turns it. Then it wants a starter on a trolley and a laptop. You have a key.”',
      ollie: '“Your gearbox was made for a diesel that is finished at four and a half thousand. This one has not woken up by then. And first gear would do a hundred and sixty. How do you want to park?”',
      marta: '“It will turn over cold. That is the trap. The oil is thick, the bearings are tight, and it runs, and it sounds wonderful, and it is eating itself. A racing team has six people for that. You have a garage. No.”' },
    price: 900, usual: 'Nobody sells you one under $100,000.',
    offer: '“Rick can do it”, he says. “He has the engine too. Ten cylinders. Two evenings, $900, everything in.” No invoice, he says, that only makes it dear. Where is it from? “A man I know.”',
    shed: 'It stands on a pallet, under a horse blanket. It is beautiful. There is earth in two of the ten trumpets. “Track dust”, says Rick. The bolts on the left are of four kinds. The gasket is new and the metal around it is scratched, and a number has been painted over in a very nice grey.',
    back: 'The hatchback stood on the drive this morning, with a note under the wiper: “Runs like a watch. R.” There is a small screwdriver on the passenger seat, and it is not mine.',
    now: 'It starts on the key. The whole street came out.', hear: 'On the key. No heater, no trolley.',
    fall: {
      strip: 'It started at the first go and every head in the pits turned round. Then the note went up and up, and stopped. The oil was cold and thick and the bearings never saw any of it. Marta did not say a word. She had said it before.',
      dyno: 'One pull. The man at the desk took his ear plugs out to hear it better, and then there was nothing to hear. Cold oil, no oil, no bearings. He has given me the sheet. It is a very steep line that ends in the middle.',
      road: 'I heard it come back from the houses, and then I heard it stop. The oil had not been warm yet. It never would have been: it wants to be heated before it turns, as three people told me.',
      idle: 'It stood on the drive and ran, and I stood next to it. After a minute it cleared its throat. The bearings are made for hot, thin oil. This was cold, thick oil. That is the whole story.' },
    broke: 'The V10 stopped. Cold oil, no bearings.',
    tells: 'Rick tells it now', truth: 'It was a track day for old racing cars. One of them came out of the last corner backwards and went into the tyre wall up to its wing. The driver climbed out, waved, and asked where his sunglasses were. Everybody looked for the sunglasses. Rick had the trailer there anyway. He put the engine back together himself, “mostly”. The manual was for a lawn tractor. Four parts were left over, and he has brought them.',
    sorry: 'He is very sorry. There is another diesel on your drive, with a ribbon round the mirror. “The clutch is a bit shy”, he says, “and the smoke is only in the morning.” He does not say what else.',
    thing: ['A bearing shell from the V10', 'Worn as thin as foil. You can see the window through it.'],
    later: ['Dot asked if I had warmed it up first. She meant the teapot. I think she meant the teapot.', 'Somebody has hung a thermometer on my garage door. With a ribbon.', 'Walt told the V10 to a newcomer. In his version there were flames.'],
    yes: 'ran for as long as it takes to say “listen to that”',
  },
  truck: {
    body: 30, engine: 15, place: -14, name: 'The diesel of a truck', short: 'the truck diesel', by: 'rick',
    ask: 'Thirteen litres and 2,200 Nm, in a car with 40. Uphill you would never change down again. You would never change at all.',
    no: {
      rudy: '“I had one of those on a trestle once. The trestle is over there, it is the flat one. The engine weighs eleven hundred kilos. Your whole car does not weigh six hundred.”',
      ollie: '“Two thousand newton metres. The shafts in there are as thick as my thumb, and they were made for forty. You would not get to second. You would get to the end of the clutch pedal.”',
      marta: '“Each front wheel hangs on one arm. On a good day the two of them carry three hundred and fifty kilos. You want to put more than a tonne on them. They fold. It does not matter how carefully you drive, they fold while you look at it.”' },
    price: 650, usual: 'Used ones cost about $12,000 at the truck breakers.',
    offer: 'Rick, whom you only know from what your cousin tells, stands in the door. He has heard. He can do it, and he has the engine: two evenings, $650. A bill? He looks at you as if you had said something rude. It comes from a man he knows.',
    shed: 'It fills the shed. The door has been taken off to get it in. There is grass between the ribs of the block, on one side only. “Farmer”, says Rick. The bolts are of four kinds, the new gasket sits on a scratched head, and the number is under fresh paint. It smells faintly of cheese. “All diesels do”, he says.',
    back: 'Rick brought the little car back at night. It sits very low in front. The bonnet is on the back seat. The note says: “Do not turn the wheel when standing.”',
    now: 'It idles, and the cups in the kitchen walk along the shelf.', hear: 'On the key. Hold on to the cups.',
    fall: {
      strip: 'It moved, which nobody had bet on. Then the front arms folded, the way Marta had shown me with two teaspoons, and one shaft went round itself like a corkscrew. It sat there on its chin with the engine still idling.',
      dyno: 'They strapped it down with everything they had. At the first touch of the pedal the shafts let go and the front came down, quite slowly, like a cow that has decided to lie down. The engine did not notice.',
      road: 'It went down the road, and the front went down with it. Over a tonne on two arms that were made for a third of that. The engine ran on. It took three of us to find out how to switch it off.',
      idle: 'It stood there and ran. I did not touch it. After a minute there was a noise like a gate, and the front lay on the drive. It had only been standing. Marta said it would, those very words.' },
    broke: 'The front axle folded. The shafts went with it.',
    tells: 'Rick tells it now', truth: 'It was a truck on its side in a ditch. The driver sat on the bank with a flask of coffee and not a scratch on him, ringing his wife. The load was cheese. Everybody was very busy with the cheese. So Rick took the engine, with a farmer’s loader, in the dark. He put it right himself, “mostly”. The manual was for a boat. Two bolts were left over, which he calls nearly right.',
    sorry: 'He is very sorry. There is a diesel hatchback on your drive, with half a wheel of cheese on the seat. “It pulls to the left”, he says, “but so do I.” He says nothing about the rest. The cheese is good.',
    thing: ['A drive shaft from the Flat Twin', 'Twisted like liquorice. It was a very strong engine.'],
    later: ['Big Len asked if I still have the cheese. He asks everybody this now, about everything.', 'Somebody has leaned two bent teaspoons against my garage door.', 'Nils wanted to know if it is true about the cow. I said ask the man at the dyno.'],
    yes: 'stood on its own wheels for almost a whole evening',
  },
};
export const kitOf = place => Object.keys(KITS).find(k => KITS[k].place === place || KITS[k].kept === place) || '', doomOf = place => Object.keys(DOOMED).find(k => DOOMED[k].place === place) || '';
