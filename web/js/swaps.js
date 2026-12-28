// Cars with another engine (rules 199, 204 to 207): which exist, what building one takes, and the two stories that end badly.
// Only data and small helpers, nothing that draws and nothing of the career's rules (those are in builder.js). Facts, links and what is estimated: work/swaps.md.
//   ROWS[place] = [body, engine]   the places below -10 are those of data/swaps.sheet.json, measured in web/data/swaps.json
//   bodyOf(place), engineOf(place)   any place, also an ordinary one
//   alias(table)                     lets a table that is kept by place answer for the swapped cars with their body's entry
// Another swap: a row in data/swaps.sheet.json, its place here, then an entry in KITS (a real one) or DOOMED (rule 207).
export const ROWS = { '-11': [22, 10], '-12': [11, 23], '-13': [19, 5], '-14': [30, 15], '-15': [22, 10], '-16': [11, 23], '-17': [22, 16], '-18': [24, 17], '-19': [61, 18], '-20': [22, 16], '-21': [24, 17], '-22': [61, 18], '-23': [45, 62], '-24': [45, 62] };
export const bodyOf = i => i < -10 && ROWS[i] ? ROWS[i][0] : i, engineOf = i => i < -10 && ROWS[i] ? ROWS[i][1] : i, mixed = i => i < -10 && !!ROWS[i];
export const alias = t => { for (const i in ROWS) if (t[ROWS[i][0]] !== undefined) Object.defineProperty(t, i, { value: t[ROWS[i][0]], enumerable: false, configurable: true, writable: true }); return t; };

