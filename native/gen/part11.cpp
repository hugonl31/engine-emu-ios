#include "game.hpp"
// stem2 7952
bool f72(Value l_6691, Value sh2_6673, Value all6_6677, Value name_6672, Value kind3_6675) { Globals& G = *now_; 
return (equal(l_6691, get(sh2_6673, NM(185), SITE(551))) || ((((!!truthy(get(sh2_6673, NM(184), SITE(552))) && less(lengthOf(all6_6677, SITE(553)), Value(1.0), 1)) && less(element(({ const Value t768[] = {listed({l_6691})}; call(G.box_256, undefined, t768, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t769 = regex(TX(85), ""); ({ const Value t770[] = {name_6672}; invoke(t769, NM(186), SITE(554), t770, uint32_t(1)); }); }))) && !equal(kind3_6675, TX(84))));
}
// dimBox 8230
Value w103(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_6927 = c[0]; Value b_6928 = c[1]; Value w_6929 = c[2]; Value h4_6930 = c[3]; Value t945 = c[4]; if (t945.undef()) t945 = Value(0.2); Value q2_6931 = t945; 
(void)({ const Value t946 = P14_6882->v; ({ const Value t947[] = {listed({listed({a2_6927, b_6928}), listed({add(a2_6927, w_6929), b_6928}), listed({add(a2_6927, w_6929), add(b_6928, h4_6930)}), listed({a2_6927, add(b_6928, h4_6930)})}), q2_6931}; invoke(t946, NM(210), SITE(641), t947, uint32_t(2)); }); });
return undefined;
}
// hold 9187
Value f142(Value K_7322, Value H5_7323, Value far6_7324, Value y02_7325, double keep4_7326, Value own8_7327, Value id_7328) { Globals& G = *now_; 
if ((keep4_7326 <= 0.04)) {
return undefined;
}
const Value t1694 = K_7322; needObject(t1694); Value c2_7329 = get(t1694, NM(99), SITE(1122)); Value css11_7330 = get(t1694, NM(188), SITE(1123)); Value mixc12_7331 = get(t1694, NM(189), SITE(1124)); Value L2_7332 = get(t1694, NM(190), SITE(1125)); Value PY_7333 = get(t1694, NM(261), SITE(1126)); Value box10_7334 = get(t1694, NM(204), SITE(1127)); Value right_7335 = get(t1694, NM(264), SITE(1128)); Value f3_7336 = get(t1694, NM(154), SITE(1129)); Value dz_7337 = get(t1694, NM(249), SITE(1130)); Value time_7338 = get(t1694, NM(94), SITE(1131)); Value land_7339 = get(t1694, NM(62), SITE(1132)); Value rough_7340 = ({ const Value t1695[] = {K_7322}; call(G.roughOf_323, undefined, t1695, uint32_t(1)); });
for (Walk t1696(get(land_7339, NM(295), SITE(1133))); t1696.next();) { Value R3_7341 = t1696.now();
{
if (((!truthy(R3_7341) || ({ Value t1697 = get(R3_7341, NM(74), SITE(1134)); less(t1697, Value((num(far6_7324) * 1.02)), 2); })) || less(get(R3_7341, NM(74), SITE(1135)), Value(16000.0), 1))) {
continue;
}
double base9_7342 = (2.0 * num(({ const Value t1698[] = {H5_7323, get(R3_7341, NM(74), SITE(1136))}; call(PY_7333, undefined, t1698, uint32_t(2)); }))); double grow3_7343 = (1.0 + (0.5 * num(rough_7340))); double shake_7344 = (num(rough_7340) * 1.6);
(void)({ const Value t1699 = c2_7329; invoke(t1699, NM(132), SITE(1137), nullptr, uint32_t(0)); });
(void)({ const Value t1700 = c2_7329; ({ const Value t1701[] = {Value((num(get(box10_7334, NM(0), SITE(1138))) - 4.0)), Value((num(y02_7325) - 2.0))}; invoke(t1700, NM(139), SITE(1139), t1701, uint32_t(2)); }); });
{ double i_7345 = 0.0;
for (; ({ double t1703 = i_7345; less(Value(t1703), get(R3_7341, NM(296), SITE(1140)), 0); }); (i_7345 = (i_7345 + 1.0))) {
{
Value x_7346 = ({ Value t1705 = get(R3_7341, NM(297), SITE(1141)); add(t1705, Value(({ double t1704 = i_7345; (t1704 * num(get(R3_7341, NM(298), SITE(1142)))); }))); }); double y_7347 = ({ double t1708 = (base9_7342 - num(({ Value t1706 = get(R3_7341, NM(198), SITE(1143)); element(t1706, i_7345); }))); (t1708 + (truthy(get(R3_7341, NM(221), SITE(1146))) ? ({ double t1707 = (num(get(R3_7341, NM(221), SITE(1144))) * num(f3_7336)); (t1707 / num(add(get(R3_7341, NM(74), SITE(1145)), dz_7337))); }) : 0.0)); });
(void)({ const Value t1709 = c2_7329; ({ const Value t1710[] = {x_7346, Value(({ double t1715 = (num(y02_7325) - 2.0); Jmax(t1715, num(({ Value t1714 = add(y02_7325, Value(((y_7347 - num(y02_7325)) * grow3_7343))); add(t1714, Value((truthy(shake_7344) ? (shake_7344 * num(({ const Value t1711[] = {id_7328, Value(3111.0), Value(({ double t1713 = (num(({ Value t1712 = get(R3_7341, NM(299), SITE(1147)); add(t1712, Value(i_7345)); })) * 1.7); (t1713 + (num(time_7338) * 0.8)); }))}; call(G.noise_30, undefined, t1711, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t1709, NM(138), SITE(1148), t1710, uint32_t(2)); }); });
}
} }
(void)({ const Value t1716 = c2_7329; ({ const Value t1717[] = {add(right_7335, Value(4.0)), Value((num(y02_7325) - 2.0))}; invoke(t1716, NM(138), SITE(1149), t1717, uint32_t(2)); }); });
(void)({ const Value t1718 = c2_7329; invoke(t1718, NM(137), SITE(1150), nullptr, uint32_t(0)); });
(void)({ const Value t1722 = ({ const Value t1719[] = {({ const Value t1720[] = {get(R3_7341, NM(199), SITE(1151)), ({ const Value t1721[] = {get(L2_7332, NM(62), SITE(1152)), own8_7327, get(L2_7332, NM(223), SITE(1153))}; call(mixc12_7331, undefined, t1721, uint32_t(3)); }), Value(0.3)}; call(mixc12_7331, undefined, t1720, uint32_t(3)); }), Value(keep4_7326)}; call(css11_7330, undefined, t1719, uint32_t(2)); }); set(c2_7329, NM(49), t1722, SITE(1154)); t1722; });
(void)({ const Value t1723 = c2_7329; invoke(t1723, NM(134), SITE(1155), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 10226
Value w178(const Call& c) { Globals& G = *now_; (void)c;   const Value world_7640 = c.fn->held_()[0]; const Value dom_7651 = c.fn->held_()[1]; const Value c2_7648 = c.fn->held_()[2];  Value a2_7664 = c[0]; Value b_7665 = c[1]; 
return Value(({ Value t2362 = f176(1.0, ({ const Value t2358 = G.NAMES2_367; ({ const Value t2359[] = {a2_7664}; invoke(t2358, NM(328), SITE(1542), t2359, uint32_t(1)); }); }), world_7640, dom_7651, c2_7648); (num(t2362) - num(f176(1.0, ({ const Value t2360 = G.NAMES2_367; ({ const Value t2361[] = {b_7665}; invoke(t2360, NM(328), SITE(1543), t2361, uint32_t(1)); }); }), world_7640, dom_7651, c2_7648))); }));
}
// cathedral 10396
Value f183(Value K_7705, Value T4_7706, Value seed2_7707) { Globals& G = *now_; 
Value P14_7708 = f89(K_7705, ({ const Value t2420[] = {K_7705, ({ Obj* t2421 = object(2); copyInto(t2421, T4_7706); t2421->put(NM(74), ({ const Value t2422 = get(T4_7706, NM(74), SITE(1579)); truthy(t2422) ? t2422 : Value(150.0); })); Value{t2421}; })}; call(G.lit2_387, undefined, t2420, uint32_t(2)); }), undefined); Value s2_7709 = ({ const Value t2423[] = {Value(0.94)}; call(G.stone_388, undefined, t2423, uint32_t(1)); }); Value glass3_7710 = ({ const Value t2424[] = {K_7705}; call(G.windowsLit_386, undefined, t2424, uint32_t(1)); }); Value S210_7711 = ({ const Value t2425[] = {Value(0.8)}; call(G.stone_388, undefined, t2425, uint32_t(1)); });
(void)({ const Value t2430 = ({ const Value t2426 = K_7705; ({ const Value t2427[] = {({ const Value t2428 = K_7705; ({ const Value t2429[] = {get(get(K_7705, NM(190), SITE(1580)), NM(62), SITE(1581)), G.BLACK2_263, Value(0.4)}; invoke(t2428, NM(189), SITE(1582), t2429, uint32_t(3)); }); }), Value(0.5)}; invoke(t2426, NM(188), SITE(1583), t2427, uint32_t(2)); }); }); set(P14_7708, NM(329), t2430, SITE(1584)); t2430; });
(void)f181(K_7705, P14_7708, 6.0, 27.0, 157.0, ({ const Value t2431[] = {Value(0.86)}; call(G.stone_388, undefined, t2431, uint32_t(1)); }));
(void)({ const Value t2432 = P14_7708; ({ const Value t2433[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_7709}; invoke(t2432, NM(204), SITE(1585), t2433, uint32_t(5)); }); });
(void)({ const Value t2434 = P14_7708; ({ const Value t2435[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t2436 = P14_7708; ({ const Value t2437[] = {G.LEAD2_380}; invoke(t2436, NM(209), SITE(1586), t2437, uint32_t(1)); }); })}; invoke(t2434, NM(203), SITE(1587), t2435, uint32_t(2)); }); });
if (less(get(P14_7708, NM(191), SITE(1588)), Value(0.8), 1)) {
(void)({ const Value t2438 = P14_7708; ({ const Value t2439[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P14_7708, NM(191), SITE(1589))))))}; invoke(t2438, NM(205), SITE(1590), t2439, uint32_t(3)); }); });
}
Value l_7712 = Value(array()); Value pin_7713 = Value(array()); Value fly3_7714 = Value(array());
{ double e_7715 = 0.0;
for (; (e_7715 < 13.0); (e_7715 = (e_7715 + 1.0))) {
{
double a2_7716 = (36.0 + (e_7715 * 7.4));
if (((a2_7716 > 71.0) && (a2_7716 < 92.0))) {
continue;
}
(void)({ const Value t2441 = l_7712; ({ const Value t2442[] = {listed({Value((a2_7716 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t2441, NM(5), SITE(1591), t2442, uint32_t(1)); }); });
if (less(get(P14_7708, NM(191), SITE(1592)), Value(1.4), 1)) {
(void)({ const Value t2443 = l_7712; ({ const Value t2444[] = {listed({Value((a2_7716 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t2443, NM(5), SITE(1593), t2444, uint32_t(1)); }); });
}
(void)({ const Value t2445 = pin_7713; ({ const Value t2446[] = {listed({Value(a2_7716), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t2445, NM(5), SITE(1594), t2446, uint32_t(1)); }); });
(void)({ const Value t2447 = fly3_7714; ({ const Value t2448[] = {listed({listed({Value(a2_7716), Value(34.0)}), listed({Value((a2_7716 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_7716 - 0.1)), Value(28.0)}), listed({Value((a2_7716 + 0.2)), Value(38.0)})})}; invoke(t2447, NM(5), SITE(1595), t2448, uint32_t(2)); }); });
}
} }
(void)({ const Value t2449[] = {P14_7708, l_7712, glass3_7710}; call(G.arches_384, undefined, t2449, uint32_t(3)); });
(void)({ const Value t2450 = P14_7708; ({ const Value t2451[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_7709}; invoke(t2450, NM(204), SITE(1596), t2451, uint32_t(5)); }); });
(void)({ const Value t2452 = P14_7708; ({ const Value t2453[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t2454 = P14_7708; ({ const Value t2455[] = {G.LEAD2_380}; invoke(t2454, NM(209), SITE(1597), t2455, uint32_t(1)); }); })}; invoke(t2452, NM(203), SITE(1598), t2453, uint32_t(2)); }); });
(void)({ const Value t2456[] = {P14_7708, (truthy(lengthOf(({ const Value t2461 = l_7712; ({ const Value t2462[] = {Value(function(w184, "", 1, {}, 2))}; invoke(t2461, NM(4), SITE(1602), t2462, uint32_t(1)); }); }), SITE(1603))) ? ({ const Value t2457 = l_7712; ({ const Value t2458[] = {Value(function(w185, "", 1, {}, 2))}; invoke(t2457, NM(4), SITE(1599), t2458, uint32_t(1)); }); }) : ({ const Value t2459 = global(NM(126), SITE(1600)); ({ const Value t2460[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w186, "", 2, {}, 2))}; invoke(t2459, NM(127), SITE(1601), t2460, uint32_t(2)); }); })), glass3_7710}; call(G.arches_384, undefined, t2456, uint32_t(3)); });
{ double e_7721 = 0.0;
for (; (e_7721 < 13.0); (e_7721 = (e_7721 + 1.0))) {
{
double a2_7722 = (36.0 + (e_7721 * 7.4));
if (((a2_7722 > 71.0) && (a2_7722 < 92.0))) {
continue;
}
(void)({ const Value t2464 = P14_7708; ({ const Value t2465[] = {Value((a2_7722 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_7709, Value(less(get(P14_7708, NM(191), SITE(1604)), Value(1.2), 1))}; invoke(t2464, NM(204), SITE(1605), t2465, uint32_t(6)); }); });
}
} }
(void)({ const Value t2466 = P14_7708; ({ const Value t2467[] = {fly3_7714, S210_7711, Value(Jmax(1.2, (0.8 * num(get(P14_7708, NM(191), SITE(1606))))))}; invoke(t2466, NM(205), SITE(1607), t2467, uint32_t(3)); }); });
(void)({ const Value t2468[] = {P14_7708, pin_7713, S210_7711}; call(G.spikes_385, undefined, t2468, uint32_t(3)); });
(void)({ const Value t2469 = P14_7708; ({ const Value t2470[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_7709}; invoke(t2469, NM(204), SITE(1608), t2470, uint32_t(5)); }); });
(void)({ const Value t2471 = P14_7708; ({ const Value t2472[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_7709}; invoke(t2471, NM(203), SITE(1609), t2472, uint32_t(2)); }); });
(void)({ const Value t2473[] = {P14_7708, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_7710}; call(G.arches_384, undefined, t2473, uint32_t(3)); });
(void)({ const Value t2474[] = {P14_7708, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_7711}; call(G.spikes_385, undefined, t2474, uint32_t(3)); });
if (less(get(P14_7708, NM(191), SITE(1610)), Value(1.2), 1)) {
{
(void)({ const Value t2475 = P14_7708; ({ const Value t2476[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_7711, Value(1.2)}; invoke(t2475, NM(205), SITE(1611), t2476, uint32_t(3)); }); });
(void)({ const Value t2477 = P14_7708; ({ const Value t2478[] = {Value(82.5), Value(52.0), Value(3.0), glass3_7710}; invoke(t2477, NM(207), SITE(1612), t2478, uint32_t(4)); }); });
}
}
(void)({ const Value t2479 = P14_7708; ({ const Value t2480[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_7709}; invoke(t2479, NM(203), SITE(1613), t2480, uint32_t(2)); }); });
(void)({ const Value t2481 = P14_7708; ({ const Value t2482[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t2483 = P14_7708; ({ const Value t2484[] = {G.LEAD2_380}; invoke(t2483, NM(209), SITE(1614), t2484, uint32_t(1)); }); })}; invoke(t2481, NM(203), SITE(1615), t2482, uint32_t(2)); }); });
(void)({ const Value t2485[] = {P14_7708, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_7710}; call(G.arches_384, undefined, t2485, uint32_t(3)); });
(void)({ const Value t2486 = P14_7708; ({ const Value t2487[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_7709}; invoke(t2486, NM(203), SITE(1616), t2487, uint32_t(2)); }); });
(void)({ const Value t2488[] = {P14_7708, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_7710}; call(G.arches_384, undefined, t2488, uint32_t(3)); });
(void)({ const Value t2489[] = {P14_7708, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_7711}; call(G.spikes_385, undefined, t2489, uint32_t(3)); });
(void)({ const Value t2490 = P14_7708; ({ const Value t2491[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_380}; invoke(t2490, NM(203), SITE(1617), t2491, uint32_t(2)); }); });
(void)({ const Value t2492[] = {P14_7708, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_380}; call(G.spikes_385, undefined, t2492, uint32_t(3)); });
(void)f181(K_7705, P14_7708, 0.0, 29.0, 157.0, s2_7709);
(void)({ const Value t2493 = P14_7708; ({ const Value t2494[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_7709}; invoke(t2493, NM(204), SITE(1618), t2494, uint32_t(5)); }); });
(void)({ const Value t2495[] = {P14_7708, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_7711}; call(G.spikes_385, undefined, t2495, uint32_t(3)); });
(void)({ seed2_7707; undefined; });
return undefined;
}
// strip4 12710
Value f218(double z1_8001, double h1_8002, double z2_8003, double h22_8004, Value col_8005, Value line8_8006, Value c2_7982, double n3_7994, Value XS_7993, Value PX_7987, Value PY_7988, Value css11_7983, Value K_7979, Value world_7986) { if (missing(line8_8006)) line8_8006 = Value(true); 
(void)({ const Value t3232 = c2_7982; invoke(t3232, NM(132), SITE(2103), nullptr, uint32_t(0)); });
{ double i_8007 = 0.0;
for (; (i_8007 <= n3_7994); (i_8007 = (i_8007 + 1.0))) {
{
Value X_8008 = element(XS_7993, i_8007);
(void)({ const Value t3234 = c2_7982; ({ const Value t3235[] = {({ const Value t3236[] = {X_8008, Value(z1_8001)}; call(PX_7987, undefined, t3236, uint32_t(2)); }), ({ const Value t3237[] = {add(f217(X_8008, world_7986), Value(h1_8002)), Value(z1_8001)}; call(PY_7988, undefined, t3237, uint32_t(2)); })}; invoke(t3234, NM(138), SITE(2104), t3235, uint32_t(2)); }); });
}
} }
{ double i_8009 = n3_7994;
for (; (i_8009 >= 0.0); (i_8009 = (i_8009 - 1.0))) {
{
Value X_8010 = element(XS_7993, i_8009);
(void)({ const Value t3239 = c2_7982; ({ const Value t3240[] = {({ const Value t3241[] = {X_8010, Value(z2_8003)}; call(PX_7987, undefined, t3241, uint32_t(2)); }), ({ const Value t3242[] = {add(f217(X_8010, world_7986), Value(h22_8004)), Value(z2_8003)}; call(PY_7988, undefined, t3242, uint32_t(2)); })}; invoke(t3239, NM(138), SITE(2105), t3240, uint32_t(2)); }); });
}
} }
(void)({ const Value t3243 = c2_7982; invoke(t3243, NM(137), SITE(2106), nullptr, uint32_t(0)); });
(void)({ const Value t3245 = ({ const Value t3244[] = {col_8005}; call(css11_7983, undefined, t3244, uint32_t(1)); }); set(c2_7982, NM(49), t3245, SITE(2107)); t3245; });
(void)({ const Value t3246 = c2_7982; invoke(t3246, NM(134), SITE(2108), nullptr, uint32_t(0)); });
if (truthy(line8_8006)) {
{
(void)({ const Value t3247 = get(K_7979, NM(196), SITE(2109)); set(c2_7982, NM(131), t3247, SITE(2110)); t3247; });
(void)({ const double t3248 = 0.9; set(c2_7982, NM(135), Value(t3248), SITE(2111)); t3248; });
(void)({ const Value t3249 = c2_7982; invoke(t3249, NM(136), SITE(2112), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 17176
Value w385(const Call& c) { (void)c;     Value p_8846 = c[0]; Value q2_8847 = c[1]; 
return Value(({ Value t4766 = get(p_8846, NM(81), SITE(3132)); (num(t4766) - num(get(q2_8847, NM(81), SITE(3133)))); }));
}
// kin 22890
Value f589(Value c2_9824_p, Value name_9825, Value x_9826, Value y_9827, Value m0_9828, Value o_9829) { Globals& G = *now_; Box* c2_9824 = box(c2_9824_p); if (missing(o_9829)) o_9829 = Value(object()); 
Value q2_9830 = ({ const Value t7414[] = {element(G.KIN_719, name_9825)}; call(G.build_733, undefined, t7414, uint32_t(1)); }); Value S37_9831 = get(q2_9830, NM(81), SITE(4868)); double k_9832 = 1.0; double m3_9833 = (((num(m0_9828) * num(({ const Value t7415 = get(o_9829, NM(107), SITE(4869)); truthy(t7415) ? t7415 : Value(1.0); }))) * num(S37_9831)) * k_9832); double px3_9834 = m3_9833; bool young_9835 = less(({ const Value t7416 = get(o_9829, NM(107), SITE(4870)); truthy(t7416) ? t7416 : Value(1.0); }), Value(0.75), 0); Value id_9836 = ({ const Value t7417[] = {o_9829}; call(G.seedOf_728, undefined, t7417, uint32_t(1)); }); Value T4_9837 = ({ const Value t7419 = get(o_9829, NM(94), SITE(4871)); !t7419.none() ? t7419 : Value((num(({ const Value t7418 = get(o_9829, NM(720), SITE(4872)); truthy(t7418) ? t7418 : Value(0.0); })) / 1.4)); }); bool step3_9838 = ({ Value t7420 = get(o_9829, NM(79), SITE(4873)); !equal(t7420, ({ 0.0; undefined; })); }); bool fine_9839 = (px3_9834 > 19.0); bool near11_9840 = (px3_9834 > 30.0); bool close3_9841 = (px3_9834 > 48.0); double lw_9842 = (num(({ const Value t7421 = get(o_9829, NM(32), SITE(4874)); truthy(t7421) ? t7421 : Value(0.8); })) / m3_9833); Value line8_9843 = ({ const Value t7422 = get(o_9829, NM(195), SITE(4875)); truthy(t7422) ? t7422 : G.INK_734; }); Value suit2_9844 = get(o_9829, NM(610), SITE(4876));
Value coat3_9845 = ({ const Value t7428 = ({ const bool t7423 = !truthy(suit2_9844); !t7423 ? Value(t7423) : get(o_9829, NM(255), SITE(4877)); }); !truthy(t7428) ? t7428 : ({ Value t7427 = get(q2_9830, NM(721), SITE(4878)); element(t7427, ({ const Value t7424[] = {Value(({ Value t7426 = ({ const Value t7425[] = {id_9836, Value(41.0)}; call(G.hash_29, undefined, t7425, uint32_t(2)); }); (num(t7426) * num(lengthOf(get(q2_9830, NM(721), SITE(4879)), SITE(4880)))); }))}; call(G.floor_696, undefined, t7424, uint32_t(1)); })); }); }); Value given2_9846 = ({ const Value t7429 = get(o_9829, NM(722), SITE(4881)); truthy(t7429) ? t7429 : Value(!truthy(coat3_9845)); }); Value base9_9847 = (truthy(given2_9846) ? get(o_9829, NM(134), SITE(4882)) : ({ const Value t7430 = o_9829; ({ const Value t7431[] = {element(coat3_9845, 0.0)}; invoke(t7430, NM(255), SITE(4883), t7431, uint32_t(1)); }); })); Value pat_9848 = (truthy(suit2_9844) ? TX(26) : element(({ const Value t7436 = coat3_9845; truthy(t7436) ? t7436 : ({ Value t7435 = get(q2_9830, NM(721), SITE(4884)); element(t7435, ({ const Value t7432[] = {Value(({ Value t7434 = ({ const Value t7433[] = {id_9836, Value(41.0)}; call(G.hash_29, undefined, t7433, uint32_t(2)); }); (num(t7434) * num(lengthOf(get(q2_9830, NM(721), SITE(4885)), SITE(4886)))); }))}; call(G.floor_696, undefined, t7432, uint32_t(1)); })); }); }), 2.0)); Value other2_9849 = (truthy(suit2_9844) ? base9_9847 : (truthy(given2_9846) ? ({ const Value t7441 = get(o_9829, NM(723), SITE(4887)); truthy(t7441) ? t7441 : ({ const Value t7437[] = {base9_9847, (less(({ Value t7440 = element(({ const Value t7438[] = {base9_9847}; call(G.rgb_700, undefined, t7438, uint32_t(1)); }), 0.0); add(t7440, element(({ const Value t7439[] = {base9_9847}; call(G.rgb_700, undefined, t7439, uint32_t(1)); }), 1.0)); }), Value(260.0), 1) ? TX(423) : TX(424)), Value(0.6)}; call(G.blend2_702, undefined, t7437, uint32_t(3)); }); }) : ({ const Value t7442 = o_9829; ({ const Value t7443[] = {element(coat3_9845, 1.0)}; invoke(t7442, NM(255), SITE(4888), t7443, uint32_t(1)); }); }))); Value hcol_9850 = (truthy(suit2_9844) ? ({ const Value t7444 = get(o_9829, NM(515), SITE(4889)); truthy(t7444) ? t7444 : base9_9847; }) : (truthy(get(q2_9830, NM(724), SITE(4891))) ? other2_9849 : (truthy(({ const bool t7446 = equal(pat_9848, TX(425)); t7446 ? Value(t7446) : ({ const bool t7445 = equal(pat_9848, TX(426)); !t7445 ? Value(t7445) : get(q2_9830, NM(111), SITE(4890)); }); })) ? other2_9849 : base9_9847))); Value ink_9851 = ({ const Value t7447[] = {base9_9847, TX(427), Value(0.82)}; call(G.blend2_702, undefined, t7447, uint32_t(3)); }); Value pale2_9852 = ({ const Value t7448[] = {base9_9847, TX(428), Value(0.55)}; call(G.blend2_702, undefined, t7448, uint32_t(3)); });
Value L42_9853 = (truthy(({ const Value t7458 = G.DARKLEG_731; ({ const Value t7459[] = {pat_9848}; invoke(t7458, NM(10), SITE(4898), t7459, uint32_t(1)); }); })) ? ({ const Value t7449[] = {base9_9847, (equal(pat_9848, TX(431)) ? TX(429) : TX(430)), Value((equal(pat_9848, TX(431)) ? 0.25 : 0.72))}; call(G.blend2_702, undefined, t7449, uint32_t(3)); }) : (truthy(({ const Value t7456 = G.PALELEG_732; ({ const Value t7457[] = {pat_9848}; invoke(t7456, NM(10), SITE(4897), t7457, uint32_t(1)); }); })) ? ((equal(pat_9848, TX(433)) || equal(pat_9848, TX(434))) ? (({ Value t7452 = element(({ const Value t7450[] = {base9_9847}; call(G.rgb_700, undefined, t7450, uint32_t(1)); }), 0.0); less(t7452, element(({ const Value t7451[] = {other2_9849}; call(G.rgb_700, undefined, t7451, uint32_t(1)); }), 0.0), 1); }) ? base9_9847 : other2_9849) : (equal(pat_9848, TX(432)) ? pale2_9852 : other2_9849)) : (truthy(get(q2_9830, NM(725), SITE(4896))) ? (truthy(get(o_9829, NM(255), SITE(4895))) ? ({ const Value t7453 = o_9829; ({ const Value t7454[] = {get(q2_9830, NM(725), SITE(4892))}; invoke(t7453, NM(255), SITE(4893), t7454, uint32_t(1)); }); }) : ({ const Value t7455[] = {base9_9847, get(q2_9830, NM(725), SITE(4894)), Value(0.85)}; call(G.blend2_702, undefined, t7455, uint32_t(3)); })) : (equal(pat_9848, TX(435)) ? other2_9849 : base9_9847))));
Value calm2_9854 = ({ const Value t7461 = ({ const Value t7460 = get(o_9829, NM(726), SITE(4899)); truthy(t7460) ? t7460 : Value(!fine_9839); }); truthy(t7461) ? t7461 : Value(step3_9838); }); Value look7_9855 = (truthy(({ const Value t7467 = ({ const Value t7466 = ({ const Value t7465 = ({ const Value t7464 = get(q2_9830, NM(724), SITE(4901)); truthy(t7464) ? t7464 : calm2_9854; }); truthy(t7465) ? t7465 : Value((less(get(o_9829, NM(727), SITE(4902)), Value(0.3), 1) && !truthy(get(o_9829, NM(351), SITE(4903))))); }); truthy(t7466) ? t7466 : get(o_9829, NM(614), SITE(4904)); }); truthy(t7467) ? t7467 : get(o_9829, NM(728), SITE(4905)); })) ? Value(0.0) : ({ const Value t7463 = get(o_9829, NM(351), SITE(4900)); !t7463.none() ? t7463 : ({ const Value t7462[] = {T4_9837, id_9836, Value(9.7), Value(0.42), Value(0.2), Value(0.62), Value(0.035), Value(1.0)}; call(G.spell_727, undefined, t7462, uint32_t(8)); }); })); Value itch_9856 = (truthy(({ const Value t7474 = ({ const Value t7473 = ({ const Value t7472 = ({ const Value t7471 = ({ const Value t7470 = ({ const bool t7469 = !truthy(calm2_9854); !t7469 ? Value(t7469) : get(q2_9830, NM(729), SITE(4906)); }); !truthy(t7470) ? t7470 : Value(!truthy(get(o_9829, NM(727), SITE(4907)))); }); !truthy(t7471) ? t7471 : Value(!truthy(get(o_9829, NM(730), SITE(4908)))); }); !truthy(t7472) ? t7472 : Value(!truthy(get(o_9829, NM(614), SITE(4909)))); }); !truthy(t7473) ? t7473 : Value(!truthy(get(o_9829, NM(728), SITE(4910)))); }); !truthy(t7474) ? t7474 : Value(less(look7_9855, Value(0.01), 0)); })) ? ({ const Value t7468[] = {T4_9837, id_9836, Value(31.0), Value(0.3), Value(0.3), Value(0.42), Value(0.02), Value(2.0)}; call(G.spell_727, undefined, t7468, uint32_t(8)); }) : Value(0.0));
bool blink2_9857 = (near11_9840 && (Jmod(({ double t7475 = (num(T4_9837) * 0.29); (t7475 + (num(id_9836) * 0.173)); }), 1.0) < 0.034)); Value chew_9858 = (truthy(({ const Value t7480 = ({ const bool t7477 = (near11_9840 && !step3_9838); !t7477 ? Value(t7477) : get(q2_9830, NM(731), SITE(4911)); }); !truthy(t7480) ? t7480 : ({ const Value t7479 = get(o_9829, NM(727), SITE(4912)); truthy(t7479) ? t7479 : Value(less(({ const Value t7478[] = {T4_9837, id_9836, Value(23.0), Value(0.7), Value(0.05), Value(0.95), Value(0.01), Value(3.0)}; call(G.spell_727, undefined, t7478, uint32_t(8)); }), Value(0.5), 1)); }); })) ? ({ const Value t7476[] = {add(Value((num(T4_9837) * 8.6)), id_9836)}; call(G.sin3_688, undefined, t7476, uint32_t(1)); }) : Value(0.0)); double flick3_9859 = (near11_9840 ? ({ Value t7483 = ({ const Value t7481[] = {T4_9837, id_9836, Value(3.1), Value(0.4), Value(0.3), Value(0.44), Value(0.03), Value(4.0)}; call(G.spell_727, undefined, t7481, uint32_t(8)); }); (num(t7483) * num(({ const Value t7482[] = {Value((num(T4_9837) * 34.0))}; call(G.sin3_688, undefined, t7482, uint32_t(1)); }))); }) : 0.0); double flick22_9860 = (near11_9840 ? ({ Value t7486 = ({ const Value t7484[] = {T4_9837, id_9836, Value(4.3), Value(0.35), Value(0.5), Value(0.62), Value(0.03), Value(5.0)}; call(G.spell_727, undefined, t7484, uint32_t(8)); }); (num(t7486) * num(({ const Value t7485[] = {Value((num(T4_9837) * 31.0))}; call(G.sin3_688, undefined, t7485, uint32_t(1)); }))); }) : 0.0); double breath_9861 = (near11_9840 ? (num(({ const Value t7487[] = {add(Value((num(T4_9837) * 1.7)), id_9836)}; call(G.sin3_688, undefined, t7487, uint32_t(1)); })) * 0.006) : 0.0);
(void)({ const Value t7488 = c2_9824->v; invoke(t7488, NM(54), SITE(4913), nullptr, uint32_t(0)); });
(void)({ const Value t7489 = c2_9824->v; ({ const Value t7490[] = {x_9826, y_9827}; invoke(t7489, NM(153), SITE(4914), t7490, uint32_t(2)); }); });
if (truthy(get(o_9829, NM(143), SITE(4915)))) {
(void)({ const Value t7491 = c2_9824->v; ({ const Value t7492[] = {Value((-num(get(o_9829, NM(143), SITE(4916)))))}; invoke(t7491, NM(526), SITE(4917), t7492, uint32_t(1)); }); });
}
(void)({ const Value t7493 = c2_9824->v; ({ const Value t7494[] = {Value((num(({ const Value t7495 = get(o_9829, NM(85), SITE(4918)); truthy(t7495) ? t7495 : Value(1.0); })) * m3_9833)), Value((-m3_9833))}; invoke(t7493, NM(128), SITE(4919), t7494, uint32_t(2)); }); });
(void)({ Value t7498 = c2_9824->v; ({ const Value t7497 = ({ const Value t7496 = TX(70); set(c2_9824->v, NM(130), t7496, SITE(4920)); t7496; }); set(t7498, NM(129), t7497, SITE(4921)); t7497; }); });
Value al_9862 = get(c2_9824->v, NM(151), SITE(4922)); Value eat_9863 = ({ const Value t7499[] = {({ const Value t7500 = get(o_9829, NM(727), SITE(4923)); truthy(t7500) ? t7500 : Value(0.0); })}; call(G.clamp_25, undefined, t7499, uint32_t(1)); });
double ph_9864 = (step3_9838 ? ({ Value t7501 = get(o_9829, NM(79), SITE(4924)); (num(t7501) / G.TAU15_687); }) : 0.0); Value leap3_9865 = ({ const Value t7502 = get(o_9829, NM(465), SITE(4925)); truthy(t7502) ? t7502 : Value(0.0); }); Value g_9866 = (truthy(get(o_9829, NM(304), SITE(4927))) ? (truthy(({ const Value t7503 = get(q2_9830, NM(732), SITE(4926)); !truthy(t7503) ? t7503 : Value((px3_9834 > 0.0)); })) ? TX(436) : TX(437)) : TX(49)); const Value t7504 = listOf(element(G.GAITS_721, g_9866)); Value OFF5_9867 = element(t7504, 0.0); Value duty_9868 = element(t7504, 1.0); double bob_9869 = (step3_9838 ? ({ double t7506 = (truthy(get(o_9829, NM(304), SITE(4928))) ? 0.035 : 0.012); (t7506 * num(({ const Value t7505[] = {Value(((ph_9864 * G.TAU15_687) * 2.0))}; call(G.sin3_688, undefined, t7505, uint32_t(1)); }))); }) : breath_9861); double down5_9870 = (truthy(get(o_9829, NM(730), SITE(4929))) ? 1.0 : 0.0); double drop2_9871 = (truthy(down5_9870) ? ({ double t7508 = (num(({ const Value t7507[] = {element(get(q2_9830, NM(518), SITE(4930)), 1.0), element(get(q2_9830, NM(733), SITE(4931)), 1.0)}; call(G.min3_690, undefined, t7507, uint32_t(2)); })) - 0.13); (t7508 - num(element(get(q2_9830, NM(734), SITE(4932)), 2.0))); }) : 0.0);
double rise_9872 = ({ Value t7511 = ({ const Value t7509 = get(o_9829, NM(354), SITE(4933)); truthy(t7509) ? t7509 : Value(0.0); }); (num(t7511) / (num(S37_9831) * num(({ const Value t7510 = get(o_9829, NM(107), SITE(4934)); truthy(t7510) ? t7510 : Value(1.0); })))); }); Value sit2_9873 = ({ const Value t7512 = get(o_9829, NM(735), SITE(4935)); truthy(t7512) ? t7512 : Value(0.0); }); double tilt2_9874 = ({ double t7520 = ({ double t7517 = ({ double t7514 = (truthy(get(o_9829, NM(728), SITE(4937))) ? (0.5 * num(get(o_9829, NM(728), SITE(4936)))) : 0.0); (t7514 + (truthy(sit2_9873) ? (num(({ const Value t7513[] = {q2_9830}; call(G.sitAt_722, undefined, t7513, uint32_t(1)); })) * num(sit2_9873)) : 0.0)); }); (t7517 + (truthy(rise_9872) ? std::asin(num(({ const Value t7515[] = {Value(((rise_9872 * 0.82) / ({ Value t7516 = element(get(q2_9830, NM(733), SITE(4938)), 0.0); (num(t7516) - num(element(get(q2_9830, NM(518), SITE(4939)), 0.0))); }))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t7515, uint32_t(3)); }))) : 0.0)); }); (t7520 + (truthy(({ const bool t7519 = step3_9838; !t7519 ? Value(t7519) : get(o_9829, NM(304), SITE(4940)); })) ? (0.05 * num(({ const Value t7518[] = {Value(((ph_9864 * G.TAU15_687) + 0.6))}; call(G.sin3_688, undefined, t7518, uint32_t(1)); }))) : 0.0)); }); Value px0_9875 = (truthy(({ const Value t7521 = get(o_9829, NM(728), SITE(4943)); truthy(t7521) ? t7521 : sit2_9873; })) ? element(get(q2_9830, NM(733), SITE(4941)), 0.0) : element(get(q2_9830, NM(518), SITE(4942)), 0.0)); Value py0_9876 = (truthy(({ const Value t7522 = get(o_9829, NM(728), SITE(4946)); truthy(t7522) ? t7522 : sit2_9873; })) ? element(get(q2_9830, NM(733), SITE(4944)), 1.0) : element(get(q2_9830, NM(518), SITE(4945)), 1.0)); Value ct_9877 = ({ const Value t7523[] = {Value(tilt2_9874)}; call(G.cos3_689, undefined, t7523, uint32_t(1)); }); Value st4_9878 = ({ const Value t7524[] = {Value(tilt2_9874)}; call(G.sin3_688, undefined, t7524, uint32_t(1)); });
Value R3_9879 = Value(function(w590, "R3", 2, {px0_9875, py0_9876, ct_9877, st4_9878, Value(drop2_9871), Value(bob_9869)}, 2)); Value hip_9880 = ({ Arr* t7525 = array(1); spread(t7525, get(q2_9830, NM(518), SITE(4947))); const Value t7525r = call(R3_9879, undefined, t7525->a, uint32_t(t7525->n)); keep(t7525); t7525r; }); Value elb_9881 = ({ Arr* t7526 = array(1); spread(t7526, get(q2_9830, NM(733), SITE(4948))); const Value t7526r = call(R3_9879, undefined, t7526->a, uint32_t(t7526->n)); keep(t7526); t7526r; });
Value legs_9882 = ({ const Value t7527 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t7528[] = {Value(function(w591, "", 1, {hip_9880, elb_9881, q2_9830, leap3_9865, Value(step3_9838), Value(ph_9864), OFF5_9867, o_9829, duty_9868, Value(down5_9870), Value(fine_9839), id_9836, Value(rise_9872), sit2_9873, itch_9856, T4_9837}, 2))}; invoke(t7527, NM(41), SITE(4949), t7528, uint32_t(1)); }); });
Value leg3_9883 = Value(function(w592, "leg3", 1, {Value(reinterpret_cast<uint64_t>(c2_9824), 0)}, 2));
double nod_9884 = ((step3_9838 && !truthy(get(q2_9830, NM(724), SITE(4950)))) ? (0.018 * num(({ const Value t7529[] = {Value((((ph_9864 * G.TAU15_687) * 2.0) + 0.8))}; call(G.sin3_688, undefined, t7529, uint32_t(1)); }))) : 0.0); Value W6_9885 = ({ Arr* t7530 = array(1); spread(t7530, get(q2_9830, NM(736), SITE(4951))); const Value t7530r = call(R3_9879, undefined, t7530->a, uint32_t(t7530->n)); keep(t7530); t7530r; }); Value C3_9886 = ({ Arr* t7531 = array(1); spread(t7531, get(q2_9830, NM(737), SITE(4952))); const Value t7531r = call(R3_9879, undefined, t7531->a, uint32_t(t7531->n)); keep(t7531); t7531r; }); Value N0_9887 = ({ Arr* t7532 = array(1); spread(t7532, get(q2_9830, NM(296), SITE(4953))); const Value t7532r = call(R3_9879, undefined, t7532->a, uint32_t(t7532->n)); keep(t7532); t7532r; }); Value Ny_9888 = element(get(q2_9830, NM(738), SITE(4954)), 1.0); double hs_9889 = (({ Value t7535 = ({ const Value t7533 = get(q2_9830, NM(349), SITE(4955)); truthy(t7533) ? t7533 : Value(1.0); }); (num(t7535) * num(({ const Value t7534 = get(q2_9830, NM(739), SITE(4956)); truthy(t7534) ? t7534 : Value(1.0); }))); }) * (young_9835 ? 1.24 : 1.0)); double tug_9890 = ((less(eat_9863, Value(0.6), 1) && !truthy(get(q2_9830, NM(724), SITE(4957)))) ? (0.02 * num(({ const Value t7536[] = {add(Value((num(T4_9837) * 3.1)), id_9836)}; call(G.sin3_688, undefined, t7536, uint32_t(1)); }))) : 0.0);
Value N8_9891 = listed({add(({ const Value t7537[] = {element(N0_9887, 0.0), add(element(get(q2_9830, NM(738), SITE(4958)), 0.0), Value((truthy(rise_9872) ? 0.02 : 0.0))), ({ const Value t7538[] = {eat_9863, Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t7538, uint32_t(3)); })}; call(G.mix_26, undefined, t7537, uint32_t(3)); }), Value(tug_9890)), ({ const Value t7539[] = {add(element(N0_9887, 1.0), Value(nod_9884)), add(Ny_9888, Value((truthy(rise_9872) ? (rise_9872 * 0.6) : 0.0))), eat_9863}; call(G.mix_26, undefined, t7539, uint32_t(3)); })});
if ((less(eat_9863, Value(0.0), 1) && less(eat_9863, Value(1.0), 0))) {
(void)({ const Value t7540 = N8_9891; const Value t7541 = Value(0.0); const Value t7542 = element(t7540, t7541); const Value t7543 = add(t7542, Value((0.16 * num(({ const Value t7544[] = {Value((num(eat_9863) * num(G.PI4_697)))}; call(G.sin3_688, undefined, t7544, uint32_t(1)); }))))); put(t7540, t7541, t7543); t7543; });
}
if (truthy(sit2_9873)) {
{
(void)({ const Value t7545 = N8_9891; const Value t7546 = Value(0.0); const Value t7547 = element(t7545, t7546); const Value t7548 = add(t7547, Value(({ double t7549 = (0.14 * num(sit2_9873)); (t7549 * (1.0 - num(eat_9863))); }))); put(t7545, t7546, t7548); t7548; });
(void)({ const Value t7550 = N8_9891; const Value t7551 = Value(1.0); const Value t7552 = element(t7550, t7551); const double t7553 = (num(t7552) - ({ double t7554 = (0.06 * num(sit2_9873)); (t7554 * (1.0 - num(eat_9863))); })); put(t7550, t7551, Value(t7553)); t7553; });
}
}
if ((young_9835 && !truthy(eat_9863))) {
(void)({ const Value t7555 = N8_9891; const Value t7556 = Value(1.0); const Value t7557 = element(t7555, t7556); const double t7558 = (num(t7557) - 0.04); put(t7555, t7556, Value(t7558)); t7558; });
}
if (truthy(itch_9856)) {
{
(void)({ const Value t7559 = N8_9891; const Value t7560 = Value(0.0); const Value t7561 = element(t7559, t7560); const double t7562 = (num(t7561) - (0.22 * num(itch_9856))); put(t7559, t7560, Value(t7562)); t7562; });
(void)({ const Value t7563 = N8_9891; const Value t7564 = Value(1.0); const Value t7565 = element(t7563, t7564); const double t7566 = (num(t7565) - (0.18 * num(itch_9856))); put(t7563, t7564, Value(t7566)); t7566; });
}
}
if (truthy(({ const double t7567 = down5_9870; !truthy(t7567) ? Value(t7567) : Value(less(eat_9863, Value(0.5), 1)); }))) {
(void)({ const Value t7569 = ({ const Value t7568[] = {element(N8_9891, 1.0), Value(0.3)}; call(G.max3_691, undefined, t7568, uint32_t(2)); }); put(N8_9891, Value(1.0), t7569); t7569; });
}
Value ha_9892 = add(({ Value t7573 = ({ Value t7571 = ({ const Value t7570[] = {get(q2_9830, NM(740), SITE(4959)), get(q2_9830, NM(741), SITE(4960)), eat_9863}; call(G.mix_26, undefined, t7570, uint32_t(3)); }); add(t7571, Value((truthy(itch_9856) ? ((-0.5) * num(itch_9856)) : 0.0))); }); add(t7573, Value(((((near11_9840 && !step3_9838) && !truthy(eat_9863)) && !truthy(get(q2_9830, NM(724), SITE(4961)))) ? (0.1 * num(({ const Value t7572[] = {T4_9837, id_9836, Value(13.0), Value(0.6), Value(0.1), Value(0.7), Value(0.08), Value(6.0)}; call(G.spell_727, undefined, t7572, uint32_t(8)); }))) : 0.0))); }), Value(nod_9884));
Value crest2_9893 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
bool turnd_9896 = less(look7_9855, Value(0.5), 1); double squeeze2_9897 = (less(look7_9855, Value(0.0), 1) ? (turnd_9896 ? (0.55 + ((0.45 * (num(look7_9855) - 0.5)) * 2.0)) : (1.0 - (num(look7_9855) * 0.9))) : 1.0); Value face4_9898 = ({ const bool t7574 = turnd_9896; !t7574 ? Value(t7574) : get(q2_9830, NM(613), SITE(4962)); });




Value shadeF_9903 = ({ const Value t7575[] = {base9_9847, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t7575, uint32_t(3)); });
Value toe_9905 = Value(function(w602, "toe", 1, {q2_9830, Value(reinterpret_cast<uint64_t>(c2_9824), 0), suit2_9844, L42_9853, Value(close3_9841), Value(down5_9870), o_9829, base9_9847}, 2));
Value farLegs_9906 = ({ const Value t7576 = legs_9882; ({ const Value t7577[] = {Value(function(w603, "", 1, {}, 2))}; invoke(t7576, NM(4), SITE(4963), t7577, uint32_t(1)); }); }); Value nearLegs_9907 = ({ const Value t7578 = legs_9882; ({ const Value t7579[] = {Value(function(w604, "", 1, {}, 2))}; invoke(t7578, NM(4), SITE(4964), t7579, uint32_t(1)); }); });
(void)({ const Value t7580 = shadeF_9903; set(c2_9824->v, NM(49), t7580, SITE(4965)); t7580; });
(void)({ const Value t7581 = c2_9824->v; invoke(t7581, NM(132), SITE(4966), nullptr, uint32_t(0)); });
(void)({ const Value t7582 = farLegs_9906; ({ const Value t7583[] = {leg3_9883}; invoke(t7582, NM(12), SITE(4967), t7583, uint32_t(1)); }); });
if (fine_9839) {
{
(void)({ Value t7585 = c2_9824->v; ({ const double t7584 = (num(al_9862) * 0.55); set(t7585, NM(151), Value(t7584), SITE(4968)); t7584; }); });
(void)({ const Value t7586 = line8_9843; set(c2_9824->v, NM(131), t7586, SITE(4969)); t7586; });
(void)({ const double t7587 = (lw_9842 * 2.0); set(c2_9824->v, NM(135), Value(t7587), SITE(4970)); t7587; });
(void)({ const Value t7588 = c2_9824->v; invoke(t7588, NM(136), SITE(4971), nullptr, uint32_t(0)); });
(void)({ const Value t7589 = al_9862; set(c2_9824->v, NM(151), t7589, SITE(4972)); t7589; });
}
}
(void)({ const Value t7590 = c2_9824->v; invoke(t7590, NM(134), SITE(4973), nullptr, uint32_t(0)); });
if ((fine_9839 && !equal(L42_9853, base9_9847))) {
(void)f601(farLegs_9906, ({ const Value t7591[] = {L42_9853, TX(438), Value(0.34)}; call(G.blend2_702, undefined, t7591, uint32_t(3)); }), c2_9824);
}
if (fine_9839) {
(void)({ const Value t7592 = farLegs_9906; ({ const Value t7593[] = {toe_9905}; invoke(t7592, NM(12), SITE(4974), t7593, uint32_t(1)); }); });
}




if (truthy(({ const Value t7595 = ({ const Value t7594 = get(q2_9830, NM(724), SITE(4975)); !truthy(t7594) ? t7594 : Value(!truthy(suit2_9844)); }); !truthy(t7595) ? t7595 : Value((px3_9834 > 9.0)); }))) {
(void)f608(true, other2_9849, c2_9824, farLegs_9906, nearLegs_9907, young_9835, bob_9869, eat_9863, tilt2_9874, drop2_9871, fine_9839, near11_9840, R3_9879, crest2_9893, C3_9886, N8_9891, ha_9892, hs_9889);
}
if (truthy(({ const Value t7596 = suit2_9844; !truthy(t7596) ? t7596 : Value(near11_9840); }))) {
(void)f601(farLegs_9906, get(suit2_9844, NM(742), SITE(4976)), c2_9824);
}
(void)f600(q2_9830, R3_9879, step3_9838, ph_9864, T4_9837, id_9836, fine_9839, itch_9856, o_9829, tilt2_9874, m3_9833, base9_9847, c2_9824, pat_9848, other2_9849, al_9862, line8_9843, lw_9842, near11_9840);
if (truthy(({ const Value t7602 = ({ const Value t7600 = ({ const Value t7599 = ({ const Value t7598 = ({ const Value t7597 = get(q2_9830, NM(743), SITE(4977)); !truthy(t7597) ? t7597 : Value(fine_9839); }); !truthy(t7598) ? t7598 : Value(!young_9835); }); !truthy(t7599) ? t7599 : Value(!truthy(suit2_9844)); }); !truthy(t7600) ? t7600 : Value(!truthy(down5_9870)); }); !truthy(t7602) ? t7602 : Value(less(({ const Value t7601[] = {id_9836, Value(49.0)}; call(G.hash_29, undefined, t7601, uint32_t(2)); }), Value(0.7), 0)); }))) {
{
const Value t7603 = listOf(get(q2_9830, NM(743), SITE(4978))); Value X_10088 = element(t7603, 0.0); Value Y_10089 = element(t7603, 1.0); Value a2_10090 = element(t7603, 2.0); Value b_10091 = element(t7603, 3.0);
(void)f594(Value(function(w611, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), X_10088, Y_10089, a2_10090, b_10091, pale2_9852, Value(near11_9840)}, 2)), c2_9824, tilt2_9874, drop2_9871, bob_9869, px0_9875, py0_9876);
}
}
(void)f595(Value(function(w612, "", 0, {face4_9898, q2_9830, hcol_9850, Value(flick22_9860), Value(flick3_9859), ha_9892, Value(step3_9838), Value(ph_9864), eat_9863, Value(reinterpret_cast<uint64_t>(c2_9824), 0), Value(near11_9840), al_9862, line8_9843, Value(lw_9842), Value(hs_9889), Value(young_9835), o_9829, Value(m3_9833), Value(close3_9841), id_9836}, 2)), c2_9824, N8_9891, face4_9898, squeeze2_9897, hs_9889, ha_9892);

if (fine_9839) {
{
(void)({ Value t7605 = c2_9824->v; ({ const double t7604 = (num(al_9862) * 0.72); set(t7605, NM(151), Value(t7604), SITE(4979)); t7604; }); });
(void)({ const Value t7606 = line8_9843; set(c2_9824->v, NM(131), t7606, SITE(4980)); t7606; });
(void)({ const double t7607 = (lw_9842 * 2.0); set(c2_9824->v, NM(135), Value(t7607), SITE(4981)); t7607; });
(void)({ const Value t7608 = c2_9824->v; invoke(t7608, NM(132), SITE(4982), nullptr, uint32_t(0)); });
(void)({ const Value t7609 = nearLegs_9907; ({ const Value t7610[] = {leg3_9883}; invoke(t7609, NM(12), SITE(4983), t7610, uint32_t(1)); }); });
(void)f593(N8_9891, W6_9885, C3_9886, q2_9830, young_9835, eat_9863, R3_9879, crest2_9893, c2_9824);
(void)({ const Value t7611 = c2_9824->v; invoke(t7611, NM(136), SITE(4984), nullptr, uint32_t(0)); });
(void)f594(Value(function(w614, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), q2_9830}, 2)), c2_9824, tilt2_9874, drop2_9871, bob_9869, px0_9875, py0_9876);
(void)f595(Value(function(w615, "", 0, {face4_9898, Value(reinterpret_cast<uint64_t>(c2_9824), 0), q2_9830}, 2)), c2_9824, N8_9891, face4_9898, squeeze2_9897, hs_9889, ha_9892);
(void)({ const Value t7612 = al_9862; set(c2_9824->v, NM(151), t7612, SITE(4985)); t7612; });
}
}
Value nc_9913 = ((equal(pat_9848, TX(425)) && !truthy(get(q2_9830, NM(744), SITE(4987)))) ? other2_9849 : (truthy(({ const bool t7613 = (equal(pat_9848, TX(426)) || equal(pat_9848, TX(439))); t7613 ? Value(t7613) : get(q2_9830, NM(724), SITE(4986)); })) ? other2_9849 : base9_9847));
Value lc_9914 = (truthy(({ const Value t7615 = ({ const Value t7614 = get(q2_9830, NM(744), SITE(4988)); !truthy(t7614) ? t7614 : Value(!truthy(suit2_9844)); }); !truthy(t7615) ? t7615 : Value(equal(pat_9848, TX(425))); })) ? other2_9849 : base9_9847);
if (truthy(({ const bool t7616 = equal(nc_9913, base9_9847); t7616 ? Value(t7616) : get(q2_9830, NM(724), SITE(4989)); }))) {
(void)f616(c2_9824, nc_9913, N8_9891, W6_9885, C3_9886, q2_9830, young_9835, eat_9863, R3_9879, crest2_9893);
}
if (equal(lc_9914, base9_9847)) {
(void)f617(c2_9824, nearLegs_9907, leg3_9883, lc_9914);
}
(void)f594(Value(function(w620, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), name_9825, base9_9847, other2_9849, pat_9848, Value(fine_9839), Value(close3_9841), id_9836, given2_9846, suit2_9844, Value(drop2_9871), q2_9830, o_9829, Value(m3_9833)}, 2)), c2_9824, tilt2_9874, drop2_9871, bob_9869, px0_9875, py0_9876);
if ((!equal(nc_9913, base9_9847) && !truthy(get(q2_9830, NM(724), SITE(4990))))) {
(void)f616(c2_9824, nc_9913, N8_9891, W6_9885, C3_9886, q2_9830, young_9835, eat_9863, R3_9879, crest2_9893);
}
if (!equal(lc_9914, base9_9847)) {
(void)f617(c2_9824, nearLegs_9907, leg3_9883, lc_9914);
}
if ((fine_9839 && !truthy(suit2_9844))) {
{
if (((((equal(pat_9848, TX(440)) && less(({ const Value t7617[] = {id_9836, Value(44.0)}; call(G.hash_29, undefined, t7617, uint32_t(2)); }), Value(0.5), 0)) || equal(pat_9848, TX(441))) || equal(pat_9848, TX(442))) || equal(pat_9848, TX(443)))) {
{
(void)({ const Value t7618 = c2_9824->v; invoke(t7618, NM(132), SITE(4991), nullptr, uint32_t(0)); });
Value a2_10103 = listed({({ const Value t7619[] = {element(C3_9886, 0.0), element(N8_9891, 0.0), Value(0.25)}; call(G.mix_26, undefined, t7619, uint32_t(3)); }), ({ const Value t7620[] = {element(C3_9886, 1.0), element(N8_9891, 1.0), Value(0.25)}; call(G.mix_26, undefined, t7620, uint32_t(3)); })});
(void)({ const Value t7621 = c2_9824->v; ({ const Value t7622[] = {Value((num(element(a2_10103, 0.0)) - 0.02)), element(a2_10103, 1.0), Value(0.06), Value(0.16), Value(({ Value t7626 = ({ const Value t7623[] = {Value(({ Value t7624 = element(N8_9891, 1.0); (num(t7624) - num(element(C3_9886, 1.0))); })), Value(({ Value t7625 = element(N8_9891, 0.0); (num(t7625) - num(element(C3_9886, 0.0))); }))}; call(G.atan2_694, undefined, t7623, uint32_t(2)); }); (num(t7626) - (num(G.PI4_697) / 2.0)); })), Value(0.0), Value(G.TAU15_687)}; invoke(t7621, NM(133), SITE(4992), t7622, uint32_t(7)); }); });
(void)({ const Value t7627 = other2_9849; set(c2_9824->v, NM(49), t7627, SITE(4993)); t7627; });
(void)({ const Value t7628 = c2_9824->v; invoke(t7628, NM(134), SITE(4994), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t7630 = fine_9839; !t7630 ? Value(t7630) : ({ const bool t7629 = !equal(L42_9853, base9_9847); t7629 ? Value(t7629) : suit2_9844; }); }))) {
(void)f601(nearLegs_9907, (truthy(suit2_9844) ? get(suit2_9844, NM(742), SITE(4995)) : L42_9853), c2_9824);
}
if (fine_9839) {
{
Value g2_10104 = ({ const Value t7631 = c2_9824->v; ({ const Value t7632[] = {Value(0.0), ({ const Value t7633[] = {Value(0.2), Value(((num(element(get(q2_9830, NM(733), SITE(4996)), 1.0)) * 0.95) - drop2_9871))}; call(G.max3_691, undefined, t7633, uint32_t(2)); }), Value(0.0), Value(0.06)}; invoke(t7631, NM(225), SITE(4997), t7632, uint32_t(4)); }); });
(void)({ const Value t7634 = g2_10104; ({ const Value t7635[] = {Value(0.0), TX(444)}; invoke(t7634, NM(226), SITE(4998), t7635, uint32_t(2)); }); });
(void)({ const Value t7636 = g2_10104; ({ const Value t7637[] = {Value(1.0), TX(445)}; invoke(t7636, NM(226), SITE(4999), t7637, uint32_t(2)); }); });
(void)({ const Value t7638 = g2_10104; set(c2_9824->v, NM(49), t7638, SITE(5000)); t7638; });
(void)({ const Value t7639 = c2_9824->v; invoke(t7639, NM(132), SITE(5001), nullptr, uint32_t(0)); });
(void)({ const Value t7640 = nearLegs_9907; ({ const Value t7641[] = {leg3_9883}; invoke(t7640, NM(12), SITE(5002), t7641, uint32_t(1)); }); });
(void)({ const Value t7642 = c2_9824->v; invoke(t7642, NM(134), SITE(5003), nullptr, uint32_t(0)); });
}
}
if (fine_9839) {
(void)({ const Value t7643 = nearLegs_9907; ({ const Value t7644[] = {toe_9905}; invoke(t7643, NM(12), SITE(5004), t7644, uint32_t(1)); }); });
}
if (truthy(({ const Value t7646 = ({ const Value t7645 = get(q2_9830, NM(744), SITE(5005)); !truthy(t7645) ? t7645 : Value(fine_9839); }); !truthy(t7646) ? t7646 : Value(less(get(q2_9830, NM(744), SITE(5006)), Value(0.5), 1)); }))) {
{
(void)({ const Value t7647 = c2_9824->v; invoke(t7647, NM(132), SITE(5007), nullptr, uint32_t(0)); });
double n3_10105 = 9.0;
{ double i_10106 = 0.0;
for (; (i_10106 < n3_10105); (i_10106 = (i_10106 + 1.0))) {
{
double f3_10107 = (i_10106 / (n3_10105 - 1.0)); double w_10108 = ({ Value t7650 = ({ const Value t7649[] = {Value(0.17), Value((num(get(q2_9830, NM(745), SITE(5008))) * 1.1)), Value(f3_10107)}; call(G.mix_26, undefined, t7649, uint32_t(3)); }); (num(t7650) * (truthy(double(i32(i_10106) & i32(1.0))) ? 1.0 : 0.94)); });
(void)({ const Value t7651 = c2_9824->v; ({ const Value t7652[] = {add(({ const Value t7653[] = {Value((num(({ Value t7654 = element(W6_9885, 0.0); add(t7654, element(C3_9886, 0.0)); })) / 2.0)), Value((num(element(N8_9891, 0.0)) - 0.02)), Value(f3_10107)}; call(G.mix_26, undefined, t7653, uint32_t(3)); }), Value(w_10108)), ({ const Value t7655[] = {Value(((num(({ Value t7656 = element(W6_9885, 1.0); add(t7656, element(C3_9886, 1.0)); })) / 2.0) + 0.04)), element(N8_9891, 1.0), Value(f3_10107)}; call(G.mix_26, undefined, t7655, uint32_t(3)); })}; invoke(t7651, NM(139), SITE(5009), t7652, uint32_t(2)); }); });
(void)({ const Value t7657 = c2_9824->v; ({ const Value t7658[] = {({ const Value t7659[] = {Value((num(({ Value t7660 = element(W6_9885, 0.0); add(t7660, element(C3_9886, 0.0)); })) / 2.0)), Value((num(element(N8_9891, 0.0)) - 0.02)), Value(f3_10107)}; call(G.mix_26, undefined, t7659, uint32_t(3)); }), ({ const Value t7661[] = {Value(((num(({ Value t7662 = element(W6_9885, 1.0); add(t7662, element(C3_9886, 1.0)); })) / 2.0) + 0.04)), element(N8_9891, 1.0), Value(f3_10107)}; call(G.mix_26, undefined, t7661, uint32_t(3)); }), Value(w_10108), Value(0.0), Value(G.TAU15_687)}; invoke(t7657, NM(146), SITE(5010), t7658, uint32_t(5)); }); });
}
} }
(void)({ const Value t7663 = base9_9847; set(c2_9824->v, NM(49), t7663, SITE(5011)); t7663; });
(void)({ const Value t7664 = c2_9824->v; invoke(t7664, NM(134), SITE(5012), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7666 = ({ const Value t7665 = get(q2_9830, NM(746), SITE(5013)); !truthy(t7665) ? t7665 : Value(fine_9839); }); !truthy(t7666) ? t7666 : Value(!truthy(suit2_9844)); }))) {
{
double n3_10109 = 8.0; Value mc_10110 = (equal(pat_9848, TX(447)) ? other2_9849 : ({ const Value t7667[] = {base9_9847, TX(446), Value((equal(pat_9848, TX(432)) ? 0.15 : 0.72))}; call(G.blend2_702, undefined, t7667, uint32_t(3)); })); bool brush2_10111 = equal(get(q2_9830, NM(746), SITE(5014)), TX(448)); double dx_10113 = ({ Value t7668 = element(crest2_9893, 4.0); (num(t7668) - num(element(crest2_9893, 0.0))); }); double dy_10114 = ({ Value t7669 = element(crest2_9893, 5.0); (num(t7669) - num(element(crest2_9893, 1.0))); }); Value l_10115 = ({ const Value t7671 = ({ const Value t7670[] = {Value(dx_10113), Value(dy_10114)}; call(G.hypot3_695, undefined, t7670, uint32_t(2)); }); truthy(t7671) ? t7671 : Value(1.0); }); double ux_10116 = ((-dy_10114) / num(l_10115)); double uy_10117 = (dx_10113 / num(l_10115));
(void)({ const Value t7672 = c2_9824->v; invoke(t7672, NM(132), SITE(5015), nullptr, uint32_t(0)); });
{ double i_10120 = 0.0;
for (; (i_10120 <= n3_10109); (i_10120 = (i_10120 + 1.0))) {
{
Value p_10121 = f622((1.02 - ((0.74 * i_10120) / n3_10109)), crest2_9893); double k2_10122 = (brush2_10111 ? (0.05 * num(({ const Value t7674[] = {Value(({ Value t7675 = G.PI4_697; (num(t7675) * (0.12 + ((0.8 * i_10120) / n3_10109))); }))}; call(G.sin3_688, undefined, t7674, uint32_t(1)); }))) : 0.012);
(void)({ const Value t7676 = c2_9824->v; const Value t7677 = element(t7676, (truthy(i_10120) ? TX(87) : TX(88))); ({ const Value t7678[] = {add(element(p_10121, 0.0), Value((ux_10116 * k2_10122))), add(element(p_10121, 1.0), Value((uy_10117 * k2_10122)))}; call(t7677, t7676, t7678, uint32_t(2)); }); });
}
} }
{ double i_10123 = n3_10109;
for (; (i_10123 >= 0.0); (i_10123 = (i_10123 - 1.0))) {
{
Value p_10124 = f622((1.02 - ((0.74 * i_10123) / n3_10109)), crest2_9893); Value f3_10125 = ({ const Value t7680[] = {Value(({ Value t7681 = G.PI4_697; (num(t7681) * (0.1 + ((0.82 * i_10123) / n3_10109))); }))}; call(G.sin3_688, undefined, t7680, uint32_t(1)); }); double k2_10126 = (brush2_10111 ? 0.015 : ({ double t7682 = (0.12 * num(f3_10125)); (t7682 + ((0.025 * double(i32(i_10123) & i32(1.0))) * num(f3_10125))); }));
(void)({ const Value t7683 = c2_9824->v; ({ const Value t7684[] = {Value(({ double t7687 = (num(element(p_10124, 0.0)) - ((ux_10116 * k2_10126) * 0.8)); (t7687 + (brush2_10111 ? 0.0 : (0.008 * num(({ const Value t7685[] = {Value(({ double t7686 = (num(T4_9837) * 2.0); (t7686 + i_10123); }))}; call(G.sin3_688, undefined, t7685, uint32_t(1)); }))))); })), Value(({ double t7688 = (num(element(p_10124, 1.0)) - ((uy_10117 * k2_10126) * 0.8)); (t7688 - (brush2_10111 ? 0.0 : (0.05 * num(f3_10125)))); }))}; invoke(t7683, NM(138), SITE(5016), t7684, uint32_t(2)); }); });
}
} }
(void)({ const Value t7689 = c2_9824->v; invoke(t7689, NM(137), SITE(5017), nullptr, uint32_t(0)); });
(void)({ const Value t7690 = mc_10110; set(c2_9824->v, NM(49), t7690, SITE(5018)); t7690; });
(void)({ const Value t7691 = c2_9824->v; invoke(t7691, NM(134), SITE(5019), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7692 = get(q2_9830, NM(747), SITE(5020)); !truthy(t7692) ? t7692 : Value(fine_9839); }))) {
{
(void)({ const Value t7693 = c2_9824->v; invoke(t7693, NM(132), SITE(5021), nullptr, uint32_t(0)); });
(void)({ const Value t7694 = c2_9824->v; ({ const Value t7695[] = {({ const Value t7696[] = {element(C3_9886, 0.0), element(N8_9891, 0.0), Value(0.75)}; call(G.mix_26, undefined, t7696, uint32_t(3)); }), Value((num(({ const Value t7697[] = {element(C3_9886, 1.0), element(N8_9891, 1.0), Value(0.75)}; call(G.mix_26, undefined, t7697, uint32_t(3)); })) - 0.02))}; invoke(t7694, NM(139), SITE(5022), t7695, uint32_t(2)); }); });
{ double i_10127 = 0.0;
for (; (i_10127 < 6.0); (i_10127 = (i_10127 + 1.0))) {
{
double f3_10128 = (0.72 - (i_10127 * 0.13));
(void)({ const Value t7699 = c2_9824->v; ({ const Value t7700[] = {add(({ const Value t7701[] = {element(C3_9886, 0.0), element(N8_9891, 0.0), Value(f3_10128)}; call(G.mix_26, undefined, t7701, uint32_t(3)); }), Value(0.03)), Value((num(({ const Value t7702[] = {element(C3_9886, 1.0), element(N8_9891, 1.0), Value(f3_10128)}; call(G.mix_26, undefined, t7702, uint32_t(3)); })) - 0.1))}; invoke(t7699, NM(138), SITE(5023), t7700, uint32_t(2)); }); });
(void)({ const Value t7703 = c2_9824->v; ({ const Value t7704[] = {Value((num(({ const Value t7705[] = {element(C3_9886, 0.0), element(N8_9891, 0.0), Value((f3_10128 - 0.07))}; call(G.mix_26, undefined, t7705, uint32_t(3)); })) - 0.02)), Value((num(({ const Value t7706[] = {element(C3_9886, 1.0), element(N8_9891, 1.0), Value((f3_10128 - 0.07))}; call(G.mix_26, undefined, t7706, uint32_t(3)); })) - 0.02))}; invoke(t7703, NM(138), SITE(5024), t7704, uint32_t(2)); }); });
}
} }
(void)({ const Value t7707 = c2_9824->v; invoke(t7707, NM(137), SITE(5025), nullptr, uint32_t(0)); });
(void)({ const Value t7708 = other2_9849; set(c2_9824->v, NM(49), t7708, SITE(5026)); t7708; });
(void)({ const Value t7709 = c2_9824->v; invoke(t7709, NM(134), SITE(5027), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t7711 = ({ const Value t7710 = get(q2_9830, NM(724), SITE(5028)); !truthy(t7710) ? t7710 : Value(!truthy(suit2_9844)); }); !truthy(t7711) ? t7711 : Value((px3_9834 > 9.0)); }))) {
(void)f608(false, other2_9849, c2_9824, farLegs_9906, nearLegs_9907, young_9835, bob_9869, eat_9863, tilt2_9874, drop2_9871, fine_9839, near11_9840, R3_9879, crest2_9893, C3_9886, N8_9891, ha_9892, hs_9889);
}
if (truthy(({ const Value t7712 = get(q2_9830, NM(748), SITE(5029)); !truthy(t7712) ? t7712 : Value(!truthy(suit2_9844)); }))) {
(void)f594(Value(function(w623, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), o_9829, line8_9843, Value(lw_9842)}, 2)), c2_9824, tilt2_9874, drop2_9871, bob_9869, px0_9875, py0_9876);
}
if (truthy(({ const Value t7713 = get(q2_9830, NM(749), SITE(5030)); !truthy(t7713) ? t7713 : Value(!truthy(suit2_9844)); }))) {
{
(void)({ const Value t7714 = base9_9847; set(c2_9824->v, NM(49), t7714, SITE(5031)); t7714; });
for (Walk t7715(legs_9882); t7715.next();) { Value l_10129 = t7715.now();
{
(void)({ const Value t7716 = c2_9824->v; invoke(t7716, NM(132), SITE(5032), nullptr, uint32_t(0)); });
(void)({ const Value t7717 = c2_9824->v; ({ const Value t7718[] = {element(element(get(l_10129, NM(571), SITE(5033)), 3.0), 0.0), add(element(element(get(l_10129, NM(571), SITE(5034)), 3.0), 1.0), Value(0.03)), Value(0.085), Value(0.0), Value(G.TAU15_687)}; invoke(t7717, NM(146), SITE(5035), t7718, uint32_t(5)); }); });
(void)({ Value t7720 = c2_9824->v; ({ const Value t7719 = (truthy(get(l_10129, NM(305), SITE(5036))) ? shadeF_9903 : base9_9847); set(t7720, NM(49), t7719, SITE(5037)); t7719; }); });
(void)({ const Value t7721 = c2_9824->v; invoke(t7721, NM(134), SITE(5038), nullptr, uint32_t(0)); });
if ((near11_9840 && !truthy(get(l_10129, NM(305), SITE(5039))))) {
{
(void)({ Value t7723 = c2_9824->v; ({ const double t7722 = (num(al_9862) * 0.4); set(t7723, NM(151), Value(t7722), SITE(5040)); t7722; }); });
(void)({ const Value t7724 = line8_9843; set(c2_9824->v, NM(131), t7724, SITE(5041)); t7724; });
(void)({ const double t7725 = lw_9842; set(c2_9824->v, NM(135), Value(t7725), SITE(5042)); t7725; });
(void)({ const Value t7726 = c2_9824->v; invoke(t7726, NM(136), SITE(5043), nullptr, uint32_t(0)); });
(void)({ const Value t7727 = al_9862; set(c2_9824->v, NM(151), t7727, SITE(5044)); t7727; });
}
}
}
}
(void)({ const Value t7728 = base9_9847; set(c2_9824->v, NM(49), t7728, SITE(5045)); t7728; });
(void)({ const Value t7729 = c2_9824->v; invoke(t7729, NM(132), SITE(5046), nullptr, uint32_t(0)); });
for (Walk t7730(listed({listed({Value(0.3), Value(0.84), Value(0.26)}), listed({Value(0.44), Value(0.7), Value(0.2)}), listed({Value(0.12), Value(0.74), Value(0.22)}), listed({Value(0.42), Value(0.98), Value(0.2)})})); t7730.next();) { const Value t7731 = listOf(t7730.now()); Value X_10130 = element(t7731, 0.0); Value Y_10131 = element(t7731, 1.0); Value r_10132 = element(t7731, 2.0);
{
Value p_10133 = ({ const Value t7732[] = {X_10130, Y_10131}; call(R3_9879, undefined, t7732, uint32_t(2)); });
(void)({ const Value t7733 = c2_9824->v; ({ const Value t7734[] = {add(element(p_10133, 0.0), r_10132), element(p_10133, 1.0)}; invoke(t7733, NM(139), SITE(5047), t7734, uint32_t(2)); }); });
(void)({ const Value t7735 = c2_9824->v; ({ const Value t7736[] = {element(p_10133, 0.0), element(p_10133, 1.0), r_10132, Value(0.0), Value(G.TAU15_687)}; invoke(t7735, NM(146), SITE(5048), t7736, uint32_t(5)); }); });
}
}
(void)({ const Value t7737 = c2_9824->v; invoke(t7737, NM(134), SITE(5049), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_9844)) {
(void)f594(Value(function(w624, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9824), 0), suit2_9844, Value(fine_9839)}, 2)), c2_9824, tilt2_9874, drop2_9871, bob_9869, px0_9875, py0_9876);
}
if (truthy(({ const Value t7738 = get(q2_9830, NM(750), SITE(5050)); !truthy(t7738) ? t7738 : get(o_9829, NM(751), SITE(5051)); }))) {
{
Value X_10135 = ({ const Value t7739[] = {element(C3_9886, 0.0), element(N8_9891, 0.0), Value(0.62)}; call(G.mix_26, undefined, t7739, uint32_t(3)); }); Value Y_10136 = ({ const Value t7740[] = {element(C3_9886, 1.0), element(N8_9891, 1.0), Value(0.62)}; call(G.mix_26, undefined, t7740, uint32_t(3)); });
(void)({ Value t7743 = c2_9824->v; ({ const Value t7742 = ({ const Value t7741[] = {get(o_9829, NM(751), SITE(5052)), TX(449), Value(0.7)}; call(G.blend2_702, undefined, t7741, uint32_t(3)); }); set(t7743, NM(131), t7742, SITE(5053)); t7742; }); });
(void)({ const double t7744 = 0.035; set(c2_9824->v, NM(135), Value(t7744), SITE(5054)); t7744; });
(void)({ const Value t7745 = c2_9824->v; invoke(t7745, NM(132), SITE(5055), nullptr, uint32_t(0)); });
(void)({ const Value t7746 = c2_9824->v; ({ const Value t7747[] = {Value((num(({ const Value t7748[] = {element(W6_9885, 0.0), element(N8_9891, 0.0), Value(0.7)}; call(G.mix_26, undefined, t7748, uint32_t(3)); })) - 0.0)), add(({ const Value t7749[] = {element(W6_9885, 1.0), element(N8_9891, 1.0), Value(0.7)}; call(G.mix_26, undefined, t7749, uint32_t(3)); }), Value(0.06))}; invoke(t7746, NM(139), SITE(5056), t7747, uint32_t(2)); }); });
(void)({ const Value t7750 = c2_9824->v; ({ const Value t7751[] = {add(X_10135, Value(0.02)), Value((num(Y_10136) - 0.02))}; invoke(t7750, NM(138), SITE(5057), t7751, uint32_t(2)); }); });
(void)({ const Value t7752 = c2_9824->v; invoke(t7752, NM(136), SITE(5058), nullptr, uint32_t(0)); });
(void)({ const Value t7753 = c2_9824->v; invoke(t7753, NM(132), SITE(5059), nullptr, uint32_t(0)); });
(void)({ const Value t7754 = c2_9824->v; ({ const Value t7755[] = {Value((num(X_10135) - 0.03)), Value((num(Y_10136) - 0.02))}; invoke(t7754, NM(139), SITE(5060), t7755, uint32_t(2)); }); });
(void)({ const Value t7756 = c2_9824->v; ({ const Value t7757[] = {add(X_10135, Value(0.05)), Value((num(Y_10136) - 0.02))}; invoke(t7756, NM(138), SITE(5061), t7757, uint32_t(2)); }); });
(void)({ const Value t7758 = c2_9824->v; ({ const Value t7759[] = {add(X_10135, Value(0.075)), Value((num(Y_10136) - 0.13))}; invoke(t7758, NM(138), SITE(5062), t7759, uint32_t(2)); }); });
(void)({ const Value t7760 = c2_9824->v; ({ const Value t7761[] = {Value((num(X_10135) - 0.055)), Value((num(Y_10136) - 0.13))}; invoke(t7760, NM(138), SITE(5063), t7761, uint32_t(2)); }); });
(void)({ const Value t7762 = c2_9824->v; invoke(t7762, NM(137), SITE(5064), nullptr, uint32_t(0)); });
(void)({ Value t7764 = c2_9824->v; ({ const Value t7763 = get(o_9829, NM(751), SITE(5065)); set(t7764, NM(49), t7763, SITE(5066)); t7763; }); });
(void)({ const Value t7765 = c2_9824->v; invoke(t7765, NM(134), SITE(5067), nullptr, uint32_t(0)); });
if (fine_9839) {
{
(void)({ const Value t7766 = line8_9843; set(c2_9824->v, NM(131), t7766, SITE(5068)); t7766; });
(void)({ const double t7767 = lw_9842; set(c2_9824->v, NM(135), Value(t7767), SITE(5069)); t7767; });
(void)({ const Value t7768 = c2_9824->v; invoke(t7768, NM(136), SITE(5070), nullptr, uint32_t(0)); });
}
}
}
}
(void)f595(Value(function(w625, "", 0, {q2_9830, Value(near11_9840), Value(px3_9834), Value(blink2_9857), Value(reinterpret_cast<uint64_t>(c2_9824), 0), ink_9851, hcol_9850, pat_9848, face4_9898, Value(fine_9839), al_9862, line8_9843, Value(lw_9842), Value(hs_9889), id_9836, o_9829, pale2_9852, other2_9849, base9_9847, chew_9858, Value(young_9835), suit2_9844, T4_9837, itch_9856, eat_9863, name_9825, given2_9846, Value(m3_9833), Value(close3_9841), Value(flick22_9860), Value(flick3_9859), ha_9892, Value(step3_9838), Value(ph_9864)}, 2)), c2_9824, N8_9891, face4_9898, squeeze2_9897, hs_9889, ha_9892);
(void)({ const Value t7769 = c2_9824->v; invoke(t7769, NM(61), SITE(5071), nullptr, uint32_t(0)); });
return undefined;
}
// nk 24257
Value f638(Value q2_10190, Value eat_10229, Value fly3_10203, Value N1_10260, Value ends4_10262, Value H5_10193, Value c2_10184, Value a2_10218, Value b_10219, Value bx2_10216, Value ct_10225, Value st4_10226, double by2_10223) { Globals& G = *now_; 
double e_10323 = (truthy(({ const Value t9661 = get(q2_10190, NM(790), SITE(6247)); !truthy(t9661) ? t9661 : Value(less(eat_10229, Value(0.5), 0)); })) ? (1.0 - num(fly3_10203)) : 0.0); Value mxx_10324 = ({ const Value t9662[] = {element(N1_10260, 0.0), element(ends4_10262, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9662, uint32_t(3)); }); Value myy_10325 = ({ const Value t9663[] = {element(N1_10260, 1.0), element(ends4_10262, 1.0), Value(0.5)}; call(G.mix_26, undefined, t9663, uint32_t(3)); }); Value p_10326 = (truthy(({ const Value t9670 = get(q2_10190, NM(790), SITE(6248)); !truthy(t9670) ? t9670 : Value(less(eat_10229, Value(0.5), 0)); })) ? listed({N1_10260, listed({({ Value t9664 = element(N1_10260, 0.0); add(t9664, Value(((((0.13 * e_10323) + (0.06 * num(fly3_10203))) * num(H5_10193)) * 0.9))); }), ({ const Value t9665[] = {element(N1_10260, 1.0), element(ends4_10262, 1.0), ({ const Value t9666[] = {Value((-0.12)), Value(0.22), Value(e_10323)}; call(G.mix_26, undefined, t9666, uint32_t(3)); })}; call(G.mix_26, undefined, t9665, uint32_t(3)); })}), listed({Value(({ double t9667 = (num(mxx_10324) - ((0.05 * num(H5_10193)) * e_10323)); (t9667 - ((0.02 * num(fly3_10203)) * num(H5_10193))); })), ({ const Value t9668[] = {element(N1_10260, 1.0), element(ends4_10262, 1.0), Value(0.62)}; call(G.mix_26, undefined, t9668, uint32_t(3)); })}), ends4_10262}) : listed({N1_10260, listed({add(mxx_10324, Value(({ double t9669 = (0.035 * num(H5_10193)); (t9669 * (1.0 - num(fly3_10203))); }))), myy_10325}), ends4_10262}));
(void)({ Value t9678 = ({ Arr* t9671 = array(2); t9671->push(f632(Value((num(a2_10218) * 0.2)), Value(0.0), bx2_10216, ct_10225, st4_10226, by2_10223)); spread(t9671, p_10326); Value{t9671}; }); f588(c2_10184, t9678, ({ Arr* t9672 = array(4); t9672->push(Value((num(b_10219) * 0.8))); t9672->push(({ const Value t9673[] = {Value((num(get(q2_10190, NM(86), SITE(6249))) * 1.7)), Value((num(b_10219) * 0.5))}; call(G.max3_691, undefined, t9673, uint32_t(2)); })); spread(t9672, ({ const Value t9676 = ({ const Value t9674 = p_10326; ({ const Value t9675[] = {Value(2.0)}; invoke(t9674, NM(187), SITE(6250), t9675, uint32_t(1)); }); }); ({ const Value t9677[] = {Value(function(w639, "", 0, {q2_10190}, 2))}; invoke(t9676, NM(41), SITE(6251), t9677, uint32_t(1)); }); })); t9672->push(Value((num(get(q2_10190, NM(86), SITE(6252))) * 0.95))); Value{t9672}; })); });
return undefined;
}
// function 28396
Value w892(const Call& c) { (void)c;   const Value S37_11697 = c.fn->held_()[0];  Value b_11700 = c[0]; Value i_11701 = c[1]; 
return ({ const Value t13913 = b_11700; ({ const Value t13914[] = {({ Value t13915 = add(get(S37_11697, NM(0), SITE(8854)), Value(0.8)); add(t13915, Value((num(i_11701) * 0.7))); }), get(S37_11697, NM(74), SITE(8855))}; invoke(t13913, NM(886), SITE(8856), t13914, uint32_t(2)); }); });
}
// function 28949
Value w984(const Call& c) { (void)c;     Value S38_11886 = c[0]; 
return ({ Obj* t15102 = object(6); copyInto(t15102, ({ const Value t15103 = S38_11886; ({ const Value t15104[] = {({ const Value t15105 = S38_11886; ({ const Value t15106[] = {TX(653), TX(867), TX(16), TX(652)}; invoke(t15105, NM(887), SITE(9699), t15106, uint32_t(4)); }); })}; invoke(t15103, NM(877), SITE(9700), t15104, uint32_t(1)); }); })); t15102->put(NM(115), Value(2.0)); t15102->put(NM(116), TX(1029)); t15102->put(NM(102), TX(1030)); t15102->put(NM(103), TX(1031)); t15102->put(NM(113), Value(1.0)); Value{t15102}; });
}
// police 29169
static Sleeper g1018(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11959 = c[0]; Value x_11960 = c[1]; Value t15558 = c[2]; if (t15558.undef()) t15558 = Value(false); Value loud_11961 = t15558; 
double s2_11962 = (truthy(loud_11961) ? ({ ({ const Value t15559 = S37_11959; ({ const Value t15560[] = {TX(718), Value((-8.0)), made(SHAPE(185), {Value((num(element(get(S37_11959, NM(288), SITE(9983)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t15559, NM(870), SITE(9984), t15560, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_11962; undefined; });
Value v_11963 = (co_await Each{({ const Value t15561 = S37_11959; ({ const Value t15562[] = {made(SHAPE(202), {TX(913), ({ const Value t15564 = ({ Value t15563 = G.COPS_911; element(t15563, get(get(S37_11959, NM(907), SITE(9985)), NM(62), SITE(9986))); }); truthy(t15564) ? t15564 : TX(297); }), x_11960, loud_11961})}; invoke(t15561, NM(898), SITE(9987), t15562, uint32_t(1)); }); })});
if (!truthy(v_11963)) {
co_return null;
}
(void)({ const Value t15567 = ({ const Value t15566 = loud_11961; !truthy(t15566) ? t15566 : ({ const Value t15565[] = {S37_11959, TX(1043), v_11963, made(SHAPE(203), {Value(1.5)})}; call(G.ride2_924, undefined, t15565, uint32_t(4)); }); }); set(v_11963, NM(26), t15567, SITE(9988)); t15567; });
co_return v_11963;
}
Value w1018(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1018(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cuff 29190
static Sleeper g1021(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11968 = c[0]; Value c2_11969 = c[1]; Value r_11970 = c[2]; 
(void)(co_await Each{({ const Value t15597 = c2_11969; ({ const Value t15598[] = {Value(({ Value t15599 = get(r_11970, NM(0), SITE(10006)); (num(t15599) - (num(get(r_11970, NM(85), SITE(10007))) * 0.55)); })), get(r_11970, NM(74), SITE(10008)), made(SHAPE(179), {Value(true)})}; invoke(t15597, NM(886), SITE(10009), t15598, uint32_t(3)); }); })});
(void)({ const double t15601 = (({ Value t15600 = get(r_11970, NM(0), SITE(10010)); less(t15600, get(c2_11969, NM(0), SITE(10011)), 1); }) ? 1.0 : (-1.0)); set(c2_11969, NM(85), Value(t15601), SITE(10012)); t15601; });
(void)({ const Value t15602 = get(c2_11969, NM(85), SITE(10013)); set(r_11970, NM(85), t15602, SITE(10014)); t15602; });
(void)({ const Value t15603 = S37_11968; ({ const Value t15604[] = {TX(1044), Value((-16.0)), r_11970}; invoke(t15603, NM(870), SITE(10015), t15604, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15605 = S37_11968; ({ const Value t15606[] = {({ const Value t15607 = c2_11969; ({ const Value t15608[] = {TX(1045), Value(3.0)}; invoke(t15607, NM(890), SITE(10016), t15608, uint32_t(2)); }); }), ({ const Value t15609 = r_11970; ({ const Value t15610[] = {TX(1046), Value(3.0)}; invoke(t15609, NM(890), SITE(10017), t15610, uint32_t(2)); }); })}; invoke(t15605, NM(232), SITE(10018), t15606, uint32_t(2)); }); })});
(void)({ const Value t15612 = ({ const Value t15611 = TX(1046); set(r_11970, NM(84), t15611, SITE(10019)); t15611; }); set(r_11970, NM(433), t15612, SITE(10020)); t15612; });
(void)({ const double t15613 = 0.0; set(r_11970, NM(636), Value(t15613), SITE(10021)); t15613; });
co_return undefined;
}
Value w1021(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1021(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30237
Value w1141(const Call& c) { (void)c;     Value a2_12237 = c[0]; 
return ({ const Value t17937 = a2_12237; ({ const Value t17938[] = {Value(1.0), made(SHAPE(179), {Value(true)})}; invoke(t17937, NM(892), SITE(11632), t17938, uint32_t(2)); }); });
}
// function 31343
Value w1264(const Call& c) { (void)c;   const Value l_12599 = c.fn->held_()[0]; const Value S37_12598 = c.fn->held_()[1];  Value a2_12600 = c[0]; Value i_12601 = c[1]; 
return ({ const Value t20137 = Value(function(w1265, "", 0, {a2_12600, i_12601, l_12599, S37_12598}, 0)); call(t20137, undefined, nullptr, uint32_t(0)); });
}
// function 33064
static Sleeper g1342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value g_12849 = c.fn->held_()[0]; const Value a2_12846 = c.fn->held_()[1]; const Value b_12847 = c.fn->held_()[2];  
while (!truthy(get(g_12849, NM(896), SITE(14041)))) {
{
(void)(co_await Rest{undefined});
(void)({ const double t21726 = (num(({ Value t21725 = get(a2_12846, NM(0), SITE(14042)); add(t21725, get(b_12847, NM(0), SITE(14043))); })) / 2.0); set(g_12849, NM(0), Value(t21726), SITE(14044)); t21726; });
(void)({ const bool t21727 = false; set(g_12849, NM(919), Value(t21727), SITE(14045)); t21727; });
}
}
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33234
Value w1367(const Call& c) { (void)c;     Value a2_12907 = c[0]; Value i_12908 = c[1]; 
return ({ const Value t22081 = a2_12907; ({ const Value t22082[] = {(truthy(double(i32(num(i_12908)) & i32(1.0))) ? TX(603) : TX(47)), Value(7.0), made(SHAPE(92), {(truthy(double(i32(num(i_12908)) & i32(1.0))) ? TX(607) : ({ 0.0; undefined; }))})}; invoke(t22081, NM(890), SITE(14285), t22082, uint32_t(3)); }); });
}
// function 42424
Value w1616(const Call& c) { (void)c;     Value t_14624 = c[0]; 
return ({ const Value t26537 = regex(TX(1567), ""); ({ const Value t26538[] = {t_14624}; invoke(t26537, NM(186), SITE(17618), t26538, uint32_t(1)); }); });
}
// function 43921
Value w1729(const Call& c) { (void)c;   const Value mid6_15288 = c.fn->held_()[0]; const Value Q_15262 = c.fn->held_()[1]; const Value e_15375 = c.fn->held_()[2];  Value i_15376 = c[0]; 
return Value(({ double t27747 = f1724(element(Q_15262, i_15376)); (t27747 + (num(e_15375) * 0.17)); }));
}
// function 46512
Value w1824(const Call& c) { Globals& G = *now_; (void)c;   const Value world_16538 = c.fn->held_()[0]; const double day17_16541 = num(c.fn->held_()[1]);  Value l_16547 = c[0]; 
(void)({ const Value t29616 = G.SUNS_1286; ({ const Value t29617[] = {world_16538, made(SHAPE(324), {Value(day17_16541), l_16547})}; invoke(t29616, NM(150), SITE(19381), t29617, uint32_t(2)); }); });
return l_16547;
}
// mat5 51470
Value f1964(Value q2_18067, Value a2_18068, Box* tone3_17186, Value i_18048, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { Globals& G = *now_; if (missing(a2_18068)) a2_18068 = Value(1.0); 
return ({ const Value t34292[] = {({ const Value t34293[] = {({ Value t34296 = get(i_18048, NM(74), SITE(22134)); f2114(t34296, ({ const Value t34294 = L2_17146->v; ({ const Value t34295[] = {q2_18067}; invoke(t34294, NM(229), SITE(22135), t34295, uint32_t(1)); }); }), ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117); }), get(L2_17146->v, NM(62), SITE(22136)), Value((0.5 * (1.0 - num(get(L2_17146->v, NM(223), SITE(22137))))))}; call(G.mixc_1313, undefined, t34293, uint32_t(3)); }), a2_18068}; call(G.css_1312, undefined, t34292, uint32_t(2)); });
}
Value w1964(const Call& c) { (void)c; Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_18048 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17096 = c.fn->held_()[5]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f1964(c[0], c[1], tone3_17186, i_18048, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); }
// on13 52917
bool f2053(Value X_18718, double pad2_18719, Box* PX_17125, Value z_18712, Value box10_17094, Box* right_17124, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106) { if (missing(pad2_18719)) pad2_18719 = 60.0; 
Value x_18720 = f2094(X_18718, z_18712, carX_17120, s2_17116, f3_17114, dz_17106);
return (less(x_18720, Value((num(get(box10_17094, NM(0), SITE(23046))) - pad2_18719)), 1) && less(x_18720, add(right_17124->v, Value(pad2_18719)), 0));
}
// slew 53093
Value f2064(Value dir_18798, Value side7_18799, Value v__18800, Value x_18801, double y_18802, Value long3_18803, Box* c2_17093, Box* eye3_17118) { Globals& G = *now_; if (missing(long3_18803)) long3_18803 = Value(4.5); 
double a2_18804 = ({ Value t36027 = ({ const Value t36026[] = {Value((num(side7_18799) / Jmax(9.0, std::fabs(num(v__18800))))), Value((-0.22)), Value(0.22)}; call(G.clamp_25, undefined, t36026, uint32_t(3)); }); (num(t36027) * Jmin(1.0, (5.0 / num(long3_18803)))); });
if ((std::fabs(a2_18804) < 0.01)) {
return undefined;
}
(void)({ const Value t36028 = c2_17093->v; ({ const Value t36029[] = {x_18801, Value(y_18802)}; invoke(t36028, NM(153), SITE(23127), t36029, uint32_t(2)); }); });
(void)({ const Value t36030 = c2_17093->v; ({ const Value t36031[] = {Value((((((-num(dir_18798)) * a2_18804) * num(eye3_17118->v)) / 30.0) * 1.2))}; invoke(t36030, NM(526), SITE(23128), t36031, uint32_t(1)); }); });
(void)({ const Value t36032 = c2_17093->v; ({ const Value t36033[] = {Value(std::cos(a2_18804)), Value(1.0)}; invoke(t36032, NM(128), SITE(23129), t36033, uint32_t(2)); }); });
(void)({ const Value t36034 = c2_17093->v; ({ const Value t36035[] = {Value((-num(x_18801))), Value((-y_18802))}; invoke(t36034, NM(153), SITE(23130), t36035, uint32_t(2)); }); });
return undefined;
}
// function 53222
Value w2192(const Call& c) { (void)c;   const Value world_17095 = c.fn->held_()[0]; const Value g_19456 = c.fn->held_()[1]; Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_17094 = c.fn->held_()[10]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17096 = c.fn->held_()[13]; Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return ({ Value t37092; t37092 = ({ const Value t37093 = get(world_17095, NM(62), SITE(23755)); const Value t37094 = get(t37093, NM(1350), SITE(23756)); if (t37094.none()) goto L37091; ({ const Value t37095[] = {f2116(keep4_17197, big3_17190, turn4_17110, sunX_17131, view10_17127, along3_17294, inTunnel_17203, c2_17093, box10_17094, right_17124, world_17095, land_17111, st4_17096, s2_17116, v_17103, vel_17102, f3_17114, k_17113, dz_17106, PX_17125, PY_17126, H0_17119, yh_17122, bot_17123, X02_17221, X12_17222, L2_17146, line8_17182, pale2_17181, white2_17140, here3_17117, time_17108, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, win3_17166, hour_17162, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, tone3_17186, across2_17255, airy2_17184, frost_17176, dry6_17177, ground4_17179, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193), g_19456, Value(true)}; call(t37094, t37093, t37095, uint32_t(3)); }); }); L37091: t37092; });
}
// feet2 53699
Value f2211(Value v_19597, Value st4_19544) { 
return (equal(get(st4_19544, NM(830), SITE(24045)), TX(640)) ? add(Value(Jround((num(v_19597) * 3.281))), TX(1694)) : add(v_19597, TX(1586)));
}
// rigTrailer 56786
bool f2252(Value K_19813, Value o_19814, Value z_19815, Value H5_19816) { Globals& G = *now_; 
Value q2_19817 = ({ Value t37875 = G.RIG_1591; element(t37875, get(o_19814, NM(107), SITE(24367))); });
if (!truthy(q2_19817)) {
return false;
}
(void)f2250(K_19813, o_19814, z_19815, H5_19816, 1.0, Value(function(w2253, "", 3, {o_19814, q2_19817, K_19813, z_19815}, 2)));
return true;
}
Value w2252(const Call& c) { (void)c;  return Value(f2252(c[0], c[1], c[2], c[3])); }
// r 58143
Value f2297(Value n3_20158, Value world_20134, Box* i_20152) { Globals& G = *now_; 
return ({ const Value t38525[] = {get(world_20134, NM(72), SITE(24781)), add(Value(1900.0), n3_20158), i_20152->v}; call(G.hash_29, undefined, t38525, uint32_t(3)); });
}
// function 58143
Value w2298(const Call& c) { (void)c;   const double X_20153 = num(c.fn->held_()[0]);  Value q3_20159 = c[0]; 
return Value(((equal(get(q3_20159, NM(9), SITE(24782)), TX(97)) && less(Value(X_20153), add(get(q3_20159, NM(81), SITE(24783)), Value(130.0)), 1)) && (X_20153 < (num(get(q3_20159, NM(82), SITE(24784))) - 150.0))));
}
// function 59074
Value w2373(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_20657 = c.fn->held_()[0]; const Value d_20658 = c.fn->held_()[1]; const Value i_20661 = c.fn->held_()[2];  Value K3_20689 = c[0]; Value P15_20690 = c[1]; 
{ double e_20691 = 0.0;
for (; (e_20691 < 5.0); (e_20691 = (e_20691 + 1.0))) {
{
double a2_20692 = (3.0 + (e_20691 * 4.0)); double h4_20693 = ({ double t39704 = (2.6 + (1.1 * std::sin(({ double t39703 = (num(get(K3_20689, NM(94), SITE(25448))) * 0.9); (t39703 + (e_20691 * 1.3)); })))); (t39704 * (0.6 + (0.4 * Jmod(e_20691, 2.0)))); }); double g_20694 = 5.0; Value w_20695 = Value(array());
{ double q2_20696 = 0.0;
for (; (q2_20696 <= g_20694); (q2_20696 = (q2_20696 + 1.0))) {
{
double u_20697 = (((q2_20696 / g_20694) * 2.0) - 1.0);
(void)({ const Value t39706 = w_20695; ({ const Value t39707[] = {listed({Value((a2_20692 + (u_20697 * 0.7))), Value((0.9 + (h4_20693 * (1.0 - (u_20697 * u_20697)))))})}; invoke(t39706, NM(5), SITE(25449), t39707, uint32_t(1)); }); });
}
} }
(void)({ const Value t39708 = P15_20690; ({ const Value t39709[] = {listed({w_20695, ({ const Value t39710 = w_20695; ({ const Value t39711[] = {Value(function(w2374, "", 1, {Value(a2_20692)}, 2))}; invoke(t39710, NM(41), SITE(25450), t39711, uint32_t(1)); }); })}), ({ const Value t39712 = K3_20689; ({ const Value t39713[] = {({ const Value t39714 = K3_20689; ({ const Value t39715[] = {get(L2_20657, NM(62), SITE(25451)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L2_20657, NM(223), SITE(25452))))))}; invoke(t39714, NM(189), SITE(25453), t39715, uint32_t(3)); }); }), Value(0.34)}; invoke(t39712, NM(188), SITE(25454), t39713, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P15_20690, NM(191), SITE(25455))))))}; invoke(t39708, NM(205), SITE(25456), t39709, uint32_t(3)); }); });
if (less(d_20658, Value(0.02), 1)) {
(void)({ const Value t39716 = P15_20690; ({ const Value t39717[] = {Value(a2_20692), Value(1.2), Value(3.4), ({ const Value t39718[] = {K3_20689, Value(double(i32(num(add(i_20661, Value(e_20691)))) & i32(15.0))), Value(12.0)}; call(G.hue_1652, undefined, t39718, uint32_t(3)); }), Value(0.3)}; invoke(t39716, NM(219), SITE(25457), t39717, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 59124
Value w2383(const Call& c) { (void)c;   const double w_20709 = num(c.fn->held_()[0]); const double g_20717 = num(c.fn->held_()[1]);  Value b_20729 = c[0]; 
return listed({listed({Value(((w_20709 - g_20717) + 0.7)), b_20729}), listed({Value((w_20709 - 0.7)), b_20729})});
}
// function 59176
Value w2389(const Call& c) { (void)c;   const double X_20758 = num(c.fn->held_()[0]); const double G14_20752 = num(c.fn->held_()[1]);  Value q2_20762 = c[0]; 
return Value((((equal(get(q2_20762, NM(9), SITE(25541)), TX(159)) && less(get(q2_20762, NM(74), SITE(25542)), Value(210.0), 0)) && ((X_20758 + G14_20752) > (num(get(q2_20762, NM(81), SITE(25543))) - 46.0))) && less(Value(X_20758), add(get(q2_20762, NM(81), SITE(25544)), Value(60.0)), 0)));
}
// function 63599
Value w2418(const Call& c) { Globals& G = *now_; (void)c;   const Value X_20969 = c.fn->held_()[0]; const Value r_20967 = c.fn->held_()[1];  Value K3_20994 = c[0]; 
return ({ const Value t40396[] = {K3_20994, made(SHAPE(410), {X_20969}), Value(58.4), ({ Arr* t40397 = array(2); t40397->push(listed({Value((3.0 + (5.0 * num(({ const Value t40398[] = {Value(10.0)}; call(r_20967, undefined, t40398, uint32_t(1)); }))))), TX(1816), ({ Value t40400 = listed({TX(1817), TX(1818), TX(1819)}); element(t40400, double(i32((num(({ const Value t40399[] = {Value(11.0)}; call(r_20967, undefined, t40399, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t40397, (less(({ const Value t40404[] = {Value(12.0)}; call(r_20967, undefined, t40404, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t40401[] = {Value(13.0)}; call(r_20967, undefined, t40401, uint32_t(1)); }))))), TX(1267), ({ Value t40403 = listed({TX(1820), TX(1821), TX(1822)}); element(t40403, double(i32((num(({ const Value t40402[] = {Value(14.0)}; call(r_20967, undefined, t40402, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t40397}; })}; call(G.cars3_1763, undefined, t40396, uint32_t(4)); });
}
// foot7 63732
Value f2429(Value K3_21080, Value P15_21081, Value q3_21082, double H5_21066, double W6_21064) { Globals& G = *now_; 
return ({ const Value t40576[] = {K3_21080, P15_21081, listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((H5_21066 * 0.7))}), listed({Value(W6_21064), Value((H5_21066 * 0.7))}), listed({Value(W6_21064), Value(0.0)})}), q3_21082, Value(0.5)}; call(G.LIT3_1656, undefined, t40576, uint32_t(5)); });
}
// function 63754
Value w2436(const Call& c) { (void)c;   const Value X_21113 = c.fn->held_()[0];  Value q3_21114 = c[0]; 
return Value(((equal(get(q3_21114, NM(9), SITE(26068)), TX(159)) && less(get(q3_21114, NM(74), SITE(26069)), Value(100.0), 0)) && (std::fabs((num(get(q3_21114, NM(81), SITE(26070))) - num(X_21113))) < 50.0)));
}
// function 66625
Value w2518(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_21697 = c.fn->held_()[0]; const double out7_21699 = num(c.fn->held_()[1]); const Value P14_21694 = c.fn->held_()[2]; const Value K_21686 = c.fn->held_()[3]; const double m3_21691 = num(c.fn->held_()[4]);  Value x_21720 = c[0]; Value b_21721 = c[1]; Value t41907 = c[2]; if (t41907.undef()) t41907 = Value(2.6); Value R3_21722 = t41907; Value t41908 = c[3]; if (t41908.undef()) t41908 = G.WARM10_1875; Value col_21723 = t41908; 
if (less(get(L2_21697, NM(179), SITE(26859)), Value(0.03), 0)) {
return undefined;
}
double v_21724 = (num(get(L2_21697, NM(179), SITE(26860))) * (0.35 + (0.65 * out7_21699)));
(void)({ const Value t41909 = P14_21694; ({ const Value t41910[] = {x_21720, b_21721, Value(0.1), ({ const Value t41911 = K_21686; ({ const Value t41912[] = {col_21723, Value((0.95 * v_21724))}; invoke(t41911, NM(188), SITE(26861), t41912, uint32_t(2)); }); }), Value(false)}; invoke(t41909, NM(207), SITE(26862), t41910, uint32_t(5)); }); });
(void)({ const Value t41913[] = {K_21686, ({ const Value t41914 = P14_21694; ({ const Value t41915[] = {x_21720}; invoke(t41914, NM(76), SITE(26863), t41915, uint32_t(1)); }); }), ({ const Value t41916 = P14_21694; ({ const Value t41917[] = {b_21721}; invoke(t41916, NM(198), SITE(26864), t41917, uint32_t(1)); }); }), Value((num(R3_21722) * m3_21691)), col_21723, Value((0.34 * v_21724))}; call(G.glow_1570, undefined, t41913, uint32_t(6)); });
return undefined;
}
// at11 67574
Value f2555(double a2_21979, double v_21980, Value l1_21964, Value r12_21965, Value l2_21966, Value r22_21967, Value ya_21968, Value yb_21969, Value yc_21970, Value yd_21971) { Globals& G = *now_; 
return listed({({ const Value t42394[] = {({ const Value t42395[] = {l1_21964, r12_21965, Value(a2_21979)}; call(G.mix_26, undefined, t42395, uint32_t(3)); }), ({ const Value t42396[] = {l2_21966, r22_21967, Value(a2_21979)}; call(G.mix_26, undefined, t42396, uint32_t(3)); }), Value(v_21980)}; call(G.mix_26, undefined, t42394, uint32_t(3)); }), ({ const Value t42397[] = {({ const Value t42398[] = {ya_21968, yb_21969, Value(a2_21979)}; call(G.mix_26, undefined, t42398, uint32_t(3)); }), ({ const Value t42399[] = {yc_21970, yd_21971, Value(a2_21979)}; call(G.mix_26, undefined, t42399, uint32_t(3)); }), Value(v_21980)}; call(G.mix_26, undefined, t42397, uint32_t(3)); })});
}
// function 68003
Value w2599(const Call& c) { (void)c;   const Value c2_22310 = c.fn->held_()[0];  Value p_22335 = c[0]; Value i_22336 = c[1]; 
return ({ const Value t43121 = c2_22310; const Value t43122 = element(t43121, (truthy(i_22336) ? TX(87) : TX(88))); ({ const Value t43123[] = {element(p_22335, 0.0), element(p_22335, 1.0)}; call(t43122, t43121, t43123, uint32_t(2)); }); });
}
// shrine 69954
Value f2633(Value K_22653, Value P14_22654, double a2_22655, Value h4_22656, Value kind3_22657, Value mat5_22658, Value r_22659, double u_22660, bool fine_22661) { Globals& G = *now_; 
Value br_22662 = ({ const Value t43874[] = {({ Value t43876 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t43876, double(i32((num(({ const Value t43875[] = {Value(u_22660)}; call(r_22659, undefined, t43875, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_22658, undefined, t43874, uint32_t(1)); }); Value pale2_22663 = ({ const Value t43877[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_22658, undefined, t43877, uint32_t(1)); }); Value gold_22664 = ({ const Value t43878[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_22658, undefined, t43878, uint32_t(1)); }); Value body3_22665 = (equal(kind3_22657, Value(3.0)) ? pale2_22663 : br_22662); double w_22666 = (num(h4_22656) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_22657))); Value dk_22668 = ({ const Value t43879[] = {K_22653, Value(0.5)}; call(G.shade5_1987, undefined, t43879, uint32_t(2)); });
if (equal(kind3_22657, Value(0.0))) {
{
(void)f2634(0.0, 0.1, 1.0, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2634(0.1, 0.2, 0.84, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2634(0.2, 0.3, 0.7, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2635(0.3, 0.82, 0.52, body3_22665, P14_22654, a2_22655, w_22666, h4_22656, fine_22661);
(void)({ const Value t43880 = P14_22654; ({ const Value t43881[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.09))), Value((num(h4_22656) * 0.74))}), listed({Value(a2_22655), h4_22656}), listed({Value((a2_22655 + (w_22666 * 0.09))), Value((num(h4_22656) * 0.74))})}), (less(({ const Value t43882[] = {Value((u_22660 + 1.0))}; call(r_22659, undefined, t43882, uint32_t(1)); }), Value(0.4), 0) ? gold_22664 : body3_22665), Value(fine_22661)}; invoke(t43880, NM(203), SITE(28033), t43881, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_22657, Value(1.0)) || equal(kind3_22657, Value(3.0)))) {
{
(void)f2634(0.0, 0.34, 0.9, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2634(0.34, 0.42, 0.74, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2634(0.42, 0.5, 0.58, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)({ const Value t43883 = P14_22654; ({ const Value t43884[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.4))), Value((num(h4_22656) * 0.5))}), listed({Value((a2_22655 - (w_22666 * 0.4))), Value((num(h4_22656) * 0.74)), Value((a2_22655 - (w_22666 * 0.1))), Value((num(h4_22656) * 0.88))}), listed({Value(a2_22655), h4_22656}), listed({Value((a2_22655 + (w_22666 * 0.1))), Value((num(h4_22656) * 0.88))}), listed({Value((a2_22655 + (w_22666 * 0.4))), Value((num(h4_22656) * 0.74)), Value((a2_22655 + (w_22666 * 0.4))), Value((num(h4_22656) * 0.5))})}), (equal(kind3_22657, Value(3.0)) ? gold_22664 : body3_22665), Value(fine_22661)}; invoke(t43883, NM(456), SITE(28034), t43884, uint32_t(3)); }); });
for (Walk t43885(listed({Value((-1.0)), Value(1.0)})); t43885.next();) { Value d2_22680 = t43885.now();
{
(void)({ const Value t43886 = P14_22654; ({ const Value t43887[] = {listed({listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.86))), Value((num(h4_22656) * 0.34))}), listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.8))), Value((num(h4_22656) * 0.46))}), listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.72))), Value((num(h4_22656) * 0.34))})}), body3_22665, Value(fine_22661)}; invoke(t43886, NM(203), SITE(28035), t43887, uint32_t(3)); }); });
(void)({ const Value t43888 = P14_22654; ({ const Value t43889[] = {listed({listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.62))), Value((num(h4_22656) * 0.42))}), listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.56))), Value((num(h4_22656) * 0.54))}), listed({Value((a2_22655 + ((num(d2_22680) * w_22666) * 0.5))), Value((num(h4_22656) * 0.42))})}), body3_22665, Value(fine_22661)}; invoke(t43888, NM(203), SITE(28036), t43889, uint32_t(3)); }); });
}
}
(void)({ const Value t43890 = P14_22654; ({ const Value t43891[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.3))), Value(0.0)}), listed({Value((a2_22655 - (w_22666 * 0.3))), Value((num(h4_22656) * 0.24))}), listed({Value(a2_22655), Value((num(h4_22656) * 0.38))}), listed({Value((a2_22655 + (w_22666 * 0.3))), Value((num(h4_22656) * 0.24))}), listed({Value((a2_22655 + (w_22666 * 0.3))), Value(0.0)})}), body3_22665, Value(fine_22661)}; invoke(t43890, NM(203), SITE(28037), t43891, uint32_t(3)); }); });
}
} else {
if (equal(kind3_22657, Value(2.0))) {
{
(void)f2634(0.0, 0.4, 0.8, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)({ const Value t43892 = P14_22654; ({ const Value t43893[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.92))), Value((num(h4_22656) * 0.4))}), listed({Value((a2_22655 - (w_22666 * 0.3))), Value((num(h4_22656) * 0.62))}), listed({Value((a2_22655 + (w_22666 * 0.3))), Value((num(h4_22656) * 0.62))}), listed({Value((a2_22655 + (w_22666 * 0.92))), Value((num(h4_22656) * 0.4))})}), body3_22665, Value(fine_22661)}; invoke(t43892, NM(203), SITE(28038), t43893, uint32_t(3)); }); });
(void)f2635(0.6, 1.0, 0.34, body3_22665, P14_22654, a2_22655, w_22666, h4_22656, fine_22661);
}
} else {
{
(void)f2634(0.0, 0.3, 1.0, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)f2634(0.3, 0.44, 0.8, P14_22654, a2_22655, w_22666, h4_22656, body3_22665, fine_22661);
(void)({ const Value t43894 = P14_22654; ({ const Value t43895[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.66))), Value((num(h4_22656) * 0.44))}), listed({Value((a2_22655 - (w_22666 * 0.6))), Value((num(h4_22656) * 0.78))}), listed({Value((a2_22655 - (w_22666 * 0.3))), Value((num(h4_22656) * 0.7))}), listed({Value((a2_22655 - (w_22666 * 0.1))), Value((num(h4_22656) * 0.9))}), listed({Value((a2_22655 + (w_22666 * 0.3))), Value((num(h4_22656) * 0.74))}), listed({Value((a2_22655 + (w_22666 * 0.5))), Value((num(h4_22656) * 0.8))}), listed({Value((a2_22655 + (w_22666 * 0.66))), Value((num(h4_22656) * 0.44))})}), body3_22665, Value(fine_22661)}; invoke(t43894, NM(203), SITE(28039), t43895, uint32_t(3)); }); });
if (fine_22661) {
(void)({ const Value t43896 = P14_22654; ({ const Value t43897[] = {({ const Value t43898[] = {Value(((u_22660 * 7.0) + 3.0)), Value(a2_22655), Value((num(h4_22656) * 0.84)), Value((w_22666 * 0.34)), Value((num(h4_22656) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_1930, undefined, t43898, uint32_t(7)); }), ({ const Value t43899[] = {listed({Value(96.0), Value(122.0), Value(70.0)})}; call(mat5_22658, undefined, t43899, uint32_t(1)); }), Value(false)}; invoke(t43896, NM(203), SITE(28040), t43897, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_22661) {
return undefined;
}
double door4_22670 = (w_22666 * 0.13);
if (!equal(kind3_22657, Value(0.0))) {
{
(void)({ const Value t43900 = P14_22654; ({ const Value t43901[] = {listed({listed({Value((a2_22655 - door4_22670)), Value(0.0)}), listed({Value((a2_22655 - door4_22670)), Value((num(h4_22656) * 0.13))}), listed({Value((a2_22655 - door4_22670)), Value((num(h4_22656) * 0.2)), Value(a2_22655), Value((num(h4_22656) * 0.22))}), listed({Value((a2_22655 + door4_22670)), Value((num(h4_22656) * 0.2)), Value((a2_22655 + door4_22670)), Value((num(h4_22656) * 0.13))}), listed({Value((a2_22655 + door4_22670)), Value(0.0)})}), dk_22668}; invoke(t43900, NM(456), SITE(28041), t43901, uint32_t(2)); }); });
if (!equal(kind3_22657, Value(2.0))) {
for (Walk t43902(listed({Value((-0.58)), Value(0.58)})); t43902.next();) { Value d2_22681 = t43902.now();
(void)({ const Value t43903 = P14_22654; ({ const Value t43904[] = {listed({listed({Value(((a2_22655 + (num(d2_22681) * w_22666)) - (door4_22670 * 0.6))), Value((num(h4_22656) * 0.06))}), listed({Value(((a2_22655 + (num(d2_22681) * w_22666)) - (door4_22670 * 0.6))), Value((num(h4_22656) * 0.14))}), listed({Value((a2_22655 + (num(d2_22681) * w_22666))), Value((num(h4_22656) * 0.2)), Value(((a2_22655 + (num(d2_22681) * w_22666)) + (door4_22670 * 0.6))), Value((num(h4_22656) * 0.14))}), listed({Value(((a2_22655 + (num(d2_22681) * w_22666)) + (door4_22670 * 0.6))), Value((num(h4_22656) * 0.06))})}), dk_22668, Value(false)}; invoke(t43903, NM(456), SITE(28042), t43904, uint32_t(3)); }); });
}
}
}
}
Value l_22671 = Value(array());
{ double e_22682 = 1.0;
for (; ({ double t43906 = e_22682; (t43906 < (((num(h4_22656) * num(get(P14_22654, NM(191), SITE(28043)))) > 90.0) ? 9.0 : 5.0)); }); (e_22682 = (e_22682 + 1.0))) {
{
double y_22683 = ({ double t43908 = ({ double t43907 = (num(h4_22656) * (equal(kind3_22657, Value(0.0)) ? 0.3 : 0.34)); (t43907 * e_22682); }); (t43908 / (((num(h4_22656) * num(get(P14_22654, NM(191), SITE(28044)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t43909 = l_22671; ({ const Value t43910[] = {listed({listed({Value((a2_22655 - (w_22666 * 0.84))), Value(y_22683)}), listed({Value((a2_22655 + (w_22666 * 0.84))), Value(y_22683)})})}; invoke(t43909, NM(5), SITE(28045), t43910, uint32_t(1)); }); });
}
} }
(void)({ const Value t43911 = P14_22654; ({ const Value t43912[] = {l_22671, ({ const Value t43913[] = {K_22653, Value(0.13)}; call(G.shade5_1987, undefined, t43913, uint32_t(2)); }), Value(0.6)}; invoke(t43911, NM(205), SITE(28046), t43912, uint32_t(3)); }); });
Value d_22672 = ({ const Value t43914[] = {K_22653}; call(G.sunSide2_1920, undefined, t43914, uint32_t(1)); });
if (less(get(get(K_22653, NM(190), SITE(28047)), NM(222), SITE(28048)), Value(0.1), 1)) {
(void)({ const Value t43915 = P14_22654; ({ const Value t43916[] = {listed({listed({Value((a2_22655 - ({ double t43917 = ((num(d_22672) * w_22666) * 0.3); (t43917 * num(get(P14_22654, NM(85), SITE(28049)))); }))), Value(0.0)}), listed({Value((a2_22655 - ({ double t43918 = ((num(d_22672) * w_22666) * 0.3); (t43918 * num(get(P14_22654, NM(85), SITE(28050)))); }))), Value((num(h4_22656) * 0.4))}), listed({Value((a2_22655 - ({ double t43919 = ((num(d_22672) * w_22666) * 0.05); (t43919 * num(get(P14_22654, NM(85), SITE(28051)))); }))), Value((num(h4_22656) * 0.7))}), listed({Value((a2_22655 - ({ double t43920 = ((num(d_22672) * w_22666) * 0.5); (t43920 * num(get(P14_22654, NM(85), SITE(28052)))); }))), Value((num(h4_22656) * 0.42))}), listed({Value((a2_22655 - ({ double t43921 = ((num(d_22672) * w_22666) * 0.84); (t43921 * num(get(P14_22654, NM(85), SITE(28053)))); }))), Value((num(h4_22656) * 0.3))}), listed({Value((a2_22655 - ({ double t43922 = ((num(d_22672) * w_22666) * 0.84); (t43922 * num(get(P14_22654, NM(85), SITE(28054)))); }))), Value(0.0)})}), ({ const Value t43923[] = {K_22653, Value((0.14 * num(get(get(K_22653, NM(190), SITE(28055)), NM(222), SITE(28056)))))}; call(G.shade5_1987, undefined, t43923, uint32_t(2)); }), Value(false)}; invoke(t43915, NM(203), SITE(28057), t43916, uint32_t(3)); }); });
}
return undefined;
}
// either3 70164
Value f2655(Value k_22856, Value A3_22853, Value B8_22854) { 
return ({ const Value t44256 = element(A3_22853, k_22856); truthy(t44256) ? t44256 : element(B8_22854, k_22856); });
}
// function 77761
Value w2769(const Call& c) { (void)c;   const Value dim6_23941 = c.fn->held_()[0]; const Value c2_23940 = c.fn->held_()[1];  Value p_23944 = c[0]; Value v_23945 = c[1]; Value t46522 = c[2]; if (t46522.undef()) t46522 = Value(true); Value s2_23946 = t46522; 
(void)({ const Value t46524 = ({ const Value t46523[] = {v_23945}; call(dim6_23941, undefined, t46523, uint32_t(1)); }); set(c2_23940, NM(49), t46524, SITE(29541)); t46524; });
(void)({ const Value t46525 = c2_23940; ({ const Value t46526[] = {p_23944}; invoke(t46525, NM(134), SITE(29542), t46526, uint32_t(1)); }); });
if (truthy(s2_23946)) {
(void)({ const Value t46527 = c2_23940; ({ const Value t46528[] = {p_23944}; invoke(t46527, NM(136), SITE(29543), t46528, uint32_t(1)); }); });
}
return undefined;
}
// function 77832
Value w2785(const Call& c) { (void)c;     Value v_24048 = c[0]; 
return Value((num(v_24048) * 0.5));
}
// flyers 83214
Value f2887(Value K_24935, Value Q_24936, double z_24937) { Globals& G = *now_; 
const Value t48846 = K_24935; needObject(t48846); Value c2_24938 = get(t48846, NM(99), SITE(30862)); Value time_24939 = get(t48846, NM(94), SITE(30863)); double m3_24940 = ({ Value t48847 = get(K_24935, NM(154), SITE(30864)); (num(t48847) / num(add(Value(z_24937), get(K_24935, NM(249), SITE(30865))))); });
{ double k_24941 = 0.0;
for (; (k_24941 < 2.0); (k_24941 = (k_24941 + 1.0))) {
{
double v_24942 = ((truthy(k_24941) ? (-1.0) : 1.0) * 6.5); double G__24943 = 240.0; double x02_24944 = ({ Value t48852 = get(K_24935, NM(81), SITE(30866)); (num(t48852) - (({ Value t48851 = ({ const Value t48849 = K_24935; ({ const Value t48850[] = {get(K_24935, NM(81), SITE(30867)), Value(z_24937)}; invoke(t48849, NM(260), SITE(30868), t48850, uint32_t(2)); }); }); (num(t48851) - num(get(get(K_24935, NM(204), SITE(30869)), NM(0), SITE(30870)))); }) / m3_24940)); }); double off3_24945 = ({ double t48853 = (v_24942 * num(time_24939)); (t48853 + (140.0 * k_24941)); }); double i_24946 = std::floor(((x02_24944 - off3_24945) / G__24943)); double X_24947 = (((i_24946 + 1.0) * G__24943) + off3_24945);
if (((less(Value(X_24947), add(({ const Value t48854 = Q_24936; ({ const Value t48855[] = {Value(z_24937)}; invoke(t48854, NM(100), SITE(30871), t48855, uint32_t(1)); }); }), Value(40.0)), 0) || (X_24947 > (num(({ const Value t48856 = Q_24936; ({ const Value t48857[] = {Value(z_24937)}; invoke(t48856, NM(169), SITE(30872), t48857, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t48858[] = {get(Q_24936, NM(72), SITE(30873)), Value(7970.0), Value(i_24946), Value(k_24941)}; call(G.hash_29, undefined, t48858, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_24948 = ({ const Value t48859 = K_24935; ({ const Value t48860[] = {Value(X_24947), Value(z_24937)}; invoke(t48859, NM(260), SITE(30874), t48860, uint32_t(2)); }); }); double H5_24949 = ({ double t48863 = (21.0 + (9.0 * num(({ const Value t48861[] = {Value(i_24946), Value(k_24941)}; call(G.hash_29, undefined, t48861, uint32_t(2)); })))); (t48863 + (3.0 * std::sin(({ double t48862 = (num(time_24939) * 0.4); (t48862 + k_24941); })))); }); Value y_24950 = ({ const Value t48864 = K_24935; ({ const Value t48865[] = {add(({ const Value t48866 = Q_24936; ({ const Value t48867[] = {Value(X_24947)}; invoke(t48866, NM(336), SITE(30875), t48867, uint32_t(1)); }); }), Value(H5_24949)), Value(z_24937)}; invoke(t48864, NM(261), SITE(30876), t48865, uint32_t(2)); }); }); double d_24951 = Jsign(v_24942); double f3_24952 = std::sin(({ double t48868 = (num(time_24939) * 3.1); (t48868 + k_24941); })); double glide_24953 = ((std::sin(({ double t48869 = (num(time_24939) * 0.5); (t48869 + (k_24941 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_24954 = (3.1 * m3_24940); Value q2_24955 = ({ Value t48870 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t48870, k_24941); });
if (truthy(({ const Value t48873 = get(Q_24936, NM(1560), SITE(30877)); !truthy(t48873) ? t48873 : Value(less(({ const Value t48871 = Q_24936; ({ const Value t48872[] = {Value(X_24947), Value(z_24937)}; invoke(t48871, NM(1560), SITE(30878), t48872, uint32_t(2)); }); }), Value((H5_24949 + 8.0)), 0)); }))) {
continue;
}
Value day17_24956 = get(get(K_24935, NM(190), SITE(30879)), NM(179), SITE(30880));
for (Walk t48874(listed({Value((-1.0)), Value(1.0)})); t48874.next();) { Value s2_24957 = t48874.now();
{
double tip2_24958 = (((-(0.25 + ((0.8 * f3_24952) * glide_24953))) * w_24954) * 0.55);
(void)({ const Value t48875 = c2_24938; invoke(t48875, NM(132), SITE(30881), nullptr, uint32_t(0)); });
(void)({ const Value t48876 = c2_24938; ({ const Value t48877[] = {add(x_24948, Value(((0.5 * m3_24940) * d_24951))), y_24950}; invoke(t48876, NM(139), SITE(30882), t48877, uint32_t(2)); }); });
(void)({ const Value t48878 = c2_24938; ({ const Value t48879[] = {add(x_24948, Value(((0.2 * m3_24940) * d_24951))), Value((num(add(y_24950, Value((tip2_24958 * 0.6)))) - (0.3 * m3_24940))), Value((num(x_24948) - (((0.4 + (less(s2_24957, Value(0.0), 0) ? 0.5 : 0.0)) * m3_24940) * d_24951))), add(y_24950, Value((tip2_24958 * (less(s2_24957, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t48878, NM(322), SITE(30883), t48879, uint32_t(4)); }); });
(void)({ const Value t48880 = c2_24938; ({ const Value t48881[] = {Value((num(x_24948) - ((1.0 * m3_24940) * d_24951))), add(y_24950, Value((tip2_24958 * 0.35))), Value((num(x_24948) - ((0.9 * m3_24940) * d_24951))), add(y_24950, Value((0.1 * m3_24940)))}; invoke(t48880, NM(322), SITE(30884), t48881, uint32_t(4)); }); });
(void)({ const Value t48882 = c2_24938; invoke(t48882, NM(137), SITE(30885), nullptr, uint32_t(0)); });
(void)({ const Value t48893 = ({ const Value t48883 = K_24935; ({ const Value t48884[] = {({ const Value t48885 = K_24935; ({ const Value t48886[] = {({ const Value t48887 = get(K_24935, NM(190), SITE(30886)); ({ const Value t48888[] = {(less(s2_24957, Value(0.0), 0) ? ({ const Value t48889 = q2_24955; ({ const Value t48890[] = {Value(function(w2888, "", 1, {}, 2))}; invoke(t48889, NM(41), SITE(30887), t48890, uint32_t(1)); }); }) : q2_24955)}; invoke(t48887, NM(229), SITE(30888), t48888, uint32_t(1)); }); }), ({ const Value t48891 = q2_24955; ({ const Value t48892[] = {Value(function(w2889, "", 1, {}, 2))}; invoke(t48891, NM(41), SITE(30889), t48892, uint32_t(1)); }); }), Value((0.5 * num(day17_24956)))}; invoke(t48885, NM(189), SITE(30890), t48886, uint32_t(3)); }); })}; invoke(t48883, NM(188), SITE(30891), t48884, uint32_t(1)); }); }); set(c2_24938, NM(49), t48893, SITE(30892)); t48893; });
(void)({ const Value t48894 = c2_24938; invoke(t48894, NM(134), SITE(30893), nullptr, uint32_t(0)); });
(void)({ const Value t48897 = ({ const Value t48895 = K_24935; ({ const Value t48896[] = {G.INK3_2378, Value(0.5)}; invoke(t48895, NM(188), SITE(30894), t48896, uint32_t(2)); }); }); set(c2_24938, NM(131), t48897, SITE(30895)); t48897; });
(void)({ const double t48898 = 0.8; set(c2_24938, NM(135), Value(t48898), SITE(30896)); t48898; });
(void)({ const Value t48899 = c2_24938; invoke(t48899, NM(136), SITE(30897), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t48906 = ({ const Value t48900 = K_24935; ({ const Value t48901[] = {({ const Value t48902 = K_24935; ({ const Value t48903[] = {({ const Value t48904 = get(K_24935, NM(190), SITE(30898)); ({ const Value t48905[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t48904, NM(229), SITE(30899), t48905, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_24956)))}; invoke(t48902, NM(189), SITE(30900), t48903, uint32_t(3)); }); })}; invoke(t48900, NM(188), SITE(30901), t48901, uint32_t(1)); }); }); set(c2_24938, NM(131), t48906, SITE(30902)); t48906; });
(void)({ const double t48907 = Jmax(1.4, (0.3 * m3_24940)); set(c2_24938, NM(135), Value(t48907), SITE(30903)); t48907; });
(void)({ const Value t48908 = TX(70); set(c2_24938, NM(130), t48908, SITE(30904)); t48908; });
(void)({ const Value t48909 = c2_24938; invoke(t48909, NM(132), SITE(30905), nullptr, uint32_t(0)); });
(void)({ const Value t48910 = c2_24938; ({ const Value t48911[] = {add(x_24948, Value(((0.5 * m3_24940) * d_24951))), y_24950}; invoke(t48910, NM(139), SITE(30906), t48911, uint32_t(2)); }); });
(void)({ const Value t48912 = c2_24938; ({ const Value t48913[] = {Value((num(x_24948) - ((1.1 * m3_24940) * d_24951))), add(y_24950, Value((0.16 * m3_24940)))}; invoke(t48912, NM(138), SITE(30907), t48913, uint32_t(2)); }); });
(void)({ const Value t48914 = c2_24938; invoke(t48914, NM(136), SITE(30908), nullptr, uint32_t(0)); });
(void)({ const Value t48915 = TX(647); set(c2_24938, NM(130), t48915, SITE(30909)); t48915; });
(void)({ const Value t48920 = ({ const Value t48916 = K_24935; ({ const Value t48917[] = {({ const Value t48918 = get(K_24935, NM(190), SITE(30910)); ({ const Value t48919[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t48918, NM(229), SITE(30911), t48919, uint32_t(1)); }); })}; invoke(t48916, NM(188), SITE(30912), t48917, uint32_t(1)); }); }); set(c2_24938, NM(49), t48920, SITE(30913)); t48920; });
(void)({ const Value t48921 = c2_24938; invoke(t48921, NM(132), SITE(30914), nullptr, uint32_t(0)); });
(void)({ const Value t48922 = c2_24938; ({ const Value t48923[] = {add(x_24948, Value(((0.72 * m3_24940) * d_24951))), Value((num(y_24950) - (0.04 * m3_24940))), Value(Jmax(1.0, (0.15 * m3_24940))), Value(0.0), Value(G.TAU43_2375)}; invoke(t48922, NM(146), SITE(30915), t48923, uint32_t(5)); }); });
(void)({ const Value t48924 = c2_24938; invoke(t48924, NM(134), SITE(30916), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// r 83352
Value f2900(double n3_25033, Value Q_25021, double z_25022, Box* i_25028) { Globals& G = *now_; 
return ({ const Value t49039[] = {get(Q_25021, NM(72), SITE(31002)), Value((7140.0 + n3_25033)), Value(double(i32(z_25022) | i32(0.0))), i_25028->v}; call(G.hash_29, undefined, t49039, uint32_t(4)); });
}
// function 83655
Value w2930(const Call& c) { (void)c;     Value v_25284 = c[0]; 
return Value(((num(v_25284) * 0.5) + 127.0));
}
// rock2 84218
Value f3006(double z_25651, double u_25652, Value K_25614, Value Q_25615, Value mixc12_25619, Value fog_25631, Value day17_25626) { 
return ({ Value t50619 = ({ const Value t50617[] = {f3001(u_25652, mixc12_25619, day17_25626), fog_25631, Value((u_25652 * 0.4))}; call(mixc12_25619, undefined, t50617, uint32_t(3)); }); f2906(K_25614, Q_25615, Value(z_25651), t50619, ({ const Value t50618[] = {f3002(u_25652, mixc12_25619, day17_25626), fog_25631, Value((u_25652 * 0.3))}; call(mixc12_25619, undefined, t50618, uint32_t(3)); })); });
}
// function 84882
Value w3066(const Call& c) { (void)c;   const double X_26094 = num(c.fn->held_()[0]);  Value q2_26103 = c[0]; 
return Value(((equal(get(q2_26103, NM(9), SITE(32634)), TX(17)) && (std::fabs((X_26094 - num(get(q2_26103, NM(81), SITE(32635))))) < 200.0)) || (equal(get(q2_26103, NM(9), SITE(32636)), TX(18)) && (std::fabs((X_26094 - num(get(q2_26103, NM(81), SITE(32637))))) < 120.0))));
}
// PX 84927
Value w3075(const Call& c) { (void)c;     Value X_26131 = c[0]; 
return X_26131;
}
// G14 85635
Value f3115(Value X_26464, Value world_26456) { 
return ({ const Value t52396 = world_26456; ({ const Value t52397[] = {X_26464}; invoke(t52396, NM(338), SITE(33085), t52397, uint32_t(1)); }); });
}
// much 87262
Value w3192(const Call& c) { Globals& G = *now_; (void)c;   const double v_27057 = num(c.fn->held_()[0]); const Value K_27052 = c.fn->held_()[1];  Value q2_27075 = c[0]; 
return Value(({ Value t53745 = ({ const Value t53743[] = {Value((v_27057 / 26.0))}; call(G.clamp_25, undefined, t53743, uint32_t(1)); }); (num(t53745) * (0.3 + (0.7 * num(({ const Value t53744[] = {get(get(K_27052, NM(90), SITE(33903)), NM(72), SITE(33904)), Value(3600.0), Value((num(q2_27075) / 90.0))}; call(G.noise_30, undefined, t53744, uint32_t(3)); }))))); }));
}
// dress3 87287
Value f3194(Value K_27082, Value o_27083, Value z_27084, Value H5_27085) { 
(void)f3157(K_27082, o_27083, z_27084, H5_27085);
if ((equal(get(o_27083, NM(107), SITE(33906)), TX(2057)) && !truthy(get(o_27083, NM(514), SITE(33907))))) {
{
double id2_27089 = ((std::fabs(num(({ const Value t53748 = get(o_27083, NM(1), SITE(33908)); truthy(t53748) ? t53748 : Value(0.0); }))) * 7.0) + 3.0);
(void)({ double t53753 = ({ Value t53750 = get(o_27083, NM(81), SITE(33909)); (num(t53750) - (0.52 * num(({ const Value t53749 = get(o_27083, NM(85), SITE(33910)); truthy(t53749) ? t53749 : Value(1.0); })))); }); f2919(K_27082, Value(t53753), z_27084, ({ Obj* t53751 = object(8); copyInto(t53751, f2916(Value(id2_27089))); t53751->put(NM(107), Value(0.97)); t53751->put(NM(84), TX(2058)); t53751->put(NM(85), ({ const Value t53752 = get(o_27083, NM(85), SITE(33911)); truthy(t53752) ? t53752 : Value(1.0); })); t53751->put(NM(117), Value(0.0)); t53751->put(NM(119), Value(0.0)); t53751->put(NM(110), Value(0.0)); t53751->put(NM(1), Value(Jmod(id2_27089, 97.0))); Value{t53751}; }), 0.44); });
return undefined;
}
}
if (!equal(get(o_27083, NM(107), SITE(33912)), TX(2059))) {
return undefined;
}
double id_27086 = Jmod(std::fabs(num(({ const Value t53754 = get(o_27083, NM(1), SITE(33913)); truthy(t53754) ? t53754 : Value(0.0); }))), 97.0);
Value d_27087 = ({ const Value t53755 = get(o_27083, NM(85), SITE(33914)); truthy(t53755) ? t53755 : Value(1.0); }); double m3_27088 = ({ Value t53756 = get(K_27082, NM(154), SITE(33915)); (num(t53756) / num(add(z_27084, get(K_27082, NM(249), SITE(33916))))); });
if (!truthy(get(o_27083, NM(514), SITE(33917)))) {
for (Walk t53757(listed({Value((-0.42)), Value(0.4)})); t53757.next();) { Value x_27090 = t53757.now();
{
if ((less(x_27090, Value(0.0), 1) && (Jmod(id_27086, 3.0) == 0.0))) {
continue;
}
Value X_27091 = ({ Value t53758 = get(o_27083, NM(81), SITE(33918)); add(t53758, Value((num(d_27087) * (num(x_27090) - 0.1)))); });
(void)({ Value t53766 = ({ const Value t53759 = K_27082; ({ const Value t53760[] = {X_27091, z_27084}; invoke(t53759, NM(260), SITE(33919), t53760, uint32_t(2)); }); }); Value t53767 = ({ const Value t53761 = K_27082; ({ const Value t53762[] = {({ const Value t53763[] = {X_27091}; call(H5_27085, undefined, t53763, uint32_t(1)); }), z_27084}; invoke(t53761, NM(261), SITE(33920), t53762, uint32_t(2)); }); }); f3172(K_27082, t53766, t53767, m3_27088, made(SHAPE(498), {Value(({ double t53765 = (num(({ const Value t53764 = get(o_27083, NM(1), SITE(33921)); truthy(t53764) ? t53764 : Value(0.0); })) * 3.0); (t53765 + (less(x_27090, Value(0.0), 1) ? 1.0 : 0.0)); })), d_27087, TX(2058), Value(0.5)})); });
}
}
}
(void)f2250(K_27082, o_27083, z_27084, H5_27085, 0.0, Value(function(w3195, "", 2, {K_27082, o_27083}, 2)));
return undefined;
}
Value w3194(const Call& c) { (void)c;  return Value(f3194(c[0], c[1], c[2], c[3])); }
// leg3 89425
Value f3284(double a2_27789, double b_27790, Value col_27791, double q2_27792, double lw_27785, Value P14_27780) { if (missing(q2_27792)) q2_27792 = lw_27785; 
Value l_27793 = listed({Value(array()), Value(array())});
{ double h4_27794 = a2_27789;
for (; (h4_27794 <= b_27790); (void)(h4_27794 = (h4_27794 + ((b_27790 - a2_27789) / 8.0)))) {
{
(void)({ const Value t55187 = element(l_27793, 0.0); ({ const Value t55188[] = {listed({Value((-num(f3283(h4_27794)))), Value(h4_27794)})}; invoke(t55187, NM(5), SITE(34832), t55188, uint32_t(1)); }); });
(void)({ const Value t55189 = element(l_27793, 1.0); ({ const Value t55190[] = {listed({f3283(h4_27794), Value(h4_27794)})}; invoke(t55189, NM(5), SITE(34833), t55190, uint32_t(1)); }); });
}
} }
(void)({ const Value t55191 = P14_27780; ({ const Value t55192[] = {l_27793, col_27791, Value(q2_27792)}; invoke(t55191, NM(205), SITE(34834), t55192, uint32_t(3)); }); });
return undefined;
}
// function 89984
Value w3350(const Call& c) { (void)c;   const Value c2_28140 = c.fn->held_()[0]; const Value PX_28145 = c.fn->held_()[1]; const Value zn_28165 = c.fn->held_()[2]; const double Zn_28137 = num(c.fn->held_()[3]); const double H5_28139 = num(c.fn->held_()[4]); const Value a0_28162 = c.fn->held_()[5]; const Value b0_28163 = c.fn->held_()[6]; const Value PY_28146 = c.fn->held_()[7]; const Value world_28144 = c.fn->held_()[8];  Value X_28207 = c[0]; Value i_28208 = c[1]; 
return ({ const Value t56345 = c2_28140; const Value t56346 = element(t56345, (truthy(i_28208) ? TX(87) : TX(88))); ({ const Value t56347[] = {({ const Value t56348[] = {X_28207, Value(f3340(X_28207, Zn_28137, H5_28139, a0_28162, b0_28163))}; call(PX_28145, undefined, t56348, uint32_t(2)); }), ({ double t56349 = f3340(X_28207, Zn_28137, H5_28139, a0_28162, b0_28163); f3341(X_28207, Value(t56349), Value((f3339(X_28207, H5_28139, a0_28162, b0_28163) - 0.1)), PY_28146, world_28144); })}; call(t56346, t56345, t56347, uint32_t(2)); }); });
}
// function 90467
Value w3389(const Call& c) { (void)c;   const double x_28500 = num(c.fn->held_()[0]); const double w_28516 = num(c.fn->held_()[1]); Box* y_28510 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_28517 = num(c.fn->held_()[3]);  Value u_28519 = c[0]; 
return listed({listed({Value((x_28500 + (num(u_28519) * w_28516))), y_28510->v}), listed({Value((x_28500 + (num(u_28519) * w_28516))), add(y_28510->v, Value(h4_28517))})});
}
// function 90911
Value w3421(const Call& c) { (void)c;     Value y_28758 = c[0]; 
return listed({listed({Value((-3.6)), Value((num(y_28758) * 0.5))}), listed({Value((-0.2)), Value(((num(y_28758) * 0.5) + 0.2))})});
}
// hut7 91333
Value f3452(Value K_29067, Value x_29068, Value y_29069, Value m3_29070, Value o_29071) { Globals& G = *now_; 
double s2_29072 = std::fabs(({ double t58864 = (num(get(o_29071, NM(78), SITE(36513))) * 7.0); (t58864 + (num(get(o_29071, NM(86), SITE(36514))) * 3.0)); })); Value P14_29074 = ({ const Value t58865[] = {K_29067, x_29068, y_29069, m3_29070, ({ const Value t58866 = K_29067; ({ const Value t58867[] = {get(K_29067, NM(195), SITE(36515)), Value(0.5)}; invoke(t58866, NM(188), SITE(36516), t58867, uint32_t(2)); }); })}; call(G.pen5_2630, undefined, t58865, uint32_t(5)); }); bool snow2_29076 = (equal(get(({ const Value t58868 = get(K_29067, NM(90), SITE(36517)); ({ const Value t58869[] = {get(o_29071, NM(76), SITE(36518))}; invoke(t58868, NM(6), SITE(36519), t58869, uint32_t(1)); }); }), NM(348), SITE(36520)), TX(2212)) && less(f3453(1.0, s2_29072), Value(0.6), 0)); double w_29077 = (11.0 + (4.0 * num(f3453(2.0, s2_29072)))); bool white2_29078 = less(get(K_29067, NM(300), SITE(36521)), Value(0.3), 1);
(void)({ const double t58870 = 0.7; set(get(K_29067, NM(99), SITE(36522)), NM(135), Value(t58870), SITE(36523)); t58870; });
(void)({ const Value t58871 = P14_29074; ({ const Value t58872[] = {Value(((-w_29077) / 2.0)), Value(0.0), Value(w_29077), Value(3.2), f3454(G.PLASTER3_2733, K_29067, o_29071)}; invoke(t58871, NM(204), SITE(36524), t58872, uint32_t(5)); }); });
(void)({ const Value t58873 = P14_29074; ({ const Value t58874[] = {Value(((-w_29077) / 2.0)), Value(0.0), Value(w_29077), Value(1.1), f3454(element(G.WOOD2_2732, Jmod(s2_29072, 3.0)), K_29067, o_29071)}; invoke(t58873, NM(204), SITE(36525), t58874, uint32_t(5)); }); });
Value col_29079 = f3454((white2_29078 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : (snow2_29076 ? G.THATCH2_2758 : ({ Value t58875 = listed({listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(84.0), Value(92.0), Value(100.0)}), listed({Value(110.0), Value(84.0), Value(70.0)}), listed({Value(78.0), Value(86.0), Value(104.0)})}); element(t58875, double(i32((num(f3453(3.0, s2_29072)) * 4.0)) | i32(0.0))); }))), K_29067, o_29071);
if (snow2_29076) {
(void)({ const Value t58876 = P14_29074; ({ const Value t58877[] = {listed({listed({Value((((-w_29077) / 2.0) - 0.8)), Value(2.8)}), listed({Value((((-w_29077) / 2.0) + 1.4)), Value(11.0)}), listed({Value(((w_29077 / 2.0) - 1.4)), Value(11.0)}), listed({Value(((w_29077 / 2.0) + 0.8)), Value(2.8)})}), col_29079}; invoke(t58876, NM(203), SITE(36526), t58877, uint32_t(2)); }); });
} else {
(void)({ const Value t58878[] = {K_29067, P14_29074, Value(0.0), Value(w_29077), Value(3.1), Value(3.2), col_29079, made(SHAPE(524), {Value(1.0), Value(true), Value(false)})}; call(G.roof2_2648, undefined, t58878, uint32_t(8)); });
}
if (truthy(get(o_29071, NM(349), SITE(36527)))) {
{
(void)({ const Value t58879 = P14_29074; ({ const Value t58880[] = {Value(((w_29077 / 2.0) + 2.0)), Value(0.0), Value(5.0), Value(4.2), f3454(listed({Value(232.0), Value(230.0), Value(222.0)}), K_29067, o_29071)}; invoke(t58879, NM(204), SITE(36528), t58880, uint32_t(5)); }); });
(void)({ const Value t58881 = P14_29074; ({ const Value t58882[] = {listed({listed({Value(((w_29077 / 2.0) + 1.6)), Value(4.1)}), listed({Value(((w_29077 / 2.0) + 2.2)), Value(5.9)}), listed({Value(((w_29077 / 2.0) + 6.8)), Value(5.9)}), listed({Value(((w_29077 / 2.0) + 7.4)), Value(4.1)})}), f3454((white2_29078 ? listed({Value(222.0), Value(226.0), Value(230.0)}) : listed({Value(90.0), Value(96.0), Value(102.0)})), K_29067, o_29071)}; invoke(t58881, NM(203), SITE(36529), t58882, uint32_t(2)); }); });
(void)({ const Value t58883 = P14_29074; ({ const Value t58884[] = {Value((((-w_29077) / 2.0) - 5.0)), Value(0.0), Value(4.0), Value(2.2), f3454(listed({Value(130.0), Value(120.0), Value(108.0)}), K_29067, o_29071)}; invoke(t58883, NM(204), SITE(36530), t58884, uint32_t(5)); }); });
}
}
if (less(get(o_29071, NM(180), SITE(36531)), Value(0.02), 1)) {
{
(void)({ Value t58888 = get(K_29067, NM(99), SITE(36534)); ({ const Value t58887 = ({ const Value t58885 = K_29067; ({ const Value t58886[] = {G.WARM21_2620, get(o_29071, NM(180), SITE(36532))}; invoke(t58885, NM(188), SITE(36533), t58886, uint32_t(2)); }); }); set(t58888, NM(49), t58887, SITE(36535)); t58887; }); });
(void)({ const Value t58889 = get(K_29067, NM(99), SITE(36536)); ({ const Value t58890[] = {({ const Value t58891 = P14_29074; ({ const Value t58892[] = {Value(((-w_29077) * 0.3))}; invoke(t58891, NM(76), SITE(36537), t58892, uint32_t(1)); }); }), ({ const Value t58893 = P14_29074; ({ const Value t58894[] = {Value(2.4)}; invoke(t58893, NM(198), SITE(36538), t58894, uint32_t(1)); }); }), Value(Jmax(1.2, (1.5 * num(m3_29070)))), Value(Jmax(1.2, (1.1 * num(m3_29070))))}; invoke(t58889, NM(235), SITE(36539), t58890, uint32_t(4)); }); });
(void)({ const Value t58895 = get(K_29067, NM(99), SITE(36540)); ({ const Value t58896[] = {({ const Value t58897 = P14_29074; ({ const Value t58898[] = {Value((w_29077 * 0.1))}; invoke(t58897, NM(76), SITE(36541), t58898, uint32_t(1)); }); }), ({ const Value t58899 = P14_29074; ({ const Value t58900[] = {Value(2.4)}; invoke(t58899, NM(198), SITE(36542), t58900, uint32_t(1)); }); }), Value(Jmax(1.2, (2.0 * num(m3_29070)))), Value(Jmax(1.2, (1.1 * num(m3_29070))))}; invoke(t58895, NM(235), SITE(36543), t58896, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3452(const Call& c) { (void)c;  return Value(f3452(c[0], c[1], c[2], c[3], c[4])); }
// verge5 96078
Value f3549(double s2_29752, Value i_29724, Value sc_29722, Value out7_29726) { Globals& G = *now_; 
double d_29753 = (s2_29752 - num(get(i_29724, NM(81), SITE(37181)))); Value a3_29754 = add(f3546(Value(s2_29752), sc_29722, out7_29726), Value(0.55)); double b_29755 = (({ Value t60168 = ({ const Value t60167[] = {Value(d_29753)}; call(G.slip_528, undefined, t60167, uint32_t(1)); }); (num(t60168) * num(get(G.YARD_816, NM(737), SITE(37182)))); }) - 1.75);
return listed({a3_29754, Value(Jmax(num(a3_29754), b_29755))});
}
// from3 98444
Value f3674(Value q2_30462, double y_30463, Value o_30464) { Globals& G = *now_; 
return (truthy(get(q2_30462, NM(191), SITE(38504))) ? get(get(q2_30462, NM(191), SITE(38492)), NM(169), SITE(38493)) : Value(({ double t61627 = ({ Value t61626 = (equal(get(get(q2_30462, NM(81), SITE(38496)), NM(9), SITE(38497)), TX(2244)) ? Value(1000000000.0) : get(get(q2_30462, NM(81), SITE(38494)), NM(169), SITE(38495))); Jmin(num(t61626), num(({ const Value t61624[] = {get(q2_30462, NM(81), SITE(38498)), ({ const Value t61625[] = {Value(y_30463), element(get(q2_30462, NM(0), SITE(38499)), 1.0), element(get(q2_30462, NM(0), SITE(38500)), 3.0)}; call(G.clamp_25, undefined, t61625, uint32_t(3)); })}; call(G.lean2_2992, undefined, t61624, uint32_t(2)); }))); }); (t61627 - (truthy(get(o_30464, NM(81), SITE(38503))) ? 0.0 : (truthy(get(get(q2_30462, NM(81), SITE(38501)), NM(209), SITE(38502))) ? 1.5 : 0.2))); })));
}
// function 98695
Value w3699(const Call& c) { (void)c;   Box* phi_30634 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool back4_30659 = truthy(c.fn->held_()[1]);  Value s2_30661 = c[0]; 
return Value(({ double t61919 = ({ double t61916 = ({ double t61915 = std::fabs(num(get(s2_30661, NM(297), SITE(38742)))); Jmax(t61915, std::fabs(num(get(s2_30661, NM(597), SITE(38743))))); }); (t61916 * std::sin(num(phi_30634->v))); }); (t61919 + ({ Value t61918 = (back4_30659 ? ({ Value t61917 = get(s2_30661, NM(169), SITE(38744)); add(t61917, get(s2_30661, NM(827), SITE(38745))); }) : Value((-num(get(s2_30661, NM(169), SITE(38746)))))); (num(t61918) * std::cos(num(phi_30634->v))); })); }));
}
// build4 98819
Value f3726(Value sc_30803, Value i_30804, Value out7_30805, Value P14_30806) { 
Value f3_30807 = get(i_30804, NM(355), SITE(38843)); Value c2_30808 = get(i_30804, NM(1653), SITE(38844)); Value t_30809 = get(c2_30808, NM(248), SITE(38845)); Value V3_30810 = ({ Value t62020 = get(P14_30806, NM(31), SITE(38846)); Value t62021 = ({ Obj* t62019 = object(2); copyInto(t62019, t_30809); t62019->put(NM(887), get(c2_30808, NM(887), SITE(38847))); Value{t62019}; }); Value t62022 = ({ 0.0; undefined; }); f3595(f3_30807, c2_30808, t62020, t62021, t62022, get(P14_30806, NM(1657), SITE(38848))); });
if (truthy(get(P14_30806, NM(1658), SITE(38849)))) {
(void)f3722(f3_30807, get(({ const Value t62023 = P14_30806; ({ const Value t62024[] = {element(get(f3_30807, NM(156), SITE(38850)), 0.0)}; invoke(t62023, NM(31), SITE(38851), t62024, uint32_t(1)); }); }), NM(6), SITE(38852)), t_30809, V3_30810);
}
(void)({ const Value t62028 = (truthy(get(V3_30810, NM(86), SITE(38856))) ? ({ const Value t62025 = get(sc_30803, NM(278), SITE(38853)); ({ const Value t62026[] = {TX(641), ({ const Value t62027 = V3_30810; invoke(t62027, NM(594), SITE(38854), nullptr, uint32_t(0)); })}; invoke(t62025, NM(1659), SITE(38855), t62026, uint32_t(2)); }); }) : null); set(i_30804, NM(417), t62028, SITE(38857)); t62028; });
Value L2_30813 = Value(array());
Value S37_30814 = (truthy(get(sc_30803, NM(291), SITE(38858))) ? null : Value(array()));
for (Walk t62029(get(f3_30807, NM(1379), SITE(38859))); t62029.next();) { const Value t62030 = listOf(t62029.now()); Box* x02_30817 = box(element(t62030, 0.0)); Value y02_30818 = element(t62030, 1.0); Box* x12_30819 = box(element(t62030, 2.0)); Value y12_30820 = element(t62030, 3.0); Value b_30821 = element(t62030, 4.0); Value mid6_30822 = element(t62030, 5.0); Value low9_30823 = element(t62030, 6.0); Value leafy_30824 = element(t62030, 7.0);
{
if (truthy(get(P14_30806, NM(1657), SITE(38860)))) {
{
if (equal(mid6_30822, null)) {
{
(void)(x02_30817->v = Value(({ Value t62031 = x02_30817->v; Jmax(num(t62031), num(element(get(P14_30806, NM(1657), SITE(38861)), 0.0))); })));
(void)(x12_30819->v = Value(({ Value t62032 = x12_30819->v; Jmin(num(t62032), num(element(get(P14_30806, NM(1657), SITE(38862)), 1.0))); })));
if ((({ Value t62033 = x12_30819->v; (num(t62033) - num(x02_30817->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid6_30822, element(get(P14_30806, NM(1657), SITE(38863)), 0.0), 0) || less(mid6_30822, element(get(P14_30806, NM(1657), SITE(38864)), 1.0), 3))) {
continue;
}
}
}
}
Value g_30825 = ({ const Value t62034 = P14_30806; ({ const Value t62035[] = {({ const Value t62037 = mid6_30822; !t62037.none() ? t62037 : Value((num(({ Value t62036 = x02_30817->v; add(t62036, x12_30819->v); })) / 2.0)); }), b_30821, low9_30823}; invoke(t62034, NM(1172), SITE(38865), t62035, uint32_t(3)); }); });
if (truthy(({ const Value t62042 = ({ const Value t62040 = ({ const Value t62039 = ({ const Value t62038 = S37_30814; !truthy(t62038) ? t62038 : low9_30823; }); !truthy(t62039) ? t62039 : Value(less(y12_30820, Value(0.8), 1)); }); !truthy(t62040) ? t62040 : Value(less(get(P14_30806, NM(74), SITE(38866)), Value(420.0), 0)); }); !truthy(t62042) ? t62042 : Value((({ Value t62041 = x12_30819->v; (num(t62041) - num(x02_30817->v)); }) < 60.0)); }))) {
for (Walk t62043(listed({listed({x02_30817->v, y02_30818}), listed({x12_30819->v, y02_30818}), listed({x12_30819->v, y12_30820}), listed({x02_30817->v, y02_30818}), listed({x12_30819->v, y12_30820}), listed({x02_30817->v, y12_30820})})); t62043.next();) { const Value t62044 = listOf(t62043.now()); Value x_30836 = element(t62044, 0.0); Value y_30837 = element(t62044, 1.0);
{
Value q2_30838 = (equal(mid6_30822, null) ? f3730(x_30836, P14_30806, mid6_30822, b_30821, x02_30817, x12_30819, g_30825) : listed({element(g_30825, 0.0), element(g_30825, 2.0)}));
(void)({ const Value t62045 = S37_30814; ({ Arr* t62046 = array(8); t62046->push(element(q2_30838, 0.0)); t62046->push(element(g_30825, 1.0)); t62046->push(element(q2_30838, 1.0)); t62046->push(Value(f3727(x_30836, c2_30808))); t62046->push(Value(f3728(y_30837, c2_30808))); t62046->push(Value((equal(mid6_30822, null) ? 0.0 : (num(x_30836) - num(mid6_30822))))); t62046->push(Value(Jmax(0.0, num(y_30837)))); spread(t62046, get(P14_30806, NM(607), SITE(38867))); const Value t62046r = invoke(t62045, NM(5), SITE(38868), t62046->a, uint32_t(t62046->n)); keep(t62046); t62046r; }); });
}
}
}
if (truthy(leafy_30824)) {
{

(void)({ Value t62047 = f3731(x02_30817->v, g_30825, P14_30806, mid6_30822); f3729(t62047, f3731(x12_30819->v, g_30825, P14_30806, mid6_30822), g_30825, x02_30817, y02_30818, x12_30819, y12_30820, L2_30813, c2_30808); });
continue;
}
}
(void)({ Value t62048 = f3730(x02_30817->v, P14_30806, mid6_30822, b_30821, x02_30817, x12_30819, g_30825); f3729(t62048, f3730(x12_30819->v, P14_30806, mid6_30822, b_30821, x02_30817, x12_30819, g_30825), g_30825, x02_30817, y02_30818, x12_30819, y12_30820, L2_30813, c2_30808); });
if (!equal(mid6_30822, null)) {
{

(void)({ Value t62049 = f3732(x02_30817->v, g_30825, P14_30806, mid6_30822); f3729(t62049, f3732(x12_30819->v, g_30825, P14_30806, mid6_30822), g_30825, x02_30817, y02_30818, x12_30819, y12_30820, L2_30813, c2_30808); });
}
}
}
}
if (truthy(({ Value t62051; t62051 = ({ const Value t62052 = S37_30814; if (t62052.none()) goto L62050; lengthOf(t62052, SITE(38869)); }); L62050: t62051; }))) {
(void)({ const Value t62056 = ({ const Value t62053 = get(sc_30803, NM(278), SITE(38870)); ({ const Value t62054[] = {TX(1338), ({ const Value t62055[] = {S37_30814}; construct(global(NM(485), SITE(38871)), t62055, uint32_t(1)); })}; invoke(t62053, NM(1659), SITE(38872), t62054, uint32_t(2)); }); }); set(i_30804, NM(1004), t62056, SITE(38873)); t62056; });
}
(void)({ const Value t62060 = (truthy(lengthOf(L2_30813, SITE(38877))) ? ({ const Value t62057 = get(sc_30803, NM(278), SITE(38874)); ({ const Value t62058[] = {TX(2248), ({ const Value t62059[] = {L2_30813}; construct(global(NM(485), SITE(38875)), t62059, uint32_t(1)); })}; invoke(t62057, NM(1659), SITE(38876), t62058, uint32_t(2)); }); }) : null); set(i_30804, NM(191), t62060, SITE(38878)); t62060; });
if ((!truthy(get(i_30804, NM(191), SITE(38879))) && !truthy(get(i_30804, NM(417), SITE(38880))))) {
(void)({ const bool t62061 = true; set(i_30804, NM(1660), Value(t62061), SITE(38881)); t62061; });
}
return undefined;
}
// x 98954
Value f3744(double t_30913, Value a2_30904, Value b_30905) { 
return ({ Value t62148 = element(a2_30904, 0.0); add(t62148, Value((({ Value t62147 = element(b_30905, 0.0); (num(t62147) - num(element(a2_30904, 0.0))); }) * t_30913))); });
}
// at 99620
Value w3775(const Call& c) { (void)c; Value self = c.self;  const Value w_31065 = c.fn->held_()[0]; const Value height_31071 = c.fn->held_()[1]; const Value a0_31069 = c.fn->held_()[2]; const Value H0_31068 = c.fn->held_()[3]; const Value m3_31066 = c.fn->held_()[4];  Value s2_31081 = c[0]; Value t_31082 = c[1]; 
Value q2_31083 = ({ Obj* t62500 = object(13); copyInto(t62500, ({ const Value t62501 = w_31065; ({ const Value t62502[] = {s2_31081, t_31082}; invoke(t62501, NM(6), SITE(39137), t62502, uint32_t(2)); }); })); t62500->put(NM(338), f3765(s2_31081, H0_31068, w_31065, m3_31066)); t62500->put(NM(364), Value(0.0)); t62500->put(NM(411), Value(0.0)); t62500->put(NM(456), Value(0.0)); t62500->put(NM(384), a0_31069); t62500->put(NM(385), TX(161)); t62500->put(NM(458), TX(6)); t62500->put(NM(20), TX(15)); t62500->put(NM(19), Value(0.1)); t62500->put(NM(427), null); t62500->put(NM(460), null); t62500->put(NM(66), null); Value{t62500}; });
if (truthy(({ const Value t62503 = global(NM(2), SITE(39138)); ({ const Value t62504[] = {self, TX(2281)}; invoke(t62503, NM(1667), SITE(39139), t62504, uint32_t(2)); }); }))) {
(void)({ const Value t62505 = self; ({ const Value t62506[] = {q2_31083, s2_31081, t_31082}; invoke(t62505, NM(465), SITE(39140), t62506, uint32_t(3)); }); });
}
return q2_31083;
}
// function 101779
Value w3826(const Call& c) { Globals& G = *now_; (void)c;   const Value r_31427 = c.fn->held_()[0]; const double k_31430 = num(c.fn->held_()[1]);  Value e_31434 = c[0]; Value j_31435 = c[1]; 
return ({ const Value t63079[] = {e_31434, element(get(r_31427, NM(86), SITE(39440)), j_31435), Value(k_31430)}; call(G.mix_26, undefined, t63079, uint32_t(3)); });
}
// front 102068
Value w3889(const Call& c) { (void)c;   const Value box10_31740 = c.fn->held_()[0]; const double W6_31741 = num(c.fn->held_()[1]); const double h4_31738 = num(c.fn->held_()[2]); const Value glass3_31744 = c.fn->held_()[3]; const double low9_31745 = num(c.fn->held_()[4]); const Value sec6_31742 = c.fn->held_()[5];  Value P14_31752 = c[0]; 
(void)({ const Value t63489 = P14_31752; ({ const Value t63490[] = {f3883(undefined, sec6_31742)}; invoke(t63489, NM(154), SITE(39671), t63490, uint32_t(1)); }); });
(void)({ const Value t63491 = P14_31752; ({ const Value t63492[] = {(truthy(box10_31740) ? glue({TX(2295), Value(((-W6_31741) * 0.86)), TX(25), Value((h4_31738 * 0.45)), TX(2300), Value((W6_31741 * 1.72)), TX(2301), Value((h4_31738 * 0.3)), TX(2300), Value(((-W6_31741) * 1.72)), TX(2297)}) : glass3_31744), TX(1408)}; invoke(t63491, NM(154), SITE(39672), t63492, uint32_t(2)); }); });
(void)({ const Value t63493 = P14_31752; ({ const Value t63494[] = {TX(166), glue({TX(2295), Value((W6_31741 * 0.6)), TX(25), Value((low9_31745 * 0.62)), TX(2300), Value((W6_31741 * 0.3)), TX(2301), Value((low9_31745 * 0.16)), TX(2300), Value(((-W6_31741) * 0.3)), TX(2297)})}; invoke(t63493, NM(217), SITE(39673), t63494, uint32_t(2)); }); });
(void)({ const Value t63495 = P14_31752; ({ const Value t63496[] = {glue({TX(2295), Value(((-W6_31741) * 0.5)), TX(25), Value((low9_31745 * 0.3)), TX(2300), Value(W6_31741), TX(2301), Value((low9_31745 * 0.14)), TX(2300), Value((-W6_31741)), TX(2297)}), TX(1408)}; invoke(t63495, NM(154), SITE(39674), t63496, uint32_t(2)); }); });
(void)({ const Value t63497 = P14_31752; ({ const Value t63498[] = {glue({TX(2295), Value(((-W6_31741) * 0.8)), TX(2302), Value((W6_31741 * 1.6)), TX(2305), Value(((-W6_31741) * 1.6)), TX(2297)}), TX(2304)}; invoke(t63497, NM(154), SITE(39675), t63498, uint32_t(2)); }); });
return undefined;
}
// put5 102277
Value f3917(Value p_31948, Value uv_31949, Value k_31950, double m3_31951, Value n3_31952, Value V3_31802, Value len_31766) { 
return ({ const Value t64221 = V3_31802; ({ const Value t64222[] = {Value((num(element(p_31948, 0.0)) / 100.0)), Value((num(element(p_31948, 1.0)) / 100.0)), Value((({ double t64223 = (num(len_31766) / 2.0); (t64223 - num(element(p_31948, 2.0))); }) / 100.0)), element(uv_31949, 0.0), element(uv_31949, 1.0), k_31950, Value(m3_31951), element(n3_31952, 0.0), element(n3_31952, 1.0), Value((-num(element(n3_31952, 2.0))))}; invoke(t64221, NM(5), SITE(40083), t64222, uint32_t(10)); }); });
}
// wide 102461
Value w3966(const Call& c) { (void)c;   const Value X__31992 = c.fn->held_()[0]; const Value skin2_31993 = c.fn->held_()[1]; const Value W6_31971 = c.fn->held_()[2]; const Value E2_31755 = c.fn->held_()[3]; const Value len_31766 = c.fn->held_()[4];  Value y_32175 = c[0]; 
return f3944(y_32175, ({ const Value t64465 = skin2_31993; ({ const Value t64466[] = {y_32175}; invoke(t64465, NM(525), SITE(40171), t64466, uint32_t(1)); }); }), W6_31971, E2_31755, len_31766);
}
// function 102653
Value w4010(const Call& c) { (void)c;   const Value side7_31754 = c.fn->held_()[0];  Value v_32475 = c[0]; 
return (truthy(get(side7_31754, NM(550), SITE(40214))) ? ({ const Value t64572 = side7_31754; ({ const Value t64573[] = {v_32475}; invoke(t64572, NM(550), SITE(40213), t64573, uint32_t(1)); }); }) : v_32475);
}
// stack2 105165
Value f4067(Value P14_32680, double o_32681) { Globals& G = *now_; if (missing(o_32681)) o_32681 = 0.0; 
(void)({ const Value t65195 = P14_32680; ({ const Value t65196[] = {({ const Value t65197[] = {Value((-119.0)), Value(134.0), Value(119.0), Value(322.0), Value(6.0)}; call(G.bx_3162, undefined, t65197, uint32_t(5)); }), listed({Value(58.0), Value(44.0), Value(34.0)})}; invoke(t65195, NM(154), SITE(40502), t65196, uint32_t(2)); }); });
Value R3_32682 = listed({listed({Value(150.0), Value(17.0), Value(7.0)}), listed({Value(183.0), Value(17.4), Value(6.0)}), listed({Value(215.0), Value(16.0), Value(7.0)}), listed({Value(246.0), Value(17.6), Value(6.0)}), listed({Value(278.0), Value(16.6), Value(7.0)}), listed({Value(306.0), Value(15.4), Value(5.0)})});
(void)({ const Value t65198 = R3_32682; ({ const Value t65199[] = {Value(function(w4068, "", 2, {Value(o_32681), P14_32680}, 2))}; invoke(t65198, NM(12), SITE(40503), t65199, uint32_t(1)); }); });
return undefined;
}
// function 107132
Value w4087(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_32815 = c.fn->held_()[0]; const Value front5_32816 = c.fn->held_()[1]; const Value d_32817 = c.fn->held_()[2];   
(void)({ const Value t65648 = P14_32815; ({ const Value t65649[] = {({ const Value t65650[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx_3162, undefined, t65650, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t65648, NM(154), SITE(40673), t65649, uint32_t(3)); }); });
for (Walk t65651((truthy(front5_32816) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t65651.next();) { const Value t65652 = listOf(t65651.now()); Value x_32818 = element(t65652, 0.0); Value y_32819 = element(t65652, 1.0); Value c2_32820 = element(t65652, 2.0);
{
(void)({ const Value t65653 = P14_32815; ({ const Value t65654[] = {({ const Value t65655[] = {Value((num(x_32818) - 16.0)), Value((num(y_32819) - 40.0)), add(x_32818, Value(16.0)), Value((num(y_32819) - 8.0)), Value(5.0)}; call(G.bx_3162, undefined, t65655, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t65653, NM(154), SITE(40674), t65654, uint32_t(3)); }); });
(void)({ const Value t65656[] = {P14_32815, listed({listed({x_32818, y_32819, c2_32820})}), Value(0.8)}; call(G.crowd2_3275, undefined, t65656, uint32_t(3)); });
}
}
(void)({ const Value t65657 = P14_32815; ({ const Value t65658[] = {d_32817, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_3172, Value(0.42)})})}; invoke(t65657, NM(192), SITE(40675), t65658, uint32_t(4)); }); });
return undefined;
}
// function 139104
Value w4249(const Call& c) { (void)c;   const Value step3_33922 = c.fn->held_()[0];  Value x2_33932 = c[0]; 
return Value(equal(get(x2_33932, NM(1), SITE(42078)), step3_33922));
}
// pjob 140086
Value w4416(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34397 = c.fn->held_()[0];   
return (equal(get(get(q2_34397, NM(327), SITE(43365)), NM(107), SITE(43366)), TX(2311)) ? glue({get(get(q2_34397, NM(327), SITE(43352)), NM(877), SITE(43353)), TX(2852), ({ const Value t69267[] = {get(get(q2_34397, NM(327), SITE(43354)), NM(78), SITE(43355))}; call(G.a_4156, undefined, t69267, uint32_t(1)); }), TX(2853), ({ const Value t69268[] = {get(get(q2_34397, NM(327), SITE(43356)), NM(828), SITE(43357))}; call(G.money_4132, undefined, t69268, uint32_t(1)); }), TX(2854)}) : glue({get(({ Value t69269 = G.RIVALS_4186; element(t69269, get(get(q2_34397, NM(327), SITE(43358)), NM(1682), SITE(43359))); }), NM(86), SITE(43360)), TX(2855), get(get(q2_34397, NM(327), SITE(43361)), NM(140), SITE(43362)), TX(2856), ({ const Value t69270[] = {get(get(q2_34397, NM(327), SITE(43363)), NM(828), SITE(43364))}; call(G.money_4132, undefined, t69270, uint32_t(1)); }), TX(2621)}));
}
// sponsorOffers 140332
Value f4447(Value s2_34523) { Globals& G = *now_; 
double k_34524 = (1.0 + (num(get(s2_34523, NM(18), SITE(43742))) / 28.0)); Value list4_34525 = ({ const Value t69689[] = {s2_34523, ({ const Value t69690 = G.SPONSORS_4192; ({ const Value t69691[] = {Value(function(w4448, "", 1, {s2_34523}, 2))}; invoke(t69690, NM(4), SITE(43743), t69691, uint32_t(1)); }); })}; call(G.shuffle_4140, undefined, t69689, uint32_t(2)); }); Value easy2_34526 = ({ const Value t69692[] = {s2_34523, listed({TX(2934), TX(2935), TX(2936)})}; call(G.pick4_4137, undefined, t69692, uint32_t(2)); }); Value hard_34527 = ({ const Value t69693[] = {s2_34523, listed({TX(2937), TX(1387), TX(2938), TX(2939)})}; call(G.pick4_4137, undefined, t69693, uint32_t(2)); });
if (less(lengthOf(list4_34525, SITE(43744)), Value(2.0), 0)) {
return Value(array());
}

return listed({f4450(element(list4_34525, 0.0), easy2_34526, 150.0, s2_34523, k_34524), ({ Value t69694 = element(list4_34525, 1.0); f4450(t69694, hard_34527, (equal(hard_34527, TX(1387)) ? 420.0 : 330.0), s2_34523, k_34524); })});
}
Value w4447(const Call& c) { (void)c;  return Value(f4447(c[0])); }
// function 143244
Value w4646(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35225 = c[0]; 
(void)({ const Value t72191[] = {p2_35225, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3547), (truthy(get(s2_35158, NM(2034), SITE(46076))) ? TX(3562) : TX(3563))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3564), (truthy(get(s2_35158, NM(2034), SITE(46077))) ? TX(3563) : TX(3562))})})}; call(G.tins_3755, undefined, t72191, uint32_t(2)); });
return undefined;
}
// function 143259
Value w4657(const Call& c) { (void)c;     Value p2_35236 = c[0]; 
return ({ const Value t72212 = p2_35236; ({ const Value t72213[] = {Value(0.115), Value(0.014), Value(function(w4658, "", 1, {}, 2))}; invoke(t72212, NM(404), SITE(46087), t72213, uint32_t(3)); }); });
}
// function 143292
Value w4665(const Call& c) { (void)c;     Value p2_35267 = c[0]; 
(void)({ const Value t72286 = p2_35267; ({ const Value t72287[] = {TX(3580), TX(3581)}; invoke(t72286, NM(755), SITE(46125), t72287, uint32_t(2)); }); });
return undefined;
}
// hang 143781
Value f4684(Value id_35368, Value f3_35369, Value P14_35360, Value p_35366, Value X_35364, Value B8_35365, Value k_35363) { 
Value q2_35370 = element(get(P14_35360, NM(6), SITE(46289)), id_35368);
if (truthy(q2_35370)) {
(void)({ const Value t72488 = p_35366; ({ const Value t72489[] = {({ const Value t72490[] = {get(q2_35370, NM(0), SITE(46290))}; call(X_35364, undefined, t72490, uint32_t(1)); }), Value((num(B8_35365) - (num(get(q2_35370, NM(33), SITE(46291))) * num(k_35363)))), f3_35369}; invoke(t72488, NM(6), SITE(46292), t72489, uint32_t(3)); }); });
}
return undefined;
}
// function 144442
Value w4738(const Call& c) { (void)c;   const Value w_35562 = c.fn->held_()[0]; const Value k_35559 = c.fn->held_()[1];  Value p2_35579 = c[0]; 
return ({ const Value t72922 = p2_35579; ({ const Value t72923[] = {Value(0.0), Value(0.0), Value((num(w_35562) / num(k_35559))), Value(0.14), TX(3678)}; invoke(t72922, NM(97), SITE(46545), t72923, uint32_t(5)); }); });
}
// function 144601
Value w4761(const Call& c) { (void)c;   const Value r_35645 = c.fn->held_()[0];  Value p3_35649 = c[0]; 
return ({ const Value t73124 = p3_35649; ({ const Value t73125[] = {Value((-0.005)), Value((num(r_35645) - 0.003)), Value(0.01), Value(0.011), TX(3754), Value(0.0)}; invoke(t73124, NM(97), SITE(46641), t73125, uint32_t(6)); }); });
}
// function 144755
Value w4780(const Call& c) { (void)c;   const Value t_35669 = c.fn->held_()[0]; const Value d_35670 = c.fn->held_()[1];  Value p3_35690 = c[0]; 
double pk_35691 = ((Jmod(num(t_35669), 5.0) < 2.0) ? (std::fabs(std::sin((num(t_35669) * 6.0))) * 0.05) : 0.0);
(void)({ const Value t73252 = p3_35690; ({ const Value t73253[] = {TX(3777), f4772(listed({Value(172.0), Value(96.0), Value(52.0)}), d_35670), Value(0.0)}; invoke(t73252, NM(755), SITE(46691), t73253, uint32_t(3)); }); });
(void)({ const Value t73254 = p3_35690; ({ const Value t73255[] = {Value(0.065), Value((0.11 - pk_35691)), Value(0.024), f4772(listed({Value(172.0), Value(96.0), Value(52.0)}), d_35670), Value(0.0)}; invoke(t73254, NM(80), SITE(46692), t73255, uint32_t(5)); }); });
(void)({ const Value t73256 = p3_35690; ({ const Value t73257[] = {Value(0.07), Value((0.135 - pk_35691)), Value(0.01), f4772(listed({Value(200.0), Value(44.0), Value(36.0)}), d_35670), Value(0.0)}; invoke(t73256, NM(80), SITE(46693), t73257, uint32_t(5)); }); });
for (Walk t73258(listed({Value((-0.01)), Value(0.02)})); t73258.next();) { Value a2_35692 = t73258.now();
(void)({ const Value t73259 = p3_35690; ({ const Value t73260[] = {listed({listed({a2_35692, Value(0.03)}), listed({a2_35692, Value((-0.01))})}), f4772(listed({Value(200.0), Value(150.0), Value(60.0)}), d_35670), Value(0.006)}; invoke(t73259, NM(156), SITE(46694), t73260, uint32_t(3)); }); });
}
return undefined;
}
// function 145474
Value w4834(const Call& c) { Globals& G = *now_; (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35915 = c[0]; 
(void)({ const Value t73793 = p2_35915; ({ const Value t73794[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU69_4490), ({ const Value t73795[] = {TX(3823)}; call(dim6_35845, undefined, t73795, uint32_t(1)); }), Value(0.02)}; invoke(t73793, NM(146), SITE(47011), t73794, uint32_t(7)); }); });
(void)({ const Value t73796 = p2_35915; ({ const Value t73797[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t73798[] = {TX(3823)}; call(dim6_35845, undefined, t73798, uint32_t(1)); }), Value(0.02)}; invoke(t73796, NM(156), SITE(47012), t73797, uint32_t(3)); }); });
return undefined;
}
// function 145511
Value w4839(const Call& c) { (void)c;   const Value dim6_35845 = c.fn->held_()[0];  Value p2_35929 = c[0]; 
(void)({ const Value t73860 = p2_35929; ({ const Value t73861[] = {Value(0.08), Value(0.13), Value(0.5)}; invoke(t73860, NM(281), SITE(47033), t73861, uint32_t(3)); }); });
(void)({ const Value t73862 = p2_35929; ({ const Value t73863[] = {Value(0.08), Value(0.0), Value(function(w4840, "", 1, {dim6_35845}, 2)), Value((-0.14))}; invoke(t73862, NM(404), SITE(47034), t73863, uint32_t(4)); }); });
return undefined;
}
// function 145875
Value w4858(const Call& c) { (void)c;     Value q3_35990 = c[0]; 
return listed({get(q3_35990, NM(1), SITE(47138)), q3_35990});
}
// X 146804
double f4930(double q2_36165, double a2_36162) { 
return ((a2_36162 + 0.1) + (q2_36165 * 0.135));
}
// function 151445
Value w5349(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_37707 = c.fn->held_()[0]; const Value s2_37708 = c.fn->held_()[1]; const Value n3_37709 = c.fn->held_()[2];   
return f5107(a2_37707, s2_37708, n3_37709, G.coatOf_4212);
}
// function 157739
Value w5418(const Call& c) { (void)c;      
return f5416(TX(1146));
}
// fuelOff 157750
Value f5420() { Globals& G = *now_; 
if (truthy(G.holdOut_5131)) {
{
(void)({ const Value t78531[] = {G.holdOut_5131}; call(global(NM(1219), SITE(50381)), undefined, t78531, uint32_t(1)); });
(void)f5416(TX(644));
}
}
(void)({ const bool t78532 = false; set(G.tour_5129, NM(492), Value(t78532), SITE(50382)); t78532; });
return undefined;
}
// blend 456
Value w5519(const Call& c) { Globals& G = *now_; (void)c;     Value a2_38205 = c[0]; Value b_38206 = c[1]; Value t_38207 = c[2]; 
if ((equal(a2_38205, b_38206) || less(t_38207, Value(0.0), 2))) {
return a2_38205;
}
if (less(t_38207, Value(1.0), 3)) {
return b_38206;
}
Value o_38208 = made(SHAPE(984), {(less(t_38207, Value(0.5), 0) ? get(a2_38205, NM(1), SITE(51778)) : get(b_38206, NM(1), SITE(51779))), get(a2_38205, NM(1), SITE(51780)), get(b_38206, NM(1), SITE(51781)), t_38207});
for (Walk t79835(G.FIELDS_37); t79835.next();) { Value k_38209 = t79835.now();
(void)({ const Value t79837 = ({ const Value t79836[] = {element(a2_38205, k_38209), element(b_38206, k_38209), t_38207}; call(G.mix_26, undefined, t79836, uint32_t(3)); }); put(o_38208, k_38209, t79837); t79837; });
}
return o_38208;
}
// nearOf 466
Value w5523(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38216 = c[0]; 
return Value(({ double t79848 = ({ double t79847 = G.OURS_33; (t79847 - G.HALF_34); }); (t79848 - num(get(q2_38216, NM(1127), SITE(51786)))); }));
}
// chip 1346
Value w5590(const Call& c) { Globals& G = *now_; (void)c;      
Value now3_38692 = ({ const Value t80851 = global(NM(997), SITE(52632)); invoke(t80851, NM(907), SITE(52633), nullptr, uint32_t(0)); });
if (truthy(({ Value t80853; t80853 = ({ const Value t80854 = get(G.CHIP_125, NM(247), SITE(52634)); if (t80854.none()) goto L80852; invoke(t80854, NM(1091), SITE(52635), nullptr, uint32_t(0)); }); L80852: t80853; }))) {
{
(void)({ Value t80856; t80856 = ({ const Value t80857 = get(get(G.CHIP_125, NM(247), SITE(52636)), NM(2052), SITE(52637)); if (t80857.none()) goto L80855; ({ const Value t80858[] = {Value(false)}; invoke(t80857, NM(2274), SITE(52638), t80858, uint32_t(1)); }); }); L80855: t80856; });
(void)({ Value t80860 = G.CHIP_125; ({ const Value t80859 = ({ 0.0; undefined; }); set(t80860, NM(247), t80859, SITE(52639)); t80859; }); });
(void)({ Value t80862 = G.CHIP_125; ({ const Value t80861 = (((num(now3_38692) - num(get(G.CHIP_125, NM(1209), SITE(52641)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_125, NM(1792), SITE(52640)), Value(1.0))); set(t80862, NM(1792), t80861, SITE(52642)); t80861; }); });
(void)({ Value t80864 = G.CHIP_125; ({ const Value t80863 = add(now3_38692, Value((700.0 * Jpow(num(get(G.CHIP_125, NM(1792), SITE(52643))), 2.0)))); set(t80864, NM(6), t80863, SITE(52644)); t80863; }); });
}
}
if (((!truthy(get(G.CHIP_125, NM(171), SITE(52645))) || less(get(G.CHIP_125, NM(1792), SITE(52646)), Value(6.0), 1)) || less(now3_38692, get(G.CHIP_125, NM(6), SITE(52647)), 0))) {
return null;
}
if (({ Value t80865 = get(G.CHIP_125, NM(247), SITE(52648)); equal(t80865, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_4, undefined, nullptr, uint32_t(0));
(void)({ const Value t80866 = now3_38692; set(G.CHIP_125, NM(1209), t80866, SITE(52649)); t80866; });
(void)({ Value t80872 = G.CHIP_125; ({ const Value t80871 = ({ const Value t80867 = G.Flat_3; ({ const Value t80868[] = {({ const Value t80869 = global(NM(30), SITE(52650)); ({ const Value t80870[] = {TX(303)}; invoke(t80869, NM(591), SITE(52651), t80870, uint32_t(1)); }); })}; invoke(t80867, NM(998), SITE(52652), t80868, uint32_t(1)); }); }); set(t80872, NM(247), t80871, SITE(52653)); t80871; }); });
if (truthy(get(G.CHIP_125, NM(247), SITE(52654)))) {
{
(void)({ const Value t80873[] = {get(G.CHIP_125, NM(247), SITE(52655))}; call(G.passOn_127, undefined, t80873, uint32_t(1)); });
(void)({ const double t80874 = 0.0; set(G.CHIP_125, NM(1192), Value(t80874), SITE(52656)); t80874; });
}
} else {
if ((({ const Value t80875 = G.CHIP_125; const Value t80877 = get(t80875, NM(1192), SITE(52657)); const double t80878 = (num(t80877) + 1.0); set(t80875, NM(1192), Value(t80878), SITE(52658)); t80878; }) < 5.0)) {
{
(void)({ Value t80880 = G.CHIP_125; ({ const Value t80879 = ({ 0.0; undefined; }); set(t80880, NM(247), t80879, SITE(52659)); t80879; }); });
(void)({ Value t80882 = G.CHIP_125; ({ const Value t80881 = add(now3_38692, Value((1000.0 * Jpow(num(get(G.CHIP_125, NM(1192), SITE(52660))), 2.0)))); set(t80882, NM(6), t80881, SITE(52661)); t80881; }); });
(void)({ const Value t80883 = global(NM(2151), SITE(52662)); ({ const Value t80884[] = {add(TX(4651), get(G.CHIP_125, NM(1192), SITE(52663)))}; invoke(t80883, NM(58), SITE(52664), t80884, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_125, NM(247), SITE(52665));
}
// constructor 1499
Value w5603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t81015 = c[0]; if (t81015.undef()) t81015 = Value(0.7); Value hz_38726 = t81015; Value t81016 = c[1]; if (t81016.undef()) t81016 = Value(6.0); Value follow_38727 = t81016; Value t81017 = c[2]; if (t81017.undef()) t81017 = Value(60.0); Value every_38728 = t81017; 
(void)({ const Value t81018 = hz_38726; set(self, NM(2405), t81018, SITE(52829)); t81018; });
(void)({ const Value t81019 = follow_38727; set(self, NM(2406), t81019, SITE(52830)); t81019; });
(void)({ const Value t81020 = every_38728; set(self, NM(268), t81020, SITE(52831)); t81020; });
(void)({ const Value t81021 = Value(object()); set(self, NM(191), t81021, SITE(52832)); t81021; });
return self;
}
// set 1928
Value w5670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_39022 = c[0]; Value stock_39023 = c[1]; Value tuned_39024 = c[2]; 
(void)({ const Value t81630 = car3_39022; set(self, NM(898), t81630, SITE(53343)); t81630; });
(void)({ const Value t81631 = stock_39023; set(self, NM(2416), t81631, SITE(53344)); t81631; });
(void)({ const Value t81632 = tuned_39024; set(self, NM(2167), t81632, SITE(53345)); t81632; });
Value k_39025 = Value(function(w5671, "k", 1, {}, 2)); Value all6_39026 = ({ const Value t81633 = listed({stock_39023, tuned_39024}); ({ const Value t81634[] = {global(NM(476), SITE(53346))}; invoke(t81633, NM(4), SITE(53347), t81634, uint32_t(1)); }); });
(void)({ const Value t81637 = ({ const Value t81635 = all6_39026; ({ const Value t81636[] = {k_39025}; invoke(t81635, NM(41), SITE(53348), t81636, uint32_t(1)); }); }); set(self, NM(1741), t81637, SITE(53349)); t81637; });
(void)({ const Value t81645 = listed({Value((num(({ const Value t81638 = global(NM(39), SITE(53350)); ({ Arr* t81639 = array(1); spread(t81639, ({ const Value t81640 = get(self, NM(1741), SITE(53351)); invoke(t81640, NM(605), SITE(53352), nullptr, uint32_t(0)); })); const Value t81639r = invoke(t81638, NM(252), SITE(53353), t81639->a, uint32_t(t81639->n)); keep(t81639); t81639r; }); })) * 1.15)), Value((num(({ const Value t81641 = global(NM(39), SITE(53354)); ({ Arr* t81642 = array(1); spread(t81642, ({ const Value t81643 = all6_39026; ({ const Value t81644[] = {Value(function(w5673, "", 1, {}, 2))}; invoke(t81643, NM(447), SITE(53355), t81644, uint32_t(1)); }); })); const Value t81642r = invoke(t81641, NM(252), SITE(53356), t81642->a, uint32_t(t81642->n)); keep(t81642); t81642r; }); })) * 1.15))}); set(self, NM(38), t81645, SITE(53357)); t81645; });
(void)({ const Value t81648 = ({ const Value t81646 = global(NM(39), SITE(53358)); ({ Arr* t81647 = array(2); t81647->push(Value((num(get(car3_39022, NM(1749), SITE(53359))) * 1.06))); spread(t81647, (truthy(tuned_39024) ? get(tuned_39024, NM(28), SITE(53360)) : listed({Value(0.0)}))); const Value t81647r = invoke(t81646, NM(252), SITE(53361), t81647->a, uint32_t(t81647->n)); keep(t81647); t81647r; }); }); set(self, NM(2417), t81648, SITE(53362)); t81648; });
(void)({ const bool t81649 = true; set(get(self, NM(81), SITE(53363)), NM(2228), Value(t81649), SITE(53364)); t81649; });
return undefined;
}
// X 5732
Value w5971(const Call& c) { (void)c;     Value f3_40992 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_40992))));
}
// back 6545
Value w6046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41355 = c[0]; Value S37_41356 = c[1]; Value D9_41357 = c[2]; 
(void)({ const Value t87634 = p_41355; ({ const Value t87635[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(5812), TX(5813), Value(1.4)}; invoke(t87634, NM(242), SITE(57033), t87635, uint32_t(5)); }); });
(void)({ const Value t87636 = p_41355; ({ const Value t87637[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(5814), TX(5815)}; invoke(t87636, NM(204), SITE(57034), t87637, uint32_t(7)); }); });
(void)({ const Value t87638 = p_41355; ({ const Value t87639[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t87640 = p_41355; ({ const Value t87641[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(5816), TX(5817)}; invoke(t87640, NM(1031), SITE(57035), t87641, uint32_t(6)); }); }), TX(3765)}; invoke(t87638, NM(242), SITE(57036), t87639, uint32_t(4)); }); });
(void)({ const Value t87642 = get(p_41355, NM(0), SITE(57037)); invoke(t87642, NM(54), SITE(57038), nullptr, uint32_t(0)); });
(void)({ const Value t87643 = get(p_41355, NM(0), SITE(57039)); invoke(t87643, NM(254), SITE(57040), nullptr, uint32_t(0)); });
for (Walk t87644(listed({Value((-1.0)), Value(1.0)})); t87644.next();) { Value m3_41360 = t87644.now();
(void)({ const Value t87645 = p_41355; ({ const Value t87646[] = {TX(5818), Value(1.4), Value((num(m3_41360) * 12.0)), Value((-32.0)), Value((num(m3_41360) * 66.0)), Value(92.0)}; invoke(t87645, NM(195), SITE(57041), t87646, uint32_t(6)); }); });
}
(void)({ const Value t87647 = p_41355; ({ const Value t87648[] = {TX(5819), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t87647, NM(195), SITE(57042), t87648, uint32_t(6)); }); });
(void)({ const Value t87649 = get(p_41355, NM(0), SITE(57043)); invoke(t87649, NM(61), SITE(57044), nullptr, uint32_t(0)); });
(void)({ const Value t87650[] = {Value(26.0), Value(function(w6047, "", 2, {p_41355, S37_41356, self}, 2))}; call(G.rowOf_198, undefined, t87650, uint32_t(2)); });
(void)({ const Value t87651[] = {Value(14.0), Value(function(w6048, "", 2, {p_41355, self}, 2))}; call(G.rowOf_198, undefined, t87651, uint32_t(2)); });
double n3_41358 = ({ Value t87652 = get(S37_41356, NM(252), SITE(57045)); (num(t87652) / num(get(S37_41356, NM(2452), SITE(57046)))); }); double e_41359 = Jmax(num(({ const Value t87653 = p_41355; ({ const Value t87654[] = {S37_41356, Value((108.0 / n3_41358)), Value(9.0), Value(0.75)}; invoke(t87653, NM(268), SITE(57047), t87654, uint32_t(4)); }); })), 1.0);
{ double i_41365 = 0.0;
for (; (i_41365 <= n3_41358); (void)(i_41365 = (i_41365 + e_41359))) {
(void)({ const Value t87656 = p_41355; ({ const Value t87657[] = {Value(({ double t87659 = ({ double t87658 = i_41365; (t87658 * num(get(S37_41356, NM(2452), SITE(57048)))); }); (t87659 / num(get(S37_41356, NM(2433), SITE(57049)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_41365 / n3_41358)))) - 13.0)), Value((79.0 - (98.0 * (i_41365 / n3_41358)))), Value(9.0), (({ double t87661 = ({ double t87660 = i_41365; (t87660 * num(get(S37_41356, NM(2452), SITE(57050)))); }); less(Value(t87661), get(S37_41356, NM(1067), SITE(57051)), 3); }) ? TX(5820) : TX(5821)), ({ Obj* t87662 = object(2); copyInto(t87662, G.SQUARE_192); t87662->put(NM(234), Value(1.0)); Value{t87662}; })}; invoke(t87656, NM(2430), SITE(57052), t87657, uint32_t(6)); }); });
} }
(void)({ const Value t87663 = p_41355; ({ const Value t87664[] = {({ const Value t87665[] = {D9_41357}; call(G.two_183, undefined, t87665, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(5822), made(SHAPE(1024), {Value(32.0)})}; invoke(t87663, NM(565), SITE(57053), t87664, uint32_t(6)); }); });
return undefined;
}
// cell 6628
Value w6059(const Call& c) { (void)c; Value self = c.self;    Value p_41408 = c[0]; Value f3_41409 = c[1]; Value c2_41410 = c[2]; 
(void)({ const Value t87762 = p_41408; ({ const Value t87763[] = {Value((num(({ const Value t87764 = self; ({ const Value t87765[] = {f3_41409}; invoke(t87764, NM(76), SITE(57119), t87765, uint32_t(1)); }); })) - 1.9)), Value((num(({ const Value t87766 = self; ({ const Value t87767[] = {f3_41409}; invoke(t87766, NM(798), SITE(57120), t87767, uint32_t(1)); }); })) - 10.0)), Value(3.8), Value((20.0 + (16.0 * num(f3_41409)))), c2_41410}; invoke(t87762, NM(227), SITE(57121), t87763, uint32_t(5)); }); });
return undefined;
}
// fillRect 8812
Value w6191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41960 = c[0]; Value y_41961 = c[1]; Value w_41962 = c[2]; Value h4_41963 = c[3]; 
(void)({ const Value t89003 = get(G.P_274, NM(235), SITE(58081)); ({ const Value t89004[] = {self, x_41960, y_41961, w_41962, h4_41963}; invoke(t89003, NM(272), SITE(58082), t89004, uint32_t(5)); }); });
if (truthy(({ const double t89005 = G.off_282; truthy(t89005) ? Value(t89005) : Value((((num(h4_41963) * num(G.ky_285)) < 6.0) && ((num(h4_41963) * num(G.ky_285)) > (-6.0)))); }))) {
return undefined;
}
Value a2_41964 = G.x0_277; Value b_41965 = G.y0_278; Value d_41966 = G.x1_279; Value e_41967 = G.y1_280;
(void)(G.x0_277 = Value(Jmin(num(x_41960), num(add(x_41960, w_41962)))));
(void)(G.y0_278 = Value(Jmin(num(y_41961), num(add(y_41961, h4_41963)))));
(void)(G.x1_279 = add(G.x0_277, Value(std::fabs(num(w_41962)))));
(void)(G.y1_280 = add(G.y0_278, Value(std::fabs(num(h4_41963)))));
(void)f129(true);
(void)(G.x0_277 = a2_41964);
(void)(G.y0_278 = b_41965);
(void)(G.x1_279 = d_41966);
(void)(G.y1_280 = e_41967);
return undefined;
}
// function 9680
Value w6250(const Call& c) { (void)c;   const Value l_42341 = c.fn->held_()[0]; const Value g_42342 = c.fn->held_()[1]; const Value go4_42338 = c.fn->held_()[2]; const double up6_42340 = num(c.fn->held_()[3]);  Value j_42343 = c[0]; 
Value a2_42344 = element(l_42341, j_42343); Value b_42345 = element(g_42342, j_42343); Value m3_42346 = ({ const Value t89947 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t89948[] = {Value(function(w6251, "", 1, {a2_42344, b_42345, go4_42338}, 2))}; invoke(t89947, NM(41), SITE(58779), t89948, uint32_t(1)); }); }); Value n3_42347 = listed({Value(112.0), Value(100.0), Value(82.0)});
return ({ const Value t89949 = m3_42346; ({ const Value t89950[] = {Value(function(w6252, "", 2, {n3_42347, Value(up6_42340)}, 2))}; invoke(t89949, NM(41), SITE(58780), t89950, uint32_t(1)); }); });
}
// r 10576
Value w6341(const Call& c) { Globals& G = *now_; (void)c;   const Value i_42789 = c.fn->held_()[0]; const Value e_42791 = c.fn->held_()[1];  Value q2_42793 = c[0]; 
return ({ const Value t91025[] = {get(i_42789, NM(72), SITE(59442)), e_42791, q2_42793}; call(G.hash_29, undefined, t91025, uint32_t(3)); });
}
// gondola 11457
Value w6399(const Call& c) { (void)c;     Value K_43220 = c[0]; Value i_43221 = c[1]; Value T4_43222 = c[2]; 
(void)f205(K_43220, i_43221, T4_43222, 0.0);
return undefined;
}
// near22 14389
Value w6596(const Call& c) { (void)c;     Value K_44799 = c[0]; Value z_44800 = c[1]; 
const Value t96894 = K_44799; needObject(t96894); Value css11_44801 = get(t96894, NM(188), SITE(63325)); Value mixc12_44802 = get(t96894, NM(189), SITE(63326)); Value L2_44803 = get(t96894, NM(190), SITE(63327)); double dark4_44804 = (0.5 * (1.0 - num(get(L2_44803, NM(223), SITE(63328))))); Value mat5_44805 = Value(function(w6597, "mat5", 1, {css11_44801, mixc12_44802, K_44799, z_44800, L2_44803, Value(dark4_44804)}, 2));
(void)({ const Value t96895 = Value(function(w6598, "", 1, {K_44799, mat5_44805, css11_44801, mixc12_44802, z_44800, L2_44803, Value(dark4_44804)}, 2)); set(mat5_44805, NM(222), t96895, SITE(63329)); t96895; });
return mat5_44805;
}
// cyc 15348
Value w6665(const Call& c) { (void)c;     Value K_45008 = c[0]; Value q2_45009 = c[1]; Value X_45010 = c[2]; Value dir_45011 = c[3]; Value way2_45012 = c[4]; Value i_45013 = c[5]; Value t97254 = c[6]; if (t97254.undef()) t97254 = Value(object()); Value o_45014 = t97254; 
return ({ const Value t97255 = K_45008; ({ const Value t97256[] = {({ Obj* t97257 = object(9); t97257->put(NM(107), TX(1826)); t97257->put(NM(81), X_45010); t97257->put(NM(85), dir_45011); t97257->put(NM(141), Value(4.0)); t97257->put(NM(11), Value(1.8)); t97257->put(NM(229), ({ Value t97258 = listed({TX(6077), TX(6078), TX(6079), TX(6080)}); element(t97258, double(i32(num(i_45013)) & i32(3.0))); })); t97257->put(NM(516), Value((num(way2_45012) * 3.0))); t97257->put(NM(820), Value(less(get(get(K_45008, NM(190), SITE(63590)), NM(321), SITE(63591)), Value(1.0), 1))); copyInto(t97257, o_45014); Value{t97257}; }), get(q2_45009, NM(74), SITE(63592)), Value(function(w6666, "", 1, {K_45008, q2_45009}, 2))}; invoke(t97255, NM(1442), SITE(63593), t97256, uint32_t(3)); }); });
}
// disc 15735
Value w6703(const Call& c) { (void)c;   const Value P14_45251 = c.fn->held_()[0];  Value a2_45254 = c[0]; Value b_45255 = c[1]; Value r_45256 = c[2]; Value k_45257 = c[3]; Value s2_45258 = c[4]; 
return ({ const Value t97873 = P14_45251; ({ const Value t97874[] = {a2_45254, Value(((num(b_45255) * 0.25) + 0.5)), r_45256, k_45257, s2_45258}; invoke(t97873, NM(207), SITE(63949), t97874, uint32_t(5)); }); });
}
// function 17650
Value w6779(const Call& c) { (void)c;   const Value n3_45602 = c.fn->held_()[0];  Value i_45603 = c[0]; 
return Value(equal(Value(Jmod(num(i_45603), 3.0)), n3_45602));
}
// flash 18510
Value w6825(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_45753 = get(self, NM(798), SITE(64849)); Value s2_45754 = get(T4_45753, NM(81), SITE(64850));
(void)({ const double t99170 = Jmin(6.0, num(add(get(self, NM(2051), SITE(64851)), Value(1.0)))); set(self, NM(2051), Value(t99170), SITE(64852)); t99170; });
if (less(get(self, NM(2051), SITE(64853)), Value(4.0), 1)) {
return undefined;
}
(void)({ const Value t99171 = self; ({ const Value t99172[] = {Value(true)}; invoke(t99171, NM(492), SITE(64854), t99172, uint32_t(1)); }); });
double n3_45755 = 0.0;
for (Walk t99173(get(T4_45753, NM(156), SITE(64855))); t99173.next();) { Value o_45756 = t99173.now();
{
double d_45757 = (num(get(o_45756, NM(81), SITE(64856))) - num(s2_45754));
if (truthy(({ const Value t99179 = ({ const Value t99177 = ({ const Value t99174 = get(o_45756, NM(497), SITE(64857)); truthy(t99174) ? t99174 : get(o_45756, NM(547), SITE(64858)); }); truthy(t99177) ? t99177 : ({ const Value t99175 = G.SILENT_594; ({ const Value t99176[] = {get(o_45756, NM(107), SITE(64859))}; invoke(t99175, NM(10), SITE(64860), t99176, uint32_t(1)); }); }); }); truthy(t99179) ? t99179 : Value(!truthy((less(get(o_45756, NM(85), SITE(64862)), Value(0.0), 0) ? Value(((d_45757 > 12.0) && (d_45757 < 150.0))) : ({ const Value t99178 = get(o_45756, NM(499), SITE(64861)); !truthy(t99178) ? t99178 : Value((std::fabs(d_45757) < 25.0)); })))); }))) {
continue;
}
if (((n3_45755 < 2.0) && ({ Value t99182 = ({ const Value t99180 = self; invoke(t99180, NM(1274), SITE(64863), nullptr, uint32_t(0)); }); less(t99182, ({ const Value t99181 = get(get(get(self, NM(1121), SITE(64864)), NM(1790), SITE(64865)), NM(804), SITE(64866)); !t99181.none() ? t99181 : Value(0.22); }), 0); }))) {
{
(n3_45755 = (n3_45755 + 1.0));
(void)({ const Value t99183 = get(self, NM(1837), SITE(64867)); ({ const Value t99184[] = {made(SHAPE(1186), {o_45756, Value((0.4 + (0.7 * num(({ const Value t99185 = self; invoke(t99185, NM(1274), SITE(64868), nullptr, uint32_t(0)); }))))), Value(function(w6826, "do", 1, {}, 2))})}; invoke(t99183, NM(5), SITE(64869), t99184, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// soon2 18533
Value w6830(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* n3_45765 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value o_45770 = c[0]; Value f3_45771 = c[1]; 
return ({ const Value t99208 = get(self, NM(1837), SITE(64898)); ({ const Value t99209[] = {made(SHAPE(1186), {o_45770, Value(({ double t99211 = (0.45 + (1.3 * num(({ const Value t99210 = self; invoke(t99210, NM(1274), SITE(64899), nullptr, uint32_t(0)); })))); (t99211 + (num(n3_45765->v) * 0.5)); })), f3_45771})}; invoke(t99208, NM(5), SITE(64900), t99209, uint32_t(1)); }); });
}
// rest 19125
Value w6884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out7_45995 = c[0]; Value t_45996 = c[1]; 
Value T4_45997 = get(self, NM(798), SITE(65552)); Value S37_45998 = get(self, NM(2525), SITE(65553)); Value M6_45999 = get(self, NM(573), SITE(65554)); Value here3_46001 = ({ const Value t99837[] = {get(T4_45997, NM(156), SITE(65555))}; construct(global(NM(428), SITE(65556)), t99837, uint32_t(1)); }); Value drop2_46002 = Value(function(w6886, "drop2", 1, {M6_45999, t_45996, self}, 2));
for (Walk t99838(({ const Value t99839 = M6_45999; invoke(t99839, NM(415), SITE(65557), nullptr, uint32_t(0)); })); t99838.next();) { Value o_46006 = t99838.now();
if (truthy(({ const Value t99846 = ({ const Value t99845 = ({ const bool t99842 = !truthy(({ const Value t99840 = here3_46001; ({ const Value t99841[] = {o_46006}; invoke(t99840, NM(10), SITE(65558), t99841, uint32_t(1)); }); })); t99842 ? Value(t99842) : get(o_46006, NM(497), SITE(65559)); }); truthy(t99845) ? t99845 : ({ const Value t99843 = S37_45998; ({ const Value t99844[] = {o_46006}; invoke(t99843, NM(10), SITE(65560), t99844, uint32_t(1)); }); }); }); truthy(t99846) ? t99846 : Value((f6885(o_46006, T4_45997) > 470.0)); }))) {
(void)({ const Value t99847[] = {o_46006}; call(drop2_46002, undefined, t99847, uint32_t(1)); });
}
}
Value wait_46003 = ({ const Value t99850 = ({ const Value t99848 = get(T4_45997, NM(156), SITE(65561)); ({ const Value t99849[] = {Value(function(w6887, "", 1, {S37_45998, M6_45999, T4_45997}, 2))}; invoke(t99848, NM(4), SITE(65562), t99849, uint32_t(1)); }); }); ({ const Value t99851[] = {Value(function(w6888, "", 2, {T4_45997}, 2))}; invoke(t99850, NM(21), SITE(65563), t99851, uint32_t(1)); }); });
(void)({ const Value t99854 = ({ const Value t99852 = get(self, NM(37), SITE(65564)); ({ const Value t99853[] = {Value(function(w6889, "", 1, {out7_45995, t_45996, self}, 2))}; invoke(t99852, NM(4), SITE(65565), t99853, uint32_t(1)); }); }); set(self, NM(37), t99854, SITE(65566)); t99854; });
for (Walk t99855(wait_46003); t99855.next();) { Value o_46011 = t99855.now();
{
if (!truthy(lengthOf(get(self, NM(445), SITE(65567)), SITE(65568)))) {
{
Value far6_46012 = null;
for (Walk t99856(({ const Value t99857 = M6_45999; invoke(t99857, NM(415), SITE(65569), nullptr, uint32_t(0)); })); t99856.next();) { Value q2_46013 = t99856.now();
if ((!truthy(far6_46012) || ({ double t99858 = f6885(q2_46013, T4_45997); (t99858 > f6885(far6_46012, T4_45997)); }))) {
(void)(far6_46012 = q2_46013);
}
}
if (truthy(({ const Value t99860 = far6_46012; !truthy(t99860) ? t99860 : Value(({ double t99859 = f6885(far6_46012, T4_45997); (t99859 > (f6885(o_46011, T4_45997) + 40.0)); })); }))) {
(void)({ const Value t99861[] = {far6_46012}; call(drop2_46002, undefined, t99861, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t99862 = M6_45999; ({ const Value t99863[] = {o_46011, ({ const Value t99864 = get(self, NM(445), SITE(65570)); invoke(t99864, NM(200), SITE(65571), nullptr, uint32_t(0)); })}; invoke(t99862, NM(150), SITE(65572), t99863, uint32_t(2)); }); });
}
}
for (Walk t99865(M6_45999); t99865.next();) { const Value t99866 = listOf(t99865.now()); Value o_46014 = element(t99866, 0.0); Value id_46015 = element(t99866, 1.0);
{
double full_46016 = ({ Value t99867 = get(o_46014, NM(563), SITE(65573)); (num(t99867) / Jmax(5.0, num(get(o_46014, NM(141), SITE(65574))))); }); Value pull2_46017 = ({ Value t99870 = ({ const Value t99868 = get(o_46014, NM(100), SITE(65575)); truthy(t99868) ? t99868 : Value(0.0); }); add(t99870, Value((full_46016 * Jpow(({ Value t99869 = get(o_46014, NM(141), SITE(65576)); (num(t99869) / num(get(o_46014, NM(38), SITE(65577)))); }), 3.0)))); });
(void)({ const Value t99871 = out7_45995; ({ const Value t99872[] = {made(SHAPE(1197), {id_46015, ({ const Value t99873[] = {o_46014}; call(G.rush_597, undefined, t99873, uint32_t(1)); }), Value(({ Value t99874 = get(o_46014, NM(81), SITE(65578)); (num(t99874) - num(get(T4_45997, NM(81), SITE(65579)))); })), ({ const Value t99875 = get(T4_45997, NM(1296), SITE(65580)); ({ const Value t99876[] = {o_46014}; invoke(t99875, NM(77), SITE(65581), t99876, uint32_t(1)); }); }), Value(({ Value t99877 = get(o_46014, NM(141), SITE(65582)); (num(t99877) * num(get(o_46014, NM(85), SITE(65583)))); })), ({ const Value t99878[] = {Value((num(pull2_46017) / full_46016)), Value(0.04), Value(1.0)}; call(G.clamp_25, undefined, t99878, uint32_t(3)); })})}; invoke(t99871, NM(5), SITE(65584), t99872, uint32_t(1)); }); });
}
}
return undefined;
}
// ok2 20064
bool f6977(Value c3_46502, double top2_46492, Value no_46491, Value me_46474) { 
if ((less(c3_46502, Value((-0.1)), 0) || less(c3_46502, Value(top2_46492), 1))) {
return false;
}
{ double i_46503 = 0.0;
for (; ({ double t101097 = i_46503; less(Value(t101097), lengthOf(no_46491, SITE(66849)), 0); }); (void)(i_46503 = (i_46503 + 3.0))) {
{
if ((less(c3_46502, add(element(no_46491, i_46503), Value(0.000001)), 1) && less(c3_46502, Value((num(element(no_46491, (i_46503 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_46474, add(element(no_46491, i_46503), Value(0.05)), 2) && less(c3_46502, Value((num(element(no_46491, (i_46503 + 1.0))) - 0.000001)), 3)) && ({ Value t101098 = element(no_46491, (i_46503 + 2.0)); less(t101098, Value((((num(element(no_46491, (i_46503 + 1.0))) - num(me_46474)) / 1.6) + 0.15)), 0); })) || ((less(me_46474, Value((num(element(no_46491, (i_46503 + 1.0))) - 0.05)), 3) && less(c3_46502, add(element(no_46491, i_46503), Value(0.000001)), 2)) && ({ Value t101099 = element(no_46491, (i_46503 + 2.0)); less(t101099, Value((((num(me_46474) - num(element(no_46491, i_46503))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// wish 20480
Value w7005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46679 = c[0]; Value p_46680 = c[1]; 
Value v_46681 = (truthy(get(p_46680, NM(1041), SITE(67498))) ? get(o_46679, NM(445), SITE(67494)) : Value(({ double t101691 = ({ Value t101689 = ({ const Value t101687 = self; ({ const Value t101688[] = {p_46680}; invoke(t101687, NM(455), SITE(67495), t101688, uint32_t(1)); }); }); (num(t101689) * num(get(o_46679, NM(154), SITE(67496)))); }); (t101691 * num(({ const Value t101690 = get(o_46679, NM(1010), SITE(67497)); truthy(t101690) ? t101690 : Value(1.0); }))); })));
if (({ Value t101692 = v_46681; less(t101692, get(o_46679, NM(565), SITE(67499)), 1); })) {
(void)(v_46681 = get(o_46679, NM(565), SITE(67500)));
}
if (truthy(get(p_46680, NM(443), SITE(67501)))) {
(void)(v_46681 = Value(({ Value t101694 = v_46681; Jmin(num(t101694), ({ double t101693 = (num(get(p_46680, NM(443), SITE(67502))) / 3.6); (t101693 * num(get(o_46679, NM(454), SITE(67503)))); })); })));
}
if (less(get(p_46680, NM(456), SITE(67504)), Value(0.0001), 1)) {
(void)(v_46681 = Value(({ Value t101696 = v_46681; Jmin(num(t101696), std::sqrt(({ Value t101695 = get(o_46679, NM(77), SITE(67505)); (num(t101695) / num(get(p_46680, NM(456), SITE(67506)))); }))); })));
}
return Value(({ Value t101701 = v_46681; (num(t101701) * (1.0 - num(({ const Value t101700 = ({ Value t101698; t101698 = ({ const Value t101699 = get(get(self, NM(32), SITE(67507)), NM(383), SITE(67508)); if (t101699.none()) goto L101697; get(t101699, NM(455), SITE(67509)); }); L101697: t101698; }); truthy(t101700) ? t101700 : Value(0.0); })))); }));
}
// kick 21679
Value w7068(const Call& c) { Globals& G = *now_; (void)c;     Value t_47094 = c[0]; 
Value u_47095 = ({ const Value t102995[] = {t_47094, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_679, undefined, t102995, uint32_t(4)); });
return made(SHAPE(1237), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_47095)))), Value((0.04 + (0.14 * num(u_47095))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_47095)))});
}
// bend 21683
Value w7069(const Call& c) { Globals& G = *now_; (void)c;     Value t_47096 = c[0]; 
return made(SHAPE(1238), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t102996[] = {Value((num(t_47096) * 2.0))}; call(G.sin2_668, undefined, t102996, uint32_t(1)); })))))});
}
// ground 21709
Value w7082(const Call& c) { Globals& G = *now_; (void)c;     Value t_47113 = c[0]; 
return made(SHAPE(1240), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t103020[] = {Value((num(t_47113) * 0.6))}; call(G.sin2_668, undefined, t103020, uint32_t(1)); }))))});
}
// macaqueWalk 25315
Value w7215(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47439 = c[0]; Value x_47440 = c[1]; Value y_47441 = c[2]; Value m3_47442 = c[3]; Value o_47443 = c[4]; 
return f649(c2_47439, x_47440, y_47441, m3_47442, o_47443, get(G.KINDS3_758, NM(2609), SITE(69262)), 1.0);
}
// function 26093
Value w7296(const Call& c) { (void)c;   const Value q3_47750 = c.fn->held_()[0]; const double mid6_47743 = num(c.fn->held_()[1]); const Value T4_47749 = c.fn->held_()[2]; const double far6_47751 = num(c.fn->held_()[3]);  Value q4_47764 = c[0]; 
return listed({q4_47764, get(f7294(q4_47764, q3_47750, mid6_47743, T4_47749, far6_47751), NM(445), SITE(69748))});
}
// function 26220
Value w7319(const Call& c) { (void)c;     Value a2_47809 = c[0]; 
return ({ const bool t104310 = !truthy(get(a2_47809, NM(896), SITE(69835))); !t104310 ? Value(t104310) : lengthOf(get(get(a2_47809, NM(616), SITE(69836)), NM(1358), SITE(69837)), SITE(69838)); });
}
// function 27137
Value w7381(const Call& c) { (void)c;   const Value x_48012 = c.fn->held_()[0]; const Value len_47991 = c.fn->held_()[1]; const Value l_47997 = c.fn->held_()[2];  Value g_48013 = c[0]; 
return ({ const bool t105182 = (equal(get(g_48013, NM(493), SITE(70515)), TX(913)) && !truthy(get(g_48013, NM(896), SITE(70516)))); !t105182 ? Value(t105182) : ({ const bool t105181 = ({ double t105178 = std::fabs((num(get(g_48013, NM(882), SITE(70517))) - num(x_48012))); (t105178 < ((num(add(get(g_48013, NM(11), SITE(70518)), len_47991)) / 2.0) + 0.6)); }); t105181 ? Value(t105181) : ({ const Value t105179 = l_47997; ({ const Value t105180[] = {Value(function(w7382, "", 1, {x_48012}, 2))}; invoke(t105179, NM(8), SITE(70519), t105180, uint32_t(1)); }); }); }); });
}
// bark 31581
Value w7477(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48346 = c[0]; Value d_48347 = c[1]; Value t106485 = c[2]; if (t106485.undef()) t106485 = Value((-16.0)); Value dB_48348 = t106485; 
return ({ const Value t106486 = S37_48346; ({ const Value t106487[] = {(truthy(({ const Value t106490 = G.SMALL_940; ({ const Value t106491[] = {get(d_48347, NM(914), SITE(71694))}; invoke(t106490, NM(10), SITE(71695), t106491, uint32_t(1)); }); })) ? TX(6220) : ({ const Value t106488 = S37_48346; ({ const Value t106489[] = {TX(6221), TX(4090), TX(6222)}; invoke(t106488, NM(887), SITE(71693), t106489, uint32_t(3)); }); })), dB_48348, d_48347}; invoke(t106486, NM(870), SITE(71696), t106487, uint32_t(3)); }); });
}
// function 32797
static Sleeper g7560(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48591 = c[0]; 
Value a2_48592 = ({ const Value t108310 = S37_48591; ({ const Value t108311[] = {TX(699)}; invoke(t108310, NM(888), SITE(72990), t108311, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t108312 = a2_48592; ({ const Value t108313[] = {get(S37_48591, NM(0), SITE(72991)), get(S37_48591, NM(74), SITE(72992))}; invoke(t108312, NM(886), SITE(72993), t108313, uint32_t(2)); }); })});
(void)({ const Value t108314 = TX(1130); set(a2_48592, NM(433), t108314, SITE(72994)); t108314; });
(void)(co_await Each{({ const Value t108315 = a2_48592; ({ const Value t108316[] = {TX(1130), ({ const Value t108317 = S37_48591; ({ const Value t108318[] = {Value(20.0), Value(50.0)}; invoke(t108317, NM(86), SITE(72995), t108318, uint32_t(2)); }); }), made(SHAPE(92), {TX(46)})}; invoke(t108315, NM(890), SITE(72996), t108316, uint32_t(3)); }); })});
(void)({ const double t108319 = 0.0; set(a2_48592, NM(433), Value(t108319), SITE(72997)); t108319; });
(void)(co_await Each{({ const Value t108320 = a2_48592; ({ const Value t108321[] = {TX(667), Value(1.4)}; invoke(t108320, NM(890), SITE(72998), t108321, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t108322 = a2_48592; invoke(t108322, NM(892), SITE(72999), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7560(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7560(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34695
Value w7752(const Call& c) { (void)c;   const Value c2_49190 = c.fn->held_()[0]; const Value X_49192 = c.fn->held_()[1]; const Value Y_49193 = c.fn->held_()[2]; const Value x_49186 = c.fn->held_()[3]; const Value m3_49188 = c.fn->held_()[4]; const Value d_49191 = c.fn->held_()[5]; const Value y_49187 = c.fn->held_()[6];  const Value t110243 = listOf(c[0]); Value u_49216 = element(t110243, 0.0); Value v_49217 = element(t110243, 1.0); Value i_49218 = c[1]; 
return ({ const Value t110244 = c2_49190; const Value t110245 = element(t110244, (truthy(i_49218) ? TX(87) : TX(88))); ({ const Value t110246[] = {f7745(u_49216, x_49186, m3_49188, d_49191), Value(f7746(v_49217, y_49187, m3_49188))}; call(t110245, t110244, t110246, uint32_t(2)); }); });
}
// function 36310
Value w7856(const Call& c) { (void)c;   const Value e_49925 = c.fn->held_()[0];  Value q2_49937 = c[0]; 
return ({ const bool t111711 = !truthy(element(q2_49937, 2.0)); t111711 ? Value(t111711) : ({ const Value t111708 = q2_49937; const Value t111709 = element(t111708, Value(2.0)); ({ const Value t111710[] = {e_49925}; call(t111709, t111708, t111710, uint32_t(1)); }); }); });
}
// function 36466
Value w7870(const Call& c) { (void)c;   const Value K_50031 = c.fn->held_()[0]; const double X_50034 = num(c.fn->held_()[1]); const Value g_50033 = c.fn->held_()[2];   
return f1442(K_50031, X_50034, g_50033);
}
// lineTo 36604
Value w7879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50047 = c[0]; Value y_50048 = c[1]; 
if (!truthy(get(self, NM(524), SITE(75911)))) {
return ({ const Value t111956 = self; ({ const Value t111957[] = {x_50047, y_50048}; invoke(t111956, NM(139), SITE(75912), t111957, uint32_t(2)); }); });
}
const Value t111958 = listOf(get(self, NM(6), SITE(75913))); Value a2_50049 = element(t111958, 0.0); Value b_50050 = element(t111958, 1.0); double n3_50051 = Jmax(1.0, std::ceil((({ double t111959 = (num(x_50047) - num(a2_50049)); Jhypot(t111959, (num(y_50048) - num(b_50050))); }) / 3.0)));
{ double e_50052 = 1.0;
for (; (e_50052 <= n3_50051); (e_50052 = (e_50052 + 1.0))) {
(void)({ const Value t111961 = get(self, NM(524), SITE(75914)); ({ const Value t111962[] = {listed({add(a2_50049, Value((({ double t111963 = (num(x_50047) - num(a2_50049)); (t111963 * e_50052); }) / n3_50051))), add(b_50050, Value((({ double t111964 = (num(y_50048) - num(b_50050)); (t111964 * e_50052); }) / n3_50051)))})}; invoke(t111961, NM(5), SITE(75915), t111962, uint32_t(1)); }); });
} }
return undefined;
}
// paintOf2 38031
Value w7917(const Call& c) { Globals& G = *now_; (void)c;     Value i_50264 = c[0]; Value t112314 = c[1]; if (t112314.undef()) t112314 = Value(0.0); Value v_50265 = t112314; 
return (equal(Value(kindOf(v_50265)), TX(86)) ? (truthy(({ const Value t112322 = v_50265; ({ const Value t112323[] = {TX(4174)}; invoke(t112322, NM(325), SITE(76085), t112323, uint32_t(1)); }); })) ? ({ const Value t112318 = ({ Value t112317 = G.WILD3_1071; element(t112317, ({ const Value t112315 = v_50265; ({ const Value t112316[] = {Value(2.0)}; invoke(t112315, NM(187), SITE(76083), t112316, uint32_t(1)); }); })); }); truthy(t112318) ? t112318 : element(element(G.PAINTS_1068, i_50264), 0.0); }) : ({ const Value t112321 = ({ const Value t112319 = G.PLAIN3_1072; ({ const Value t112320[] = {Value(function(w7918, "", 1, {v_50265}, 2))}; invoke(t112319, NM(326), SITE(76084), t112320, uint32_t(1)); }); }); truthy(t112321) ? t112321 : made(SHAPE(1357), {TX(6404), v_50265, G.SILVER_1059, TX(6341)}); })) : ({ const Value t112330 = ({ Value t112325; t112325 = ({ const Value t112326 = element(G.PAINTS_1068, i_50264); if (t112326.none()) goto L112324; element(t112326, v_50265); }); L112324: t112325; }); truthy(t112330) ? t112330 : ({ Value t112328; t112328 = ({ const Value t112329 = element(G.PAINTS_1068, i_50264); if (t112329.none()) goto L112327; element(t112329, 0.0); }); L112327: t112328; }); }));
}
// function 41253
Value w7963(const Call& c) { (void)c;     Value q2_50423 = c[0]; 
Value n3_50424 = ({ const Value t112656 = ({ const Value t112655 = ({ const Value t112653 = q2_50423; ({ const Value t112654[] = {regex(TX(1382), "g")}; invoke(t112653, NM(1014), SITE(76259), t112654, uint32_t(1)); }); }); truthy(t112655) ? t112655 : Value(array()); }); ({ const Value t112657[] = {Value(function(w7964, "", 1, {}, 2))}; invoke(t112656, NM(41), SITE(76260), t112657, uint32_t(1)); }); }); Value x_50425 = ({ const Value t112658 = n3_50424; ({ const Value t112659[] = {Value(function(w7965, "", 1, {}, 2))}; invoke(t112658, NM(41), SITE(76261), t112659, uint32_t(1)); }); }); Value y_50426 = ({ const Value t112660 = n3_50424; ({ const Value t112661[] = {Value(function(w7966, "", 1, {}, 2))}; invoke(t112660, NM(41), SITE(76262), t112661, uint32_t(1)); }); });
return listed({({ const Value t112662 = global(NM(39), SITE(76263)); ({ Arr* t112663 = array(1); spread(t112663, x_50425); const Value t112663r = invoke(t112662, NM(251), SITE(76264), t112663->a, uint32_t(t112663->n)); keep(t112663); t112663r; }); }), ({ const Value t112664 = global(NM(39), SITE(76265)); ({ Arr* t112665 = array(1); spread(t112665, y_50426); const Value t112665r = invoke(t112664, NM(251), SITE(76266), t112665->a, uint32_t(t112665->n)); keep(t112665); t112665r; }); }), ({ const Value t112666 = global(NM(39), SITE(76267)); ({ Arr* t112667 = array(1); spread(t112667, x_50425); const Value t112667r = invoke(t112666, NM(252), SITE(76268), t112667->a, uint32_t(t112667->n)); keep(t112667); t112667r; }); }), ({ const Value t112668 = global(NM(39), SITE(76269)); ({ Arr* t112669 = array(1); spread(t112669, y_50426); const Value t112669r = invoke(t112668, NM(252), SITE(76270), t112669->a, uint32_t(t112669->n)); keep(t112669); t112669r; }); })});
}
// function 43376
Value w8060(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value area5_50735 = c.fn->held_()[3]; const Value w_50727 = c.fn->held_()[4]; const Value free4_50737 = c.fn->held_()[5]; const Value N8_50730 = c.fn->held_()[6]; const bool fresh4_50747 = truthy(c.fn->held_()[7]); const Value D9_50749 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50822 = c[0]; 
bool wide4_50823 = ({ Value t113450 = ({ const Value t113449[] = {Value(0.0)}; call(h4_50822, undefined, t113449, uint32_t(1)); }); less(t113450, Value((equal(get(self, NM(1), SITE(76813)), TX(634)) ? 0.5 : 0.32)), 0); }); double l_50824 = (wide4_50823 ? (4.0 + (16.0 * Jpow(num(({ const Value t113451[] = {Value(1.0)}; call(h4_50822, undefined, t113451, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t113452[] = {Value(1.0)}; call(h4_50822, undefined, t113452, uint32_t(1)); })), 1.5)))); double X_50825 = (S03_50729 + ({ Value t113454 = ({ const Value t113453[] = {Value(2.0)}; call(h4_50822, undefined, t113453, uint32_t(1)); }); (num(t113454) * G.CELL7_1145); })); double c2_50826 = f8055(Value(X_50825), ({ const Value t113455[] = {Value(3.0)}; call(h4_50822, undefined, t113455, uint32_t(1)); }), w_50727);
if (!truthy(f8057(Value((X_50825 - 3.0)), Value(((X_50825 + l_50824) + 3.0)), free4_50737, N8_50730))) {
return undefined;
}
double u_50827 = (wide4_50823 ? 1.72 : (0.45 + (0.5 * num(({ const Value t113456[] = {Value(4.0)}; call(h4_50822, undefined, t113456, uint32_t(1)); }))))); double o_50828 = (wide4_50823 ? c2_50826 : (c2_50826 + ({ double t113460 = ({ double t113458 = (less(({ const Value t113457[] = {Value(5.0)}; call(h4_50822, undefined, t113457, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t113458 * G.TRACK_60); }); (t113460 * (0.7 + (0.5 * num(({ const Value t113459[] = {Value(6.0)}; call(h4_50822, undefined, t113459, uint32_t(1)); }))))); }))); Value f3_50829 = f8056(({ const Value t113461[] = {Value(7.0)}; call(h4_50822, undefined, t113461, uint32_t(1)); }), fresh4_50747, D9_50749); double k_50830 = ({ double t113463 = (num(({ const Value t113462[] = {Value(8.0)}; call(h4_50822, undefined, t113462, uint32_t(1)); })) - 0.5); (t113463 * ((equal(get(self, NM(1), SITE(76814)), TX(634)) || equal(get(self, NM(1), SITE(76815)), TX(12))) ? 0.06 : 0.3)); });
(void)({ Value t113467 = listed({listed({Value(X_50825), Value((o_50828 - u_50827))}), listed({Value((X_50825 + l_50824)), Value(((o_50828 - u_50827) + (k_50830 * 0.2)))}), listed({Value(((X_50825 + l_50824) + k_50830)), Value((o_50828 + u_50827))}), listed({Value((X_50825 + k_50830)), Value(((o_50828 + u_50827) - (k_50830 * 0.3)))})}); f8045(t113467, f3_50829, made(SHAPE(1380), {Value(((less(f3_50829, Value(0.8), 0) && less(({ const Value t113464[] = {Value(11.0)}; call(h4_50822, undefined, t113464, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t113465[] = {Value(9.0)}; call(h4_50822, undefined, t113465, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_50826 == 0.0) && less(f3_50829, Value(1.0), 0)) && (l_50824 > 2.0)) && less(({ const Value t113466[] = {Value(10.0)}; call(h4_50822, undefined, t113466, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out7_50726); });
return undefined;
}
// dab 43490
Value w8077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50934 = c[0]; Value o_50935 = c[1]; Value r_50936 = c[2]; Value long3_50937 = c[3]; Value id_50938 = c[4]; 
Value p_50939 = Value(array()); double n3_50940 = 7.0;
{ double i_50941 = 0.0;
for (; (i_50941 < n3_50940); (i_50941 = (i_50941 + 1.0))) {
{
double a2_50942 = ((({ double t113693 = i_50941; (t113693 + (0.3 * num(({ const Value t113691 = self; ({ const Value t113692[] = {Value(204.0), id_50938, Value(i_50941)}; invoke(t113691, NM(155), SITE(76859), t113692, uint32_t(3)); }); })))); }) / n3_50940) * 6.283); double q2_50943 = (num(r_50936) * (0.74 + (0.42 * num(({ const Value t113694 = self; ({ const Value t113695[] = {Value(205.0), id_50938, Value(i_50941)}; invoke(t113694, NM(155), SITE(76860), t113695, uint32_t(3)); }); })))));
(void)({ const Value t113696 = p_50939; ({ const Value t113697[] = {listed({add(X_50934, Value(((std::cos(a2_50942) * q2_50943) * num(long3_50937)))), add(o_50935, Value((num(({ const Value t113698[] = {Value(a2_50942)}; call(G.sin8_1154, undefined, t113698, uint32_t(1)); })) * q2_50943)))})}; invoke(t113696, NM(5), SITE(76861), t113697, uint32_t(1)); }); });
}
} }
return p_50939;
}
// function 44769
Value w8164(const Call& c) { Globals& G = *now_; (void)c;   const double ca_51637 = num(c.fn->held_()[0]); const double sa_51638 = num(c.fn->held_()[1]); const Value s0_51639 = c.fn->held_()[2]; const Value s1_51640 = c.fn->held_()[3]; const Value ph_51633 = c.fn->held_()[4]; const Value torn_51641 = c.fn->held_()[5]; const Value p_51635 = c.fn->held_()[6]; const Value gap3_51642 = c.fn->held_()[7];  Value U2_51643 = c[0]; Value Z5_51644 = c[1]; Value lod_51645 = c[2]; 
double x_51646 = ({ double t114617 = (num(U2_51643) * ca_51637); (t114617 + (num(Z5_51644) * sa_51638)); }); double y_51647 = ({ double t114618 = ((-num(U2_51643)) * sa_51638); (t114618 + (num(Z5_51644) * ca_51637)); }); Value m3_51648 = ({ const Value t114619[] = {add(Value((x_51646 * 0.05)), s0_51639), ({ Value t114620 = add(Value((y_51647 * 0.05)), s1_51640); add(t114620, Value((num(ph_51633) * 0.005))); })}; call(G.fb_1196, undefined, t114619, uint32_t(2)); }); double w_51649 = (0.1 * num(m3_51648)); Value n3_51650 = ({ const Value t114621[] = {add(add(Value(((x_51646 * 0.125) * num(torn_51641))), s1_51640), Value(w_51649)), Value(((y_51647 * 0.135) + w_51649))}; call(G.fb_1196, undefined, t114621, uint32_t(2)); }); Value g_51651 = ({ const Value t114622[] = {({ Value t114623 = add(add(Value((x_51646 * 0.15)), s0_51639), Value((0.5 * w_51649))); add(t114623, Value((0.06 * num(n3_51650)))); }), ({ Value t114624 = add(Value((y_51647 * 0.17)), s1_51640); add(t114624, Value((0.06 * num(n3_51650)))); })}; call(G.wo_1197, undefined, t114622, uint32_t(2)); }); Value g2_51652 = ({ const Value t114625[] = {({ Value t114626 = add(Value((x_51646 * 0.36)), s1_51640); add(t114626, Value((0.05 * num(n3_51650)))); }), ({ Value t114627 = add(Value((y_51647 * 0.4)), s0_51639); add(t114627, Value((0.05 * num(n3_51650)))); })}; call(G.wo_1197, undefined, t114625, uint32_t(2)); }); Value f3_51653 = ({ const Value t114628[] = {Value(((x_51646 * 0.44) + (0.12 * num(n3_51650)))), add(Value((y_51647 * 0.52)), s0_51639)}; call(G.fb_1196, undefined, t114628, uint32_t(2)); }); Value e_51654 = ({ const Value t114629[] = {add(Value((x_51646 * 1.25)), s1_51640), Value((y_51647 * 1.5))}; call(G.fb_1196, undefined, t114629, uint32_t(2)); }); double d_51655 = ({ double t114638 = ({ double t114636 = ({ double t114630 = (truthy(get(p_51635, NM(537), SITE(76997))) ? 0.66 : 0.56); (t114630 + (1.15 * num(m3_51648))); }); (t114636 + ({ double t114635 = ({ double t114633 = ({ double t114631 = (0.66 * num(n3_51650)); (t114631 + (0.72 * (num(g_51651) - 0.52))); }); (t114633 + ({ double t114632 = (0.26 * num(lod_51645)); (t114632 * (num(g2_51652) - 0.5)); })); }); (t114635 * num(({ const Value t114634[] = {Value(0.45), Value(1.0), lod_51645}; call(G.mix_26, undefined, t114634, uint32_t(3)); }))); })); }); (t114638 + ((({ double t114637 = (0.22 * num(f3_51653)); (t114637 + ((0.09 * num(e_51654)) * num(lod_51645))); }) * num(lod_51645)) * num(lod_51645))); });
Value k_51656 = Value(1.0);
if (truthy(get(p_51635, NM(537), SITE(76998)))) {
{
double t_51657 = (1.0 / num(Z5_51644));
(void)(k_51656 = ({ const Value t114639[] = {Value(({ double t114644 = ({ double t114642 = ({ double t114641 = (t_51657 - num(get(p_51635, NM(537), SITE(76999)))); (t114641 - (0.06 * num(({ const Value t114640[] = {Value((((num(U2_51643) * t_51657) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1196, undefined, t114640, uint32_t(2)); })))); }); (t114642 - (0.016 * num(n3_51650))); }); (t114644 - (({ double t114643 = (0.02 * num(f3_51653)); (t114643 + (0.012 * num(e_51654))); }) * num(lod_51645))); })), Value((-0.006)), Value(0.034)}; call(G.ease_28, undefined, t114639, uint32_t(3)); }));
}
}
(void)(G.A_1198 = Value(({ Value t114649 = ({ const Value t114645[] = {Value(({ Value t114648 = ({ const Value t114646[] = {Value(d_51655), Value((num(gap3_51642) - 0.16)), add(gap3_51642, Value(0.34))}; call(G.ease_28, undefined, t114646, uint32_t(3)); }); (num(t114648) * (0.6 + (0.4 * num(({ const Value t114647[] = {Value(d_51655), Value(0.15), Value(0.62)}; call(G.ease_28, undefined, t114647, uint32_t(3)); }))))); }))}; call(G.clamp_25, undefined, t114645, uint32_t(1)); }); (num(t114649) * num(k_51656)); })));
(void)(G.H2_1199 = Value(((0.16 * d_51655) * num(lod_51645))));
(void)(G.O_1200 = ({ const Value t114650[] = {({ Value t114652 = ({ const Value t114651[] = {Value(d_51655), Value(0.1), Value(0.92)}; call(G.ease_28, undefined, t114651, uint32_t(3)); }); add(t114652, Value(((0.1 * num(f3_51653)) * num(lod_51645)))); })}; call(G.clamp_25, undefined, t114650, uint32_t(1)); }));
return undefined;
}
// function 44784
Value w8166(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51664 = c.fn->held_()[0]; const double ca_51662 = num(c.fn->held_()[1]); const double sa_51663 = num(c.fn->held_()[2]); const Value s1_51665 = c.fn->held_()[3]; const Value ph_51659 = c.fn->held_()[4];  Value U2_51666 = c[0]; Value Z5_51667 = c[1]; Value lod_51668 = c[2]; 
double b_51669 = (0.5 * num(({ const Value t114656[] = {add(Value((num(U2_51666) * 0.05)), s0_51664), Value((num(Z5_51667) * 0.05))}; call(G.fb_1196, undefined, t114656, uint32_t(2)); }))); double x_51670 = ({ double t114657 = (num(U2_51666) * ca_51662); (t114657 + (num(Z5_51667) * sa_51663)); }); double y_51671 = (({ double t114658 = ((-num(U2_51666)) * sa_51663); (t114658 + (num(Z5_51667) * ca_51662)); }) + b_51669); Value m3_51672 = ({ const Value t114659[] = {add(Value((x_51670 * 0.05)), s0_51664), ({ Value t114660 = add(Value((y_51671 * 0.15)), s1_51665); add(t114660, Value((num(ph_51659) * 0.003))); })}; call(G.fb_1196, undefined, t114659, uint32_t(2)); }); Value n3_51673 = ({ const Value t114661[] = {add(Value((x_51670 * 0.07)), s1_51665), Value((y_51671 * 0.62))}; call(G.fb_1196, undefined, t114661, uint32_t(2)); }); Value f3_51674 = ({ const Value t114662[] = {Value((x_51670 * 0.16)), add(Value((y_51671 * 1.9)), s0_51664)}; call(G.fb_1196, undefined, t114662, uint32_t(2)); });
(void)(G.A_1198 = ({ const Value t114663[] = {Value(({ double t114665 = (0.46 + (0.75 * num(m3_51672))); (t114665 + (({ double t114664 = (0.42 * num(n3_51673)); (t114664 + (0.26 * num(f3_51674))); }) * num(lod_51668))); }))}; call(G.clamp_25, undefined, t114663, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.25 * (1.0 - num(G.A_1198)))));
return undefined;
}
// free 45482
Value w8196(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51814 = c[0]; 
(void)({ const Value t114956 = self; const Value t114958 = get(t114956, NM(1416), SITE(77240)); const double t114959 = (num(t114958) - (truthy(get(q2_51814, NM(100), SITE(77244))) ? ({ double t114961 = ({ Value t114960 = get(q2_51814, NM(581), SITE(77241)); (num(t114960) * num(get(q2_51814, NM(1160), SITE(77242)))); }); (t114961 * (truthy(get(q2_51814, NM(169), SITE(77243))) ? 2.0 : 1.0)); }) : 0.0)); set(t114956, NM(1416), Value(t114959), SITE(77245)); t114959; });
(void)({ const Value t114963 = ({ const Value t114962 = null; set(q2_51814, NM(169), t114962, SITE(77246)); t114962; }); set(q2_51814, NM(100), t114963, SITE(77247)); t114963; });
if (equal(({ Value t114965; t114965 = ({ const Value t114966 = get(self, NM(1804), SITE(77248)); if (t114966.none()) goto L114964; get(t114966, NM(524), SITE(77249)); }); L114964: t114965; }), q2_51814)) {
(void)({ const Value t114967 = null; set(self, NM(1804), t114967, SITE(77250)); t114967; });
}
if (equal(({ Value t114969; t114969 = ({ const Value t114970 = get(self, NM(2669), SITE(77251)); if (t114970.none()) goto L114968; get(t114970, NM(524), SITE(77252)); }); L114968: t114969; }), q2_51814)) {
(void)({ const Value t114971 = null; set(self, NM(2669), t114971, SITE(77253)); t114971; });
}
if (equal(get(self, NM(359), SITE(77254)), q2_51814)) {
(void)({ const Value t114972 = null; set(self, NM(359), t114972, SITE(77255)); t114972; });
}
if (equal(get(self, NM(2670), SITE(77256)), q2_51814)) {
{
(void)({ const Value t114973 = null; set(self, NM(2670), t114973, SITE(77257)); t114973; });
(void)({ const double t114974 = 0.0; set(self, NM(2169), Value(t114974), SITE(77258)); t114974; });
}
}
if (truthy(get(q2_51814, NM(642), SITE(77259)))) {
{
(void)({ Value t114975 = get(q2_51814, NM(642), SITE(77260)); f1779(t114975, get(q2_51814, NM(192), SITE(77261))); });
(void)({ const Value t114977 = ({ const Value t114976 = null; set(q2_51814, NM(192), t114976, SITE(77262)); t114976; }); set(q2_51814, NM(642), t114977, SITE(77263)); t114977; });
}
}
if (truthy(get(q2_51814, NM(1211), SITE(77264)))) {
{
(void)({ Value t114978 = get(get(q2_51814, NM(1211), SITE(77265)), NM(642), SITE(77266)); f1779(t114978, get(get(q2_51814, NM(1211), SITE(77267)), NM(192), SITE(77268))); });
(void)({ const Value t114979 = null; set(q2_51814, NM(1211), t114979, SITE(77269)); t114979; });
}
}
if (truthy(get(q2_51814, NM(1210), SITE(77270)))) {
{
(void)({ const Value t114980 = self; ({ const Value t114981[] = {get(q2_51814, NM(1210), SITE(77271))}; invoke(t114980, NM(445), SITE(77272), t114981, uint32_t(1)); }); });
(void)({ const Value t114982 = null; set(q2_51814, NM(1210), t114982, SITE(77273)); t114982; });
}
}
return undefined;
}
// function 46946
Value w8285(const Call& c) { (void)c;   const Value P14_52261 = c.fn->held_()[0]; const bool west_52265 = truthy(c.fn->held_()[1]); const Value h4_52263 = c.fn->held_()[2]; const Value c2_52256 = c.fn->held_()[3]; const bool white2_52271 = truthy(c.fn->held_()[4]); const Value snow2_52272 = c.fn->held_()[5]; const Value L2_52258 = c.fn->held_()[6]; const Value K_52252 = c.fn->held_()[7];   
Value wall4_52284 = ({ const Value t116653[] = {(west_52265 ? listed({Value(176.0), Value(180.0), Value(182.0)}) : ({ Value t116655 = listed({listed({Value(132.0), Value(96.0), Value(66.0)}), listed({Value(96.0), Value(116.0), Value(92.0)}), listed({Value(148.0), Value(74.0), Value(58.0)})}); element(t116655, double(i32((num(({ const Value t116654[] = {Value(1.0)}; call(h4_52263, undefined, t116654, uint32_t(1)); })) * 3.0)) | i32(0.0))); }))}; call(P14_52261, undefined, t116653, uint32_t(1)); });
(void)({ const Value t116656 = wall4_52284; set(c2_52256, NM(49), t116656, SITE(78812)); t116656; });
if (west_52265) {
{
(void)({ const Value t116657 = c2_52256; invoke(t116657, NM(132), SITE(78813), nullptr, uint32_t(0)); });
(void)({ const Value t116658 = c2_52256; ({ const Value t116659[] = {Value((-3.4)), Value(0.5)}; invoke(t116658, NM(139), SITE(78814), t116659, uint32_t(2)); }); });
(void)({ const Value t116660 = c2_52256; ({ const Value t116661[] = {Value((-3.4)), Value(2.3)}; invoke(t116660, NM(138), SITE(78815), t116661, uint32_t(2)); }); });
(void)({ const Value t116662 = c2_52256; ({ const Value t116663[] = {Value((-3.3)), Value(2.8), Value((-2.7)), Value(2.8)}; invoke(t116662, NM(322), SITE(78816), t116663, uint32_t(4)); }); });
(void)({ const Value t116664 = c2_52256; ({ const Value t116665[] = {Value(2.7), Value(2.8)}; invoke(t116664, NM(138), SITE(78817), t116665, uint32_t(2)); }); });
(void)({ const Value t116666 = c2_52256; ({ const Value t116667[] = {Value(3.4), Value(2.7), Value(3.4), Value(1.7)}; invoke(t116666, NM(322), SITE(78818), t116667, uint32_t(4)); }); });
(void)({ const Value t116668 = c2_52256; ({ const Value t116669[] = {Value(3.4), Value(0.5)}; invoke(t116668, NM(138), SITE(78819), t116669, uint32_t(2)); }); });
(void)({ const Value t116670 = c2_52256; invoke(t116670, NM(137), SITE(78820), nullptr, uint32_t(0)); });
(void)({ const Value t116671 = c2_52256; invoke(t116671, NM(134), SITE(78821), nullptr, uint32_t(0)); });
(void)({ const Value t116672 = c2_52256; invoke(t116672, NM(136), SITE(78822), nullptr, uint32_t(0)); });
(void)({ const Value t116674 = ({ const Value t116673[] = {listed({Value(60.0), Value(74.0), Value(84.0)})}; call(P14_52261, undefined, t116673, uint32_t(1)); }); set(c2_52256, NM(49), t116674, SITE(78823)); t116674; });
(void)({ const Value t116675 = c2_52256; ({ const Value t116676[] = {Value((-2.6)), Value(1.5), Value(1.2), Value(0.7)}; invoke(t116675, NM(235), SITE(78824), t116676, uint32_t(4)); }); });
(void)({ const Value t116677 = c2_52256; ({ const Value t116678[] = {Value(1.0), Value(1.5), Value(1.2), Value(0.7)}; invoke(t116677, NM(235), SITE(78825), t116678, uint32_t(4)); }); });
(void)({ const Value t116679 = c2_52256; ({ const Value t116680[] = {Value((-0.6)), Value(0.5), Value(0.9), Value(1.9)}; invoke(t116679, NM(332), SITE(78826), t116680, uint32_t(4)); }); });
if (white2_52271) {
{
(void)({ const Value t116681 = snow2_52272; set(c2_52256, NM(49), t116681, SITE(78827)); t116681; });
(void)({ const Value t116682 = c2_52256; ({ const Value t116683[] = {Value((-3.0)), Value(2.76), Value(5.8), Value(0.16)}; invoke(t116682, NM(235), SITE(78828), t116683, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t116684 = c2_52256; invoke(t116684, NM(132), SITE(78829), nullptr, uint32_t(0)); });
(void)({ const Value t116685 = c2_52256; ({ const Value t116686[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(2.1)}; invoke(t116685, NM(227), SITE(78830), t116686, uint32_t(4)); }); });
(void)({ const Value t116687 = c2_52256; invoke(t116687, NM(134), SITE(78831), nullptr, uint32_t(0)); });
(void)({ const Value t116688 = c2_52256; invoke(t116688, NM(136), SITE(78832), nullptr, uint32_t(0)); });
(void)({ const Value t116690 = ({ const Value t116689[] = {listed({Value(92.0), Value(70.0), Value(62.0)})}; call(P14_52261, undefined, t116689, uint32_t(1)); }); set(c2_52256, NM(49), t116690, SITE(78833)); t116690; });
(void)({ const Value t116691 = c2_52256; invoke(t116691, NM(132), SITE(78834), nullptr, uint32_t(0)); });
(void)({ const Value t116692 = c2_52256; ({ const Value t116693[] = {Value((-2.0)), Value(2.05)}; invoke(t116692, NM(139), SITE(78835), t116693, uint32_t(2)); }); });
(void)({ const Value t116694 = c2_52256; ({ const Value t116695[] = {Value(0.0), Value(3.1)}; invoke(t116694, NM(138), SITE(78836), t116695, uint32_t(2)); }); });
(void)({ const Value t116696 = c2_52256; ({ const Value t116697[] = {Value(2.0), Value(2.05)}; invoke(t116696, NM(138), SITE(78837), t116697, uint32_t(2)); }); });
(void)({ const Value t116698 = c2_52256; invoke(t116698, NM(137), SITE(78838), nullptr, uint32_t(0)); });
(void)({ const Value t116699 = c2_52256; invoke(t116699, NM(134), SITE(78839), nullptr, uint32_t(0)); });
(void)({ const Value t116700 = snow2_52272; set(c2_52256, NM(49), t116700, SITE(78840)); t116700; });
(void)({ const Value t116701 = c2_52256; invoke(t116701, NM(134), SITE(78841), nullptr, uint32_t(0)); });
(void)({ const Value t116702 = c2_52256; invoke(t116702, NM(136), SITE(78842), nullptr, uint32_t(0)); });
(void)({ const Value t116707 = ((less(get(L2_52258, NM(179), SITE(78845)), Value(0.4), 1) && less(({ const Value t116706[] = {Value(2.0)}; call(h4_52263, undefined, t116706, uint32_t(1)); }), Value(0.5), 0)) ? ({ const Value t116703 = K_52252; ({ const Value t116704[] = {get(K_52252, NM(584), SITE(78843)), Value(0.9)}; invoke(t116703, NM(188), SITE(78844), t116704, uint32_t(2)); }); }) : ({ const Value t116705[] = {listed({Value(56.0), Value(66.0), Value(72.0)})}; call(P14_52261, undefined, t116705, uint32_t(1)); })); set(c2_52256, NM(49), t116707, SITE(78846)); t116707; });
(void)({ const Value t116708 = c2_52256; ({ const Value t116709[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t116708, NM(235), SITE(78847), t116709, uint32_t(4)); }); });
(void)({ const Value t116710 = c2_52256; ({ const Value t116711[] = {Value(0.4), Value(1.0), Value(0.8), Value(0.7)}; invoke(t116710, NM(332), SITE(78848), t116711, uint32_t(4)); }); });
(void)({ const Value t116712 = c2_52256; ({ const Value t116713[] = {Value((-1.2)), Value(0.0), Value(0.85), Value(1.8)}; invoke(t116712, NM(332), SITE(78849), t116713, uint32_t(4)); }); });
}
}
return undefined;
}
// function 48013
Value w8369(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52894 = c.fn->held_()[0]; const Value q2_52929 = c.fn->held_()[1];   
return ({ const Value t118278 = get(self, NM(1010), SITE(80160)); ({ const Value t118279[] = {K_52894, q2_52929}; invoke(t118278, NM(2732), SITE(80161), t118279, uint32_t(2)); }); });
}
// function 53980
Value w8523(const Call& c) { (void)c;     Value __54105 = c[0]; Value e_54106 = c[1]; 
return listed({add(Value(6.0), e_54106), Value((8.0 - (double(i32(num(e_54106)) & i32(1.0)) * 0.5)))});
}
// function 54089
Value w8530(const Call& c) { (void)c;     Value e_54155 = c[0]; 
return listed({listed({Value((64.0 + (num(e_54155) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_54155) * 5.0))), Value((-1.0))})});
}
// h4 54669
Value f8581(Value q2_54545, Value T4_54540, Value p_54541) { Globals& G = *now_; 
return ({ const Value t121736[] = {({ double t121737 = (num(get(T4_54540, NM(192), SITE(82396))) * 7.0); add(Value(t121737), get(p_54541, NM(78), SITE(82397))); }), Value(double(i32(num(get(T4_54540, NM(74), SITE(82398)))) | i32(0.0))), q2_54545}; call(G.hash_29, undefined, t121736, uint32_t(3)); });
}
Value w8581(const Call& c) { (void)c; const Value T4_54540 = c.fn->held_()[0]; const Value p_54541 = c.fn->held_()[1]; return Value(f8581(c[0], T4_54540, p_54541)); }
// applecrates 55863
Value w8723(const Call& c) { Globals& G = *now_; (void)c;     Value K_55136 = c[0]; Value q2_55137 = c[1]; Value T4_55138 = c[2]; 
Value P14_55139 = f89(K_55136, T4_55138, undefined);
{ double e_55140 = 0.0;
for (; (e_55140 < 5.0); (e_55140 = (e_55140 + 1.0))) {
{ double u_55141 = 0.0;
for (; ({ double t123019 = u_55141; (t123019 < ((e_55140 < 2.0) ? 3.0 : ((e_55140 < 4.0) ? 2.0 : 1.0))); }); (u_55141 = (u_55141 + 1.0))) {
{
(void)({ const Value t123020 = P14_55139; ({ const Value t123021[] = {Value(((-3.0) + (e_55140 * 1.35))), Value((u_55141 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t123020, NM(204), SITE(83198), t123021, uint32_t(5)); }); });
(void)({ const Value t123022 = P14_55139; ({ const Value t123023[] = {Value(((-2.9) + (e_55140 * 1.35))), Value(((u_55141 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_55140) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t123022, NM(204), SITE(83199), t123023, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t123024[] = {K_55136}; call(G.out3_1533, undefined, t123024, uint32_t(1)); }))) {
{
(void)({ const Value t123025[] = {K_55136, q2_55137, Value((-4.4)), made(SHAPE(1452), {Value(1.0), TX(608), Value(2.0), TX(6099)})}; call(G.one3_1536, undefined, t123025, uint32_t(4)); });
(void)({ const Value t123026 = K_55136; ({ const Value t123027[] = {made(SHAPE(1453), {TX(1653), add(get(q2_55137, NM(81), SITE(83200)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(6588), Value(0.0)}), get(q2_55137, NM(74), SITE(83201)), Value(function(w8724, "", 1, {K_55136, q2_55137}, 2))}; invoke(t123026, NM(1442), SITE(83202), t123027, uint32_t(3)); }); });
}
}
return undefined;
}
// yucca 56719
Value w8813(const Call& c) { Globals& G = *now_; (void)c;     Value s2_55534 = c[0]; 
Value m3_55535 = Value(array());
{ double i_55536 = 0.0;
for (; (i_55536 < 13.0); (i_55536 = (i_55536 + 1.0))) {
{
double a2_55537 = ((-1.35) + ((2.7 * i_55536) / 12.0)); double L2_55538 = (0.5 + (0.16 * num(({ const Value t123817[] = {s2_55534, Value(i_55536)}; call(G.hash_29, undefined, t123817, uint32_t(2)); }))));
(void)({ const Value t123818 = m3_55535; ({ const Value t123819[] = {listed({listed({Value((-0.02)), Value(0.06)}), listed({Value((std::sin(a2_55537) * L2_55538)), Value((0.06 + (std::cos(a2_55537) * L2_55538)))}), listed({Value(0.02), Value(0.06)})})}; invoke(t123818, NM(5), SITE(83671), t123819, uint32_t(1)); }); });
}
} }
if (less(({ const Value t123820[] = {s2_55534, Value(40.0)}; call(G.hash_29, undefined, t123820, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t123821 = m3_55535; ({ const Value t123822[] = {({ const Value t123823[] = {Value(0.0), Value(0.3), Value(0.02), Value(0.9), Value(0.012), Value(0.008)}; call(G.stick_1577, undefined, t123823, uint32_t(6)); })}; invoke(t123821, NM(5), SITE(83672), t123822, uint32_t(1)); }); });
(void)({ const Value t123824 = m3_55535; ({ const Value t123825[] = {listed({listed({Value((-0.05)), Value(0.66)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.68)}), listed({Value(0.02), Value(0.6)})})}; invoke(t123824, NM(5), SITE(83673), t123825, uint32_t(1)); }); });
}
}
return ({ const Value t123826[] = {m3_55535}; call(G.many_1575, undefined, t123826, uint32_t(1)); });
}
// function 57723
Value w8877(const Call& c) { (void)c;   const Value T4_55915 = c.fn->held_()[0];  Value q2_55933 = c[0]; 
return ({ const Value t125262 = T4_55915; ({ const Value t125263[] = {q2_55933}; invoke(t125262, NM(197), SITE(84549), t125263, uint32_t(1)); }); });
}
// post 57806
Value w8889(const Call& c) { (void)c;     Value K_55995 = c[0]; Value P14_55996 = c[1]; Value a2_55997 = c[2]; Value h4_55998 = c[3]; 
double w_55999 = Jmax((1.4 / num(get(P14_55996, NM(191), SITE(84658)))), 0.09);
(void)({ const Value t125394 = P14_55996; ({ const Value t125395[] = {Value((num(a2_55997) - (w_55999 / 2.0))), Value(0.0), Value(w_55999), h4_55998, ({ const Value t125396 = K_55995; ({ const Value t125397[] = {({ const Value t125398 = K_55995; ({ const Value t125399[] = {({ const Value t125400 = get(K_55995, NM(190), SITE(84659)); ({ const Value t125401[] = {listed({Value(116.0), Value(96.0), Value(76.0)})}; invoke(t125400, NM(229), SITE(84660), t125401, uint32_t(1)); }); }), get(get(K_55995, NM(190), SITE(84661)), NM(62), SITE(84662)), Value(0.15)}; invoke(t125398, NM(189), SITE(84663), t125399, uint32_t(3)); }); })}; invoke(t125396, NM(188), SITE(84664), t125397, uint32_t(1)); }); })}; invoke(t125394, NM(204), SITE(84665), t125395, uint32_t(5)); }); });
return undefined;
}
// function 61423
Value w9194(const Call& c) { (void)c;     Value e_57529 = c[0]; 
return listed({listed({Value((1.0 + (num(e_57529) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_57529) * 0.8))), Value(2.4)})});
}
// function 61425
Value w9195(const Call& c) { (void)c;     Value a2_57530 = c[0]; 
return listed({listed({a2_57530, Value(0.0)}), listed({a2_57530, Value(7.0)})});
}
// chair 61634
Value w9216(const Call& c) { (void)c;     Value K_57641 = c[0]; Value X_57642 = c[1]; Value z_57643 = c[2]; Value d_57644 = c[3]; Value t129399 = c[4]; if (t129399.undef()) t129399 = Value(0.0); Value i_57645 = t129399; 
const Value t129400 = K_57641; needObject(t129400); Value c2_57646 = get(t129400, NM(99), SITE(87067)); double m3_57647 = ({ Value t129401 = get(K_57641, NM(154), SITE(87068)); (num(t129401) / num(add(z_57643, get(K_57641, NM(249), SITE(87069))))); }); Value x_57648 = ({ const Value t129402 = K_57641; ({ const Value t129403[] = {X_57642, z_57643}; invoke(t129402, NM(260), SITE(87070), t129403, uint32_t(2)); }); }); Value y_57649 = (less(z_57643, Value(52.0), 0) ? ({ const Value t129404 = K_57641; ({ const Value t129405[] = {({ const Value t129406 = get(K_57641, NM(90), SITE(87071)); ({ const Value t129407[] = {X_57642}; invoke(t129406, NM(338), SITE(87072), t129407, uint32_t(1)); }); }), z_57643}; invoke(t129404, NM(261), SITE(87073), t129405, uint32_t(2)); }); }) : add(({ const Value t129408 = K_57641; ({ const Value t129409[] = {({ const Value t129410 = get(K_57641, NM(62), SITE(87074)); ({ const Value t129411[] = {X_57642, z_57643}; invoke(t129410, NM(6), SITE(87075), t129411, uint32_t(2)); }); }), z_57643}; invoke(t129408, NM(261), SITE(87076), t129409, uint32_t(2)); }); }), Value(1.0))); Value q2_57650 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_57645))) & i32(3.0)));
(void)({ const Value t129412 = c2_57646; invoke(t129412, NM(54), SITE(87077), nullptr, uint32_t(0)); });
(void)({ const Value t129413 = TX(70); set(c2_57646, NM(130), t129413, SITE(87078)); t129413; });
(void)({ Value t129414 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f9217(t129414, Jmax(0.7, (0.035 * m3_57647)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_57646, x_57648, d_57644, m3_57647, y_57649, K_57641); });
(void)({ Value t129415 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f9217(t129415, Jmax(0.7, (0.035 * m3_57647)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_57646, x_57648, d_57644, m3_57647, y_57649, K_57641); });
(void)f9217(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_57647)), q2_57650, c2_57646, x_57648, d_57644, m3_57647, y_57649, K_57641);
(void)({ const Value t129416 = c2_57646; invoke(t129416, NM(61), SITE(87079), nullptr, uint32_t(0)); });
return undefined;
}
// skaters 62153
Value w9284(const Call& c) { Globals& G = *now_; (void)c;     Value K_58012 = c[0]; Value q2_58013 = c[1]; Value T4_58014 = c[2]; 
Value P14_58015 = f89(K_58012, T4_58014, undefined);
for (Walk t130192(listed({Value((-1.0)), Value(1.0)})); t130192.next();) { Value d_58017 = t130192.now();
(void)({ const Value t130193 = P14_58015; ({ const Value t130194[] = {({ const Value t130195 = listed({listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value(0.12)}), listed({Value(3.6), Value(0.45)}), listed({Value(4.0), Value(1.3)}), listed({Value(4.7), Value(1.3)}), listed({Value(4.7), Value(0.0)})}); ({ const Value t130196[] = {Value(function(w9285, "", 1, {d_58017}, 2))}; invoke(t130195, NM(41), SITE(87626), t130196, uint32_t(1)); }); }), listed({Value(176.0), Value(170.0), Value(160.0)})}; invoke(t130193, NM(203), SITE(87627), t130194, uint32_t(2)); }); });
}
Value g_58016 = ({ const Value t130197[] = {K_58012, Value(2.1), Value(2.4), ({ const Value t130198 = T4_58014; ({ const Value t130199[] = {Value(1.0)}; invoke(t130198, NM(97), SITE(87628), t130199, uint32_t(1)); }); })}; call(G.toFro_269, undefined, t130197, uint32_t(4)); });
(void)({ const Value t130200 = P14_58015; ({ const Value t130201[] = {listed({listed({listed({Value((num(get(g_58016, NM(0), SITE(87629))) - 0.4)), Value(0.14)}), listed({add(get(g_58016, NM(0), SITE(87630)), Value(0.4)), Value(0.14)})})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(Jmax(1.4, (0.05 * num(get(T4_58014, NM(191), SITE(87631))))))}; invoke(t130200, NM(205), SITE(87632), t130201, uint32_t(3)); }); });
for (Walk t130202(listed({Value((-0.24)), Value(0.24)})); t130202.next();) { Value a2_58020 = t130202.now();
(void)({ const Value t130203 = P14_58015; ({ const Value t130204[] = {add(get(g_58016, NM(0), SITE(87633)), a2_58020), Value(0.06), Value(0.05), listed({Value(230.0), Value(226.0), Value(214.0)}), Value(false)}; invoke(t130203, NM(207), SITE(87634), t130204, uint32_t(5)); }); });
}
(void)({ const Value t130205[] = {K_58012, get(q2_58013, NM(74), SITE(87635)), ({ const Value t130206 = P14_58015; ({ const Value t130207[] = {get(g_58016, NM(0), SITE(87636))}; invoke(t130206, NM(76), SITE(87637), t130207, uint32_t(1)); }); }), ({ const Value t130208 = P14_58015; ({ const Value t130209[] = {Value(0.15)}; invoke(t130208, NM(198), SITE(87638), t130209, uint32_t(1)); }); }), get(q2_58013, NM(78), SITE(87639)), made(SHAPE(1527), {({ const Value t130210 = get(g_58016, NM(85), SITE(87640)); truthy(t130210) ? t130210 : Value(1.0); }), Value(0.88), Value(4.0), TX(2184), TX(985)})}; call(G.manAt_1744, undefined, t130205, uint32_t(6)); });
(void)({ const Value t130211[] = {K_58012, q2_58013, Value(5.6), made(SHAPE(1528), {Value((-1.0)), Value(0.85), TX(847)}), Value(1.0)}; call(G.one4_1743, undefined, t130211, uint32_t(5)); });
(void)({ const Value t130212[] = {K_58012, q2_58013, Value((-5.4)), made(SHAPE(1522), {Value(1.0), Value(0.86), TX(606)}), Value(2.0)}; call(G.one4_1743, undefined, t130212, uint32_t(5)); });
return undefined;
}
// function 62155
Value w9285(const Call& c) { (void)c;   const Value d_58017 = c.fn->held_()[0];  const Value t130213 = listOf(c[0]); Value a2_58018 = element(t130213, 0.0); Value b_58019 = element(t130213, 1.0); 
return listed({Value((num(a2_58018) * num(d_58017))), b_58019});
}
// function 62221
Value w9292(const Call& c) { (void)c;     const Value t130334 = listOf(c[0]); Value a2_58058 = element(t130334, 0.0); Value b_58059 = element(t130334, 1.0); 
return listed({a2_58058, Value((5.6 - num(b_58059)))});
}
// wash3 62899
Value w9375(const Call& c) { (void)c;     Value K_58491 = c[0]; Value P14_58492 = c[1]; Value l_58493 = c[2]; Value col_58494 = c[3]; Value t131403 = c[4]; if (t131403.undef()) t131403 = Value(0.5); Value al_58495 = t131403; 
double v_58496 = (num(get(get(K_58491, NM(190), SITE(88376)), NM(179), SITE(88377))) * num(al_58495));
if ((v_58496 < 0.02)) {
return undefined;
}
Value c2_58497 = get(K_58491, NM(99), SITE(88378));
double a0_58498 = 1000000000.0; double a1_58499 = (-1000000000.0);
for (Walk t131404(l_58493); t131404.next();) { const Value t131405 = listOf(t131404.now()); Value b_58501 = element(t131405, 1.0);
{
(void)(a0_58498 = Jmin(a0_58498, Jmax(0.0, num(b_58501))));
(void)(a1_58499 = Jmax(a1_58499, num(b_58501)));
}
}
Value g_58500 = ({ const Value t131406 = c2_58497; ({ const Value t131407[] = {Value(0.0), ({ const Value t131408 = P14_58492; ({ const Value t131409[] = {Value(a0_58498)}; invoke(t131408, NM(198), SITE(88379), t131409, uint32_t(1)); }); }), Value(0.0), ({ const Value t131410 = P14_58492; ({ const Value t131411[] = {Value(a1_58499)}; invoke(t131410, NM(198), SITE(88380), t131411, uint32_t(1)); }); })}; invoke(t131406, NM(225), SITE(88381), t131407, uint32_t(4)); }); });
(void)({ const Value t131412 = g_58500; ({ const Value t131413[] = {Value(0.0), ({ const Value t131414 = K_58491; ({ const Value t131415[] = {col_58494, Value(v_58496)}; invoke(t131414, NM(188), SITE(88382), t131415, uint32_t(2)); }); })}; invoke(t131412, NM(226), SITE(88383), t131413, uint32_t(2)); }); });
(void)({ const Value t131416 = g_58500; ({ const Value t131417[] = {Value(0.5), ({ const Value t131418 = K_58491; ({ const Value t131419[] = {col_58494, Value((v_58496 * 0.55))}; invoke(t131418, NM(188), SITE(88384), t131419, uint32_t(2)); }); })}; invoke(t131416, NM(226), SITE(88385), t131417, uint32_t(2)); }); });
(void)({ const Value t131420 = g_58500; ({ const Value t131421[] = {Value(1.0), ({ const Value t131422 = K_58491; ({ const Value t131423[] = {col_58494, Value((v_58496 * 0.22))}; invoke(t131422, NM(188), SITE(88386), t131423, uint32_t(2)); }); })}; invoke(t131420, NM(226), SITE(88387), t131421, uint32_t(2)); }); });
(void)({ const Value t131424 = P14_58492; ({ const Value t131425[] = {l_58493}; invoke(t131424, NM(202), SITE(88388), t131425, uint32_t(1)); }); });
(void)({ const Value t131426 = g_58500; set(c2_58497, NM(49), t131426, SITE(88389)); t131426; });
(void)({ const Value t131427 = c2_58497; invoke(t131427, NM(134), SITE(88390), nullptr, uint32_t(0)); });
return undefined;
}
// over32 63657
Value w9428(const Call& c) { (void)c;     Value first3_58899 = c[0]; 
return Value(function(w9429, "", 9, {first3_58899}, 2));
}
// function 64404
Value w9492(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59195 = c[0]; 
return ({ const Value t132908[] = {s2_59195, made(SHAPE(1559), {Value(0.3), Value(0.44)})}; call(G.round6_1801, undefined, t132908, uint32_t(2)); });
}
// goats 64998
Value w9597(const Call& c) { Globals& G = *now_; (void)c;     Value K_59589 = c[0]; Value q2_59590 = c[1]; Value T4_59591 = c[2]; 
(void)({ const Value t133670 = K_59589; ({ const Value t133671[] = {q2_59590, TX(677), made(SHAPE(1126), {({ const Value t133672[] = {T4_59591, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_1837, undefined, t133672, uint32_t(4)); }), Value(11.0)})}; invoke(t133670, NM(1419), SITE(89614), t133671, uint32_t(3)); }); });
if (less(({ const Value t133673 = T4_59591; ({ const Value t133674[] = {Value(5.0)}; invoke(t133673, NM(97), SITE(89615), t133674, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t133675[] = {K_59589, ({ const Value t133676[] = {K_59589, get(q2_59590, NM(78), SITE(89616)), Value((-0.6))}; call(G.day10_1819, undefined, t133676, uint32_t(3)); }), Value(function(w9598, "", 0, {K_59589, q2_59590}, 2))}; call(G.show_1821, undefined, t133675, uint32_t(3)); });
}
return undefined;
}
// firewood 66818
Value w9781(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60504 = c[0]; 
const Value t136504 = S37_60504; needObject(t136504); Value P14_60505 = get(t136504, NM(601), SITE(91488)); Value mat5_60506 = get(t136504, NM(197), SITE(91489)); Value r_60507 = get(t136504, NM(97), SITE(91490)); Value K_60508 = get(t136504, NM(956), SITE(91491));
{ double e_60509 = 0.0;
for (; (e_60509 < 4.0); (e_60509 = (e_60509 + 1.0))) {
{
double x_60510 = ((-2.0) + (e_60509 * 0.92)); double y_60511 = ((e_60509 == 3.0) ? 0.5 : 0.0); double w_60512 = 0.8;
(void)({ const Value t136506 = P14_60505; ({ const Value t136507[] = {listed({listed({Value((x_60510 - (w_60512 / 2.0))), Value(y_60511)}), listed({Value(((x_60510 - (w_60512 / 2.0)) - 0.04)), Value((y_60511 + 0.5))}), listed({Value(((x_60510 + (w_60512 / 2.0)) + 0.04)), Value((y_60511 + 0.52))}), listed({Value((x_60510 + (w_60512 / 2.0))), Value(y_60511)})}), ({ const Value t136508[] = {listed({Value((142.0 + (10.0 * num(({ const Value t136509[] = {Value(e_60509)}; call(r_60507, undefined, t136509, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_60506, undefined, t136508, uint32_t(1)); })}; invoke(t136506, NM(203), SITE(91492), t136507, uint32_t(2)); }); });
if (truthy(get(S37_60504, NM(349), SITE(91493)))) {
{
Value l_60513 = Value(array());
{ double k_60514 = 0.0;
for (; (k_60514 < 5.0); (k_60514 = (k_60514 + 1.0))) {
(void)({ const Value t136511 = l_60513; ({ const Value t136512[] = {listed({listed({Value((x_60510 - (w_60512 / 2.0))), Value(((y_60511 + 0.08) + (k_60514 * 0.09)))}), listed({Value((x_60510 + (w_60512 / 2.0))), Value(((y_60511 + 0.1) + (k_60514 * 0.085)))})})}; invoke(t136511, NM(5), SITE(91494), t136512, uint32_t(1)); }); });
} }
(void)({ const Value t136513 = P14_60505; ({ const Value t136514[] = {l_60513, ({ const Value t136515[] = {S37_60504, Value(0.28)}; call(G.K__1885, undefined, t136515, uint32_t(2)); }), Value(0.7)}; invoke(t136513, NM(205), SITE(91495), t136514, uint32_t(3)); }); });
(void)({ const Value t136516 = P14_60505; ({ const Value t136517[] = {listed({listed({listed({Value((x_60510 - 0.2)), Value(y_60511)}), listed({Value((x_60510 - 0.2)), Value((y_60511 + 0.5))})}), listed({listed({Value((x_60510 + 0.22)), Value(y_60511)}), listed({Value((x_60510 + 0.22)), Value((y_60511 + 0.5))})})}), ({ const Value t136518[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_60506, undefined, t136518, uint32_t(1)); }), Value(1.1)}; invoke(t136516, NM(205), SITE(91496), t136517, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t136519 = S37_60504; ({ const Value t136520[] = {Value(function(w9782, "", 0, {P14_60505, mat5_60506}, 2))}; invoke(t136519, NM(1003), SITE(91497), t136520, uint32_t(1)); }); });
(void)({ const Value t136521 = S37_60504; ({ const Value t136522[] = {Value(function(w9783, "", 0, {K_60508, S37_60504}, 2))}; invoke(t136521, NM(1003), SITE(91498), t136522, uint32_t(1)); }); });
return undefined;
}
// blob2 67376
Value w9858(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60791 = c[0]; Value x_60792 = c[1]; Value y_60793 = c[2]; Value rx_60794 = c[3]; Value ry_60795 = c[4]; Value n3_60796 = c[5]; Value t137281 = c[6]; if (t137281.undef()) t137281 = Value(0.16); Value rough_60797 = t137281; 
Value l_60798 = Value(array());
if (!truthy(G.FINE_1928)) {
(void)(n3_60796 = Value(Jmax(5.0, std::ceil((num(n3_60796) * 0.6)))));
} else {
if (((less(rx_60794, Value(1.0), 1) && less(rough_60797, Value(0.28), 3)) && less(n3_60796, Value(20.0), 0))) {
{
(void)(n3_60796 = Value(((num(n3_60796) * 2.0) + 1.0)));
(void)(rough_60797 = Value((num(rough_60797) * 0.62)));
}
}
}
{ double e_60799 = 0.0;
for (; ({ double t137283 = e_60799; less(Value(t137283), n3_60796, 0); }); (e_60799 = (e_60799 + 1.0))) {
{
double a2_60800 = ({ double t137285 = ({ double t137284 = e_60799; (t137284 / num(n3_60796)); }); (t137285 * G.TAU36_1905); }); double k_60801 = ({ double t137288 = (1.0 + (({ Value t137287 = rough_60797; (num(t137287) * (num(({ const Value t137286[] = {s2_60791, Value(e_60799), n3_60796}; call(G.hash_29, undefined, t137286, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t137288 - (truthy(double(i32(e_60799) & i32(1.0))) ? (num(rough_60797) * 0.5) : 0.0)); });
(void)({ const Value t137289 = l_60798; ({ const Value t137290[] = {listed({add(x_60792, Value(((std::cos(a2_60800) * num(rx_60794)) * k_60801))), Value(Jmax(0.01, num(add(y_60793, Value(((std::sin(a2_60800) * num(ry_60795)) * k_60801))))))})}; invoke(t137289, NM(5), SITE(91964), t137290, uint32_t(1)); }); });
}
} }
return l_60798;
}
// frond 67389
Value w9859(const Call& c) { Globals& G = *now_; (void)c;     Value x_60802 = c[0]; Value y_60803 = c[1]; Value a2_60804 = c[2]; Value len_60805 = c[3]; Value drop2_60806 = c[4]; Value w_60807 = c[5]; Value t137291 = c[6]; if (t137291.undef()) t137291 = Value(4.0); Value cut3_60808 = t137291; 
Value up6_60809 = Value(array()); Value lo_60810 = Value(array()); double n3_60811 = (truthy(G.FINE_1928) ? 7.0 : 3.0);
{ double i_60812 = 0.0;
for (; (i_60812 <= n3_60811); (i_60812 = (i_60812 + 1.0))) {
{
double u_60813 = (i_60812 / n3_60811); Value px3_60814 = add(x_60802, Value(((std::cos(num(a2_60804)) * num(len_60805)) * u_60813))); double py2_60815 = ({ Value t137293 = add(y_60803, Value(((std::sin(num(a2_60804)) * num(len_60805)) * u_60813))); (num(t137293) - ((num(drop2_60806) * u_60813) * u_60813)); }); double k_60816 = (num(w_60807) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_60813 * 0.95))))));
(void)({ const Value t137294 = up6_60809; ({ const Value t137295[] = {listed({px3_60814, Value((py2_60815 + (k_60816 * 0.35)))})}; invoke(t137294, NM(5), SITE(91965), t137295, uint32_t(1)); }); });
(void)({ const Value t137296 = lo_60810; ({ const Value t137297[] = {listed({px3_60814, Value((py2_60815 - (k_60816 * (truthy(({ const Value t137298 = cut3_60808; !truthy(t137298) ? t137298 : Value(Jmod(i_60812, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t137296, NM(5), SITE(91966), t137297, uint32_t(1)); }); });
}
} }
return ({ Arr* t137299 = array(2); spread(t137299, up6_60809); spread(t137299, ({ const Value t137300 = lo_60810; invoke(t137300, NM(177), SITE(91967), nullptr, uint32_t(0)); })); Value{t137299}; });
}
// kite 69179
Value w9964(const Call& c) { (void)c;     Value K_61692 = c[0]; Value q2_61693 = c[1]; Value T4_61694 = c[2]; 
const Value t139830 = T4_61694; needObject(t139830); Value m3_61695 = get(t139830, NM(191), SITE(93560)); const Value t139831 = K_61692; needObject(t139831); Value c2_61696 = get(t139831, NM(99), SITE(93561)); Value time_61697 = get(t139831, NM(94), SITE(93562)); Value x12_61698 = ({ Value t139832 = get(T4_61694, NM(0), SITE(93563)); add(t139832, Value(((9.0 + (1.5 * std::sin((num(time_61697) * 0.31)))) * num(m3_61695)))); }); double y12_61699 = ({ Value t139834 = add(get(get(K_61692, NM(204), SITE(93564)), NM(33), SITE(93565)), Value(96.0)); Jmax(num(t139834), ({ Value t139833 = get(T4_61694, NM(33), SITE(93566)); (num(t139833) - ((17.0 + (1.2 * std::sin((num(time_61697) * 0.47)))) * num(m3_61695))); })); }); double a2_61700 = ((-0.3) + (0.16 * std::sin((num(time_61697) * 0.8)))); double s2_61701 = Jmax((1.5 * num(m3_61695)), 7.0);
for (Walk t139835(listed({Value(0.0), Value(1.0)})); t139835.next();) { Value e_61702 = t139835.now();
(void)({ const Value t139836 = K_61692; ({ const Value t139837[] = {({ Value t139838 = get(q2_61693, NM(81), SITE(93567)); add(t139838, Value((num(e_61702) * 0.9))); }), get(q2_61693, NM(74), SITE(93568)), ({ Obj* t139839 = object(4); copyInto(t139839, ({ const Value t139840 = K_61692; ({ const Value t139841[] = {add(get(q2_61693, NM(78), SITE(93569)), e_61702)}; invoke(t139840, NM(323), SITE(93570), t139841, uint32_t(1)); }); })); t139839->put(NM(107), Value(0.7)); t139839->put(NM(84), (truthy(e_61702) ? TX(940) : TX(48))); t139839->put(NM(85), Value(1.0)); Value{t139839}; })}; invoke(t139836, NM(96), SITE(93571), t139837, uint32_t(3)); }); });
}
(void)({ const Value t139842 = c2_61696; invoke(t139842, NM(132), SITE(93572), nullptr, uint32_t(0)); });
(void)({ const Value t139843 = c2_61696; ({ const Value t139844[] = {({ Value t139845 = get(T4_61694, NM(0), SITE(93573)); add(t139845, Value((0.3 * num(m3_61695)))); }), Value(({ Value t139846 = get(T4_61694, NM(33), SITE(93574)); (num(t139846) - (0.8 * num(m3_61695))); }))}; invoke(t139843, NM(139), SITE(93575), t139844, uint32_t(2)); }); });
(void)({ const Value t139847 = c2_61696; ({ const Value t139848[] = {Value(({ double t139849 = (num(add(get(T4_61694, NM(0), SITE(93576)), x12_61698)) / 2.0); (t139849 + (2.0 * num(m3_61695))); })), Value(({ double t139850 = (num(add(get(T4_61694, NM(33), SITE(93577)), Value(y12_61699))) / 2.0); (t139850 + (3.0 * num(m3_61695))); })), x12_61698, Value(y12_61699)}; invoke(t139847, NM(322), SITE(93578), t139848, uint32_t(4)); }); });
(void)({ const Value t139853 = ({ const Value t139851 = K_61692; ({ const Value t139852[] = {get(get(K_61692, NM(190), SITE(93579)), NM(195), SITE(93580)), Value(0.4)}; invoke(t139851, NM(188), SITE(93581), t139852, uint32_t(2)); }); }); set(c2_61696, NM(131), t139853, SITE(93582)); t139853; });
(void)({ const double t139854 = 0.7; set(c2_61696, NM(135), Value(t139854), SITE(93583)); t139854; });
(void)({ const Value t139855 = c2_61696; invoke(t139855, NM(136), SITE(93584), nullptr, uint32_t(0)); });
(void)({ const Value t139856 = c2_61696; invoke(t139856, NM(54), SITE(93585), nullptr, uint32_t(0)); });
(void)({ const Value t139857 = c2_61696; ({ const Value t139858[] = {x12_61698, Value(y12_61699)}; invoke(t139857, NM(153), SITE(93586), t139858, uint32_t(2)); }); });
(void)({ const Value t139859 = c2_61696; ({ const Value t139860[] = {Value(a2_61700)}; invoke(t139859, NM(526), SITE(93587), t139860, uint32_t(1)); }); });
(void)({ const Value t139861 = c2_61696; invoke(t139861, NM(132), SITE(93588), nullptr, uint32_t(0)); });
(void)({ const Value t139862 = c2_61696; ({ const Value t139863[] = {Value(0.0), Value((-s2_61701))}; invoke(t139862, NM(139), SITE(93589), t139863, uint32_t(2)); }); });
(void)({ const Value t139864 = c2_61696; ({ const Value t139865[] = {Value((s2_61701 * 1.5)), Value(((-s2_61701) * 0.3)), Value((s2_61701 * 1.2)), Value((s2_61701 * 0.5))}; invoke(t139864, NM(322), SITE(93590), t139865, uint32_t(4)); }); });
(void)({ const Value t139866 = c2_61696; ({ const Value t139867[] = {Value((s2_61701 * 0.4)), Value((s2_61701 * 0.1)), Value(0.0), Value((s2_61701 * 0.7))}; invoke(t139866, NM(322), SITE(93591), t139867, uint32_t(4)); }); });
(void)({ const Value t139868 = c2_61696; ({ const Value t139869[] = {Value(((-s2_61701) * 0.4)), Value((s2_61701 * 0.1)), Value(((-s2_61701) * 1.2)), Value((s2_61701 * 0.5))}; invoke(t139868, NM(322), SITE(93592), t139869, uint32_t(4)); }); });
(void)({ const Value t139870 = c2_61696; ({ const Value t139871[] = {Value(((-s2_61701) * 1.5)), Value(((-s2_61701) * 0.3)), Value(0.0), Value((-s2_61701))}; invoke(t139870, NM(322), SITE(93593), t139871, uint32_t(4)); }); });
(void)({ const Value t139879 = ({ const Value t139872 = K_61692; ({ const Value t139873[] = {({ const Value t139874 = get(K_61692, NM(190), SITE(93594)); ({ const Value t139875[] = {({ Value t139878 = listed({listed({Value(204.0), Value(72.0), Value(56.0)}), listed({Value(220.0), Value(166.0), Value(62.0)}), listed({Value(80.0), Value(130.0), Value(170.0)})}); element(t139878, double(i32((num(({ const Value t139876 = T4_61694; ({ const Value t139877[] = {Value(3.0)}; invoke(t139876, NM(97), SITE(93595), t139877, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t139874, NM(229), SITE(93596), t139875, uint32_t(1)); }); }), Value(0.95)}; invoke(t139872, NM(188), SITE(93597), t139873, uint32_t(2)); }); }); set(c2_61696, NM(49), t139879, SITE(93598)); t139879; });
(void)({ const Value t139880 = c2_61696; invoke(t139880, NM(134), SITE(93599), nullptr, uint32_t(0)); });
(void)({ const Value t139883 = ({ const Value t139881 = K_61692; ({ const Value t139882[] = {get(K_61692, NM(195), SITE(93600)), Value(0.7)}; invoke(t139881, NM(188), SITE(93601), t139882, uint32_t(2)); }); }); set(c2_61696, NM(131), t139883, SITE(93602)); t139883; });
(void)({ const Value t139884 = c2_61696; invoke(t139884, NM(136), SITE(93603), nullptr, uint32_t(0)); });
(void)({ const Value t139885 = c2_61696; invoke(t139885, NM(132), SITE(93604), nullptr, uint32_t(0)); });
(void)({ const Value t139886 = c2_61696; ({ const Value t139887[] = {Value(0.0), Value((s2_61701 * 0.7))}; invoke(t139886, NM(139), SITE(93605), t139887, uint32_t(2)); }); });
{ double e_61703 = 1.0;
for (; (e_61703 < 9.0); (e_61703 = (e_61703 + 1.0))) {
(void)({ const Value t139889 = c2_61696; ({ const Value t139890[] = {Value(((std::sin(({ double t139891 = (num(time_61697) * 3.0); (t139891 + e_61703); })) * s2_61701) * 0.14)), Value((s2_61701 * (0.7 + (e_61703 * 0.3))))}; invoke(t139889, NM(138), SITE(93606), t139890, uint32_t(2)); }); });
} }
(void)({ const Value t139892 = c2_61696; invoke(t139892, NM(136), SITE(93607), nullptr, uint32_t(0)); });
(void)({ const Value t139893 = c2_61696; invoke(t139893, NM(61), SITE(93608), nullptr, uint32_t(0)); });
return undefined;
}
// shade5 69855
Value w10003(const Call& c) { Globals& G = *now_; (void)c;     Value K_61975 = c[0]; Value a2_61976 = c[1]; 
return ({ const Value t140665 = K_61975; ({ const Value t140666[] = {G.BLACK11_1984, a2_61976}; invoke(t140665, NM(188), SITE(94196), t140666, uint32_t(2)); }); });
}
// fan 69861
Value w10006(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61982 = c[0]; Value x_61983 = c[1]; Value y_61984 = c[2]; Value r_61985 = c[3]; Value t140675 = c[4]; if (t140675.undef()) t140675 = Value(15.0); Value n3_61986 = t140675; 
Value l_61987 = Value(array());
{ double i_61988 = 0.0;
for (; ({ double t140677 = i_61988; (t140677 < (num(n3_61986) * 2.0)); }); (i_61988 = (i_61988 + 1.0))) {
{
double a2_61989 = ({ double t140679 = ({ double t140678 = i_61988; (t140678 / (num(n3_61986) * 2.0)); }); (t140679 * G.TAU37_1981); }); double q2_61990 = (truthy(double(i32(i_61988) & i32(1.0))) ? 0.56 : (0.86 + (0.28 * num(({ const Value t140680[] = {s2_61982, Value(i_61988)}; call(G.hash_29, undefined, t140680, uint32_t(2)); })))));
(void)({ const Value t140681 = l_61987; ({ const Value t140682[] = {listed({add(x_61983, Value(((std::cos(a2_61989) * num(r_61985)) * q2_61990))), add(y_61984, Value((((std::sin(a2_61989) * num(r_61985)) * q2_61990) * 0.92)))})}; invoke(t140681, NM(5), SITE(94210), t140682, uint32_t(1)); }); });
}
} }
return l_61987;
}
// function 70686
Value w10036(const Call& c) { (void)c;   const Value a2_62204 = c.fn->held_()[0];  Value __62205 = c[0]; Value e_62206 = c[1]; 
return listed({listed({add(Value((num(a2_62204) - 4.0)), e_62206), Value(0.15)}), listed({add(Value((num(a2_62204) - 4.0)), e_62206), Value(1.0)})});
}
// roof4 70716
Value f10040(double a2_62228, double w_62229, double y_62230, double h4_62231, Value P14_62218, Value green4_62221, Value T4_62217) { 
(void)({ const Value t141367 = P14_62218; ({ const Value t141368[] = {listed({listed({Value((a2_62228 - w_62229)), Value((y_62230 + 0.5))}), listed({Value((a2_62228 - (w_62229 * 0.9))), Value(y_62230), Value((a2_62228 - (w_62229 * 0.74))), Value((y_62230 + h4_62231))}), listed({Value((a2_62228 + (w_62229 * 0.74))), Value((y_62230 + h4_62231))}), listed({Value((a2_62228 + (w_62229 * 0.9))), Value(y_62230), Value((a2_62228 + w_62229)), Value((y_62230 + 0.5))}), listed({Value((a2_62228 + (w_62229 * 0.88))), Value((y_62230 - 0.3))}), listed({Value((a2_62228 - (w_62229 * 0.88))), Value((y_62230 - 0.3))})}), green4_62221}; invoke(t141367, NM(456), SITE(94587), t141368, uint32_t(2)); }); });
for (Walk t141369(listed({Value((-1.0)), Value(1.0)})); t141369.next();) { Value d_62232 = t141369.now();
(void)({ const Value t141370 = P14_62218; ({ const Value t141371[] = {listed({listed({Value((a2_62228 + ((num(d_62232) * w_62229) * 0.7))), Value((y_62230 + h4_62231))}), listed({Value((a2_62228 + ((num(d_62232) * w_62229) * 0.5))), Value(((y_62230 + h4_62231) + 1.2)), Value((a2_62228 + ((num(d_62232) * w_62229) * 0.3))), Value(((y_62230 + h4_62231) + 0.5))}), listed({Value((a2_62228 + ((num(d_62232) * w_62229) * 0.16))), Value((y_62230 + h4_62231)), Value((a2_62228 + ((num(d_62232) * w_62229) * 0.1))), Value(((y_62230 + h4_62231) + 0.7))})}), null, ({ const Value t141372 = T4_62217; ({ const Value t141373[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t141372, NM(197), SITE(94588), t141373, uint32_t(1)); }); })}; invoke(t141370, NM(456), SITE(94589), t141371, uint32_t(3)); }); });
}
(void)({ const Value t141374 = P14_62218; ({ const Value t141375[] = {Value(a2_62228), Value(((y_62230 + h4_62231) + 0.7)), Value(0.32), ({ const Value t141376 = T4_62217; ({ const Value t141377[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t141376, NM(197), SITE(94590), t141377, uint32_t(1)); }); })}; invoke(t141374, NM(207), SITE(94591), t141375, uint32_t(4)); }); });
return undefined;
}
// function 70886
Value w10057(const Call& c) { (void)c;     Value a2_62353 = c[0]; 
return listed({a2_62353, Value(3.4)});
}
// ksar 72355
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value K_63195 = c[0]; Value i_63196 = c[1]; Value T4_63197 = c[2]; 
const Value t144068 = T4_63197; needObject(t144068); Value r_63198 = get(t144068, NM(97), SITE(96178)); Value P14_63199 = ({ const Value t144069[] = {K_63195, T4_63197, ({ const Value t144070[] = {T4_63197}; call(G.flip_2027, undefined, t144070, uint32_t(1)); }), Value(2.0)}; call(G.P02_2024, undefined, t144069, uint32_t(4)); }); Value base9_63200 = ({ Value t144072 = G.MUD_2041; element(t144072, double(i32((num(({ const Value t144071[] = {Value(2.0)}; call(r_63198, undefined, t144071, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_63201 = less(get(T4_63197, NM(191), SITE(96179)), Value(2.4), 1);
for (Walk t144073(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t144073.next();) { Value a2_63202 = t144073.now();
(void)({ Value t144076 = ({ Value t144074 = get(i_63196, NM(81), SITE(96180)); add(t144074, Value((num(get(P14_63199, NM(85), SITE(96181))) * num(a2_63202)))); }); Value t144077 = add(get(i_63196, NM(74), SITE(96182)), Value(2.0)); double t144078 = (9.0 + (3.0 * num(({ const Value t144075[] = {add(a2_63202, Value(70.0))}; call(r_63198, undefined, t144075, uint32_t(1)); })))); double t144079 = double(i32(num(a2_63202)) & i32(7.0)); f2458(K_63195, TX(7329), t144076, t144077, Value(t144078), Value(t144079), get(T4_63197, NM(197), SITE(96183)), undefined, undefined); });
}
{ Box* y_63203 = box(Value(3.0));
for (bool t144080 = false;; t144080 = true) { if (t144080) { y_63203 = box(y_63203->v); (y_63203->v = Value((num(y_63203->v) - 1.0)));
 } if (!less(y_63203->v, Value(0.0), 3)) break;
{ Box* e_63204 = box(Value(0.0));
for (bool t144081 = false;; t144081 = true) { if (t144081) { e_63204 = box(e_63204->v); (e_63204->v = Value((num(e_63204->v) + 1.0)));
 } if (!({ Value t144082 = e_63204->v; less(t144082, Value((9.0 - num(y_63203->v))), 0); })) break;
{
double a2_63206 = ({ double t144085 = ({ double t144084 = ({ Value t144083 = e_63204->v; (num(t144083) - ((8.0 - num(y_63203->v)) / 2.0)); }); (t144084 * (7.4 - (0.3 * num(y_63203->v)))); }); (t144085 + (1.4 * num(f10169(1.0, i_63196, y_63203, e_63204)))); }); double w_63207 = (5.0 + (3.0 * num(f10169(2.0, i_63196, y_63203, e_63204)))); double b_63208 = (num(y_63203->v) * 3.0); bool tower5_63209 = less(f10169(3.0, i_63196, y_63203, e_63204), Value(0.3), 0); double h4_63210 = (tower5_63209 ? (9.0 + (4.0 * num(f10169(4.0, i_63196, y_63203, e_63204)))) : (4.6 + (3.0 * num(f10169(4.0, i_63196, y_63203, e_63204))))); Value col_63211 = ({ const Value t144086 = T4_63197; ({ const Value t144087[] = {({ const Value t144088 = K_63195; ({ const Value t144089[] = {base9_63200, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f10169(5.0, i_63196, y_63203, e_63204))))}; invoke(t144088, NM(189), SITE(96184), t144089, uint32_t(3)); }); })}; invoke(t144086, NM(197), SITE(96185), t144087, uint32_t(1)); }); }); double ww_63212 = (tower5_63209 ? 4.4 : w_63207); double t_63213 = (ww_63212 * 0.1);
(void)({ const Value t144090 = P14_63199; ({ const Value t144091[] = {listed({listed({Value(((a2_63206 - (ww_63212 / 2.0)) - t_63213)), Value((b_63208 - 1.0))}), listed({Value(((a2_63206 - (ww_63212 / 2.0)) + t_63213)), Value((b_63208 + h4_63210))}), listed({Value(((a2_63206 + (ww_63212 / 2.0)) - t_63213)), Value((b_63208 + h4_63210))}), listed({Value(((a2_63206 + (ww_63212 / 2.0)) + t_63213)), Value((b_63208 - 1.0))})}), col_63211}; invoke(t144090, NM(203), SITE(96186), t144091, uint32_t(2)); }); });
if (tower5_63209) {
{
for (Walk t144092(listed({Value((-1.0)), Value(1.0)})); t144092.next();) { Value d_63215 = t144092.now();
(void)({ const Value t144093 = P14_63199; ({ const Value t144094[] = {listed({listed({Value((a2_63206 + (num(d_63215) * ((ww_63212 / 2.0) - t_63213)))), Value((b_63208 + h4_63210))}), listed({Value((a2_63206 + (num(d_63215) * ((ww_63212 / 2.0) - t_63213)))), Value(((b_63208 + h4_63210) + 1.3))}), listed({Value((a2_63206 + (num(d_63215) * (((ww_63212 / 2.0) - t_63213) - 0.5)))), Value(((b_63208 + h4_63210) + 0.9))}), listed({Value((a2_63206 + (num(d_63215) * (((ww_63212 / 2.0) - t_63213) - 0.9)))), Value((b_63208 + h4_63210))})}), col_63211}; invoke(t144093, NM(203), SITE(96187), t144094, uint32_t(2)); }); });
}
if (big3_63201) {
{
Value l_63216 = Value(array());
{ double k_63217 = 0.0;
for (; (k_63217 < 4.0); (k_63217 = (k_63217 + 1.0))) {
(void)({ const Value t144096 = l_63216; ({ const Value t144097[] = {listed({listed({Value(((a2_63206 - (ww_63212 * 0.28)) + ((k_63217 * ww_63212) * 0.19))), Value(((b_63208 + h4_63210) - 1.0))}), listed({Value(((a2_63206 - (ww_63212 * 0.28)) + ((k_63217 * ww_63212) * 0.19))), Value(((b_63208 + h4_63210) - 2.4))})})}; invoke(t144096, NM(5), SITE(96188), t144097, uint32_t(1)); }); });
} }
(void)({ const Value t144098 = P14_63199; ({ const Value t144099[] = {l_63216, ({ const Value t144100[] = {K_63195, Value(0.34)}; call(G.shade6_2026, undefined, t144100, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T4_63197, NM(191), SITE(96189))))))}; invoke(t144098, NM(205), SITE(96190), t144099, uint32_t(3)); }); });
(void)({ const Value t144101 = P14_63199; ({ const Value t144102[] = {listed({listed({listed({Value((a2_63206 - (ww_63212 * 0.36))), Value(((b_63208 + h4_63210) - 0.5))}), listed({Value((a2_63206 + (ww_63212 * 0.36))), Value(((b_63208 + h4_63210) - 0.5))})}), listed({listed({Value((a2_63206 - (ww_63212 * 0.36))), Value(((b_63208 + h4_63210) - 2.9))}), listed({Value((a2_63206 + (ww_63212 * 0.36))), Value(((b_63208 + h4_63210) - 2.9))})})}), ({ const Value t144103[] = {K_63195, Value(0.22)}; call(G.shade6_2026, undefined, t144103, uint32_t(2)); }), Value(0.8)}; invoke(t144101, NM(205), SITE(96191), t144102, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t144104 = P14_63199; ({ const Value t144105[] = {Value((a2_63206 - 0.3)), Value((b_63208 + (h4_63210 * 0.5))), Value(0.6), Value(0.8), ({ const Value t144106[] = {K_63195, f10169(6.0, i_63196, y_63203, e_63204), G.OIL_2023}; call(G.pane3_1915, undefined, t144106, uint32_t(3)); })}; invoke(t144104, NM(204), SITE(96192), t144105, uint32_t(5)); }); });
if (less(f10169(7.0, i_63196, y_63203, e_63204), Value(0.5), 0)) {
(void)({ const Value t144107 = P14_63199; ({ const Value t144108[] = {Value((a2_63206 + (ww_63212 * 0.2))), Value((b_63208 + (h4_63210 * 0.62))), Value(0.5), Value(0.6), ({ const Value t144109[] = {K_63195, f10169(8.0, i_63196, y_63203, e_63204), G.OIL_2023}; call(G.pane3_1915, undefined, t144109, uint32_t(3)); })}; invoke(t144107, NM(204), SITE(96193), t144108, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t144110 = P14_63199; ({ const Value t144111[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t144112 = T4_63197; ({ const Value t144113[] = {base9_63200}; invoke(t144112, NM(197), SITE(96194), t144113, uint32_t(1)); }); })}; invoke(t144110, NM(203), SITE(96195), t144111, uint32_t(2)); }); });
(void)({ const Value t144114 = P14_63199; ({ const Value t144115[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t144116[] = {K_63195, Value(0.55)}; call(G.shade6_2026, undefined, t144116, uint32_t(2)); })}; invoke(t144114, NM(456), SITE(96196), t144115, uint32_t(2)); }); });
if (less(get(get(K_63195, NM(190), SITE(96197)), NM(179), SITE(96198)), Value(0.01), 1)) {
(void)({ const Value t144117[] = {K_63195, P14_63199, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2023, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t144117, uint32_t(6)); });
}
return undefined;
}
// function 72512
Value w10182(const Call& c) { (void)c;   const Value r_63320 = c.fn->held_()[0]; Box* e_63323 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_63325 = c[0]; 
return ({ const Value t144491[] = {add(a2_63325, Value((num(e_63323->v) * 7.0)))}; call(r_63320, undefined, t144491, uint32_t(1)); });
}
// runners 72825
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value K_63538 = c[0]; Value q2_63539 = c[1]; Value T4_63540 = c[2]; 
double dir_63541 = (less(({ const Value t145174 = T4_63540; ({ const Value t145175[] = {Value(1.0)}; invoke(t145174, NM(97), SITE(96829), t145175, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145177 = listOf(({ const Value t145176[] = {K_63538, T4_63540, Value(4.6), Value(38.0)}; call(G.pace2_2052, undefined, t145176, uint32_t(4)); })); Value u_63542 = element(t145177, 0.0); Value a2_63543 = element(t145177, 1.0); double n3_63544 = (4.0 + double(i32((num(({ const Value t145178 = T4_63540; ({ const Value t145179[] = {Value(2.0)}; invoke(t145178, NM(97), SITE(96830), t145179, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_63545 = listed({TX(7340), TX(7341), TX(7342), TX(7343), TX(7229)});
(void)({ const Value t145180[] = {K_63538, a2_63543, Value(function(w10216, "", 0, {Value(n3_63544), K_63538, q2_63539, Value(dir_63541), u_63542, S37_63545}, 2))}; call(G.faded_2053, undefined, t145180, uint32_t(3)); });
return undefined;
}
// species 75096
Value w10404(const Call& c) { (void)c;     Value r_64215 = c[0]; 
return (less(r_64215, Value(0.3), 0) ? listed({TX(7379), Value(6.0), Value(12.0)}) : (less(r_64215, Value(0.5), 0) ? listed({TX(1017), Value(2.4), Value(4.4)}) : (less(r_64215, Value(0.9), 0) ? listed({TX(7380), Value(7.0), Value(14.0)}) : listed({TX(7382), Value(1.0), Value(2.0)}))));
}
// function 75199
Value w10407(const Call& c) { (void)c;     Value q2_64218 = c[0]; 
return Value(!equal(element(q2_64218, 0.0), TX(827)));
}
// parrothead 77358
Value w10559(const Call& c) { Globals& G = *now_; (void)c;     Value K_65214 = c[0]; Value q2_65215 = c[1]; Value T4_65216 = c[2]; 
Value P14_65217 = ({ const Value t149511[] = {K_65214, T4_65216}; call(G.small5_2154, undefined, t149511, uint32_t(2)); }); Value s2_65218 = get(q2_65215, NM(78), SITE(99359)); const Value t149512 = listOf(listed({Value(0.0), Value(0.0)})); Value x_65219 = element(t149512, 0.0); Value y_65220 = element(t149512, 1.0);
(void)({ x_65219; undefined; });
(void)({ y_65220; undefined; });
(void)({ const Value t149513[] = {K_65214, P14_65217, Value(1.4), Value(2.4), ({ const Value t149514 = T4_65216; ({ const Value t149515[] = {listed({Value(112.0), Value(158.0), Value(122.0)})}; invoke(t149514, NM(134), SITE(99360), t149515, uint32_t(1)); }); }), Value(0.05)}; call(G.parasol2_2190, undefined, t149513, uint32_t(6)); });
(void)({ const Value t149516 = K_65214; ({ const Value t149517[] = {get(q2_65215, NM(81), SITE(99361)), get(q2_65215, NM(74), SITE(99362)), ({ Obj* t149518 = object(6); copyInto(t149518, ({ const Value t149519 = K_65214; ({ const Value t149520[] = {s2_65218}; invoke(t149519, NM(323), SITE(99363), t149520, uint32_t(1)); }); })); t149518->put(NM(84), TX(847)); t149518->put(NM(10), TX(606)); t149518->put(NM(102), TX(7519)); t149518->put(NM(115), Value(2.0)); t149518->put(NM(116), TX(7343)); Value{t149518}; })}; invoke(t149516, NM(96), SITE(99364), t149517, uint32_t(3)); }); });
(void)({ const Value t149521 = P14_65217; ({ const Value t149522[] = {Value((-0.5)), Value(0.2), Value(0.9), Value(0.3), ({ const Value t149523 = T4_65216; ({ const Value t149524[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; invoke(t149523, NM(134), SITE(99365), t149524, uint32_t(1)); }); })}; invoke(t149521, NM(204), SITE(99366), t149522, uint32_t(5)); }); });
double a2_65221 = (-0.3); double h4_65222 = 1.2;
(void)({ const Value t149525 = P14_65217; ({ const Value t149526[] = {listed({listed({Value((a2_65221 - 0.1)), Value(h4_65222)}), listed({Value((a2_65221 - 0.34)), Value((h4_65222 - 0.34))}), listed({Value(a2_65221), Value((h4_65222 + 0.06))}), listed({Value((a2_65221 + 0.06)), Value((h4_65222 + 0.26))}), listed({Value((a2_65221 + 0.16)), Value((h4_65222 + 0.16))}), listed({Value((a2_65221 + 0.08)), Value((h4_65222 - 0.02))})}), ({ const Value t149527 = T4_65216; ({ const Value t149528[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t149527, NM(134), SITE(99367), t149528, uint32_t(1)); }); })}; invoke(t149525, NM(203), SITE(99368), t149526, uint32_t(2)); }); });
(void)({ const Value t149529 = P14_65217; ({ const Value t149530[] = {listed({listed({Value((a2_65221 - 0.14)), Value((h4_65222 - 0.02))}), listed({Value((a2_65221 - 0.4)), Value((h4_65222 - 0.4))}), listed({Value((a2_65221 - 0.02)), Value(h4_65222)})}), ({ const Value t149531 = T4_65216; ({ const Value t149532[] = {listed({Value(64.0), Value(120.0), Value(176.0)})}; invoke(t149531, NM(134), SITE(99369), t149532, uint32_t(1)); }); }), Value(false)}; invoke(t149529, NM(203), SITE(99370), t149530, uint32_t(3)); }); });
return undefined;
}
// kayaks 77437
Value w10569(const Call& c) { Globals& G = *now_; (void)c;     Value K_65273 = c[0]; Value q2_65274 = c[1]; Value T4_65275 = c[2]; 
{ double j_65276 = 0.0;
for (; (j_65276 < 2.0); (j_65276 = (j_65276 + 1.0))) {
{
Value z_65277 = ({ Value t149687 = get(q2_65274, NM(74), SITE(99491)); add(t149687, Value((j_65276 * 9.0))); }); double m3_65278 = ({ Value t149688 = get(K_65273, NM(154), SITE(99492)); (num(t149688) / num(add(z_65277, get(K_65273, NM(249), SITE(99493))))); }); Value X_65279 = ({ Value t149694 = get(q2_65274, NM(81), SITE(99494)); add(t149694, element(({ const Value t149689[] = {Value(({ Value t149693 = ({ Value t149692 = get(K_65273, NM(94), SITE(99495)); add(t149692, Value((num(({ const Value t149690 = T4_65275; ({ const Value t149691[] = {Value(1.0)}; invoke(t149690, NM(97), SITE(99496), t149691, uint32_t(1)); }); })) * 60.0))); }); (num(t149693) - (j_65276 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2186, undefined, t149689, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t149695 = get(K_65273, NM(62), SITE(99497)); ({ const Value t149696[] = {X_65279, z_65277}; invoke(t149695, NM(6), SITE(99498), t149696, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_65280 = ({ const Value t149697[] = {K_65273, ({ const Value t149698 = K_65273; ({ const Value t149699[] = {X_65279, z_65277}; invoke(t149698, NM(260), SITE(99499), t149699, uint32_t(2)); }); }), ({ const Value t149700 = K_65273; ({ const Value t149701[] = {Value(0.0), z_65277}; invoke(t149700, NM(261), SITE(99500), t149701, uint32_t(2)); }); }), Value(m3_65278), get(T4_65275, NM(196), SITE(99501))}; call(G.pen4_1916, undefined, t149697, uint32_t(5)); }); double s2_65281 = std::sin(({ double t149702 = (num(get(K_65273, NM(94), SITE(99502))) * 2.2); (t149702 + j_65276); }));
(void)({ const Value t149703 = P14_65280; ({ const Value t149704[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t149705 = T4_65275; ({ const Value t149706[] = {(truthy(j_65276) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t149705, NM(134), SITE(99503), t149706, uint32_t(1)); }); })}; invoke(t149703, NM(456), SITE(99504), t149704, uint32_t(2)); }); });
(void)({ const Value t149707 = P14_65280; ({ const Value t149708[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t149709 = T4_65275; ({ const Value t149710[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t149709, NM(134), SITE(99505), t149710, uint32_t(1)); }); }), Value(false)}; invoke(t149707, NM(204), SITE(99506), t149708, uint32_t(6)); }); });
(void)({ const Value t149711 = P14_65280; ({ const Value t149712[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t149713 = T4_65275; ({ const Value t149714[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t149713, NM(134), SITE(99507), t149714, uint32_t(1)); }); }), Value(false)}; invoke(t149711, NM(207), SITE(99508), t149712, uint32_t(5)); }); });
(void)({ const Value t149715 = P14_65280; ({ const Value t149716[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_65281)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_65281)))})})}), get(T4_65275, NM(196), SITE(99509)), Value(1.2)}; invoke(t149715, NM(205), SITE(99510), t149716, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 77946
Value w10610(const Call& c) { (void)c;     const Value t150473 = listOf(c[0]); Value k_65530 = element(t150473, 0.0); Value g_65531 = element(t150473, 1.0); 
return listed({k_65530, Value(function(w10611, "", 0, {g_65531}, 2))});
}
// function 78180
Value w10637(const Call& c) { Globals& G = *now_; (void)c;     Value i_65651 = c[0]; 
return ({ Value t150750 = G.SHORES_2232; element(t150750, get(i_65651, NM(140), SITE(100213))); });
}
// function 80126
Value w10788(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66703 = c.fn->held_()[0]; const double dir_66705 = num(c.fn->held_()[1]); const Value u_66706 = c.fn->held_()[2]; const Value K_66702 = c.fn->held_()[3]; const Value T4_66704 = c.fn->held_()[4];   
{ double e_66708 = 0.0;
for (; (e_66708 < 5.0); (e_66708 = (e_66708 + 1.0))) {
{
Value X_66709 = ({ Value t154065 = get(q2_66703, NM(81), SITE(101964)); add(t154065, Value((dir_66705 * (num(u_66706) - (e_66708 * 1.5))))); }); const Value t154067 = listOf(({ const Value t154066[] = {K_66702, X_66709, get(q2_66703, NM(74), SITE(101965))}; call(G.foot4_1958, undefined, t154066, uint32_t(3)); })); Value x_66710 = element(t154067, 0.0); Value y_66711 = element(t154067, 1.0); Value m3_66712 = element(t154067, 2.0); Value P14_66713 = ({ const Value t154068[] = {K_66702, x_66710, y_66711, m3_66712, get(T4_66704, NM(196), SITE(101966)), Value(dir_66705)}; call(G.pen4_1916, undefined, t154068, uint32_t(6)); }); Value f3_66714 = get(T4_66704, NM(134), SITE(101967));
(void)({ const Value t154069 = K_66702; ({ const Value t154070[] = {X_66709, get(q2_66703, NM(74), SITE(101968)), ({ Obj* t154071 = object(5); copyInto(t154071, ({ const Value t154072 = K_66702; ({ const Value t154073[] = {({ Value t154074 = get(q2_66703, NM(78), SITE(101969)); add(t154074, Value(e_66708)); })}; invoke(t154072, NM(323), SITE(101970), t154073, uint32_t(1)); }); })); t154071->put(NM(102), TX(7598)); t154071->put(NM(103), TX(413)); t154071->put(NM(85), Value(dir_66705)); t154071->put(NM(79), Value((num(u_66706) * 4.0))); Value{t154071}; })}; invoke(t154069, NM(96), SITE(101971), t154070, uint32_t(3)); }); });
(void)({ const Value t154075 = P14_66713; ({ const Value t154076[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t154077[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_66714, undefined, t154077, uint32_t(1)); })}; invoke(t154075, NM(203), SITE(101972), t154076, uint32_t(2)); }); });
(void)({ const Value t154078 = P14_66713; ({ const Value t154079[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t154080[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_66714, undefined, t154080, uint32_t(1)); }), Value(false)}; invoke(t154078, NM(204), SITE(101973), t154079, uint32_t(6)); }); });
if (truthy(e_66708)) {
(void)({ const Value t154081 = P14_66713; ({ const Value t154082[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t154083[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_66714, undefined, t154083, uint32_t(1)); }), Value(1.4)}; invoke(t154081, NM(205), SITE(101974), t154082, uint32_t(3)); }); });
} else {
{
(void)({ const Value t154084 = P14_66713; ({ const Value t154085[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t154086[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_66714, undefined, t154086, uint32_t(1)); })}; invoke(t154084, NM(204), SITE(101975), t154085, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 80335
Value w10807(const Call& c) { (void)c;   const Value X_66814 = c.fn->held_()[0]; const Value e_66815 = c.fn->held_()[1];  Value q2_66816 = c[0]; 
return Value(((equal(get(q2_66816, NM(9), SITE(102104)), TX(97)) && less(X_66814, add(get(q2_66816, NM(81), SITE(102105)), e_66815), 1)) && less(X_66814, Value((num(get(q2_66816, NM(82), SITE(102106))) - num(e_66815))), 0)));
}
// function 81094
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value e_66990 = c[0]; 
return ({ const Value t154663 = ({ const Value t154662[] = {e_66990}; call(G.day15_2292, undefined, t154662, uint32_t(1)); }); !truthy(t154663) ? t154663 : Value(less(get(get(e_66990, NM(91), SITE(102316)), NM(70), SITE(102317)), Value(14.0), 1)); });
}
// function 81393
Value w10892(const Call& c) { (void)c;     Value e_67009 = c[0]; 
return Value(less(get(get(e_67009, NM(91), SITE(102337)), NM(69), SITE(102338)), Value(0.2), 0));
}
// hallAt 81872
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value w_67137 = c[0]; Value s2_67138 = c[1]; 
return ({ const Value t154875 = ({ Value t154870; t154870 = ({ const Value t154873 = ({ const Value t154872 = ({ const Value t154871[] = {w_67137, s2_67138}; call(G.underAt_2339, undefined, t154871, uint32_t(2)); }); if (t154872.none()) goto L154869; get(t154872, NM(1348), SITE(102513)); }); ({ const Value t154874[] = {Value(function(w10931, "", 1, {s2_67138}, 2))}; invoke(t154873, NM(326), SITE(102514), t154874, uint32_t(1)); }); }); L154869: t154870; }); truthy(t154875) ? t154875 : null; });
}
// levelled 81909
Value w10941(const Call& c) { Globals& G = *now_; (void)c;     Value w_67180 = c[0]; Value X_67181 = c[1]; Value z_67182 = c[2]; 
double q2_67183 = 0.0;
for (Walk t154936(listed({X_67181, Value((num(X_67181) - 1200.0)), add(X_67181, Value(1200.0))})); t154936.next();) { Value s2_67184 = t154936.now();
{
Value d_67185 = get(({ const Value t154937[] = {w_67180, s2_67184}; call(G.chapter_2338, undefined, t154937, uint32_t(2)); }), NM(813), SITE(102557));
if (truthy(d_67185)) {
(void)(q2_67183 = ({ double t154940 = q2_67183; Jmax(t154940, (1.0 - num(({ const Value t154938[] = {Value(({ double t154939 = (num(X_67181) - num(get(d_67185, NM(1027), SITE(102558)))); Jhypot(t154939, (num(z_67182) - num(get(d_67185, NM(1584), SITE(102559))))); })), add(get(d_67185, NM(65), SITE(102560)), Value(10.0)), add(get(d_67185, NM(65), SITE(102561)), Value(260.0))}; call(G.ease_28, undefined, t154938, uint32_t(3)); })))); }));
}
}
}
return Value(q2_67183);
}
// basalt 82385
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67480 = c[0]; Value w_67481 = c[1]; Value h4_67482 = c[2]; Value sd_67483 = c[3]; 
double x_67484 = ((-num(w_67481)) / 2.0); double i_67485 = 0.0;
while (({ double t155488 = x_67484; (t155488 < (num(w_67481) / 2.0)); })) {
{
double W6_67486 = (2.0 + (1.6 * num(({ const Value t155489[] = {sd_67483, Value(1.0), Value(i_67485)}; call(G.hash_29, undefined, t155489, uint32_t(3)); })))); double H5_67487 = ({ double t155492 = (num(h4_67482) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t155490[] = {sd_67483, Value(2.0), Value((x_67484 / 11.0))}; call(G.noise_30, undefined, t155490, uint32_t(3)); }))))))); (t155492 + (1.4 * num(({ const Value t155491[] = {sd_67483, Value(3.0), Value(i_67485)}; call(G.hash_29, undefined, t155491, uint32_t(3)); })))); }); Value q2_67488 = ({ const Value t155493[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t155494[] = {sd_67483, Value(4.0), Value(i_67485)}; call(G.hash_29, undefined, t155494, uint32_t(3)); })}; call(G.mixc2_2356, undefined, t155493, uint32_t(3)); });
(void)({ const Value t155495 = B8_67480; ({ const Value t155496[] = {Value(x_67484), Value((-1.0)), Value((W6_67486 * 0.62)), Value((H5_67487 + 1.0)), q2_67488, Value(0.0)}; invoke(t155495, NM(204), SITE(102816), t155496, uint32_t(6)); }); });
(void)({ const Value t155497 = B8_67480; ({ const Value t155498[] = {Value((x_67484 + (W6_67486 * 0.62))), Value((-1.0)), Value((W6_67486 * 0.38)), Value((H5_67487 + 0.6)), ({ const Value t155499[] = {q2_67488, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc2_2356, undefined, t155499, uint32_t(3)); }), Value(0.0)}; invoke(t155497, NM(204), SITE(102817), t155498, uint32_t(6)); }); });
(void)({ const Value t155500 = B8_67480; ({ const Value t155501[] = {listed({listed({Value(x_67484), Value(H5_67487)}), listed({Value((x_67484 + (W6_67486 * 0.3))), Value((H5_67487 + 0.7))}), listed({Value((x_67484 + (W6_67486 * 0.8))), Value((H5_67487 + 0.6))}), listed({Value((x_67484 + W6_67486)), Value((H5_67487 - 0.3))}), listed({Value((x_67484 + (W6_67486 * 0.62))), Value((H5_67487 - 0.1))})}), ({ const Value t155502[] = {q2_67488, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc2_2356, undefined, t155502, uint32_t(3)); }), Value(0.0)}; invoke(t155500, NM(203), SITE(102818), t155501, uint32_t(3)); }); });
(void)(x_67484 = (x_67484 + W6_67486));
(i_67485 = (i_67485 + 1.0));
}
}
return undefined;
}
// boatup 83065
Value w11077(const Call& c) { (void)c;     Value E2_67894 = c[0]; 
(void)({ const Value t156474 = E2_67894; ({ const Value t156475[] = {TX(7728), Value(0.0), Value(0.0), Value(8.0), Value(6.4), Value(double(i32(num(get(E2_67894, NM(78), SITE(103334)))) & i32(3.0)))}; invoke(t156474, NM(421), SITE(103335), t156475, uint32_t(6)); }); });
if (less(get(E2_67894, NM(891), SITE(103336)), Value(0.3), 1)) {
(void)({ const Value t156476 = E2_67894; ({ const Value t156477[] = {Value(1.0), Value((-1.6)), made(SHAPE(1691), {TX(166), Value(1.0), Value(0.0)}), Value(0.0), Value((-0.7))}; invoke(t156476, NM(877), SITE(103337), t156477, uint32_t(5)); }); });
}
return undefined;
}
// start 85190
Value w11170(const Call& c) { Globals& G = *now_; (void)c;     Value w_68125 = c[0]; Value kind3_68126 = c[1]; Value n3_68127 = c[2]; Value view10_68128 = c[3]; 
Value m3_68129 = ({ const Value t156884 = G.kept6_2476; ({ const Value t156885[] = {w_68125}; invoke(t156884, NM(147), SITE(103650), t156885, uint32_t(1)); }); });
if (!truthy(m3_68129)) {
(void)({ const Value t156886 = G.kept6_2476; ({ const Value t156887[] = {w_68125, (m3_68129 = Value(object()))}; invoke(t156886, NM(150), SITE(103651), t156887, uint32_t(2)); }); });
}
Value q2_68130 = element(m3_68129, kind3_68126);
if ((!truthy(q2_68130) || !equal(get(q2_68130, NM(86), SITE(103652)), n3_68127))) {
(void)({ Value t156889 = m3_68129; ({ const Value t156888 = made(SHAPE(365), {n3_68127, view10_68128}); put(t156889, kind3_68126, t156888); t156888; }); });
}
return get(element(m3_68129, kind3_68126), NM(288), SITE(103653));
}
// function 86741
Value w11263(const Call& c) { (void)c;     Value v_68658 = c[0]; 
return Value((num(v_68658) * 0.86));
}
// room 86856
Value w11271(const Call& c) { Globals& G = *now_; (void)c;     Value i_68725 = c[0]; 
return ({ Obj* t158652 = object(1); copyInto(t158652, ({ Value t158654 = G.ROOM10_2543; element(t158654, ({ const Value t158653[] = {i_68725}; call(G.kindOf4_2539, undefined, t158653, uint32_t(1)); })); })); Value{t158652}; });
}
// greenhouse 87656
Value w11330(const Call& c) { Globals& G = *now_; (void)c;     Value K_69026 = c[0]; Value i_69027 = c[1]; Value T4_69028 = c[2]; 
Value P14_69029 = ({ const Value t159355[] = {K_69026, i_69027, T4_69028}; call(G.begin2_2574, undefined, t159355, uint32_t(3)); }); Value mat5_69030 = ({ const Value t159356[] = {K_69026, T4_69028}; call(G.matOf_2591, undefined, t159356, uint32_t(2)); }); Value k_69031 = get(get(K_69026, NM(190), SITE(105037)), NM(179), SITE(105038));
for (Walk t159357(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t159357.next();) { const Value t159358 = listOf(t159357.now()); Value x_69032 = element(t159358, 0.0); Value R3_69033 = element(t159358, 1.0);
(void)f3196(K_69026, P14_69029, x_69032, R3_69033, made(SHAPE(1741), {mat5_69030, add(get(i_69027, NM(72), SITE(105039)), x_69032), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t159359 = P14_69029; ({ const Value t159360[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t159361[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_69030, undefined, t159361, uint32_t(1)); })}; invoke(t159359, NM(204), SITE(105040), t159360, uint32_t(5)); }); });
(void)({ const Value t159362 = P14_69029; ({ const Value t159363[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t159364[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_69030, undefined, t159364, uint32_t(1)); }), Value(true)}; invoke(t159362, NM(207), SITE(105041), t159363, uint32_t(5)); }); });
(void)({ const Value t159365 = P14_69029; ({ const Value t159366[] = {TX(7769), Value(30.0), Value(1.6), Value(1.3), ({ const Value t159367 = K_69026; ({ const Value t159368[] = {({ const Value t159369 = K_69026; ({ const Value t159370[] = {({ const Value t159371 = mat5_69030; ({ const Value t159372[] = {G.WHITE22_2564}; invoke(t159371, NM(1593), SITE(105042), t159372, uint32_t(1)); }); }), G.MINT2_2570, Value((0.7 * num(k_69031)))}; invoke(t159369, NM(189), SITE(105043), t159370, uint32_t(3)); }); }), Value(0.95)}; invoke(t159367, NM(188), SITE(105044), t159368, uint32_t(2)); }); })}; invoke(t159365, NM(60), SITE(105045), t159366, uint32_t(5)); }); });
(void)({ const Value t159373[] = {K_69026, add(get(i_69027, NM(81), SITE(105046)), Value(24.0)), Value((num(get(i_69027, NM(74), SITE(105047))) - 2.0)), made(SHAPE(1728), {Value((-1.0)), TX(608), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_2584, undefined, t159373, uint32_t(4)); });
return undefined;
}
// add9 88704
Value f11453(Value e_69670, Value c2_69662, Value at11_69665) { 
(void)({ const Value t160625 = e_69670; ({ const Value t160626[] = {Value(function(w11454, "", 2, {c2_69662, at11_69665}, 2))}; invoke(t160625, NM(12), SITE(105693), t160626, uint32_t(1)); }); });
(void)({ const Value t160627 = c2_69662; invoke(t160627, NM(137), SITE(105694), nullptr, uint32_t(0)); });
return undefined;
}
// drivingrange 91537
Value w11552(const Call& c) { Globals& G = *now_; (void)c;     Value K_70258 = c[0]; Value i_70259 = c[1]; Value T4_70260 = c[2]; 
Value P14_70261 = ({ const Value t161711[] = {K_70258, T4_70260}; call(G.at6_2743, undefined, t161711, uint32_t(2)); }); Value q2_70262 = get(T4_70260, NM(197), SITE(106267)); Value l_70263 = Value(array()); Value net4_70264 = Value(array());
{ double e_70265 = (-5.0);
for (; (e_70265 <= 5.0); (e_70265 = (e_70265 + 1.0))) {
(void)({ const Value t161713 = l_70263; ({ const Value t161714[] = {listed({listed({Value((e_70265 * 13.0)), Value(0.0)}), listed({Value((e_70265 * 13.0)), Value((28.0 - (({ double t161715 = (0.3 * e_70265); (t161715 * e_70265); }) * 0.4)))})})}; invoke(t161713, NM(5), SITE(106268), t161714, uint32_t(1)); }); });
} }
{ double y_70266 = 4.0;
for (; (y_70266 < 28.0); (void)(y_70266 = (y_70266 + 4.0))) {
(void)({ const Value t161717 = net4_70264; ({ const Value t161718[] = {listed({listed({Value((-65.0)), Value(y_70266)}), listed({Value(65.0), Value(y_70266)})})}; invoke(t161717, NM(5), SITE(106269), t161718, uint32_t(1)); }); });
} }
{ double e_70267 = (-20.0);
for (; (e_70267 <= 20.0); (e_70267 = (e_70267 + 1.0))) {
(void)({ const Value t161720 = net4_70264; ({ const Value t161721[] = {listed({listed({Value((e_70267 * 3.25)), Value(0.0)}), listed({Value((e_70267 * 3.25)), Value(27.4)})})}; invoke(t161720, NM(5), SITE(106270), t161721, uint32_t(1)); }); });
} }
(void)({ const Value t161722 = P14_70261; ({ const Value t161723[] = {Value((-65.0)), Value(0.0), Value(130.0), Value(27.4), ({ const Value t161724 = K_70258; ({ const Value t161725[] = {({ const Value t161726 = K_70258; ({ const Value t161727[] = {get(i_70259, NM(74), SITE(106271)), ({ const Value t161728 = get(K_70258, NM(190), SITE(106272)); ({ const Value t161729[] = {listed({Value(70.0), Value(122.0), Value(84.0)})}; invoke(t161728, NM(229), SITE(106273), t161729, uint32_t(1)); }); })}; invoke(t161726, NM(248), SITE(106274), t161727, uint32_t(2)); }); }), Value(0.28)}; invoke(t161724, NM(188), SITE(106275), t161725, uint32_t(2)); }); }), Value(false)}; invoke(t161722, NM(204), SITE(106276), t161723, uint32_t(6)); }); });
(void)({ const Value t161730 = P14_70261; ({ const Value t161731[] = {net4_70264, ({ const Value t161732 = K_70258; ({ const Value t161733[] = {({ const Value t161734 = K_70258; ({ const Value t161735[] = {get(i_70259, NM(74), SITE(106277)), ({ const Value t161736 = get(K_70258, NM(190), SITE(106278)); ({ const Value t161737[] = {listed({Value(60.0), Value(108.0), Value(76.0)})}; invoke(t161736, NM(229), SITE(106279), t161737, uint32_t(1)); }); })}; invoke(t161734, NM(248), SITE(106280), t161735, uint32_t(2)); }); }), Value(0.35)}; invoke(t161732, NM(188), SITE(106281), t161733, uint32_t(2)); }); }), Value(0.6)}; invoke(t161730, NM(205), SITE(106282), t161731, uint32_t(3)); }); });
(void)({ const Value t161738 = P14_70261; ({ const Value t161739[] = {l_70263, ({ const Value t161740[] = {listed({Value(150.0), Value(158.0), Value(150.0)})}; call(q2_70262, undefined, t161740, uint32_t(1)); }), Value(Jmax(1.2, (0.5 * num(get(P14_70261, NM(191), SITE(106283))))))}; invoke(t161738, NM(205), SITE(106284), t161739, uint32_t(3)); }); });
(void)({ const Value t161741 = P14_70261; ({ const Value t161742[] = {Value((-30.0)), Value(0.0), Value(44.0), Value(7.0), ({ const Value t161743[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(q2_70262, undefined, t161743, uint32_t(1)); })}; invoke(t161741, NM(204), SITE(106285), t161742, uint32_t(5)); }); });
(void)({ const Value t161744 = P14_70261; ({ const Value t161745[] = {Value((-30.0)), Value(3.2), Value(44.0), Value(0.4), ({ const Value t161746[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(q2_70262, undefined, t161746, uint32_t(1)); }), Value(false)}; invoke(t161744, NM(204), SITE(106286), t161745, uint32_t(6)); }); });
(void)({ const Value t161747 = P14_70261; ({ const Value t161748[] = {Value((-29.0)), Value(0.3), Value(42.0), Value(2.4), ({ const Value t161749[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_70262, undefined, t161749, uint32_t(1)); }), Value(false)}; invoke(t161747, NM(204), SITE(106287), t161748, uint32_t(6)); }); });
(void)({ const Value t161750 = P14_70261; ({ const Value t161751[] = {Value((-29.0)), Value(3.8), Value(42.0), Value(2.4), ({ const Value t161752[] = {listed({Value(84.0), Value(82.0), Value(80.0)})}; call(q2_70262, undefined, t161752, uint32_t(1)); }), Value(false)}; invoke(t161750, NM(204), SITE(106288), t161751, uint32_t(6)); }); });
(void)({ const Value t161753 = P14_70261; ({ const Value t161754[] = {TX(7811), Value((-8.0)), Value(7.4), Value(2.4), ({ const Value t161755[] = {listed({Value(60.0), Value(90.0), Value(70.0)})}; call(q2_70262, undefined, t161755, uint32_t(1)); })}; invoke(t161753, NM(60), SITE(106289), t161754, uint32_t(5)); }); });
if (((less(({ const Value t161756[] = {K_70258}; call(G.eve3_2639, undefined, t161756, uint32_t(1)); }), Value(0.1), 1) && less(({ const Value t161757[] = {K_70258}; call(G.hourOf_2628, undefined, t161757, uint32_t(1)); }), Value(12.0), 1)) && less(({ const Value t161758[] = {K_70258}; call(G.hourOf_2628, undefined, t161758, uint32_t(1)); }), Value(23.0), 0))) {
for (Walk t161759(listed({Value((-26.0)), Value((-8.0)), Value(10.0)})); t161759.next();) { Value a2_70268 = t161759.now();
(void)({ const Value t161760 = T4_70260; ({ const Value t161761[] = {({ const Value t161762 = P14_70261; ({ const Value t161763[] = {a2_70268}; invoke(t161762, NM(76), SITE(106290), t161763, uint32_t(1)); }); }), ({ const Value t161764 = P14_70261; ({ const Value t161765[] = {Value(9.0)}; invoke(t161764, NM(198), SITE(106291), t161765, uint32_t(1)); }); }), Value(2.2), listed({Value(246.0), Value(252.0), Value(255.0)})}; invoke(t161760, NM(180), SITE(106292), t161761, uint32_t(4)); }); });
}
}
return undefined;
}
// cyclepark 92980
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value K_71248 = c[0]; Value q2_71249 = c[1]; Value T4_71250 = c[2]; 
Value P14_71251 = ({ const Value t164573[] = {K_71248, T4_71250}; call(G.at7_2782, undefined, t164573, uint32_t(2)); }); Value f3_71252 = ({ const Value t164574[] = {K_71248}; call(G.near6_1913, undefined, t164574, uint32_t(1)); }); double n3_71253 = 7.0; const Value t164575 = K_71248; needObject(t164575); Value c2_71254 = get(t164575, NM(99), SITE(107796));
(void)({ const Value t164576 = T4_71250; ({ const Value t164577[] = {get(T4_71250, NM(0), SITE(107797)), get(T4_71250, NM(33), SITE(107798)), Value(2.6)}; invoke(t164576, NM(281), SITE(107799), t164577, uint32_t(3)); }); });
{ double e_71255 = 0.0;
for (; (e_71255 < n3_71253); (e_71255 = (e_71255 + 1.0))) {
{
double a2_71256 = ((e_71255 - (n3_71253 / 2.0)) * 0.8); Value col_71257 = ({ const Value t164579[] = {({ Value t164582 = listed({listed({Value(190.0), Value(194.0), Value(196.0)}), listed({Value(60.0), Value(62.0), Value(66.0)}), listed({Value(150.0), Value(40.0), Value(50.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(60.0), Value(100.0), Value(150.0)})}); element(t164582, ({ const Value t164580[] = {({ Value t164581 = get(q2_71249, NM(78), SITE(107800)); add(t164581, Value(e_71255)); }), Value(5.0)}; call(G.mod2_2693, undefined, t164580, uint32_t(2)); })); })}; call(f3_71252, undefined, t164579, uint32_t(1)); });
(void)({ const Value t164583 = c2_71254; invoke(t164583, NM(132), SITE(107801), nullptr, uint32_t(0)); });
for (Walk t164584(listed({Value((-0.28)), Value(0.28)})); t164584.next();) { Value w_71258 = t164584.now();
{
(void)({ const Value t164585 = c2_71254; ({ const Value t164586[] = {({ Value t164589 = ({ const Value t164587 = P14_71251; ({ const Value t164588[] = {add(Value(a2_71256), w_71258)}; invoke(t164587, NM(76), SITE(107802), t164588, uint32_t(1)); }); }); add(t164589, Value((0.2 * num(get(P14_71251, NM(191), SITE(107803)))))); }), ({ const Value t164590 = P14_71251; ({ const Value t164591[] = {Value(0.33)}; invoke(t164590, NM(198), SITE(107804), t164591, uint32_t(1)); }); })}; invoke(t164585, NM(139), SITE(107805), t164586, uint32_t(2)); }); });
(void)({ const Value t164592 = c2_71254; ({ const Value t164593[] = {({ const Value t164594 = P14_71251; ({ const Value t164595[] = {add(Value(a2_71256), w_71258)}; invoke(t164594, NM(76), SITE(107806), t164595, uint32_t(1)); }); }), ({ const Value t164596 = P14_71251; ({ const Value t164597[] = {Value(0.33)}; invoke(t164596, NM(198), SITE(107807), t164597, uint32_t(1)); }); }), Value((0.2 * num(get(P14_71251, NM(191), SITE(107808))))), Value((0.33 * num(get(P14_71251, NM(191), SITE(107809))))), Value(0.0), Value(0.0), Value(G.TAU50_2618)}; invoke(t164592, NM(133), SITE(107810), t164593, uint32_t(7)); }); });
}
}
(void)({ const Value t164599 = ({ const Value t164598[] = {listed({Value(54.0), Value(56.0), Value(58.0)})}; call(f3_71252, undefined, t164598, uint32_t(1)); }); set(c2_71254, NM(131), t164599, SITE(107811)); t164599; });
(void)({ const double t164600 = 1.0; set(c2_71254, NM(135), Value(t164600), SITE(107812)); t164600; });
(void)({ const Value t164601 = c2_71254; invoke(t164601, NM(136), SITE(107813), nullptr, uint32_t(0)); });
(void)({ const Value t164602 = P14_71251; ({ const Value t164603[] = {listed({listed({listed({Value((a2_71256 - 0.28)), Value(0.33)}), listed({Value((a2_71256 - 0.1)), Value(0.74)}), listed({Value((a2_71256 + 0.22)), Value(0.74)}), listed({Value((a2_71256 + 0.28)), Value(0.33)})}), listed({listed({Value((a2_71256 + 0.2)), Value(0.74)}), listed({Value((a2_71256 + 0.18)), Value(1.02)}), listed({Value((a2_71256 + 0.32)), Value(1.04)})}), listed({listed({Value((a2_71256 - 0.12)), Value(0.74)}), listed({Value((a2_71256 - 0.14)), Value(0.92)}), listed({Value((a2_71256 - 0.24)), Value(0.92)})})}), col_71257, Value(1.3)}; invoke(t164602, NM(205), SITE(107814), t164603, uint32_t(3)); }); });
(void)({ const Value t164604 = P14_71251; ({ const Value t164605[] = {Value((a2_71256 + 0.22)), Value(0.72), Value(0.26), Value(0.22), ({ const Value t164606[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(f3_71252, undefined, t164606, uint32_t(1)); }), Value(false)}; invoke(t164604, NM(204), SITE(107815), t164605, uint32_t(6)); }); });
}
} }
return undefined;
}
// night8 93961
Value w11787(const Call& c) { (void)c;     Value e_71785 = c[0]; 
return Value(less(get(e_71785, NM(179), SITE(108661)), Value(0.6), 1));
}
// shore4 94019
Value w11808(const Call& c) { Globals& G = *now_; (void)c;     Value X_71870 = c[0]; Value z_71871 = c[1]; Value base9_71872 = c[2]; Value k_71873 = c[3]; Value sd_71874 = c[4]; 
Value s2_71875 = ({ const Value t166170[] = {sd_71874, X_71870}; call(G.SHORE2_2842, undefined, t166170, uint32_t(2)); }); Value n3_71876 = ({ const Value t166171[] = {sd_71874, k_71873, X_71870, Value(((num(z_71871) * 0.42) + 230.0)), Value(((num(z_71871) * 0.15) + 70.0)), Value(((num(z_71871) * 0.05) + 22.0))}; call(G.N34_2830, undefined, t166171, uint32_t(6)); });
if (less(z_71871, s2_71875, 0)) {
return ({ Value t166176 = ({ const Value t166172[] = {Value((num(base9_71872) - 0.6)), ({ const Value t166173[] = {Value(Jmax(2.2, (num(base9_71872) - 3.4))), Value(0.9), ({ const Value t166174[] = {z_71871, Value(58.0), s2_71875}; call(G.ease_28, undefined, t166174, uint32_t(3)); })}; call(G.mix_26, undefined, t166173, uint32_t(3)); }), ({ const Value t166175[] = {z_71871, Value(40.0), Value(57.0)}; call(G.ease_28, undefined, t166175, uint32_t(3)); })}; call(G.mix_26, undefined, t166172, uint32_t(3)); }); add(t166176, Value((0.2 * num(n3_71876)))); });
}
double cape2_71877 = (less(z_71871, Value(420.0), 1) ? (num(({ const Value t166177[] = {sd_71874, add(k_71873, Value(200.0)), Value((num(X_71870) / ((num(z_71871) * 0.5) + 500.0)))}; call(G.noise_30, undefined, t166177, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_71877 > 0.0) ? ({ double t166179 = ((1.0 - std::exp(((-cape2_71877) * 4.4))) * (110.0 + (num(z_71871) * 0.035))); (t166179 * (0.55 + (0.7 * num(({ const Value t166178[] = {sd_71874, add(k_71873, Value(100.0)), X_71870, Value(((num(z_71871) * 0.2) + 200.0))}; call(G.ribs2_2832, undefined, t166178, uint32_t(4)); }))))); }) : (-8.0)));
}
// mixc4 96281
Value w11966(const Call& c) { (void)c;     Value a2_72576 = c[0]; Value b_72577 = c[1]; Value t_72578 = c[2]; 
return listed({({ Value t167263 = element(a2_72576, 0.0); add(t167263, Value((({ Value t167262 = element(b_72577, 0.0); (num(t167262) - num(element(a2_72576, 0.0))); }) * num(t_72578)))); }), ({ Value t167265 = element(a2_72576, 1.0); add(t167265, Value((({ Value t167264 = element(b_72577, 1.0); (num(t167264) - num(element(a2_72576, 1.0))); }) * num(t_72578)))); }), ({ Value t167267 = element(a2_72576, 2.0); add(t167267, Value((({ Value t167266 = element(b_72577, 2.0); (num(t167266) - num(element(a2_72576, 2.0))); }) * num(t_72578)))); })});
}
// put 96420
Value w11982(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72637 = c[0]; Value y_72638 = c[1]; Value z_72639 = c[2]; Value cx_72640 = c[3]; Value cz_72641 = c[4]; Value q2_72642 = c[5]; Value h4_72643 = c[6]; Value col_72644 = c[7]; Value sway_72645 = c[8]; Value flip4_72646 = c[9]; 
double W6_72647 = ((num(get(q2_72642, NM(32), SITE(109604))) * num(h4_72643)) / 2.0); double H5_72648 = (num(get(q2_72642, NM(155), SITE(109605))) * num(h4_72643)); Value u0_72649 = ({ Value t167431 = get(q2_72642, NM(818), SITE(109606)); add(t167431, Value((truthy(flip4_72646) ? 0.1235 : 0.0015))); }); Value u1_72650 = ({ Value t167432 = get(q2_72642, NM(818), SITE(109607)); add(t167432, Value((truthy(flip4_72646) ? 0.0015 : 0.1235))); }); Value v0_72651 = add(get(q2_72642, NM(141), SITE(109608)), Value(0.1245)); Value v1_72652 = add(get(q2_72642, NM(141), SITE(109609)), Value(0.001)); Value V3_72653 = listed({listed({Value((-1.0)), Value(0.0), u0_72649, v0_72651}), listed({Value(1.0), Value(0.0), u1_72650, v0_72651}), listed({Value(1.0), Value(1.0), u1_72650, v1_72652}), listed({Value((-1.0)), Value(0.0), u0_72649, v0_72651}), listed({Value(1.0), Value(1.0), u1_72650, v1_72652}), listed({Value((-1.0)), Value(1.0), u0_72649, v1_72652})});
if (({ double t167433 = (num(add(get(self, NM(86), SITE(109610)), Value(6.0))) * 24.0); less(Value(t167433), get(get(self, NM(169), SITE(109611)), NM(2892), SITE(109612)), 1); })) {
return undefined;
}
for (Walk t167434(V3_72653); t167434.next();) { const Value t167435 = listOf(t167434.now()); Value a2_72654 = element(t167435, 0.0); Value b_72655 = element(t167435, 1.0); Value u_72656 = element(t167435, 2.0); Value v_72657 = element(t167435, 3.0);
{
double i_72658 = (num(get(self, NM(86), SITE(109613))) * 6.0); double j_72659 = ((num(get(self, NM(86), SITE(109614))) * 24.0) + 20.0);
(void)({ Value t167437 = get(self, NM(154), SITE(109615)); ({ const Value t167436 = add(x_72637, Value(((num(cx_72640) * num(a2_72654)) * W6_72647))); put(t167437, Value(i_72658), t167436); t167436; }); });
(void)({ Value t167439 = get(self, NM(154), SITE(109616)); ({ const Value t167438 = add(y_72638, Value((num(b_72655) * H5_72648))); put(t167439, Value((i_72658 + 1.0)), t167438); t167438; }); });
(void)({ Value t167441 = get(self, NM(154), SITE(109617)); ({ const Value t167440 = add(z_72639, Value(((num(cz_72641) * num(a2_72654)) * W6_72647))); put(t167441, Value((i_72658 + 2.0)), t167440); t167440; }); });
(void)({ const Value t167442 = u_72656; put(get(self, NM(154), SITE(109618)), Value((i_72658 + 3.0)), t167442); t167442; });
(void)({ const Value t167443 = v_72657; put(get(self, NM(154), SITE(109619)), Value((i_72658 + 4.0)), t167443); t167443; });
(void)({ Value t167446 = get(self, NM(818), SITE(109620)); ({ const Value t167445 = ({ const Value t167444[] = {element(col_72644, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t167444, uint32_t(3)); }); put(t167446, Value(j_72659), t167445); t167445; }); });
(void)({ Value t167449 = get(self, NM(818), SITE(109621)); ({ const Value t167448 = ({ const Value t167447[] = {element(col_72644, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t167447, uint32_t(3)); }); put(t167449, Value((j_72659 + 1.0)), t167448); t167448; }); });
(void)({ Value t167452 = get(self, NM(818), SITE(109622)); ({ const Value t167451 = ({ const Value t167450[] = {element(col_72644, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t167450, uint32_t(3)); }); put(t167452, Value((j_72659 + 2.0)), t167451); t167451; }); });
(void)({ Value t167454 = get(self, NM(818), SITE(109623)); ({ const double t167453 = ((num(b_72655) * num(sway_72645)) * 255.0); put(t167454, Value((j_72659 + 3.0)), Value(t167453)); t167453; }); });
({ const Value t167455 = self; const Value t167457 = get(t167455, NM(86), SITE(109624)); const double t167458 = (num(t167457) + 1.0); set(t167455, NM(86), Value(t167458), SITE(109625)); t167458; });
}
}
return undefined;
}
// function 96748
Value w12061(const Call& c) { (void)c;     Value f3_72993 = c[0]; 
return add(get(f3_72993, NM(1630), SITE(110048)), Value(1.4));
}
// ground 97046
Value w12131(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_73417 = c[0]; Value l_73418 = c[1]; Value st4_73419 = c[2]; Value rows2_73420 = c[3]; Value deep4_73421 = c[4]; Value U2_73422 = c[5]; Value stopNear_73423 = c[6]; Value clip2_73424 = c[7]; 
const Value t168586 = k_73417; needObject(t168586); Value band5_73425 = get(t168586, NM(537), SITE(110288)); Value F6_73426 = get(t168586, NM(247), SITE(110289)); Value fine_73427 = get(t168586, NM(801), SITE(110290));
for (Walk t168587(listed({Value((-1.0)), Value(1.0)})); t168587.next();) { Value side7_73428 = t168587.now();
{
Value o_73429 = Value(function(w12132, "o", 1, {clip2_73424, side7_73428, k_73417}, 2)); Value pave2_73430 = get(st4_73419, NM(1571), SITE(110291)); Value lawn_73431 = ({ const Value t168588 = get(st4_73419, NM(854), SITE(110292)); truthy(t168588) ? t168588 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two6_73432 = ({ const Value t168589 = get(st4_73419, NM(1570), SITE(110293)); truthy(t168589) ? t168589 : lawn_73431; });
(void)({ const Value t168590[] = {l_73418, f12132(Value(35.6), clip2_73424, side7_73428, k_73417), Value(0.0), f12132(Value(36.0), clip2_73424, side7_73428, k_73417), Value(0.0), f12135(listed({Value(96.0), Value(96.0), Value(94.0)}), side7_73428, stopNear_73423), add(U2_73422, Value(3.0))}; call(band5_73425, undefined, t168590, uint32_t(7)); });
(void)({ const Value t168591[] = {l_73418, f12132(Value(36.0), clip2_73424, side7_73428, k_73417), Value(0.0), f12132(Value(36.0), clip2_73424, side7_73428, k_73417), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_73422, Value(3.0))}; call(band5_73425, undefined, t168591, uint32_t(7)); });
(void)({ const Value t168592[] = {l_73418, f12132(Value(36.0), clip2_73424, side7_73428, k_73417), Value(0.1), f12132(Value(43.0), clip2_73424, side7_73428, k_73417), Value(0.1), f12135(pave2_73430, side7_73428, stopNear_73423), add(U2_73422, Value(5.0))}; call(band5_73425, undefined, t168592, uint32_t(7)); });
(void)({ const Value t168593[] = {l_73418, f12132(Value(43.0), clip2_73424, side7_73428, k_73417), Value(0.1), f12132(Value(50.5), clip2_73424, side7_73428, k_73417), Value(0.1), f12135(pave2_73430, side7_73428, stopNear_73423), add(U2_73422, Value(5.0))}; call(band5_73425, undefined, t168593, uint32_t(7)); });
(void)({ const Value t168594[] = {l_73418, f12132(Value(50.5), clip2_73424, side7_73428, k_73417), Value(0.1), f12132(Value(53.0), clip2_73424, side7_73428, k_73417), Value(0.08), f12135(two6_73432, side7_73428, stopNear_73423), add(U2_73422, Value((truthy(get(st4_73419, NM(1570), SITE(110294))) ? 5.0 : 0.0)))}; call(band5_73425, undefined, t168594, uint32_t(7)); });
(void)({ const Value t168595[] = {l_73418, f12132(Value(53.0), clip2_73424, side7_73428, k_73417), Value(0.08), f12132(Value(61.5), clip2_73424, side7_73428, k_73417), Value(0.02), f12135(lawn_73431, side7_73428, stopNear_73423), add(U2_73422, Value(((({ Value t168600 = ({ const Value t168596 = global(NM(39), SITE(110295)); ({ Arr* t168597 = array(1); spread(t168597, lawn_73431); const Value t168597r = invoke(t168596, NM(252), SITE(110296), t168597->a, uint32_t(t168597->n)); keep(t168597); t168597r; }); }); (num(t168600) - num(({ const Value t168598 = global(NM(39), SITE(110297)); ({ Arr* t168599 = array(1); spread(t168599, lawn_73431); const Value t168599r = invoke(t168598, NM(251), SITE(110298), t168599->a, uint32_t(t168599->n)); keep(t168599); t168599r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band5_73425, undefined, t168595, uint32_t(7)); });
(void)({ const Value t168601[] = {l_73418, f12132(Value(61.5), clip2_73424, side7_73428, k_73417), Value(0.02), f12132(Value(62.0), clip2_73424, side7_73428, k_73417), Value((-0.3)), lawn_73431, U2_73422}; call(band5_73425, undefined, t168601, uint32_t(7)); });
Value z_73434 = Value(62.0);
for (Walk t168602(rows2_73420); t168602.next();) { const Value t168603 = listOf(t168602.now()); Value z1_73443 = element(t168603, 0.0); Value q2_73444 = element(t168603, 1.0);
{
if (less(z1_73443, z_73434, 2)) {
continue;
}
double n3_73445 = (truthy(fine_73427) ? Jmax(1.0, Jround(((num(z1_73443) - num(z_73434)) / 60.0))) : 1.0);
if (truthy(q2_73444)) {
{ double e_73446 = 0.0;
for (; (e_73446 < n3_73445); (e_73446 = (e_73446 + 1.0))) {
(void)({ const Value t168605[] = {l_73418, f12132(({ const Value t168606[] = {z_73434, z1_73443, Value((e_73446 / n3_73445))}; call(G.mix_26, undefined, t168606, uint32_t(3)); }), clip2_73424, side7_73428, k_73417), Value((-0.3)), f12132(({ const Value t168607[] = {z_73434, z1_73443, Value(((e_73446 + 1.0) / n3_73445))}; call(G.mix_26, undefined, t168607, uint32_t(3)); }), clip2_73424, side7_73428, k_73417), Value((-0.3)), q2_73444, U2_73422}; call(band5_73425, undefined, t168605, uint32_t(7)); });
} }
} else {
(void)({ const Value t168608 = self; ({ const Value t168609[] = {k_73417, l_73418, o_73429, z_73434, z1_73443, U2_73422}; invoke(t168608, NM(1582), SITE(110299), t168609, uint32_t(6)); }); });
}
(void)(z_73434 = z1_73443);
if (less(z1_73443, deep4_73421, 3)) {
break;
}
}
}
(void)({ F6_73426; undefined; });
}
}
return undefined;
}
// o 97049
Value f12132(Value z0_73435, Value clip2_73424, Value side7_73428, Value k_73417) { 
return Value(function(w12133, "", 1, {clip2_73424, side7_73428, z0_73435, k_73417}, 2));
}
Value w12132(const Call& c) { (void)c; const Value clip2_73424 = c.fn->held_()[0]; const Value side7_73428 = c.fn->held_()[1]; const Value k_73417 = c.fn->held_()[2]; return Value(f12132(c[0], clip2_73424, side7_73428, k_73417)); }
// off3 97052
Value f12135(Value q2_73440, Value side7_73428, Value stopNear_73423) { 
return Value(function(w12136, "", 2, {side7_73428, stopNear_73423, q2_73440}, 2));
}
// function 99160
Value w12341(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_74280 = c.fn->held_()[0]; const Value Q_74279 = c.fn->held_()[1]; const Value dt_74274 = c.fn->held_()[2];  Value i_74288 = c[0]; 
return ({ const Value t169871[] = {element(get(P14_74280, NM(155), SITE(111375)), i_74288), element(get(Q_74279, NM(155), SITE(111376)), i_74288), Value(f12339(11.0, dt_74274))}; call(G.mix5_3030, undefined, t169871, uint32_t(3)); });
}
// wallAt 99326
Value w12350(const Call& c) { (void)c;     Value c2_74311 = c[0]; Value u_74312 = c[1]; 
return Value(({ Value t169888 = ({ Value t169886 = get(c2_74311, NM(192), SITE(111377)); add(t169886, Value((0.28 * Jmin(1.0, (num(u_74312) / Jmax(0.02, num(get(c2_74311, NM(798), SITE(111378))))))))); }); Jmax(Jmax(num(t169888), (({ Value t169887 = get(c2_74311, NM(193), SITE(111379)); (num(t169887) - num(get(c2_74311, NM(154), SITE(111380)))); }) + 0.08)), 0.0); }));
}
// function 100845
Value w12523(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];   
return Value(({ Value t172067 = get(i_75174, NM(77), SITE(113347)); (num(t172067) * (num(get(i_75174, NM(74), SITE(113348))) - 30.0)); }));
}
// plate 101712
Value w12632(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_75876 = c[0]; Value y_75877 = c[1]; Value w_75878 = c[2]; Value h4_75879 = c[3]; 
Value d_75880 = glue({TX(2295), Value((num(x_75876) - (num(w_75878) / 2.0))), TX(25), Value((num(y_75877) - (num(h4_75879) / 2.0))), TX(2300), w_75878, TX(2301), h4_75879, TX(2300), Value((-num(w_75878))), TX(2297)});
(void)({ const Value t173354 = self; ({ const Value t173355[] = {d_75880, TX(2240)}; invoke(t173354, NM(154), SITE(114627), t173355, uint32_t(2)); }); });
(void)({ const Value t173356 = self; ({ const Value t173357[] = {d_75880, Value(0.5), TX(1408), Value(0.7)}; invoke(t173356, NM(156), SITE(114628), t173357, uint32_t(4)); }); });
return undefined;
}
// back 103143
Value w12691(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76081 = c[0]; 
(void)({ const Value t173765[] = {P14_76081, TX(8030)}; call(G.line5_3185, undefined, t173765, uint32_t(2)); });
(void)({ const Value t173766 = P14_76081; ({ const Value t173767[] = {({ const Value t173768[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_3164, undefined, t173768, uint32_t(5)); }), TX(1400), Value(0.8)}; invoke(t173766, NM(154), SITE(114758), t173767, uint32_t(3)); }); });
(void)({ const Value t173769 = P14_76081; ({ const Value t173770[] = {({ const Value t173771[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3162, undefined, t173771, uint32_t(5)); }), TX(1407), Value(0.8)}; invoke(t173769, NM(154), SITE(114759), t173770, uint32_t(3)); }); });
(void)({ const Value t173772 = P14_76081; ({ const Value t173773[] = {({ const Value t173774[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx_3162, undefined, t173774, uint32_t(4)); }), TX(2304), Value(0.85)}; invoke(t173772, NM(154), SITE(114760), t173773, uint32_t(3)); }); });
(void)({ const Value t173775[] = {P14_76081, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8031), Value(true), Value(2.2)}; call(G.lam_5878, undefined, t173775, uint32_t(5)); });
(void)({ const Value t173776 = P14_76081; ({ const Value t173777[] = {TX(1405), ({ const Value t173778[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3162, undefined, t173778, uint32_t(5)); })}; invoke(t173776, NM(217), SITE(114761), t173777, uint32_t(2)); }); });
(void)({ const Value t173779 = P14_76081; ({ const Value t173780[] = {({ const Value t173781[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3162, undefined, t173781, uint32_t(5)); }), TX(8024)}; invoke(t173779, NM(169), SITE(114762), t173780, uint32_t(2)); }); });
return undefined;
}
// face 103436
Value w12714(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76128 = c[0]; 
if (equal(({ const Value t174046 = get(get(P14_76128, NM(80), SITE(114841)), NM(533), SITE(114842)); truthy(t174046) ? t174046 : TX(272); }), TX(272))) {
(void)({ const Value t174047[] = {P14_76128, G.PATOKA_3202, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3195, undefined, t174047, uint32_t(3)); });
}
return undefined;
}
// one5 103472
Value w12720(const Call& c) { (void)c;     Value P14_76139 = c[0]; Value d_76140 = c[1]; Value y02_76141 = c[2]; Value y12_76142 = c[3]; Value t174093 = c[4]; if (t174093.undef()) t174093 = Value(1.4); Value f3_76143 = t174093; 
return f4024(P14_76139, d_76140, y02_76141, y12_76142, f3_76143);
}
// back 103583
Value w12727(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76172 = c[0]; 
for (Walk t174160(listed({Value(30.0)})); t174160.next();) { Value x_76173 = t174160.now();
(void)({ const Value t174161 = P14_76172; ({ const Value t174162[] = {glue({TX(2295), x_76173, TX(8063), x_76173, TX(8064)}), Value(1.4), TX(1408), Value(0.95)}; invoke(t174161, NM(1709), SITE(114877), t174162, uint32_t(4)); }); });
}
(void)({ const Value t174163[] = {P14_76172, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8065), Value(true), Value(1.6), TX(2304)}; call(G.lam_5878, undefined, t174163, uint32_t(6)); });
(void)({ const Value t174164 = P14_76172; ({ const Value t174165[] = {({ const Value t174166[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3162, undefined, t174166, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.9)}; invoke(t174164, NM(156), SITE(114878), t174165, uint32_t(4)); }); });
(void)({ const Value t174167 = P14_76172; ({ const Value t174168[] = {({ const Value t174169[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3162, undefined, t174169, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.5)}; invoke(t174167, NM(156), SITE(114879), t174168, uint32_t(4)); }); });
(void)({ const Value t174170 = P14_76172; ({ const Value t174171[] = {({ const Value t174172[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3162, undefined, t174172, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1551), Value(0.05)}), listed({Value(0.9), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1408), Value(0.2)})})}; invoke(t174170, NM(192), SITE(114880), t174171, uint32_t(4)); }); });
(void)({ const Value t174173 = P14_76172; ({ const Value t174174[] = {({ const Value t174175[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3162, undefined, t174175, uint32_t(5)); }), TX(1408), Value(0.9)}; invoke(t174173, NM(154), SITE(114881), t174174, uint32_t(3)); }); });
(void)({ const Value t174176 = P14_76172; ({ const Value t174177[] = {TX(1405), ({ const Value t174178[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3162, undefined, t174178, uint32_t(5)); })}; invoke(t174176, NM(217), SITE(114882), t174177, uint32_t(2)); }); });
(void)({ const Value t174179 = P14_76172; ({ const Value t174180[] = {({ const Value t174181[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan_3164, undefined, t174181, uint32_t(5)); }), TX(2304), Value(0.9)}; invoke(t174179, NM(154), SITE(114883), t174180, uint32_t(3)); }); });
return undefined;
}
// back 104079
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76255 = c[0]; 
Value g_76256 = ({ const Value t174809[] = {Value(224.0), Value(104.0), Value(322.0), Value(98.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t174809, uint32_t(7)); });
(void)({ const Value t174810[] = {P14_76255, g_76256, Value(224.0), Value(326.0), Value(3.0)}; call(G.one5_3205, undefined, t174810, uint32_t(5)); });
(void)({ const Value t174811[] = {P14_76255, g_76256, Value(function(w12759, "", 0, {P14_76255}, 2))}; call(G.inside7_3169, undefined, t174811, uint32_t(3)); });
(void)({ const Value t174812 = P14_76255; ({ const Value t174813[] = {({ const Value t174814[] = {Value(72.0), Value(102.0), Value(200.0), Value(106.0), Value(8.0)}; call(G.pan_3164, undefined, t174814, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.7)}; invoke(t174812, NM(156), SITE(115052), t174813, uint32_t(4)); }); });
(void)({ const Value t174815[] = {P14_76255, Value((-92.0)), Value(92.0), Value(74.0), Value(98.0), Value(5.0)}; call(G.vents_3225, undefined, t174815, uint32_t(6)); });
(void)({ const Value t174816[] = {P14_76255, Value((-96.0)), Value((-66.0)), Value(112.0), Value(160.0), Value(9.0)}; call(G.vents_3225, undefined, t174816, uint32_t(6)); });
(void)({ const Value t174817 = P14_76255; ({ const Value t174818[] = {TX(8104), Value(0.5), TX(2299), Value(0.4)}; invoke(t174817, NM(156), SITE(115053), t174818, uint32_t(4)); }); });
(void)({ const Value t174819 = P14_76255; ({ const Value t174820[] = {({ const Value t174821[] = {Value(134.0), Value(34.0), Value(152.0), Value(36.0), Value(3.0)}; call(G.pan_3164, undefined, t174821, uint32_t(5)); }), TX(1400), Value(0.7)}; invoke(t174819, NM(154), SITE(115054), t174820, uint32_t(3)); }); });
(void)({ const Value t174822[] = {P14_76255, Value(143.0), TX(1685)}; call(G.plate3_5882, undefined, t174822, uint32_t(3)); });
(void)({ const Value t174823[] = {P14_76255, listed({listed({Value(106.0), Value(88.0)}), listed({Value(123.0), Value(88.0)}), listed({Value(122.0), Value(164.0)}), listed({Value(108.0), Value(164.0)})}), TX(8105), Value(true), Value(4.0), TX(2304)}; call(G.lam_5878, undefined, t174823, uint32_t(6)); });
(void)({ const Value t174824[] = {P14_76255, Value(44.0), Value(72.0), TX(1430), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_5881, undefined, t174824, uint32_t(7)); });
(void)({ const Value t174825 = P14_76255; ({ const Value t174826[] = {({ const Value t174827[] = {Value(74.0), Value(56.0), Value(96.0), Value(61.0), Value(1.4)}; call(G.bx_3162, undefined, t174827, uint32_t(5)); }), TX(8024)}; invoke(t174825, NM(169), SITE(115055), t174826, uint32_t(2)); }); });
(void)({ const Value t174828 = P14_76255; ({ const Value t174829[] = {TX(1405), ({ const Value t174830[] = {Value((-18.0)), Value(337.0), Value(18.0), Value(341.0), Value(1.4)}; call(G.bx_3162, undefined, t174830, uint32_t(5)); })}; invoke(t174828, NM(217), SITE(115056), t174829, uint32_t(2)); }); });
(void)({ const Value t174831 = P14_76255; ({ const Value t174832[] = {({ const Value t174833[] = {Value(102.0), Value(336.0), Value(110.0), Value(340.0), Value(1.4)}; call(G.bx_3162, undefined, t174833, uint32_t(5)); }), TX(22)}; invoke(t174831, NM(169), SITE(115057), t174832, uint32_t(2)); }); });
(void)({ const Value t174834[] = {P14_76255, Value((-84.0)), Value(42.0), Value(5.0)}; call(G.pipe2_3177, undefined, t174834, uint32_t(4)); });
(void)({ const Value t174835 = P14_76255; ({ const Value t174836[] = {({ const Value t174837[] = {Value(40.0), Value(58.0), Value(1.4)}; call(G.ov_3163, undefined, t174837, uint32_t(3)); }), TX(1408), Value(0.6)}; invoke(t174835, NM(169), SITE(115058), t174836, uint32_t(3)); }); });
return undefined;
}
// back 104244
Value w12773(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76276 = c[0]; 
(void)({ const Value t174959 = P14_76276; ({ const Value t174960[] = {({ const Value t174961[] = {Value((-92.0)), Value(58.0), Value(92.0), Value(262.0), Value(5.0)}; call(G.bx_3162, undefined, t174961, uint32_t(5)); }), Value(0.6), TX(2299), Value(0.5)}; invoke(t174959, NM(156), SITE(115088), t174960, uint32_t(4)); }); });
(void)({ const Value t174962[] = {P14_76276, ({ const Value t174963[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(208.0), Value(6.0)}; call(G.bx_3162, undefined, t174963, uint32_t(5)); }), Value(150.0), Value(208.0), Value(2.4)}; call(G.one5_3205, undefined, t174962, uint32_t(5)); });
(void)({ const Value t174964 = P14_76276; ({ const Value t174965[] = {({ const Value t174966[] = {Value((-46.0)), Value(150.0), Value(46.0), Value(162.0), Value(3.0)}; call(G.bx_3162, undefined, t174966, uint32_t(5)); }), TX(1551), Value(0.14)}; invoke(t174964, NM(154), SITE(115089), t174965, uint32_t(3)); }); });
for (Walk t174967(listed({listed({Value((-28.0)), listed({Value(216.0), Value(106.0), Value(134.0)})}), listed({Value(0.0), listed({Value(240.0), Value(220.0), Value(150.0)})}), listed({Value(28.0), listed({Value(120.0), Value(180.0), Value(150.0)})})})); t174967.next();) { const Value t174968 = listOf(t174967.now()); Value x_76277 = element(t174968, 0.0); Value c2_76278 = element(t174968, 1.0);
{
(void)({ const Value t174969 = P14_76276; ({ const Value t174970[] = {({ const Value t174971[] = {listed({x_76277, Value(112.0), Value(0.0)}), listed({add(x_76277, Value(6.0)), Value(128.0), Value(1.0)}), listed({Value((num(x_76277) - 6.0)), Value(128.0), Value(1.0)})}; call(G.pp_3161, undefined, t174971, uint32_t(3)); }), listed({Value(198.0), Value(140.0), Value(74.0)})}; invoke(t174969, NM(154), SITE(115090), t174970, uint32_t(2)); }); });
(void)({ const Value t174972 = P14_76276; ({ const Value t174973[] = {({ const Value t174974[] = {x_76277, Value(131.0), Value(7.6), Value(7.0)}; call(G.ov_3163, undefined, t174974, uint32_t(4)); }), c2_76278}; invoke(t174972, NM(154), SITE(115091), t174973, uint32_t(2)); }); });
}
}
(void)({ const Value t174975[] = {P14_76276, Value(40.0), Value(58.0), TX(1407), Value(98.0), Value(88.0)}; call(G.bump2_5881, undefined, t174975, uint32_t(6)); });
(void)({ const Value t174976[] = {P14_76276, listed({listed({Value(84.0), Value(66.0)}), listed({Value(97.0), Value(66.0)}), listed({Value(97.0), Value(108.0)}), listed({Value(84.0), Value(108.0)})}), TX(8113), Value(true), Value(1.4), TX(2304)}; call(G.lam_5878, undefined, t174976, uint32_t(6)); });
(void)({ const Value t174977 = P14_76276; ({ const Value t174978[] = {Value(0.0), Value(82.0), Value(30.5), Value(15.0)}; invoke(t174977, NM(542), SITE(115092), t174978, uint32_t(4)); }); });
(void)({ const Value t174979 = P14_76276; ({ const Value t174980[] = {({ const Value t174981[] = {Value(88.0), Value(262.0), Value(94.0), Value(265.0), Value(1.0)}; call(G.bx_3162, undefined, t174981, uint32_t(5)); }), TX(22)}; invoke(t174979, NM(169), SITE(115093), t174980, uint32_t(2)); }); });
(void)({ const Value t174982 = P14_76276; ({ const Value t174983[] = {({ const Value t174984[] = {Value((-14.0)), Value(104.0), Value(14.0), Value(107.0), Value(1.0)}; call(G.bx_3162, undefined, t174984, uint32_t(5)); }), TX(2304)}; invoke(t174982, NM(154), SITE(115094), t174983, uint32_t(2)); }); });
(void)({ const Value t174985[] = {P14_76276, Value(56.0), Value(37.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174985, uint32_t(4)); });
return undefined;
}
// back 104399
Value w12785(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76307 = c[0]; 
Value top2_76308 = ({ const Value t175143[] = {Value(286.0), Value(74.0), Value(302.0), Value(66.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan_3164, undefined, t175143, uint32_t(7)); });
(void)({ const Value t175144 = P14_76307; ({ const Value t175145[] = {top2_76308, Value(0.5), TX(2299), Value(0.4)}; invoke(t175144, NM(156), SITE(115143), t175145, uint32_t(4)); }); });
(void)({ const Value t175146 = P14_76307; ({ const Value t175147[] = {({ const Value t175148[] = {Value((-46.0)), Value(288.0), Value(46.0), Value(299.0), Value(2.0)}; call(G.bx_3162, undefined, t175148, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175146, NM(154), SITE(115144), t175147, uint32_t(2)); }); });
(void)({ const Value t175149 = P14_76307; ({ const Value t175150[] = {({ const Value t175151[] = {Value((-40.0)), Value(290.4), Value(40.0), Value(296.8), Value(1.0)}; call(G.bx_3162, undefined, t175151, uint32_t(5)); }), Value(290.0), Value(297.0), listed({listed({Value(0.0), TX(1430), Value(0.35)}), listed({Value(1.0), TX(1430), Value(0.35)})})}; invoke(t175149, NM(192), SITE(115145), t175150, uint32_t(4)); }); });
for (Walk t175152(listed({listed({TX(142), Value(88.0)}), listed({TX(1711), Value(64.0)})})); t175152.next();) { const Value t175153 = listOf(t175152.now()); Value k_76309 = element(t175153, 0.0); Value x_76310 = element(t175153, 1.0);
{
(void)({ const Value t175154 = P14_76307; ({ const Value t175155[] = {({ const Value t175156[] = {x_76310, Value(279.0), Value(11.6)}; call(G.ov_3163, undefined, t175156, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175154, NM(169), SITE(115146), t175155, uint32_t(2)); }); });
(void)({ const Value t175157 = P14_76307; ({ const Value t175158[] = {({ const Value t175159[] = {x_76310, Value(279.0), Value(9.0)}; call(G.ov_3163, undefined, t175159, uint32_t(3)); }), (equal(k_76309, TX(142)) ? TX(22) : TX(1410))}; invoke(t175157, NM(169), SITE(115147), t175158, uint32_t(2)); }); });
(void)({ const Value t175160 = P14_76307; ({ const Value t175161[] = {({ const Value t175162[] = {x_76310, Value(279.0), Value(9.0)}; call(G.ov_3163, undefined, t175162, uint32_t(3)); }), Value(270.0), Value(288.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175160, NM(1710), SITE(115148), t175161, uint32_t(4)); }); });
}
}
(void)({ const Value t175163 = P14_76307; ({ const Value t175164[] = {({ const Value t175165[] = {Value((-31.0)), Value(80.0), Value(31.0), Value(268.0), Value(5.0)}; call(G.bx_3162, undefined, t175165, uint32_t(5)); }), Value(1.0), TX(2299), Value(0.9)}; invoke(t175163, NM(156), SITE(115149), t175164, uint32_t(4)); }); });
(void)({ const Value t175166[] = {P14_76307, ({ const Value t175167[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(256.0), Value(5.0)}; call(G.bx_3162, undefined, t175167, uint32_t(5)); }), Value(194.0), Value(256.0), Value(2.4)}; call(G.one5_3205, undefined, t175166, uint32_t(5)); });
(void)({ const Value t175168[] = {P14_76307, ({ const Value t175169[] = {Value((-24.0)), Value(108.0), Value(24.0), Value(150.0), Value(5.0)}; call(G.bx_3162, undefined, t175169, uint32_t(5)); }), Value(108.0), Value(150.0), Value(2.4)}; call(G.one5_3205, undefined, t175168, uint32_t(5)); });
(void)({ const Value t175170 = P14_76307; ({ const Value t175171[] = {({ const Value t175172[] = {Value((-30.0)), Value(158.0), Value(30.0), Value(163.0)}; call(G.bx_3162, undefined, t175172, uint32_t(4)); }), TX(1430)}; invoke(t175170, NM(154), SITE(115150), t175171, uint32_t(2)); }); });
(void)({ const Value t175173 = P14_76307; ({ const Value t175174[] = {({ const Value t175175[] = {Value(18.0), Value(166.0), Value(28.0), Value(186.0), Value(2.0)}; call(G.bx_3162, undefined, t175175, uint32_t(5)); }), TX(2304)}; invoke(t175173, NM(154), SITE(115151), t175174, uint32_t(2)); }); });
(void)({ const Value t175176[] = {P14_76307, ({ const Value t175177[] = {Value(42.0), Value(196.0), Value(88.0), Value(250.0), Value(6.0)}; call(G.bx_3162, undefined, t175177, uint32_t(5)); }), Value(196.0), Value(250.0), Value(2.2)}; call(G.pane4_3204, undefined, t175176, uint32_t(5)); });
for (Walk t175178(listed({listed({TX(23), Value(104.0), Value(178.0), Value(9.0)}), listed({TX(1711), Value(104.0), Value(146.0), Value(9.0)}), listed({TX(2329), Value(82.0), Value(146.0), Value(6.4)})})); t175178.next();) { const Value t175179 = listOf(t175178.now()); Value k_76311 = element(t175179, 0.0); Value x_76312 = element(t175179, 1.0); Value y_76313 = element(t175179, 2.0); Value r_76314 = element(t175179, 3.0);
{
(void)({ const Value t175180 = P14_76307; ({ const Value t175181[] = {({ const Value t175182[] = {x_76312, y_76313, add(r_76314, Value(1.4))}; call(G.ov_3163, undefined, t175182, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175180, NM(169), SITE(115152), t175181, uint32_t(2)); }); });
(void)({ const Value t175183 = P14_76307; ({ const Value t175184[] = {k_76311, ({ const Value t175185[] = {x_76312, y_76313, r_76314}; call(G.ov_3163, undefined, t175185, uint32_t(3)); })}; invoke(t175183, NM(217), SITE(115153), t175184, uint32_t(2)); }); });
if (truthy(({ const Value t175186[] = {P14_76307}; call(G.dim4_3171, undefined, t175186, uint32_t(1)); }))) {
(void)({ const Value t175187 = P14_76307; ({ const Value t175188[] = {({ const Value t175189[] = {x_76312, y_76313, r_76314}; call(G.ov_3163, undefined, t175189, uint32_t(3)); }), Value((num(y_76313) - num(r_76314))), add(y_76313, r_76314), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175187, NM(1710), SITE(115154), t175188, uint32_t(4)); }); });
}
}
}
(void)({ const Value t175190 = P14_76307; ({ const Value t175191[] = {({ const Value t175192[] = {Value(82.0), Value(178.0), Value(6.4)}; call(G.ov_3163, undefined, t175192, uint32_t(3)); }), TX(22)}; invoke(t175190, NM(169), SITE(115155), t175191, uint32_t(2)); }); });
(void)({ const Value t175193 = P14_76307; ({ const Value t175194[] = {({ const Value t175195[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3162, undefined, t175195, uint32_t(5)); }), listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t175193, NM(154), SITE(115156), t175194, uint32_t(2)); }); });
(void)({ const Value t175196 = P14_76307; ({ const Value t175197[] = {({ const Value t175198[] = {Value((-119.0)), Value(62.0), Value(119.0), Value(82.0), Value(3.0)}; call(G.bx_3162, undefined, t175198, uint32_t(5)); }), Value(62.0), Value(82.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.8), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175196, NM(192), SITE(115157), t175197, uint32_t(4)); }); });
(void)({ const Value t175199 = P14_76307; ({ const Value t175200[] = {Value((-64.0)), Value(91.0), Value(30.5), Value(13.0)}; invoke(t175199, NM(542), SITE(115158), t175200, uint32_t(4)); }); });
(void)({ const Value t175201 = P14_76307; ({ const Value t175202[] = {({ const Value t175203[] = {Value((-10.0)), Value(304.0), Value(10.0), Value(306.0), Value(1.0)}; call(G.bx_3162, undefined, t175203, uint32_t(5)); }), TX(22)}; invoke(t175201, NM(154), SITE(115159), t175202, uint32_t(2)); }); });
(void)({ const Value t175204[] = {P14_76307, Value(66.0), Value(58.0), Value(4.0)}; call(G.pipe2_3177, undefined, t175204, uint32_t(4)); });
return undefined;
}
// nose 105048
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76416 = c[0]; 
(void)({ const Value t175856 = P14_76416; ({ const Value t175857[] = {({ const Value t175858[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3163, undefined, t175858, uint32_t(4)); }), Value(0.8), TX(2299), Value(0.5)}; invoke(t175856, NM(156), SITE(115336), t175857, uint32_t(4)); }); });
(void)({ const Value t175859 = P14_76416; ({ const Value t175860[] = {({ const Value t175861[] = {Value(30.0), Value(88.0), Value(46.0), Value(126.0)}; call(G.bx_3162, undefined, t175861, uint32_t(4)); }), TX(2304)}; invoke(t175859, NM(169), SITE(115337), t175860, uint32_t(2)); }); });
return undefined;
}
// back 105155
Value w12849(const Call& c) { (void)c;     Value P14_76436 = c[0]; 
(void)f4070(P14_76436, 1.0);
(void)f4060(P14_76436, 104.0, undefined);
return undefined;
}
// lid 105587
Value w12875(const Call& c) { (void)c;     Value P14_76503 = c[0]; 
for (Walk t176306(listed({listed({Value(128.0), Value(196.0)}), listed({Value(188.0), Value(252.0)}), listed({Value(240.0), Value(296.0)})})); t176306.next();) { const Value t176307 = listOf(t176306.now()); Value a2_76504 = element(t176307, 0.0); Value b_76505 = element(t176307, 1.0);
{
(void)({ const Value t176308 = P14_76503; ({ const Value t176309[] = {glue({TX(8187), add(a2_76504, Value(9.0)), TX(8188), Value((num(a2_76504) - 6.0)), TX(8189), add(a2_76504, Value(20.0)), TX(8190), add(b_76505, Value(3.0))}), Value(6.0), TX(2349), Value(0.85)}; invoke(t176308, NM(156), SITE(115477), t176309, uint32_t(4)); }); });
(void)({ const Value t176310 = P14_76503; ({ const Value t176311[] = {glue({TX(8187), add(a2_76504, Value(6.0)), TX(8188), Value((num(a2_76504) - 9.0)), TX(8189), add(a2_76504, Value(17.0)), TX(8190), b_76505}), Value(1.0), TX(1408), Value(0.3)}; invoke(t176310, NM(156), SITE(115478), t176311, uint32_t(4)); }); });
}
}
return undefined;
}
// back 106278
Value w12933(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76644 = c[0]; 
(void)({ const Value t177103 = P14_76644; ({ const Value t177104[] = {({ const Value t177105[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3162, undefined, t177105, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t177103, NM(154), SITE(115730), t177104, uint32_t(2)); }); });
(void)({ const Value t177106 = P14_76644; ({ const Value t177107[] = {TX(8234), Value(0.7), TX(2299), Value(0.6)}; invoke(t177106, NM(156), SITE(115731), t177107, uint32_t(4)); }); });
Value e_76645 = ({ const Value t177108[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3161, undefined, t177108, uint32_t(6)); });
(void)({ const Value t177109 = P14_76644; ({ const Value t177110[] = {({ const Value t177111[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3162, undefined, t177111, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t177109, NM(154), SITE(115732), t177110, uint32_t(2)); }); });
(void)({ const Value t177112 = P14_76644; ({ const Value t177113[] = {e_76645, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t177112, NM(154), SITE(115733), t177113, uint32_t(2)); }); });
(void)({ const Value t177114 = P14_76644; ({ const Value t177115[] = {e_76645, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1551), Value(0.04)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177114, NM(192), SITE(115734), t177115, uint32_t(4)); }); });
(void)({ const Value t177116 = P14_76644; ({ const Value t177117[] = {e_76645, Value(0.6), TX(1408), Value(0.8)}; invoke(t177116, NM(156), SITE(115735), t177117, uint32_t(4)); }); });
(void)({ const Value t177118 = P14_76644; ({ const Value t177119[] = {({ const Value t177120[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3162, undefined, t177120, uint32_t(4)); }), TX(2336), Value(0.6)}; invoke(t177118, NM(154), SITE(115736), t177119, uint32_t(3)); }); });
(void)({ const Value t177121 = P14_76644; ({ const Value t177122[] = {({ const Value t177123[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3161, undefined, t177123, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t177121, NM(154), SITE(115737), t177122, uint32_t(2)); }); });
{ double i_76646 = 0.0;
for (; (i_76646 < 3.0); (i_76646 = (i_76646 + 1.0))) {
{
double a2_76647 = ((i_76646 * 2.094) + 0.5);
(void)({ const Value t177125 = P14_76644; ({ const Value t177126[] = {({ const Value t177127[] = {Value((9.0 * std::cos(a2_76647))), Value((72.0 + (9.0 * std::sin(a2_76647)))), Value(8.0), Value(5.6)}; call(G.ov_3163, undefined, t177127, uint32_t(4)); }), TX(2317)}; invoke(t177125, NM(154), SITE(115738), t177126, uint32_t(2)); }); });
}
} }
(void)({ const Value t177128 = P14_76644; ({ const Value t177129[] = {({ const Value t177130[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3163, undefined, t177130, uint32_t(3)); }), TX(2304)}; invoke(t177128, NM(154), SITE(115739), t177129, uint32_t(2)); }); });
(void)({ const Value t177131 = P14_76644; ({ const Value t177132[] = {({ const Value t177133[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3162, undefined, t177133, uint32_t(5)); }), TX(2304)}; invoke(t177131, NM(154), SITE(115740), t177132, uint32_t(2)); }); });
(void)({ const Value t177134[] = {P14_76644, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(8214), Value(false), Value(1.4)}; call(G.lam_5878, undefined, t177134, uint32_t(5)); });
(void)({ const Value t177135 = P14_76644; ({ const Value t177136[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t177135, NM(542), SITE(115741), t177136, uint32_t(4)); }); });
for (Walk t177137(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t177137.next();) { Value x_76648 = t177137.now();
(void)({ const Value t177138 = P14_76644; ({ const Value t177139[] = {({ const Value t177140[] = {Value((num(x_76648) - 4.0)), Value(38.0), add(x_76648, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3162, undefined, t177140, uint32_t(5)); }), TX(22)}; invoke(t177138, NM(154), SITE(115742), t177139, uint32_t(2)); }); });
}
return undefined;
}
// q2 109142
Value f13097(double r_77275, double w_77276, double c2_77271, double t_77272) { Globals& G = *now_; 
return glue({({ const Value t181816[] = {Value(((c2_77271 * r_77275) - (t_77272 * w_77276)))}; call(G.n2_3289, undefined, t181816, uint32_t(1)); }), TX(25), ({ const Value t181817[] = {Value(((t_77272 * r_77275) + (c2_77271 * w_77276)))}; call(G.n2_3289, undefined, t181817, uint32_t(1)); }), TX(1380)});
}
// once2 109920
Value w13117(const Call& c) { (void)c;     Value n3_77480 = c[0]; Value f3_77481 = c[1]; 
return Value(function(w13118, "", 1, {n3_77480, f3_77481}, 2));
}
// m3 109987
Value f13141(Value b_77576, double t_77577, Value col_77572) { 
return ({ const Value t183436 = col_77572; ({ const Value t183437[] = {Value(function(w13142, "", 2, {b_77576, Value(t_77577)}, 2))}; invoke(t183436, NM(41), SITE(117873), t183437, uint32_t(1)); }); });
}
// bonnet 111640
Value w13208(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77925 = c[0]; 
for (Walk t186936(listed({Value((-25.0)), Value(53.0)})); t186936.next();) { Value x_77927 = t186936.now();
{
(void)({ const Value t186937 = P14_77925; ({ const Value t186938[] = {({ const Value t186939[] = {x_77927, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186939, uint32_t(5)); }), TX(1407)}; invoke(t186937, NM(154), SITE(119042), t186938, uint32_t(2)); }); });
(void)({ const Value t186940 = P14_77925; ({ const Value t186941[] = {({ const Value t186942[] = {x_77927, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186942, uint32_t(5)); }), x_77927, add(x_77927, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1551)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1407)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t186940, NM(1708), SITE(119043), t186941, uint32_t(4)); }); });
(void)({ const Value t186943 = P14_77925; ({ const Value t186944[] = {({ const Value t186945[] = {x_77927, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box5_3321, undefined, t186945, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t186943, NM(154), SITE(119044), t186944, uint32_t(2)); }); });
(void)({ const Value t186946 = P14_77925; ({ const Value t186947[] = {({ const Value t186948[] = {Value((num(x_77927) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box5_3321, undefined, t186948, uint32_t(5)); }), TX(2317)}; invoke(t186946, NM(154), SITE(119045), t186947, uint32_t(2)); }); });
(void)({ const Value t186949 = P14_77925; ({ const Value t186950[] = {({ const Value t186951[] = {x_77927, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186951, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186949, NM(156), SITE(119046), t186950, uint32_t(4)); }); });
}
}
Value b_77926 = ({ const Value t186952[] = {TX(9917)}; call(G.shut_3318, undefined, t186952, uint32_t(1)); });
(void)({ const Value t186953 = P14_77925; ({ const Value t186954[] = {b_77926}; invoke(t186953, NM(154), SITE(119047), t186954, uint32_t(1)); }); });
(void)({ const Value t186955 = P14_77925; ({ const Value t186956[] = {b_77926, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.5), TX(1430), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.9)})})}; invoke(t186955, NM(192), SITE(119048), t186956, uint32_t(4)); }); });
(void)({ const Value t186957 = P14_77925; ({ const Value t186958[] = {b_77926, Value(0.5), TX(2299), Value(0.7)}; invoke(t186957, NM(156), SITE(119049), t186958, uint32_t(4)); }); });
(void)({ const Value t186959 = P14_77925; ({ const Value t186960[] = {({ const Value t186961[] = {TX(9918)}; call(G.run4_3319, undefined, t186961, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186959, NM(156), SITE(119050), t186960, uint32_t(4)); }); });
(void)({ const Value t186962 = P14_77925; ({ const Value t186963[] = {({ const Value t186964[] = {TX(9919)}; call(G.run4_3319, undefined, t186964, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186962, NM(156), SITE(119051), t186963, uint32_t(4)); }); });
(void)({ const Value t186965 = P14_77925; ({ const Value t186966[] = {({ const Value t186967[] = {TX(9920)}; call(G.run4_3319, undefined, t186967, uint32_t(1)); }), Value(0.9), TX(1407), Value(1.0)}; invoke(t186965, NM(156), SITE(119052), t186966, uint32_t(4)); }); });
(void)({ const Value t186968 = P14_77925; ({ const Value t186969[] = {({ const Value t186970[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186970, uint32_t(5)); }), TX(1407)}; invoke(t186968, NM(154), SITE(119053), t186969, uint32_t(2)); }); });
(void)({ const Value t186971 = P14_77925; ({ const Value t186972[] = {({ const Value t186973[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box5_3321, undefined, t186973, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t186971, NM(192), SITE(119054), t186972, uint32_t(4)); }); });
(void)({ const Value t186974 = P14_77925; ({ const Value t186975[] = {({ const Value t186976[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186976, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186974, NM(156), SITE(119055), t186975, uint32_t(4)); }); });
return undefined;
}
// band4 112370
Value w13242(const Call& c) { (void)c;     Value P14_78095 = c[0]; Value d_78096 = c[1]; Value y02_78097 = c[2]; Value ym_78098 = c[3]; Value y12_78099 = c[4]; Value col_78100 = c[5]; Value a2_78101 = c[6]; 
return ({ const Value t188247 = P14_78095; ({ const Value t188248[] = {d_78096, y02_78097, y12_78099, listed({listed({Value(0.0), col_78100, Value(0.0)}), listed({Value(({ double t188249 = (num(ym_78098) - num(y02_78097)); (t188249 / (num(y12_78099) - num(y02_78097))); })), col_78100, a2_78101}), listed({Value(1.0), col_78100, Value(0.0)})})}; invoke(t188247, NM(192), SITE(119478), t188248, uint32_t(4)); }); });
}
// rear 112427
Value w13249(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78146 = c[0]; 
Value D9_78147 = ({ const Value t188311[] = {G.B9_3378}; call(G.sym_3368, undefined, t188311, uint32_t(1)); });
(void)({ const Value t188312 = P14_78146; ({ const Value t188313[] = {Value(73.4), Value(30.8), Value(20.5)}; invoke(t188312, NM(513), SITE(119495), t188313, uint32_t(3)); }); });
(void)({ const Value t188314[] = {P14_78146, Value(124.0), Value(13.0), Value(27.0)}; call(G.under5_3374, undefined, t188314, uint32_t(4)); });
(void)({ const Value t188315 = P14_78146; ({ const Value t188316[] = {D9_78147}; invoke(t188315, NM(154), SITE(119496), t188316, uint32_t(1)); }); });
(void)({ const Value t188317[] = {P14_78146, D9_78147, Value(84.7), Value(21.0), Value(142.5)}; call(G.round11_3372, undefined, t188317, uint32_t(5)); });
(void)({ const Value t188318[] = {P14_78146, D9_78147, Value(57.0), Value(61.0), Value(65.5), TX(1339), Value(0.6)}; call(G.band4_3373, undefined, t188318, uint32_t(7)); });
(void)({ const Value t188319[] = {P14_78146, D9_78147, Value(41.0), Value(47.0), Value(57.0), TX(1400), Value(0.34)}; call(G.band4_3373, undefined, t188319, uint32_t(7)); });
(void)({ const Value t188320[] = {P14_78146, D9_78147, Value(35.5), Value(40.0), Value(40.8), TX(1339), Value(0.4)}; call(G.band4_3373, undefined, t188320, uint32_t(7)); });
(void)({ const Value t188321[] = {P14_78146, TX(10147), TX(10148), Value(97.0), Value(127.0), listed({listed({Value(34.0), Value(105.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(118.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t188321, uint32_t(6)); });
(void)({ const Value t188322 = P14_78146; ({ const Value t188323[] = {TX(10149), TX(1408), Value(0.55)}; invoke(t188322, NM(154), SITE(119497), t188323, uint32_t(3)); }); });
Value S37_78148 = TX(10150);
(void)({ const Value t188324 = P14_78146; ({ const Value t188325[] = {S37_78148}; invoke(t188324, NM(154), SITE(119498), t188325, uint32_t(1)); }); });
(void)({ const Value t188326 = P14_78146; ({ const Value t188327[] = {S37_78148, Value(119.0), Value(139.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.45), TX(1400), Value(0.3)}), listed({Value(0.75), TX(1339), Value(0.2)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t188326, NM(192), SITE(119499), t188327, uint32_t(4)); }); });
(void)({ const Value t188328 = P14_78146; ({ const Value t188329[] = {TX(10151), Value(0.5), TX(2299), Value(0.75)}; invoke(t188328, NM(156), SITE(119500), t188329, uint32_t(4)); }); });
(void)({ const Value t188330 = P14_78146; ({ const Value t188331[] = {TX(10152), Value(0.35), TX(2299), Value(0.35)}; invoke(t188330, NM(156), SITE(119501), t188331, uint32_t(4)); }); });
(void)({ const Value t188332 = P14_78146; ({ const Value t188333[] = {({ const Value t188334[] = {Value(0.0), Value(131.6), Value(35.0), Value(3.2), Value(1.2)}; call(G.box6_3371, undefined, t188334, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t188332, NM(154), SITE(119502), t188333, uint32_t(3)); }); });
(void)({ const Value t188335 = P14_78146; ({ const Value t188336[] = {TX(1405), ({ const Value t188337[] = {Value(0.0), Value(131.6), Value(33.0), Value(2.2), Value(0.9)}; call(G.box6_3371, undefined, t188337, uint32_t(5)); })}; invoke(t188335, NM(217), SITE(119503), t188336, uint32_t(2)); }); });
(void)({ const Value t188338 = P14_78146; ({ const Value t188339[] = {TX(10153), Value(0.9), TX(1408), Value(1.0)}; invoke(t188338, NM(156), SITE(119504), t188339, uint32_t(4)); }); });
(void)({ const Value t188340 = P14_78146; ({ const Value t188341[] = {TX(10154), Value(0.7), TX(1408), Value(0.9)}; invoke(t188340, NM(156), SITE(119505), t188341, uint32_t(4)); }); });
(void)({ const Value t188342 = P14_78146; ({ const Value t188343[] = {({ const Value t188344[] = {Value(15.6), Value(99.6), Value(2.0)}; call(G.ell_3370, undefined, t188344, uint32_t(3)); }), TX(1408)}; invoke(t188342, NM(154), SITE(119506), t188343, uint32_t(2)); }); });
(void)({ const Value t188345 = P14_78146; ({ const Value t188346[] = {TX(10155), Value(0.55), TX(2299), Value(0.85)}; invoke(t188345, NM(1709), SITE(119507), t188346, uint32_t(4)); }); });
(void)({ const Value t188347 = P14_78146; ({ const Value t188348[] = {TX(10156), Value(65.0), Value(71.0), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t188347, NM(1710), SITE(119508), t188348, uint32_t(4)); }); });
Value H5_78149 = ({ const Value t188349[] = {Value(0.0), Value(88.4), Value(73.0), Value(6.6), Value(2.4)}; call(G.box6_3371, undefined, t188349, uint32_t(5)); });
(void)({ const Value t188350 = P14_78146; ({ const Value t188351[] = {H5_78149}; invoke(t188350, NM(154), SITE(119509), t188351, uint32_t(1)); }); });
(void)({ const Value t188352 = P14_78146; ({ const Value t188353[] = {H5_78149, Value(85.0), Value(91.8), listed({listed({Value(0.0), TX(1400), Value(0.55)}), listed({Value(0.5), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.7)})})}; invoke(t188352, NM(192), SITE(119510), t188353, uint32_t(4)); }); });
(void)({ const Value t188354 = P14_78146; ({ const Value t188355[] = {TX(10157), Value(0.5), TX(2299), Value(0.7)}; invoke(t188354, NM(156), SITE(119511), t188355, uint32_t(4)); }); });
(void)({ const Value t188356 = P14_78146; ({ const Value t188357[] = {H5_78149, Value(0.35), TX(2299), Value(0.4)}; invoke(t188356, NM(156), SITE(119512), t188357, uint32_t(4)); }); });
(void)({ const Value t188358 = P14_78146; ({ const Value t188359[] = {({ const Value t188360[] = {Value(23.4), Value(88.6), Value(1.0)}; call(G.ell_3370, undefined, t188360, uint32_t(3)); }), TX(2299)}; invoke(t188358, NM(154), SITE(119513), t188359, uint32_t(2)); }); });
(void)({ const Value t188361 = P14_78146; ({ const Value t188362[] = {({ const Value t188363[] = {Value(0.0), Value(74.6), Value(36.0), Value(19.0), Value(1.4)}; call(G.box6_3371, undefined, t188363, uint32_t(5)); }), TX(1408)}; invoke(t188361, NM(154), SITE(119514), t188362, uint32_t(2)); }); });
(void)({ const Value t188364 = P14_78146; ({ const Value t188365[] = {Value(0.0), Value(74.6), Value(33.0), Value(16.4)}; invoke(t188364, NM(542), SITE(119515), t188365, uint32_t(4)); }); });
Value L2_78150 = TX(10158);
(void)({ const Value t188366 = P14_78146; ({ const Value t188367[] = {L2_78150, TX(1408)}; invoke(t188366, NM(169), SITE(119516), t188367, uint32_t(2)); }); });
(void)({ const Value t188368 = P14_78146; ({ const Value t188369[] = {TX(23), L2_78150, listed({Value(104.0), Value(14.0), Value(18.0)})}; invoke(t188368, NM(217), SITE(119517), t188369, uint32_t(3)); }); });
(void)({ const Value t188370 = P14_78146; ({ const Value t188371[] = {L2_78150, Value(67.0), Value(94.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(0.62), TX(1408), Value(0.22)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t188370, NM(1710), SITE(119518), t188371, uint32_t(4)); }); });
(void)({ const Value t188372 = P14_78146; ({ const Value t188373[] = {TX(1711), TX(10159), listed({Value(74.0), Value(34.0), Value(24.0)})}; invoke(t188372, NM(217), SITE(119519), t188373, uint32_t(3)); }); });
(void)({ const Value t188374 = P14_78146; ({ const Value t188375[] = {({ const Value t188376[] = {Value(65.2), Value(80.8), Value(5.0)}; call(G.ell_3370, undefined, t188376, uint32_t(3)); }), listed({Value(66.0), Value(12.0), Value(16.0)})}; invoke(t188374, NM(169), SITE(119520), t188375, uint32_t(2)); }); });
(void)({ const Value t188377 = P14_78146; ({ const Value t188378[] = {TX(2329), ({ const Value t188379[] = {Value(65.2), Value(80.8), Value(4.3)}; call(G.ell_3370, undefined, t188379, uint32_t(3)); })}; invoke(t188377, NM(217), SITE(119521), t188378, uint32_t(2)); }); });
for (Walk t188380(listed({Value(78.4), Value(79.9), Value(81.4), Value(82.9)})); t188380.next();) { Value y_78151 = t188380.now();
(void)({ const Value t188381 = P14_78146; ({ const Value t188382[] = {glue({TX(10160), y_78151, TX(10161), y_78151}), Value(0.35), TX(2318), Value(0.6)}; invoke(t188381, NM(1709), SITE(119522), t188382, uint32_t(4)); }); });
}
(void)({ const Value t188383 = P14_78146; ({ const Value t188384[] = {TX(10162), Value(0.3), TX(1408), Value(0.5)}; invoke(t188383, NM(1709), SITE(119523), t188384, uint32_t(4)); }); });
(void)({ const Value t188385 = P14_78146; ({ const Value t188386[] = {L2_78150, Value(0.5), TX(2299), Value(0.8)}; invoke(t188385, NM(1709), SITE(119524), t188386, uint32_t(4)); }); });
(void)({ const Value t188387 = P14_78146; ({ const Value t188388[] = {TX(10163), Value(0.5), TX(2299), Value(0.8)}; invoke(t188387, NM(1709), SITE(119525), t188388, uint32_t(4)); }); });
(void)({ const Value t188389 = P14_78146; ({ const Value t188390[] = {TX(10164), Value(0.5), TX(2299), Value(0.7)}; invoke(t188389, NM(156), SITE(119526), t188390, uint32_t(4)); }); });
(void)({ const Value t188391 = P14_78146; ({ const Value t188392[] = {TX(10165), Value(0.45), TX(2299), Value(0.4)}; invoke(t188391, NM(156), SITE(119527), t188392, uint32_t(4)); }); });
(void)({ const Value t188393 = P14_78146; ({ const Value t188394[] = {TX(10166), TX(1408)}; invoke(t188393, NM(154), SITE(119528), t188394, uint32_t(2)); }); });
(void)({ const Value t188395 = P14_78146; ({ const Value t188396[] = {Value(51.0), Value(25.6), Value(5.4), Value(5.4), Value(false)}; invoke(t188395, NM(709), SITE(119529), t188396, uint32_t(5)); }); });
(void)({ const Value t188397 = P14_78146; ({ const Value t188398[] = {TX(10167), Value(0.5), TX(2299), Value(0.6)}; invoke(t188397, NM(1709), SITE(119530), t188398, uint32_t(4)); }); });
return undefined;
}
// rear 112755
Value w13260(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78198 = c[0]; 
Value D9_78199 = ({ const Value t188835[] = {G.B19_3382}; call(G.sym_3368, undefined, t188835, uint32_t(1)); });
(void)({ const Value t188836 = P14_78198; ({ const Value t188837[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t188836, NM(513), SITE(119714), t188837, uint32_t(3)); }); });
(void)({ const Value t188838[] = {P14_78198, Value(128.0), Value(12.0), Value(25.0)}; call(G.under5_3374, undefined, t188838, uint32_t(4)); });
(void)({ const Value t188839 = P14_78198; ({ const Value t188840[] = {TX(10275), TX(2317)}; invoke(t188839, NM(154), SITE(119715), t188840, uint32_t(2)); }); });
(void)({ const Value t188841 = P14_78198; ({ const Value t188842[] = {D9_78199}; invoke(t188841, NM(154), SITE(119716), t188842, uint32_t(1)); }); });
(void)({ const Value t188843[] = {P14_78198, D9_78199, Value(86.7), Value(23.0), Value(143.9)}; call(G.round11_3372, undefined, t188843, uint32_t(5)); });
(void)({ const Value t188844[] = {P14_78198, D9_78199, Value(60.0), Value(63.4), Value(66.0), TX(1339), Value(0.5)}; call(G.band4_3373, undefined, t188844, uint32_t(7)); });
(void)({ const Value t188845[] = {P14_78198, D9_78199, Value(34.0), Value(42.0), Value(54.0), TX(1400), Value(0.34)}; call(G.band4_3373, undefined, t188845, uint32_t(7)); });
Value W6_78200 = TX(10276);
(void)({ const Value t188846[] = {P14_78198, W6_78200, TX(10277), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_3375, undefined, t188846, uint32_t(6)); });
(void)({ const Value t188847 = P14_78198; ({ const Value t188848[] = {W6_78200, Value(0.45), TX(2299), Value(0.6)}; invoke(t188847, NM(156), SITE(119717), t188848, uint32_t(4)); }); });
(void)({ const Value t188849 = P14_78198; ({ const Value t188850[] = {({ const Value t188851[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_3370, undefined, t188851, uint32_t(4)); }), TX(1408)}; invoke(t188849, NM(154), SITE(119718), t188850, uint32_t(2)); }); });
(void)({ const Value t188852 = P14_78198; ({ const Value t188853[] = {TX(10278), Value(1.2), TX(1408), Value(1.0)}; invoke(t188852, NM(156), SITE(119719), t188853, uint32_t(4)); }); });
(void)({ const Value t188854 = P14_78198; ({ const Value t188855[] = {TX(10279), Value(0.8), TX(1408), Value(1.0)}; invoke(t188854, NM(156), SITE(119720), t188855, uint32_t(4)); }); });
(void)({ const Value t188856 = P14_78198; ({ const Value t188857[] = {TX(10280), Value(0.4), TX(2299), Value(0.5)}; invoke(t188856, NM(156), SITE(119721), t188857, uint32_t(4)); }); });
(void)({ const Value t188858 = P14_78198; ({ const Value t188859[] = {TX(10281), Value(0.5), TX(2299), Value(0.7)}; invoke(t188858, NM(1709), SITE(119722), t188859, uint32_t(4)); }); });
(void)({ const Value t188860 = P14_78198; ({ const Value t188861[] = {TX(10282), Value(0.55), TX(2299), Value(0.85)}; invoke(t188860, NM(1709), SITE(119723), t188861, uint32_t(4)); }); });
(void)({ const Value t188862 = P14_78198; ({ const Value t188863[] = {TX(10283), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.42)}), listed({Value(0.7), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.12)})})}; invoke(t188862, NM(1710), SITE(119724), t188863, uint32_t(4)); }); });
Value H5_78201 = ({ const Value t188864[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box6_3371, undefined, t188864, uint32_t(5)); });
(void)({ const Value t188865 = P14_78198; ({ const Value t188866[] = {H5_78201, TX(1400), Value(0.7)}; invoke(t188865, NM(154), SITE(119725), t188866, uint32_t(3)); }); });
(void)({ const Value t188867 = P14_78198; ({ const Value t188868[] = {H5_78201, Value(0.4), TX(2299), Value(0.7)}; invoke(t188867, NM(156), SITE(119726), t188868, uint32_t(4)); }); });
(void)({ const Value t188869 = P14_78198; ({ const Value t188870[] = {({ const Value t188871[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box6_3371, undefined, t188871, uint32_t(5)); }), TX(1408)}; invoke(t188869, NM(154), SITE(119727), t188870, uint32_t(2)); }); });
(void)({ const Value t188872 = P14_78198; ({ const Value t188873[] = {({ const Value t188874[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_3370, undefined, t188874, uint32_t(3)); }), TX(2336), Value(0.8)}; invoke(t188872, NM(154), SITE(119728), t188873, uint32_t(3)); }); });
(void)({ const Value t188875 = P14_78198; ({ const Value t188876[] = {TX(10284), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t188875, NM(192), SITE(119729), t188876, uint32_t(4)); }); });
Value L2_78202 = TX(10285);
(void)({ const Value t188877 = P14_78198; ({ const Value t188878[] = {L2_78202, TX(1408)}; invoke(t188877, NM(169), SITE(119730), t188878, uint32_t(2)); }); });
(void)({ const Value t188879 = P14_78198; ({ const Value t188880[] = {TX(23), TX(10286), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t188879, NM(217), SITE(119731), t188880, uint32_t(3)); }); });
(void)({ const Value t188881 = P14_78198; ({ const Value t188882[] = {TX(1711), TX(10287), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t188881, NM(217), SITE(119732), t188882, uint32_t(3)); }); });
(void)({ const Value t188883 = P14_78198; ({ const Value t188884[] = {TX(2329), TX(10288), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t188883, NM(217), SITE(119733), t188884, uint32_t(3)); }); });
for (Walk t188885(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t188885.next();) { Value y_78206 = t188885.now();
(void)({ const Value t188886 = P14_78198; ({ const Value t188887[] = {glue({TX(2295), Value((less(y_78206, Value(77.0), 0) ? 58.8 : 51.6)), TX(25), y_78206, TX(2296), Value((66.0 + ((92.8 - num(y_78206)) * 0.66))), TX(25), y_78206}), Value(0.3), TX(8024), Value(0.55)}; invoke(t188886, NM(1709), SITE(119734), t188887, uint32_t(4)); }); });
}
(void)({ const Value t188888 = P14_78198; ({ const Value t188889[] = {TX(10289), Value(0.25), TX(2318), Value(0.8)}; invoke(t188888, NM(1709), SITE(119735), t188889, uint32_t(4)); }); });
(void)({ const Value t188890 = P14_78198; ({ const Value t188891[] = {L2_78202, Value(0.45), TX(2299), Value(0.8)}; invoke(t188890, NM(1709), SITE(119736), t188891, uint32_t(4)); }); });
(void)({ const Value t188892 = P14_78198; ({ const Value t188893[] = {TX(10290), Value(0.5), TX(2299), Value(0.75)}; invoke(t188892, NM(1709), SITE(119737), t188893, uint32_t(4)); }); });
Value S37_78203 = TX(10291);
(void)({ const Value t188894 = P14_78198; ({ const Value t188895[] = {S37_78203, TX(2304)}; invoke(t188894, NM(169), SITE(119738), t188895, uint32_t(2)); }); });
(void)({ const Value t188896 = P14_78198; ({ const Value t188897[] = {S37_78203, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t188896, NM(1710), SITE(119739), t188897, uint32_t(4)); }); });
(void)({ const Value t188898 = P14_78198; ({ const Value t188899[] = {S37_78203, Value(0.4), TX(2299), Value(0.8)}; invoke(t188898, NM(1709), SITE(119740), t188899, uint32_t(4)); }); });
Value N8_78204 = TX(10292);
(void)({ const Value t188900 = P14_78198; ({ const Value t188901[] = {N8_78204, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(1.0), TX(1621), Value(0.8)})})}; invoke(t188900, NM(192), SITE(119741), t188901, uint32_t(4)); }); });
(void)({ const Value t188902 = P14_78198; ({ const Value t188903[] = {N8_78204, Value(0.35), TX(2299), Value(0.4)}; invoke(t188902, NM(156), SITE(119742), t188903, uint32_t(4)); }); });
(void)({ const Value t188904 = P14_78198; ({ const Value t188905[] = {({ const Value t188906[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t188906, uint32_t(5)); }), TX(1408)}; invoke(t188904, NM(154), SITE(119743), t188905, uint32_t(2)); }); });
(void)({ const Value t188907 = P14_78198; ({ const Value t188908[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t188907, NM(542), SITE(119744), t188908, uint32_t(4)); }); });
Value U2_78205 = ({ const Value t188909[] = {TX(10293)}; call(G.sym_3368, undefined, t188909, uint32_t(1)); });
(void)({ const Value t188910 = P14_78198; ({ const Value t188911[] = {U2_78205, TX(2304)}; invoke(t188910, NM(154), SITE(119745), t188911, uint32_t(2)); }); });
(void)({ const Value t188912 = P14_78198; ({ const Value t188913[] = {U2_78205, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t188912, NM(192), SITE(119746), t188913, uint32_t(4)); }); });
(void)({ const Value t188914 = P14_78198; ({ const Value t188915[] = {TX(10294), TX(1408)}; invoke(t188914, NM(154), SITE(119747), t188915, uint32_t(2)); }); });
return undefined;
}
// dash 113025
Value w13268(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78248 = c[0]; 
(void)({ const Value t189283 = P14_78248; ({ const Value t189284[] = {TX(10393), listed({Value(40.0), Value(41.0), Value(43.0)})}; invoke(t189283, NM(154), SITE(119899), t189284, uint32_t(2)); }); });
(void)({ const Value t189285 = P14_78248; ({ const Value t189286[] = {TX(10394), Value((-27.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.7)})})}; invoke(t189285, NM(192), SITE(119900), t189286, uint32_t(4)); }); });
(void)({ const Value t189287 = P14_78248; ({ const Value t189288[] = {TX(10395), TX(1408)}; invoke(t189287, NM(154), SITE(119901), t189288, uint32_t(2)); }); });
(void)({ const Value t189289 = P14_78248; ({ const Value t189290[] = {TX(10396), Value(0.6), listed({Value(86.0), Value(88.0), Value(90.0)}), Value(0.7)}; invoke(t189289, NM(156), SITE(119902), t189290, uint32_t(4)); }); });
(void)({ const Value t189291[] = {P14_78248, Value((-33.6)), Value((-28.6)), Value(10.4), Value(9.0), Value(4.0), TX(2336)}; call(G.slats2_3397, undefined, t189291, uint32_t(7)); });
(void)({ const Value t189292 = P14_78248; ({ const Value t189293[] = {({ const Value t189294[] = {Value((-36.0)), Value((-41.6)), Value(13.0), Value(8.6), Value(1.0)}; call(G.box6_3371, undefined, t189294, uint32_t(5)); }), TX(1408)}; invoke(t189292, NM(154), SITE(119903), t189293, uint32_t(2)); }); });
(void)({ const Value t189295 = P14_78248; ({ const Value t189296[] = {({ const Value t189297[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3370, undefined, t189297, uint32_t(3)); }), TX(2304)}; invoke(t189295, NM(154), SITE(119904), t189296, uint32_t(2)); }); });
(void)({ const Value t189298 = P14_78248; ({ const Value t189299[] = {({ const Value t189300[] = {Value((-36.0)), Value((-41.6)), Value(3.4)}; call(G.ell_3370, undefined, t189300, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t189298, NM(156), SITE(119905), t189299, uint32_t(4)); }); });
(void)({ const Value t189301 = P14_78248; ({ const Value t189302[] = {TX(10397), Value(0.7), TX(2336), Value(0.9)}; invoke(t189301, NM(156), SITE(119906), t189302, uint32_t(4)); }); });
(void)({ const Value t189303 = P14_78248; ({ const Value t189304[] = {TX(10398), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t189303, NM(154), SITE(119907), t189304, uint32_t(2)); }); });
(void)({ const Value t189305[] = {P14_78248, Value(33.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2336)}; call(G.slats2_3397, undefined, t189305, uint32_t(7)); });
(void)({ const Value t189306[] = {P14_78248, Value(47.0), Value((-24.6)), Value(12.6), Value(6.6), Value(3.0), TX(2336)}; call(G.slats2_3397, undefined, t189306, uint32_t(7)); });
(void)({ const Value t189307 = P14_78248; ({ const Value t189308[] = {TX(10399), TX(22)}; invoke(t189307, NM(154), SITE(119908), t189308, uint32_t(2)); }); });
(void)({ const Value t189309 = P14_78248; ({ const Value t189310[] = {({ const Value t189311[] = {Value(40.0), Value((-36.4)), Value(27.0), Value(11.0), Value(1.0)}; call(G.box6_3371, undefined, t189311, uint32_t(5)); }), TX(1408)}; invoke(t189309, NM(154), SITE(119909), t189310, uint32_t(2)); }); });
(void)({ const Value t189312 = P14_78248; ({ const Value t189313[] = {({ const Value t189314[] = {Value(40.0), Value((-36.4)), Value(17.0), Value(8.8), Value(0.5)}; call(G.box6_3371, undefined, t189314, uint32_t(5)); }), Value((-41.0)), Value((-32.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(48.0), Value(58.0)})}), listed({Value(1.0), listed({Value(66.0), Value(84.0), Value(96.0)})})})}; invoke(t189312, NM(192), SITE(119910), t189313, uint32_t(4)); }); });
for (Walk t189315(listed({Value(28.6), Value(51.4)})); t189315.next();) { Value x_78249 = t189315.now();
(void)({ const Value t189316 = P14_78248; ({ const Value t189317[] = {({ const Value t189318[] = {x_78249, Value((-40.0)), Value(1.3)}; call(G.ell_3370, undefined, t189318, uint32_t(3)); }), TX(2336), Value(0.9)}; invoke(t189316, NM(154), SITE(119911), t189317, uint32_t(3)); }); });
}
for (Walk t189319(listed({Value(30.6), Value(40.0), Value(49.4)})); t189319.next();) { Value x_78250 = t189319.now();
{
(void)({ const Value t189320 = P14_78248; ({ const Value t189321[] = {({ const Value t189322[] = {x_78250, Value((-47.4)), Value(2.8)}; call(G.ell_3370, undefined, t189322, uint32_t(3)); }), TX(1408)}; invoke(t189320, NM(154), SITE(119912), t189321, uint32_t(2)); }); });
(void)({ const Value t189323 = P14_78248; ({ const Value t189324[] = {({ const Value t189325[] = {x_78250, Value((-47.4)), Value(2.8)}; call(G.ell_3370, undefined, t189325, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.8)}; invoke(t189323, NM(156), SITE(119913), t189324, uint32_t(4)); }); });
}
}
(void)({ const Value t189326 = P14_78248; ({ const Value t189327[] = {TX(10400), TX(1408)}; invoke(t189326, NM(154), SITE(119914), t189327, uint32_t(2)); }); });
(void)({ const Value t189328 = P14_78248; ({ const Value t189329[] = {TX(10401), Value(0.6), TX(2336), Value(0.7)}; invoke(t189328, NM(156), SITE(119915), t189329, uint32_t(4)); }); });
(void)({ const Value t189330[] = {P14_78248, Value(74.0), Value((-23.4)), Value(9.0), Value(4.4), Value(3.0), TX(2336)}; call(G.slats2_3397, undefined, t189330, uint32_t(7)); });
(void)({ const Value t189331 = P14_78248; ({ const Value t189332[] = {TX(10402), Value(0.35), TX(1408), Value(0.7)}; invoke(t189331, NM(156), SITE(119916), t189332, uint32_t(4)); }); });
(void)({ const Value t189333[] = {P14_78248, Value(51.0), Value(20.6), Value(34.0), Value(8.6)}; call(G.mirror7_3376, undefined, t189333, uint32_t(5)); });
return undefined;
}
// front 114346
Value w13338(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78627 = c[0]; 
(void)({ const Value t191598 = P14_78627; ({ const Value t191599[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t191598, NM(513), SITE(120812), t191599, uint32_t(3)); }); });
(void)({ const Value t191600 = P14_78627; ({ const Value t191601[] = {TX(10863), TX(1408)}; invoke(t191600, NM(154), SITE(120813), t191601, uint32_t(2)); }); });
(void)({ const Value t191602 = P14_78627; ({ const Value t191603[] = {TX(10864), TX(1621)}; invoke(t191602, NM(154), SITE(120814), t191603, uint32_t(2)); }); });
(void)({ const Value t191604 = P14_78627; ({ const Value t191605[] = {TX(10865), TX(1400)}; invoke(t191604, NM(169), SITE(120815), t191605, uint32_t(2)); }); });
Value O2_78628 = ({ const Value t191606[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_3400, undefined, t191606, uint32_t(1)); });
(void)({ const Value t191607[] = {P14_78627, O2_78628, Value(89.2), Value(136.0), made(SHAPE(1888), {Value(0.3)})}; call(G.shell3_3404, undefined, t191607, uint32_t(5)); });
(void)({ const Value t191608[] = {P14_78627, ({ const Value t191609[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3400, undefined, t191609, uint32_t(1)); }), ({ const Value t191610[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_3400, undefined, t191610, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3405, undefined, t191608, uint32_t(6)); });
(void)({ const Value t191611 = P14_78627; ({ const Value t191612[] = {TX(10866), Value(0.9), TX(1408)}; invoke(t191611, NM(156), SITE(120816), t191612, uint32_t(3)); }); });
(void)({ const Value t191613 = P14_78627; ({ const Value t191614[] = {TX(10867), Value(0.9), TX(1408)}; invoke(t191613, NM(156), SITE(120817), t191614, uint32_t(3)); }); });
(void)({ const Value t191615 = P14_78627; ({ const Value t191616[] = {({ const Value t191617[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3400, undefined, t191617, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1339), Value(0.7)}), listed({Value(0.45), TX(1339), Value(0.28)}), listed({Value(1.0), TX(1400), Value(0.25)})})}; invoke(t191615, NM(192), SITE(120818), t191616, uint32_t(4)); }); });
(void)({ const Value t191618 = P14_78627; ({ const Value t191619[] = {TX(10868), Value(0.5), TX(2299), Value(0.8)}; invoke(t191618, NM(1709), SITE(120819), t191619, uint32_t(4)); }); });
(void)({ const Value t191620 = P14_78627; ({ const Value t191621[] = {TX(10869), TX(1400), Value(0.5)}; invoke(t191620, NM(169), SITE(120820), t191621, uint32_t(3)); }); });
(void)({ const Value t191622 = P14_78627; ({ const Value t191623[] = {TX(10870), Value(0.8), TX(1339), Value(0.6)}; invoke(t191622, NM(1709), SITE(120821), t191623, uint32_t(4)); }); });
(void)({ const Value t191624 = P14_78627; ({ const Value t191625[] = {TX(10871), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t191624, NM(1710), SITE(120822), t191625, uint32_t(4)); }); });
(void)({ const Value t191626 = P14_78627; ({ const Value t191627[] = {({ const Value t191628[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3400, undefined, t191628, uint32_t(1)); }), TX(1430)}; invoke(t191626, NM(154), SITE(120823), t191627, uint32_t(2)); }); });
(void)({ const Value t191629 = P14_78627; ({ const Value t191630[] = {({ const Value t191631[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3400, undefined, t191631, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t191629, NM(192), SITE(120824), t191630, uint32_t(4)); }); });
(void)({ const Value t191632 = P14_78627; ({ const Value t191633[] = {({ const Value t191635 = ({ const Value t191634[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3400, undefined, t191634, uint32_t(1)); }); ({ const Value t191636[] = {TX(3404), TX(26)}; invoke(t191635, NM(1497), SITE(120825), t191636, uint32_t(2)); }); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t191632, NM(156), SITE(120826), t191633, uint32_t(4)); }); });
Value g_78629 = ({ const Value t191637[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_3400, undefined, t191637, uint32_t(1)); });
(void)({ const Value t191638 = P14_78627; ({ const Value t191639[] = {g_78629, TX(1408)}; invoke(t191638, NM(154), SITE(120827), t191639, uint32_t(2)); }); });
{ double y_78633 = 55.6;
for (; (y_78633 < 64.6); (void)(y_78633 = (y_78633 + 1.8))) {
(void)({ const Value t191641 = P14_78627; ({ const Value t191642[] = {glue({TX(2295), Value(((-37.0) - ((y_78633 - 56.0) * 0.2))), TX(25), Value(y_78633), TX(2296), Value((37.0 + ((y_78633 - 56.0) * 0.2))), TX(25), Value(y_78633)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t191641, NM(156), SITE(120828), t191642, uint32_t(4)); }); });
} }
(void)({ const Value t191643 = P14_78627; ({ const Value t191644[] = {g_78629, Value(0.4), TX(2299), Value(0.8)}; invoke(t191643, NM(156), SITE(120829), t191644, uint32_t(4)); }); });
Value L2_78630 = TX(10872);
(void)({ const Value t191645 = P14_78627; ({ const Value t191646[] = {L2_78630, TX(1408)}; invoke(t191645, NM(169), SITE(120830), t191646, uint32_t(2)); }); });
(void)({ const Value t191647 = P14_78627; ({ const Value t191648[] = {TX(166), L2_78630, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t191647, NM(217), SITE(120831), t191648, uint32_t(3)); }); });
if (!truthy(({ const Value t191649[] = {P14_78627, TX(166)}; call(G.on2_3406, undefined, t191649, uint32_t(2)); }))) {
{
(void)({ const Value t191650 = P14_78627; ({ const Value t191651[] = {L2_78630, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t191650, NM(1710), SITE(120832), t191651, uint32_t(4)); }); });
(void)({ const Value t191652 = P14_78627; ({ const Value t191653[] = {({ const Value t191654[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3403, undefined, t191654, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t191652, NM(169), SITE(120833), t191653, uint32_t(2)); }); });
(void)({ const Value t191655 = P14_78627; ({ const Value t191656[] = {({ const Value t191657[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3403, undefined, t191657, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1551), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t191655, NM(1710), SITE(120834), t191656, uint32_t(4)); }); });
(void)({ const Value t191658 = P14_78627; ({ const Value t191659[] = {({ const Value t191660[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_3403, undefined, t191660, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t191658, NM(169), SITE(120835), t191659, uint32_t(2)); }); });
(void)({ const Value t191661 = P14_78627; ({ const Value t191662[] = {({ const Value t191663[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3403, undefined, t191663, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t191661, NM(169), SITE(120836), t191662, uint32_t(2)); }); });
(void)({ const Value t191664 = P14_78627; ({ const Value t191665[] = {({ const Value t191666[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3403, undefined, t191666, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1551), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t191664, NM(1710), SITE(120837), t191665, uint32_t(4)); }); });
(void)({ const Value t191667 = P14_78627; ({ const Value t191668[] = {({ const Value t191669[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_3403, undefined, t191669, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t191667, NM(169), SITE(120838), t191668, uint32_t(2)); }); });
(void)({ const Value t191670 = P14_78627; ({ const Value t191671[] = {TX(10873), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t191670, NM(169), SITE(120839), t191671, uint32_t(3)); }); });
}
}
(void)({ const Value t191672 = P14_78627; ({ const Value t191673[] = {TX(10874), TX(1551), Value(0.3)}; invoke(t191672, NM(169), SITE(120840), t191673, uint32_t(3)); }); });
(void)({ const Value t191674 = P14_78627; ({ const Value t191675[] = {L2_78630, Value(0.5), TX(1408), Value(0.9)}; invoke(t191674, NM(1709), SITE(120841), t191675, uint32_t(4)); }); });
(void)({ const Value t191676 = P14_78627; ({ const Value t191677[] = {TX(10875), Value(0.5), TX(2299), Value(0.8)}; invoke(t191676, NM(1709), SITE(120842), t191677, uint32_t(4)); }); });
(void)({ const Value t191678 = P14_78627; ({ const Value t191679[] = {({ const Value t191680[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_3400, undefined, t191680, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.7), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t191678, NM(192), SITE(120843), t191679, uint32_t(4)); }); });
(void)({ const Value t191681 = P14_78627; ({ const Value t191682[] = {TX(10876), TX(1400)}; invoke(t191681, NM(169), SITE(120844), t191682, uint32_t(2)); }); });
(void)({ const Value t191683 = P14_78627; ({ const Value t191684[] = {TX(10877), TX(1408)}; invoke(t191683, NM(169), SITE(120845), t191684, uint32_t(2)); }); });
(void)({ const Value t191685 = P14_78627; ({ const Value t191686[] = {TX(1711), TX(10878), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t191685, NM(217), SITE(120846), t191686, uint32_t(3)); }); });
{ double x_78634 = 70.4;
for (; (x_78634 < 79.0); (void)(x_78634 = (x_78634 + 1.5))) {
(void)({ const Value t191688 = P14_78627; ({ const Value t191689[] = {glue({TX(2295), Value(x_78634), TX(10879), Value(x_78634), TX(10880)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t191688, NM(1709), SITE(120847), t191689, uint32_t(4)); }); });
} }
(void)({ const Value t191690 = P14_78627; ({ const Value t191691[] = {TX(10881), TX(1408)}; invoke(t191690, NM(169), SITE(120848), t191691, uint32_t(2)); }); });
(void)({ const Value t191692 = P14_78627; ({ const Value t191693[] = {TX(10882), Value(0.4), TX(2299), Value(0.45)}; invoke(t191692, NM(1709), SITE(120849), t191693, uint32_t(4)); }); });
(void)({ const Value t191694 = P14_78627; ({ const Value t191695[] = {TX(10883), TX(1339), Value(0.3)}; invoke(t191694, NM(169), SITE(120850), t191695, uint32_t(3)); }); });
Value m3_78631 = TX(10884);
(void)({ const Value t191696 = P14_78627; ({ const Value t191697[] = {m3_78631, TX(1408)}; invoke(t191696, NM(154), SITE(120851), t191697, uint32_t(2)); }); });
(void)({ const Value t191698 = P14_78627; ({ const Value t191699[] = {TX(10885), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t191698, NM(192), SITE(120852), t191699, uint32_t(4)); }); });
{ double y_78635 = 29.8;
for (; (y_78635 < 42.6); (void)(y_78635 = (y_78635 + 1.7))) {
(void)({ const Value t191701 = P14_78627; ({ const Value t191702[] = {glue({TX(10886), Value(y_78635), TX(10887), Value(y_78635)}), Value(0.7), TX(1408), Value(0.75)}; invoke(t191701, NM(156), SITE(120853), t191702, uint32_t(4)); }); });
} }
(void)({ const Value t191703 = P14_78627; ({ const Value t191704[] = {TX(10888), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t191703, NM(169), SITE(120854), t191704, uint32_t(2)); }); });
(void)({ const Value t191705 = P14_78627; ({ const Value t191706[] = {m3_78631, Value(0.5), TX(2299), Value(0.8)}; invoke(t191705, NM(156), SITE(120855), t191706, uint32_t(4)); }); });
(void)({ const Value t191707 = P14_78627; ({ const Value t191708[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t191707, NM(542), SITE(120856), t191708, uint32_t(4)); }); });
(void)({ const Value t191709 = P14_78627; ({ const Value t191710[] = {TX(10889), TX(1408)}; invoke(t191709, NM(169), SITE(120857), t191710, uint32_t(2)); }); });
(void)({ const Value t191711 = P14_78627; ({ const Value t191712[] = {TX(10890), Value(0.8), TX(1400)}; invoke(t191711, NM(1709), SITE(120858), t191712, uint32_t(3)); }); });
(void)({ const Value t191713 = P14_78627; ({ const Value t191714[] = {TX(10891), Value(0.4), TX(2299), Value(0.5)}; invoke(t191713, NM(156), SITE(120859), t191714, uint32_t(4)); }); });
Value li_78632 = TX(10892);
(void)({ const Value t191715 = P14_78627; ({ const Value t191716[] = {li_78632, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t191715, NM(154), SITE(120860), t191716, uint32_t(2)); }); });
(void)({ const Value t191717 = P14_78627; ({ const Value t191718[] = {li_78632, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t191717, NM(192), SITE(120861), t191718, uint32_t(4)); }); });
(void)({ const Value t191719 = P14_78627; ({ const Value t191720[] = {TX(10893), Value(0.5), TX(2299), Value(0.5)}; invoke(t191719, NM(1709), SITE(120862), t191720, uint32_t(4)); }); });
return undefined;
}
// draw 115500
Value w13378(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78880 = c[0]; 
Value s2_78881 = TX(11241);
(void)({ const Value t193592 = P14_78880; ({ const Value t193593[] = {s2_78881, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t193592, NM(169), SITE(121577), t193593, uint32_t(2)); }); });
(void)({ const Value t193594 = P14_78880; ({ const Value t193595[] = {s2_78881, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t193594, NM(1710), SITE(121578), t193595, uint32_t(4)); }); });
(void)({ const Value t193596 = P14_78880; ({ const Value t193597[] = {s2_78881, Value(0.35), TX(1408), Value(0.8)}; invoke(t193596, NM(1709), SITE(121579), t193597, uint32_t(4)); }); });
(void)({ const Value t193598 = P14_78880; ({ const Value t193599[] = {({ const Value t193600[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3402, undefined, t193600, uint32_t(5)); }), TX(1408)}; invoke(t193598, NM(169), SITE(121580), t193599, uint32_t(2)); }); });
(void)({ const Value t193601 = P14_78880; ({ const Value t193602[] = {({ const Value t193603[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3402, undefined, t193603, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t193601, NM(1709), SITE(121581), t193602, uint32_t(4)); }); });
(void)({ const Value t193604 = P14_78880; ({ const Value t193605[] = {TX(11242), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t193604, NM(154), SITE(121582), t193605, uint32_t(2)); }); });
(void)({ const Value t193606 = P14_78880; ({ const Value t193607[] = {TX(11243), TX(1408)}; invoke(t193606, NM(154), SITE(121583), t193607, uint32_t(2)); }); });
Value r_78882 = TX(11244);
(void)({ const Value t193608 = P14_78880; ({ const Value t193609[] = {r_78882, Value(3.5), TX(1408), Value(1.0)}; invoke(t193608, NM(156), SITE(121584), t193609, uint32_t(4)); }); });
(void)({ const Value t193610 = P14_78880; ({ const Value t193611[] = {r_78882, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t193610, NM(156), SITE(121585), t193611, uint32_t(4)); }); });
(void)({ const Value t193612 = P14_78880; ({ const Value t193613[] = {TX(11245), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t193612, NM(156), SITE(121586), t193613, uint32_t(4)); }); });
(void)({ const Value t193614 = P14_78880; ({ const Value t193615[] = {({ const Value t193616[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_3403, undefined, t193616, uint32_t(3)); }), TX(1408)}; invoke(t193614, NM(154), SITE(121587), t193615, uint32_t(2)); }); });
(void)({ const Value t193617 = P14_78880; ({ const Value t193618[] = {({ const Value t193619[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3403, undefined, t193619, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t193617, NM(154), SITE(121588), t193618, uint32_t(2)); }); });
(void)({ const Value t193620 = P14_78880; ({ const Value t193621[] = {({ const Value t193622[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3403, undefined, t193622, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t193620, NM(192), SITE(121589), t193621, uint32_t(4)); }); });
(void)({ const Value t193623 = P14_78880; ({ const Value t193624[] = {({ const Value t193625[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3403, undefined, t193625, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t193623, NM(154), SITE(121590), t193624, uint32_t(2)); }); });
(void)({ const Value t193626 = P14_78880; ({ const Value t193627[] = {({ const Value t193628[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3403, undefined, t193628, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t193626, NM(156), SITE(121591), t193627, uint32_t(4)); }); });
return undefined;
}
// dash 115647
Value w13382(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78908 = c[0]; 
(void)({ const Value t193845[] = {P14_78908, TX(11303), Value((-42.0)), Value((-20.0)), listed({Value(58.0), Value(62.0), Value(66.0)})}; call(G.lid3_3414, undefined, t193845, uint32_t(5)); });
(void)({ const Value t193846 = P14_78908; ({ const Value t193847[] = {TX(11304), Value(0.4), TX(1408), Value(0.6)}; invoke(t193846, NM(156), SITE(121680), t193847, uint32_t(4)); }); });
(void)({ const Value t193848 = P14_78908; ({ const Value t193849[] = {({ const Value t193850[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3403, undefined, t193850, uint32_t(4)); }), listed({Value(152.0), Value(157.0), Value(160.0)})}; invoke(t193848, NM(154), SITE(121681), t193849, uint32_t(2)); }); });
(void)({ const Value t193851 = P14_78908; ({ const Value t193852[] = {({ const Value t193853[] = {Value((-52.0)), Value((-31.4)), Value(7.4), Value(4.2)}; call(G.el_3403, undefined, t193853, uint32_t(4)); }), Value((-35.6)), Value((-27.2)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t193851, NM(192), SITE(121682), t193852, uint32_t(4)); }); });
(void)({ const Value t193854 = P14_78908; ({ const Value t193855[] = {({ const Value t193856[] = {Value((-50.4)), Value((-31.4)), Value(4.0), Value(3.2)}; call(G.el_3403, undefined, t193856, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t193854, NM(154), SITE(121683), t193855, uint32_t(2)); }); });
(void)({ const Value t193857 = P14_78908; ({ const Value t193858[] = {({ const Value t193859[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3403, undefined, t193859, uint32_t(3)); }), TX(1408)}; invoke(t193857, NM(154), SITE(121684), t193858, uint32_t(2)); }); });
(void)({ const Value t193860 = P14_78908; ({ const Value t193861[] = {({ const Value t193862[] = {Value((-38.6)), Value((-30.6)), Value(5.4)}; call(G.el_3403, undefined, t193862, uint32_t(3)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t193860, NM(156), SITE(121685), t193861, uint32_t(4)); }); });
for (Walk t193863(listed({Value((-33.0)), Value((-31.4)), Value((-29.8)), Value((-28.2))})); t193863.next();) { Value y_78912 = t193863.now();
(void)({ const Value t193864 = P14_78908; ({ const Value t193865[] = {glue({TX(11305), y_78912, TX(11306), y_78912}), Value(0.35), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.9)}; invoke(t193864, NM(156), SITE(121686), t193865, uint32_t(4)); }); });
}
Value c2_78909 = TX(11307);
(void)({ const Value t193866 = P14_78908; ({ const Value t193867[] = {c2_78909, TX(1408)}; invoke(t193866, NM(154), SITE(121687), t193867, uint32_t(2)); }); });
(void)({ const Value t193868 = P14_78908; ({ const Value t193869[] = {c2_78909, Value(1.6), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t193868, NM(156), SITE(121688), t193869, uint32_t(4)); }); });
(void)({ const Value t193870 = P14_78908; ({ const Value t193871[] = {c2_78909, listed({Value(172.0), Value(175.0), Value(176.0)})}; invoke(t193870, NM(154), SITE(121689), t193871, uint32_t(2)); }); });
(void)({ const Value t193872 = P14_78908; ({ const Value t193873[] = {c2_78909, Value((-40.6)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.8)}), listed({Value(0.6), TX(2336), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t193872, NM(192), SITE(121690), t193873, uint32_t(4)); }); });
(void)({ const Value t193874 = P14_78908; ({ const Value t193875[] = {c2_78909, Value(0.4), TX(1408), Value(0.7)}; invoke(t193874, NM(156), SITE(121691), t193875, uint32_t(4)); }); });
for (Walk t193876(listed({Value((-10.6)), Value(10.6)})); t193876.next();) { Value x_78913 = t193876.now();
(void)({ const Value t193877 = P14_78908; ({ const Value t193878[] = {({ const Value t193879[] = {x_78913, Value((-23.4)), Value(0.8)}; call(G.el_3403, undefined, t193879, uint32_t(3)); }), TX(1408)}; invoke(t193877, NM(154), SITE(121692), t193878, uint32_t(2)); }); });
}
Value m3_78910 = TX(11308);
(void)({ const Value t193880 = P14_78908; ({ const Value t193881[] = {m3_78910, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t193880, NM(154), SITE(121693), t193881, uint32_t(2)); }); });
(void)({ const Value t193882 = P14_78908; ({ const Value t193883[] = {m3_78910, Value((-60.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(0.6), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t193882, NM(192), SITE(121694), t193883, uint32_t(4)); }); });
(void)({ const Value t193884 = P14_78908; ({ const Value t193885[] = {m3_78910, Value(0.45), TX(1408), Value(0.7)}; invoke(t193884, NM(156), SITE(121695), t193885, uint32_t(4)); }); });
for (Walk t193886(listed({listed({Value(39.0), Value((-21.4))}), listed({Value(48.6), Value((-21.8))}), listed({Value(58.2), Value((-22.4))})})); t193886.next();) { const Value t193887 = listOf(t193886.now()); Value x_78914 = element(t193887, 0.0); Value y_78915 = element(t193887, 1.0);
{
(void)({ const Value t193888 = P14_78908; ({ const Value t193889[] = {({ const Value t193890[] = {x_78914, y_78915, Value(4.3)}; call(G.el_3403, undefined, t193890, uint32_t(3)); }), TX(1408)}; invoke(t193888, NM(154), SITE(121696), t193889, uint32_t(2)); }); });
(void)({ const Value t193891 = P14_78908; ({ const Value t193892[] = {({ const Value t193893[] = {x_78914, y_78915, Value(3.8)}; call(G.el_3403, undefined, t193893, uint32_t(3)); }), listed({Value(164.0), Value(168.0), Value(170.0)})}; invoke(t193891, NM(154), SITE(121697), t193892, uint32_t(2)); }); });
(void)({ const Value t193894 = P14_78908; ({ const Value t193895[] = {({ const Value t193896[] = {x_78914, y_78915, Value(3.0)}; call(G.el_3403, undefined, t193896, uint32_t(3)); }), listed({Value(14.0), Value(15.0), Value(17.0)})}; invoke(t193894, NM(154), SITE(121698), t193895, uint32_t(2)); }); });
}
}
Value l_78911 = TX(11309);
(void)({ const Value t193897 = P14_78908; ({ const Value t193898[] = {l_78911, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t193897, NM(154), SITE(121699), t193898, uint32_t(2)); }); });
(void)({ const Value t193899 = P14_78908; ({ const Value t193900[] = {l_78911, Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t193899, NM(192), SITE(121700), t193900, uint32_t(4)); }); });
(void)({ const Value t193901 = P14_78908; ({ const Value t193902[] = {l_78911, Value(0.5), TX(1408), Value(0.85)}; invoke(t193901, NM(156), SITE(121701), t193902, uint32_t(4)); }); });
(void)({ const Value t193903 = P14_78908; ({ const Value t193904[] = {({ const Value t193905[] = {Value(47.0), Value((-40.6)), Value(3.6), Value(1.8), Value(0.4)}; call(G.rr_3402, undefined, t193905, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t193903, NM(154), SITE(121702), t193904, uint32_t(2)); }); });
(void)({ const Value t193906 = P14_78908; ({ const Value t193907[] = {({ const Value t193908[] = {Value(36.4), Value((-49.0)), Value(25.0), Value(5.4), Value(0.5)}; call(G.rr_3402, undefined, t193908, uint32_t(5)); }), TX(1408)}; invoke(t193906, NM(154), SITE(121703), t193907, uint32_t(2)); }); });
(void)({ const Value t193909[] = {P14_78908, Value(25.8), Value((-37.4)), Value(5.6), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3411, undefined, t193909, uint32_t(7)); });
(void)({ const Value t193910[] = {P14_78908, Value(67.6), Value((-38.0)), Value(5.8), Value(9.4), Value(6.0), Value(0.0)}; call(G.vent4_3411, undefined, t193910, uint32_t(7)); });
(void)({ const Value t193911[] = {P14_78908, Value((-50.0)), Value((-23.0)), Value((-78.0)), Value(60.0), Value(9.0), Value(12.0)}; call(G.pillar_3416, undefined, t193911, uint32_t(7)); });
(void)({ const Value t193912[] = {P14_78908, Value(112.0), Value((-24.0)), Value(140.0), Value(60.0), Value(10.0), Value(14.0)}; call(G.pillar_3416, undefined, t193912, uint32_t(7)); });
(void)({ const Value t193913[] = {P14_78908, Value(27.0), Value(17.4), Value(26.0), Value(7.0)}; call(G.mirror8_3415, undefined, t193913, uint32_t(5)); });
return undefined;
}
// front 116929
Value w13427(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79289 = c[0]; 
Value D9_79290 = ({ const Value t196103[] = {G.F42_3446}; call(G.sym_3368, undefined, t196103, uint32_t(1)); });
(void)({ const Value t196104 = P14_79289; ({ const Value t196105[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t196104, NM(513), SITE(122559), t196105, uint32_t(3)); }); });
(void)({ const Value t196106 = P14_79289; ({ const Value t196107[] = {TX(11753), TX(1430)}; invoke(t196106, NM(169), SITE(122560), t196107, uint32_t(2)); }); });
(void)({ const Value t196108 = P14_79289; ({ const Value t196109[] = {TX(11753), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t196108, NM(1710), SITE(122561), t196109, uint32_t(4)); }); });
(void)({ const Value t196110[] = {P14_79289, Value(126.0), Value(12.0), Value(20.0)}; call(G.under5_3374, undefined, t196110, uint32_t(4)); });
(void)({ const Value t196111 = P14_79289; ({ const Value t196112[] = {D9_79290}; invoke(t196111, NM(154), SITE(122562), t196112, uint32_t(1)); }); });
(void)({ const Value t196113[] = {P14_79289, D9_79290, Value(91.0), Value(13.0), Value(113.6)}; call(G.round11_3372, undefined, t196113, uint32_t(5)); });
Value W6_79291 = TX(11754);
(void)({ const Value t196114[] = {P14_79289, W6_79291, TX(11755), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t196114, uint32_t(6)); });
(void)({ const Value t196115 = P14_79289; ({ const Value t196116[] = {W6_79291, Value(0.5), TX(2304), Value(0.9)}; invoke(t196115, NM(156), SITE(122563), t196116, uint32_t(4)); }); });
Value R3_79292 = TX(11756);
(void)({ const Value t196117 = P14_79289; ({ const Value t196118[] = {R3_79292}; invoke(t196117, NM(154), SITE(122564), t196118, uint32_t(1)); }); });
(void)({ const Value t196119 = P14_79289; ({ const Value t196120[] = {R3_79292, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196119, NM(192), SITE(122565), t196120, uint32_t(4)); }); });
(void)({ const Value t196121 = P14_79289; ({ const Value t196122[] = {TX(11757), TX(1408)}; invoke(t196121, NM(154), SITE(122566), t196122, uint32_t(2)); }); });
(void)({ const Value t196123 = P14_79289; ({ const Value t196124[] = {R3_79292, Value(0.4), TX(2299), Value(0.6)}; invoke(t196123, NM(156), SITE(122567), t196124, uint32_t(4)); }); });
(void)({ const Value t196125 = P14_79289; ({ const Value t196126[] = {TX(11758), Value(1.5), TX(1408), Value(1.0)}; invoke(t196125, NM(156), SITE(122568), t196126, uint32_t(4)); }); });
(void)({ const Value t196127 = P14_79289; ({ const Value t196128[] = {TX(11759), Value(0.5), TX(2318), Value(0.7)}; invoke(t196127, NM(156), SITE(122569), t196128, uint32_t(4)); }); });
(void)({ const Value t196129 = P14_79289; ({ const Value t196130[] = {({ const Value t196131[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_3370, undefined, t196131, uint32_t(3)); }), TX(1408)}; invoke(t196129, NM(154), SITE(122570), t196130, uint32_t(2)); }); });
(void)({ const Value t196132 = P14_79289; ({ const Value t196133[] = {TX(11760), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t196132, NM(1710), SITE(122571), t196133, uint32_t(4)); }); });
(void)({ const Value t196134 = P14_79289; ({ const Value t196135[] = {TX(11761), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1400), Value(0.05)}), listed({Value(1.0), TX(1400), Value(0.34)})})}; invoke(t196134, NM(1710), SITE(122572), t196135, uint32_t(4)); }); });
Value N8_79293 = TX(11762);
(void)({ const Value t196136 = P14_79289; ({ const Value t196137[] = {N8_79293, Value(0.55), TX(2299), Value(0.8)}; invoke(t196136, NM(156), SITE(122573), t196137, uint32_t(4)); }); });
(void)({ const Value t196138 = P14_79289; ({ const Value t196139[] = {add(N8_79293, TX(2297)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.06)})})}; invoke(t196138, NM(192), SITE(122574), t196139, uint32_t(4)); }); });
Value H5_79294 = TX(11763);
(void)({ const Value t196140 = P14_79289; ({ const Value t196141[] = {H5_79294, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1400), Value(0.06)}), listed({Value(0.7), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1621), Value(0.9)})})}; invoke(t196140, NM(192), SITE(122575), t196141, uint32_t(4)); }); });
(void)({ const Value t196142 = P14_79289; ({ const Value t196143[] = {TX(11764), TX(1408), Value(0.9)}; invoke(t196142, NM(154), SITE(122576), t196143, uint32_t(3)); }); });
(void)({ const Value t196144 = P14_79289; ({ const Value t196145[] = {H5_79294, Value(0.4), TX(2299), Value(0.65)}; invoke(t196144, NM(156), SITE(122577), t196145, uint32_t(4)); }); });
Value L2_79295 = TX(11765);
(void)({ const Value t196146 = P14_79289; ({ const Value t196147[] = {L2_79295, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t196146, NM(169), SITE(122578), t196147, uint32_t(2)); }); });
(void)({ const Value t196148 = P14_79289; ({ const Value t196149[] = {L2_79295, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t196148, NM(1710), SITE(122579), t196149, uint32_t(4)); }); });
for (Walk t196150(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(166)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(166)})})); t196150.next();) { const Value t196151 = listOf(t196150.now()); Value x_79298 = element(t196151, 0.0); Value y_79299 = element(t196151, 1.0); Value r_79300 = element(t196151, 2.0); Value k_79301 = element(t196151, 3.0);
{
(void)({ const Value t196152 = P14_79289; ({ const Value t196153[] = {({ const Value t196154[] = {x_79298, y_79299, add(r_79300, Value(0.7))}; call(G.ell_3370, undefined, t196154, uint32_t(3)); }), TX(1408)}; invoke(t196152, NM(169), SITE(122580), t196153, uint32_t(2)); }); });
(void)({ const Value t196155 = P14_79289; ({ const Value t196156[] = {({ const Value t196157[] = {x_79298, y_79299, r_79300}; call(G.ell_3370, undefined, t196157, uint32_t(3)); }), TX(1407)}; invoke(t196155, NM(169), SITE(122581), t196156, uint32_t(2)); }); });
(void)({ const Value t196158 = P14_79289; ({ const Value t196159[] = {k_79301, ({ const Value t196160[] = {x_79298, y_79299, Value((num(r_79300) - 1.0))}; call(G.ell_3370, undefined, t196160, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t196158, NM(217), SITE(122582), t196159, uint32_t(3)); }); });
{ double i_79302 = (-4.0);
for (; (i_79302 < 5.0); (void)(i_79302 = (i_79302 + 1.6))) {
(void)({ const Value t196162 = P14_79289; ({ const Value t196163[] = {glue({TX(2295), add(x_79298, Value(i_79302)), TX(25), Value((num(y_79299) - std::sqrt((33.0 - ({ double t196164 = i_79302; (t196164 * i_79302); }))))), TX(2296), add(x_79298, Value(i_79302)), TX(25), add(y_79299, Value(std::sqrt((33.0 - ({ double t196165 = i_79302; (t196165 * i_79302); })))))}), Value(0.16), TX(2318), Value(0.5)}; invoke(t196162, NM(1709), SITE(122583), t196163, uint32_t(4)); }); });
} }
(void)({ const Value t196166 = P14_79289; ({ const Value t196167[] = {({ const Value t196168[] = {x_79298, y_79299, Value(1.9)}; call(G.ell_3370, undefined, t196168, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t196166, NM(169), SITE(122584), t196167, uint32_t(3)); }); });
(void)({ const Value t196169 = P14_79289; ({ const Value t196170[] = {({ const Value t196171[] = {x_79298, y_79299, r_79300}; call(G.ell_3370, undefined, t196171, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t196169, NM(1709), SITE(122585), t196170, uint32_t(4)); }); });
}
}
(void)({ const Value t196172 = P14_79289; ({ const Value t196173[] = {L2_79295, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.6), TX(1551), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t196172, NM(1710), SITE(122586), t196173, uint32_t(4)); }); });
(void)({ const Value t196174 = P14_79289; ({ const Value t196175[] = {L2_79295, Value(0.5), TX(2299), Value(0.85)}; invoke(t196174, NM(1709), SITE(122587), t196175, uint32_t(4)); }); });
Value I2_79296 = TX(11766);
(void)({ const Value t196176 = P14_79289; ({ const Value t196177[] = {I2_79296, TX(1408)}; invoke(t196176, NM(169), SITE(122588), t196177, uint32_t(2)); }); });
(void)({ const Value t196178 = P14_79289; ({ const Value t196179[] = {TX(1711), TX(11767), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t196178, NM(217), SITE(122589), t196179, uint32_t(3)); }); });
(void)({ const Value t196180 = P14_79289; ({ const Value t196181[] = {TX(8000), TX(11768), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t196180, NM(217), SITE(122590), t196181, uint32_t(3)); }); });
(void)({ const Value t196182 = P14_79289; ({ const Value t196183[] = {I2_79296, Value(0.35), TX(2299), Value(0.7)}; invoke(t196182, NM(1709), SITE(122591), t196183, uint32_t(4)); }); });
(void)({ const Value t196184 = P14_79289; ({ const Value t196185[] = {({ const Value t196186[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box6_3371, undefined, t196186, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t196184, NM(154), SITE(122592), t196185, uint32_t(2)); }); });
(void)({ const Value t196187 = P14_79289; ({ const Value t196188[] = {({ const Value t196189[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box6_3371, undefined, t196189, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t196187, NM(156), SITE(122593), t196188, uint32_t(4)); }); });
(void)({ const Value t196190 = P14_79289; ({ const Value t196191[] = {TX(11769), Value(0.4), TX(2299), Value(0.6)}; invoke(t196190, NM(1709), SITE(122594), t196191, uint32_t(4)); }); });
(void)({ const Value t196192 = P14_79289; ({ const Value t196193[] = {({ const Value t196194[] = {TX(11770)}; call(G.sym_3368, undefined, t196194, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196192, NM(192), SITE(122595), t196193, uint32_t(4)); }); });
Value O2_79297 = TX(11771);
(void)({ const Value t196195 = P14_79289; ({ const Value t196196[] = {O2_79297, TX(1408)}; invoke(t196195, NM(169), SITE(122596), t196196, uint32_t(2)); }); });
{ double y_79303 = 23.6;
for (; (y_79303 < 30.6); (void)(y_79303 = (y_79303 + 1.5))) {
(void)({ const Value t196198 = P14_79289; ({ const Value t196199[] = {glue({TX(11772), Value(y_79303), TX(11773), Value(y_79303)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t196198, NM(1709), SITE(122597), t196199, uint32_t(4)); }); });
} }
(void)({ const Value t196200 = P14_79289; ({ const Value t196201[] = {O2_79297, Value(0.5), TX(2299), Value(0.8)}; invoke(t196200, NM(1709), SITE(122598), t196201, uint32_t(4)); }); });
(void)({ const Value t196202 = P14_79289; ({ const Value t196203[] = {TX(11774), TX(1408)}; invoke(t196202, NM(169), SITE(122599), t196203, uint32_t(2)); }); });
(void)({ const Value t196204 = P14_79289; ({ const Value t196205[] = {TX(11775), TX(1408)}; invoke(t196204, NM(169), SITE(122600), t196205, uint32_t(2)); }); });
(void)({ const Value t196206 = P14_79289; ({ const Value t196207[] = {({ const Value t196208[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_3370, undefined, t196208, uint32_t(4)); }), TX(1408)}; invoke(t196206, NM(154), SITE(122601), t196207, uint32_t(2)); }); });
for (Walk t196209(listed({Value(13.0), Value(21.0)})); t196209.next();) { Value x_79304 = t196209.now();
(void)({ const Value t196210 = P14_79289; ({ const Value t196211[] = {({ const Value t196212[] = {x_79304, Value(28.6), Value(0.7)}; call(G.ell_3370, undefined, t196212, uint32_t(3)); }), TX(1408)}; invoke(t196210, NM(169), SITE(122602), t196211, uint32_t(2)); }); });
}
(void)({ const Value t196213 = P14_79289; ({ const Value t196214[] = {TX(11776), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(1.0), TX(1400), Value(0.05)})})}; invoke(t196213, NM(1710), SITE(122603), t196214, uint32_t(4)); }); });
if (!truthy(get(get(P14_79289, NM(80), SITE(122604)), NM(946), SITE(122605)))) {
{
Value T4_79305 = TX(11777);
(void)({ const Value t196215 = P14_79289; ({ const Value t196216[] = {TX(11778), TX(1430)}; invoke(t196215, NM(169), SITE(122606), t196216, uint32_t(2)); }); });
(void)({ const Value t196217 = P14_79289; ({ const Value t196218[] = {T4_79305, TX(1430)}; invoke(t196217, NM(169), SITE(122607), t196218, uint32_t(2)); }); });
(void)({ const Value t196219 = P14_79289; ({ const Value t196220[] = {T4_79305, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t196219, NM(1710), SITE(122608), t196220, uint32_t(4)); }); });
(void)({ const Value t196221 = P14_79289; ({ const Value t196222[] = {T4_79305, Value(0.4), TX(2299), Value(0.6)}; invoke(t196221, NM(1709), SITE(122609), t196222, uint32_t(4)); }); });
}
}
return undefined;
}
// function 117763
Value w13456(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_79481 = c.fn->held_()[0];   
(void)({ const Value t197697[] = {P14_79481, G.T55f_3459, Value(162.5), Value(38.0), Value(133.5), Value(92.0)}; call(G.paint2_3323, undefined, t197697, uint32_t(6)); });
(void)({ const Value t197698[] = {P14_79481, ({ const Value t197699[] = {TX(12060)}; call(G.half2_3316, undefined, t197699, uint32_t(1)); }), ({ const Value t197700[] = {TX(12061)}; call(G.half2_3316, undefined, t197700, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_3325, undefined, t197698, uint32_t(5)); });
(void)({ const Value t197701 = P14_79481; ({ const Value t197702[] = {({ const Value t197703[] = {TX(12062)}; call(G.shut_3318, undefined, t197703, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t197701, NM(169), SITE(123144), t197702, uint32_t(3)); }); });
(void)({ const Value t197704 = P14_79481; ({ const Value t197705[] = {({ const Value t197706[] = {TX(12063)}; call(G.shut_3318, undefined, t197706, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.5)}; invoke(t197704, NM(169), SITE(123145), t197705, uint32_t(3)); }); });
(void)({ const Value t197707 = P14_79481; ({ const Value t197708[] = {({ const Value t197709[] = {Value((-11.0)), Value(115.4), Value(22.0), Value(5.6), Value(2.0)}; call(G.box5_3321, undefined, t197709, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t197707, NM(154), SITE(123146), t197708, uint32_t(3)); }); });
(void)({ const Value t197710 = P14_79481; ({ const Value t197711[] = {({ const Value t197712[] = {TX(12064)}; call(G.run4_3319, undefined, t197712, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t197710, NM(156), SITE(123147), t197711, uint32_t(4)); }); });
(void)({ const Value t197713 = P14_79481; ({ const Value t197714[] = {({ const Value t197715[] = {TX(12065)}; call(G.run4_3319, undefined, t197715, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t197713, NM(156), SITE(123148), t197714, uint32_t(4)); }); });
(void)({ const Value t197716 = P14_79481; ({ const Value t197717[] = {({ const Value t197718[] = {TX(12066)}; call(G.half2_3316, undefined, t197718, uint32_t(1)); }), Value(70.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.24)}), listed({Value(1.0), TX(1400), Value(0.1)})})}; invoke(t197716, NM(192), SITE(123149), t197717, uint32_t(4)); }); });
(void)({ const Value t197719 = P14_79481; ({ const Value t197720[] = {({ const Value t197721[] = {TX(12067)}; call(G.run4_3319, undefined, t197721, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t197719, NM(1709), SITE(123150), t197720, uint32_t(4)); }); });
(void)({ const Value t197722 = P14_79481; ({ const Value t197723[] = {({ const Value t197724[] = {TX(12068)}; call(G.shut_3318, undefined, t197724, uint32_t(1)); }), Value(71.0), Value(89.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.36)})})}; invoke(t197722, NM(1710), SITE(123151), t197723, uint32_t(4)); }); });
(void)({ const Value t197725 = P14_79481; ({ const Value t197726[] = {({ const Value t197727[] = {TX(12069)}; call(G.run4_3319, undefined, t197727, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.75)}; invoke(t197725, NM(1709), SITE(123152), t197726, uint32_t(4)); }); });
(void)({ const Value t197728 = P14_79481; ({ const Value t197729[] = {({ const Value t197730[] = {TX(12070)}; call(G.half2_3316, undefined, t197730, uint32_t(1)); }), TX(2299), Value(0.55)}; invoke(t197728, NM(154), SITE(123153), t197729, uint32_t(3)); }); });
return undefined;
}
// dash 118377
Value w13477(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79612 = c[0]; 
(void)({ const Value t198876[] = {P14_79612, Value(1.0), Value((-46.0)), Value((-86.0)), Value(112.0), Value(136.0), listed({Value(34.0), Value(32.0), Value(28.0)})}; call(G.pillars_3332, undefined, t198876, uint32_t(7)); });
(void)({ const Value t198877 = P14_79612; ({ const Value t198878[] = {({ const Value t198879[] = {Value(28.0), Value(21.0), Value(20.0), Value(6.2), Value(1.6)}; call(G.box5_3321, undefined, t198879, uint32_t(5)); }), TX(1408)}; invoke(t198877, NM(154), SITE(123532), t198878, uint32_t(2)); }); });
(void)({ const Value t198880 = P14_79612; ({ const Value t198881[] = {({ const Value t198882[] = {Value(29.2), Value(22.2), Value(17.6), Value(3.8), Value(0.8)}; call(G.box5_3321, undefined, t198882, uint32_t(5)); }), Value(22.0), Value(26.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t198880, NM(192), SITE(123533), t198881, uint32_t(4)); }); });
(void)({ const Value t198883 = P14_79612; ({ const Value t198884[] = {({ const Value t198885[] = {Value(36.8), Value(27.0), Value(2.2), Value(20.0)}; call(G.box5_3321, undefined, t198885, uint32_t(4)); }), TX(1408)}; invoke(t198883, NM(154), SITE(123534), t198884, uint32_t(2)); }); });
Value T4_79613 = listed({Value(190.0), Value(160.0), Value(112.0)}); Value K_79614 = listed({Value(30.0), Value(32.0), Value(34.0)}); Value d_79615 = ({ const Value t198886[] = {TX(12282)}; call(G.shut_3318, undefined, t198886, uint32_t(1)); });
(void)({ const Value t198887 = P14_79612; ({ const Value t198888[] = {d_79615, K_79614}; invoke(t198887, NM(154), SITE(123535), t198888, uint32_t(2)); }); });
(void)({ const Value t198889 = P14_79612; ({ const Value t198890[] = {d_79615, Value((-40.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(25.0), Value(27.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t198889, NM(192), SITE(123536), t198890, uint32_t(4)); }); });
for (Walk t198891(listed({Value(58.0), Value(78.0), Value(98.0)})); t198891.next();) { Value x_79619 = t198891.now();
{
(void)({ const Value t198892 = P14_79612; ({ const Value t198893[] = {({ const Value t198894[] = {x_79619, Value((-28.6)), Value(12.0), Value(0.9), Value(0.3)}; call(G.box5_3321, undefined, t198894, uint32_t(5)); }), TX(1408)}; invoke(t198892, NM(154), SITE(123537), t198893, uint32_t(2)); }); });
(void)({ const Value t198895 = P14_79612; ({ const Value t198896[] = {glue({TX(2295), x_79619, TX(12283), add(x_79619, Value(12.0))}), Value(0.25), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}; invoke(t198895, NM(156), SITE(123538), t198896, uint32_t(4)); }); });
}
}
Value L2_79616 = ({ const Value t198897[] = {TX(12284)}; call(G.shut_3318, undefined, t198897, uint32_t(1)); });
(void)({ const Value t198898 = P14_79612; ({ const Value t198899[] = {L2_79616, T4_79613}; invoke(t198898, NM(154), SITE(123539), t198899, uint32_t(2)); }); });
(void)({ const Value t198900 = P14_79612; ({ const Value t198901[] = {L2_79616, Value((-52.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.12)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t198900, NM(192), SITE(123540), t198901, uint32_t(4)); }); });
(void)({ const Value t198902 = P14_79612; ({ const Value t198903[] = {({ const Value t198904[] = {Value(72.0), Value((-47.4)), Value(38.0), Value(9.6), Value(0.8)}; call(G.box5_3321, undefined, t198904, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t198902, NM(156), SITE(123541), t198903, uint32_t(4)); }); });
(void)({ const Value t198905 = P14_79612; ({ const Value t198906[] = {TX(12285), Value(0.5), TX(1408), Value(0.7)}; invoke(t198905, NM(156), SITE(123542), t198906, uint32_t(4)); }); });
(void)({ const Value t198907[] = {P14_79612, Value(116.0), Value((-49.0)), Value(9.0), Value(11.0), Value(5.0), Value(1.0)}; call(G.vent2_3329, undefined, t198907, uint32_t(7)); });
(void)({ const Value t198908 = P14_79612; ({ const Value t198909[] = {({ const Value t198910[] = {TX(12286)}; call(G.shut_3318, undefined, t198910, uint32_t(1)); }), listed({Value(15.0), Value(15.0), Value(15.0)})}; invoke(t198908, NM(154), SITE(123543), t198909, uint32_t(2)); }); });
(void)({ const Value t198911 = P14_79612; ({ const Value t198912[] = {({ const Value t198913[] = {TX(12287)}; call(G.shut_3318, undefined, t198913, uint32_t(1)); }), listed({Value(17.0), Value(16.0), Value(15.0)})}; invoke(t198911, NM(154), SITE(123544), t198912, uint32_t(2)); }); });
(void)({ const Value t198914 = P14_79612; ({ const Value t198915[] = {({ const Value t198916[] = {TX(12288)}; call(G.shut_3318, undefined, t198916, uint32_t(1)); }), Value((-60.0)), Value((-34.0)), listed({listed({Value(0.0), listed({Value(100.0), Value(84.0), Value(58.0)})}), listed({Value(1.0), T4_79613})})}; invoke(t198914, NM(192), SITE(123545), t198915, uint32_t(4)); }); });
(void)({ const Value t198917[] = {P14_79612, Value((-49.4)), Value((-52.0)), Value(8.6), Value(13.0), Value(6.0), Value(1.0)}; call(G.vent2_3329, undefined, t198917, uint32_t(7)); });
Value H5_79617 = ({ const Value t198918[] = {TX(12289)}; call(G.shut_3318, undefined, t198918, uint32_t(1)); });
(void)({ const Value t198919 = P14_79612; ({ const Value t198920[] = {H5_79617, K_79614}; invoke(t198919, NM(154), SITE(123546), t198920, uint32_t(2)); }); });
(void)({ const Value t198921 = P14_79612; ({ const Value t198922[] = {H5_79617, Value((-46.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(21.0), Value(22.0)})}), listed({Value(0.8), listed({Value(48.0), Value(51.0), Value(54.0)})}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(142.0)})})})}; invoke(t198921, NM(192), SITE(123547), t198922, uint32_t(4)); }); });
(void)({ const Value t198923 = P14_79612; ({ const Value t198924[] = {({ const Value t198925[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box5_3321, undefined, t198925, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t198923, NM(154), SITE(123548), t198924, uint32_t(2)); }); });
(void)({ const Value t198926 = P14_79612; ({ const Value t198927[] = {({ const Value t198928[] = {Value((-39.0)), Value((-44.8)), Value(78.2), Value(26.8), Value(2.4)}; call(G.box5_3321, undefined, t198928, uint32_t(5)); }), Value(0.35), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.6)}; invoke(t198926, NM(156), SITE(123549), t198927, uint32_t(4)); }); });
(void)({ const Value t198929 = P14_79612; ({ const Value t198930[] = {({ const Value t198931[] = {Value((-37.6)), Value((-43.4)), Value(75.4), Value(24.2), Value(1.6)}; call(G.box5_3321, undefined, t198931, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t198929, NM(156), SITE(123550), t198930, uint32_t(4)); }); });
(void)({ const Value t198932 = P14_79612; ({ const Value t198933[] = {({ const Value t198934[] = {Value((-36.0)), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_3321, undefined, t198934, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t198932, NM(154), SITE(123551), t198933, uint32_t(2)); }); });
(void)({ const Value t198935 = P14_79612; ({ const Value t198936[] = {({ const Value t198937[] = {Value(19.0), Value((-40.0)), Value(17.0), Value(4.6), Value(0.4)}; call(G.box5_3321, undefined, t198937, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t198935, NM(154), SITE(123552), t198936, uint32_t(2)); }); });
for (Walk t198938(listed({listed({Value((-34.0)), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value((-29.6)), listed({Value(26.0), Value(84.0), Value(44.0)})}), listed({Value((-25.2)), listed({Value(120.0), Value(74.0), Value(20.0)})}), listed({Value(21.0), listed({Value(30.0), Value(60.0), Value(120.0)})}), listed({Value(25.4), listed({Value(120.0), Value(24.0), Value(20.0)})}), listed({Value(29.8), listed({Value(120.0), Value(74.0), Value(20.0)})})})); t198938.next();) { const Value t198939 = listOf(t198938.now()); Value x_79620 = element(t198939, 0.0); Value c2_79621 = element(t198939, 1.0);
(void)({ const Value t198940 = P14_79612; ({ const Value t198941[] = {({ const Value t198942[] = {x_79620, Value((-38.8)), Value(3.4), Value(2.2), Value(0.3)}; call(G.box5_3321, undefined, t198942, uint32_t(5)); }), c2_79621, Value(0.75)}; invoke(t198940, NM(154), SITE(123553), t198941, uint32_t(3)); }); });
}
(void)({ const Value t198943 = P14_79612; ({ const Value t198944[] = {({ const Value t198945[] = {TX(12290)}; call(G.shut_3318, undefined, t198945, uint32_t(1)); }), T4_79613}; invoke(t198943, NM(154), SITE(123554), t198944, uint32_t(2)); }); });
(void)({ const Value t198946 = P14_79612; ({ const Value t198947[] = {({ const Value t198948[] = {TX(12290)}; call(G.shut_3318, undefined, t198948, uint32_t(1)); }), Value((-54.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t198946, NM(192), SITE(123555), t198947, uint32_t(4)); }); });
for (Walk t198949(listed({listed({Value((-33.0)), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value((-28.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-23.0)), listed({Value(150.0), Value(30.0), Value(26.0)})}), listed({Value((-18.0)), listed({Value(26.0), Value(28.0), Value(30.0)})})})); t198949.next();) { const Value t198950 = listOf(t198949.now()); Value k_79622 = element(t198950, 0.0); Value c2_79623 = element(t198950, 1.0);
(void)({ const Value t198951 = P14_79612; ({ const Value t198952[] = {({ const Value t198953[] = {k_79622, Value((-52.0)), Value(3.6), Value(2.8), Value(0.4)}; call(G.box5_3321, undefined, t198953, uint32_t(5)); }), c2_79623}; invoke(t198951, NM(154), SITE(123556), t198952, uint32_t(2)); }); });
}
(void)({ const Value t198954 = P14_79612; ({ const Value t198955[] = {({ const Value t198956[] = {Value(48.0), Value((-44.6)), Value(20.0), Value(6.4), Value(0.6)}; call(G.box5_3321, undefined, t198956, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t198954, NM(154), SITE(123557), t198955, uint32_t(2)); }); });
(void)({ const Value t198957 = P14_79612; ({ const Value t198958[] = {({ const Value t198959[] = {Value(53.0), Value((-42.6)), Value(10.0), Value(2.6), Value(0.3)}; call(G.box5_3321, undefined, t198959, uint32_t(5)); }), listed({Value(56.0), Value(90.0), Value(82.0)}), Value(0.8)}; invoke(t198957, NM(154), SITE(123558), t198958, uint32_t(3)); }); });
for (Walk t198960(listed({Value(50.6), Value(65.4)})); t198960.next();) { Value x_79624 = t198960.now();
(void)({ const Value t198961 = P14_79612; ({ const Value t198962[] = {({ const Value t198963[] = {x_79624, Value((-41.4)), Value(1.3)}; call(G.ov2_3320, undefined, t198963, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t198961, NM(154), SITE(123559), t198962, uint32_t(2)); }); });
}
Value C3_79618 = ({ const Value t198964[] = {TX(12291)}; call(G.shut_3318, undefined, t198964, uint32_t(1)); });
(void)({ const Value t198965 = P14_79612; ({ const Value t198966[] = {C3_79618, T4_79613}; invoke(t198965, NM(154), SITE(123560), t198966, uint32_t(2)); }); });
(void)({ const Value t198967 = P14_79612; ({ const Value t198968[] = {C3_79618, Value((-74.0)), Value((-52.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1408), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t198967, NM(192), SITE(123561), t198968, uint32_t(4)); }); });
(void)({ const Value t198969 = P14_79612; ({ const Value t198970[] = {({ const Value t198971[] = {Value(49.0), Value((-57.4)), Value(16.0), Value(3.8), Value(0.4)}; call(G.box5_3321, undefined, t198971, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t198969, NM(154), SITE(123562), t198970, uint32_t(2)); }); });
{ double k_79625 = 0.0;
for (; (k_79625 < 5.0); (k_79625 = (k_79625 + 1.0))) {
(void)({ const Value t198973 = P14_79612; ({ const Value t198974[] = {({ const Value t198975[] = {Value((49.8 + (k_79625 * 3.0))), Value((-56.8)), Value(2.4), Value(2.4), Value(0.3)}; call(G.box5_3321, undefined, t198975, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t198973, NM(154), SITE(123563), t198974, uint32_t(2)); }); });
} }
(void)({ const Value t198976 = P14_79612; ({ const Value t198977[] = {({ const Value t198978[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3320, undefined, t198978, uint32_t(4)); }), TX(2317)}; invoke(t198976, NM(154), SITE(123564), t198977, uint32_t(2)); }); });
(void)({ const Value t198979 = P14_79612; ({ const Value t198980[] = {({ const Value t198981[] = {Value(56.0), Value((-66.0)), Value(8.4), Value(3.0)}; call(G.ov2_3320, undefined, t198981, uint32_t(4)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t198979, NM(156), SITE(123565), t198980, uint32_t(4)); }); });
for (Walk t198982(listed({Value(52.4), Value(56.0), Value(59.6)})); t198982.next();) { Value x_79626 = t198982.now();
(void)({ const Value t198983 = P14_79612; ({ const Value t198984[] = {glue({TX(2295), x_79626, TX(12292)}), Value(1.1), TX(1408), Value(1.0)}; invoke(t198983, NM(156), SITE(123566), t198984, uint32_t(4)); }); });
}
(void)({ const Value t198985 = P14_79612; ({ const Value t198986[] = {TX(12293), Value(0.9), TX(1408), Value(1.0)}; invoke(t198985, NM(156), SITE(123567), t198986, uint32_t(4)); }); });
(void)({ const Value t198987 = P14_79612; ({ const Value t198988[] = {TX(12294), Value(1.1), TX(1407), Value(1.0)}; invoke(t198987, NM(156), SITE(123568), t198988, uint32_t(4)); }); });
(void)({ const Value t198989 = P14_79612; ({ const Value t198990[] = {({ const Value t198991[] = {Value(56.7), Value((-53.6)), Value(2.5), Value(3.0)}; call(G.ov2_3320, undefined, t198991, uint32_t(4)); }), Value((-56.6)), Value((-50.6)), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), listed({Value(100.0), Value(106.0), Value(110.0)})})})}; invoke(t198989, NM(192), SITE(123569), t198990, uint32_t(4)); }); });
return undefined;
}
// dim5 119270
Value w13510(const Call& c) { (void)c;     Value P14_79858 = c[0]; Value d_79859 = c[1]; Value w_79860 = c[2]; Value a2_79861 = c[3]; 
if (!truthy(get(get(P14_79858, NM(80), SITE(124109)), NM(355), SITE(124110)))) {
(void)({ const Value t200501 = P14_79858; ({ const Value t200502[] = {d_79859, w_79860, TX(1408), a2_79861}; invoke(t200501, NM(1709), SITE(124111), t200502, uint32_t(4)); }); });
}
return undefined;
}
// draw 119626
Value w13561(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80134 = c[0]; Value L2_80135 = c[1]; Value X_80136 = c[2]; 
const Value t201215 = listOf(({ const Value t201214[] = {P14_80134, L2_80135, X_80136, made(SHAPE(1895), {Value(0.72), Value(0.46), Value(9.0), Value(7.0), Value(4.0)})}; call(G.gap2_3483, undefined, t201214, uint32_t(4)); })); Value x_80137 = element(t201215, 0.0); Value y_80138 = element(t201215, 1.0);
(void)({ const Value t201216[] = {P14_80134, Value((num(x_80137) * 1.12)), Value((num(x_80137) * 1.0)), Value(0.0), Value((num(y_80138) - 4.0)), Value(1.0), Value(8.0)}; call(G.swell_3480, undefined, t201216, uint32_t(7)); });
(void)({ const Value t201217[] = {P14_80134, Value((num(({ const Value t201218[] = {Value(4.0)}; call(X_80136, undefined, t201218, uint32_t(1)); })) * 0.88)), Value((num(({ const Value t201219[] = {Value((num(L2_80135) - 24.0))}; call(X_80136, undefined, t201219, uint32_t(1)); })) * 0.74)), Value(0.0), add(L2_80135, Value(20.0)), Value(7.0), Value(25.0), made(SHAPE(1892), {Value(4.0)})}; call(G.wing_3481, undefined, t201217, uint32_t(8)); });
(void)({ const Value t201220[] = {P14_80134, Value(0.0), Value(4.0), Value(9.0), Value((num(x_80137) * 0.34)), Value(4.0), Value(false)}; call(G.slits_3487, undefined, t201220, uint32_t(7)); });
Value q2_80139 = ({ const Value t201221[] = {Value((num(L2_80135) - 24.0))}; call(X_80136, undefined, t201221, uint32_t(1)); });
(void)({ const Value t201222[] = {P14_80134, Value((num(q2_80139) * 0.5)), Value((num(q2_80139) * 0.8)), Value((num(L2_80135) - 34.0)), Value((num(L2_80135) - 14.0))}; call(G.lid4_3489, undefined, t201222, uint32_t(5)); });
return undefined;
}
// draw 119671
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80165 = c[0]; Value L2_80166 = c[1]; Value X_80167 = c[2]; 
Value q2_80168 = ({ const Value t201274[] = {Value((num(L2_80166) * 0.5))}; call(X_80167, undefined, t201274, uint32_t(1)); }); Value y_80169 = ({ const Value t201275 = get(get(P14_80165, NM(80), SITE(124230)), NM(537), SITE(124231)); truthy(t201275) ? t201275 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t201276 = P14_80165; ({ const Value t201277[] = {({ const Value t201278[] = {Value(((-num(q2_80168)) * 0.13)), Value((num(L2_80166) * 0.02)), Value((num(q2_80168) * 0.13)), Value((num(L2_80166) * 0.97)), Value(0.0)}; call(G.box7_3488, undefined, t201278, uint32_t(5)); }), y_80169}; invoke(t201276, NM(154), SITE(124232), t201277, uint32_t(2)); }); });
(void)({ const Value t201279 = P14_80165; ({ const Value t201280[] = {({ const Value t201281[] = {Value(((-num(q2_80168)) * 0.48)), Value((num(L2_80166) * 0.6)), Value((num(q2_80168) * 0.48)), Value((num(L2_80166) * 0.84)), Value((num(q2_80168) * 0.44))}; call(G.box7_3488, undefined, t201281, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t201279, NM(154), SITE(124233), t201280, uint32_t(2)); }); });
(void)({ const Value t201282 = P14_80165; ({ const Value t201283[] = {({ const Value t201284[] = {Value(((-num(q2_80168)) * 0.07)), Value((num(L2_80166) * 0.2)), Value((num(q2_80168) * 0.07)), Value((num(L2_80166) * 0.235)), Value(1.0)}; call(G.box7_3488, undefined, t201284, uint32_t(5)); }), TX(1408)}; invoke(t201282, NM(154), SITE(124234), t201283, uint32_t(2)); }); });
(void)({ const Value t201285 = P14_80165; ({ const Value t201286[] = {glue({TX(2295), ({ const Value t201287[] = {Value(((-num(q2_80168)) * 0.9))}; call(G.N5_3479, undefined, t201287, uint32_t(1)); }), TX(25), ({ const Value t201288[] = {Value((num(L2_80166) * 0.34))}; call(G.N5_3479, undefined, t201288, uint32_t(1)); }), TX(2296), ({ const Value t201289[] = {Value((num(q2_80168) * 0.9))}; call(G.N5_3479, undefined, t201289, uint32_t(1)); }), TX(25), ({ const Value t201290[] = {Value((num(L2_80166) * 0.34))}; call(G.N5_3479, undefined, t201290, uint32_t(1)); })}), Value(0.4), TX(1408), Value(0.5)}; invoke(t201285, NM(156), SITE(124235), t201286, uint32_t(4)); }); });
return undefined;
}
// car 120185
Value w13623(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_80356 = c[0]; Value spec_80357 = c[1]; 
Value q2_80358 = ({ const Value t201829 = get(self, NM(1363), SITE(124712)); ({ const Value t201830[] = {key7_80356}; invoke(t201829, NM(147), SITE(124713), t201830, uint32_t(1)); }); });
if (!truthy(q2_80358)) {
{
(void)({ const Value t201831 = get(self, NM(1363), SITE(124714)); ({ const Value t201832[] = {key7_80356, (q2_80358 = made(SHAPE(1921), {null}))}; invoke(t201831, NM(150), SITE(124715), t201832, uint32_t(2)); }); });
Value m3_80359 = ({ Obj* t201833 = object(2); t201833->put(NM(167), key7_80356); copyInto(t201833, spec_80357); Value{t201833}; });
if (truthy(get(self, NM(107), SITE(124716)))) {
(void)({ const Value t201834 = get(self, NM(107), SITE(124717)); ({ const Value t201835[] = {made(SHAPE(1922), {m3_80359})}; invoke(t201834, NM(2300), SITE(124718), t201835, uint32_t(1)); }); });
} else {
(void)({ const Value t201836 = get(self, NM(191), SITE(124719)); ({ const Value t201837[] = {m3_80359}; invoke(t201836, NM(898), SITE(124720), t201837, uint32_t(1)); }); });
}
}
}
(void)({ Value t201840 = q2_80358; ({ const Value t201839 = ({ const Value t201838 = global(NM(997), SITE(124721)); invoke(t201838, NM(907), SITE(124722), nullptr, uint32_t(0)); }); set(t201840, NM(1094), t201839, SITE(124723)); t201839; }); });
return get(q2_80358, NM(506), SITE(124724));
}
// function 120619
Value w13675(const Call& c) { (void)c;   const Value f3_80585 = c.fn->held_()[0]; const Value r_80586 = c.fn->held_()[1];  Value i_80615 = c[0]; 
return Value((num(({ Value t202482 = element(f3_80585, i_80615); add(t202482, element(r_80586, i_80615)); })) / 2.0));
}
// pt 120619
Value f13676(double u_80616, Value y_80617, Value v_80618, Value C3_80595, Value U2_80593, Value V3_80594) { 
return listed({({ Value t202484 = ({ Value t202483 = element(C3_80595, 0.0); add(t202483, Value((num(element(U2_80593, 0.0)) * u_80616))); }); add(t202484, Value((num(element(V3_80594, 0.0)) * num(v_80618)))); }), add(({ Value t202485 = element(C3_80595, 1.0); add(t202485, Value((num(element(U2_80593, 1.0)) * u_80616))); }), y_80617), ({ Value t202487 = ({ Value t202486 = element(C3_80595, 2.0); add(t202486, Value((num(element(U2_80593, 2.0)) * u_80616))); }); add(t202487, Value((num(element(V3_80594, 2.0)) * num(v_80618)))); })});
}
// function 122390
Value w13825(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K_81537 = c.fn->held_()[0]; const Value s2_81506 = c.fn->held_()[1]; const Value yard3_81626 = c.fn->held_()[2]; const Value alive2_81627 = c.fn->held_()[3];   
return ({ const Value t205374 = get(self, NM(1419), SITE(127802)); ({ const Value t205375[] = {self, K_81537, s2_81506, ({ Arr* t205376 = array(2); spread(t205376, yard3_81626); spread(t205376, alive2_81627); Value{t205376}; })}; invoke(t205374, NM(271), SITE(127803), t205375, uint32_t(4)); }); });
}
// bodies 122460
Value w13831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_81643 = c[0]; Value far6_81644 = c[1]; Value K_81645 = c[2]; Value L2_81646 = c[3]; Value lit6_81647 = c[4]; Value O2_81648 = c[5]; Value seen2_81649 = c[6]; Value roofed2_81650 = c[7]; 
Value gl_81651 = get(self, NM(278), SITE(127809)); Value g_81652 = get(gl_81651, NM(192), SITE(127810)); Value sun_81653 = get(get(K_81645, NM(287), SITE(127811)), NM(222), SITE(127812)); double a2_81655 = Jmax(0.02, std::sin(num(get(sun_81653, NM(290), SITE(127813)))));
(void)({ const Value t205384 = g_81652; ({ const Value t205385[] = {get(g_81652, NM(1675), SITE(127814))}; invoke(t205384, NM(2978), SITE(127815), t205385, uint32_t(1)); }); });
(void)({ const Value t205386 = gl_81651; ({ const Value t205387[] = {TX(641), made(SHAPE(1957), {Value(0.0), seen2_81649, Value(0.0), listed({Value(({ double t205388 = std::sin(num(get(sun_81653, NM(293), SITE(127816)))); (t205388 * std::cos(num(get(sun_81653, NM(290), SITE(127817))))); })), Value(a2_81655), Value(({ double t205389 = (-std::cos(num(get(sun_81653, NM(293), SITE(127818))))); (t205389 * std::cos(num(get(sun_81653, NM(290), SITE(127819))))); }))}), Value((truthy(roofed2_81650) ? 0.0 : ({ double t205391 = Jmin(1.0, num(get(L2_81646, NM(246), SITE(127820)))); (t205391 * num(({ const Value t205390[] = {Value(std::sin(num(get(sun_81653, NM(290), SITE(127821))))), Value((-0.02)), Value(0.06)}; call(G.ease_28, undefined, t205390, uint32_t(3)); }))); }))), listed({Value(f13832(0.0, L2_81646)), Value(f13832(1.0, L2_81646)), Value(f13832(2.0, L2_81646))}), listed({Value(f13832(3.0, L2_81646)), Value(f13832(4.0, L2_81646)), Value(f13832(5.0, L2_81646))})})}; invoke(t205386, NM(568), SITE(127822), t205387, uint32_t(2)); }); });

{ Value n3_81662 = lengthOf(near11_81643, SITE(127823));
for (; truthy(({ const double t205393 = num(n3_81662); n3_81662 = Value((t205393 - 1.0)); t205393; })); ) {
{
Value q2_81663 = element(near11_81643, n3_81662);
bool on13_81664 = false;
for (Walk t205394(get(q2_81663, NM(413), SITE(127824))); t205394.next();) { Value i_81665 = t205394.now();
if (truthy(({ Value t205396; t205396 = ({ const Value t205397 = i_81665; if (t205397.none()) goto L205395; get(t205397, NM(417), SITE(127825)); }); L205395: t205396; }))) {
{
if (!on13_81664) {
{
(void)({ const Value t205398 = gl_81651; ({ const Value t205399[] = {TX(2292), ({ const Value t205400[] = {q2_81663}; call(O2_81648, undefined, t205400, uint32_t(1)); })}; invoke(t205398, NM(150), SITE(127826), t205399, uint32_t(2)); }); });
(void)(on13_81664 = true);
}
}
(void)f13833(i_81665, gl_81651, lit6_81647);
}
}
}
}
} }
Value edge5_81657 = ({ const Value t205401 = near11_81643; ({ const Value t205402[] = {Value(function(w13835, "", 1, {K_81645, seen2_81649}, 2))}; invoke(t205401, NM(4), SITE(127827), t205402, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_81657, SITE(127828)))) {
{
(void)({ const Value t205403 = gl_81651; ({ const Value t205404[] = {TX(12653), Value(1.0)}; invoke(t205403, NM(150), SITE(127829), t205404, uint32_t(2)); }); });

(void)({ const Value t205405 = g_81652; ({ const Value t205406[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t205405, NM(3095), SITE(127830), t205406, uint32_t(4)); }); });
(void)f13837(edge5_81657, gl_81651, O2_81648, lit6_81647);
(void)({ const Value t205407 = g_81652; ({ const Value t205408[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205407, NM(3095), SITE(127831), t205408, uint32_t(4)); }); });
(void)({ const Value t205409 = g_81652; ({ const Value t205410[] = {get(g_81652, NM(1675), SITE(127832))}; invoke(t205409, NM(1676), SITE(127833), t205410, uint32_t(1)); }); });
(void)({ const Value t205411 = g_81652; ({ const Value t205412[] = {get(g_81652, NM(3046), SITE(127834))}; invoke(t205411, NM(3047), SITE(127835), t205412, uint32_t(1)); }); });
(void)f13837(edge5_81657, gl_81651, O2_81648, lit6_81647);
(void)({ const Value t205413 = g_81652; ({ const Value t205414[] = {get(g_81652, NM(1675), SITE(127836))}; invoke(t205413, NM(2978), SITE(127837), t205414, uint32_t(1)); }); });
(void)({ const Value t205415 = gl_81651; ({ const Value t205416[] = {TX(12653), Value(0.0)}; invoke(t205415, NM(150), SITE(127838), t205416, uint32_t(2)); }); });
}
}
(void)({ const Value t205417 = gl_81651; ({ const Value t205418[] = {TX(12654), Value(1000000.0)}; invoke(t205417, NM(150), SITE(127839), t205418, uint32_t(2)); }); });
for (Walk t205419(far6_81644); t205419.next();) { Value q2_81671 = t205419.now();
{
(void)({ const Value t205420 = gl_81651; ({ const Value t205421[] = {TX(2292), ({ const Value t205422 = self; ({ const Value t205423[] = {q2_81671, get(self, NM(772), SITE(127840))}; invoke(t205422, NM(3102), SITE(127841), t205423, uint32_t(2)); }); })}; invoke(t205420, NM(150), SITE(127842), t205421, uint32_t(2)); }); });
(void)f13833(q2_81671, gl_81651, lit6_81647);
}
}
(void)({ const Value t205424 = g_81652; ({ const Value t205425[] = {get(g_81652, NM(1675), SITE(127843))}; invoke(t205424, NM(1676), SITE(127844), t205425, uint32_t(1)); }); });
return undefined;
}
// front5 122658
Value f13848(Value q2_81792) { 
Value l_81793 = ({ const Value t205791 = ({ Value t205788; t205788 = ({ const Value t205789 = get(get(q2_81792, NM(571), SITE(128210)), NM(330), SITE(128211)); if (t205789.none()) goto L205787; ({ const Value t205790[] = {Value(function(w13849, "", 1, {}, 2))}; invoke(t205789, NM(4), SITE(128212), t205790, uint32_t(1)); }); }); L205787: t205788; }); truthy(t205791) ? t205791 : Value(array()); }); Value low9_81794 = ({ const Value t205794 = ({ const Value t205792 = l_81793; ({ const Value t205793[] = {Value(function(w13850, "", 1, {}, 2))}; invoke(t205792, NM(326), SITE(128213), t205793, uint32_t(1)); }); }); truthy(t205794) ? t205794 : element(l_81793, 0.0); });
return (truthy(low9_81794) ? made(SHAPE(1944), {Value(((std::fabs(num(get(low9_81794, NM(0), SITE(128215)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_81794, NM(0), SITE(128214)))))), get(low9_81794, NM(33), SITE(128216)), Value((num(get(get(q2_81792, NM(571), SITE(128217)), NM(11), SITE(128218))) / 2.0))}) : made(SHAPE(1944), {Value((num(get(get(q2_81792, NM(571), SITE(128219)), NM(32), SITE(128220))) * 0.36)), Value(0.66), Value((num(get(get(q2_81792, NM(571), SITE(128221)), NM(11), SITE(128222))) / 2.0))}));
}
// clamp11 122740
Value w13857(const Call& c) { (void)c;     Value x_81842 = c[0]; Value t205895 = c[1]; if (t205895.undef()) t205895 = Value(0.0); Value a2_81843 = t205895; Value t205896 = c[2]; if (t205896.undef()) t205896 = Value(1.0); Value b_81844 = t205896; 
return (less(x_81842, a2_81843, 0) ? a2_81843 : (less(x_81842, b_81844, 1) ? b_81844 : x_81842));
}
// v 122762
Value w13866(const Call& c) { (void)c;     Value t_81858 = c[0]; 
return ({ const Value t205920 = get(t_81858, NM(2179), SITE(128328)); !t205920.none() ? t205920 : Value(20.0); });
}
// tx 122824
Value w13881(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81916 = c[0]; Value x_81917 = c[1]; Value y_81918 = c[2]; Value h4_81919 = c[3]; Value c2_81920 = c[4]; Value t205976 = c[5]; if (t205976.undef()) t205976 = TX(34); Value al_81921 = t205976; Value t205977 = c[6]; if (t205977.undef()) t205977 = Value(600.0); Value w_81922 = t205977; Value t205978 = c[7]; if (t205978.undef()) t205978 = Value(1.0); Value sx_81923 = t205978; 
if (({ double t205979 = (num(h4_81919) * num(get(self, NM(3120), SITE(128362)))); (t205979 < (G.LEAST_3603 * 0.98)); })) {
return Value(0.0);
}
Value q2_81924 = get(self, NM(0), SITE(128363)); double f3_81925 = (1.0 / 32.0);
(void)({ const Value t205980 = q2_81924; invoke(t205980, NM(54), SITE(128364), nullptr, uint32_t(0)); });
(void)({ const Value t205981 = q2_81924; ({ const Value t205982[] = {x_81917, y_81918}; invoke(t205981, NM(153), SITE(128365), t205982, uint32_t(2)); }); });
(void)({ const Value t205983 = q2_81924; ({ const Value t205984[] = {Value((((num(h4_81919) / 0.7) * f3_81925) * num(sx_81923))), Value(((num(h4_81919) / 0.7) * f3_81925))}; invoke(t205983, NM(128), SITE(128366), t205984, uint32_t(2)); }); });
(void)({ const Value t205985 = glue({w_81922, TX(12661)}); set(q2_81924, NM(48), t205985, SITE(128367)); t205985; });
(void)({ const Value t205986 = al_81921; set(q2_81924, NM(52), t205986, SITE(128368)); t205986; });
(void)({ const Value t205987 = TX(2262); set(q2_81924, NM(1665), t205987, SITE(128369)); t205987; });
(void)({ const Value t205988 = c2_81920; set(q2_81924, NM(49), t205988, SITE(128370)); t205988; });
(void)({ const Value t205989 = q2_81924; ({ const Value t205990[] = {s2_81916, Value(0.0), Value((0.35 * 32.0))}; invoke(t205989, NM(53), SITE(128371), t205990, uint32_t(3)); }); });
(void)({ const Value t205991 = q2_81924; invoke(t205991, NM(61), SITE(128372), nullptr, uint32_t(0)); });
return Value(1.0);
}
// reel 123747
Value w13965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82414 = c[0]; Value c2_82415 = c[1]; 
Value q2_82416 = get(c2_82415, NM(3134), SITE(129370)); Value s2_82417 = ({ const Value t207045 = Value(toStr(Value(Jmod(std::floor((({ Value t207044 = get(self, NM(1204), SITE(129371)); (num(t207044) * num(get(G.U_107, NM(107), SITE(129372)))); }) * 10.0)), 10000.0)))); ({ const Value t207046[] = {Value(4.0), TX(33)}; invoke(t207045, NM(955), SITE(129373), t207046, uint32_t(2)); }); }); double w_82418 = (num(get(q2_82416, NM(155), SITE(129374))) * 0.92); double X_82419 = (num(get(c2_82415, NM(0), SITE(129375))) - (w_82418 * 2.0));
(void)({ const Value t207047 = p_82414; ({ const Value t207048[] = {Value((X_82419 - (w_82418 * 0.12))), Value(({ Value t207049 = get(q2_82416, NM(33), SITE(129376)); (num(t207049) - (num(get(q2_82416, NM(155), SITE(129377))) * 0.72)); })), Value((w_82418 * 4.24)), Value((num(get(q2_82416, NM(155), SITE(129378))) * 1.44)), element(get(q2_82416, NM(199), SITE(129379)), 0.0)}; invoke(t207047, NM(227), SITE(129380), t207048, uint32_t(5)); }); });
(void)({ const Value t207050 = p_82414; ({ const Value t207051[] = {Value((X_82419 + (w_82418 * 3.0))), Value(({ Value t207052 = get(q2_82416, NM(33), SITE(129381)); (num(t207052) - (num(get(q2_82416, NM(155), SITE(129382))) * 0.72)); })), Value((w_82418 * 1.1)), Value((num(get(q2_82416, NM(155), SITE(129383))) * 1.44)), element(get(q2_82416, NM(199), SITE(129384)), 2.0)}; invoke(t207050, NM(227), SITE(129385), t207051, uint32_t(5)); }); });
{ double i_82420 = 0.0;
for (; (i_82420 < 4.0); (i_82420 = (i_82420 + 1.0))) {
(void)({ const Value t207054 = p_82414; ({ const Value t207055[] = {element(s2_82417, i_82420), Value((X_82419 + (w_82418 * (i_82420 + 0.5)))), get(q2_82416, NM(33), SITE(129386)), get(q2_82416, NM(155), SITE(129387)), element(get(q2_82416, NM(199), SITE(129388)), 1.0), G.DIN2_3605}; invoke(t207054, NM(2380), SITE(129389), t207055, uint32_t(6)); }); });
} }
return undefined;
}
// ground 123866
Value w13995(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_82548 = c[0]; Value t207244 = c[1]; if (t207244.undef()) t207244 = Value(1.0); Value a2_82549 = t207244; 
Value e_82550 = Value(array()); Value down5_82551 = ({ const Value t207245[] = {get(self, NM(730), SITE(129473))}; call(G.list2_3641, undefined, t207245, uint32_t(1)); });
{ Value u_82553 = get(self, NM(3142), SITE(129474));
for (; less(u_82553, Value(100.0), 0); (void)(u_82553 = add(u_82553, Value(4.0)))) {
(void)({ const Value t207247 = e_82550; ({ const Value t207248[] = {listed({u_82553, ({ const Value t207249 = self; ({ const Value t207250[] = {u_82553}; invoke(t207249, NM(38), SITE(129475), t207250, uint32_t(1)); }); }), Value(({ Value t207251 = u_82553; equal(t207251, get(self, NM(3142), SITE(129476))); }))})}; invoke(t207247, NM(5), SITE(129477), t207248, uint32_t(1)); }); });
} }
Value d_82552 = ({ const Value t207252[] = {({ const Value t207261 = ({ Arr* t207253 = array(5); spread(t207253, e_82550); t207253->push(listed({Value(100.0), ({ const Value t207254 = self; ({ const Value t207255[] = {Value(100.0)}; invoke(t207254, NM(38), SITE(129478), t207255, uint32_t(1)); }); }), Value(true)})); t207253->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t207253->push(listed({element(({ const Value t207256 = down5_82551; ({ const Value t207257[] = {Value((-1.0))}; invoke(t207256, NM(6), SITE(129479), t207257, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t207253, ({ const Value t207260 = ({ const Value t207258 = down5_82551; ({ const Value t207259[] = {Value(1.0)}; invoke(t207258, NM(187), SITE(129480), t207259, uint32_t(1)); }); }); invoke(t207260, NM(177), SITE(129481), nullptr, uint32_t(0)); })); Value{t207253}; }); ({ const Value t207262[] = {Value(function(w13996, "", 1, {self}, 2))}; invoke(t207261, NM(41), SITE(129482), t207262, uint32_t(1)); }); }), Value(true)}; call(G.curve3_3642, undefined, t207252, uint32_t(2)); });
(void)({ const Value t207263 = d_82552; set(self, NM(1724), t207263, SITE(129483)); t207263; });
(void)({ const Value t207264 = get(self, NM(601), SITE(129484)); ({ const Value t207265[] = {d_82552, col_82548, a2_82549}; invoke(t207264, NM(154), SITE(129485), t207265, uint32_t(3)); }); });
return d_82552;
}
// door 124825
Value w14077(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82846 = c[0]; 
(void)({ const Value t208571 = D9_82846; ({ const Value t208572[] = {({ const Value t208573 = D9_82846; ({ const Value t208574[] = {Value(0.0), Value(60.0)}; invoke(t208573, NM(1175), SITE(130137), t208574, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1408), Value(0.8)}), listed({Value(0.55), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.08)})})}; invoke(t208571, NM(192), SITE(130138), t208572, uint32_t(2)); }); });
(void)({ const Value t208575 = D9_82846; ({ const Value t208576[] = {TX(12742), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t208575, NM(156), SITE(130139), t208576, uint32_t(4)); }); });
Value I2_82847 = TX(12893);
(void)({ const Value t208577 = D9_82846; ({ const Value t208578[] = {I2_82847, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t208577, NM(154), SITE(130140), t208578, uint32_t(2)); }); });
(void)({ const Value t208579 = D9_82846; ({ const Value t208580[] = {I2_82847, listed({listed({Value(0.0), TX(1408), Value(0.62)}), listed({Value(0.7), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t208579, NM(192), SITE(130141), t208580, uint32_t(2)); }); });
(void)({ const Value t208581 = D9_82846; ({ const Value t208582[] = {I2_82847, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t208581, NM(306), SITE(130142), t208582, uint32_t(4)); }); });
(void)({ const Value t208583 = D9_82846; ({ const Value t208584[] = {({ const Value t208585 = D9_82846; ({ const Value t208586[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t208585, NM(204), SITE(130143), t208586, uint32_t(5)); }); }), TX(1408)}; invoke(t208583, NM(154), SITE(130144), t208584, uint32_t(2)); }); });
(void)({ const Value t208587 = D9_82846; ({ const Value t208588[] = {({ const Value t208589 = D9_82846; ({ const Value t208590[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t208589, NM(204), SITE(130145), t208590, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t208587, NM(306), SITE(130146), t208588, uint32_t(4)); }); });
(void)({ const Value t208591 = D9_82846; ({ const Value t208592[] = {({ const Value t208593 = D9_82846; ({ const Value t208594[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t208593, NM(204), SITE(130147), t208594, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t208591, NM(154), SITE(130148), t208592, uint32_t(4)); }); });
for (Walk t208595(listed({Value(22.0), Value(24.4)})); t208595.next();) { Value h4_82848 = t208595.now();
(void)({ const Value t208596 = D9_82846; ({ const Value t208597[] = {listed({listed({Value(22.0), h4_82848}), listed({Value(60.0), h4_82848})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t208596, NM(156), SITE(130149), t208597, uint32_t(4)); }); });
}
(void)({ const Value t208598[] = {D9_82846, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank3_3656, undefined, t208598, uint32_t(6)); });
return undefined;
}
// function 124867
Value w14080(const Call& c) { (void)c;     const Value t208633 = listOf(c[0]); Value u_82855 = element(t208633, 0.0); Value v_82856 = element(t208633, 1.0); 
return listed({u_82855, Value((num(v_82856) - 0.9))});
}
// lamps 125505
Value w14120(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 126713
Value w14306(const Call& c) { (void)c;   const Value s2_83438 = c.fn->held_()[0];  Value p2_83442 = c[0]; 
Value q2_83443 = ({ const Value t210503 = get(s2_83438, NM(3138), SITE(131373)); !t210503.none() ? t210503 : Value(0.7); }); Value u_83444 = get(s2_83438, NM(93), SITE(131374));
(void)({ const Value t210504 = p2_83442; ({ const Value t210505[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(13076), Value(0.0)}; invoke(t210504, NM(97), SITE(131375), t210505, uint32_t(6)); }); });
(void)({ const Value t210506 = p2_83442; ({ const Value t210507[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(13077), Value(0.0)}; invoke(t210506, NM(97), SITE(131376), t210507, uint32_t(6)); }); });
(void)({ const Value t210508 = p2_83442; ({ const Value t210509[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(13078), Value(0.0)}; invoke(t210508, NM(97), SITE(131377), t210509, uint32_t(6)); }); });
{ double n3_83449 = 0.0;
for (; (n3_83449 < 9.0); (n3_83449 = (n3_83449 + 1.0))) {
{
double X_83450 = ((0.05 + Jmod((Jmod(({ double t210511 = (n3_83449 * 0.06); (t210511 - (num(u_83444) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t210512 = p2_83442; ({ const Value t210513[] = {Value(X_83450), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_83449) & i32(1.0))) ? TX(2399) : TX(2396)), Value(0.0)}; invoke(t210512, NM(97), SITE(131378), t210513, uint32_t(6)); }); });
}
} }
(void)({ const Value t210514 = p2_83442; ({ const Value t210515[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(13079), Value(0.006)}; invoke(t210514, NM(156), SITE(131379), t210515, uint32_t(3)); }); });
double a2_83445 = (0.16 + (0.03 * std::sin((num(u_83444) * 0.7)))); double b_83446 = (0.15 + (0.04 * std::sin(((num(u_83444) * 0.53) + 1.0))));
(void)({ const Value t210516 = p2_83442; ({ const Value t210517[] = {({ const Value t210518 = get(s2_83438, NM(169), SITE(131380)); !t210518.none() ? t210518 : Value(36.0); }), Value(b_83446), Value(0.2), Value(0.055), made(SHAPE(1981), {({ const Value t210519 = get(s2_83438, NM(3159), SITE(131381)); !t210519.none() ? t210519 : Value(0.0); }), Value(1.0), Value(((-num(u_83444)) * 30.0))})}; invoke(t210516, NM(898), SITE(131382), t210517, uint32_t(5)); }); });
(void)({ const Value t210520 = p2_83442; ({ const Value t210521[] = {({ const Value t210522 = get(s2_83438, NM(100), SITE(131383)); !t210522.none() ? t210522 : Value(0.0); }), Value(a2_83445), Value(0.125), Value(0.068), made(SHAPE(1981), {({ const Value t210523 = get(s2_83438, NM(2666), SITE(131384)); !t210523.none() ? t210523 : Value(0.0); }), Value(1.0), Value(((-num(u_83444)) * 30.0))})}; invoke(t210520, NM(898), SITE(131385), t210521, uint32_t(5)); }); });
if (truthy(get(s2_83438, NM(1115), SITE(131386)))) {
{
(void)({ const Value t210524 = p2_83442; ({ const Value t210525[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(13080), Value(0.0)}; invoke(t210524, NM(97), SITE(131387), t210525, uint32_t(6)); }); });
(void)({ const Value t210526 = p2_83442; ({ const Value t210527[] = {get(s2_83438, NM(1115), SITE(131388)), Value(0.16), Value(0.355), Value(0.036), TX(1445)}; invoke(t210526, NM(93), SITE(131389), t210527, uint32_t(5)); }); });
}
}
double bad_83447 = (1.0 - num(q2_83443));
{ double n3_83451 = 0.0;
for (; (n3_83451 < (70.0 * bad_83447)); (n3_83451 = (n3_83451 + 1.0))) {
{
double r_83452 = Jmod(std::fabs((std::sin(({ double t210529 = (n3_83451 * 91.7); (t210529 + (std::floor((num(u_83444) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_83453 = Jmod(std::fabs((std::sin(({ double t210530 = (n3_83451 * 47.3); (t210530 + (std::floor((num(u_83444) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t210531 = p2_83442; ({ const Value t210532[] = {Value((0.05 + (r_83452 * 0.39))), Value((0.095 + (z_83453 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_83451) & i32(1.0))) ? TX(13081) : TX(13082)), Value(0.0)}; invoke(t210531, NM(97), SITE(131390), t210532, uint32_t(6)); }); });
}
} }
double y_83448 = (0.095 + (0.31 - Jmod((num(u_83444) * (0.05 + (0.2 * bad_83447))), 0.31)));
(void)({ const Value t210533 = p2_83442; ({ const Value t210534[] = {Value(0.05), Value(y_83448), Value(0.39), Value((0.02 + (0.03 * bad_83447))), TX(5024), Value(0.0)}; invoke(t210533, NM(97), SITE(131391), t210534, uint32_t(6)); }); });
if (less(get(p2_83442, NM(107), SITE(131392)), Value(55.0), 1)) {
{ double n3_83454 = 0.0;
for (; (n3_83454 < 15.0); (n3_83454 = (n3_83454 + 1.0))) {
(void)({ const Value t210536 = p2_83442; ({ const Value t210537[] = {Value(0.05), Value((0.1 + (n3_83454 * 0.0205))), Value(0.39), Value(0.006), TX(473), Value(0.0)}; invoke(t210536, NM(97), SITE(131393), t210537, uint32_t(6)); }); });
} }
}
return undefined;
}
// spud 126967
Value w14355(const Call& c) { Globals& G = *now_; (void)c;     Value p_83575 = c[0]; Value t210914 = c[1]; if (t210914.undef()) t210914 = Value(0.05); Value r_83576 = t210914; Value done2_83577 = c[2]; 
(void)({ const Value t210915 = p_83575; ({ const Value t210916[] = {Value(0.0), Value(0.0), Value((num(r_83576) * 1.25)), r_83576, (truthy(done2_83577) ? TX(13163) : G.SPUD_3778), G.INK6_3773, Value(0.004)}; invoke(t210915, NM(586), SITE(131600), t210916, uint32_t(7)); }); });
for (Walk t210917(listed({listed({Value((-0.5)), Value(0.2)}), listed({Value(0.3), Value((-0.3))}), listed({Value(0.6), Value(0.35)})})); t210917.next();) { const Value t210918 = listOf(t210917.now()); Value a2_83578 = element(t210918, 0.0); Value b_83579 = element(t210918, 1.0);
(void)({ const Value t210919 = p_83575; ({ const Value t210920[] = {Value((num(a2_83578) * num(r_83576))), Value((num(b_83579) * num(r_83576))), Value((num(r_83576) * 0.1)), (truthy(done2_83577) ? TX(5893) : TX(13164)), Value(0.0)}; invoke(t210919, NM(80), SITE(131601), t210920, uint32_t(5)); }); });
}
return undefined;
}
// doused 129067
Value w14526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(self, NM(3192), SITE(133309));
}
// steam 130648
Value w14621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85260 = c[0]; Value q2_85261 = c[1]; Value L2_85262 = c[2]; 
Value C3_85263 = get(self, NM(99), SITE(135413)); Value f3_85264 = get(self, NM(484), SITE(135414)); Value u_85265 = get(self, NM(93), SITE(135415));
if (truthy(({ const Value t215630 = ({ const Value t215629 = ({ const Value t215628 = ({ const Value t215627 = ({ const Value t215626 = get(A3_85260, NM(3066), SITE(135416)); truthy(t215626) ? t215626 : Value(!equal(get(self, NM(9), SITE(135417)), TX(1091))); }); truthy(t215627) ? t215627 : Value(!less(get(C3_85263, NM(1805), SITE(135418)), Value(0.2), 1)); }); truthy(t215628) ? t215628 : Value(less(u_85265, Value(0.0), 0)); }); truthy(t215629) ? t215629 : Value(less(u_85265, Value(9.0), 1)); }); truthy(t215630) ? t215630 : Value(equal(get(C3_85263, NM(9), SITE(135419)), TX(1209))); }))) {
return undefined;
}
double v_85266 = std::fabs(num(({ const Value t215631 = get(f3_85264, NM(141), SITE(135420)); !t215631.none() ? t215631 : get(self, NM(867), SITE(135421)); }))); double much2_85267 = ({ double t215634 = ({ double t215632 = (0.45 + (0.55 * std::exp(((-num(u_85265)) * 0.7)))); (t215632 * std::exp(((-Jmax(0.0, (num(u_85265) - 4.0))) * 0.6))); }); (t215634 * num(({ const Value t215633[] = {Value((num(u_85265) * 7.0))}; call(G.clamp19_3888, undefined, t215633, uint32_t(1)); }))); }); double T4_85268 = (1.15 / (0.7 + (v_85266 * 0.07))); Value mid6_85269 = (truthy(get(self, NM(1115), SITE(135426))) ? get(get(self, NM(571), SITE(135422)), NM(339), SITE(135423)) : Value(({ Value t215635 = get(f3_85264, NM(297), SITE(135424)); (num(t215635) - num(get(C3_85263, NM(525), SITE(135425)))); }))); Value white2_85270 = ({ const Value t215636 = L2_85262; ({ const Value t215637[] = {listed({Value(196.0), Value(200.0), Value(202.0)})}; invoke(t215636, NM(229), SITE(135427), t215637, uint32_t(1)); }); }); Value blue2_85271 = ({ const Value t215638 = L2_85262; ({ const Value t215639[] = {listed({Value(120.0), Value(126.0), Value(134.0)})}; invoke(t215638, NM(229), SITE(135428), t215639, uint32_t(1)); }); });
Value o_85272 = ({ const Value t215640 = self; ({ const Value t215641[] = {A3_85260, q2_85261, mid6_85269, get(get(self, NM(571), SITE(135429)), NM(77), SITE(135430)), Value(0.0)}; invoke(t215640, NM(6), SITE(135431), t215641, uint32_t(5)); }); }); double eye3_85273 = ({ double t215646 = ({ double t215643 = ({ Value t215642 = element(get(A3_85260, NM(772), SITE(135432)), 0.0); (num(t215642) - num(element(o_85272, 0.0))); }); (t215643 * num(element(get(A3_85260, NM(2227), SITE(135433)), 0.0))); }); (t215646 + ({ double t215645 = ({ Value t215644 = element(get(A3_85260, NM(772), SITE(135434)), 2.0); (num(t215644) - num(element(o_85272, 2.0))); }); (t215645 * num(element(get(A3_85260, NM(2227), SITE(135435)), 2.0))); })); }); double from3_85274 = (num(get(C3_85263, NM(11), SITE(135436))) * 0.44);
{ double i_85275 = 0.0;
for (; (i_85275 < 22.0); (i_85275 = (i_85275 + 1.0))) {
{
double a2_85276 = ({ double t215648 = (num(u_85265) / T4_85268); (t215648 + (i_85275 / 22.0)); }); double w_85277 = Jmod(a2_85276, 1.0); double n3_85278 = ((std::floor(a2_85276) * 22.0) + i_85275); Value x_85279 = ({ const Value t215649[] = {Value((from3_85274 - (0.5 * num(({ const Value t215650[] = {Value((n3_85278 + 5.0))}; call(G.rand_3894, undefined, t215650, uint32_t(1)); }))))), Value((eye3_85273 + 0.8)), Value(w_85277)}; call(G.mix14_3889, undefined, t215649, uint32_t(3)); }); double near11_85280 = (num(x_85279) - eye3_85273);
if ((near11_85280 < 0.75)) {
continue;
}
double side7_85281 = (({ double t215652 = (num(({ const Value t215651[] = {Value((n3_85278 + 9.0))}; call(G.rand_3894, undefined, t215651, uint32_t(1)); })) - 0.5); (t215652 * num(get(C3_85263, NM(32), SITE(135437)))); }) * (0.85 + (0.3 * w_85277))); Value y_85282 = ({ const Value t215653[] = {Value((num(get(C3_85263, NM(155), SITE(135438))) * 0.52)), Value(({ double t215656 = (({ Value t215654 = element(get(A3_85260, NM(772), SITE(135439)), 1.0); (num(t215654) - num(element(o_85272, 1.0))); }) - 0.25); (t215656 + (0.55 * num(({ const Value t215655[] = {Value((n3_85278 + 7.0))}; call(G.rand_3894, undefined, t215655, uint32_t(1)); })))); })), Value(Jpow(w_85277, 0.8))}; call(G.mix14_3889, undefined, t215653, uint32_t(3)); }); Value p_85283 = ({ const Value t215657 = self; ({ const Value t215658[] = {A3_85260, q2_85261, add(mid6_85269, x_85279), add(get(get(self, NM(571), SITE(135440)), NM(77), SITE(135441)), Value(side7_85281)), y_85282}; invoke(t215657, NM(6), SITE(135442), t215658, uint32_t(5)); }); });
(void)({ const Value t215659 = get(A3_85260, NM(2674), SITE(135443)); ({ const Value t215660[] = {element(p_85283, 0.0), element(p_85283, 1.0), element(p_85283, 2.0), Value((0.24 + (0.46 * w_85277))), (less(({ const Value t215661[] = {Value((n3_85278 + 1.0))}; call(G.rand_3894, undefined, t215661, uint32_t(1)); }), Value(0.65), 0) ? white2_85270 : blue2_85271), Value(Jmin(1.0, ({ double t215664 = ((((0.85 * much2_85267) * Jmin(1.0, (w_85277 * 5.0))) * (1.0 - (w_85277 * 0.55))) * num(({ const Value t215662[] = {Value(((near11_85280 - 0.75) / 0.4))}; call(G.clamp19_3888, undefined, t215662, uint32_t(1)); }))); (t215664 / num(({ const Value t215663[] = {Value(((near11_85280 - 0.6) / 2.4)), Value(0.06)}; call(G.clamp19_3888, undefined, t215663, uint32_t(2)); }))); })))}; invoke(t215659, NM(675), SITE(135444), t215660, uint32_t(6)); }); });
}
} }
return undefined;
}
// clean2 131631
Value w14730(const Call& c) { Globals& G = *now_; (void)c;     Value v_85692 = c[0]; 
return ({ const Value t216992 = ({ const Value t216990 = ({ const Value t216989 = ({ const Value t216987 = ({ const Value t216985 = Value(toStr(({ const Value t216984 = v_85692; !t216984.none() ? t216984 : TX(26); }))); ({ const Value t216986[] = {regex(TX(13320), "g"), TX(183)}; invoke(t216985, NM(1497), SITE(136832), t216986, uint32_t(2)); }); }); ({ const Value t216988[] = {regex(TX(1372), "g"), TX(183)}; invoke(t216987, NM(1497), SITE(136833), t216988, uint32_t(2)); }); }); invoke(t216989, NM(1025), SITE(136834), nullptr, uint32_t(0)); }); ({ const Value t216991[] = {Value(0.0), Value(G.LONG6_3936)}; invoke(t216990, NM(187), SITE(136835), t216991, uint32_t(2)); }); }); invoke(t216992, NM(1025), SITE(136836), nullptr, uint32_t(0)); });
}
// swipe 131759
Value w14740(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_85711 = box(null); Box* x02_85712 = box(Value(0.0)); Box* y02_85713 = box(Value(0.0)); Box* dx_85714 = box(Value(0.0)); Box* vx_85715 = box(Value(0.0)); Box* last3_85716 = box(Value(0.0)); Box* on13_85717 = box(Value(false)); Box* W6_85718 = box(Value(1.0)); Box* way2_85719 = box(Value(0.0)); Box* land_85720 = box(null);
Value at11_85721 = Value(function(w14741, "at11", 0, {self}, 2)); Value side7_85722 = Value(object());
Value beside4_85723 = Value(function(w14742, "beside4", 1, {self}, 2));
Value show3_85724 = Value(function(w14743, "show3", 1, {side7_85722, at11_85721, beside4_85723, self}, 2));

Value settle3_85727 = Value(function(w14746, "settle3", 0, {Value(reinterpret_cast<uint64_t>(land_85720), 0)}, 2));
Value end_85728 = Value(function(w14747, "end", 1, {Value(reinterpret_cast<uint64_t>(id_85711), 0), Value(reinterpret_cast<uint64_t>(on13_85717), 0), Value(reinterpret_cast<uint64_t>(way2_85719), 0), Value(reinterpret_cast<uint64_t>(dx_85714), 0), Value(reinterpret_cast<uint64_t>(W6_85718), 0), Value(reinterpret_cast<uint64_t>(vx_85715), 0), beside4_85723, settle3_85727, Value(reinterpret_cast<uint64_t>(land_85720), 0), at11_85721, side7_85722, self}, 2));
(void)({ const Value t217049 = get(self, NM(204), SITE(136924)); ({ const Value t217050[] = {TX(4418), Value(function(w14749, "", 1, {Value(reinterpret_cast<uint64_t>(id_85711), 0), settle3_85727, Value(reinterpret_cast<uint64_t>(x02_85712), 0), Value(reinterpret_cast<uint64_t>(y02_85713), 0), Value(reinterpret_cast<uint64_t>(way2_85719), 0), Value(reinterpret_cast<uint64_t>(vx_85715), 0), Value(reinterpret_cast<uint64_t>(dx_85714), 0), Value(reinterpret_cast<uint64_t>(on13_85717), 0), Value(reinterpret_cast<uint64_t>(last3_85716), 0), at11_85721, Value(reinterpret_cast<uint64_t>(W6_85718), 0), Value(reinterpret_cast<uint64_t>(land_85720), 0)}, 2))}; invoke(t217049, NM(2215), SITE(136925), t217050, uint32_t(2)); }); });
(void)({ const Value t217051[] = {TX(4419), Value(function(w14750, "", 1, {Value(reinterpret_cast<uint64_t>(id_85711), 0), Value(reinterpret_cast<uint64_t>(x02_85712), 0), Value(reinterpret_cast<uint64_t>(on13_85717), 0), Value(reinterpret_cast<uint64_t>(y02_85713), 0), at11_85721, Value(reinterpret_cast<uint64_t>(last3_85716), 0), Value(reinterpret_cast<uint64_t>(dx_85714), 0), Value(reinterpret_cast<uint64_t>(vx_85715), 0), Value(reinterpret_cast<uint64_t>(W6_85718), 0), Value(reinterpret_cast<uint64_t>(way2_85719), 0), show3_85724}, 2))}; call(global(NM(2215), SITE(136926)), undefined, t217051, uint32_t(2)); });
(void)({ const Value t217052[] = {TX(4420), Value(function(w14751, "", 1, {Value(reinterpret_cast<uint64_t>(id_85711), 0), Value(reinterpret_cast<uint64_t>(last3_85716), 0), Value(reinterpret_cast<uint64_t>(vx_85715), 0), end_85728}, 2))}; call(global(NM(2215), SITE(136927)), undefined, t217052, uint32_t(2)); });
(void)({ const Value t217053[] = {TX(4421), Value(function(w14752, "", 1, {Value(reinterpret_cast<uint64_t>(id_85711), 0), end_85728}, 2))}; call(global(NM(2215), SITE(136928)), undefined, t217053, uint32_t(2)); });
return undefined;
}
// on 132295
Value w14804(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85891 = c[0]; Value t217611 = c[1]; if (t217611.undef()) t217611 = Value(object()); Value d_85892 = t217611; 
Value k_85893 = ({ const Value t217612 = element(G.NAMES8_3965, e_85891); truthy(t217612) ? t217612 : e_85891; });
if (!truthy(({ const Value t217613 = self; invoke(t217613, NM(3342), SITE(137540), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t217614 = self; invoke(t217614, NM(91), SITE(137541), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_85894 = get(self, NM(907), SITE(137542)); Value p_85895 = get(self, NM(2961), SITE(137543)); Value W6_85896 = get(self, NM(1010), SITE(137544)); bool first3_85897 = !truthy(element(get(n3_85894, NM(2201), SITE(137545)), k_85893));
(void)({ const double t217615 = 1.0; put(get(n3_85894, NM(2201), SITE(137546)), k_85893, Value(t217615)); t217615; });
(void)({ const Value t217616 = get(self, NM(93), SITE(137547)); set(self, NM(3345), t217616, SITE(137548)); t217616; });
{ const Value t217617 = k_85893; int t217618 = -1; if (t217618 < 0 && equal(t217617, TX(4355))) t217618 = 0; if (t217618 < 0 && equal(t217617, TX(2570))) t217618 = 1; if (t217618 < 0 && equal(t217617, TX(4598))) t217618 = 2; if (t217618 < 0 && equal(t217617, TX(13450))) t217618 = 3; if (t217618 < 0 && equal(t217617, TX(1410))) t217618 = 4; if (t217618 < 0 && equal(t217617, TX(20))) t217618 = 5; if (t217618 < 0 && equal(t217617, TX(2940))) t217618 = 6; if (t217618 < 0 && equal(t217617, TX(13451))) t217618 = 7; if (t217618 < 0 && equal(t217617, TX(4238))) t217618 = 8; if (t217618 < 0 && equal(t217617, TX(13452))) t217618 = 9; if (t217618 < 0 && equal(t217617, TX(13453))) t217618 = 10; if (t217618 < 0 && equal(t217617, TX(13454))) t217618 = 11; if (t217618 < 0 && equal(t217617, TX(2806))) t217618 = 12; if (t217618 < 0 && equal(t217617, TX(13455))) t217618 = 13; if (t217618 < 0 && equal(t217617, TX(2546))) t217618 = 14; if (t217618 < 0 && equal(t217617, TX(4106))) t217618 = 15; if (t217618 < 0 && equal(t217617, TX(2547))) t217618 = 16; if (t217618 < 0 && equal(t217617, TX(13456))) t217618 = 17; if (t217618 < 0 && equal(t217617, TX(4735))) t217618 = 18; if (t217618 < 0 && equal(t217617, TX(4596))) t217618 = 19; if (t217618 < 0 && equal(t217617, TX(6795))) t217618 = 20; if (t217618 < 0 && equal(t217617, TX(13457))) t217618 = 21; if (t217618 < 0 && equal(t217617, TX(49))) t217618 = 22; if (t217618 < 0 && equal(t217617, TX(4740))) t217618 = 23; if (t217618 < 0 && equal(t217617, TX(4367))) t217618 = 24; if (t217618 < 0 && equal(t217617, TX(7680))) t217618 = 25; if (t217618 < 0 && equal(t217617, TX(2563))) t217618 = 26; if (t217618 < 0 && equal(t217617, TX(13458))) t217618 = 27; switch (t217618) {
case 0: {
{
Value stay_85898 = ({ const Value t217619[] = {({ Arr* t217620 = array(2); spread(t217620, ({ const Value t217621 = get(self, NM(1323), SITE(137549)); ({ const Value t217622[] = {Value(function(w14805, "", 1, {}, 2))}; invoke(t217621, NM(41), SITE(137550), t217622, uint32_t(1)); }); })); spread(t217620, ({ const Value t217623 = get(self, NM(418), SITE(137551)); ({ const Value t217624[] = {Value(function(w14806, "", 1, {}, 2))}; invoke(t217623, NM(41), SITE(137552), t217624, uint32_t(1)); }); })); Value{t217620}; })}; construct(global(NM(428), SITE(137553)), t217619, uint32_t(1)); });
(void)({ const Value t217632 = ({ const Value t217625 = global(NM(2), SITE(137554)); ({ const Value t217626[] = {({ const Value t217630 = ({ const Value t217627 = global(NM(2), SITE(137555)); ({ const Value t217628[] = {({ const Value t217629 = get(self, NM(512), SITE(137556)); truthy(t217629) ? t217629 : Value(object()); })}; invoke(t217627, NM(3), SITE(137557), t217628, uint32_t(1)); }); }); ({ const Value t217631[] = {Value(function(w14807, "", 1, {stay_85898}, 2))}; invoke(t217630, NM(4), SITE(137558), t217631, uint32_t(1)); }); })}; invoke(t217625, NM(1053), SITE(137559), t217626, uint32_t(1)); }); }); set(self, NM(512), t217632, SITE(137560)); t217632; });
}
(void)({ const Value t217633 = self; invoke(t217633, NM(1599), SITE(137561), nullptr, uint32_t(0)); });
(void)({ const Value t217634 = self; invoke(t217634, NM(521), SITE(137562), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_85897 && ({ Value t217635 = get(self, NM(2361), SITE(137563)); equal(t217635, Value(G.READY_3951)); })) && less(get(self, NM(3344), SITE(137564)), Value(0.75), 1))) {
{
(void)({ const Value t217636 = self; ({ const Value t217637[] = {Value(0.12)}; invoke(t217636, NM(3097), SITE(137565), t217637, uint32_t(1)); }); });
(void)({ const Value t217638 = self; ({ const Value t217639[] = {Value(0.3), Value(0.0), listed({TX(1203), TX(13459), TX(955)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217638, NM(3346), SITE(137566), t217639, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_85897 && ({ Value t217640 = get(self, NM(2361), SITE(137567)); equal(t217640, Value(G.RUN2_3953)); }))) {
{
(void)({ const Value t217641 = self; ({ const Value t217642[] = {Value(0.25)}; invoke(t217641, NM(3097), SITE(137568), t217642, uint32_t(1)); }); });
(void)({ const Value t217643 = self; ({ const Value t217644[] = {Value(1.0), listed({TX(13460), TX(772)}), made(SHAPE(2063), {Value(0.5), Value(true)})}; invoke(t217643, NM(2577), SITE(137569), t217644, uint32_t(3)); }); });
(void)({ const Value t217645 = self; ({ const Value t217646[] = {Value(0.7), Value(1.0), TX(13461), made(SHAPE(2064), {Value(0.9)})}; invoke(t217645, NM(3346), SITE(137570), t217646, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t217647 = 1.0; set(self, NM(3333), Value(t217647), SITE(137571)); t217647; });
(void)({ const Value t217648 = self; ({ const Value t217649[] = {Value(3.0), Value(0.9)}; invoke(t217648, NM(1971), SITE(137572), t217649, uint32_t(2)); }); });
if (first3_85897) {
(void)({ const Value t217650 = self; ({ const Value t217651[] = {Value(0.45), Value(0.0), TX(13462), made(SHAPE(2065), {Value(0.5), Value(true)})}; invoke(t217650, NM(3346), SITE(137573), t217651, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t217652 = 1.0; set(self, NM(3333), Value(t217652), SITE(137574)); t217652; });
(void)({ const Value t217653 = self; ({ const Value t217654[] = {Value(1.0), Value(0.5)}; invoke(t217653, NM(1971), SITE(137575), t217654, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t217655 = self; invoke(t217655, NM(2147), SITE(137576), nullptr, uint32_t(0)); });
(void)({ const double t217656 = 0.0; set(self, NM(3333), Value(t217656), SITE(137577)); t217656; });
(void)({ const Value t217657 = self; ({ const Value t217658[] = {Value(0.3)}; invoke(t217657, NM(3097), SITE(137578), t217658, uint32_t(1)); }); });
(void)({ const Value t217659 = get(self, NM(93), SITE(137579)); set(n3_85894, NM(3348), t217659, SITE(137580)); t217659; });
(void)({ const Value t217660 = self; ({ const Value t217661[] = {Value(0.3), Value(1.0), TX(13463), made(SHAPE(2064), {Value(0.25)})}; invoke(t217660, NM(3346), SITE(137581), t217661, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t217662 = self; invoke(t217662, NM(2147), SITE(137582), nullptr, uint32_t(0)); });
(void)({ const double t217663 = 0.0; set(self, NM(3333), Value(t217663), SITE(137583)); t217663; });
({ const Value t217664 = p_85895; const Value t217666 = get(t217664, NM(3335), SITE(137584)); const double t217667 = (num(t217666) + 1.0); set(t217664, NM(3335), Value(t217667), SITE(137585)); t217667; });
(void)({ const Value t217668 = self; ({ const Value t217669[] = {Value(0.2)}; invoke(t217668, NM(3097), SITE(137586), t217669, uint32_t(1)); }); });
(void)({ const Value t217670 = self; ({ const Value t217671[] = {Value(1.0), (less(get(p_85895, NM(3335), SITE(137587)), Value(2.0), 1) ? listed({TX(712), TX(13464)}) : listed({TX(13464), TX(13460), TX(13465)})), made(SHAPE(2062), {Value(0.5)})}; invoke(t217670, NM(2577), SITE(137588), t217671, uint32_t(3)); }); });
(void)({ const Value t217672 = self; ({ const Value t217673[] = {Value(0.55), Value(1.0), TX(22), made(SHAPE(2064), {add(Value(1.1), ({ const Value t217674 = self; invoke(t217674, NM(1274), SITE(137589), nullptr, uint32_t(0)); }))})}; invoke(t217672, NM(3346), SITE(137590), t217673, uint32_t(4)); }); });
if (less(get(p_85895, NM(3335), SITE(137591)), Value(1.0), 1)) {
(void)({ const Value t217675 = self; ({ const Value t217676[] = {Value((0.4 + (num(W6_85896) * 0.5))), Value(1.0), (less(W6_85896, Value(0.6), 1) ? listed({TX(13466), TX(712)}) : TX(712)), made(SHAPE(2066), {Value(1.6), Value(0.4)})}; invoke(t217675, NM(3346), SITE(137592), t217676, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_85897) {
{
(void)({ const Value t217677 = self; ({ const Value t217678[] = {Value(0.1)}; invoke(t217677, NM(3097), SITE(137593), t217678, uint32_t(1)); }); });
(void)({ const Value t217679 = self; ({ const Value t217680[] = {Value(0.75), Value(1.0), listed({TX(13460), TX(13464)}), made(SHAPE(2062), {Value(0.35)})}; invoke(t217679, NM(3346), SITE(137594), t217680, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_85897) {
(void)({ const Value t217681 = self; ({ const Value t217682[] = {Value(0.3), Value(1.0), listed({TX(13464), TX(13460), TX(712)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t217681, NM(3346), SITE(137595), t217682, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_85897) {
(void)({ const Value t217683 = self; ({ const Value t217684[] = {Value(0.3), Value(1.0), TX(13460), made(SHAPE(2062), {Value(0.3)})}; invoke(t217683, NM(3346), SITE(137596), t217684, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_85897 && ({ Value t217685 = get(self, NM(2361), SITE(137597)); equal(t217685, Value(G.RUN2_3953)); }))) {
(void)({ const Value t217686 = self; ({ const Value t217687[] = {Value(0.3), Value(1.0), listed({TX(13460), TX(772)}), made(SHAPE(2062), {Value(0.4)})}; invoke(t217686, NM(3346), SITE(137598), t217687, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_85897) {
(void)({ const Value t217688 = self; ({ const Value t217689[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3349), SITE(137599))) ? TX(712) : listed({TX(13460), TX(712), TX(772)})), made(SHAPE(2062), {Value(0.3)})}; invoke(t217688, NM(3346), SITE(137600), t217689, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_85897) {
(void)({ const Value t217690 = self; ({ const Value t217691[] = {Value(0.25), Value(1.0), listed({TX(955), TX(1203)}), made(SHAPE(2062), {Value(0.3)})}; invoke(t217690, NM(3346), SITE(137601), t217691, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t217692 = self; ({ const Value t217693[] = {Value(2.0), TX(967), made(SHAPE(2062), {Value(0.8)})}; invoke(t217692, NM(2577), SITE(137602), t217693, uint32_t(3)); }); });
(void)({ const Value t217694 = self; ({ const Value t217695[] = {Value(0.5), Value(2.0), TX(13467), made(SHAPE(2064), {Value(0.9)})}; invoke(t217694, NM(3346), SITE(137603), t217695, uint32_t(4)); }); });
(void)({ const Value t217696 = self; ({ const Value t217697[] = {Value(0.3)}; invoke(t217696, NM(3097), SITE(137604), t217697, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t217698 = self; ({ const Value t217699[] = {Value(0.6), Value(1.0), listed({TX(13464), TX(13465)}), made(SHAPE(2062), {Value(0.4)})}; invoke(t217698, NM(3346), SITE(137605), t217699, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t217700 = self; ({ const Value t217701[] = {Value(2.0), Value(0.3)}; invoke(t217700, NM(1971), SITE(137606), t217701, uint32_t(2)); }); });
(void)({ const Value t217702 = self; ({ const Value t217703[] = {Value(3.0), listed({TX(967), TX(13460)}), made(SHAPE(2063), {Value(0.9), Value(true)})}; invoke(t217702, NM(2577), SITE(137607), t217703, uint32_t(3)); }); });
(void)({ const Value t217704 = self; ({ const Value t217705[] = {Value(0.7), Value(2.0), listed({TX(13464), TX(13465)}), made(SHAPE(2066), {Value(2.2), Value(0.7)})}; invoke(t217704, NM(3346), SITE(137608), t217705, uint32_t(4)); }); });
(void)({ const Value t217706 = self; ({ const Value t217707[] = {Value(0.5), Value(2.0), TX(13468), made(SHAPE(2064), {Value(3.0)})}; invoke(t217706, NM(3346), SITE(137609), t217707, uint32_t(4)); }); });
(void)({ const double t217708 = 0.75; set(self, NM(3332), Value(t217708), SITE(137610)); t217708; });
(void)({ const bool t217709 = true; set(n3_85894, NM(1820), Value(t217709), SITE(137611)); t217709; });
break;
}
case 16: {
(void)({ const Value t217710 = self; ({ const Value t217711[] = {Value(1.0), Value(0.4)}; invoke(t217710, NM(1971), SITE(137612), t217711, uint32_t(2)); }); });
(void)({ const Value t217712 = self; ({ const Value t217713[] = {Value(2.0), listed({TX(13464), TX(13460), TX(13465)}), made(SHAPE(2062), {Value(0.6)})}; invoke(t217712, NM(2577), SITE(137613), t217713, uint32_t(3)); }); });
(void)({ const Value t217714 = self; ({ const Value t217715[] = {Value(0.3), Value(2.0), TX(13468), made(SHAPE(2064), {Value(1.4)})}; invoke(t217714, NM(3346), SITE(137614), t217715, uint32_t(4)); }); });
(void)({ const bool t217716 = true; set(n3_85894, NM(1820), Value(t217716), SITE(137615)); t217716; });
break;
}
case 17: {
(void)({ const Value t217717 = self; ({ const Value t217718[] = {Value(2.0), Value(0.3)}; invoke(t217717, NM(1971), SITE(137616), t217718, uint32_t(2)); }); });
(void)({ const Value t217719 = self; ({ const Value t217720[] = {Value(3.0), TX(967), made(SHAPE(2063), {Value(1.0), Value(true)})}; invoke(t217719, NM(2577), SITE(137617), t217720, uint32_t(3)); }); });
(void)({ const Value t217721 = self; ({ const Value t217722[] = {Value(0.5), Value(2.0), TX(13460), made(SHAPE(2066), {Value(1.3), Value(0.7)})}; invoke(t217721, NM(3346), SITE(137618), t217722, uint32_t(4)); }); });
(void)({ const Value t217723 = self; ({ const Value t217724[] = {Value(0.5), Value(2.0), TX(13467), made(SHAPE(2064), {Value(0.8)})}; invoke(t217723, NM(3346), SITE(137619), t217724, uint32_t(4)); }); });
(void)({ const double t217725 = 0.8; set(self, NM(3332), Value(t217725), SITE(137620)); t217725; });
(void)({ const bool t217726 = true; set(n3_85894, NM(921), Value(t217726), SITE(137621)); t217726; });
break;
}
case 18: {
(void)({ const bool t217727 = true; set(n3_85894, NM(1211), Value(t217727), SITE(137622)); t217727; });
(void)({ const bool t217729 = ({ const bool t217728 = false; set(n3_85894, NM(3350), Value(t217728), SITE(137623)); t217728; }); set(n3_85894, NM(2262), Value(t217729), SITE(137624)); t217729; });
if (truthy(get(get(n3_85894, NM(2201), SITE(137625)), NM(2003), SITE(137626)))) {
{
(void)({ const Value t217730 = self; invoke(t217730, NM(1297), SITE(137627), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t217731 = self; ({ const Value t217732[] = {Value(2.0), Value(0.4)}; invoke(t217731, NM(1971), SITE(137628), t217732, uint32_t(2)); }); });
(void)({ const Value t217733 = self; ({ const Value t217734[] = {Value(3.0), TX(967), made(SHAPE(2062), {Value(0.8)})}; invoke(t217733, NM(2577), SITE(137629), t217734, uint32_t(3)); }); });
(void)({ const Value t217735 = self; ({ const Value t217736[] = {Value(0.8), Value(3.0), TX(13467), made(SHAPE(2064), {Value((1.3 + (0.8 * num(({ const Value t217737 = self; invoke(t217737, NM(1274), SITE(137630), nullptr, uint32_t(0)); })))))})}; invoke(t217735, NM(3346), SITE(137631), t217736, uint32_t(4)); }); });
(void)({ const Value t217738 = self; ({ const Value t217739[] = {Value(0.7), Value(3.0), TX(13469), made(SHAPE(2064), {Value((4.0 + (2.0 * num(({ const Value t217740 = self; invoke(t217740, NM(1274), SITE(137632), nullptr, uint32_t(0)); })))))})}; invoke(t217738, NM(3346), SITE(137633), t217739, uint32_t(4)); }); });
(void)({ const double t217741 = 0.5; set(self, NM(3332), Value(t217741), SITE(137634)); t217741; });
(void)({ const bool t217742 = true; set(n3_85894, NM(921), Value(t217742), SITE(137635)); t217742; });
(void)({ const Value t217743 = self; invoke(t217743, NM(3351), SITE(137636), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t217744 = self; invoke(t217744, NM(2262), SITE(137637), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t217745 = self; invoke(t217745, NM(3352), SITE(137638), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t217746 = p_85895; const Value t217748 = get(t217746, NM(3337), SITE(137639)); const double t217749 = (num(t217748) + 1.0); set(t217746, NM(3337), Value(t217749), SITE(137640)); t217749; });
(void)({ const Value t217750 = self; ({ const Value t217751[] = {Value(1.0), (less(get(p_85895, NM(3337), SITE(137641)), Value(1.0), 1) ? TX(712) : listed({TX(13465), TX(13464), TX(712)})), made(SHAPE(2062), {Value(0.4)})}; invoke(t217750, NM(2577), SITE(137642), t217751, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t217752 = self; invoke(t217752, NM(3353), SITE(137643), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t217753 = get(self, NM(93), SITE(137644)); set(n3_85894, NM(454), t217753, SITE(137645)); t217753; });
(void)({ const Value t217754 = get(d_85892, NM(100), SITE(137646)); set(n3_85894, NM(1919), t217754, SITE(137647)); t217754; });
(void)({ const Value t217755 = get(d_85892, NM(169), SITE(137648)); set(n3_85894, NM(1871), t217755, SITE(137649)); t217755; });
break;
}
case 24: {
(void)({ const Value t217756 = self; ({ const Value t217757[] = {d_85892}; invoke(t217756, NM(3354), SITE(137650), t217757, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t217758 = self; ({ const Value t217759[] = {({ const Value t217761 = ({ const Value t217760 = get(d_85892, NM(100), SITE(137651)); !t217760.none() ? t217760 : get(d_85892, NM(1739), SITE(137652)); }); !t217761.none() ? t217761 : Value(100.0); })}; invoke(t217758, NM(3355), SITE(137653), t217759, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t217762 = self; ({ const Value t217763[] = {d_85892}; invoke(t217762, NM(3356), SITE(137654), t217763, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t217764 = self; ({ const Value t217765[] = {({ const Value t217766 = get(d_85892, NM(169), SITE(137655)); !t217766.none() ? t217766 : Value(99.0); })}; invoke(t217764, NM(3357), SITE(137656), t217765, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// watch 132697
Value w14829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85961 = c[0]; Value dt_85962 = c[1]; Value gap3_85963 = c[2]; Value ph_85964 = c[3]; Value n3_85965 = c[4]; 
if (!truthy(get(n3_85965, NM(91), SITE(137994)))) {
{
if ((!equal(ph_85964, Value(G.READY_3951)) && (({ Value t218112 = get(self, NM(93), SITE(137995)); (num(t218112) - num(get(n3_85965, NM(2561), SITE(137996)))); }) < 2.0))) {
return undefined;
}
(void)({ const bool t218113 = true; set(n3_85965, NM(91), Value(t218113), SITE(137997)); t218113; });
}
}
if ((equal(ph_85964, Value(G.READY_3951)) && ({ Value t218114 = get(self, NM(2361), SITE(137998)); less(t218114, Value(G.TREE3_3952), 1); }))) {
{
(void)({ const Value t218115 = self; invoke(t218115, NM(1599), SITE(137999), nullptr, uint32_t(0)); });
(void)({ const double t218119 = ({ Value t218118 = get(self, NM(3339), SITE(138000)); Jmax(num(t218118), num(({ Value t218117 = add(get(self, NM(93), SITE(138001)), Value(5.0)); add(t218117, Value((6.0 * num(({ const Value t218116 = self; invoke(t218116, NM(1274), SITE(138002), nullptr, uint32_t(0)); }))))); }))); }); set(self, NM(3339), Value(t218119), SITE(138003)); t218119; });
}
}
if (truthy(({ const Value t218122 = ({ const bool t218120 = equal(ph_85964, Value(G.READY_3951)); !t218120 ? Value(t218120) : get(self, NM(3343), SITE(138004)); }); !truthy(t218122) ? t218122 : Value((({ Value t218121 = get(self, NM(93), SITE(138005)); (num(t218121) - num(get(n3_85965, NM(2561), SITE(138006)))); }) > 1.2)); }))) {
(void)({ const Value t218123 = self; invoke(t218123, NM(521), SITE(138007), nullptr, uint32_t(0)); });
}
if (equal(ph_85964, Value(G.READY_3951))) {
{
Value on13_85966 = ({ const Value t218124 = self; ({ const Value t218125[] = {t_85961, dt_85962, Value(function(w14830, "", 0, {n3_85965, self}, 2))}; invoke(t218124, NM(220), SITE(138008), t218125, uint32_t(3)); }); });
if (truthy(on13_85966)) {
{
(void)({ const Value t218126 = self; ({ const Value t218127[] = {Value((num(dt_85962) * 0.12))}; invoke(t218126, NM(3097), SITE(138009), t218127, uint32_t(1)); }); });
if ((less(get(n3_85965, NM(1280), SITE(138010)), Value(4.5), 1) && !truthy(get(n3_85965, NM(123), SITE(138011))))) {
{
(void)({ const bool t218128 = true; set(n3_85965, NM(123), Value(t218128), SITE(138012)); t218128; });
(void)({ const Value t218129 = self; ({ const Value t218130[] = {Value((0.3 + (num(get(self, NM(1010), SITE(138013))) * 0.6))), Value(1.0), listed({TX(772), TX(302), TX(13459), TX(772)}), made(SHAPE(2062), {Value(0.6)})}; invoke(t218129, NM(3346), SITE(138014), t218130, uint32_t(4)); }); });
(void)({ const Value t218131 = self; ({ const Value t218132[] = {Value(0.3), Value(1.0), listed({TX(13471), TX(13475)}), made(SHAPE(2064), {Value(1.2)})}; invoke(t218131, NM(3346), SITE(138015), t218132, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t218135 = ({ const Value t218134 = ({ const Value t218133 = get(n3_85965, NM(1937), SITE(138016)); !truthy(t218133) ? t218133 : Value(!truthy(on13_85966)); }); !truthy(t218134) ? t218134 : Value(equal(get(n3_85965, NM(1280), SITE(138017)), Value(0.0))); }); !truthy(t218135) ? t218135 : Value(!truthy(get(n3_85965, NM(150), SITE(138018)))); }))) {
{
(void)({ const bool t218136 = true; set(n3_85965, NM(150), Value(t218136), SITE(138019)); t218136; });
(void)({ const Value t218137 = self; ({ const Value t218138[] = {Value(0.3), Value(1.0), TX(13476), made(SHAPE(2064), {add(Value(0.6), ({ const Value t218139 = self; invoke(t218139, NM(1274), SITE(138020), nullptr, uint32_t(0)); }))})}; invoke(t218137, NM(3346), SITE(138021), t218138, uint32_t(4)); }); });
}
}
if (({ Value t218140 = get(self, NM(93), SITE(138022)); less(t218140, get(self, NM(3339), SITE(138023)), 1); })) {
(void)({ const Value t218141 = self; ({ const Value t218142[] = {t_85961}; invoke(t218141, NM(3369), SITE(138024), t218142, uint32_t(1)); }); });
}
}
} else {
(void)({ const double t218144 = ({ Value t218143 = get(self, NM(3339), SITE(138025)); Jmax(num(t218143), num(add(get(self, NM(93), SITE(138026)), Value(7.0)))); }); set(self, NM(3339), Value(t218144), SITE(138027)); t218144; });
}
if (equal(ph_85964, Value(G.RUN2_3953))) {
{
Value k_85967 = ({ const Value t218145[] = {Value(({ Value t218147 = ({ const Value t218146 = get(t_85961, NM(1680), SITE(138028)); truthy(t218146) ? t218146 : Value(0.0); }); (num(t218147) / num(get(self, NM(1668), SITE(138029)))); }))}; call(G.lim2_3967, undefined, t218145, uint32_t(1)); }); bool close3_85968 = (!looseEqual(gap3_85963, null) && (std::fabs(num(gap3_85963)) < 7.0));
(void)({ const double t218151 = ({ Value t218150 = get(self, NM(3332), SITE(138030)); Jmax(num(t218150), ({ double t218149 = (0.25 + ({ double t218148 = (0.3 * num(k_85967)); (t218148 * num(get(self, NM(3344), SITE(138031)))); })); (t218149 + (close3_85968 ? (0.4 * num(k_85967)) : 0.0)); })); }); set(self, NM(3332), Value(t218151), SITE(138032)); t218151; });
if (truthy(({ const Value t218154 = ({ const Value t218153 = get(n3_85965, NM(3348), SITE(138033)); !truthy(t218153) ? t218153 : Value((({ Value t218152 = get(self, NM(93), SITE(138034)); (num(t218152) - num(get(n3_85965, NM(3348), SITE(138035)))); }) > 0.9)); }); !truthy(t218154) ? t218154 : Value(!truthy(get(n3_85965, NM(37), SITE(138036)))); }))) {
{
(void)({ const bool t218155 = true; set(n3_85965, NM(37), Value(t218155), SITE(138037)); t218155; });
Value g_85969 = ({ const Value t218156 = get(t_85961, NM(192), SITE(138038)); truthy(t218156) ? t218156 : Value(0.0); });
if (less(({ const Value t218157 = get(t_85961, NM(1739), SITE(138039)); truthy(t218157) ? t218157 : Value(0.0); }), Value(4.0), 0)) {
(void)({ const Value t218158 = self; ({ const Value t218159[] = {Value(0.6), Value(1.0), listed({TX(13464), TX(712), TX(13460)}), made(SHAPE(2062), {Value(0.2)})}; invoke(t218158, NM(3346), SITE(138040), t218159, uint32_t(4)); }); });
} else {
if ((({ Value t218161 = ({ const Value t218160 = get(t_85961, NM(2364), SITE(138041)); truthy(t218160) ? t218160 : Value(0.0); }); (num(t218161) - num(get(t_85961, NM(1739), SITE(138042)))); }) > 35.0)) {
(void)({ const Value t218162 = self; ({ const Value t218163[] = {Value(0.4), Value(1.0), listed({TX(13460), TX(772)}), made(SHAPE(2062), {Value(0.35)})}; invoke(t218162, NM(3346), SITE(138043), t218163, uint32_t(4)); }); });
} else {
if (less(g_85969, Value(0.55), 1)) {
(void)({ const Value t218164 = self; ({ const Value t218165[] = {Value((0.35 + (0.3 * num(get(self, NM(3344), SITE(138044)))))), Value(1.0), listed({TX(772), TX(1203), TX(13459)}), made(SHAPE(2062), {Value(0.3)})}; invoke(t218164, NM(3346), SITE(138045), t218165, uint32_t(4)); }); });
}
}
}
}
}
if ((!looseEqual(gap3_85963, null) && less(get(t_85961, NM(1680), SITE(138046)), Value(40.0), 1))) {
{
double s2_85970 = (less(gap3_85963, Value(1.5), 1) ? 1.0 : (less(gap3_85963, Value((-1.5)), 0) ? (-1.0) : 0.0));
if (truthy(({ const double t218166 = s2_85970; !truthy(t218166) ? Value(t218166) : Value(!equal(Value(s2_85970), get(n3_85965, NM(894), SITE(138047)))); }))) {
{
if (truthy(({ const Value t218170 = ({ const Value t218167 = get(n3_85965, NM(894), SITE(138048)); !truthy(t218167) ? t218167 : Value(less(get(n3_85965, NM(1357), SITE(138049)), Value(3.0), 0)); }); !truthy(t218170) ? t218170 : Value((({ Value t218169 = get(self, NM(93), SITE(138050)); (num(t218169) - num(({ const Value t218168 = get(n3_85965, NM(3370), SITE(138051)); truthy(t218168) ? t218168 : Value((-9.0)); }))); }) > 2.2)); }))) {
{
({ const Value t218171 = n3_85965; const Value t218173 = get(t218171, NM(1357), SITE(138052)); const double t218174 = (num(t218173) + 1.0); set(t218171, NM(1357), Value(t218174), SITE(138053)); t218174; });
(void)({ const Value t218175 = get(self, NM(93), SITE(138054)); set(n3_85965, NM(3370), t218175, SITE(138055)); t218175; });
(void)({ const Value t218176 = self; ({ const Value t218177[] = {Value(0.25)}; invoke(t218176, NM(3097), SITE(138056), t218177, uint32_t(1)); }); });
(void)({ const Value t218178 = self; ({ const Value t218179[] = {Value(0.7), Value(1.0), ((s2_85970 > 0.0) ? listed({TX(772), TX(13460)}) : listed({TX(13460), TX(772)})), made(SHAPE(2062), {Value(0.55)})}; invoke(t218178, NM(3346), SITE(138057), t218179, uint32_t(4)); }); });
(void)({ const Value t218180 = self; ({ const Value t218181[] = {Value(0.2), Value(1.0), ((s2_85970 > 0.0) ? listed({TX(13471), TX(13463)}) : TX(13463)), made(SHAPE(2064), {Value(0.8)})}; invoke(t218180, NM(3346), SITE(138058), t218181, uint32_t(4)); }); });
}
}
(void)({ const double t218182 = s2_85970; set(n3_85965, NM(894), Value(t218182), SITE(138059)); t218182; });
}
}
}
}
if (((close3_85968 && less(k_85967, Value(0.72), 1)) && !truthy(get(n3_85965, NM(1384), SITE(138060))))) {
{
(void)({ const bool t218183 = true; set(n3_85965, NM(1384), Value(t218183), SITE(138061)); t218183; });
(void)({ const Value t218184 = self; ({ const Value t218185[] = {Value(0.7), Value(1.0), TX(772), made(SHAPE(2062), {Value(0.7)})}; invoke(t218184, NM(3346), SITE(138062), t218185, uint32_t(4)); }); });
(void)({ const Value t218186 = self; ({ const Value t218187[] = {Value(0.4), Value(1.0), TX(13463), made(SHAPE(2064), {Value(0.4)})}; invoke(t218186, NM(3346), SITE(138063), t218187, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t218190 = ({ const Value t218188 = get(n3_85965, NM(454), SITE(138064)); !truthy(t218188) ? t218188 : Value(!truthy(get(n3_85965, NM(3360), SITE(138065)))); }); !truthy(t218190) ? t218190 : Value((({ Value t218189 = get(self, NM(93), SITE(138066)); (num(t218189) - num(get(n3_85965, NM(454), SITE(138067)))); }) > 0.6)); }))) {
(void)({ const Value t218191 = self; ({ const Value t218192[] = {Value(object())}; invoke(t218191, NM(3354), SITE(138068), t218192, uint32_t(1)); }); });
}
if (truthy(({ const Value t218194 = ({ const bool t218193 = equal(ph_85964, Value(G.SHUT_3954)); !t218193 ? Value(t218193) : get(self, NM(2202), SITE(138069)); }); !truthy(t218194) ? t218194 : Value(!truthy(get(n3_85965, NM(173), SITE(138070)))); }))) {
{
double left_85971 = ({ Value t218196 = get(self, NM(2202), SITE(138071)); (num(t218196) - num(({ const Value t218195 = get(t_85961, NM(1680), SITE(138072)); truthy(t218195) ? t218195 : Value(0.0); }))); }); double v_85972 = (num(({ const Value t218197 = get(t_85961, NM(1739), SITE(138073)); truthy(t218197) ? t218197 : Value(0.0); })) / 3.6);
if ((((left_85971 > 0.0) && (v_85972 > 14.0)) && (((v_85972 * v_85972) / (2.0 * left_85971)) > 11.0))) {
{
(void)({ const bool t218198 = true; set(n3_85965, NM(173), Value(t218198), SITE(138074)); t218198; });
(void)({ const Value t218199 = self; ({ const Value t218200[] = {Value(2.0), TX(967), made(SHAPE(2063), {Value(0.7), Value(true)})}; invoke(t218199, NM(2577), SITE(138075), t218200, uint32_t(3)); }); });
(void)({ const Value t218201 = self; ({ const Value t218202[] = {Value(0.5), Value(2.0), TX(13467), made(SHAPE(2064), {Value(0.9)})}; invoke(t218201, NM(3346), SITE(138076), t218202, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t218204 = get(n3_85965, NM(1211), SITE(138077)); !truthy(t218204) ? t218204 : Value(less(({ const Value t218203 = get(t_85961, NM(1211), SITE(138078)); truthy(t218203) ? t218203 : Value(0.0); }), Value(0.08), 1)); }))) {
(void)({ const bool t218205 = true; set(n3_85965, NM(3350), Value(t218205), SITE(138079)); t218205; });
}
if (truthy(({ const Value t218209 = ({ const Value t218207 = ({ const bool t218206 = less(ph_85964, Value(G.DONE_3955), 3); !t218206 ? Value(t218206) : get(n3_85965, NM(1211), SITE(138080)); }); !truthy(t218207) ? t218207 : get(n3_85965, NM(3350), SITE(138081)); }); !truthy(t218209) ? t218209 : Value(less(({ const Value t218208 = get(t_85961, NM(1211), SITE(138082)); truthy(t218208) ? t218208 : Value(0.0); }), Value(0.02), 0)); }))) {
(void)({ const Value t218210 = self; invoke(t218210, NM(2262), SITE(138083), nullptr, uint32_t(0)); });
}
(void)({ const Value t218211 = self; invoke(t218211, NM(3371), SITE(138084), nullptr, uint32_t(0)); });
if (truthy(({ const Value t218213 = get(n3_85965, NM(3361), SITE(138085)); !truthy(t218213) ? t218213 : Value(({ Value t218212 = get(self, NM(93), SITE(138086)); less(t218212, get(n3_85965, NM(3361), SITE(138087)), 3); })); }))) {
(void)({ const Value t218214 = self; ({ const Value t218215[] = {made(SHAPE(2071), {Value(true)})}; invoke(t218214, NM(3356), SITE(138088), t218215, uint32_t(1)); }); });
}
return undefined;
}
// function 133258
Value w14917(const Call& c) { Globals& G = *now_; (void)c;     Value e_86224 = c[0]; 
return Value((({ Value t219172 = ({ const double t219169 = ({ Value t219167 = get(e_86224, NM(1582), SITE(138964)); (num(t219167) * double(less(get(e_86224, NM(155), SITE(138965)), Value(1000.0), 0))); }); truthy(t219169) ? Value(t219169) : ({ const Value t219168[] = {e_86224, TX(1879), TX(1729), TX(13488)}; call(G.at9_3975, undefined, t219168, uint32_t(4)); }); }); (num(t219172) * num(({ Value t219171 = ({ Value t219170 = get(e_86224, NM(223), SITE(138966)); add(t219170, get(e_86224, NM(3415), SITE(138967))); }); add(t219171, Value((0.3 * num(get(e_86224, NM(292), SITE(138968)))))); }))); }) * 0.7));
}
// function 133306
Value w14962(const Call& c) { (void)c;     Value e_86269 = c[0]; 
return Value((({ Value t219533 = ({ const Value t219529 = e_86269; ({ const Value t219530[] = {TX(1904), TX(13503), TX(97)}; invoke(t219529, NM(6), SITE(139146), t219530, uint32_t(3)); }); }); (num(t219533) * num(({ const Value t219531 = e_86269; ({ const Value t219532[] = {Value((-1.0)), Value(4.0)}; invoke(t219531, NM(350), SITE(139147), t219532, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133564
Value w15153(const Call& c) { (void)c;     Value e_86468 = c[0]; 
return Value(({ double t220726 = ({ double t220723 = ({ bool t220720 = less(get(e_86468, NM(155), SITE(139699)), Value(1750.0), 1); (double(t220720) * num(({ const Value t220718 = e_86468; ({ const Value t220719[] = {TX(13492)}; invoke(t220718, NM(6), SITE(139700), t220719, uint32_t(1)); }); }))); }); (t220723 * num(({ const Value t220721 = e_86468; ({ const Value t220722[] = {Value(0.0), Value(5.0)}; invoke(t220721, NM(350), SITE(139701), t220722, uint32_t(2)); }); }))); }); (t220726 * num(({ const Value t220724 = e_86468; ({ const Value t220725[] = {Value(105.0), Value(205.0)}; invoke(t220724, NM(368), SITE(139702), t220725, uint32_t(2)); }); }))); }));
}
// function 133994
Value w15312(const Call& c) { (void)c;   const Value r_86704 = c.fn->held_()[0]; const Value t_86706 = c.fn->held_()[1]; const double long3_86717 = num(c.fn->held_()[2]);  Value q2_86727 = c[0]; 
return Value((((!equal(q2_86727, r_86704) && ({ Value t222171 = get(q2_86727, NM(141), SITE(140750)); equal(t222171, get(r_86704, NM(141), SITE(140751))); })) && less(get(q2_86727, NM(86), SITE(140752)), Value(0.0), 2)) && ({ Value t222172 = get(q2_86727, NM(469), SITE(140753)); less(t222172, add(t_86706, Value(long3_86717)), 1); })));
}
// function 134076
Value w15326(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_86790 = c[0]; Value b_86791 = c[1]; 
return Value(({ double t222341 = ({ double t222338 = ({ Value t222337 = get(a2_86790, NM(81), SITE(140892)); (num(t222337) - num(get(self, NM(1680), SITE(140893)))); }); Jhypot(t222338, num(get(a2_86790, NM(74), SITE(140894)))); }); (t222341 - ({ double t222340 = ({ Value t222339 = get(b_86791, NM(81), SITE(140895)); (num(t222339) - num(get(self, NM(1680), SITE(140896)))); }); Jhypot(t222340, num(get(b_86791, NM(74), SITE(140897)))); })); }));
}
// signs 134105
Value w15331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_86804 = c[0]; 
if ((equal(get(get(self, NM(586), SITE(140915)), NM(62), SITE(140916)), TX(10)) && !looseEqual(get(o_86804, NM(94), SITE(140917)), null))) {
{
for (Walk t222357(({ const Value t222358 = get(self, NM(429), SITE(140918)); truthy(t222358) ? t222358 : Value(array()); })); t222357.next();) { Value i_86817 = t222357.now();
if (equal(get(i_86817, NM(140), SITE(140919)), TX(2019))) {
{
double s2_86818 = (Jmod(num(({ Value t222359 = get(o_86804, NM(94), SITE(140920)); add(t222359, Value(Jmod(num(get(i_86817, NM(72), SITE(140921))), 240.0))); })), 240.0) - 96.0); double d_86819 = ({ double t222361 = ({ Value t222360 = get(i_86817, NM(81), SITE(140922)); (num(t222360) - num(get(self, NM(1680), SITE(140923)))); }); Jhypot({t222361, num(get(i_86817, NM(74), SITE(140924))), 300.0}); }); Value key7_86820 = add(TX(2019), Value(double(i32(num(get(i_86817, NM(81), SITE(140925)))) | i32(0.0))));
if ((((s2_86818 > (d_86819 / 343.0)) && (s2_86818 < ((d_86819 / 343.0) + 3.0))) && ({ Value t222363 = get(self, NM(93), SITE(140926)); less(t222363, ({ const Value t222362 = element(get(self, NM(1868), SITE(140927)), key7_86820); !t222362.none() ? t222362 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t222365 = get(self, NM(1868), SITE(140929)); ({ const Value t222364 = add(get(self, NM(93), SITE(140928)), Value(200.0)); put(t222365, key7_86820, t222364); t222364; }); });
Value L3_86821 = ({ const Value t222366 = self; ({ const Value t222367[] = {TX(13559)}; invoke(t222366, NM(3444), SITE(140930), t222367, uint32_t(1)); }); });
if (truthy(({ const Value t222368 = lengthOf(L3_86821, SITE(140931)); !truthy(t222368) ? t222368 : Value((d_86819 < 5000.0)); }))) {
{
(void)({ const Value t222369 = get(self, NM(80), SITE(140932)); ({ const Value t222370[] = {made(SHAPE(2095), {element(L3_86821, 0.0), TX(1212), get(i_86817, NM(81), SITE(140933)), get(i_86817, NM(74), SITE(140934)), Value(400.0), Value(Jmin(47.0, num(({ const Value t222371 = self; ({ const Value t222372[] = {Value(140.0), get(i_86817, NM(81), SITE(140935)), get(i_86817, NM(74), SITE(140936)), Value(300.0)}; invoke(t222371, NM(3443), SITE(140937), t222372, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t222369, NM(857), SITE(140938), t222370, uint32_t(1)); }); });
(void)({ Value t222374; t222374 = ({ const Value t222375 = self; const Value t222376 = get(t222375, NM(1802), SITE(140939)); if (t222376.none()) goto L222373; ({ const Value t222377[] = {made(SHAPE(2096), {get(self, NM(93), SITE(140940)), TX(13559)})}; call(t222376, t222375, t222377, uint32_t(1)); }); }); L222373: t222374; });
}
}
}
}
}
}
}
}
}
Value e_86805 = get(self, NM(586), SITE(140941)); Value h4_86806 = get(o_86804, NM(68), SITE(140942));
if ((looseEqual(h4_86806, null) || !equal(get(e_86805, NM(62), SITE(140943)), TX(634)))) {
return undefined;
}
double q2_86807 = std::floor(((num(h4_86806) * 4.0) + 0.000001)); Value was_86808 = get(self, NM(353), SITE(140944));
(void)({ const double t222378 = q2_86807; set(self, NM(353), Value(t222378), SITE(140945)); t222378; });
if (truthy(({ const bool t222379 = (equal(was_86808, null) || !equal(Value(q2_86807), add(was_86808, Value(1.0)))); t222379 ? Value(t222379) : get(e_86805, NM(427), SITE(140946)); }))) {
return undefined;
}
double H5_86809 = Jmod((Jmod(num(h4_86806), 24.0) + 24.0), 24.0); double n3_86810 = Jround((H5_86809 * 4.0)); bool pupils_86811 = (((less(get(e_86805, NM(1789), SITE(140947)), Value(0.0), 1) && less(get(e_86805, NM(1789), SITE(140948)), Value(6.0), 0)) && !truthy(({ const Value t222380 = e_86805; ({ const Value t222381[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t222380, NM(368), SITE(140949), t222381, uint32_t(3)); }); }))) && !truthy(({ const Value t222382 = e_86805; ({ const Value t222383[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t222382, NM(368), SITE(140950), t222383, uint32_t(3)); }); }))); Value k_86812 = ((n3_86810 == 68.0) ? TX(13560) : (truthy(({ const bool t222386 = pupils_86811; !t222386 ? Value(t222386) : ({ const Value t222384 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t222385[] = {Value(n3_86810)}; invoke(t222384, NM(241), SITE(140951), t222385, uint32_t(1)); }); }); })) ? TX(13561) : null));
if ((!truthy(k_86812) || !truthy(lengthOf(({ const Value t222387 = self; ({ const Value t222388[] = {k_86812}; invoke(t222387, NM(3444), SITE(140952), t222388, uint32_t(1)); }); }), SITE(140953))))) {
return undefined;
}
Value at11_86813 = (equal(k_86812, TX(13560)) ? ({ const Value t222393 = ({ const Value t222389 = self; ({ const Value t222390[] = {Value(2600.0)}; invoke(t222389, NM(420), SITE(140954), t222390, uint32_t(1)); }); }); truthy(t222393) ? t222393 : (truthy(({ const Value t222391 = e_86805; ({ const Value t222392[] = {TX(97)}; invoke(t222391, NM(6), SITE(140957), t222392, uint32_t(1)); }); })) ? made(SHAPE(2097), {get(self, NM(1680), SITE(140955)), Value(700.0), Value(Jround((num(get(self, NM(1680), SITE(140956))) / 4000.0)))}) : null); }) : ({ const Value t222400 = ({ const Value t222394 = get(self, NM(429), SITE(140958)); ({ const Value t222395[] = {Value(function(w15332, "", 1, {self}, 2))}; invoke(t222394, NM(326), SITE(140959), t222395, uint32_t(1)); }); }); truthy(t222400) ? t222400 : (truthy(({ const Value t222399 = ({ const Value t222396 = e_86805; ({ const Value t222397[] = {TX(97), TX(168)}; invoke(t222396, NM(6), SITE(140961), t222397, uint32_t(2)); }); }); !truthy(t222399) ? t222399 : Value(less(({ const Value t222398[] = {Value(Jround((num(get(self, NM(1680), SITE(140962))) / 3000.0))), Value(71.0)}; call(G.hash_29, undefined, t222398, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2097), {add(get(self, NM(1680), SITE(140960)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at11_86813)) {
return undefined;
}
double L2_86814 = (equal(k_86812, TX(13560)) ? 112.0 : 106.0); Value one7_86815 = Value(function(w15333, "one7", 3, {k_86812, Value(L2_86814), self}, 2)); double z_86816 = Jmax(420.0, num(({ const Value t222401[] = {get(at11_86813, NM(74), SITE(140963))}; call(G.i__4005, undefined, t222401, uint32_t(1)); })));
(void)({ const Value t222402[] = {Value((num(get(at11_86813, NM(81), SITE(140964))) - 260.0)), Value(z_86816), Value(0.5)}; call(one7_86815, undefined, t222402, uint32_t(3)); });
if (equal(k_86812, TX(13560))) {
(void)({ const Value t222403[] = {add(get(at11_86813, NM(81), SITE(140965)), Value(520.0)), Value((z_86816 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t222404[] = {({ const Value t222405 = get(at11_86813, NM(72), SITE(140966)); truthy(t222405) ? t222405 : Value(1.0); }), Value(72.0)}; call(G.hash_29, undefined, t222404, uint32_t(2)); })))))}; call(one7_86815, undefined, t222403, uint32_t(3)); });
}
(void)({ Value t222407; t222407 = ({ const Value t222408 = self; const Value t222409 = get(t222408, NM(1802), SITE(140967)); if (t222409.none()) goto L222406; ({ const Value t222410[] = {made(SHAPE(2098), {get(self, NM(93), SITE(140968)), k_86812, h4_86806})}; call(t222409, t222408, t222410, uint32_t(1)); }); }); L222406: t222407; });
return undefined;
}
// do 134128
Value w15334(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_86812 = c.fn->held_()[0]; const Value x_86823 = c.fn->held_()[1]; const Value z2_86824 = c.fn->held_()[2]; const double L2_86814 = num(c.fn->held_()[3]);   
return ({ const Value t222415 = get(self, NM(80), SITE(140976)); ({ const Value t222416[] = {made(SHAPE(2095), {element(({ const Value t222417 = self; ({ const Value t222418[] = {k_86812}; invoke(t222417, NM(3444), SITE(140977), t222418, uint32_t(1)); }); }), 0.0), TX(1212), x_86823, z2_86824, Value(12.0), Value(Jmin(43.0, num(({ const Value t222419 = self; ({ const Value t222420[] = {Value(L2_86814), x_86823, z2_86824, Value(12.0)}; invoke(t222419, NM(3443), SITE(140978), t222420, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t222415, NM(857), SITE(140979), t222416, uint32_t(1)); }); });
}
// function 138023
Value w15705(const Call& c) { (void)c;      
return undefined;
}
// guide 138240
Value w15730(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_88620 = c[0]; 
if (equal(({ const Value t228179 = ({ Value t228176; t228176 = ({ const Value t228178 = get(({ const Value t228177 = get(self, NM(3283), SITE(146489)); invoke(t228177, NM(3540), SITE(146490), nullptr, uint32_t(0)); }), NM(2184), SITE(146491)); if (t228178.none()) goto L228175; get(t228178, NM(831), SITE(146492)); }); L228175: t228176; }); !t228179.none() ? t228179 : Value(1.0); }), Value(2.0))) {
return null;
}
bool auto3_88621 = !truthy(({ Value t228181; t228181 = ({ const Value t228182 = get(self, NM(3541), SITE(146493)); if (t228182.none()) goto L228180; get(t228182, NM(1661), SITE(146494)); }); L228180: t228181; })); Value D9_88622 = get(self, NM(850), SITE(146495)); Value f3_88623 = get(self, NM(414), SITE(146496)); Value n3_88624 = get(self, NM(831), SITE(146497)); Value fresh4_88625 = ({ const Value t228185 = n3_88624; !truthy(t228185) ? t228185 : Value(({ double t228184 = ({ Value t228183 = get(self, NM(94), SITE(146498)); (num(t228183) - num(get(n3_88624, NM(93), SITE(146499)))); }); less(Value(t228184), get(n3_88624, NM(123), SITE(146500)), 0); })); }); Value booked_88626 = ({ const Value t228187 = ({ const Value t228186 = get(D9_88622, NM(335), SITE(146501)); !truthy(t228186) ? t228186 : Value(!truthy(get(D9_88622, NM(404), SITE(146502)))); }); !truthy(t228187) ? t228187 : Value(!equal(get(f3_88623, NM(494), SITE(146503)), TX(13451))); }); bool rest5_88627 = equal(({ Value t228189; t228189 = ({ const Value t228190 = get(f3_88623, NM(496), SITE(146504)); if (t228190.none()) goto L228188; get(t228190, NM(9), SITE(146505)); }); L228188: t228189; }), TX(18)); Value key7_88628 = (rest5_88627 ? ({ const Value t228195 = ({ Value t228192; t228192 = ({ const Value t228193 = get(self, NM(3283), SITE(146506)); const Value t228194 = get(t228193, NM(167), SITE(146507)); if (t228194.none()) goto L228191; call(t228194, t228193, nullptr, uint32_t(0)); }); L228191: t228192; }); truthy(t228195) ? t228195 : TX(4587); }) : TX(4483));
Value k_88630 = (truthy(booked_88626) ? TX(13695) : (truthy(({ const Value t228196 = fresh4_88625; !truthy(t228196) ? t228196 : Value(!equal(get(n3_88624, NM(107), SITE(146509)), TX(2241))); })) ? get(n3_88624, NM(107), SITE(146508)) : TX(26)));
if (!truthy(k_88630)) {
return null;
}
Value next3_88631 = (equal(k_88630, TX(189)) ? ({ const Value t228197 = get(self, NM(90), SITE(146510)); ({ const Value t228198[] = {get(self, NM(1680), SITE(146511)), TX(17)}; invoke(t228197, NM(371), SITE(146512), t228198, uint32_t(2)); }); }) : null);
if (truthy(({ const Value t228200 = ({ const Value t228199 = booked_88626; !truthy(t228199) ? t228199 : fresh4_88625; }); !truthy(t228200) ? t228200 : Value(equal(get(n3_88624, NM(107), SITE(146513)), TX(2241))); }))) {
return f15731(glue({TX(13696), key7_88628, TX(13697)}), TX(2606), undefined, rest5_88627, n3_88624);
}
if (equal(k_88630, TX(13695))) {
return f15731(glue({TX(13698), ({ const Value t228201[] = {get(f3_88623, NM(3526), SITE(146514))}; call(far6_88620, undefined, t228201, uint32_t(1)); }), (truthy(({ Value t228203; t228203 = ({ const Value t228204 = get(self, NM(3544), SITE(146515)); if (t228204.none()) goto L228202; get(t228204, NM(1657), SITE(146516)); }); L228202: t228203; })) ? TX(13699) : TX(26))}), TX(2606), undefined, rest5_88627, n3_88624);
}
return (equal(k_88630, TX(1406)) ? f15731(glue({TX(13700), (auto3_88621 ? (rest5_88627 ? TX(13701) : TX(13702)) : (rest5_88627 ? TX(13703) : (truthy(({ Value t228206; t228206 = ({ const Value t228208 = get(({ const Value t228207 = get(self, NM(3283), SITE(146517)); invoke(t228207, NM(3540), SITE(146518), nullptr, uint32_t(0)); }), NM(2184), SITE(146519)); if (t228208.none()) goto L228205; get(t228208, NM(850), SITE(146520)); }); L228205: t228206; })) ? TX(13704) : TX(13705))))}), TX(2606), Value(false), rest5_88627, n3_88624) : (equal(k_88630, TX(2984)) ? f15731(TX(13706), TX(26), undefined, rest5_88627, n3_88624) : f15731(glue({TX(13707), (truthy(next3_88631) ? glue({TX(13708), ({ const Value t228209[] = {Value(({ Value t228210 = get(next3_88631, NM(81), SITE(146521)); (num(t228210) - num(get(self, NM(1680), SITE(146522)))); }))}; call(far6_88620, undefined, t228209, uint32_t(1)); })}) : TX(13709))}), TX(26), undefined, rest5_88627, n3_88624)));
}
// letGo 138785
Value w15800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t228939(listed({TX(4426), TX(4490), TX(4336)})); t228939.next();) { Value n3_88865 = t228939.now();
if (truthy(element(get(self, NM(141), SITE(147409)), n3_88865))) {
{
(void)({ const double t228940 = 0.0; put(get(self, NM(141), SITE(147410)), n3_88865, Value(t228940)); t228940; });
(void)({ const Value t228941 = get(self, NM(155), SITE(147411)); ({ const Value t228942[] = {n3_88865, Value(0.0)}; invoke(t228941, NM(517), SITE(147412), t228942, uint32_t(2)); }); });
}
}
}
for (Keys t228943(get(self, NM(1205), SITE(147413))); t228943.next();) { Value a2_88866 = t228943.now();
if (truthy(element(get(self, NM(1205), SITE(147414)), a2_88866))) {
(void)({ Value t228945; t228945 = ({ const Value t228946 = element(get(get(self, NM(155), SITE(147415)), NM(1868), SITE(147416)), a2_88866); if (t228946.none()) goto L228944; const Value t228947 = get(t228946, NM(603), SITE(147417)); if (t228947.none()) goto L228944; call(t228947, t228946, nullptr, uint32_t(0)); }); L228944: t228945; });
}
}
(void)({ const Value t228948 = Value(object()); set(self, NM(1205), t228948, SITE(147418)); t228948; });
return undefined;
}
// function 139975
Value w15917(const Call& c) { Globals& G = *now_; (void)c;   const Value i_89116 = c.fn->held_()[0];  Value h4_89117 = c[0]; 
return ({ const bool t229430 = (!equal(get(h4_89117, NM(3595), SITE(147776)), Value(false)) && less(get(h4_89117, NM(452), SITE(147777)), Value(0.0), 1)); !t229430 ? Value(t229430) : ({ const Value t229426 = get(h4_89117, NM(2567), SITE(147778)); ({ const Value t229427[] = {({ const Value t229429 = ({ Value t229428 = made(SHAPE(2229), {TX(13802), TX(1268)}); element(t229428, get(element(G.CARS3_4143, i_89116), NM(9), SITE(147779))); }); truthy(t229429) ? t229429 : TX(2311); })}; invoke(t229426, NM(241), SITE(147780), t229427, uint32_t(1)); }); }); });
}
// told2 139991
Value w15924(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89125 = c[0]; 
return ({ const Value t229457[] = {Value(((num(({ const Value t229458 = get(car3_89125, NM(1863), SITE(147796)); truthy(t229458) ? t229458 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp28_4128, undefined, t229457, uint32_t(1)); });
}
// landOf3 140020
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value id_89143 = c[0]; 
Value t_89144 = ({ const Value t229492 = Value(toStr(({ const Value t229491 = id_89143; !t229491.none() ? t229491 : TX(26); }))); invoke(t229492, NM(1872), SITE(147825), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND_4256, t_89144)) ? t_89144 : (truthy(({ const Value t229503 = regex(TX(13812), ""); ({ const Value t229504[] = {t_89144}; invoke(t229503, NM(186), SITE(147831), t229504, uint32_t(1)); }); })) ? TX(19) : (truthy(({ const Value t229501 = regex(TX(13811), ""); ({ const Value t229502[] = {t_89144}; invoke(t229501, NM(186), SITE(147830), t229502, uint32_t(1)); }); })) ? TX(11) : (truthy(({ const Value t229499 = regex(TX(13810), ""); ({ const Value t229500[] = {t_89144}; invoke(t229499, NM(186), SITE(147829), t229500, uint32_t(1)); }); })) ? TX(58) : (truthy(({ const Value t229497 = regex(TX(13809), ""); ({ const Value t229498[] = {t_89144}; invoke(t229497, NM(186), SITE(147828), t229498, uint32_t(1)); }); })) ? TX(10) : (truthy(({ const Value t229495 = regex(TX(13808), ""); ({ const Value t229496[] = {t_89144}; invoke(t229495, NM(186), SITE(147827), t229496, uint32_t(1)); }); })) ? TX(634) : (truthy(({ const Value t229493 = regex(TX(13807), ""); ({ const Value t229494[] = {t_89144}; invoke(t229493, NM(186), SITE(147826), t229494, uint32_t(1)); }); })) ? TX(40) : TX(12))))))));
}
// premiumOf 141312
Value w16146(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89535 = c[0]; Value car3_89536 = c[1]; 
return ({ const Value t230852[] = {Value(Jmax(35.0, ({ double t230853 = (f4383(car3_89536) * 0.006); (t230853 * Jpow(1.45, num(get(s2_89535, NM(1891), SITE(148868))))); })))}; call(G.round52_4133, undefined, t230852, uint32_t(1)); });
}
// fits3 142322
Value f16195(Value x_89641, Value refs_89634, Value s2_89630) { 
return ({ const Value t231130 = get(get(x_89641, NM(524), SITE(149187)), NM(878), SITE(149188)); truthy(t231130) ? t231130 : ({ const Value t231128 = refs_89634; ({ const Value t231129[] = {Value(function(w16196, "", 1, {s2_89630, x_89641}, 2))}; invoke(t231128, NM(8), SITE(149189), t231129, uint32_t(1)); }); }); });
}
Value w16195(const Call& c) { (void)c; const Value refs_89634 = c.fn->held_()[0]; const Value s2_89630 = c.fn->held_()[1]; return Value(f16195(c[0], refs_89634, s2_89630)); }
// function 142414
Value w16246(const Call& c) { Globals& G = *now_; (void)c;     const Value t231626 = listOf(c[0]); Value n3_89755 = element(t231626, 0.0); Value v_89756 = element(t231626, 1.0); 
return listed({({ const Value t231627[] = {n3_89755}; call(G.cap2_4196, undefined, t231627, uint32_t(1)); }), ({ const Value t231628[] = {v_89756}; call(G.money_4132, undefined, t231628, uint32_t(1)); })});
}
// function 142414
Value w16251(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89762 = c[0]; 
return ({ const Value t231632[] = {c3_89762}; call(G.winterCar_4329, undefined, t231632, uint32_t(1)); });
}
// people 142478
Value w16304(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89854 = c[0]; 
return made(SHAPE(2302), {TX(3355), TX(14457), TX(26), G.SCREENS_4344, ({ const Value t232110 = ({ const Value t232108 = global(NM(2), SITE(150213)); ({ const Value t232109[] = {G.RIVALS_4186}; invoke(t232108, NM(3), SITE(150214), t232109, uint32_t(1)); }); }); ({ const Value t232111[] = {Value(function(w16305, "", 1, {s2_89854}, 2))}; invoke(t232110, NM(41), SITE(150215), t232111, uint32_t(1)); }); })});
}
// DEEP 142826
Value w16379(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DEEP4_4370);
}
// state 144064
Value w16538(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_4473;
}
// function 144871
Value w16626(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90595 = c.fn->held_()[0];  Value p2_90597 = c[0]; 
return ({ const Value t234056[] = {p2_90597, get(c2_90595, NM(93), SITE(152113)), made(SHAPE(774), {get(get(c2_90595, NM(81), SITE(152114)), NM(2047), SITE(152115)), get(get(c2_90595, NM(81), SITE(152116)), NM(2047), SITE(152117))})}; call(G.cat2_4453, undefined, t234056, uint32_t(3)); });
}
// function 144913
Value w16636(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_90624 = c.fn->held_()[0]; const Value t_90626 = c.fn->held_()[1]; const Value pull2_90627 = c.fn->held_()[2]; const Value side7_90628 = c.fn->held_()[3];  Value p2_90630 = c[0]; 
(void)({ const Value t234132 = p2_90630; ({ const Value t234133[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(3552)}; invoke(t234132, NM(80), SITE(152185), t234133, uint32_t(4)); }); });
(void)({ const Value t234134 = p2_90630; ({ const Value t234135[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(3690)}; invoke(t234134, NM(80), SITE(152186), t234135, uint32_t(4)); }); });
double L2_90631 = (G.BEAM2_4435 - num(hook_90624));
(void)({ const Value t234136[] = {p2_90630, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L2_90631 - 0.06))))})}; call(G.chain_3735, undefined, t234136, uint32_t(3)); });
(void)({ const Value t234137 = p2_90630; ({ const Value t234138[] = {Value(0.0), Value((-L2_90631)), Value(0.035), Value((-2.4)), Value(1.6), TX(13010), Value(0.018)}; invoke(t234137, NM(146), SITE(152187), t234138, uint32_t(7)); }); });
double H5_90632 = (G.BEAM2_4435 - 1.02); double j_90633 = Jmod(((num(t_90626) * 1.2) * num(pull2_90627)), 0.09);
for (Walk t234139((truthy(pull2_90627) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t234139.next();) { Value q2_90634 = t234139.now();
{ double n3_90635 = 0.0;
for (; (n3_90635 < std::floor(((H5_90632 - 0.25) / 0.045))); (n3_90635 = (n3_90635 + 1.0))) {
(void)({ const Value t234141 = p2_90630; ({ const Value t234142[] = {Value((num(side7_90628) * num(q2_90634))), Value(({ double t234143 = ((-0.24) - (n3_90635 * 0.045)); (t234143 - Jmod((less(q2_90634, Value(0.1), 1) ? j_90633 : (0.045 - j_90633)), 0.045)); })), Value(0.011), Value(0.0), TX(13104), Value(0.005)}; invoke(t234141, NM(80), SITE(152188), t234142, uint32_t(6)); }); });
} }
}
(void)({ const Value t234144 = p2_90630; ({ const Value t234145[] = {Value((num(side7_90628) * 0.1)), Value(((-H5_90632) + 0.01)), Value(0.03), Value(M_PI), G.TAU68_4421, TX(13104), Value(0.008)}; invoke(t234144, NM(146), SITE(152189), t234145, uint32_t(7)); }); });
return undefined;
}
// HALF 145289
Value w16737(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF5_4498);
}
// function 145688
Value w16768(const Call& c) { (void)c;   const Value s2_90842 = c.fn->held_()[0]; const Value p_90841 = c.fn->held_()[1]; const double j_90845 = num(c.fn->held_()[2]);  const Value t234696 = listOf(c[0]); Value q2_90846 = element(t234696, 0.0); Value a2_90847 = element(t234696, 1.0); Value n3_90848 = c[1]; 
return ((equal(n3_90848, Value(2.0)) && less(get(s2_90842, NM(2103), SITE(152621)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t234697 = p_90841; ({ const Value t234698[] = {({ Value t234700 = add(a2_90847, Value((truthy(get(s2_90842, NM(79), SITE(152616))) ? Jmin(0.14, ({ double t234699 = (num(get(s2_90842, NM(79), SITE(152615))) * 0.01); (t234699 * (1.0 + Jmod(num(n3_90848), 3.0))); })) : 0.0))); add(t234700, Value((j_90845 * (truthy(double(i32(num(n3_90848)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_90848, Value(2.0)) && less(get(s2_90842, NM(2103), SITE(152619)), Value(0.0), 1)) ? ({ double t234701 = (4.9 * num(get(s2_90842, NM(2103), SITE(152617)))); (t234701 * num(get(s2_90842, NM(2103), SITE(152618)))); }) : 0.0))), Value(function(w16769, "", 1, {q2_90846}, 2))}; invoke(t234697, NM(404), SITE(152620), t234698, uint32_t(3)); }); }));
}
// shaft 146022
Value w16822(const Call& c) { (void)c;     Value p_90994 = c[0]; 
(void)({ const Value t235160 = p_90994; ({ const Value t235161[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(3740)}; invoke(t235160, NM(97), SITE(152951), t235161, uint32_t(5)); }); });
(void)({ const double t235162 = 0.03; set(get(p_90994, NM(0), SITE(152952)), NM(135), Value(t235162), SITE(152953)); t235162; });
{ Box* n3_90995 = box(Value(0.0));
for (bool t235163 = false;; t235163 = true) { if (t235163) { n3_90995 = box(n3_90995->v); (n3_90995->v = Value((num(n3_90995->v) + 1.0)));
 } if (!less(n3_90995->v, Value(9.0), 0)) break;
(void)({ const Value t235164 = p_90994; ({ const Value t235165[] = {Value((0.045 + (num(n3_90995->v) * 0.031))), Value(0.13), Value(function(w16823, "", 1, {Value(reinterpret_cast<uint64_t>(n3_90995), 0)}, 2)), Value(0.5)}; invoke(t235164, NM(404), SITE(152954), t235165, uint32_t(4)); }); });
} }
(void)({ const Value t235166 = p_90994; ({ const Value t235167[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(14830), Value(0.006)}; invoke(t235166, NM(156), SITE(152955), t235167, uint32_t(3)); }); });
for (Walk t235168(listed({Value(0.03), Value(0.31)})); t235168.next();) { Value a2_90997 = t235168.now();
(void)({ const Value t235169 = p_90994; ({ const Value t235170[] = {a2_90997, Value(0.13), Value(0.026), TX(2393)}; invoke(t235169, NM(80), SITE(152956), t235170, uint32_t(4)); }); });
}
for (Walk t235171(listed({Value(0.08), Value(0.26)})); t235171.next();) { Value a2_90998 = t235171.now();
(void)({ const Value t235172 = p_90994; ({ const Value t235173[] = {listed({listed({a2_90998, Value(0.02)}), listed({a2_90998, Value(0.11)})}), TX(3941), Value(0.008)}; invoke(t235172, NM(156), SITE(152957), t235173, uint32_t(3)); }); });
}
(void)({ const Value t235174 = p_90994; ({ const Value t235175[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(3939), Value(1.0), Value(0.004)}; invoke(t235174, NM(97), SITE(152958), t235175, uint32_t(7)); }); });
(void)({ const Value t235176 = p_90994; ({ const Value t235177[] = {TX(14831), Value(0.17), Value(0.064), Value(0.023), TX(4022)}; invoke(t235176, NM(93), SITE(152959), t235177, uint32_t(5)); }); });
(void)({ const Value t235178 = p_90994; ({ const Value t235179[] = {TX(14832), Value(0.17), Value(0.036), Value(0.023), TX(4022)}; invoke(t235178, NM(93), SITE(152960), t235179, uint32_t(5)); }); });
return undefined;
}
// function 146424
Value w16841(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_91049 = c.fn->held_()[0];  Value p_91050 = c[0]; 
return ({ const Value t235312[] = {p_91050, Value(0.92), Value(0.72), get(c2_91049, NM(81), SITE(153034)), get(c2_91049, NM(93), SITE(153035))}; call(G.outside4_4544, undefined, t235312, uint32_t(5)); });
}
// function 146648
Value w16882(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91142 = c[0]; 
const Value t235542 = c2_91142; needObject(t235542); Value P14_91143 = get(t235542, NM(601), SITE(153263)); double x_91144 = (num(get(P14_91143, NM(420), SITE(153264))) - 0.9); Value g_91145 = ({ const Value t235543[] = {TX(4050), ({ const Value t235544[] = {P14_91143}; call(G.door3_4555, undefined, t235544, uint32_t(1)); })}; construct(G.Way2_4405, t235543, uint32_t(2)); }); Value h4_91146 = ({ const Value t235545[] = {TX(2701), get(P14_91143, NM(420), SITE(153265))}; construct(G.Way2_4405, t235545, uint32_t(2)); });
(void)({ const Value t235548 = ({ const Value t235546 = g_91145; ({ const Value t235547[] = {Value(Jmax((x_91144 - 0.35), num(add(get(P14_91143, NM(37), SITE(153266)), Value(0.42))))), Value(0.8), made(SHAPE(793), {made(SHAPE(566), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))}), Value(0.15)})})}; invoke(t235546, NM(886), SITE(153267), t235547, uint32_t(3)); }); }); ({ const Value t235549[] = {Value(1.0)}; invoke(t235548, NM(613), SITE(153268), t235549, uint32_t(1)); }); });
Value t0_91147 = get(g_91145, NM(93), SITE(153269));
(void)({ const Value t235556 = ({ const Value t235554 = ({ const Value t235552 = ({ const Value t235550 = g_91145; ({ const Value t235551[] = {TX(45), Value(3.0)}; invoke(t235550, NM(890), SITE(153270), t235551, uint32_t(2)); }); }); ({ const Value t235553[] = {TX(743), Value(3.4)}; invoke(t235552, NM(890), SITE(153271), t235553, uint32_t(2)); }); }); ({ const Value t235555[] = {TX(643), Value(1.6)}; invoke(t235554, NM(890), SITE(153272), t235555, uint32_t(2)); }); }); ({ const Value t235557[] = {TX(797), Value(1.6)}; invoke(t235556, NM(890), SITE(153273), t235557, uint32_t(2)); }); });
Value t1_91148 = get(g_91145, NM(93), SITE(153274));
(void)({ const Value t235561 = ({ const Value t235558 = g_91145; ({ const Value t235559[] = {({ const Value t235560[] = {P14_91143}; call(G.door3_4555, undefined, t235560, uint32_t(1)); }), Value(1.0), made(SHAPE(793), {made(SHAPE(73), {listed({Value(0.36), Value((-0.34))}), listed({Value(0.34), Value((-0.36))})})})}; invoke(t235558, NM(886), SITE(153275), t235559, uint32_t(3)); }); }); ({ const Value t235562[] = {Value(1.0)}; invoke(t235561, NM(82), SITE(153276), t235562, uint32_t(1)); }); });
(void)({ const Value t235575 = ({ const Value t235573 = ({ const Value t235571 = ({ const Value t235569 = ({ const Value t235567 = ({ const Value t235565 = ({ const Value t235563 = h4_91146; ({ const Value t235564[] = {Value((num(t0_91147) - 0.2))}; invoke(t235563, NM(903), SITE(153277), t235564, uint32_t(1)); }); }); ({ const Value t235566[] = {Value((-1.0))}; invoke(t235565, NM(613), SITE(153278), t235566, uint32_t(1)); }); }); ({ const Value t235568[] = {TX(922), Value(3.0)}; invoke(t235567, NM(890), SITE(153279), t235568, uint32_t(2)); }); }); ({ const Value t235570[] = {TX(166), Value(1.6)}; invoke(t235569, NM(890), SITE(153280), t235570, uint32_t(2)); }); }); ({ const Value t235572[] = {TX(908), Value(1.8)}; invoke(t235571, NM(890), SITE(153281), t235572, uint32_t(2)); }); }); ({ const Value t235574[] = {TX(743), Value(2.4)}; invoke(t235573, NM(890), SITE(153282), t235574, uint32_t(2)); }); }); invoke(t235575, NM(82), SITE(153283), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {({ const Value t235576[] = {g_91145, h4_91146}; call(G.longest_4406, undefined, t235576, uint32_t(2)); }), listed({listed({add(t0_91147, Value(0.3)), TX(4050), TX(14882)}), listed({add(t0_91147, Value(6.8)), TX(4050), TX(14883)})}), listed({listed({add(t0_91147, Value(5.9)), TX(14884), Value(0.0), Value(0.2), add(t0_91147, Value(10.0))})}), Value(function(w16883, "at", 1, {g_91145, t0_91147, t1_91148, Value(x_91144), P14_91143, h4_91146}, 0))});
}
// key 147190
Value w16982(const Call& c) { (void)c;      
return TX(14969);
}
// function 147310
Value w17006(const Call& c) { (void)c;   const double top2_91480 = num(c.fn->held_()[0]);  Value q2_91490 = c[0]; 
return Value(less(element(q2_91490, 1.0), Value((top2_91480 - 0.06)), 1));
}
// function 147429
Value w17036(const Call& c) { (void)c;   const Value G14_91535 = c.fn->held_()[0]; const Value j_91538 = c.fn->held_()[1];  Value p2_91542 = c[0]; 
return ({ const Value t236686 = p2_91542; ({ const Value t236687[] = {Value((num(get(G14_91535, NM(507), SITE(153952))) - 0.74)), add(Value((0.5 - num(get(get(G14_91535, NM(508), SITE(153953)), NM(97), SITE(153954))))), j_91538), Value(function(w17037, "", 1, {}, 2))}; invoke(t236686, NM(404), SITE(153955), t236687, uint32_t(3)); }); });
}
// function 148960
Value w17146(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91843 = c[0]; 
const Value t237219 = c2_91843; needObject(t237219); Value P14_91844 = get(t237219, NM(601), SITE(154344)); Value a2_91845 = get(P14_91844, NM(420), SITE(154345)); Value h4_91846 = ({ const Value t237220[] = {TX(2705), a2_91845}; construct(G.Way2_4405, t237220, uint32_t(2)); });
(void)({ const Value t237223 = ({ const Value t237221 = h4_91846; ({ const Value t237222[] = {add(a2_91845, Value(0.5)), Value(1.0), made(SHAPE(92), {TX(609)})}; invoke(t237221, NM(886), SITE(154346), t237222, uint32_t(3)); }); }); ({ const Value t237224[] = {Value((-1.0))}; invoke(t237223, NM(613), SITE(154347), t237224, uint32_t(1)); }); });
Value t0_91847 = get(h4_91846, NM(93), SITE(154348));
(void)({ const Value t237231 = ({ const Value t237229 = ({ const Value t237227 = ({ const Value t237225 = h4_91846; ({ const Value t237226[] = {TX(610), Value(4.4), made(SHAPE(92), {TX(609)})}; invoke(t237225, NM(890), SITE(154349), t237226, uint32_t(3)); }); }); ({ const Value t237228[] = {TX(743), Value(2.0)}; invoke(t237227, NM(890), SITE(154350), t237228, uint32_t(2)); }); }); ({ const Value t237230[] = {a2_91845}; invoke(t237229, NM(886), SITE(154351), t237230, uint32_t(1)); }); }); invoke(t237231, NM(82), SITE(154352), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(h4_91846, NM(93), SITE(154353)), listed({listed({Value(5.4), TX(2705), TX(15036)})}), ({ const Value t237232 = listed({Value(1.57), Value(3.67)}); ({ const Value t237233[] = {Value(function(w17147, "", 1, {t0_91847}, 2))}; invoke(t237232, NM(41), SITE(154354), t237233, uint32_t(1)); }); }), Value(function(w17148, "at", 1, {h4_91846, a2_91845, P14_91844}, 2))});
}
// function 149191
Value w17223(const Call& c) { (void)c;     Value c2_92042 = c[0]; 
return get(c2_92042, NM(1276), SITE(154741));
}
// tick 149833
Value w17298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t238388 = c[0]; if (t238388.undef()) t238388 = Value(array()); Value alive2_92254 = t238388; 
Value c2_92255 = get(self, NM(3375), SITE(155335));
if (!truthy(c2_92255)) {
{
(void)({ const Value t238389 = get(self, NM(1323), SITE(155336)); invoke(t238389, NM(149), SITE(155337), nullptr, uint32_t(0)); });
(void)({ const Value t238390 = Value(object()); set(self, NM(1416), t238390, SITE(155338)); t238390; });
return undefined;
}
}
if (equal(({ Value t238392; t238392 = ({ const Value t238393 = get(self, NM(3704), SITE(155339)); if (t238393.none()) goto L238391; get(t238393, NM(3385), SITE(155340)); }); L238391: t238392; }), c2_92255)) {
(void)({ const Value t238394 = get(get(self, NM(3704), SITE(155341)), NM(590), SITE(155342)); ({ const Value t238395[] = {Value(({ Value t238396 = get(self, NM(590), SITE(155343)); (num(t238396) * num(get(self, NM(3472), SITE(155344)))); })), get(c2_92255, NM(3376), SITE(155345)), Value((less(get(self, NM(3472), SITE(155346)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t238394, NM(3378), SITE(155347), t238395, uint32_t(3)); }); });
}
(void)({ const Value t238397 = get(c2_92255, NM(3376), SITE(155348)); set(self, NM(788), t238397, SITE(155349)); t238397; });
if (truthy(({ const Value t238398 = get(get(self, NM(1323), SITE(155350)), NM(148), SITE(155351)); !truthy(t238398) ? t238398 : Value(!truthy(get(self, NM(1945), SITE(155352)))); }))) {
(void)({ const Value t238400 = ({ const Value t238399[] = {Value(function(w17299, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2199), SITE(155353)), undefined, t238399, uint32_t(2)); }); set(self, NM(1945), t238400, SITE(155354)); t238400; });
}
for (Walk t238401(({ Arr* t238402 = array(1); spread(t238402, get(self, NM(1323), SITE(155355))); Value{t238402}; })); t238401.next();) { Value v_92256 = t238401.now();
{
if (truthy(get(v_92256, NM(896), SITE(155356)))) {
{
(void)({ const Value t238403 = get(self, NM(1323), SITE(155357)); ({ const Value t238404[] = {v_92256}; invoke(t238403, NM(471), SITE(155358), t238404, uint32_t(1)); }); });
continue;
}
}
Value own8_92257 = get(get(v_92256, NM(80), SITE(155359)), NM(924), SITE(155360)); Value a2_92258 = get(c2_92255, NM(3376), SITE(155361));
if (truthy(({ const Value t238407 = own8_92257; !truthy(t238407) ? t238407 : Value(!truthy(({ const Value t238405 = alive2_92254; ({ const Value t238406[] = {own8_92257}; invoke(t238405, NM(241), SITE(155362), t238406, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t238409 = ({ const Value t238408 = get(own8_92257, NM(3707), SITE(155363)); truthy(t238408) ? t238408 : get(v_92256, NM(82), SITE(155364)); }); truthy(t238409) ? t238409 : Value(less(get(v_92256, NM(127), SITE(155365)), a2_92258, 1)); }))) {
(void)({ const Value t238410 = self; ({ const Value t238411[] = {v_92256, Value((truthy(get(own8_92257, NM(3707), SITE(155366))) ? 0.05 : 0.12))}; invoke(t238410, NM(881), SITE(155367), t238411, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t238412 = get(v_92256, NM(127), SITE(155368)); less(t238412, add(a2_92258, Value(0.02)), 1); }) && ({ double t238415 = std::fabs(num(({ const Value t238413 = self; ({ const Value t238414[] = {v_92256}; invoke(t238413, NM(1197), SITE(155369), t238414, uint32_t(1)); }); }))); (t238415 > G.LATE5_4678); }))) {
{
(void)({ const Value t238416 = null; set(get(v_92256, NM(814), SITE(155370)), NM(3406), t238416, SITE(155371)); t238416; });
{ try {
(void)({ const Value t238418 = get(v_92256, NM(814), SITE(155372)); invoke(t238418, NM(912), SITE(155373), nullptr, uint32_t(0)); });
(void)({ const Value t238419 = get(v_92256, NM(192), SITE(155374)); invoke(t238419, NM(3313), SITE(155375), nullptr, uint32_t(0)); });
}
 catch (Thrown& t238417) { (void)t238417; 
} }
(void)({ const Value t238420 = self; ({ const Value t238421[] = {c2_92255, v_92256}; invoke(t238420, NM(1193), SITE(155376), t238421, uint32_t(2)); }); });
}
}
if (truthy(get(v_92256, NM(82), SITE(155377)))) {
{
double e_92259 = ({ double t238426 = ({ Value t238425 = ({ const Value t238422 = v_92256; invoke(t238422, NM(82), SITE(155378), nullptr, uint32_t(0)); }); (num(t238425) - num(({ const Value t238424 = ({ const Value t238423 = get(c2_92255, NM(3705), SITE(155379)); truthy(t238423) ? t238423 : get(c2_92255, NM(3706), SITE(155380)); }); truthy(t238424) ? t238424 : Value(0.0); }))); }); (t238426 - (num(get(v_92256, NM(59), SITE(155381))) / 2.0)); });
if ((e_92259 < 0.05)) {
{
Value s2_92260 = add(a2_92258, Value(Jmax(0.0, e_92259)));
(void)({ const Value t238427 = get(get(v_92256, NM(192), SITE(155382)), NM(590), SITE(155383)); ({ const Value t238428[] = {a2_92258}; invoke(t238427, NM(3377), SITE(155384), t238428, uint32_t(1)); }); });
(void)({ const Value t238429 = get(get(v_92256, NM(192), SITE(155385)), NM(590), SITE(155386)); ({ const Value t238430[] = {get(v_92256, NM(449), SITE(155387)), a2_92258}; invoke(t238429, NM(3401), SITE(155388), t238430, uint32_t(2)); }); });
(void)({ const Value t238431 = get(get(v_92256, NM(192), SITE(155389)), NM(590), SITE(155390)); ({ const Value t238432[] = {get(v_92256, NM(449), SITE(155391)), s2_92260}; invoke(t238431, NM(3401), SITE(155392), t238432, uint32_t(2)); }); });
(void)({ const Value t238433 = get(get(v_92256, NM(192), SITE(155393)), NM(590), SITE(155394)); ({ const Value t238434[] = {Value(0.0), add(s2_92260, get(v_92256, NM(59), SITE(155395)))}; invoke(t238433, NM(3402), SITE(155396), t238434, uint32_t(2)); }); });
{ try {
(void)({ const Value t238436 = get(v_92256, NM(814), SITE(155397)); ({ const Value t238437[] = {add(add(s2_92260, get(v_92256, NM(59), SITE(155398))), Value(0.02))}; invoke(t238436, NM(912), SITE(155399), t238437, uint32_t(1)); }); });
}
 catch (Thrown& t238435) { (void)t238435; 
} }
(void)({ const Value t238438 = get(self, NM(1323), SITE(155400)); ({ const Value t238439[] = {v_92256}; invoke(t238438, NM(471), SITE(155401), t238439, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 150380
Value w17385(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G14_92437 = c.fn->held_()[0]; const Value car3_92444 = c.fn->held_()[1];  Value p2_92498 = c[0]; 
Value q2_92499 = get(G14_92437, NM(508), SITE(156457));
if (equal(get(self, NM(392), SITE(156458)), TX(2058))) {
{
if ((!truthy(get(car3_92444, NM(1072), SITE(156459))) && !truthy(get(car3_92444, NM(193), SITE(156460))))) {
(void)({ const Value t239510 = p2_92498; ({ const Value t239511[] = {listed({listed({({ const Value t239512[] = {get(q2_92499, NM(0), SITE(156461)), get(get(G14_92437, NM(330), SITE(156462)), NM(0), SITE(156463)), Value(0.42)}; call(G.mix28_4688, undefined, t239512, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t239513[] = {get(q2_92499, NM(0), SITE(156464)), get(get(G14_92437, NM(330), SITE(156465)), NM(0), SITE(156466)), Value(0.37)}; call(G.mix28_4688, undefined, t239513, uint32_t(3)); }), Value(0.012)})}), TX(197), Value(0.02)}; invoke(t239510, NM(215), SITE(156467), t239511, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t239514(listed({Value((-1.0)), Value(1.0)})); t239514.next();) { Value d2_92500 = t239514.now();
(void)({ const Value t239515 = p2_92498; ({ const Value t239516[] = {listed({listed({get(q2_92499, NM(0), SITE(156468)), Value((num(get(q2_92499, NM(33), SITE(156469))) * 0.95))}), listed({Value((num(({ Value t239517 = get(q2_92499, NM(0), SITE(156470)); add(t239517, Value((num(d2_92500) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(13004), Value(0.024)}; invoke(t239515, NM(215), SITE(156471), t239516, uint32_t(3)); }); });
}
(void)({ const Value t239518 = p2_92498; ({ const Value t239519[] = {listed({listed({Value((num(get(q2_92499, NM(0), SITE(156472))) - 0.22)), Value(0.015)}), listed({add(get(q2_92499, NM(0), SITE(156473)), Value(0.18)), Value(0.015)})}), TX(13004), Value(0.026)}; invoke(t239518, NM(215), SITE(156474), t239519, uint32_t(3)); }); });
return undefined;
}
// play 151246
Value w17534(const Call& c) { (void)c;   const Value d_92895 = c.fn->held_()[0];  Value c2_92896 = c[0]; 
return f5323(c2_92896, d_92895);
}
// back 154178
Value w17928(const Call& c) { Globals& G = *now_; (void)c;     Value p_94563 = c[0]; Value w_94564 = c[1]; Value h4_94565 = c[2]; 
(void)({ const Value t244649[] = {p_94563, w_94564, h4_94565, TX(15671), TX(15672)}; call(G.night9_4905, undefined, t244649, uint32_t(5)); });
{ double i_94566 = 0.0;
for (; (i_94566 < 16.0); (i_94566 = (i_94566 + 1.0))) {
(void)({ const Value t244651 = p_94563; ({ const Value t244652[] = {Value((i_94566 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t244653[] = {Value(1.0), Value(i_94566)}; call(G.hash_29, undefined, t244653, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t244654[] = {Value(2.0), Value(i_94566)}; call(G.hash_29, undefined, t244654, uint32_t(2)); }))))), TX(15673), Value(0.0)}; invoke(t244651, NM(80), SITE(160276), t244652, uint32_t(5)); }); });
} }
{ double i_94567 = 0.0;
for (; (i_94567 < 9.0); (i_94567 = (i_94567 + 1.0))) {
(void)({ const Value t244656 = p_94563; ({ const Value t244657[] = {Value(({ double t244659 = (0.6 + (i_94567 * 1.2)); (t244659 + (0.5 * num(({ const Value t244658[] = {Value(3.0), Value(i_94567)}; call(G.hash_29, undefined, t244658, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t244660[] = {Value(4.0), Value(i_94567)}; call(G.hash_29, undefined, t244660, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_94567, 3.0)) ? TX(3820) : TX(15674)), Value(0.0)}; invoke(t244656, NM(97), SITE(160277), t244657, uint32_t(6)); }); });
} }
(void)({ const Value t244661 = p_94563; ({ const Value t244662[] = {Value((-0.1)), Value(0.3), add(w_94564, Value(0.2)), Value(0.32), TX(15675), Value(0.0)}; invoke(t244661, NM(97), SITE(160278), t244662, uint32_t(6)); }); });
(void)({ const Value t244663[] = {p_94563, w_94564, TX(15676), Value(0.34)}; call(G.tarmac2_4907, undefined, t244663, uint32_t(4)); });
(void)({ const Value t244664 = p_94563; ({ const Value t244665[] = {Value((-0.1)), Value(0.3), add(w_94564, Value(0.2)), Value(0.025), TX(3412), Value(0.0)}; invoke(t244664, NM(97), SITE(160279), t244665, uint32_t(6)); }); });
{ double a2_94568 = 0.3;
for (; less(Value(a2_94568), w_94564, 0); (void)(a2_94568 = (a2_94568 + 1.35))) {
(void)({ const Value t244667 = p_94563; ({ const Value t244668[] = {Value(a2_94568), Value(0.34), Value(0.07), Value(0.44), TX(15677)}; invoke(t244667, NM(97), SITE(160280), t244668, uint32_t(5)); }); });
} }
(void)({ const Value t244669 = p_94563; ({ const Value t244670[] = {Value((-0.1)), Value(0.62), add(w_94564, Value(0.2)), Value(0.17), ({ const Value t244671 = p_94563; ({ const Value t244672[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(15677)}), listed({Value(0.5), TX(4018)}), listed({Value(1.0), TX(2393)})}; invoke(t244671, NM(192), SITE(160281), t244672, uint32_t(7)); }); })}; invoke(t244669, NM(97), SITE(160282), t244670, uint32_t(5)); }); });
(void)({ const Value t244673 = p_94563; ({ const Value t244674[] = {Value((-0.1)), Value(0.695), add(w_94564, Value(0.2)), Value(0.02), TX(2404), Value(0.0)}; invoke(t244673, NM(97), SITE(160283), t244674, uint32_t(6)); }); });
(void)({ const Value t244675 = p_94563; ({ const Value t244676[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(3874)}; invoke(t244675, NM(97), SITE(160284), t244676, uint32_t(5)); }); });
(void)({ const Value t244677 = p_94563; ({ const Value t244678[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(3874)}; invoke(t244677, NM(97), SITE(160285), t244678, uint32_t(5)); }); });
(void)({ const Value t244679 = p_94563; ({ const Value t244680[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(15678), G.INK21_4886, Value(0.04)}; invoke(t244679, NM(97), SITE(160286), t244680, uint32_t(7)); }); });
(void)({ const Value t244681 = p_94563; ({ const Value t244682[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(3877), Value(0.03), Value(0.02)}; invoke(t244681, NM(97), SITE(160287), t244682, uint32_t(8)); }); });
(void)({ const Value t244683 = p_94563; ({ const Value t244684[] = {TX(15679), Value(0.8), Value(1.6), Value(0.3), TX(15680)}; invoke(t244683, NM(93), SITE(160288), t244684, uint32_t(5)); }); });
return undefined;
}
// function 154333
Value w17945(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94614 = c[0]; 
(void)({ const Value t244865 = p2_94614; ({ const Value t244866[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(15713), G.INK21_4886, Value(0.004)}; invoke(t244865, NM(97), SITE(160354), t244866, uint32_t(7)); }); });
(void)({ const Value t244867 = p2_94614; ({ const Value t244868[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(15714)}; invoke(t244867, NM(571), SITE(160355), t244868, uint32_t(2)); }); });
return undefined;
}
// purse 155757
Value w18184(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_95161 = get(self, NM(81), SITE(161544));
return glue({TX(15923), (less(get(s2_95161, NM(852), SITE(161545)), Value(0.0), 0) ? TX(15895) : TX(26)), TX(4409), ({ const Value t246664[] = {get(s2_95161, NM(852), SITE(161546))}; call(G.___4932, undefined, t246664, uint32_t(1)); }), TX(15924), get(s2_95161, NM(1849), SITE(161547)), TX(15925), ({ const Value t246667 = ({ const Value t246665 = global(NM(126), SITE(161548)); ({ const Value t246666[] = {made(SHAPE(9), {Value(G.EVENINGS_4127)}), Value(function(w18185, "", 2, {s2_95161}, 2))}; invoke(t246665, NM(127), SITE(161549), t246666, uint32_t(2)); }); }); ({ const Value t246668[] = {TX(26)}; invoke(t246667, NM(42), SITE(161550), t246668, uint32_t(1)); }); }), TX(15926)});
}
// garageCars 156010
Value w18307(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t247498 = array(2); spread(t247498, G.cars5_4944); spread(t247498, ({ const Value t247499[] = {({ const Value t247500 = call(G.built2_4945, undefined, nullptr, uint32_t(0)); ({ const Value t247501[] = {Value(function(w18308, "", 1, {}, 2))}; invoke(t247500, NM(41), SITE(162389), t247501, uint32_t(1)); }); })}; construct(global(NM(428), SITE(162390)), t247499, uint32_t(1)); })); Value{t247498}; });
}
// warmth 156533
Value w18343(const Call& c) { (void)c;     Value t_95473 = c[0]; 
return Value((({ Value t247822 = get(t_95473, NM(2257), SITE(162668)); less(t247822, ({ const Value t247821 = get(t_95473, NM(2258), SITE(162669)); !t247821.none() ? t247821 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t247820 = get(t_95473, NM(2257), SITE(162666)); less(t247820, ({ const Value t247819 = get(t_95473, NM(3233), SITE(162667)); !t247819.none() ? t247819 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// function 156686
Value w18353(const Call& c) { (void)c;   const Value el2_95485 = c.fn->held_()[0]; Box* id_95488 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value down5_95486 = c.fn->held_()[2];  Value e_95489 = c[0]; 
(void)({ const Value t247878 = e_95489; invoke(t247878, NM(2219), SITE(162726), nullptr, uint32_t(0)); });
if (truthy(get(el2_95485, NM(2250), SITE(162727)))) {
return undefined;
}
(void)(id_95488->v = get(e_95489, NM(2220), SITE(162728)));
(void)({ const Value t247879 = get(el2_95485, NM(43), SITE(162729)); ({ const Value t247880[] = {TX(4423)}; invoke(t247879, NM(432), SITE(162730), t247880, uint32_t(1)); }); });
{ try {
(void)({ const Value t247882 = el2_95485; ({ const Value t247883[] = {id_95488->v}; invoke(t247882, NM(2221), SITE(162731), t247883, uint32_t(1)); }); });
}
 catch (Thrown& t247881) { (void)t247881; 
} }
(void)call(down5_95486, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 156697
Value w18354(const Call& c) { (void)c;   Box* id_95488 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_95485 = c.fn->held_()[1]; const Value up6_95487 = c.fn->held_()[2];  Value e_95491 = c[0]; 
if (({ Value t247884 = get(e_95491, NM(2220), SITE(162732)); equal(t247884, id_95488->v); })) {
{
(void)(id_95488->v = null);
(void)({ const Value t247885 = get(el2_95485, NM(43), SITE(162733)); ({ const Value t247886[] = {TX(4423)}; invoke(t247885, NM(2240), SITE(162734), t247886, uint32_t(1)); }); });
(void)({ Value t247888; t247888 = ({ const Value t247889 = up6_95487; if (t247889.none()) goto L247887; call(t247889, undefined, nullptr, uint32_t(0)); }); L247887: t247888; });
}
}
return undefined;
}
// aUp 156891
Value w18387(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_5045 == 1.0)) {
(void)({ const Value t248015 = G.host3_4947; ({ const Value t248016[] = {TX(2552), made(SHAPE(946), {Value(6.0), Value(0.0)})}; invoke(t248015, NM(2174), SITE(162864), t248016, uint32_t(2)); }); });
}
if ((G.holdA_5045 == 5.0)) {
(void)call(G.handUp_5023, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_5045 = 0.0);
return undefined;
}
// function 156944
Value w18405(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95515 = c.fn->held_()[0];   
(void)call(G.togThree_5073, undefined, nullptr, uint32_t(0));
if (!equal(q2_95515, TX(4469))) {
(void)call(G.peek_5062, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// flip3 157069
Value w18430(const Call& c) { Globals& G = *now_; (void)c;     Value k_95542 = c[0]; Value t248173 = c[1]; if (t248173.undef()) t248173 = Value(2.0); Value n3_95543 = t248173; 
return f5402(k_95542, Value(Jmod(num(add(element(get(G.S36_4966, NM(2184), SITE(163024)), k_95542), Value(1.0))), num(n3_95543))));
}
// function 157178
Value w18444(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248221 = get(G.body2_4940, NM(43), SITE(163074)); ({ const Value t248222[] = {TX(16079)}; invoke(t248221, NM(2240), SITE(163075), t248222, uint32_t(1)); }); });
}
// function 157349
Value w18528(const Call& c) { Globals& G = *now_; (void)c;     Value k_95661 = c[0]; 
return Value(({ Value t248666 = element(get(G.S36_4966, NM(2222), SITE(163515)), k_95661); equal(t248666, element(G.CONTROLS_4964, k_95661)); }));
}
// drive 157792
Value w18585(const Call& c) { Globals& G = *now_; (void)c;     Value car3_95713 = c[0]; Value o_95714 = c[1]; 
return ({ const Value t248985 = G.runs3_5135; ({ const Value t248986[] = {car3_95713, o_95714}; invoke(t248985, NM(1962), SITE(163802), t248986, uint32_t(2)); }); });
}
// function 157894
Value w18611(const Call& c) { (void)c;     Value e_95734 = c[0]; 
return ({ const Value t249102 = e_95734; ({ const Value t249103[] = {TX(16633)}; invoke(t249102, NM(2223), SITE(163880), t249103, uint32_t(1)); }); });
}
// function 158009
Value w18661(const Call& c) { (void)c;     Value q2_95754 = c[0]; 
return element(q2_95754, 0.0);
}
// function 158013
Value w18662(const Call& c) { (void)c;     Value b_95756 = c[0]; 
return get(get(b_95756, NM(2224), SITE(163968)), NM(886), SITE(163969));
}
// wake4 158152
Value w18670(const Call& c) { Globals& G = *now_; (void)c;     Value t_95778 = c[0]; 
return (truthy(({ const bool t249267 = less(get(t_95778, NM(1739), SITE(164029)), Value(8.0), 1); !t249267 ? Value(t249267) : call(G.live2_5015, undefined, nullptr, uint32_t(0)); })) ? (less(get(t_95778, NM(1366), SITE(164021)), Value(0.0), 1) ? (less(get(t_95778, NM(57), SITE(164020)), Value(0.0), 1) ? TX(16642) : TX(16643)) : TX(16644)) : (truthy(({ const Value t249266 = ({ const Value t249265 = call(G.easy_5053, undefined, nullptr, uint32_t(0)); !truthy(t249265) ? t249265 : Value(!less(get(t_95778, NM(2252), SITE(164027)), Value(0.0), 1)); }); !truthy(t249266) ? t249266 : Value(less(get(t_95778, NM(2243), SITE(164028)), Value(0.0), 1)); })) ? (truthy(({ const Value t249264 = call(G.live2_5015, undefined, nullptr, uint32_t(0)); !truthy(t249264) ? t249264 : Value(less(get(t_95778, NM(1366), SITE(164022)), Value(0.0), 1)); })) ? TX(16645) : TX(16646)) : (!less(get(t_95778, NM(1366), SITE(164026)), Value(0.0), 1) ? (truthy(call(G.live2_5015, undefined, nullptr, uint32_t(0))) ? TX(16647) : TX(16648)) : (less(get(t_95778, NM(2243), SITE(164025)), Value(0.0), 2) ? TX(16649) : (less(get(t_95778, NM(2252), SITE(164024)), Value(0.0), 1) ? (less(get(t_95778, NM(2179), SITE(164023)), Value(45.0), 0) ? TX(16650) : TX(16651)) : TX(16652))))));
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f72, "leafwork.js:17 stem2"},
{(const void*)w103, "germanykit.js:18 dimBox"},
{(const void*)f142, "waterface.js:27 hold"},
{(const void*)w178, "germanchurches.js:49 function"},
{(const void*)f183, "germanydom.js:22 cathedral"},
{(const void*)f218, "alpsview.js:179 strip4"},
{(const void*)w385, "road.js:208 function"},
{(const void*)f589, "fauna.js:126 kin"},
{(const void*)f638, "fauna.js:294 nk"},
{(const void*)w892, "stationlocal.js:92 function"},
{(const void*)w984, "stationlocal.js:147 function"},
{(const void*)g1018, "stationwild.js:8 police"}, {(const void*)w1018, "stationwild.js:8 police"},
{(const void*)g1021, "stationwild.js:11 cuff"}, {(const void*)w1021, "stationwild.js:11 cuff"},
{(const void*)w1141, "stationwild.js:60 function"},
{(const void*)w1264, "stationmoonrest.js:30 function"},
{(const void*)g1342, "stationmoon.js:21 function"}, {(const void*)w1342, "stationmoon.js:21 function"},
{(const void*)w1367, "stationmoon.js:31 function"},
{(const void*)w1616, "carart.js:1463 function"},
{(const void*)w1729, "roadpaint.js:74 function"},
{(const void*)w1824, "weather.js:190 function"},
{(const void*)f1964, "roadview.js:421 mat5"}, {(const void*)w1964, "roadview.js:421 mat5"},
{(const void*)f2053, "roadview.js:606 on13"},
{(const void*)f2064, "roadview.js:627 slew"},
{(const void*)w2192, "roadview.js:653 function"},
{(const void*)f2211, "roadview.js:734 feet2"},
{(const void*)f2252, "nevadaview.js:60 rigTrailer"}, {(const void*)w2252, "nevadaview.js:60 rigTrailer"},
{(const void*)f2297, "nevadaview.js:312 r"},
{(const void*)w2298, "nevadaview.js:312 function"},
{(const void*)w2373, "nevadaland.js:158 function"},
{(const void*)w2383, "nevadaland.js:166 function"},
{(const void*)w2389, "nevadaland.js:177 function"},
{(const void*)w2418, "nevadacity.js:133 function"},
{(const void*)f2429, "nevadacity.js:155 foot7"},
{(const void*)w2436, "nevadacity.js:160 function"},
{(const void*)w2518, "stalls.js:32 function"},
{(const void*)f2555, "asiaview.js:85 at11"},
{(const void*)w2599, "asiaview.js:155 function"},
{(const void*)f2633, "asiaplaces.js:40 shrine"},
{(const void*)f2655, "asiaplaces.js:78 either3"},
{(const void*)w2769, "floridaview.js:302 function"},
{(const void*)w2785, "floridaview.js:323 function"},
{(const void*)f2887, "moontown.js:148 flyers"},
{(const void*)f2900, "mooncity.js:38 r"},
{(const void*)w2930, "mooncity.js:82 function"},
{(const void*)f3006, "mooncity.js:151 rock2"},
{(const void*)w3066, "mooncity.js:231 function"},
{(const void*)w3075, "mooncity.js:247 PX"},
{(const void*)f3115, "moonlockview.js:38 G14"},
{(const void*)w3192, "dreamview.js:56 much"},
{(const void*)f3194, "dreamview.js:74 dress3"}, {(const void*)w3194, "dreamview.js:74 dress3"},
{(const void*)f3284, "japantokyo.js:72 leg3"},
{(const void*)w3350, "japantokyo.js:179 function"},
{(const void*)w3389, "japantowns.js:20 function"},
{(const void*)w3421, "japansights.js:45 function"},
{(const void*)f3452, "japanplaces.js:6 hut7"}, {(const void*)w3452, "japanplaces.js:6 hut7"},
{(const void*)f3549, "stop.js:17 verge5"},
{(const void*)f3674, "form3.js:156 from3"},
{(const void*)w3699, "houses.js:16 function"},
{(const void*)f3726, "houses.js:42 build4"},
{(const void*)f3744, "fans.js:19 x"},
{(const void*)w3775, "meet.js:10 at"},
{(const void*)w3826, "skin.js:15 function"},
{(const void*)w3889, "solid.js:23 front"},
{(const void*)f3917, "solid.js:53 put5"},
{(const void*)w3966, "solid.js:74 wide"},
{(const void*)w4010, "solid.js:117 function"},
{(const void*)f4067, "traffic.js:376 stack2"},
{(const void*)w4087, "traffic.js:622 function"},
{(const void*)w4249, "builder.js:28 function"},
{(const void*)w4416, "career.js:339 pjob"},
{(const void*)f4447, "career.js:427 sponsorOffers"}, {(const void*)w4447, "career.js:427 sponsorOffers"},
{(const void*)w4646, "shoprudy.js:39 function"},
{(const void*)w4657, "shoprudy.js:40 function"},
{(const void*)w4665, "shoprudy.js:49 function"},
{(const void*)f4684, "shopmarta.js:16 hang"},
{(const void*)w4738, "shopollie.js:53 function"},
{(const void*)w4761, "shopollie.js:69 function"},
{(const void*)w4780, "shopollie.js:93 function"},
{(const void*)w4834, "shopdrive.js:39 function"},
{(const void*)w4839, "shopdrive.js:41 function"},
{(const void*)w4858, "shophome.js:22 function"},
{(const void*)f4930, "shopshed.js:11 X"},
{(const void*)w5349, "shopfilm.js:52 function"},
{(const void*)w5418, "main.js:397 function"},
{(const void*)f5420, "main.js:399 fuelOff"},
{(const void*)w5519, "roadshape.js:16 blend"},
{(const void*)w5523, "roadshape.js:21 nearOf"},
{(const void*)w5590, "draw.js:36 chip"},
{(const void*)w5603, "draw.js:80 constructor"},
{(const void*)w5670, "draw.js:223 set"},
{(const void*)w5971, "dials.js:235 X"},
{(const void*)w6046, "dials.js:363 back"},
{(const void*)w6059, "dials.js:374 cell"},
{(const void*)w6191, "form.js:46 fillRect"},
{(const void*)w6250, "germanyview.js:86 function"},
{(const void*)w6341, "germanydom.js:58 r"},
{(const void*)w6399, "alpsview.js:70 gondola"},
{(const void*)w6596, "germanyland.js:52 near22"},
{(const void*)w6665, "germanylittles.js:5 cyc"},
{(const void*)w6703, "germanylittles.js:71 disc"},
{(const void*)w6779, "roadcars.js:10 function"},
{(const void*)w6825, "roadhorn.js:62 flash"},
{(const void*)w6830, "roadhorn.js:67 soon2"},
{(const void*)w6884, "roadfast.js:80 rest"},
{(const void*)f6977, "roadhand.js:51 ok2"},
{(const void*)w7005, "traffic.js:21 wish"},
{(const void*)w7068, "figure.js:31 kick"},
{(const void*)w7069, "figure.js:32 bend"},
{(const void*)w7082, "figure.js:46 ground"},
{(const void*)w7215, "wildkin.js:137 macaqueWalk"},
{(const void*)w7296, "roadyard.js:66 function"},
{(const void*)w7319, "stationroom.js:24 function"},
{(const void*)w7381, "roadstop.js:128 function"},
{(const void*)w7477, "stationplays.js:14 bark"},
{(const void*)g7560, "stationplays.js:119 function"}, {(const void*)w7560, "stationplays.js:119 function"},
{(const void*)w7752, "stationlife.js:241 function"},
{(const void*)w7856, "roadherd.js:22 function"},
{(const void*)w7870, "roadherd.js:63 function"},
{(const void*)w7879, "carlines.js:69 lineTo"},
{(const void*)w7917, "paint.js:91 paintOf2"},
{(const void*)w7963, "carart.js:1319 function"},
{(const void*)w8060, "roadage.js:107 function"},
{(const void*)w8077, "roadage.js:134 dab"},
{(const void*)w8164, "cloudpaint.js:175 function"},
{(const void*)w8166, "cloudpaint.js:178 function"},
{(const void*)w8196, "clouds.js:141 free"},
{(const void*)w8285, "wild.js:85 function"},
{(const void*)w8369, "weatherview.js:110 function"},
{(const void*)w8523, "alpssights.js:33 function"},
{(const void*)w8530, "alpssights.js:42 function"},
{(const void*)f8581, "alpsvillage.js:12 h4"}, {(const void*)w8581, "alpsvillage.js:12 h4"},
{(const void*)w8723, "alpslittles.js:40 applecrates"},
{(const void*)w8813, "nevadaview.js:34 yucca"},
{(const void*)w8877, "nevadaview.js:237 function"},
{(const void*)w8889, "nevadaview.js:256 post"},
{(const void*)w9194, "nevadasights.js:146 function"},
{(const void*)w9195, "nevadasights.js:146 function"},
{(const void*)w9216, "nevadalittles.js:9 chair"},
{(const void*)w9284, "nevadalittles.js:93 skaters"},
{(const void*)w9285, "nevadalittles.js:93 function"},
{(const void*)w9292, "nevadalittles.js:100 function"},
{(const void*)w9375, "nevadacity.js:10 wash3"},
{(const void*)w9428, "nevadacity.js:144 over32"},
{(const void*)w9492, "africaplants.js:32 function"},
{(const void*)w9597, "africalittles.js:68 goats"},
{(const void*)w9781, "africamarket.js:21 firewood"},
{(const void*)w9858, "asiaview.js:38 blob2"},
{(const void*)w9859, "asiaview.js:40 frond"},
{(const void*)w9964, "asiaview.js:334 kite"},
{(const void*)w10003, "asiaplaces.js:7 shade5"},
{(const void*)w10006, "asiaplaces.js:12 fan"},
{(const void*)w10036, "asiaplaces.js:168 function"},
{(const void*)f10040, "asiaplaces.js:170 roof4"},
{(const void*)w10057, "asiaplaces.js:187 function"},
{(const void*)w10168, "africaplaces.js:146 ksar"},
{(const void*)w10182, "africaplaces.js:162 function"},
{(const void*)w10215, "africaplaces.js:205 runners"},
{(const void*)w10404, "asia.js:51 species"},
{(const void*)w10407, "asia.js:62 function"},
{(const void*)w10559, "floridaview.js:242 parrothead"},
{(const void*)w10569, "floridaview.js:252 kayaks"},
{(const void*)w10610, "floridaview.js:347 function"},
{(const void*)w10637, "floridaplaces.js:29 function"},
{(const void*)w10788, "floridaplaces.js:280 function"},
{(const void*)w10807, "floridacity.js:8 function"},
{(const void*)w10873, "florida.js:76 function"},
{(const void*)w10892, "florida.js:109 function"},
{(const void*)w10930, "moonplace.js:28 hallAt"},
{(const void*)w10941, "moonplace.js:46 levelled"},
{(const void*)w10992, "moonstamp.js:80 basalt"},
{(const void*)w11077, "moontown.js:109 boatup"},
{(const void*)w11170, "moonsky.js:61 start"},
{(const void*)w11263, "moonstation.js:52 function"},
{(const void*)w11271, "moonstation.js:70 room"},
{(const void*)w11330, "dreamview.js:123 greenhouse"},
{(const void*)f11453, "japankit.js:116 add9"},
{(const void*)w11552, "japanplaces.js:30 drivingrange"},
{(const void*)w11694, "japanlittles.js:87 cyclepark"},
{(const void*)w11787, "japan.js:4 night8"},
{(const void*)w11808, "japan.js:26 shore4"},
{(const void*)w11966, "close.js:5 mixc4"},
{(const void*)w11982, "close.js:21 put"},
{(const void*)w12061, "moon.js:67 function"},
{(const void*)w12131, "moon.js:126 ground"},
{(const void*)f12132, "moon.js:127 o"}, {(const void*)w12132, "moon.js:127 o"},
{(const void*)f12135, "moon.js:127 off3"},
{(const void*)w12341, "lineup.js:35 function"},
{(const void*)w12350, "loose.js:27 wallAt"},
{(const void*)w12523, "scene.js:176 function"},
{(const void*)w12632, "pen.js:33 plate"},
{(const void*)w12691, "traffic.js:96 back"},
{(const void*)w12714, "traffic.js:141 face"},
{(const void*)w12720, "traffic.js:149 one5"},
{(const void*)w12727, "traffic.js:173 back"},
{(const void*)w12758, "traffic.js:236 back"},
{(const void*)w12773, "traffic.js:259 back"},
{(const void*)w12785, "traffic.js:274 back"},
{(const void*)w12839, "traffic.js:360 nose"},
{(const void*)w12849, "traffic.js:374 back"},
{(const void*)w12875, "traffic.js:430 lid"},
{(const void*)w12933, "traffic.js:516 back"},
{(const void*)f13097, "eight.js:509 q2"},
{(const void*)w13117, "young.js:5 once2"},
{(const void*)f13141, "young.js:22 m3"},
{(const void*)w13208, "young.js:584 bonnet"},
{(const void*)w13242, "street.js:11 band4"},
{(const void*)w13249, "street.js:53 rear"},
{(const void*)w13260, "street.js:165 rear"},
{(const void*)w13268, "street.js:247 dash"},
{(const void*)w13338, "icons.js:202 front"},
{(const void*)w13378, "icons.js:655 draw"},
{(const void*)w13382, "icons.js:708 dash"},
{(const void*)w13427, "cars3.js:356 front"},
{(const void*)w13456, "cars2.js:170 function"},
{(const void*)w13477, "cars2.js:374 dash"},
{(const void*)w13510, "hoods.js:7 dim5"},
{(const void*)w13561, "hoods.js:83 draw"},
{(const void*)w13566, "hoods.js:90 draw"},
{(const void*)w13623, "mirror.js:19 car"},
{(const void*)w13675, "moonview.js:18 function"},
{(const void*)f13676, "moonview.js:18 pt"},
{(const void*)w13825, "view.js:66 function"},
{(const void*)w13831, "view.js:78 bodies"},
{(const void*)f13848, "view.js:113 front5"},
{(const void*)w13857, "clocks.js:6 clamp11"},
{(const void*)w13866, "clocks.js:17 v"},
{(const void*)w13881, "clocks.js:41 tx"},
{(const void*)w13965, "clocks.js:322 reel"},
{(const void*)w13995, "room.js:39 ground"},
{(const void*)w14077, "icons.js:28 door"},
{(const void*)w14080, "icons.js:40 function"},
{(const void*)w14120, "cab.js:18 lamps"},
{(const void*)w14306, "shopthings.js:110 function"},
{(const void*)w14355, "shopwrecks.js:9 spud"},
{(const void*)w14526, "scene.js:472 doused"},
{(const void*)w14621, "crash.js:111 steam"},
{(const void*)w14730, "names.js:4 clean2"},
{(const void*)w14740, "garage.js:32 swipe"},
{(const void*)w14804, "crowd.js:63 on"},
{(const void*)w14829, "crowd.js:174 watch"},
{(const void*)w14917, "surroundlife.js:24 function"},
{(const void*)w14962, "surroundlife.js:71 function"},
{(const void*)w15153, "surround.js:61 function"},
{(const void*)w15312, "surround.js:235 function"},
{(const void*)w15326, "surround.js:252 function"},
{(const void*)w15331, "surround.js:259 signs"},
{(const void*)w15334, "surround.js:263 do"},
{(const void*)w15705, "tour.js:53 function"},
{(const void*)w15730, "tour.js:100 guide"},
{(const void*)w15800, "pad.js:48 letGo"},
{(const void*)w15917, "career.js:280 function"},
{(const void*)w15924, "career.js:295 told2"},
{(const void*)w15936, "career.js:316 landOf3"},
{(const void*)w16146, "career.js:609 premiumOf"},
{(const void*)f16195, "career.js:873 fits3"}, {(const void*)w16195, "career.js:873 fits3"},
{(const void*)w16246, "career.js:916 function"},
{(const void*)w16251, "career.js:916 function"},
{(const void*)w16304, "career.js:949 people"},
{(const void*)w16379, "shoprudy.js:1 DEEP"},
{(const void*)w16538, "shopollie.js:1 state"},
{(const void*)w16626, "shopollie.js:109 function"},
{(const void*)w16636, "shopollie.js:116 function"},
{(const void*)w16737, "shopdrive.js:1 HALF"},
{(const void*)w16768, "shopdrive.js:59 function"},
{(const void*)w16822, "shophome.js:36 shaft"},
{(const void*)w16841, "shophome.js:88 function"},
{(const void*)w16882, "shophome.js:130 function"},
{(const void*)w16982, "shopshed.js:80 key"},
{(const void*)w17006, "shopshed.js:101 function"},
{(const void*)w17036, "shopshed.js:156 function"},
{(const void*)w17146, "shoplife.js:31 function"},
{(const void*)w17223, "shoplife.js:57 function"},
{(const void*)w17298, "shopsound.js:57 tick"},
{(const void*)w17385, "shop.js:93 function"},
{(const void*)w17534, "shopbig.js:62 play"},
{(const void*)w17928, "weekcard.js:62 back"},
{(const void*)w17945, "weekcard.js:85 function"},
{(const void*)w18184, "careerview.js:135 purse"},
{(const void*)w18307, "main.js:21 garageCars"},
{(const void*)w18343, "main.js:152 warmth"},
{(const void*)w18353, "main.js:197 function"},
{(const void*)w18354, "main.js:197 function"},
{(const void*)w18387, "main.js:230 aUp"},
{(const void*)w18405, "main.js:237 function"},
{(const void*)w18430, "main.js:257 flip3"},
{(const void*)w18444, "main.js:272 function"},
{(const void*)w18528, "main.js:337 function"},
{(const void*)w18585, "main.js:407 drive"},
{(const void*)w18611, "main.js:422 function"},
{(const void*)w18661, "main.js:434 function"},
{(const void*)w18662, "main.js:434 function"},
{(const void*)w18670, "main.js:468 wake4"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
