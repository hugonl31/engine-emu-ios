// What runs through an engine, by place. No lamp and no reading for something the vehicle does not have.
export const AIR = new Set([6, 12, 16, 18, 22, 30, 47, 61]);                       // cooled by air: no water to boil
export const DRY = new Set([14, 18, 61]);      // oil in the petrol, or splashed about: no oil pressure