// ---- real swaps -----------------------------------------------------------------------------------------------------------
// body, engine: places. place: with the gearbox a good workshop fits; kept: with the one the car had. name: what it is called on a plan.
// money: what the finished car is worth above the old one, and what its parts cost to do again (as in CARS of career.js).
// from: where the engine comes from. price; hp: how good it is (yard: between these two, and nobody knows). new: it wants running in.
// late: 1 nobody speaks of it before you have the name for it (tier), however much you ask. slower: 1 it is a joke, and does not beat the old engine.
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
  highcam: {
    body: 45, engine: 62, place: -23, kept: -24, name: 'The high-cam four', short: 'the high-cam four', fame: 3, tier: 0,
    text: 'The same maker, the same size, and a second set of cams that it keeps to itself up to 6,200 r/min. Then it goes on to 8,500. 192 hp where there were 136, and 13 kilos more.',
    row: { eng: 5200, box: 2400, clu: 800, tur: 0, wear: .8 }, was: 'the old low-cam four',
    from: { new: { name: 'Rebuilt, with a bill', price: 6800, hp: [100, 100], new: 1, note: 'New rings, new shells, and the bolts of the high cams replaced. They ask you to run it in below the change. That is not easy.' }, yard: { name: 'Out of a wrecked coupe', price: 2500, hp: [42, 86], note: 'From a family coupe that had a hard life at the top of the scale. What is worn shows on the dyno or on the road.' } },
    steps: [
      { id: 'out', act: 'engine', name: 'Old engine out', price: 0, evenings: 1, part: 'eng', parts: ['engine', 'crane'], text: 'It comes out through the lid at the back, with the boot on the grass. From now on the car is in pieces.' },
      { id: 'mounts', name: 'Mounts and brackets', price: 380, evenings: 1, part: 'eng', bad: 'loose', parts: ['mounts', 'bolts'], text: 'Nearly the same block. Nearly is one bracket and one evening.' },
      { id: 'box', act: 'gearbox', name: 'Six-speed gearbox', price: 1750, evenings: 2, part: 'box', bad: 'whine', parts: ['gearbox', 'shafts'], text: 'The one that belongs to it. When you change up at 8,000 the next gear lands above the change of the cams again.', keep: { name: 'Keep the five-speed', note: 'It bears the torque. But its gears lie far apart, and after every change up the engine is back on its low cams.' } },
      { id: 'clutch', act: 'clutch', name: 'Clutch and light flywheel', price: 520, evenings: 1, part: 'clu', bad: 'slip', parts: ['clutch', 'flywheel'], text: 'With the box off it would be silly not to.' },
      { id: 'cooling', name: 'Oil coolers in the nose', price: 760, evenings: 2, part: 'eng', bad: 'knock', parts: ['oilcooler', 'hoses'], text: 'At eight thousand it throws its oil about, in long bends most of all. Two coolers, two long hoses, and a wall in the oil pan.' },
      { id: 'loom', act: 'fit', name: 'Loom and computer', price: 1450, evenings: 2, part: 'eng', bad: 'loose', parts: ['loom', 'computer'], text: 'The old computer does not know that there are two sets of cams. It would never have told you.' },
      { id: 'exhaust', act: 'exhaust', name: 'Manifold and silencer', price: 850, evenings: 1, part: 'eng', bad: 'loose', parts: ['exhaust'], text: 'Four pipes, one catalyst, one box across the tail. The way out is as short as before.' },
      { id: 'start', act: 'swap', name: 'First start', price: 70, evenings: 1, part: 'eng', parts: ['oil', 'coolant'], text: 'Oil, water, and patience. The high cams stay asleep until it is warm.' }],
    done: 'For a week it felt like the old one with better manners. Then it was warm and the road was empty, and at 6,200 somebody else began to drive. The lid at the back hums on that note. I took the long way home, twice.',
    heard: {
      card: ['A card on the board at the strip', '“High-cam four with six-speed, out of a coupe that met a tree. The tree is fine, the engine too.” Under it somebody has drawn a rev counter with the needle standing at eight.'],
      shop: ['Marta turns a camshaft in her hand', '“Two lobes for the town, one for the weekend”, she says. “It fits into the little glued one, because it is a cousin of what is in there. The maker did it himself, in the dearer model.”'],
      pump: ['The same car, another noise', 'One just like it leaves the pumps before you. It sounds the same, up to the second lamp post. Then it changes its voice and is gone. A boy on a bicycle says a rude word, full of respect.'],
      rival: ['{r} asks how high yours goes', '“Six eight? There is one that goes on to eight and a half, and it bolts in.” Then {he} makes the noise with {his} mouth. It is not a bad copy.'] },
  },
  radial: {
    body: 22, engine: 16, place: -17, kept: -20, name: 'Aircraft radial', short: 'the radial', fame: 9, tier: 4, late: 1,
    text: 'Nine cylinders in a star, thirty litres, 1,200 hp, out of a small naval fighter. It is a metre and forty across. The only car door in town it fits through is the side door of a bus.',
    row: { eng: 26000, box: 7000, clu: 2600, tur: 0, wear: 1.1 }, was: 'the old air-cooled engine',
    from: { new: { name: 'Overhauled, with a log book', price: 48000, hp: [100, 100], new: 1, note: 'From people who do this for aeroplanes. They asked for the registration. I said it has number plates.' }, yard: { name: 'From a barn beside an airfield', price: 15500, hp: [34, 80], note: 'It ran in 1961. A swallow has lived in cylinder five. What is worn shows on the dyno or on the road.' } },
    steps: [
      { id: 'out', act: 'engine', name: 'Old engine out', price: 0, evenings: 1, part: 'eng', parts: ['engine'], text: 'It looks like the starter motor of the new one. From now on the car is in pieces.' },
      { id: 'mounts', name: 'Steel ring and frame', price: 2600, evenings: 4, part: 'eng', bad: 'loose', parts: ['subframe', 'mounts', 'welder'], text: 'The engine hangs in a ring, as it did behind the propeller. The ring sits where the back seat was, and so does everything else.' },
      { id: 'box', act: 'gearbox', name: 'Gearbox and step-up gear', price: 7200, evenings: 4, part: 'box', bad: 'whine', parts: ['gearbox', 'adapter', 'ringgear'], text: 'The automatic of a city bus. The engine is done at 2,500 r/min, so a gear in front of it turns everything faster.', keep: { name: 'Keep the bus gearbox', note: 'It was made for 100 Nm and gets 3,700, so it will not be with us for long. And the engine is done at 2,500 r/min: top gear ends at 69 km/h.' } },
      { id: 'clutch', act: 'clutch', name: 'Clutch from a truck', price: 1800, evenings: 2, part: 'clu', bad: 'slip', parts: ['clutch', 'flywheel'], text: 'An aeroplane has none. The propeller just goes when the engine goes.' },
      { id: 'cooling', name: 'Fan, ducts, oil tank', price: 3400, evenings: 4, part: 'eng', bad: 'knock', parts: ['fan', 'oilcooler', 'hoses'], text: 'It was cooled by flying. Now a fan does the flying. The oil tank holds sixty litres, and it will want them.' },
      { id: 'shafts', name: 'Rear axle of a truck', price: 2900, evenings: 3, part: 'box', bad: 'whine', parts: ['differential', 'shafts'], text: 'Narrowed by thirty centimetres and turned the right way round, on the second try.' },
      { id: 'brakes', act: 'brakes', name: 'Brakes all round', price: 2400, evenings: 2, part: 'body', parts: ['brakes'], text: 'Two tonnes with the shape of a loaf of bread. It has to stop as well.' },
      { id: 'loom', act: 'fit', name: 'Two magnetos, one switch', price: 900, evenings: 2, part: 'eng', bad: 'loose', parts: ['loom', 'fuelpump'], text: 'No computer. A switch for left, a switch for right, and a handle on the starter that you wind up first.' },
      { id: 'exhaust', act: 'exhaust', name: 'Exhaust ring', price: 1300, evenings: 3, part: 'eng', bad: 'loose', parts: ['exhaust'], text: 'Nine pipes into a ring, and one pipe out of it that a cat could sleep in. Not this week.' },
      { id: 'start', act: 'swap', name: 'First start', price: 260, evenings: 1, part: 'eng', parts: ['oil', 'tools'], text: 'Sixty litres of oil. Turn it by hand first, nine times, or the lower cylinders bend something. Then stand beside it, not behind it.' }],
    done: 'It coughed, blew a smoke ring over the street and ran, one cylinder at a time. The windows of the bus are still in. A man on a bicycle asked where the wings go. The parcels have to go by post now.',
    heard: {
      card: ['A card on the board at the strip', '“Radial, nine cylinders, complete. Was going to put it in an aeroplane. The aeroplane is gone, please do not ask.” Somebody has written under it: “How wide is your car?”'],
      shop: ['Marta measures a doorway', 'She has a tape measure and a photograph of an aircraft engine. “One metre forty”, she says. “It goes into one car I know. Do not look at me like that. I only measured it.”'],
      pump: ['An old man looks into a bus', 'He looks for a long time, with his hands behind his back. “I worked on naval fighters”, he says. “The engine would go in there. With the rear seat out.” He seems surprised himself.'],
      rival: ['{r} has seen something at an air show', '“They ran an engine on a trailer. Just the engine. Children were crying. I thought of you.” It was meant kindly, you think.'] },
  },
  fighter: {
    body: 24, engine: 17, place: -18, kept: -21, name: 'Fighter-plane V12', short: 'the fighter V12', fame: 14, tier: 6, late: 1,
    text: 'Twenty-seven litres, a supercharger, 1,700 hp, and it once kept an aeroplane in the air. The last engine anybody needs, and the first one nobody does.',
    row: { eng: 60000, box: 9000, clu: 3400, tur: 0, wear: 1.3 }, was: 'the old 390',
    from: { new: { name: 'Overhauled, with papers', price: 118000, hp: [100, 100], new: 1, note: 'Four people in white coats have signed it. One of them wrote “why” in the margin.' }, yard: { name: 'Off a museum’s shelf', price: 42000, hp: [36, 80], note: 'It ran for visitors on Sundays, on a stand. Not fit to fly any more, they say. That suits us. What is worn shows on the dyno or on the road.' } },
    steps: [
      { id: 'out', act: 'engine', name: 'Old engine out', price: 0, evenings: 1, part: 'eng', parts: ['engine'], text: 'They called it a big block. It stands next to the crate now and looks at its shoes. From now on the car is in pieces.' },
      { id: 'mounts', name: 'New frame, new bulkhead', price: 6800, evenings: 6, part: 'eng', bad: 'loose', parts: ['subframe', 'mounts', 'welder'], text: 'The engine is two metres twenty long. Half of it lives where your knees used to be, so your knees move back.' },
      { id: 'box', act: 'gearbox', name: 'Gearbox and step-up gear', price: 9800, evenings: 4, part: 'box', bad: 'whine', parts: ['gearbox', 'adapter', 'crossmember'], text: 'A three-speed made for drag racing, behind a gear that makes 3,000 r/min out of the engine into something a car can use.', keep: { name: 'Keep the old four-speed', note: 'A strong one: it holds 900 Nm. This engine gives 4,300, and is done so early that top gear ends at 110 km/h.' } },
      { id: 'clutch', act: 'clutch', name: 'Clutch, four plates', price: 3200, evenings: 2, part: 'clu', bad: 'slip', parts: ['clutch', 'flywheel'], text: 'From a tractor that pulls sledges for a prize. Your left leg will grow.' },
      { id: 'cooling', name: 'Two radiators and a tank', price: 4200, evenings: 4, part: 'eng', bad: 'gasket', parts: ['radiator', 'oilcooler', 'hoses', 'fan'], text: 'In the wing it had a radiator as big as a door. There is no wing. There is a boot.' },
      { id: 'shafts', name: 'Axle and shafts', price: 4900, evenings: 3, part: 'box', bad: 'whine', parts: ['differential', 'shafts'], text: 'The thickest there are. They will still be the thinnest part of the car.' },
      { id: 'brakes', act: 'brakes', name: 'Bigger brakes', price: 3600, evenings: 2, part: 'body', parts: ['brakes'], text: 'There were flaps for this once.' },
      { id: 'loom', act: 'fit', name: 'Magnetos, pumps, switches', price: 2700, evenings: 3, part: 'eng', bad: 'loose', parts: ['loom', 'fuelpump'], text: 'Twenty-four plugs and two magnetos, and a red cover over the starter button. The cover is not needed. Everybody wants the cover.' },
      { id: 'exhaust', act: 'exhaust', name: 'Twelve stubs', price: 1900, evenings: 2, part: 'eng', bad: 'loose', parts: ['exhaust'], text: 'Six out of each side, as long as a hand. A silencer was discussed, briefly.' },
      { id: 'start', act: 'swap', name: 'First start', price: 480, evenings: 1, part: 'eng', parts: ['oil', 'coolant', 'tools'], text: 'Oil, water, a hundred litres of the good petrol, and a telephone call to everybody who has a dog.' }],
    done: 'It turned twice, spat six flames on each side and then it was simply there, like weather. Two streets away somebody looked up at the sky. At the pumps they know my name now, and my bank.',
    heard: {
      card: ['A card on the board at the strip', 'No text, only a photograph: twelve cylinders on a stand, and a thumb for scale. The thumb does not help. A telephone number, and “not for boats”.'],
      shop: ['Marta closes the door first', '“There is a museum that is selling its engine”, she says. “The twelve-cylinder out of the fighter. I know one long bonnet it would nearly fit under.” She has already made the drawing. It is a very good drawing.'],
      pump: ['A silver-haired man taps your bonnet', '“Long”, he says. “Not long enough. But one could move the bulkhead.” He flew once, he says, a long time ago, and he leaves you the address of a museum.'],
      rival: ['{r} asks what is left', '“You have beaten everybody. What now?” Then {he} takes out a picture of a car with an aeroplane’s engine in it. “This is what people build when nobody stops them.”'] },
  },
  cart: {
    body: 61, engine: 18, place: -19, kept: -22, name: 'The engine of a cart', short: 'the cart engine', fame: 3, tier: 0, slower: 1,
    text: 'A hundred cc, one cylinder, 5 hp, on bottled gas. One valve does not close, and you can hear which. It makes the car slower. It has never been about that.',
    row: { eng: 90, box: 600, clu: 260, tur: 0, wear: .9 }, was: 'the old two-stroke',
    from: { new: { name: 'New, in a shoebox', price: 90, hp: [100, 100], new: 1, note: 'By post, from a man with a catalogue. With a sticker that says “not a toy”.' }, yard: { name: 'Out of somebody’s cart', price: 35, hp: [45, 85], note: 'His mother wants it gone. She was very clear about that.' } },
    steps: [
      { id: 'out', act: 'engine', name: 'Old engine out', price: 0, evenings: 1, part: 'eng', parts: ['engine'], text: 'One person can carry it. That was a small engine. It is about to be the big one.' },
      { id: 'mounts', name: 'A plank and four bolts', price: 15, evenings: 1, part: 'eng', bad: 'loose', parts: ['mounts', 'bolts'], text: 'The engine weighs as much as a cat and sits in the middle of an empty room.' },
      { id: 'box', act: 'gearbox', name: 'Chain to the gearbox', price: 45, evenings: 1, part: 'box', bad: 'whine', parts: ['gearbox', 'adapter'], text: 'Two sprockets, so that the engine turns more and the car turns up. Without them it does not get over a kerb.', keep: { name: 'No chain, straight in', note: 'Saves $45. Hills are then for other people.' } },
      { id: 'loom', act: 'fit', name: 'Gas bottle and hose', price: 30, evenings: 1, part: 'eng', bad: 'loose', parts: ['hose', 'tape'], text: 'The bottle comes from the barbecue. Remember that in summer.' },
      { id: 'start', act: 'swap', name: 'First start', price: 5, evenings: 1, part: 'eng', parts: ['oil', 'tools'], text: 'With the foot. Look serious, somebody is always filming.' }],
    done: 'It runs. There is no polite word for the sound. The neighbour opened her window, listened, and blamed the dog. It climbs the drive if I get out. I have not laughed like that since I bought it.',
    heard: {
      card: ['A card on the board at the strip', '“100 cc, gas, one owner, one valve loose. Fits anything. Improves nothing.” Eleven of the little paper strips with the number have already been torn off.'],
      shop: ['Marta will not say it out loud', '“Somebody has put the engine of a cart into one of those plastic cars”, she says. “I have heard it.” She has to turn round for a moment. “I am a professional.”'],
      pump: ['A noise at the next pump', 'A plastic car goes by at walking pace. Everybody at the pumps looks at everybody else. Then the driver lifts his hat, and does it again at the corner.'],
      rival: ['{r} dares you', '“You have beaten me with a fast car”, {he} says. “Now try to go past the tribune in the slowest one there is, with a straight face.” There is an address with it.'] },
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
