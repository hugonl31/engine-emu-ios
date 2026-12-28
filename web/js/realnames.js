// The real names of the cars, without the make (rule 371; only a truck and a car whose model is a mere number keep it): only while the game is on test. For everybody else the plain descriptions of web/data/cars.json come back:
// REAL = false here, or "bash ios/publish.sh public", which also takes the list below out of the app. Nothing else in the game may name a make.
export const REAL = true;
export const NAMES = {
  0: 'Camaro SS', 1: 'Topolino Altered', 2: '458 Italia', 3: 'Huracán', 4: '812 Superfast', 5: 'F2002', 6: '911 Carrera 993', 7: 'Supra Mk4', 8: 'Quattro S1 E2', 9: 'Civic Type R EP3', 10: 'Impreza WRX STI', 11: 'RX-7 FC',
  12: 'Softail Deluxe', 13: 'YZF-R1', 14: 'KDX200', 15: 'Peterbilt 389', 19: 'Golf 4 TDI', 20: 'Street Triple', 21: 'Golf 7 GTI', 22: 'T2 Bus', 23: '787B', 24: 'Mustang GT 390', 25: 'Skyline GT-R R34', 26: 'M5 E28', 27: '250 GTO',
  28: 'R5 Turbo', 29: 'Stratos', 30: '2CV', 31: 'M3 E30', 32: '190E Evo II', 33: 'T.50', 34: '350Z', 35: 'Civic EK', 36: 'Charger 426 Hemi', 37: 'GTV6', 38: 'E-Type', 39: 'Lancer Evo VI', 40: '850 T-5R', 42: 'McLaren F1', 41: '695 Biposto', 44: 'Lotus 49', 45: 'Elise S', 43: 'LFA', 47: '914', 48: '944 Turbo S', 49: '956K', 50: 'C9', 51: 'F40', 52: 'Countach', 54: 'NSX', 55: 'AE86', 46: 'R8 V10', 53: 'Delta Integrale', 56: 'MX-5 NA', 57: 'Golf 3 VR6', 58: '205 GTI', 59: 'Mustang 5.0 Fox', 60: 'Silvia S13', 61: 'Trabant 601',
  [-11]: 'T2 Boxer Turbo', [-12]: 'RX-7 Four-rotor', [-13]: 'Golf 4 V10', [-14]: '2CV Truck Diesel', [-15]: 'T2 Boxer Turbo', [-16]: 'RX-7 Four-rotor', [-17]: 'T2 Aircraft Radial', [-18]: 'Mustang Merlin V12',
  [-19]: 'Trabant Whoopee', [-20]: 'T2 Aircraft Radial', [-21]: 'Mustang Merlin V12', [-22]: 'Trabant Whoopee', [-23]: 'Elise 111R', [-24]: 'Elise 111R',
  [-25]: 'Civic EK K20', [-26]: 'Civic EK K20',
  [-27]: 'MX-5 NA V8', [-28]: 'MX-5 NA V8',
  [-29]: '914 3.6', [-30]: '914 3.6',
  [-31]: 'Silvia S13 2JZ', [-32]: 'Silvia S13 2JZ',
  [-33]: 'AE86 13B', [-34]: 'AE86 13B',
  [-35]: 'Trabant Cyclone', [-36]: 'T2 Blown V8',
};
// Takes the lists of cars as they come from web/data and gives them their real names, once, before anybody reads them.
export function real(...lists) { if (REAL) for (const c of lists.flat()) if (NAMES[c.i]) for (const v of [c.free, c.strip]) if (v) v.name = NAMES[c.i]; }
