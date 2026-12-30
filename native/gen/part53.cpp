#include "game.hpp"
// there2 10020
Value f89(Value x_7622, Value y_7623, Box* y02_7612, Value leafy_7608) { 
return ({ const bool t921 = less(y_7623, y02_7612->v, 1); !t921 ? Value(t921) : ({ const Value t919 = leafy_7608; ({ const Value t920[] = {Value(function(w90, "", 1, {x_7622, y_7623}, 2))}; invoke(t919, NM(55), SITE(662), t920, uint32_t(1)); }); }); });
}
// tree 10621
Value w154(const Call& c) { Globals& G = *now_; (void)c;   const double m3_7926 = num(c.fn->held_()[0]); const Value K_7918 = c.fn->held_()[1]; const Value c2_7921 = c.fn->held_()[2]; const Value X_7932 = c.fn->held_()[3]; const Value Y_7933 = c.fn->held_()[4]; const Value mat5_7931 = c.fn->held_()[5]; const Value col_7937 = c.fn->held_()[6]; const Value mixc16_7923 = c.fn->held_()[7]; const Value ink_7930 = c.fn->held_()[8]; const Value L3_7924 = c.fn->held_()[9]; const Value css12_7922 = c.fn->held_()[10]; const Value x_7928 = c.fn->held_()[11]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_7927 = c.fn->held_()[13]; const double y_7929 = num(c.fn->held_()[14]);  Value a2_8105 = c[0]; Value b_8106 = c[1]; Value h4_8107 = c[2]; Value t1453 = c[3]; if (t1453.undef()) t1453 = TX(82); Value kind3_8108 = t1453; Value t1454 = c[4]; if (t1454.undef()) t1454 = Value(1.0); Value n3_8109 = t1454; 
Value was_8110 = ({ const Value t1455[] = {Value(true)}; call(G.still2_390, undefined, t1455, uint32_t(1)); }); Value s2_8111 = ({ const Value t1458 = ({ const bool t1457 = ((num(h4_8107) * m3_7926) > 40.0); !t1457 ? Value(t1457) : ({ Value t1456 = get(K_7918, NM(275), SITE(915)); element(t1456, add(kind3_8108, TX(104))); }); }); truthy(t1458) ? t1458 : element(get(K_7918, NM(275), SITE(916)), kind3_8108); }); bool leafless_8112 = (less(get(K_7918, NM(276), SITE(917)), Value(0.5), 1) && !truthy(({ const Value t1459 = listed({TX(105), TX(106), TX(107), TX(88), TX(108), TX(109), TX(110)}); ({ const Value t1460[] = {kind3_8108}; invoke(t1459, NM(277), SITE(918), t1460, uint32_t(1)); }); })));
if (leafless_8112) {
{
Value l_8115 = ({ Value t1461 = get(get(K_7918, NM(275), SITE(919)), NM(276), SITE(920)); element(t1461, Jmod(num(n3_8109), 6.0)); });
(void)({ const Value t1462 = c2_7921; invoke(t1462, NM(159), SITE(921), nullptr, uint32_t(0)); });
for (Walk t1463(l_8115); t1463.next();) { const Value t1464 = listOf(t1463.now()); Value p_8116 = element(t1464, 0.0); Value q2_8117 = element(t1464, 1.0); Value e_8118 = element(t1464, 2.0); Value g_8119 = element(t1464, 3.0); Value deep4_8120 = element(t1464, 4.0);
if ((((num(h4_8107) * m3_7926) > 26.0) || less(deep4_8120, Value(1.0), 1))) {
{
(void)({ const Value t1465 = c2_7921; ({ const Value t1466[] = {f127(add(a2_8105, Value((num(p_8116) * num(h4_8107)))), x_7928, ox_7938, m3_7926, dir_7927), Value(f128(add(b_8106, Value((num(q2_8117) * num(h4_8107)))), y_7929, m3_7926))}; invoke(t1465, NM(166), SITE(922), t1466, uint32_t(2)); }); });
(void)({ const Value t1467 = c2_7921; ({ const Value t1468[] = {f127(add(a2_8105, Value((num(e_8118) * num(h4_8107)))), x_7928, ox_7938, m3_7926, dir_7927), Value(f128(add(b_8106, Value((num(g_8119) * num(h4_8107)))), y_7929, m3_7926))}; invoke(t1467, NM(165), SITE(923), t1468, uint32_t(2)); }); });
}
}
}
(void)({ const Value t1470 = ({ const Value t1469[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_7931, undefined, t1469, uint32_t(1)); }); set(c2_7921, NM(158), t1470, SITE(924)); t1470; });
(void)({ const Value t1472 = ({ const Value t1471[] = {Value(((num(h4_8107) * m3_7926) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_222, undefined, t1471, uint32_t(3)); }); set(c2_7921, NM(162), t1472, SITE(925)); t1472; });
(void)({ const Value t1473 = c2_7921; invoke(t1473, NM(163), SITE(926), nullptr, uint32_t(0)); });
(void)({ const Value t1474[] = {was_8110}; call(G.still2_390, undefined, t1474, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t1475 = c2_7921; invoke(t1475, NM(159), SITE(927), nullptr, uint32_t(0)); });
(void)({ const Value t1476[] = {c2_7921, f127(a2_8105, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_8106, y_7929, m3_7926)), Value((num(h4_8107) * m3_7926)), element(s2_8111, Jmod(num(n3_8109), num(lengthOf(s2_8111, SITE(928)))))}; call(G.grown_391, undefined, t1476, uint32_t(5)); });
(void)({ const Value t1477 = K_7918; ({ const Value t1478[] = {c2_7921, element(s2_8111, Jmod(num(n3_8109), num(lengthOf(s2_8111, SITE(929))))), f127(a2_8105, x_7928, ox_7938, m3_7926, dir_7927), Value(f128(b_8106, y_7929, m3_7926)), Value((num(h4_8107) * m3_7926))}; invoke(t1477, NM(278), SITE(930), t1478, uint32_t(5)); }); });
(void)({ const Value t1485 = f129(({ const Value t1479 = K_7918; ({ const Value t1480[] = {({ const Value t1481[] = {((equal(kind3_8108, TX(105)) || equal(kind3_8108, TX(107))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t1482 = element(made(SHAPE(21), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_8108); truthy(t1482) ? t1482 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t1484 = ({ double t1483 = (equal(kind3_8108, TX(109)) ? 0.0 : 1.0); (t1483 * num(get(K_7918, NM(280), SITE(931)))); }); (t1484 * ((equal(kind3_8108, TX(105)) || equal(kind3_8108, TX(107))) ? 0.0 : 0.7)); }))}; call(mixc16_7923, undefined, t1481, uint32_t(3)); }), Value(0.45)}; invoke(t1479, NM(281), SITE(932), t1480, uint32_t(2)); }); }), mat5_7931); set(c2_7921, NM(25), t1485, SITE(933)); t1485; });
(void)({ const Value t1486 = c2_7921; invoke(t1486, NM(161), SITE(934), nullptr, uint32_t(0)); });
(void)({ const Value t1487 = ink_7930; set(c2_7921, NM(158), t1487, SITE(935)); t1487; });
(void)({ const double t1488 = 0.7; set(c2_7921, NM(162), Value(t1488), SITE(936)); t1488; });
(void)({ const Value t1489 = c2_7921; invoke(t1489, NM(31), SITE(937), nullptr, uint32_t(0)); });
(void)({ const Value t1490 = c2_7921; const Value t1492 = get(t1490, NM(45), SITE(938)); const double t1493 = (num(t1492) * 0.5); set(t1490, NM(45), Value(t1493), SITE(939)); t1493; });
(void)({ const Value t1494 = c2_7921; invoke(t1494, NM(163), SITE(940), nullptr, uint32_t(0)); });
(void)({ const Value t1495 = c2_7921; invoke(t1495, NM(38), SITE(941), nullptr, uint32_t(0)); });
double T5_8113 = (num(h4_8107) * m3_7926); Value w_8114 = ({ const bool t1497 = (T5_8113 > 28.0); !t1497 ? Value(t1497) : ({ const Value t1496[] = {kind3_8108, element(s2_8111, Jmod(num(n3_8109), num(lengthOf(s2_8111, SITE(942)))))}; call(G.workOf_378, undefined, t1496, uint32_t(2)); }); });
if (truthy(w_8114)) {
{
double k_8121 = (less(get(L3_7924, NM(84), SITE(943)), Value(0.0), 1) ? 1.0 : 0.0); double A3_8122 = ({ Value t1499 = ({ const Value t1498[] = {Value(((T5_8113 - 28.0) / 22.0))}; call(G.clamp4_222, undefined, t1498, uint32_t(1)); }); (num(t1499) * (0.28 + (0.72 * num(get(L3_7924, NM(263), SITE(944)))))); }); Value sun_8123 = ({ const Value t1500[] = {Value((0.45 + (0.55 * ({ Value t1502 = get(L3_7924, NM(262), SITE(945)); Jmax(num(t1502), ({ const double t1501 = (0.7 * num(get(L3_7924, NM(282), SITE(946)))); truthy(t1501) ? t1501 : 0.0; })); }))))}; call(G.clamp4_222, undefined, t1500, uint32_t(1)); });
(void)({ Value t1503 = get(w_8114, NM(203), SITE(947)); f155(t1503, G.BLACK2_395, (0.2 * A3_8122), c2_7921, X_7932, a2_8105, T5_8113, Y_7933, b_8106, css12_7922, x_7928, ox_7938, m3_7926, dir_7927, y_7929); });
(void)({ Value t1504 = element(get(w_8114, NM(204), SITE(948)), k_8121); Value t1505 = listed({Value(224.0), Value(226.0), Value(150.0)}); f155(t1504, t1505, ((0.13 * A3_8122) * num(sun_8123)), c2_7921, X_7932, a2_8105, T5_8113, Y_7933, b_8106, css12_7922, x_7928, ox_7938, m3_7926, dir_7927, y_7929); });
if ((T5_8113 > 72.0)) {
(void)({ Value t1506 = element(get(w_8114, NM(205), SITE(949)), k_8121); Value t1507 = listed({Value(224.0), Value(226.0), Value(150.0)}); f155(t1506, t1507, ((0.15 * A3_8122) * num(sun_8123)), c2_7921, X_7932, a2_8105, T5_8113, Y_7933, b_8106, css12_7922, x_7928, ox_7938, m3_7926, dir_7927, y_7929); });
}
if ((T5_8113 > 62.0)) {
(void)({ Value t1508 = get(w_8114, NM(207), SITE(950)); f155(t1508, G.BLACK2_395, (0.4 * A3_8122), c2_7921, X_7932, a2_8105, T5_8113, Y_7933, b_8106, css12_7922, x_7928, ox_7938, m3_7926, dir_7927, y_7929); });
}
}
}
if ((equal(kind3_8108, TX(82)) && (T5_8113 > 34.0))) {
{
(void)({ const Value t1510 = ({ const Value t1509[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_7931, undefined, t1509, uint32_t(1)); }); set(c2_7921, NM(25), t1510, SITE(951)); t1510; });
(void)({ const Value t1511 = c2_7921; ({ const Value t1512[] = {Value((num(f127(a2_8105, x_7928, ox_7938, m3_7926, dir_7927)) - (0.016 * T5_8113))), Value((f128(b_8106, y_7929, m3_7926) - (0.24 * T5_8113))), Value((0.032 * T5_8113)), Value((0.24 * T5_8113))}; invoke(t1511, NM(44), SITE(952), t1512, uint32_t(4)); }); });
}
}
(void)({ const Value t1513[] = {was_8110}; call(G.still2_390, undefined, t1513, uint32_t(1)); });
return undefined;
}
// path4 11517
Value f183(Value c2_8408, Value P14_8430) { 
(void)({ const Value t2238 = c2_8408; invoke(t2238, NM(159), SITE(1497), nullptr, uint32_t(0)); });
(void)({ const Value t2239 = P14_8430; ({ const Value t2240[] = {Value(function(w184, "", 2, {c2_8408}, 2))}; invoke(t2239, NM(21), SITE(1498), t2240, uint32_t(1)); }); });
{ Value i_8469 = lengthOf(P14_8430, SITE(1499));
for (; truthy(({ const double t2242 = num(i_8469); i_8469 = Value((t2242 - 1.0)); t2242; })); ) {
(void)({ const Value t2243 = c2_8408; ({ const Value t2244[] = {element(element(P14_8430, i_8469), 0.0), element(element(P14_8430, i_8469), 1.0)}; invoke(t2243, NM(165), SITE(1500), t2244, uint32_t(2)); }); });
} }
(void)({ const Value t2245 = c2_8408; invoke(t2245, NM(164), SITE(1501), nullptr, uint32_t(0)); });
return undefined;
}
// r 17201
Value f297(Value n3_9412, Value sd_9387, Box* g_9391, Box* e_9400) { Globals& G = *now_; 
return ({ const Value t4259[] = {sd_9387, add(Value(1745.0), n3_9412), ({ double t4260 = (num(g_9391->v) * 9.0); add(Value(t4260), e_9400->v); })}; call(G.hash_226, undefined, t4259, uint32_t(3)); });
}
Value w297(const Call& c) { (void)c; const Value sd_9387 = c.fn->held_()[0]; Box* g_9391 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_9400 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f297(c[0], sd_9387, g_9391, e_9400)); }
// place9 19252
bool f321(Value x2_9662, Value len2_9663, double gap3_9664, Value L3_9498, Value taken_9537) { 
double a2_9665 = ((num(x2_9662) - (num(len2_9663) / 2.0)) - gap3_9664); Value b_9666 = add(add(x2_9662, Value((num(len2_9663) / 2.0))), Value(gap3_9664));
if (truthy(({ const bool t4858 = ((a2_9665 < 150.0) || less(b_9666, Value((num(L3_9498) - 150.0)), 1)); t4858 ? Value(t4858) : ({ const Value t4856 = taken_9537; ({ const Value t4857[] = {Value(function(w322, "", 1, {Value(a2_9665), b_9666}, 2))}; invoke(t4856, NM(55), SITE(3027), t4857, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t4859 = taken_9537; ({ const Value t4860[] = {listed({Value(a2_9665), b_9666})}; invoke(t4859, NM(2), SITE(3028), t4860, uint32_t(1)); }); });
return true;
}
// at14 19571
Value f361(Value s2_9788, Value t_9789, Box* find2_9466, Box* sky2_9481, Box* windAt_9484, Box* land_9428, Box* self2_9492, Box* here3_9465, Box* seed2_9426, Box* of3_9480, Box* day0_9434, Box* journeys9_9436, Box* JOURNEYS_9430, Box* N8_9444, Box* chapters_9438, Box* build9_9462, Box* blend4_9470, Box* REG_9429, Box* EDGE6_9469) { Globals& G = *now_; if (missing(t_9789)) t_9789 = Value(12.0); 
Value c2_9790 = f405(s2_9788, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double x_9791 = (num(s2_9788) - num(get(c2_9790, NM(98), SITE(3119)))); const Value t4976 = listOf(({ const Value t4974 = c2_9790; ({ const Value t4975[] = {Value(x_9791)}; invoke(t4974, NM(428), SITE(3120), t4975, uint32_t(1)); }); })); Value h4_9792 = element(t4976, 0.0); Value g_9793 = element(t4976, 1.0); Value bend22_9794 = element(t4976, 2.0); const Value t4979 = listOf(({ const Value t4977 = c2_9790; ({ const Value t4978[] = {Value(x_9791)}; invoke(t4977, NM(438), SITE(3121), t4978, uint32_t(1)); }); })); Value k_9795 = element(t4979, 0.0); Value psi_9796 = element(t4979, 1.0); Value w_9797 = f421(s2_9788, t_9789, seed2_9426, of3_9480, day0_9434, blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462); double T4_9798 = f425(s2_9788, h4_9792, t_9789, w_9797, day0_9434, of3_9480, land_9428, blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462); double p_9799 = f429(h4_9792); const Value t4980 = listOf(f430(s2_9788, t_9789, of3_9480, seed2_9426, blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462)); Value w10_9800 = element(t4980, 0.0); Value dir_9801 = element(t4980, 1.0); Value tun_9802 = f432(c2_9790, TX(47), s2_9788); Value top2_9803 = f406(get(c2_9790, NM(463), SITE(3122)), x_9791); bool snow2_9804 = (less(get(w_9797, NM(103), SITE(3123)), Value(0.0), 1) && (T4_9798 < 1.2));
Value o_9805 = made(SHAPE(63), {s2_9788, h4_9792, g_9793, bend22_9794, k_9795, psi_9796, get(c2_9790, NM(89), SITE(3124)), get(get(c2_9790, NM(90), SITE(3125)), NM(64), SITE(3126)), get(c2_9790, NM(413), SITE(3127)), get(f406(get(c2_9790, NM(473), SITE(3128)), x_9791), NM(167), SITE(3129)), (truthy(tun_9802) ? TX(29) : get(top2_9803, NM(64), SITE(3130))), ((!truthy(tun_9802) && equal(get(top2_9803, NM(66), SITE(3133)), TX(32))) ? Value((Jround((num(({ Value t4981 = get(c2_9790, NM(98), SITE(3131)); add(t4981, get(top2_9803, NM(7), SITE(3132))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_9802) ? TX(29) : ({ const Value t4982 = get(top2_9803, NM(66), SITE(3134)); truthy(t4982) ? t4982 : (equal(get(top2_9803, NM(64), SITE(3135)), TX(194)) ? TX(28) : TX(29)); })), get(top2_9803, NM(65), SITE(3136)), tun_9802, f432(c2_9790, TX(48), s2_9788), f432(c2_9790, TX(56), s2_9788), f432(c2_9790, TX(52), s2_9788), Value(T4_9798), Value(p_9799), Value((p_9799 / (287.05 * (T4_9798 + 273.15)))), (truthy(tun_9802) ? Value(0.0) : get(w_9797, NM(488), SITE(3137))), (truthy(tun_9802) ? Value(0.0) : get(w_9797, NM(103), SITE(3138))), Value(snow2_9804), get(w_9797, NM(186), SITE(3139)), get(w_9797, NM(365), SITE(3140)), Value((truthy(tun_9802) ? 0.0 : ({ double t4984 = ((-num(w10_9800)) * 0.72); (t4984 * std::cos(({ double t4983 = (num(dir_9801) - num(psi_9796)); (t4983 + G.PI2_659); }))); }))), w10_9800, (snow2_9804 ? ({ const Value t4985[] = {Value(9000.0), Value(2600.0), get(w_9797, NM(103), SITE(3141))}; call(G.mix3_223, undefined, t4985, uint32_t(3)); }) : ({ const Value t4986[] = {Value((42000.0 * std::exp(({ double t4988 = ((-2.6) * num(get(w_9797, NM(365), SITE(3142)))); (t4988 * num(({ const Value t4987 = get(land_9428->v, NM(489), SITE(3143)); !t4987.none() ? t4987 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_9797, NM(365), SITE(3144)))))), get(w_9797, NM(103), SITE(3145))}; call(G.mix3_223, undefined, t4986, uint32_t(3)); }))});
if (truthy(get(self2_9492->v, NM(490), SITE(3146)))) {
{
(void)({ const Value t4989 = get(w_9797, NM(103), SITE(3147)); set(o_9805, NM(491), t4989, SITE(3148)); t4989; });
(void)({ const Value t4990 = get(w_9797, NM(488), SITE(3149)); set(o_9805, NM(492), t4990, SITE(3150)); t4990; });
(void)({ const Value t4991 = self2_9492->v; ({ const Value t4992[] = {o_9805, s2_9788, t_9789}; invoke(t4991, NM(490), SITE(3151), t4992, uint32_t(3)); }); });
}
}
(void)({ Value t4994; t4994 = ({ const Value t4995 = land_9428->v; const Value t4996 = get(t4995, NM(493), SITE(3152)); if (t4996.none()) goto L4993; ({ const Value t4997[] = {o_9805, self2_9492->v, s2_9788, t_9789}; call(t4996, t4995, t4997, uint32_t(4)); }); }); L4993: t4994; });
return o_9805;
}
Value w361(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky2_9481 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_9484 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_9492 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of3_9480 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_9434 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_9470 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f361(c[0], c[1], find2_9466, sky2_9481, windAt_9484, land_9428, self2_9492, here3_9465, seed2_9426, of3_9480, day0_9434, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462, blend4_9470, REG_9429, EDGE6_9469)); }
// function 19072
Value w395(const Call& c) { (void)c;   const Value key7_9884 = c.fn->held_()[0];  Value q2_9886 = c[0]; 
return Value(equal(f392(element(q2_9886, 0.0)), key7_9884));
}
// sky2 19552
Value f421(Value s2_9980, Value t_9981, Box* seed2_9426, Box* of3_9480, Box* day0_9434, Box* blend4_9470, Box* REG_9429, Box* find2_9466, Box* EDGE6_9469, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* N8_9444, Box* chapters_9438, Box* build9_9462) { Globals& G = *now_; 
Value q2_9982 = ({ double t5257 = ({ double t5256 = (num(({ const Value t5252[] = {seed2_9426->v, Value(71.0), Value((({ double t5253 = (num(s2_9980) / 52000.0); (t5253 + (num(t_9981) * 0.21)); }) + 500.0))}; call(G.noise_227, undefined, t5252, uint32_t(3)); })) * 0.72); (t5256 + (num(({ const Value t5254[] = {seed2_9426->v, Value(72.0), Value((({ double t5255 = (num(s2_9980) / 17000.0); (t5255 - (num(t_9981) * 0.33)); }) + 900.0))}; call(G.noise_227, undefined, t5254, uint32_t(3)); })) * 0.28)); }); add(Value(t5257), f420(s2_9980, Value(function(w422, "", 1, {Value(reinterpret_cast<uint64_t>(day0_9434), 0), t_9981}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); });
return made(SHAPE(67), {({ const Value t5258[] = {q2_9982, Value((-0.35)), Value(0.45)}; call(G.ease_225, undefined, t5258, uint32_t(3)); }), ({ const Value t5259[] = {q2_9982, Value(0.42), Value(0.72)}; call(G.ease_225, undefined, t5259, uint32_t(3)); }), ({ const Value t5260[] = {q2_9982, Value(0.36), Value(0.5)}; call(G.ease_225, undefined, t5260, uint32_t(3)); }), ({ double t5266 = ({ Value t5265 = ({ const Value t5261[] = {Value(({ Value t5264 = ({ const Value t5262[] = {seed2_9426->v, Value(73.0), Value(({ double t5263 = (num(s2_9980) / 38000.0); (t5263 + (num(t_9981) * 0.11)); }))}; call(G.noise_227, undefined, t5262, uint32_t(3)); }); (num(t5264) - (0.25 * num(q2_9982))); })), Value(0.25), Value(0.85)}; call(G.ease_225, undefined, t5261, uint32_t(3)); }); (num(t5265) * (1.0 - num(f420(s2_9980, Value(function(w423, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)))); }); add(Value(t5266), f420(s2_9980, Value(function(w424, "", 1, {}, 2)), blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462)); })});
}
Value w421(const Call& c) { (void)c; Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* of3_9480 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* day0_9434 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* blend4_9470 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* EDGE6_9469 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f421(c[0], c[1], seed2_9426, of3_9480, day0_9434, blend4_9470, REG_9429, find2_9466, EDGE6_9469, here3_9465, journeys9_9436, JOURNEYS_9430, N8_9444, chapters_9438, build9_9462)); }
// function 19648
Value w445(const Call& c) { (void)c;   const double x_10050 = num(c.fn->held_()[0]);  Value w_10051 = c[0]; 
return Value((less(Value(x_10050), get(w_10051, NM(7), SITE(3419)), 3) && less(Value(x_10050), get(w_10051, NM(75), SITE(3420)), 0)));
}
// hose 25739
Value w589(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value w_10981 = c.fn->held_()[4]; const Value time_10990 = c.fn->held_()[5]; const Value line8_10984 = c.fn->held_()[6];   
(void)({ Value t7906 = listed({listed({Value((num(x_10991) - 0.4)), Value(0.02)}), listed({Value((num(x_10991) - 0.2)), Value((num(y_10992) - 0.4))}), listed({x_10991, y_10992}), listed({add(x_10991, Value(0.1)), add(y_10992, Value(0.04))})}); f556(t7906, 0.035, ({ const Value t7905[] = {TX(373)}; call(tint4_10983, undefined, t7905, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t7908 = ({ const Value t7907[] = {TX(347)}; call(tint4_10983, undefined, t7907, uint32_t(1)); }); set(c2_10980, NM(158), t7908, SITE(5338)); t7908; });
(void)({ const Value t7910 = ({ const Value t7909[] = {Value(0.02), Value((0.9 * num(w_10981)))}; call(G.max2_849, undefined, t7909, uint32_t(2)); }); set(c2_10980, NM(162), t7910, SITE(5339)); t7910; });
(void)({ const Value t7911 = c2_10980; invoke(t7911, NM(159), SITE(5340), nullptr, uint32_t(0)); });
{ double i_11026 = 0.0;
for (; (i_11026 < 6.0); (i_11026 = (i_11026 + 1.0))) {
{
Value u_11027 = f58(time_10990, 2.2, i_11026, Value(6.0), undefined); Value X_11028 = ({ Value t7913 = add(x_10991, Value(0.12)); add(t7913, Value((num(u_11027) * 1.3))); }); double Y_11029 = ({ Value t7915 = ({ Value t7914 = add(y_10992, Value(0.05)); add(t7914, Value((num(u_11027) * 0.25))); }); (num(t7915) - ((num(u_11027) * num(u_11027)) * 0.8)); });
(void)({ const Value t7916 = c2_10980; ({ const Value t7917[] = {X_11028, Value(Y_11029)}; invoke(t7916, NM(166), SITE(5341), t7917, uint32_t(2)); }); });
(void)({ const Value t7918 = c2_10980; ({ const Value t7919[] = {add(X_11028, Value(0.1)), Value((Y_11029 - 0.02))}; invoke(t7918, NM(165), SITE(5342), t7919, uint32_t(2)); }); });
}
} }
(void)({ const Value t7920 = c2_10980; invoke(t7920, NM(163), SITE(5343), nullptr, uint32_t(0)); });
return undefined;
}
// at14 26867
Value f686(double t_11366, Value crest2_11141) { 
double u_11367 = (1.0 - t_11366);
return listed({Value(({ double t9236 = ({ double t9235 = ((u_11367 * u_11367) * num(element(crest2_11141, 0.0))); (t9235 + (((2.0 * u_11367) * t_11366) * num(element(crest2_11141, 2.0)))); }); (t9236 + ((t_11366 * t_11366) * num(element(crest2_11141, 4.0)))); })), Value(({ double t9238 = ({ double t9237 = ((u_11367 * u_11367) * num(element(crest2_11141, 1.0))); (t9237 + (((2.0 * u_11367) * t_11366) * num(element(crest2_11141, 3.0)))); }); (t9238 + ((t_11366 * t_11366) * num(element(crest2_11141, 5.0)))); }))});
}
// side7 29586
Value f762(double s3_12137, Value R3_12117, Value D9_12121) { Globals& G = *now_; 
Value e_12138 = Value(0.0);
for (Walk t12099(get(R3_12117, NM(269), SITE(7776))); t12099.next();) { const Value t12100 = listOf(t12099.now()); Value x2_12139 = element(t12100, 0.0); Value w_12140 = element(t12100, 2.0);
if (((s3_12137 < 0.0) ? less(x2_12139, D9_12121, 0) : less(add(x2_12139, w_12140), D9_12121, 1))) {
(void)(e_12138 = ({ const Value t12101[] = {e_12138, Value(((s3_12137 < 0.0) ? (num(D9_12121) - num(x2_12139)) : (num(add(x2_12139, w_12140)) - num(D9_12121))))}; call(G.max6_1043, undefined, t12101, uint32_t(2)); }));
}
}
return e_12138;
}
// filler 30837
Value f835(Value K_12545, Value i_12546, Value me_12547, Value s2_12548, Value len2_12549, Value ahead3_12550) { Globals& G = *now_; if (missing(ahead3_12550)) ahead3_12550 = Value(false); 
if ((!truthy(me_12547) || (!equal(get(me_12547, NM(520), SITE(8388)), TX(657)) && !truthy(({ const bool t13077 = equal(get(me_12547, NM(520), SITE(8389)), TX(658)); !t13077 ? Value(t13077) : get(me_12547, NM(197), SITE(8390)); }))))) {
return null;
}
const Value t13078 = K_12545; needObject(t13078); Value c2_12551 = get(t13078, NM(128), SITE(8391)); double z_12552 = 17.35; const Value t13080 = listOf(({ const Value t13079[] = {len2_12549}; call(G.capOf_1081, undefined, t13079, uint32_t(1)); })); Value x_12553 = element(t13080, 0.0); Value near13_12554 = element(t13080, 1.0); double px3_12555 = ({ Value t13082 = ({ const Value t13081[] = {i_12546, get(me_12547, NM(883), SITE(8392))}; call(G.dockAt_680, undefined, t13081, uint32_t(2)); }); (num(t13082) - num(get(i_12546, NM(77), SITE(8393)))); });
return listed({Value(z_12552), Value(function(w836, "", 0, {K_12545, Value(z_12552), i_12546, s2_12548, x_12553, Value(px3_12555), ahead3_12550, near13_12554, c2_12551, me_12547}, 2))});
}
// far7 30888
Value f841(Value X_12598, Value i_12571) { Globals& G = *now_; 
double d_12599 = std::fabs((num(X_12598) - num(get(i_12571, NM(77), SITE(8507)))));
return ({ const Value t13209[] = {Value(G.KERB2_1093), Value(Jmin(28.1, num(({ Value t13212 = ({ const Value t13210[] = {Value(d_12599)}; call(G.laneZ2_1092, undefined, t13210, uint32_t(1)); }); add(t13212, ({ const Value t13211[] = {Value(d_12599)}; call(G.inner_1006, undefined, t13211, uint32_t(1)); })); })))), ({ const Value t13213[] = {Value(d_12599), Value(44.0), Value(78.0)}; call(G.ease_225, undefined, t13213, uint32_t(3)); })}; call(G.mix3_223, undefined, t13209, uint32_t(3)); });
}
Value w841(const Call& c) { (void)c; const Value i_12571 = c.fn->held_()[0]; return Value(f841(c[0], i_12571)); }
// restCard 31026
Value f876(Value K_12709, Value i_12710, Value level2_12711) { Globals& G = *now_; 
const Value t13412 = K_12709; needObject(t13412); Value c2_12712 = get(t13412, NM(128), SITE(8609)); Value world_12713 = get(t13412, NM(119), SITE(8610)); Value css12_12714 = get(t13412, NM(233), SITE(8611)); Value mixc16_12715 = get(t13412, NM(234), SITE(8612)); Value L3_12716 = get(t13412, NM(171), SITE(8613)); Value line8_12717 = get(t13412, NM(48), SITE(8614)); Value ink_12718 = ({ const Value t13413[] = {({ const Value t13414[] = {line8_12717, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12715, undefined, t13414, uint32_t(3)); }), Value(0.9)}; call(css12_12714, undefined, t13413, uint32_t(2)); }); Value look7_12719 = ({ Obj* t13415 = object(3); copyInto(t13415, ({ const Value t13416[] = {world_12713, i_12710}; call(G.lookOf3_1091, undefined, t13416, uint32_t(2)); })); t13415->put(NM(243), get(K_12709, NM(332), SITE(8615))); t13415->put(NM(889), ({ const Value t13417[] = {get(L3_12716, NM(78), SITE(8616)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13418 = (0.2 + (0.16 * num(get(L3_12716, NM(325), SITE(8617))))); (t13418 + (0.64 * num(get(L3_12716, NM(263), SITE(8618))))); }))}; call(mixc16_12715, undefined, t13417, uint32_t(3)); })); Value{t13415}; }); Value n3_12720 = get(L3_12716, NM(203), SITE(8619));
(void)({ const Value t13419 = c2_12712; invoke(t13419, NM(31), SITE(8620), nullptr, uint32_t(0)); });
(void)({ const Value t13421 = ({ const Value t13420 = get(look7_12719, NM(444), SITE(8621)); truthy(t13420) ? t13420 : G.house_6055; }); ({ const Value t13422[] = {K_12709, ({ const Value t13423 = f807(K_12709, i_12710, ink_12718, level2_12711); ({ const Value t13424[] = {get(G.WC_1085, NM(108), SITE(8622))}; call(t13423, undefined, t13424, uint32_t(1)); }); }), look7_12719, ({ const Value t13425[] = {K_12709}; call(G.paintOf_1094, undefined, t13425, uint32_t(1)); }), Value(function(w877, "", 0, {css12_12714, n3_12720}, 2)), i_12710, G.WC_1085}; call(t13421, undefined, t13422, uint32_t(7)); }); });
(void)({ const Value t13426 = c2_12712; invoke(t13426, NM(38), SITE(8623), nullptr, uint32_t(0)); });
return undefined;
}
// tree 31047
Value f878(Value K_12722, Value B12_12723, Value name_12724, Value x_12725, Value h4_12726, Value n3_12727) { Globals& G = *now_; 
const Value t13429 = K_12722; needObject(t13429); Value c2_12728 = get(t13429, NM(128), SITE(8624)); Value css12_12729 = get(t13429, NM(233), SITE(8625)); Value mixc16_12730 = get(t13429, NM(234), SITE(8626)); Value L3_12731 = get(t13429, NM(171), SITE(8627)); Value land_12732 = get(t13429, NM(78), SITE(8628)); double T4_12733 = (num(h4_12726) * num(get(B12_12723, NM(235), SITE(8629)))); Value l_12734 = ({ const Value t13432 = ({ const bool t13431 = (T4_12733 > 40.0); !t13431 ? Value(t13431) : ({ Value t13430 = get(K_12722, NM(275), SITE(8630)); element(t13430, add(name_12724, TX(104))); }); }); truthy(t13432) ? t13432 : element(get(K_12722, NM(275), SITE(8631)), name_12724); }); Value g_12735 = element(l_12734, Jmod(num(n3_12727), num(lengthOf(l_12734, SITE(8632))))); Value X_12736 = ({ const Value t13433 = B12_12723; ({ const Value t13434[] = {x_12725}; invoke(t13433, NM(83), SITE(8633), t13434, uint32_t(1)); }); }); Value Y_12737 = ({ const Value t13435 = B12_12723; ({ const Value t13436[] = {Value(0.0), x_12725}; invoke(t13435, NM(241), SITE(8634), t13436, uint32_t(2)); }); }); Value gold_12738 = ({ Value t13438; t13438 = ({ const Value t13439 = get(land_12732, NM(896), SITE(8635)); if (t13439.none()) goto L13437; element(t13439, name_12724); }); L13437: t13438; }); Value stem2_12741 = ({ const Value t13447 = ({ const Value t13446 = ({ Value t13441; t13441 = ({ const Value t13442 = get(get(get(K_12722, NM(119), SITE(8636)), NM(78), SITE(8637)), NM(897), SITE(8638)); if (t13442.none()) goto L13440; element(t13442, name_12724); }); L13440: t13441; }); truthy(t13446) ? t13446 : ({ Value t13444; t13444 = ({ const Value t13445 = get(get(get(K_12722, NM(119), SITE(8639)), NM(78), SITE(8640)), NM(898), SITE(8641)); if (t13445.none()) goto L13443; element(t13445, name_12724); }); L13443: t13444; }); }); truthy(t13447) ? t13447 : listed({Value(92.0), Value(76.0), Value(62.0)}); });
if (truthy(({ const Value t13448 = gold_12738; !truthy(t13448) ? t13448 : Value(less(get(K_12722, NM(276), SITE(8642)), Value(0.5), 1)); }))) {
{
Value wood4_12753 = f880(listed({Value(84.0), Value(74.0), Value(66.0)}), css12_12729, L3_12731, mixc16_12730); Value q2_12754 = ({ Value t13449 = get(get(K_12722, NM(275), SITE(8643)), NM(276), SITE(8644)); element(t13449, Jmod(num(n3_12727), num(lengthOf(get(get(K_12722, NM(275), SITE(8645)), NM(276), SITE(8646)), SITE(8647))))); });
for (Walk t13450(listed({Value(0.0), Value(1.0)})); t13450.next();) { Value pass2_12755 = t13450.now();
{
(void)({ const Value t13451 = c2_12728; invoke(t13451, NM(159), SITE(8648), nullptr, uint32_t(0)); });
for (Walk t13452(q2_12754); t13452.next();) { const Value t13453 = listOf(t13452.now()); Value a2_12756 = element(t13453, 0.0); Value b_12757 = element(t13453, 1.0); Value e_12758 = element(t13453, 2.0); Value f3_12759 = element(t13453, 3.0); Value deep4_12760 = element(t13453, 4.0);
{
if (!equal(Value((less(deep4_12760, Value(2.0), 1) ? 0.0 : 1.0)), pass2_12755)) {
continue;
}
(void)({ const Value t13454 = c2_12728; ({ const Value t13455[] = {add(X_12736, Value((num(a2_12756) * T4_12733))), Value((num(Y_12737) - (num(b_12757) * T4_12733)))}; invoke(t13454, NM(166), SITE(8649), t13455, uint32_t(2)); }); });
(void)({ const Value t13456 = c2_12728; ({ const Value t13457[] = {add(X_12736, Value((num(e_12758) * T4_12733))), Value((num(Y_12737) - (num(f3_12759) * T4_12733)))}; invoke(t13456, NM(165), SITE(8650), t13457, uint32_t(2)); }); });
}
}
(void)({ const Value t13458 = TX(82); set(c2_12728, NM(157), t13458, SITE(8651)); t13458; });
(void)({ const Value t13459 = wood4_12753; set(c2_12728, NM(158), t13459, SITE(8652)); t13459; });
(void)({ const Value t13462 = (truthy(pass2_12755) ? ({ const Value t13460[] = {Value((T4_12733 * 0.011)), Value(0.6), Value(1.6)}; call(G.clamp4_222, undefined, t13460, uint32_t(3)); }) : ({ const Value t13461[] = {Value((T4_12733 * 0.024)), Value(1.0), Value(5.0)}; call(G.clamp4_222, undefined, t13461, uint32_t(3)); })); set(c2_12728, NM(162), t13462, SITE(8653)); t13462; });
(void)({ const Value t13463 = c2_12728; invoke(t13463, NM(163), SITE(8654), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13464 = c2_12728; invoke(t13464, NM(159), SITE(8655), nullptr, uint32_t(0)); });
(void)({ const Value t13465 = q2_12754; ({ const Value t13466[] = {Value(function(w881, "", 2, {c2_12728, X_12736, Value(T4_12733), Y_12737}, 2))}; invoke(t13465, NM(21), SITE(8656), t13466, uint32_t(1)); }); });
(void)({ const Value t13468 = ({ const Value t13467[] = {Value((T4_12733 * 0.005)), Value(0.5), Value(1.1)}; call(G.clamp4_222, undefined, t13467, uint32_t(3)); }); set(c2_12728, NM(162), t13468, SITE(8657)); t13468; });
(void)({ const Value t13469 = c2_12728; invoke(t13469, NM(163), SITE(8658), nullptr, uint32_t(0)); });
(void)({ const Value t13470 = TX(666); set(c2_12728, NM(157), t13470, SITE(8659)); t13470; });
return undefined;
}
}
Value leaf4_12742 = ({ const Value t13472 = ({ const Value t13471 = element(get(land_12732, NM(851), SITE(8660)), name_12724); truthy(t13471) ? t13471 : get(get(land_12732, NM(851), SITE(8661)), NM(15), SITE(8662)); }); truthy(t13472) ? t13472 : listed({Value(96.0), Value(118.0), Value(72.0)}); });
if (truthy(gold_12738)) {
(void)(leaf4_12742 = ({ const Value t13473[] = {leaf4_12742, gold_12738, Value((0.5 * num(get(K_12722, NM(280), SITE(8663)))))}; call(mixc16_12730, undefined, t13473, uint32_t(3)); }));
}
Value paint4_12743 = f879(({ const Value t13474 = K_12722; ({ const Value t13475[] = {({ const Value t13476 = L3_12731; ({ const Value t13477[] = {leaf4_12742}; invoke(t13476, NM(267), SITE(8664), t13477, uint32_t(1)); }); }), Value(0.45)}; invoke(t13474, NM(281), SITE(8665), t13475, uint32_t(2)); }); }), mixc16_12730, L3_12731);
(void)f882(listed({g_12735}), paint4_12743, MISSING, c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729);
if (truthy(({ const bool t13478 = less(get(K_12722, NM(332), SITE(8666)), Value(0.2), 1); !t13478 ? Value(t13478) : get(g_12735, NM(243), SITE(8667)); }))) {
(void)({ Value t13481 = get(g_12735, NM(243), SITE(8668)); Value t13482 = ({ const Value t13479[] = {get(L3_12731, NM(78), SITE(8669)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t13480 = (0.2 + (0.16 * num(get(L3_12731, NM(325), SITE(8670))))); (t13480 + (0.64 * num(get(L3_12731, NM(263), SITE(8671))))); }))}; call(mixc16_12730, undefined, t13479, uint32_t(3)); }); f882(t13481, t13482, (0.85 * num(get(K_12722, NM(332), SITE(8672)))), c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
}
(void)({ Value t13489 = ({ const Value t13486 = get(g_12735, NM(621), SITE(8673)); truthy(t13486) ? t13486 : (truthy(get(g_12735, NM(209), SITE(8675))) ? listed({get(g_12735, NM(209), SITE(8674))}) : (less(({ const Value t13485[] = {g_12735}; call(G.low2_1096, undefined, t13485, uint32_t(1)); }), Value(0.12), 1) ? listed({listed({listed({Value((-0.013)), Value((-0.004))}), listed({Value((-0.012)), add(({ const Value t13483[] = {g_12735}; call(G.low2_1096, undefined, t13483, uint32_t(1)); }), Value(0.02))}), listed({Value(0.012), add(({ const Value t13484[] = {g_12735}; call(G.low2_1096, undefined, t13484, uint32_t(1)); }), Value(0.02))}), listed({Value(0.013), Value((-0.004))})})}) : Value(array()))); }); f882(t13489, f879(({ const Value t13487 = L3_12731; ({ const Value t13488[] = {stem2_12741}; invoke(t13487, NM(267), SITE(8676), t13488, uint32_t(1)); }); }), mixc16_12730, L3_12731), MISSING, c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
(void)({ const Value t13490 = c2_12728; invoke(t13490, NM(159), SITE(8677), nullptr, uint32_t(0)); });
(void)({ const Value t13491 = K_12722; ({ const Value t13492[] = {c2_12728, g_12735, X_12736, Y_12737, Value(T4_12733)}; invoke(t13491, NM(278), SITE(8678), t13492, uint32_t(5)); }); });
(void)({ const Value t13493 = get(K_12722, NM(239), SITE(8679)); set(c2_12728, NM(158), t13493, SITE(8680)); t13493; });
(void)({ const double t13494 = 0.7; set(c2_12728, NM(162), Value(t13494), SITE(8681)); t13494; });
(void)({ const Value t13495 = c2_12728; invoke(t13495, NM(31), SITE(8682), nullptr, uint32_t(0)); });
(void)({ const Value t13496 = c2_12728; const Value t13498 = get(t13496, NM(45), SITE(8683)); const double t13499 = (num(t13498) * 0.35); set(t13496, NM(45), Value(t13499), SITE(8684)); t13499; });
(void)({ const Value t13500 = c2_12728; invoke(t13500, NM(163), SITE(8685), nullptr, uint32_t(0)); });
(void)({ const Value t13501 = c2_12728; invoke(t13501, NM(38), SITE(8686), nullptr, uint32_t(0)); });
Value w_12745 = ({ const Value t13502[] = {name_12724, g_12735}; call(G.workOf_378, undefined, t13502, uint32_t(2)); });
if (!truthy(w_12745)) {
return undefined;
}
double day17_12746 = (0.28 + (0.72 * num(get(L3_12731, NM(263), SITE(8687))))); double k_12747 = (less(get(L3_12731, NM(84), SITE(8688)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_12748 = ({ const Value t13503[] = {Value((0.45 + (0.55 * ({ Value t13505 = get(L3_12731, NM(262), SITE(8689)); Jmax(num(t13505), ({ const double t13504 = (0.7 * num(get(L3_12731, NM(282), SITE(8690)))); truthy(t13504) ? t13504 : 0.0; })); }))))}; call(G.clamp4_222, undefined, t13503, uint32_t(1)); }); Value BLACK22_12749 = listed({Value(8.0), Value(10.0), Value(12.0)}); Value light4_12750 = ({ const Value t13506[] = {paint4_12743, ({ const Value t13507[] = {({ const Value t13508 = L3_12731; ({ const Value t13509[] = {leaf4_12742}; invoke(t13508, NM(204), SITE(8691), t13509, uint32_t(1)); }); }), get(L3_12731, NM(231), SITE(8692)), Value(0.22)}; call(mixc16_12730, undefined, t13507, uint32_t(3)); }), Value(0.62)}; call(mixc16_12730, undefined, t13506, uint32_t(3)); });
(void)f882(get(w_12745, NM(206), SITE(8693)), paint4_12743, MISSING, c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729);
(void)({ Value t13511 = get(w_12745, NM(203), SITE(8694)); f882(t13511, ({ const Value t13510[] = {paint4_12743, BLACK22_12749, Value(0.36)}; call(mixc16_12730, undefined, t13510, uint32_t(3)); }), (0.6 * day17_12746), c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
(void)({ Value t13512 = element(get(w_12745, NM(204), SITE(8695)), k_12747); f882(t13512, light4_12750, ((0.72 * day17_12746) * num(sun_12748)), c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
(void)({ Value t13513 = element(get(w_12745, NM(205), SITE(8696)), k_12747); f882(t13513, light4_12750, ((0.8 * day17_12746) * num(sun_12748)), c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
(void)({ Value t13515 = get(w_12745, NM(207), SITE(8697)); f882(t13515, ({ const Value t13514[] = {paint4_12743, BLACK22_12749, Value(0.72)}; call(mixc16_12730, undefined, t13514, uint32_t(3)); }), (0.6 * day17_12746), c2_12728, K_12722, X_12736, Y_12737, T4_12733, css12_12729); });
return undefined;
}
// function 31560
Value w912(const Call& c) { (void)c;     Value a2_12895 = c[0]; 
return ({ const Value t14170 = a2_12895; ({ const Value t14171[] = {Value(1.0), made(SHAPE(181), {Value(1.7)})}; invoke(t14170, NM(924), SITE(8996), t14171, uint32_t(2)); }); });
}
// function 32002
Value w991(const Call& c) { (void)c;     Value a2_13058 = c[0]; 
return Value(({ const double t15121 = 0.0; set(a2_13058, NM(458), Value(t15121), SITE(9642)); t15121; }));
}
// function 33061
Value w1151(const Call& c) { (void)c;     Value r_13406 = c[0]; 
return Value(({ const double t17520 = 0.0; set(r_13406, NM(761), Value(t17520), SITE(11257)); t17520; }));
}
// function 33772
static Sleeper g1228(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13567 = c[0]; 
Value b_13568 = ({ const Value t18948 = S37_13567; ({ const Value t18949[] = {TX(1106), null, made(SHAPE(242), {Value((num(element(get(S37_13567, NM(322), SITE(12276)), 0.0)) - 3.0)), get(S37_13567, NM(108), SITE(12277)), Value(3.0)})}; invoke(t18948, NM(921), SITE(12278), t18949, uint32_t(3)); }); }); Value k_13569 = ({ const Value t18950 = S37_13567; ({ const Value t18951[] = {TX(944), TX(12)}; invoke(t18950, NM(920), SITE(12279), t18951, uint32_t(2)); }); });
(void)({ const Value t18952 = k_13569; const Value t18954 = get(t18952, NM(7), SITE(12280)); const double t18955 = (num(t18954) - 5.0); set(t18952, NM(7), Value(t18955), SITE(12281)); t18955; });
(void)({ const Value t18956 = TX(934); set(k_13569, NM(57), t18956, SITE(12282)); t18956; });
(void)({ const Value t18957 = S37_13567; ({ const Value t18958[] = {TX(451), Value((-12.0)), b_13568}; invoke(t18957, NM(902), SITE(12283), t18958, uint32_t(3)); }); });
(void)({ const Value t18959 = S37_13567; ({ const Value t18960[] = {({ const Value t18961 = k_13569; ({ const Value t18962[] = {Value((num(get(S37_13567, NM(7), SITE(12284))) - 3.0)), get(S37_13567, NM(108), SITE(12285)), made(SHAPE(191), {Value(true)})}; invoke(t18961, NM(918), SITE(12286), t18962, uint32_t(3)); }); })}; invoke(t18959, NM(317), SITE(12287), t18960, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18963 = b_13568; ({ const Value t18964[] = {get(S37_13567, NM(7), SITE(12288)), get(S37_13567, NM(108), SITE(12289)), made(SHAPE(181), {Value(1.6)})}; invoke(t18963, NM(918), SITE(12290), t18964, uint32_t(3)); }); })});
(void)({ const double t18965 = 1.0; set(b_13568, NM(761), Value(t18965), SITE(12291)); t18965; });
Value a2_13570 = ({ const Value t18966 = S37_13567; ({ const Value t18967[] = {TX(907), TX(9)}; invoke(t18966, NM(920), SITE(12292), t18967, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18968 = a2_13570; ({ const Value t18969[] = {add(get(S37_13567, NM(7), SITE(12293)), Value(3.0)), get(S37_13567, NM(108), SITE(12294))}; invoke(t18968, NM(918), SITE(12295), t18969, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18970 = a2_13570; ({ const Value t18971[] = {TX(926), Value(2.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t18970, NM(922), SITE(12296), t18971, uint32_t(3)); }); })});
(void)({ const double t18972 = 0.0; set(b_13568, NM(761), Value(t18972), SITE(12297)); t18972; });
Value p_13571 = ({ const Value t18973 = S37_13567; ({ const Value t18974[] = {TX(28), Value((num(get(b_13568, NM(7), SITE(12298))) - 1.2)), get(S37_13567, NM(108), SITE(12299)), Value(200.0), made(SHAPE(196), {Value(2.6)})}; invoke(t18973, NM(933), SITE(12300), t18974, uint32_t(5)); }); });
(void)({ p_13571; undefined; });
(void)({ const Value t18975 = S37_13567; ({ const Value t18976[] = {TX(958), Value((-14.0)), k_13569}; invoke(t18975, NM(902), SITE(12301), t18976, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18977 = S37_13567; ({ const Value t18978[] = {({ const Value t18979 = a2_13570; ({ const Value t18980[] = {TX(923), Value(3.0)}; invoke(t18979, NM(922), SITE(12302), t18980, uint32_t(2)); }); }), ({ const Value t18981 = k_13569; ({ const Value t18982[] = {TX(792), Value(3.0)}; invoke(t18981, NM(922), SITE(12303), t18982, uint32_t(2)); }); })}; invoke(t18977, NM(270), SITE(12304), t18978, uint32_t(2)); }); })});
(void)({ const Value t18983 = S37_13567; ({ const Value t18984[] = {({ const Value t18985 = a2_13570; ({ const Value t18986[] = {Value(1.0)}; invoke(t18985, NM(924), SITE(12305), t18986, uint32_t(1)); }); })}; invoke(t18983, NM(317), SITE(12306), t18984, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18987 = S37_13567; ({ const Value t18988[] = {({ const Value t18989 = Value(function(w1229, "", 0, {b_13568, S37_13567}, 0)); call(t18989, undefined, nullptr, uint32_t(0)); }), ({ const Value t18990 = Value(function(w1230, "", 0, {S37_13567, k_13569}, 0)); call(t18990, undefined, nullptr, uint32_t(0)); })}; invoke(t18987, NM(270), SITE(12307), t18988, uint32_t(2)); }); })});
co_return undefined;
}
Value w1228(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1228(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33834
Value w1239(const Call& c) { (void)c;     Value a2_13591 = c[0]; 
return ({ const Value t19126 = a2_13591; ({ const Value t19127[] = {TX(180), Value(3.0)}; invoke(t19126, NM(922), SITE(12392), t19127, uint32_t(2)); }); });
}
// each 33987
static Sleeper g1249(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13623 = c[0]; Value l_13624 = c[1]; Value T4_13625 = c[2]; 
if (truthy(get(S37_13623, NM(966), SITE(12479)))) {
co_return undefined;
}
(void)({ const bool t19314 = true; set(S37_13623, NM(966), Value(t19314), SITE(12480)); t19314; });
Value k_13626 = (equal(get(get(S37_13623, NM(939), SITE(12485)), NM(78), SITE(12486)), TX(33)) ? TX(563) : (equal(get(get(S37_13623, NM(939), SITE(12483)), NM(78), SITE(12484)), TX(53)) ? TX(871) : (equal(get(get(S37_13623, NM(939), SITE(12481)), NM(78), SITE(12482)), TX(70)) ? TX(1028) : TX(997)))); Value b_13627 = ({ const Value t19315 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t19316[] = {Value(function(w1250, "", 1, {S37_13623, k_13626, T4_13625}, 2))}; invoke(t19315, NM(16), SITE(12487), t19316, uint32_t(1)); }); });
(void)({ const Value t19317 = b_13627; ({ const Value t19318[] = {Value(function(w1251, "", 2, {S37_13623, k_13626, T4_13625}, 2))}; invoke(t19317, NM(21), SITE(12488), t19318, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19319 = element(l_13624, 0.0); ({ const Value t19320[] = {TX(935), Value(1.6), made(SHAPE(104), {TX(676)})}; invoke(t19319, NM(922), SITE(12489), t19320, uint32_t(3)); }); })});
co_return undefined;
}
Value w1249(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1249(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34973
static Sleeper g1371(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13976 = c[0]; 
Value T4_13977 = ({ const Value t21532 = get(S37_13976, NM(873), SITE(13900)); ({ const Value t21533[] = {S37_13976, get(S37_13976, NM(7), SITE(13901))}; invoke(t21532, NM(959), SITE(13902), t21533, uint32_t(2)); }); });
if (!truthy(T4_13977)) {
co_return undefined;
}
Value v_13978 = ({ const Value t21534 = S37_13976; ({ const Value t21535[] = {({ Obj* t21536 = object(6); copyInto(t21536, ({ const Value t21537 = S37_13976; ({ const Value t21538[] = {TX(672)}; invoke(t21537, NM(909), SITE(13903), t21538, uint32_t(1)); }); })); t21536->put(NM(143), Value(0.0)); t21536->put(NM(139), Value(0.0)); t21536->put(NM(142), Value(0.0)); t21536->put(NM(135), Value(0.84)); t21536->put(NM(970), Value(1.0)); Value{t21536}; }), TX(9), Value((G.TZ_1084 + 0.1))}; invoke(t21534, NM(920), SITE(13904), t21535, uint32_t(3)); }); }); const Value t21540 = listOf(({ const Value t21539[] = {T4_13977}; call(G.seats_1115, undefined, t21539, uint32_t(1)); })); Value p_13979 = element(t21540, 0.0); Value q2_13980 = element(t21540, 1.0);
(void)({ const Value t21541 = ({ 0.0; undefined; }); set(v_13978, NM(57), t21541, SITE(13905)); t21541; });
(void)(co_await Each{({ const Value t21542 = v_13978; ({ const Value t21543[] = {element(q2_13980, 0.0), element(q2_13980, 1.0), made(SHAPE(181), {Value(0.5)})}; invoke(t21542, NM(918), SITE(13906), t21543, uint32_t(3)); }); })});
(void)({ const Value t21544 = element(q2_13980, 2.0); set(v_13978, NM(114), t21544, SITE(13907)); t21544; });
(void)({ const Value t21546 = ({ const Value t21545 = TX(866); set(v_13978, NM(113), t21545, SITE(13908)); t21545; }); set(v_13978, NM(458), t21546, SITE(13909)); t21546; });
(void)(co_await Each{({ const Value t21547 = S37_13976; ({ const Value t21548[] = {Value(6.0)}; invoke(t21547, NM(856), SITE(13910), t21548, uint32_t(1)); }); })});
Value a2_13981 = ({ const Value t21549 = S37_13976; ({ const Value t21550[] = {({ const Value t21551 = S37_13976; ({ const Value t21552[] = {TX(39), TX(689), TX(721)}; invoke(t21551, NM(919), SITE(13911), t21552, uint32_t(3)); }); }), TX(12)}; invoke(t21549, NM(920), SITE(13912), t21550, uint32_t(2)); }); });
(void)({ const Value t21553 = ({ 0.0; undefined; }); set(a2_13981, NM(57), t21553, SITE(13913)); t21553; });
(void)(co_await Each{({ const Value t21554 = a2_13981; ({ const Value t21555[] = {Value((num(get(T4_13977, NM(7), SITE(13914))) - 2.4)), Value(24.3), G.slow2_1121}; invoke(t21554, NM(918), SITE(13915), t21555, uint32_t(3)); }); })});
(void)({ const double t21556 = 1.0; set(a2_13981, NM(114), Value(t21556), SITE(13916)); t21556; });
(void)(co_await Each{({ const Value t21557 = a2_13981; ({ const Value t21558[] = {TX(682), Value(2.4)}; invoke(t21557, NM(922), SITE(13917), t21558, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21559 = a2_13981; ({ const Value t21560[] = {element(p_13979, 0.0), element(p_13979, 1.0), G.slow2_1121}; invoke(t21559, NM(918), SITE(13918), t21560, uint32_t(3)); }); })});
(void)({ const Value t21561 = element(p_13979, 2.0); set(a2_13981, NM(114), t21561, SITE(13919)); t21561; });
(void)({ const Value t21563 = ({ const Value t21562 = TX(866); set(a2_13981, NM(113), t21562, SITE(13920)); t21562; }); set(a2_13981, NM(458), t21563, SITE(13921)); t21563; });
(void)(co_await Each{({ const Value t21564 = a2_13981; ({ const Value t21565[] = {TX(1010), Value(4.0)}; invoke(t21564, NM(922), SITE(13922), t21565, uint32_t(2)); }); })});
Value k_13982 = ({ const Value t21566 = S37_13976; ({ const Value t21567[] = {TX(1271), Value((num(get(T4_13977, NM(7), SITE(13923))) - 0.3)), Value((G.TZ_1084 - 0.06)), made(SHAPE(205), {Value(0.77), TX(1272)})}; invoke(t21566, NM(927), SITE(13924), t21567, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21568 = S37_13976; ({ const Value t21569[] = {Value(2.0)}; invoke(t21568, NM(856), SITE(13925), t21569, uint32_t(1)); }); })});
double t_13983 = 0.0;
while ((t_13983 < 1.0)) {
{
(void)(t_13983 = ({ double t21570 = t_13983; (t21570 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t21572 = ({ double t21571 = (num(get(T4_13977, NM(7), SITE(13926))) - 0.3); (t21571 + (0.55 * Jmin(1.0, t_13983))); }); set(k_13982, NM(7), Value(t21572), SITE(13927)); t21572; });
}
}
(void)(co_await Each{({ const Value t21573 = S37_13976; ({ const Value t21574[] = {Value(2.0)}; invoke(t21573, NM(856), SITE(13928), t21574, uint32_t(1)); }); })});
(void)({ const bool t21575 = true; set(k_13982, NM(952), Value(t21575), SITE(13929)); t21575; });
(void)(co_await Each{({ const Value t21576 = v_13978; ({ const Value t21577[] = {TX(1009), Value(6.0), made(SHAPE(107), {TX(694), TX(1272)})}; invoke(t21576, NM(922), SITE(13930), t21577, uint32_t(3)); }); })});
(void)({ const double t21578 = 0.0; set(v_13978, NM(458), Value(t21578), SITE(13931)); t21578; });
(void)({ const Value t21579 = TX(61); set(v_13978, NM(113), t21579, SITE(13932)); t21579; });
(void)({ const bool t21580 = true; set(k_13982, NM(928), Value(t21580), SITE(13933)); t21580; });
Value g_13984 = ({ const Value t21581 = S37_13976; ({ const Value t21582[] = {TX(89), add(get(T4_13977, NM(7), SITE(13934)), Value(0.1)), Value((G.TZ_1084 - 0.07)), made(SHAPE(270), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t21581, NM(927), SITE(13935), t21582, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21583 = v_13978; ({ const Value t21584[] = {TX(908), Value(2.4)}; invoke(t21583, NM(922), SITE(13936), t21584, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21585 = v_13978; ({ const Value t21586[] = {add(element(get(S37_13976, NM(322), SITE(13937)), 1.0), Value(3.0)), Value((G.TZ_1084 + 0.3)), made(SHAPE(181), {Value(0.8)})}; invoke(t21585, NM(918), SITE(13938), t21586, uint32_t(3)); }); })});
(void)({ const bool t21587 = true; set(v_13978, NM(928), Value(t21587), SITE(13939)); t21587; });
(void)(co_await Each{({ const Value t21588 = a2_13981; ({ const Value t21589[] = {TX(866), Value(4.0)}; invoke(t21588, NM(922), SITE(13940), t21589, uint32_t(2)); }); })});
(void)({ const double t21590 = 0.0; set(a2_13981, NM(458), Value(t21590), SITE(13941)); t21590; });
(void)(co_await Each{({ const Value t21591 = a2_13981; ({ const Value t21592[] = {TX(180), Value(2.0)}; invoke(t21591, NM(922), SITE(13942), t21592, uint32_t(2)); }); })});
(void)({ const bool t21593 = true; set(g_13984, NM(928), Value(t21593), SITE(13943)); t21593; });
(void)(co_await Each{({ const Value t21594 = a2_13981; ({ const Value t21595[] = {TX(682), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21594, NM(922), SITE(13944), t21595, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21596 = a2_13981; ({ const Value t21597[] = {TX(790), Value(3.0)}; invoke(t21596, NM(922), SITE(13945), t21597, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21598 = a2_13981; ({ const Value t21599[] = {Value((-1.0)), G.slow2_1121}; invoke(t21598, NM(924), SITE(13946), t21599, uint32_t(2)); }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36488
static Sleeper g1410(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_14145 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t22513 = a2_14145; ({ const Value t22514[] = {TX(959), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t22513, NM(922), SITE(14541), t22514, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22515 = a2_14145; ({ const Value t22516[] = {Value((-1.0)), G.slow3_1137}; invoke(t22515, NM(924), SITE(14542), t22516, uint32_t(2)); }); })});
co_return undefined;
}
Value w1410(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1410(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// at14 44235
Value f1576(double i2_15230, Value loop2_15223, Value pts3_15222, Value n3_15224) { 
return (truthy(loop2_15223) ? element(pts3_15222, Jmod(num(add(Value(i2_15230), n3_15224)), num(n3_15224))) : element(pts3_15222, i2_15230));
}
// function 44703
Value w1631(const Call& c) { (void)c;     const Value t25882 = listOf(c[0]); Value n3_15553 = element(t25882, 0.0); Value s2_15554 = element(t25882, 1.0); 
return listed({n3_15553, f1608(s2_15554)});
}
// function 44921
Value w1649(const Call& c) { (void)c;   const Value p_15571 = c.fn->held_()[0]; const Value tone3_15581 = c.fn->held_()[1]; const Value ctx_15563 = c.fn->held_()[2];  Value c2_15686 = c[0]; Value n3_15687 = c[1]; 
return ({ const Value t26388 = element(p_15571, add(TX(173), n3_15687)); !truthy(t26388) ? t26388 : ({ ({ const Value t26384 = ({ const Value t26383[] = {c2_15686}; call(tone3_15581, undefined, t26383, uint32_t(1)); }); set(ctx_15563, NM(158), t26384, SITE(17421)); t26384; }); ({ const double t26385 = 1.5; set(ctx_15563, NM(162), Value(t26385), SITE(17422)); t26385; }); (({ const Value t26386 = ctx_15563; ({ const Value t26387[] = {element(p_15571, add(TX(173), n3_15687))}; invoke(t26386, NM(163), SITE(17423), t26387, uint32_t(1)); }); })); }); });
}
// star 51914
Value f1769(Value p_17041, Value s2_17042) { Globals& G = *now_; if (missing(s2_17042)) s2_17042 = Value(object()); 
Value R3_17043 = ({ const Value t29331[] = {Value(17.0)}; call(G.rng_1562, undefined, t29331, uint32_t(1)); }); Value steel_17044 = ({ const Value t29332 = p_17041; ({ const Value t29333[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1656)}), listed({Value(0.4), TX(1657)}), listed({Value(1.0), TX(1658)})}; invoke(t29332, NM(236), SITE(19165), t29333, uint32_t(7)); }); });
{ Box* q2_17045 = box(Value(0.0));
for (bool t29334 = false;; t29334 = true) { if (t29334) { q2_17045 = box(q2_17045->v); (q2_17045->v = Value((num(q2_17045->v) + 1.0)));
 } if (!less(q2_17045->v, Value(9.0), 0)) break;
(void)({ const Value t29335 = p_17041; ({ const Value t29336[] = {Value(0.0), Value(0.0), Value(function(w1770, "", 1, {Value(reinterpret_cast<uint64_t>(q2_17045), 0), steel_17044, s2_17042, R3_17043}, 2)), Value((({ Value t29337 = q2_17045->v; (num(t29337) * num(G.TAU29_1560)); }) / 9.0))}; invoke(t29335, NM(431), SITE(19166), t29336, uint32_t(4)); }); });
} }
(void)({ const Value t29338 = p_17041; ({ const Value t29339[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t29340 = p_17041; ({ const Value t29341[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1659)}), listed({Value(1.0), TX(1656)})}; invoke(t29340, NM(236), SITE(19167), t29341, uint32_t(6)); }); })}; invoke(t29338, NM(112), SITE(19168), t29339, uint32_t(4)); }); });
(void)({ const Value t29342 = p_17041; ({ const Value t29343[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1660), Value(0.013)}; invoke(t29342, NM(112), SITE(19169), t29343, uint32_t(6)); }); });
{ Box* n3_17054 = box(Value(0.0));
for (bool t29344 = false;; t29344 = true) { if (t29344) { n3_17054 = box(n3_17054->v); (n3_17054->v = Value((num(n3_17054->v) + 1.0)));
 } if (!less(n3_17054->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_17054->v), 9.0) > 3.0) || less(n3_17054->v, Value(9.0), 1))) {
(void)({ const Value t29345 = p_17041; ({ const Value t29346[] = {({ const Value t29348 = ({ const Value t29347[] = {Value(0.011)}; call(G.hex2_1568, undefined, t29347, uint32_t(1)); }); ({ const Value t29349[] = {Value(function(w1771, "", 1, {Value(reinterpret_cast<uint64_t>(n3_17054), 0)}, 2))}; invoke(t29348, NM(16), SITE(19170), t29349, uint32_t(1)); }); }), TX(1661), G.INK4_1561, Value(0.002)}; invoke(t29345, NM(221), SITE(19171), t29346, uint32_t(4)); }); });
}
} }
(void)({ const Value t29350[] = {p_17041, ({ const Value t29351 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t29352[] = {Value(function(w1772, "", 1, {}, 2))}; invoke(t29351, NM(16), SITE(19172), t29352, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1569, undefined, t29350, uint32_t(3)); });
(void)({ const Value t29353 = p_17041; ({ const Value t29354[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t29355 = p_17041; ({ const Value t29356[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1662)}), listed({Value(1.0), TX(1663)})}; invoke(t29355, NM(236), SITE(19173), t29356, uint32_t(6)); }); })}; invoke(t29353, NM(112), SITE(19174), t29354, uint32_t(4)); }); });
{ double n3_17059 = 0.0;
for (; (n3_17059 < 12.0); (n3_17059 = (n3_17059 + 1.0))) {
{
double a2_17060 = ({ Value t29358 = call(R3_17043, undefined, nullptr, uint32_t(0)); (num(t29358) * num(G.TAU29_1560)); });
(void)({ const Value t29359 = p_17041; ({ const Value t29360[] = {listed({listed({Value((std::cos(a2_17060) * 0.165)), Value((std::sin(a2_17060) * 0.165))}), listed({Value((std::cos((a2_17060 + 0.1)) * (0.18 + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_17060 + 0.1)) * (0.18 + (num(call(R3_17043, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1664), Value(0.003)}; invoke(t29359, NM(183), SITE(19175), t29360, uint32_t(3)); }); });
}
} }
(void)({ const Value t29361 = p_17041; ({ const Value t29362[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1665), Value(0.0), Value(0.01)}; invoke(t29361, NM(126), SITE(19176), t29362, uint32_t(7)); }); });
(void)({ const Value t29363 = p_17041; ({ const Value t29364[] = {TX(1666), Value(0.0), TX(1665), Value(0.009)}; invoke(t29363, NM(217), SITE(19177), t29364, uint32_t(4)); }); });
if ((({ Value t29365 = get(p_17041, NM(135), SITE(19178)); (num(t29365) * num(get(G.Pen2_1496, NM(108), SITE(19179)))); }) > 190.0)) {
(void)({ const Value t29366 = p_17041; ({ const Value t29367[] = {TX(1667), Value(0.0), Value((-0.124)), Value(0.04), TX(1668), TX(11), Value(600.0)}; invoke(t29366, NM(122), SITE(19180), t29367, uint32_t(7)); }); });
}
(void)({ const Value t29368 = p_17041; ({ const Value t29369[] = {Value(0.0), Value(0.0), Value(function(w1773, "", 1, {}, 2)), Value((-0.3))}; invoke(t29368, NM(431), SITE(19181), t29369, uint32_t(4)); }); });
if (!equal(get(s2_17042, NM(1274), SITE(19182)), Value(0.0))) {
{
(void)({ const Value t29370 = p_17041; ({ const Value t29371[] = {Value(0.3), Value((-0.42)), Value(function(w1774, "", 1, {}, 2)), Value((-0.35))}; invoke(t29370, NM(431), SITE(19183), t29371, uint32_t(4)); }); });
(void)({ const Value t29372 = p_17041; ({ const Value t29373[] = {Value((-0.235)), Value((-0.5)), Value(function(w1775, "", 1, {}, 2)), Value(0.5)}; invoke(t29372, NM(431), SITE(19184), t29373, uint32_t(4)); }); });
(void)({ const Value t29374 = p_17041; ({ const Value t29375[] = {Value(0.13), Value((-0.6)), Value(function(w1776, "", 1, {}, 2)), Value((-0.3))}; invoke(t29374, NM(431), SITE(19185), t29375, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1769(const Call& c) { (void)c;  return Value(f1769(c[0], c[1])); }
// function 51968
Value w1779(const Call& c) { (void)c;   const double lo_17076 = num(c.fn->held_()[0]); const double hi_17077 = num(c.fn->held_()[1]);  Value p2_17080 = c[0]; 
return ({ const Value t29473 = p2_17080; ({ const Value t29474[] = {Value((-0.13)), Value(lo_17076), Value(0.26), Value((hi_17077 - lo_17076)), TX(1682), Value(0.0), Value(0.02)}; invoke(t29473, NM(126), SITE(19229), t29474, uint32_t(7)); }); });
}
// plane 52160
Value f1786(Value p_17112, Value s2_17113) { Globals& G = *now_; if (missing(s2_17113)) s2_17113 = Value(object()); 
(void)({ const Value t29556 = p_17112; ({ const Value t29557[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t29556, NM(315), SITE(19265), t29557, uint32_t(3)); }); });
(void)({ const Value t29558 = p_17112; ({ const Value t29559[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t29560 = p_17112; ({ const Value t29561[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1659)}), listed({Value(0.42), TX(1721)}), listed({Value(0.5), G.NAVY_1567}), listed({Value(1.0), TX(1722)})}; invoke(t29560, NM(236), SITE(19266), t29561, uint32_t(8)); }); })}; invoke(t29558, NM(221), SITE(19267), t29559, uint32_t(2)); }); });
(void)({ const Value t29562 = p_17112; ({ const Value t29563[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_1567}; invoke(t29562, NM(221), SITE(19268), t29563, uint32_t(2)); }); });
(void)({ const Value t29564 = p_17112; ({ const Value t29565[] = {TX(1723), TX(1724), G.INK4_1561, Value(0.03)}; invoke(t29564, NM(217), SITE(19269), t29565, uint32_t(4)); }); });
(void)({ const Value t29566 = p_17112; ({ const Value t29567[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1725), Value(0.04)}; invoke(t29566, NM(183), SITE(19270), t29567, uint32_t(3)); }); });
(void)({ const Value t29568 = p_17112; ({ const Value t29569[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1725), Value(0.04)}; invoke(t29568, NM(183), SITE(19271), t29569, uint32_t(3)); }); });
if (truthy(get(s2_17113, NM(371), SITE(19272)))) {
(void)({ const Value t29570 = p_17112; ({ const Value t29571[] = {TX(1726), TX(1727), G.INK4_1561, Value(0.02)}; invoke(t29570, NM(217), SITE(19273), t29571, uint32_t(4)); }); });
}
if (!truthy(get(s2_17113, NM(276), SITE(19274)))) {
{
(void)({ const Value t29572 = p_17112; ({ const Value t29573[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t29574 = p_17112; ({ const Value t29575[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1728)}), listed({Value(0.5), TX(1729)}), listed({Value(1.0), TX(1730)})}; invoke(t29574, NM(236), SITE(19275), t29575, uint32_t(7)); }); }), G.INK4_1561, Value(0.16)}; invoke(t29572, NM(126), SITE(19276), t29573, uint32_t(7)); }); });
(void)({ const Value t29576 = p_17112; ({ const Value t29577[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(210), G.INK4_1561, Value(0.05)}; invoke(t29576, NM(126), SITE(19277), t29577, uint32_t(7)); }); });
(void)({ const Value t29578 = p_17112; ({ const Value t29579[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1635), Value(0.0)}; invoke(t29578, NM(126), SITE(19278), t29579, uint32_t(6)); }); });
{ double n3_17114 = 0.0;
for (; (n3_17114 < 5.0); (n3_17114 = (n3_17114 + 1.0))) {
(void)({ const Value t29581 = p_17112; ({ const Value t29582[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_17114 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_17114 * 0.24)))})}), TX(1731), Value(0.008)}; invoke(t29581, NM(183), SITE(19279), t29582, uint32_t(3)); }); });
} }
(void)({ const Value t29583 = p_17112; ({ const Value t29584[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1656)}; invoke(t29583, NM(216), SITE(19280), t29584, uint32_t(5)); }); });
for (Walk t29585(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t29585.next();) { const Value t29586 = listOf(t29585.now()); Value a2_17115 = element(t29586, 0.0); Value b_17116 = element(t29586, 1.0); Value c2_17117 = element(t29586, 2.0);
(void)({ const Value t29587 = p_17112; ({ const Value t29588[] = {glue({TX(1732), Value((0.75 + ((num(a2_17115) * num(b_17116)) * 0.5))), TX(197), Value((num(c2_17117) * 0.3)), TX(197), Value((0.75 + ((num(a2_17115) * num(b_17116)) * 0.62))), TX(1525), c2_17117, TX(197), Value((0.75 + ((num(a2_17115) * num(b_17116)) * 0.7))), TX(197), Value((num(c2_17117) - 0.08)), TX(197), Value((0.75 + ((num(a2_17115) * num(b_17116)) * 0.62))), TX(1525), Value((num(c2_17117) * 0.4)), TX(197), Value((0.75 + ((num(a2_17115) * num(b_17116)) * 0.45))), TX(1733)}), TX(1635), G.INK4_1561, Value(0.008)}; invoke(t29587, NM(217), SITE(19281), t29588, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t29589 = p_17112; ({ const Value t29590[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1673)}; invoke(t29589, NM(221), SITE(19282), t29590, uint32_t(2)); }); });
for (Walk t29591(listed({listed({Value(0.4), TX(1676)}), listed({Value(0.75), TX(1734)}), listed({Value(1.05), TX(1735)}), listed({Value(0.95), TX(1710)})})); t29591.next();) { const Value t29592 = listOf(t29591.now()); Value y_17118 = element(t29592, 0.0); Value c2_17119 = element(t29592, 1.0);
(void)({ const Value t29593 = p_17112; ({ const Value t29594[] = {glue({TX(1736), y_17118, TX(1737)}), Value(0.0), c2_17119, Value(0.022)}; invoke(t29593, NM(217), SITE(19283), t29594, uint32_t(4)); }); });
}
}
}
(void)({ const Value t29595 = p_17112; ({ const Value t29596[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1729)}; invoke(t29595, NM(221), SITE(19284), t29596, uint32_t(2)); }); });
(void)({ const Value t29597 = p_17112; ({ const Value t29598[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1728)}; invoke(t29597, NM(221), SITE(19285), t29598, uint32_t(2)); }); });
(void)({ const Value t29599 = p_17112; ({ const Value t29600[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1738), Value(0.0)}; invoke(t29599, NM(112), SITE(19286), t29600, uint32_t(5)); }); });
(void)({ const Value t29601 = p_17112; ({ const Value t29602[] = {TX(1739), Value((-5.3)), Value(0.72), Value(0.42), TX(1740)}; invoke(t29601, NM(122), SITE(19287), t29602, uint32_t(5)); }); });
(void)({ const Value t29603 = p_17112; ({ const Value t29604[] = {TX(1741), Value((-3.2)), Value(1.24), Value(0.12), TX(1738)}; invoke(t29603, NM(122), SITE(19288), t29604, uint32_t(5)); }); });
return undefined;
}
Value w1786(const Call& c) { (void)c;  return Value(f1786(c[0], c[1])); }
// Y 52626
Value f1825(Value u_17445, Value y_17438, Value y2_17441) { Globals& G = *now_; 
return ({ const Value t30178[] = {y_17438, y2_17441, u_17445}; call(G.mix3_223, undefined, t30178, uint32_t(3)); });
}
// function 52968
Value w1848(const Call& c) { (void)c;   const Value q2_17569 = c.fn->held_()[0];  Value v_17572 = c[0]; Value i_17573 = c[1]; 
return Value((num(v_17572) * num(element(get(q2_17569, NM(181), SITE(19816)), i_17573))));
}
// sag 57057
Value f2075(Value A4_19697, Value B13_19698, double d_19699, double u_19700, double m3_19568) { 
double q2_19701 = (1.0 - u_19700); double e_19702 = ((num(({ Value t35843 = element(A4_19697, 1.0); add(t35843, element(B13_19698, 1.0)); })) / 2.0) + (d_19699 * m3_19568));
return listed({({ Value t35845 = element(A4_19697, 0.0); add(t35845, Value((({ Value t35844 = element(B13_19698, 0.0); (num(t35844) - num(element(A4_19697, 0.0))); }) * u_19700))); }), Value(({ double t35846 = (((q2_19701 * q2_19701) * num(element(A4_19697, 1.0))) + (((2.0 * q2_19701) * u_19700) * e_19702)); (t35846 + ((u_19700 * u_19700) * num(element(B13_19698, 1.0)))); }))});
}
// near32 55020
Value f2229(Value key7_20736, Box* now4_18654, Box* RG_18587, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* doy_18619) { Globals& G = *now_; 
return ({ const Value t38537[] = {f2228(element(element(RG_18587->v, ra_18625->v), key7_20736), doy_18619), f2228(element(element(RG_18587->v, rb_18626->v), key7_20736), doy_18619), rt_18627->v}; call(G.mixc2_1629, undefined, t38537, uint32_t(3)); });
}
// function 55053
Value w2245(const Call& c) { (void)c;   const Value hold4_20757 = c.fn->held_()[0]; const Value q2_20769 = c.fn->held_()[1];  Value a2_20770 = restArgs(c, 0); 
(void)({ const Value t38573 = hold4_20757; ({ const Value t38574[] = {Value(function(w2246, "", 1, {q2_20769, a2_20770}, 2))}; invoke(t38573, NM(2), SITE(24603), t38574, uint32_t(1)); }); });
return undefined;
}
// function 55075
Value w2252(const Call& c) { (void)c;   const Value mk_20783 = c.fn->held_()[0]; const Value st4_18576 = c.fn->held_()[1]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_20787 = c[0]; 
Value K_20788 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value P15_20789 = ({ Value t38604; t38604 = ({ const Value t38605 = mk_20783; if (t38605.none()) goto L38603; ({ const Value t38606[] = {K_20788}; call(t38605, undefined, t38606, uint32_t(1)); }); }); L38603: t38604; });
for (Walk t38607(l_20787); t38607.next();) { Value f4_20790 = t38607.now();
(void)({ const Value t38608[] = {K_20788, P15_20789}; call(f4_20790, undefined, t38608, uint32_t(2)); });
}
return undefined;
}
// function 63768
Value w2453(const Call& c) { (void)c;     Value e_21972 = c[0]; 
return listed({listed({Value(((-5.0) - (std::cos((num(e_21972) * 0.785)) * 0.7))), Value((0.7 - (std::sin((num(e_21972) * 0.785)) * 0.7)))}), listed({Value(((-5.0) + (std::cos((num(e_21972) * 0.785)) * 0.7))), Value((0.7 + (std::sin((num(e_21972) * 0.785)) * 0.7)))})});
}
// function 71850
Value w2656(const Call& c) { (void)c;   const Value c2_23333 = c.fn->held_()[0]; const Value x_23352 = c.fn->held_()[1]; const double m3_23353 = num(c.fn->held_()[2]); const Value PY_23345 = c.fn->held_()[3]; const Value base10_23354 = c.fn->held_()[4]; const double z_23348 = num(c.fn->held_()[5]);  const Value t43793 = listOf(c[0]); Value a2_23363 = element(t43793, 0.0); Value h4_23364 = element(t43793, 1.0); Value i_23365 = c[1]; 
return ({ const Value t43794 = c2_23333; const Value t43795 = element(t43794, (truthy(i_23365) ? TX(102) : TX(103))); ({ const Value t43796[] = {add(x_23352, Value(((num(a2_23363) * 1000.0) * m3_23353))), ({ const Value t43797[] = {add(base10_23354, Value(((num(h4_23364) - 1000.0) * 1.12))), Value(z_23348)}; call(PY_23345, undefined, t43797, uint32_t(2)); })}; call(t43795, t43794, t43796, uint32_t(2)); }); });
}
// function 72690
Value w2691(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0];  Value __23670 = c[0]; Value e_23671 = c[1]; 
return listed({listed({Value(((num(w_23641) * num(e_23671)) / 15.0)), Value(3.4)}), listed({Value(((num(w_23641) * num(e_23671)) / 15.0)), Value(4.5)})});
}
// mist2 73526
Value f2747(Value K_24060, Value n3_24061, Value z_24062, Value i0_24063, Value N8_24064, Value x02_24065, Value dx_24066, Value SP_24067, Value Y_24068, bool high4_24069) { Globals& G = *now_; 
const Value t45099 = K_24060; needObject(t45099); Value c2_24070 = get(t45099, NM(128), SITE(28745)); Value L3_24071 = get(t45099, NM(171), SITE(28746)); Value css12_24072 = get(t45099, NM(233), SITE(28747)); Value mixc16_24073 = get(t45099, NM(234), SITE(28748)); Value here3_24074 = get(t45099, NM(120), SITE(28749)); double t_24075 = Jmod((Jmod(num(get(get(K_24060, NM(121), SITE(28750)), NM(122), SITE(28751))), 24.0) + 24.0), 24.0); double dawn_24076 = ({ Value t45102 = ({ const Value t45100[] = {Value(t_24075), Value(3.5), Value(5.6)}; call(G.ease_225, undefined, t45100, uint32_t(3)); }); (num(t45102) * (1.0 - num(({ const Value t45101[] = {Value(t_24075), Value(7.4), Value(10.0)}; call(G.ease_225, undefined, t45101, uint32_t(3)); })))); }); Value sd_24077 = get(get(K_24060, NM(119), SITE(28752)), NM(106), SITE(28753)); double G16_24078 = (num(z_24062) * (high4_24069 ? 0.75 : 0.55)); double T4_24079 = (num(get(K_24060, NM(123), SITE(28754))) * (high4_24069 ? 3.0 : 0.8)); Value col_24080 = ({ const Value t45103[] = {({ const Value t45104[] = {get(L3_24071, NM(274), SITE(28755)), ({ const Value t45105[] = {get(L3_24071, NM(48), SITE(28756)), G.WHITE12_2231, Value((0.8 * num(get(L3_24071, NM(263), SITE(28757)))))}; call(mixc16_24073, undefined, t45105, uint32_t(3)); }), Value((0.28 + (0.22 * num(get(L3_24071, NM(263), SITE(28758))))))}; call(mixc16_24073, undefined, t45104, uint32_t(3)); }), Value(1.0)}; call(css12_24072, undefined, t45103, uint32_t(2)); });
(void)({ const Value t45106 = col_24080; set(c2_24070, NM(25), t45106, SITE(28759)); t45106; });
(void)({ const Value t45107 = c2_24070; invoke(t45107, NM(31), SITE(28760), nullptr, uint32_t(0)); });
{ Box* i_24081 = box(Value((std::floor((((num(i0_24063) * num(dx_24066)) - T4_24079) / G16_24078)) - 1.0)));
for (bool t45108 = false;; t45108 = true) { if (t45108) { i_24081 = box(i_24081->v); (i_24081->v = Value((num(i_24081->v) + 1.0)));
 } if (!({ Value t45109 = i_24081->v; less(t45109, Value((std::ceil((((num(add(i0_24063, N8_24064)) * num(dx_24066)) - T4_24079) / G16_24078)) + 1.0)), 2); })) break;
{
double X_24083 = ((num(({ Value t45110 = i_24081->v; add(t45110, f2748(1.0, sd_24077, n3_24061, i_24081)); })) * G16_24078) + T4_24079); double a2_24084 = ({ double t45117 = ({ double t45116 = ({ Value t45114 = ({ const Value t45111 = get(K_24060, NM(119), SITE(28761)); ({ const Value t45112[] = {Value(X_24083), Value(function(w2749, "", 1, {}, 2))}; invoke(t45111, NM(302), SITE(28762), t45112, uint32_t(2)); }); }); (num(t45114) * ({ double t45113 = (((high4_24069 ? 0.3 : 0.08) + (0.62 * dawn_24076)) + (0.34 * num(get(here3_24074, NM(488), SITE(28763))))); (t45113 + (0.24 * num(get(here3_24074, NM(186), SITE(28764))))); })); }); (t45116 * ({ double t45115 = (0.4 + (0.6 * num(get(L3_24071, NM(263), SITE(28765))))); (t45115 + (0.2 * num(get(L3_24071, NM(325), SITE(28766))))); })); }); (t45117 - (num(f2748(0.0, sd_24077, n3_24061, i_24081)) * 0.55)); });
if ((a2_24084 < 0.04)) {
continue;
}
Value x_24085 = ({ const Value t45118 = K_24060; ({ const Value t45119[] = {Value(X_24083), z_24062}; invoke(t45118, NM(296), SITE(28767), t45119, uint32_t(2)); }); }); Value j_24086 = ({ const Value t45120[] = {Value(Jround(((num(x_24085) - num(x02_24065)) / num(SP_24067)))), Value(0.0), Value((num(N8_24064) - 1.0))}; call(G.clamp4_222, undefined, t45120, uint32_t(3)); }); double foot8_24087 = ({ Value t45125 = get(K_24060, NM(294), SITE(28768)); Jmin(num(t45125), num(({ const Value t45121 = K_24060; ({ const Value t45122[] = {Value((num(({ const Value t45123 = get(K_24060, NM(119), SITE(28769)); ({ const Value t45124[] = {Value(X_24083)}; invoke(t45123, NM(40), SITE(28770), t45124, uint32_t(1)); }); })) - 1.0)), z_24062}; invoke(t45121, NM(297), SITE(28771), t45122, uint32_t(2)); }); }))); }); Value y_24088 = (high4_24069 ? ({ const Value t45126[] = {element(Y_24068, j_24086), Value(foot8_24087), Value((0.12 + (0.4 * num(f2748(2.0, sd_24077, n3_24061, i_24081)))))}; call(G.mix3_223, undefined, t45126, uint32_t(3)); }) : ({ const Value t45127[] = {Value(foot8_24087), element(Y_24068, j_24086), Value((0.12 + (0.2 * num(f2748(2.0, sd_24077, n3_24061, i_24081)))))}; call(G.mix3_223, undefined, t45127, uint32_t(3)); })); double w_24089 = ((46.0 + (90.0 * num(f2748(3.0, sd_24077, n3_24061, i_24081)))) * (high4_24069 ? 0.8 : 1.0)); double h4_24090 = ((high4_24069 ? 5.0 : 3.0) + (5.0 * num(f2748(4.0, sd_24077, n3_24061, i_24081))));
if (((less(x_24085, Value((num(get(get(K_24060, NM(82), SITE(28772)), NM(7), SITE(28773))) - w_24089)), 0) || less(x_24085, add(get(K_24060, NM(300), SITE(28774)), Value(w_24089)), 1)) || (high4_24069 && ((foot8_24087 - num(element(Y_24068, j_24086))) < 16.0)))) {
continue;
}
double A3_24091 = Jmin(0.5, a2_24084);
for (Walk t45128(listed({Value(1.0), Value(0.72), Value(0.46)})); t45128.next();) { Value q2_24094 = t45128.now();
{
(void)({ const double t45129 = (A3_24091 * 0.42); set(c2_24070, NM(45), Value(t45129), SITE(28775)); t45129; });
(void)({ const Value t45130 = c2_24070; invoke(t45130, NM(159), SITE(28776), nullptr, uint32_t(0)); });
(void)({ const Value t45131 = c2_24070; ({ const Value t45132[] = {Value((num(x_24085) - (w_24089 * num(q2_24094)))), y_24088}; invoke(t45131, NM(166), SITE(28777), t45132, uint32_t(2)); }); });
(void)({ const Value t45133 = c2_24070; ({ const Value t45134[] = {Value((num(x_24085) - ((w_24089 * 0.5) * num(q2_24094)))), Value((num(y_24088) - ({ double t45135 = (h4_24090 * num(q2_24094)); (t45135 * (1.1 + (0.5 * num(f2748(5.0, sd_24077, n3_24061, i_24081))))); }))), add(x_24085, Value(((w_24089 * 0.1) * num(q2_24094)))), Value((num(y_24088) - ({ double t45136 = (h4_24090 * num(q2_24094)); (t45136 * (0.7 + (0.7 * num(f2748(6.0, sd_24077, n3_24061, i_24081))))); }))), add(x_24085, Value((w_24089 * num(q2_24094)))), add(y_24088, Value((h4_24090 * 0.15)))}; invoke(t45133, NM(213), SITE(28778), t45134, uint32_t(6)); }); });
(void)({ const Value t45137 = c2_24070; ({ const Value t45138[] = {add(x_24085, Value(((w_24089 * 0.4) * num(q2_24094)))), add(y_24088, Value(((h4_24090 * 0.7) * num(q2_24094)))), Value((num(x_24085) - ((w_24089 * 0.5) * num(q2_24094)))), add(y_24088, Value(((h4_24090 * 0.6) * num(q2_24094)))), Value((num(x_24085) - (w_24089 * num(q2_24094)))), y_24088}; invoke(t45137, NM(213), SITE(28779), t45138, uint32_t(6)); }); });
(void)({ const Value t45139 = c2_24070; invoke(t45139, NM(161), SITE(28780), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t45140 = c2_24070; invoke(t45140, NM(38), SITE(28781), nullptr, uint32_t(0)); });
return undefined;
}
// stilt 73759
Value f2767(Value K_24244, Value P14_24245, double a2_24246, double w_24247, double up6_24248, Value r_24249, double u_24250, Value mat5_24251, Value o_24252) { Globals& G = *now_; if (missing(o_24252)) o_24252 = Value(object()); 
Value wood4_24253 = ({ const Value t45438[] = {({ Value t45440 = G.TEAK_2280; element(t45440, double(i32((num(({ const Value t45439[] = {Value(u_24250)}; call(r_24249, undefined, t45439, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_24251, undefined, t45438, uint32_t(1)); }); Value old3_24254 = ({ const Value t45441[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(mat5_24251, undefined, t45441, uint32_t(1)); }); Value roof4_24255 = ({ const Value t45442[] = {(less(({ const Value t45446[] = {Value((u_24250 + 1.0))}; call(r_24249, undefined, t45446, uint32_t(1)); }), Value(0.5), 0) ? ({ Value t45444 = G.TIN2_2279; element(t45444, double(i32((num(({ const Value t45443[] = {Value((u_24250 + 2.0))}; call(r_24249, undefined, t45443, uint32_t(1)); })) * 5.0)) | i32(0.0))); }) : (less(({ const Value t45445[] = {Value((u_24250 + 1.0))}; call(r_24249, undefined, t45445, uint32_t(1)); }), Value(0.78), 0) ? listed({Value(142.0), Value(124.0), Value(92.0)}) : listed({Value(156.0), Value(88.0), Value(66.0)})))}; call(mat5_24251, undefined, t45442, uint32_t(1)); }); double h4_24256 = (2.3 + (0.4 * num(({ const Value t45447[] = {Value((u_24250 + 3.0))}; call(r_24249, undefined, t45447, uint32_t(1)); })))); Value paint4_24257 = (less(({ const Value t45451[] = {Value((u_24250 + 4.0))}; call(r_24249, undefined, t45451, uint32_t(1)); }), Value(0.3), 0) ? ({ const Value t45448[] = {({ Value t45450 = listed({listed({Value(96.0), Value(146.0), Value(158.0)}), listed({Value(122.0), Value(160.0), Value(122.0)}), listed({Value(196.0), Value(170.0), Value(116.0)})}); element(t45450, double(i32((num(({ const Value t45449[] = {Value((u_24250 + 5.0))}; call(r_24249, undefined, t45449, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_24251, undefined, t45448, uint32_t(1)); }) : wood4_24253); Value down5_24258 = ({ const Value t45452 = get(o_24252, NM(764), SITE(28960)); truthy(t45452) ? t45452 : Value(0.0); }); Value l_24259 = Value(array()); double n3_24260 = Jmax(2.0, Jround((w_24247 / 2.2)));
{ double e_24261 = 0.0;
for (; (e_24261 <= n3_24260); (e_24261 = (e_24261 + 1.0))) {
(void)({ const Value t45454 = l_24259; ({ const Value t45455[] = {listed({listed({Value((a2_24246 + ((w_24247 * e_24261) / n3_24260))), Value((-num(down5_24258)))}), listed({Value(({ double t45457 = (a2_24246 + ((w_24247 * e_24261) / n3_24260)); (t45457 + (0.05 * (num(({ const Value t45456[] = {Value(((u_24250 + 6.0) + e_24261))}; call(r_24249, undefined, t45456, uint32_t(1)); })) - 0.5))); })), Value(up6_24248)})})}; invoke(t45454, NM(2), SITE(28961), t45455, uint32_t(1)); }); });
} }
(void)({ const Value t45458 = P14_24245; ({ const Value t45459[] = {l_24259, old3_24254, Value(Jmax(1.0, (0.16 * num(get(P14_24245, NM(235), SITE(28962))))))}; invoke(t45458, NM(246), SITE(28963), t45459, uint32_t(3)); }); });
if (((up6_24248 > 1.6) && less(get(P14_24245, NM(235), SITE(28964)), Value(2.0), 1))) {
(void)({ const Value t45460 = P14_24245; ({ const Value t45461[] = {listed({listed({listed({Value(a2_24246), Value((up6_24248 * 0.3))}), listed({Value((a2_24246 + (w_24247 / n3_24260))), Value((up6_24248 * 0.95))})}), listed({listed({Value((a2_24246 + w_24247)), Value((up6_24248 * 0.3))}), listed({Value(((a2_24246 + w_24247) - (w_24247 / n3_24260))), Value((up6_24248 * 0.95))})})}), old3_24254, Value(0.8)}; invoke(t45460, NM(246), SITE(28965), t45461, uint32_t(3)); }); });
}
(void)({ const Value t45462 = P14_24245; ({ const Value t45463[] = {Value((a2_24246 - 0.5)), Value((up6_24248 - 0.16)), Value((w_24247 + 1.0)), Value(0.26), old3_24254}; invoke(t45462, NM(82), SITE(28966), t45463, uint32_t(5)); }); });
(void)({ const Value t45464 = P14_24245; ({ const Value t45465[] = {add(Value(a2_24246), ({ const Value t45466 = get(o_24252, NM(1560), SITE(28967)); !t45466.none() ? t45466 : Value(1.6); })), Value((up6_24248 + 0.1)), Value((w_24247 - num(({ const Value t45467 = get(o_24252, NM(1560), SITE(28968)); !t45467.none() ? t45467 : Value(1.6); })))), Value(h4_24256), paint4_24257}; invoke(t45464, NM(82), SITE(28969), t45465, uint32_t(5)); }); });
if (less(get(P14_24245, NM(235), SITE(28970)), Value(3.0), 1)) {
{
Value b_24262 = Value(array());
{ double y_24263 = (up6_24248 + 0.5);
for (; (y_24263 < (up6_24248 + h4_24256)); (void)(y_24263 = (y_24263 + 0.42))) {
(void)({ const Value t45469 = b_24262; ({ const Value t45470[] = {listed({listed({Value((a2_24246 + 1.6)), Value(y_24263)}), listed({Value((a2_24246 + w_24247)), Value(y_24263)})})}; invoke(t45469, NM(2), SITE(28971), t45470, uint32_t(1)); }); });
} }
(void)({ const Value t45471 = P14_24245; ({ const Value t45472[] = {b_24262, ({ const Value t45473 = K_24244; ({ const Value t45474[] = {G.BLACK11_2233, Value(0.15)}; invoke(t45473, NM(233), SITE(28972), t45474, uint32_t(2)); }); }), Value(0.6)}; invoke(t45471, NM(246), SITE(28973), t45472, uint32_t(3)); }); });
}
}
(void)({ const Value t45475 = P14_24245; ({ const Value t45476[] = {Value((a2_24246 + (w_24247 * 0.44))), Value((up6_24248 + 0.1)), Value(0.8), Value(1.8), ({ const Value t45477[] = {K_24244, ({ const Value t45478[] = {Value((u_24250 + 12.0))}; call(r_24249, undefined, t45478, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t45477, uint32_t(3)); })}; invoke(t45475, NM(82), SITE(28974), t45476, uint32_t(5)); }); });
(void)({ const Value t45479 = P14_24245; ({ const Value t45480[] = {Value((a2_24246 + (w_24247 * 0.7))), Value((up6_24248 + 0.9)), Value(0.9), Value(0.9), ({ const Value t45481[] = {K_24244, ({ const Value t45482[] = {Value((u_24250 + 13.0))}; call(r_24249, undefined, t45482, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t45481, uint32_t(3)); })}; invoke(t45479, NM(82), SITE(28975), t45480, uint32_t(5)); }); });
(void)({ const Value t45483 = P14_24245; ({ const Value t45484[] = {listed({listed({listed({Value((a2_24246 - 0.4)), Value((up6_24248 + 0.95))}), listed({Value((a2_24246 + 1.6)), Value((up6_24248 + 0.95))})}), listed({listed({Value((a2_24246 - 0.3)), Value(up6_24248)}), listed({Value((a2_24246 - 0.3)), Value((up6_24248 + h4_24256))})}), listed({listed({Value((a2_24246 + 0.6)), Value(up6_24248)}), listed({Value((a2_24246 + 0.6)), Value((up6_24248 + 0.95))})})}), old3_24254, Value(Jmax(0.8, (0.09 * num(get(P14_24245, NM(235), SITE(28976))))))}; invoke(t45483, NM(246), SITE(28977), t45484, uint32_t(3)); }); });
if (less(({ const Value t45485[] = {Value((u_24250 + 7.0))}; call(r_24249, undefined, t45485, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45486 = P14_24245; ({ const Value t45487[] = {listed({listed({Value((a2_24246 - 0.9)), Value(((up6_24248 + h4_24256) - 0.1))}), listed({Value((a2_24246 - 0.1)), Value(((up6_24248 + h4_24256) + 1.5))}), listed({Value(((a2_24246 + w_24247) + 0.1)), Value(((up6_24248 + h4_24256) + 1.5))}), listed({Value(((a2_24246 + w_24247) + 0.9)), Value(((up6_24248 + h4_24256) - 0.1))})}), roof4_24255}; invoke(t45486, NM(245), SITE(28978), t45487, uint32_t(2)); }); });
} else {
(void)({ const Value t45488 = P14_24245; ({ const Value t45489[] = {listed({listed({Value((a2_24246 - 0.8)), Value(((up6_24248 + h4_24256) - 0.2))}), listed({Value((a2_24246 + (w_24247 / 2.0))), Value(((up6_24248 + h4_24256) + 1.9))}), listed({Value(((a2_24246 + w_24247) + 0.8)), Value(((up6_24248 + h4_24256) - 0.2))})}), roof4_24255}; invoke(t45488, NM(245), SITE(28979), t45489, uint32_t(2)); }); });
}
if (less(get(P14_24245, NM(235), SITE(28980)), Value(3.0), 1)) {
{
Value b_24264 = Value(array());
{ double e_24265 = 1.0;
for (; (e_24265 < 8.0); (e_24265 = (e_24265 + 1.0))) {
(void)({ const Value t45491 = b_24264; ({ const Value t45492[] = {listed({listed({({ const Value t45493[] = {Value((a2_24246 - 0.8)), Value(((a2_24246 + w_24247) + 0.8)), Value((e_24265 / 8.0))}; call(G.mix3_223, undefined, t45493, uint32_t(3)); }), Value((up6_24248 + h4_24256))}), listed({({ const Value t45494[] = {Value((a2_24246 - 0.1)), Value(((a2_24246 + w_24247) + 0.1)), Value((e_24265 / 8.0))}; call(G.mix3_223, undefined, t45494, uint32_t(3)); }), Value(((up6_24248 + h4_24256) + 1.3))})})}; invoke(t45491, NM(2), SITE(28981), t45492, uint32_t(1)); }); });
} }
if (less(({ const Value t45495[] = {Value((u_24250 + 7.0))}; call(r_24249, undefined, t45495, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t45496 = P14_24245; ({ const Value t45497[] = {b_24264, ({ const Value t45498 = K_24244; ({ const Value t45499[] = {G.BLACK11_2233, Value(0.14)}; invoke(t45498, NM(233), SITE(28982), t45499, uint32_t(2)); }); }), Value(0.6)}; invoke(t45496, NM(246), SITE(28983), t45497, uint32_t(3)); }); });
}
}
}
if (((up6_24248 > 1.0) && !truthy(down5_24258))) {
{
(void)({ const Value t45500 = P14_24245; ({ const Value t45501[] = {listed({listed({listed({Value((a2_24246 - 0.4)), Value(0.0)}), listed({Value((a2_24246 + 0.5)), Value(up6_24248)})}), listed({listed({Value((a2_24246 + 0.1)), Value(0.0)}), listed({Value((a2_24246 + 1.0)), Value(up6_24248)})}), listed({listed({Value((a2_24246 - 0.15)), Value((up6_24248 * 0.3))}), listed({Value((a2_24246 + 0.35)), Value((up6_24248 * 0.3))})}), listed({listed({Value((a2_24246 + 0.15)), Value((up6_24248 * 0.62))}), listed({Value((a2_24246 + 0.68)), Value((up6_24248 * 0.62))})})}), old3_24254, Value(1.0)}; invoke(t45500, NM(246), SITE(28984), t45501, uint32_t(3)); }); });
}
}
return undefined;
}
// function 77309
Value w2843(const Call& c) { (void)c;   const Value world_24976 = c.fn->held_()[0]; const Value K_24963 = c.fn->held_()[1];  Value q2_24992 = c[0]; 
return Value((less(f2842(q2_24992, world_24976, K_24963), Value(6000.0), 0) ? 1.0 : 0.0));
}
// apron 90306
Value f3196(Value K_27760, Value t_27761) { 
for (Walk t53539(get(t_27761, NM(76), SITE(33610))); t53539.next();) { Value h4_27762 = t53539.now();
(void)f3197(K_27760, h4_27762);
}
return undefined;
}
Value w3196(const Call& c) { (void)c;  return Value(f3196(c[0], c[1])); }
// r 92758
Value f3330(double q2_28799, Value sd_28768, Value n3_28741, Box* i_28790) { Globals& G = *now_; 
return ({ const Value t55849[] = {sd_28768, add(add(Value(3060.0), n3_28741), Value((q2_28799 * 50.0))), i_28790->v}; call(G.hash_226, undefined, t55849, uint32_t(3)); });
}
// function 94830
Value w3421(const Call& c) { Globals& G = *now_; (void)c;   const Value world_29462 = c.fn->held_()[0]; const double Z6_29457 = num(c.fn->held_()[1]); const Value i_29484 = c.fn->held_()[2];  Value n3_29490 = c[0]; 
return ({ const Value t57121[] = {get(world_29462, NM(106), SITE(35859)), add(add(Value(4000.0), n3_29490), Value(Z6_29457)), i_29484}; call(G.hash_226, undefined, t57121, uint32_t(3)); });
}
// bathhouse 96307
Value f3568(Value K_30500, Value P14_30501, double x_30502, double w_30503, Value s2_30504) { Globals& G = *now_; 
Value f3_30505 = ({ const Value t59678[] = {K_30500}; call(G.near6_2238, undefined, t59678, uint32_t(1)); }); Value wood4_30506 = ({ const Value t59679[] = {element(G.WOOD4_3061, 1.0)}; call(f3_30505, undefined, t59679, uint32_t(1)); }); Value tile_30507 = ({ const Value t59680[] = {({ Value t59682 = G.TILE5_3060; element(t59682, ({ const Value t59681[] = {s2_30504, Value(3.0)}; call(G.mod2_3019, undefined, t59681, uint32_t(2)); })); })}; call(f3_30505, undefined, t59680, uint32_t(1)); });
(void)({ const Value t59683 = P14_30501; ({ const Value t59684[] = {listed({listed({listed({Value((x_30502 + (w_30503 * 0.4))), Value(4.0)}), listed({Value((x_30502 + (w_30503 * 0.4))), Value(19.0)})})}), ({ const Value t59685[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_30505, undefined, t59685, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P14_30501, NM(235), SITE(37102))))))}; invoke(t59683, NM(246), SITE(37103), t59684, uint32_t(3)); }); });
(void)({ const Value t59686 = P14_30501; ({ const Value t59687[] = {TX(2283), Value((x_30502 + (w_30503 * 0.4))), Value(15.0), Value(0.01), TX(2)}; invoke(t59686, NM(37), SITE(37104), t59687, uint32_t(5)); }); });
(void)({ const Value t59688 = P14_30501; ({ const Value t59689[] = {Value((x_30502 - (w_30503 / 2.0))), Value(0.0), Value(w_30503), Value(3.6), ({ const Value t59690[] = {G.PLASTER3_3062}; call(f3_30505, undefined, t59690, uint32_t(1)); })}; invoke(t59688, NM(82), SITE(37105), t59689, uint32_t(5)); }); });
(void)({ const Value t59691[] = {K_30500, P14_30501, Value((x_30502 - (w_30503 * 0.44))), Value(0.8), Value((w_30503 * 0.22)), Value(1.8), Value(3.0), s2_30504, wood4_30506}; call(G.shoji_3064, undefined, t59691, uint32_t(9)); });
(void)({ const Value t59692[] = {K_30500, P14_30501, Value((x_30502 + (w_30503 * 0.22))), Value(0.8), Value((w_30503 * 0.22)), Value(1.8), Value(3.0), add(s2_30504, Value(1.0)), wood4_30506}; call(G.shoji_3064, undefined, t59692, uint32_t(9)); });
(void)({ const Value t59693[] = {K_30500, P14_30501, Value(x_30502), Value(w_30503), Value(3.5), Value(2.8), tile_30507, made(SHAPE(538), {Value(1.0)})}; call(G.roof2_2974, undefined, t59693, uint32_t(8)); });
double y_30508 = 3.2;
(void)({ const Value t59694 = P14_30501; ({ const Value t59695[] = {Value((x_30502 - (w_30503 * 0.2))), Value(0.0), Value((w_30503 * 0.4)), Value(2.7), ({ const Value t59696 = K_30500; ({ const Value t59697[] = {({ const Value t59698 = K_30500; ({ const Value t59699[] = {({ const Value t59700 = get(K_30500, NM(171), SITE(37106)); ({ const Value t59701[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t59700, NM(267), SITE(37107), t59701, uint32_t(1)); }); }), G.WARM22_2946, Value((0.85 * num(({ const Value t59702[] = {K_30500}; call(G.eve3_2965, undefined, t59702, uint32_t(1)); }))))}; invoke(t59698, NM(234), SITE(37108), t59699, uint32_t(3)); }); })}; invoke(t59696, NM(233), SITE(37109), t59697, uint32_t(1)); }); })}; invoke(t59694, NM(82), SITE(37110), t59695, uint32_t(5)); }); });
(void)({ const Value t59703 = P14_30501; ({ const Value t59704[] = {listed({listed({Value((x_30502 - (w_30503 * 0.3))), Value(y_30508)}), listed({Value((x_30502 - (w_30503 * 0.2))), Value(y_30508), Value((x_30502 - (w_30503 * 0.1))), Value((y_30508 + 1.0))}), listed({Value(x_30502), Value((y_30508 + 2.0)), Value((x_30502 + (w_30503 * 0.1))), Value((y_30508 + 1.0))}), listed({Value((x_30502 + (w_30503 * 0.2))), Value(y_30508), Value((x_30502 + (w_30503 * 0.3))), Value(y_30508)}), listed({Value((x_30502 + (w_30503 * 0.2))), Value((y_30508 - 0.6)), Value((x_30502 + (w_30503 * 0.1))), Value((y_30508 + 0.4))}), listed({Value(x_30502), Value((y_30508 + 1.0)), Value((x_30502 - (w_30503 * 0.1))), Value((y_30508 + 0.4))}), listed({Value((x_30502 - (w_30503 * 0.2))), Value((y_30508 - 0.6)), Value((x_30502 - (w_30503 * 0.3))), Value(y_30508)})}), tile_30507}; invoke(t59703, NM(481), SITE(37111), t59704, uint32_t(2)); }); });
(void)({ const Value t59705[] = {K_30500, P14_30501, Value((x_30502 - (w_30503 * 0.19))), Value(2.8), Value((w_30503 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2294)}; call(G.noren_2979, undefined, t59705, uint32_t(8)); });
(void)({ const Value t59706[] = {K_30500, P14_30501, Value((x_30502 + (w_30503 * 0.01))), Value(2.8), Value((w_30503 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2295)}; call(G.noren_2979, undefined, t59706, uint32_t(8)); });
(void)({ const Value t59707[] = {K_30500, P14_30501, Value((x_30502 + (w_30503 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_30504}; call(G.steam_3014, undefined, t59707, uint32_t(8)); });
return undefined;
}
// store3 96363
Value f3569(Value K_30509, Value P14_30510, double a2_30511, double w_30512, Value s2_30513, Value X_30514, Value z_30515) { Globals& G = *now_; 
Value f3_30516 = ({ const Value t59708[] = {K_30509}; call(G.near6_2238, undefined, t59708, uint32_t(1)); }); const Value t59709 = K_30509; needObject(t59709); Value L3_30517 = get(t59709, NM(171), SITE(37112)); Value c2_30518 = get(t59709, NM(128), SITE(37113)); const Value t59712 = listOf(({ Value t59711 = G.KONBINI_3079; element(t59711, ({ const Value t59710[] = {s2_30513, Value(4.0)}; call(G.mod2_3019, undefined, t59710, uint32_t(2)); })); })); Value name_30519 = element(t59712, 0.0); Value st4_30520 = element(t59712, 1.0); double h4_30521 = 3.7; Value n3_30522 = ({ const Value t59713[] = {K_30509}; call(G.eve3_2965, undefined, t59713, uint32_t(1)); }); double on13_30523 = (0.25 + (0.75 * num(n3_30522)));
(void)({ const Value t59714 = P14_30510; ({ const Value t59715[] = {Value(a2_30511), Value(0.0), Value(w_30512), Value(h4_30521), ({ const Value t59716[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_30516, undefined, t59716, uint32_t(1)); })}; invoke(t59714, NM(82), SITE(37114), t59715, uint32_t(5)); }); });
if (less(n3_30522, Value(0.03), 1)) {
{
(void)({ const Value t59717 = c2_30518; invoke(t59717, NM(31), SITE(37115), nullptr, uint32_t(0)); });
(void)({ const Value t59718 = c2_30518; ({ const Value t59719[] = {({ const Value t59720 = P14_30510; ({ const Value t59721[] = {Value((a2_30511 + (w_30512 / 2.0)))}; invoke(t59720, NM(83), SITE(37116), t59721, uint32_t(1)); }); }), ({ const Value t59722 = P14_30510; ({ const Value t59723[] = {Value(0.0)}; invoke(t59722, NM(241), SITE(37117), t59723, uint32_t(1)); }); })}; invoke(t59718, NM(180), SITE(37118), t59719, uint32_t(2)); }); });
(void)({ const Value t59724 = c2_30518; ({ const Value t59725[] = {Value(1.0), Value(0.2)}; invoke(t59724, NM(155), SITE(37119), t59725, uint32_t(2)); }); });
(void)({ const Value t59726[] = {K_30509, Value(0.0), Value(0.0), Value(((w_30512 * 0.75) * num(get(P14_30510, NM(235), SITE(37120))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_30522)))}; call(G.glow2_2242, undefined, t59726, uint32_t(6)); });
(void)({ const Value t59727 = c2_30518; invoke(t59727, NM(38), SITE(37121), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59728 = P14_30510; ({ const Value t59729[] = {Value((a2_30511 + 0.3)), Value(0.1), Value((w_30512 - 0.6)), Value(2.5), ({ const Value t59730 = K_30509; ({ const Value t59731[] = {({ const Value t59732 = K_30509; ({ const Value t59733[] = {({ const Value t59734 = K_30509; ({ const Value t59735[] = {({ const Value t59736 = L3_30517; ({ const Value t59737[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t59736, NM(267), SITE(37122), t59737, uint32_t(1)); }); }), get(L3_30517, NM(274), SITE(37123)), Value(0.2)}; invoke(t59734, NM(234), SITE(37124), t59735, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_30522))))}; invoke(t59732, NM(234), SITE(37125), t59733, uint32_t(3)); }); })}; invoke(t59730, NM(233), SITE(37126), t59731, uint32_t(1)); }); })}; invoke(t59728, NM(82), SITE(37127), t59729, uint32_t(5)); }); });
if (less(get(P14_30510, NM(235), SITE(37128)), Value(4.0), 1)) {
{
{ double e_30525 = 0.0;
for (; (e_30525 < 26.0); (e_30525 = (e_30525 + 1.0))) {
{
double x_30526 = ((a2_30511 + 0.6) + ((Jmod(e_30525, 13.0) * (w_30512 - 1.2)) / 13.0)); double y_30527 = (0.5 + (0.62 * double(i32((e_30525 / 13.0)) | i32(0.0))));
(void)({ const Value t59739 = P14_30510; ({ const Value t59740[] = {Value(x_30526), Value(y_30527), Value((((w_30512 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t59741 = K_30509; ({ const Value t59742[] = {({ const Value t59743 = K_30509; ({ const Value t59744[] = {({ const Value t59745 = L3_30517; ({ const Value t59746[] = {({ Value t59747 = G.BAND_2952; element(t59747, Jmod(double(i32(num(add(Value((e_30525 * 5.0)), s2_30513))) & i32(255.0)), 9.0)); })}; invoke(t59745, NM(267), SITE(37129), t59746, uint32_t(1)); }); }), ({ Value t59748 = G.BAND_2952; element(t59748, Jmod(double(i32(num(add(Value((e_30525 * 5.0)), s2_30513))) & i32(255.0)), 9.0)); }), n3_30522}; invoke(t59743, NM(234), SITE(37130), t59744, uint32_t(3)); }); }), Value(0.75)}; invoke(t59741, NM(233), SITE(37131), t59742, uint32_t(2)); }); }), Value(false)}; invoke(t59739, NM(82), SITE(37132), t59740, uint32_t(6)); }); });
}
} }
{ double e_30528 = 0.0;
for (; (e_30528 < 5.0); (e_30528 = (e_30528 + 1.0))) {
(void)({ const Value t59750 = P14_30510; ({ const Value t59751[] = {Value((a2_30511 + (w_30512 * (0.06 + (0.13 * e_30528))))), Value(1.7), Value((w_30512 * 0.1)), Value(0.74), ({ const Value t59752 = K_30509; ({ const Value t59753[] = {({ const Value t59754 = K_30509; ({ const Value t59755[] = {({ const Value t59756 = L3_30517; ({ const Value t59757[] = {({ Value t59758 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t59758, Jmod(double(i32(num(add(Value(e_30528), s2_30513))) & i32(7.0)), 5.0)); })}; invoke(t59756, NM(267), SITE(37133), t59757, uint32_t(1)); }); }), G.WHITE23_2945, Value((0.4 * num(n3_30522)))}; invoke(t59754, NM(234), SITE(37134), t59755, uint32_t(3)); }); })}; invoke(t59752, NM(233), SITE(37135), t59753, uint32_t(1)); }); }), Value(false)}; invoke(t59750, NM(82), SITE(37136), t59751, uint32_t(6)); }); });
} }
(void)({ const Value t59759 = P14_30510; ({ const Value t59760[] = {({ const Value t59761 = global(NM(154), SITE(37137)); ({ const Value t59762[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3570, "", 2, {Value(a2_30511), Value(w_30512)}, 2))}; invoke(t59761, NM(100), SITE(37138), t59762, uint32_t(2)); }); }), ({ const Value t59763[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_30516, undefined, t59763, uint32_t(1)); }), Value(1.0)}; invoke(t59759, NM(246), SITE(37139), t59760, uint32_t(3)); }); });
}
}
(void)({ const Value t59764 = P14_30510; ({ const Value t59765[] = {Value((a2_30511 + (w_30512 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t59766 = K_30509; ({ const Value t59767[] = {({ const Value t59768 = K_30509; ({ const Value t59769[] = {({ const Value t59770 = L3_30517; ({ const Value t59771[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t59770, NM(267), SITE(37140), t59771, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_30522))))}; invoke(t59768, NM(234), SITE(37141), t59769, uint32_t(3)); }); })}; invoke(t59766, NM(233), SITE(37142), t59767, uint32_t(1)); }); }), Value(true)}; invoke(t59764, NM(82), SITE(37143), t59765, uint32_t(6)); }); });
double bh_30524 = 0.98;
(void)({ const Value t59772 = st4_30520; ({ const Value t59773[] = {Value(function(w3571, "", 2, {P14_30510, Value(a2_30511), Value(h4_30521), Value(bh_30524), Value(w_30512), K_30509, Value(on13_30523)}, 2))}; invoke(t59772, NM(21), SITE(37144), t59773, uint32_t(1)); }); });
(void)({ const Value t59774 = P14_30510; ({ const Value t59775[] = {Value((a2_30511 + (w_30512 * 0.1))), Value((h4_30521 - 1.02)), Value((w_30512 * 0.4)), Value(0.94), ({ const Value t59776[] = {K_30509, element(st4_30520, 1.0), Value(on13_30523)}; call(G.lit5_2967, undefined, t59776, uint32_t(3)); }), Value(false)}; invoke(t59774, NM(82), SITE(37145), t59775, uint32_t(6)); }); });
(void)({ const Value t59777 = P14_30510; ({ const Value t59778[] = {name_30519, Value((a2_30511 + (w_30512 * 0.3))), Value((h4_30521 - 0.84)), Value(0.7), ({ const Value t59779 = K_30509; ({ const Value t59780[] = {element(st4_30520, 0.0), Value(0.98)}; invoke(t59779, NM(233), SITE(37146), t59780, uint32_t(2)); }); })}; invoke(t59777, NM(37), SITE(37147), t59778, uint32_t(5)); }); });
(void)({ const Value t59781[] = {K_30509, P14_30510, Value(a2_30511), Value((h4_30521 - 1.0)), Value(w_30512), Value(1.0), element(st4_30520, 0.0), Value(0.5)}; call(G.halo4_2970, undefined, t59781, uint32_t(8)); });
(void)({ const Value t59782 = P14_30510; ({ const Value t59783[] = {Value((a2_30511 - 0.1)), Value((h4_30521 - 0.06)), Value((w_30512 + 0.2)), Value(0.16), ({ const Value t59784[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_30516, undefined, t59784, uint32_t(1)); })}; invoke(t59782, NM(82), SITE(37148), t59783, uint32_t(5)); }); });
{ double e_30533 = 0.0;
for (; (e_30533 < 4.0); (e_30533 = (e_30533 + 1.0))) {
(void)({ const Value t59786 = P14_30510; ({ const Value t59787[] = {Value(((a2_30511 + 0.5) + (e_30533 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t59788[] = {({ Value t59789 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t59789, e_30533); })}; call(f3_30516, undefined, t59788, uint32_t(1)); }), Value(true)}; invoke(t59786, NM(82), SITE(37149), t59787, uint32_t(6)); }); });
} }
(void)f3454(K_30509, P14_30510, Value((a2_30511 - 1.2)), s2_30513, MISSING);
if (!equal(z_30515, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t59790[] = {s2_30513, Value(5.0)}; call(G.hash_226, undefined, t59790, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t59791[] = {K_30509, add(add(X_30514, Value(a2_30511)), Value((w_30512 * 0.86))), Value((num(z_30515) - 0.4)), Value(1.0), s2_30513, Value(1.4), made(SHAPE(551), {TX(59)})}; call(G.crowd_3074, undefined, t59791, uint32_t(7)); });
}
if (less(({ const Value t59792[] = {s2_30513, Value(6.0)}; call(G.hash_226, undefined, t59792, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_30509, NM(1487), SITE(37150)))) { (void)({ const Value t59793 = P14_30510; ({ const Value t59794[] = {listed({listed({listed({Value((a2_30511 + 3.4)), Value(0.34)}), listed({Value((a2_30511 + 3.8)), Value(0.9)}), listed({Value((a2_30511 + 4.4)), Value(0.9)}), listed({Value((a2_30511 + 4.7)), Value(0.34)})})}), ({ const Value t59795[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_30516, undefined, t59795, uint32_t(1)); }), Value(1.2)}; invoke(t59793, NM(246), SITE(37151), t59794, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// templegate 96663
Value f3590(Value K_30695, Value i_30696, Value T4_30697) { Globals& G = *now_; 
Value P14_30698 = ({ const Value t60309[] = {K_30695, T4_30697}; call(G.at6_3072, undefined, t60309, uint32_t(2)); }); Value f3_30699 = ({ const Value t60310[] = {K_30695}; call(G.near6_2238, undefined, t60310, uint32_t(1)); }); Value s2_30700 = get(i_30696, NM(106), SITE(37372));
(void)({ const Value t60311[] = {K_30695, P14_30698, listed({listed({Value((-13.0)), Value(12.0), TX(2330)}), listed({Value(12.0), Value(14.0), TX(2330)}), listed({Value((-18.0)), Value(9.0), TX(2293)}), listed({Value(18.0), Value(12.0), TX(2330)}), listed({Value(9.0), Value(7.0), TX(2293)})}), s2_30700}; call(G.trees_3077, undefined, t60311, uint32_t(4)); });
for (Walk t60312(listed({Value((-1.0)), Value(1.0)})); t60312.next();) { Value d_30701 = t60312.now();
{
(void)({ const Value t60313 = P14_30698; ({ const Value t60314[] = {Value(((num(d_30701) * 14.0) - 8.0)), Value(0.0), Value(16.0), Value(2.1), ({ const Value t60315[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(f3_30699, undefined, t60315, uint32_t(1)); })}; invoke(t60313, NM(82), SITE(37373), t60314, uint32_t(5)); }); });
(void)({ const Value t60316 = P14_30698; ({ const Value t60317[] = {listed({listed({Value(((num(d_30701) * 14.0) - 8.3)), Value(2.0)}), listed({Value(((num(d_30701) * 14.0) - 7.9)), Value(2.7)}), listed({Value(((num(d_30701) * 14.0) + 7.9)), Value(2.7)}), listed({Value(((num(d_30701) * 14.0) + 8.3)), Value(2.0)})}), ({ const Value t60318[] = {element(G.TILE5_3060, 1.0)}; call(f3_30699, undefined, t60318, uint32_t(1)); })}; invoke(t60316, NM(245), SITE(37374), t60317, uint32_t(2)); }); });
}
}
(void)({ double t60323 = (9.0 + (3.0 * num(({ const Value t60319 = T4_30697; ({ const Value t60320[] = {Value(1.0)}; invoke(t60319, NM(126), SITE(37375), t60320, uint32_t(1)); }); })))); f3550(K_30695, P14_30698, 0.0, t60323, made(SHAPE(558), {s2_30700, ({ Value t60322 = listed({TX(2331), TX(2332), TX(2333)}); element(t60322, ({ const Value t60321[] = {s2_30700, Value(3.0)}; call(G.mod2_3019, undefined, t60321, uint32_t(2)); })); })})); });
for (Walk t60324(listed({Value((-1.0)), Value(1.0)})); t60324.next();) { Value d_30702 = t60324.now();
(void)({ const Value t60325[] = {K_30695, P14_30698, Value((num(d_30702) * 8.0)), Value(2.0)}; call(G.lantern_3066, undefined, t60325, uint32_t(4)); });
}
(void)G.komainu_3067;
return undefined;
}
Value w3590(const Call& c) { (void)c;  return Value(f3590(c[0], c[1], c[2])); }
// flag2 96738
Value f3595(Value K_30752, Value P14_30753, double a2_30754, double h4_30755, Value q2_30756, Value t_30757, Value seed2_30758) { Globals& G = *now_; if (missing(seed2_30758)) seed2_30758 = Value(0.0); 
Value f3_30759 = ({ const Value t60500[] = {K_30752}; call(G.near6_2238, undefined, t60500, uint32_t(1)); }); double sw_30760 = ({ double t60502 = (0.12 * std::sin(num(add(Value(((num(get(K_30752, NM(123), SITE(37442))) * 2.1) + (a2_30754 * 1.7))), seed2_30758)))); (t60502 + (num(({ const Value t60501 = get(get(K_30752, NM(120), SITE(37443)), NM(273), SITE(37444)); truthy(t60501) ? t60501 : Value(0.0); })) * 0.012)); });
(void)({ const Value t60503 = P14_30753; ({ const Value t60504[] = {listed({listed({listed({Value(a2_30754), Value(0.0)}), listed({Value(a2_30754), Value(h4_30755)}), listed({Value((a2_30754 + 0.62)), Value(h4_30755)})})}), ({ const Value t60505[] = {listed({Value(210.0), Value(212.0), Value(212.0)})}; call(f3_30759, undefined, t60505, uint32_t(1)); }), Value(Jmax(0.9, (0.05 * num(get(P14_30753, NM(235), SITE(37445))))))}; invoke(t60503, NM(246), SITE(37446), t60504, uint32_t(3)); }); });
(void)({ const Value t60506 = P14_30753; ({ const Value t60507[] = {listed({listed({Value((a2_30754 + 0.02)), Value((h4_30755 - 0.02))}), listed({Value((a2_30754 + 0.6)), Value((h4_30755 - 0.02))}), listed({Value(((a2_30754 + 0.62) + sw_30760)), Value((h4_30755 * 0.56))}), listed({Value(((a2_30754 + 0.58) + (sw_30760 * 1.7))), Value((h4_30755 * 0.24))}), listed({Value((a2_30754 + 0.03)), Value((h4_30755 * 0.24))})}), ({ const Value t60508[] = {q2_30756}; call(f3_30759, undefined, t60508, uint32_t(1)); })}; invoke(t60506, NM(245), SITE(37447), t60507, uint32_t(2)); }); });
if (truthy(t_30757)) {
(void)({ const Value t60509[] = {K_30752, P14_30753, t_30757, Value(((a2_30754 + 0.32) + (sw_30760 * 0.5))), Value((h4_30755 * 0.96)), Value(Jmin(0.44, ((h4_30755 * 0.68) / num(lengthOf(({ Arr* t60510 = array(1); spread(t60510, t_30757); Value{t60510}; }), SITE(37448)))))), ({ const Value t60511 = K_30752; ({ const Value t60512[] = {({ const Value t60513 = K_30752; ({ const Value t60514[] = {({ const Value t60515 = get(K_30752, NM(171), SITE(37449)); ({ const Value t60516[] = {(less(({ Value t60518 = ({ Value t60517 = element(q2_30756, 0.0); add(t60517, element(q2_30756, 1.0)); }); add(t60518, element(q2_30756, 2.0)); }), Value(560.0), 1) ? listed({Value(60.0), Value(40.0), Value(40.0)}) : G.WHITE23_2945)}; invoke(t60515, NM(267), SITE(37450), t60516, uint32_t(1)); }); }), get(get(K_30752, NM(171), SITE(37451)), NM(78), SITE(37452)), Value(0.1)}; invoke(t60513, NM(234), SITE(37453), t60514, uint32_t(3)); }); })}; invoke(t60511, NM(233), SITE(37454), t60512, uint32_t(1)); }); })}; call(G.down2_2964, undefined, t60509, uint32_t(7)); });
}
return undefined;
}
// F6 101840
Value f3716(Value e_31774, Value C5_31747, Value sc_31739, Value m3_31743, Value dir_31744, Value out10_31741) { 
Value p_31775 = ({ const Value t62669 = C5_31747; ({ const Value t62670[] = {e_31774}; invoke(t62669, NM(176), SITE(38555), t62670, uint32_t(1)); }); });
if (!truthy(p_31775)) {
{
(void)(p_31775 = ({ const Value t62671 = sc_31739; ({ const Value t62672[] = {add(m3_31743, Value((num(dir_31744) * num(e_31774)))), out10_31741}; invoke(t62671, NM(173), SITE(38556), t62672, uint32_t(2)); }); }));
(void)({ const Value t62673 = C5_31747; ({ const Value t62674[] = {e_31774, p_31775}; invoke(t62673, NM(179), SITE(38557), t62674, uint32_t(2)); }); });
}
}
return p_31775;
}
// function 101981
Value w3741(const Call& c) { (void)c;     Value p_31945 = c[0]; Value q2_31946 = c[1]; 
return Value((num(p_31945) - num(q2_31946)));
}
// old2 102427
Value f3796(Value sc_32424, Value L3_32425, Value out10_32426) { Globals& G = *now_; 
Value w_32427 = get(sc_32424, NM(4), SITE(39019));
if (truthy(({ const bool t63555 = !equal(get(get(w_32427, NM(78), SITE(39020)), NM(49), SITE(39021)), TX(33)); t63555 ? Value(t63555) : get(w_32427, NM(92), SITE(39022)); }))) {
return undefined;
}
double G16_32428 = 13.0; double deck4_32429 = 4.6; double O2_32430 = (-74.0); double half5_32431 = 3.0; Value col_32432 = listed({Value(160.0), Value(150.0), Value(132.0)}); Value C5_32433 = construct(global(NM(396), SITE(39023)), nullptr, uint32_t(0));
for (Walk t63556(({ const Value t63557 = w_32427; ({ const Value t63558[] = {get(out10_32426, NM(77), SITE(39024)), ({ Value t63559 = get(out10_32426, NM(77), SITE(39025)); add(t63559, get(out10_32426, NM(58), SITE(39026))); }), TX(56)}; invoke(t63557, NM(74), SITE(39027), t63558, uint32_t(3)); }); })); t63556.next();) { Value b_32446 = t63556.now();
{
if (((!truthy(get(b_32446, NM(371), SITE(39028))) || !less(get(b_32446, NM(58), SITE(39029)), Value(1450.0), 1)) || ({ Value t63560 = get(b_32446, NM(75), SITE(39030)); less(t63560, get(out10_32426, NM(77), SITE(39031)), 0); }))) {
continue;
}
Value gone2_32447 = ({ Value t63563 = get(b_32446, NM(77), SITE(39032)); add(t63563, Value(({ Value t63562 = get(b_32446, NM(58), SITE(39033)); (num(t63562) * (0.38 + (0.24 * num(({ const Value t63561[] = {Value(double(i32(num(get(b_32446, NM(77), SITE(39034)))) | i32(0.0))), Value(9.0)}; call(G.hash_226, undefined, t63561, uint32_t(2)); }))))); }))); });
{ double i_32450 = std::ceil((num(get(out10_32426, NM(77), SITE(39035))) / G16_32428));
for (; ({ double t63566 = (i_32450 * G16_32428); less(Value(t63566), ({ Value t63565 = get(out10_32426, NM(77), SITE(39036)); add(t63565, get(out10_32426, NM(58), SITE(39037))); }), 0); }); (i_32450 = (i_32450 + 1.0))) {
{
double X_32451 = (i_32450 * G16_32428);
if ((less(Value(X_32451), add(get(b_32446, NM(77), SITE(39038)), Value(40.0)), 0) || (X_32451 > (num(get(b_32446, NM(75), SITE(39039))) - 40.0)))) {
continue;
}
double top2_32452 = (f3799(X_32451, gone2_32447, G16_32428) ? 2.0 : (deck4_32429 - 0.9));
(void)({ Value t63567 = f3797(Value((X_32451 - 0.75)), Value((O2_32430 + half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63568 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 + half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63569 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); f3798(t63567, t63568, t63569, f3797(Value((X_32451 - 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426), Value(0.78), L3_32425, col_32432); });
(void)({ Value t63570 = f3797(Value((X_32451 - 0.75)), Value((O2_32430 - half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63571 = f3797(Value((X_32451 - 0.75)), Value((O2_32430 + half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63572 = f3797(Value((X_32451 - 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); f3798(t63570, t63571, t63572, f3797(Value((X_32451 - 0.75)), Value((O2_32430 - half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426), Value(0.66), L3_32425, col_32432); });
(void)({ Value t63573 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 - half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63574 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 + half5_32431)), Value((-2.0)), C5_32433, sc_32424, out10_32426); Value t63575 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); f3798(t63573, t63574, t63575, f3797(Value((X_32451 + 0.75)), Value((O2_32430 - half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426), Value(0.66), L3_32425, col_32432); });
(void)({ Value t63576 = f3797(Value((X_32451 - 0.75)), Value((O2_32430 - half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); Value t63577 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 - half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); Value t63578 = f3797(Value((X_32451 + 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426); f3798(t63576, t63577, t63578, f3797(Value((X_32451 - 0.75)), Value((O2_32430 + half5_32431)), Value(top2_32452), C5_32433, sc_32424, out10_32426), Value(0.95), L3_32425, col_32432); });
double a2_32453 = X_32451; double c2_32454 = (X_32451 + G16_32428);
if (((f3799(a2_32453, gone2_32447, G16_32428) || f3799(c2_32454, gone2_32447, G16_32428)) || (c2_32454 > (num(get(b_32446, NM(75), SITE(39040))) - 40.0)))) {
continue;
}
for (Walk t63579(listed({listed({Value(((O2_32430 + half5_32431) + 0.2)), Value(0.9)}), listed({Value(((O2_32430 - half5_32431) - 0.2)), Value(0.8)})})); t63579.next();) { const Value t63580 = listOf(t63579.now()); Value o_32455 = element(t63580, 0.0); Value k_32456 = element(t63580, 1.0);
(void)({ Value t63581 = f3797(Value(a2_32453), o_32455, Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426); Value t63582 = f3797(Value(c2_32454), o_32455, Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426); Value t63583 = f3797(Value(c2_32454), o_32455, Value(deck4_32429), C5_32433, sc_32424, out10_32426); f3798(t63581, t63582, t63583, f3797(Value(a2_32453), o_32455, Value(deck4_32429), C5_32433, sc_32424, out10_32426), k_32456, L3_32425, col_32432); });
}
(void)({ Value t63584 = f3797(Value(a2_32453), Value(((O2_32430 - half5_32431) - 0.2)), Value(deck4_32429), C5_32433, sc_32424, out10_32426); Value t63585 = f3797(Value(c2_32454), Value(((O2_32430 - half5_32431) - 0.2)), Value(deck4_32429), C5_32433, sc_32424, out10_32426); Value t63586 = f3797(Value(c2_32454), Value(((O2_32430 + half5_32431) + 0.2)), Value(deck4_32429), C5_32433, sc_32424, out10_32426); f3798(t63584, t63585, t63586, f3797(Value(a2_32453), Value(((O2_32430 + half5_32431) + 0.2)), Value(deck4_32429), C5_32433, sc_32424, out10_32426), Value(1.02), L3_32425, col_32432); });
(void)({ Value t63587 = f3797(Value(a2_32453), Value((O2_32430 - half5_32431)), Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426); Value t63588 = f3797(Value(c2_32454), Value((O2_32430 - half5_32431)), Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426); Value t63589 = f3797(Value(c2_32454), Value((O2_32430 + half5_32431)), Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426); f3798(t63587, t63588, t63589, f3797(Value(a2_32453), Value((O2_32430 + half5_32431)), Value((deck4_32429 - 1.0)), C5_32433, sc_32424, out10_32426), Value(0.5), L3_32425, col_32432); });
for (Walk t63590(listed({Value((O2_32430 + half5_32431)), Value((O2_32430 - half5_32431))})); t63590.next();) { Value o_32457 = t63590.now();
{
for (Walk t63591(listed({Value(0.55), Value(1.0)})); t63591.next();) { Value y_32458 = t63591.now();
(void)({ const Value t63592 = L3_32425; ({ const Value t63593[] = {f3797(Value(a2_32453), o_32457, Value((num(add(Value(deck4_32429), y_32458)) - 0.05)), C5_32433, sc_32424, out10_32426), f3797(Value(c2_32454), o_32457, Value((num(add(Value(deck4_32429), y_32458)) - 0.05)), C5_32433, sc_32424, out10_32426), f3797(Value(c2_32454), o_32457, add(add(Value(deck4_32429), y_32458), Value(0.04)), C5_32433, sc_32424, out10_32426), f3797(Value(a2_32453), o_32457, add(add(Value(deck4_32429), y_32458), Value(0.04)), C5_32433, sc_32424, out10_32426), listed({Value(146.0), Value(118.0), Value(96.0)}), Value(3.0)}; invoke(t63592, NM(1626), SITE(39041), t63593, uint32_t(6)); }); });
}
for (Walk t63594(listed({Value(a2_32453), Value((a2_32453 + (G16_32428 / 2.0)))})); t63594.next();) { Value X2_32459 = t63594.now();
(void)({ const Value t63595 = L3_32425; ({ const Value t63596[] = {f3797(Value((num(X2_32459) - 0.05)), o_32457, Value(deck4_32429), C5_32433, sc_32424, out10_32426), f3797(add(X2_32459, Value(0.05)), o_32457, Value(deck4_32429), C5_32433, sc_32424, out10_32426), f3797(add(X2_32459, Value(0.05)), o_32457, Value((deck4_32429 + 1.1)), C5_32433, sc_32424, out10_32426), f3797(Value((num(X2_32459) - 0.05)), o_32457, Value((deck4_32429 + 1.1)), C5_32433, sc_32424, out10_32426), listed({Value(132.0), Value(106.0), Value(88.0)}), Value(3.0)}; invoke(t63595, NM(1626), SITE(39042), t63596, uint32_t(6)); }); });
}
}
}
}
} }
}
}
return undefined;
}
// digits 104646
Value f3823(Value K_32635, Value X_32636, double y_32637, double d_32638, double n3_32639, Value c2_32640) { Globals& G = *now_; 
Value q2_32641 = element(G.SEG2_3324, n3_32639); double w_32642 = 0.9; double h4_32643 = 0.8; double t_32644 = 0.22;
for (Walk t63917(listed({listed({Value(0.0), listed({Value(0.0), Value(w_32642), Value((2.0 * h4_32643)), Value(((2.0 * h4_32643) + t_32644))})}), listed({Value(1.0), listed({Value(0.0), Value(t_32644), Value(h4_32643), Value((2.0 * h4_32643))})}), listed({Value(2.0), listed({Value((w_32642 - t_32644)), Value(w_32642), Value(h4_32643), Value((2.0 * h4_32643))})}), listed({Value(3.0), listed({Value(0.0), Value(w_32642), Value(h4_32643), Value((h4_32643 + t_32644))})}), listed({Value(4.0), listed({Value(0.0), Value(t_32644), Value(0.0), Value(h4_32643)})}), listed({Value(5.0), listed({Value((w_32642 - t_32644)), Value(w_32642), Value(0.0), Value(h4_32643)})}), listed({Value(6.0), listed({Value(0.0), Value(w_32642), Value(0.0), Value(t_32644)})})})); t63917.next();) { const Value t63918 = listOf(t63917.now()); Value i_32645 = element(t63918, 0.0); Value a2_32646 = element(t63918, 1.0);
if (truthy(element(q2_32641, i_32645))) {
(void)({ const Value t63919 = K_32635; ({ const Value t63920[] = {(less(get(K_32635, NM(77), SITE(39215)), Value(0.0), 1) ? Value(({ Value t63921 = add(X_32636, Value(w_32642)); (num(t63921) - num(element(a2_32646, 1.0))); })) : add(X_32636, element(a2_32646, 0.0))), (less(get(K_32635, NM(77), SITE(39216)), Value(0.0), 1) ? Value(({ Value t63922 = add(X_32636, Value(w_32642)); (num(t63922) - num(element(a2_32646, 0.0))); })) : add(X_32636, element(a2_32646, 1.0))), Value(((y_32637 - 0.15) + (num(element(a2_32646, 2.0)) * 0.62))), Value(((y_32637 - 0.15) + (num(element(a2_32646, 3.0)) * 0.62))), Value(d_32638), c2_32640}; invoke(t63919, NM(341), SITE(39217), t63920, uint32_t(6)); }); });
}
}
return undefined;
}
// stroke 104731
Value f3837(Value a3_32725, Value b2_32726, double w_32727, Value c2_32728, double z_32729, double v_32730, Value out10_32660) { if (missing(v_32730)) v_32730 = w_32727; 
return f3836(listed({listed({element(a3_32725, 0.0), Value((num(element(a3_32725, 1.0)) - (w_32727 / 2.0)))}), listed({element(b2_32726, 0.0), Value((num(element(b2_32726, 1.0)) - (v_32730 / 2.0)))}), listed({element(b2_32726, 0.0), add(element(b2_32726, 1.0), Value((v_32730 / 2.0)))}), listed({element(a3_32725, 0.0), add(element(a3_32725, 1.0), Value((w_32727 / 2.0)))})}), c2_32728, z_32729, undefined, out10_32660);
}
// function 104736
Value w3840(const Call& c) { (void)c;   const Value X_32731 = c.fn->held_()[0]; const double n3_32739 = num(c.fn->held_()[1]); const double e_32741 = num(c.fn->held_()[2]); const Value o_32733 = c.fn->held_()[3]; const bool whole3_32738 = truthy(c.fn->held_()[4]); const Value h4_32736 = c.fn->held_()[5]; const double w_32734 = num(c.fn->held_()[6]);  Value u_32749 = c[0]; Value k_32750 = c[1]; 
return listed({({ Value t64103 = add(X_32731, u_32749); add(t64103, Value((equal(k_32750, Value(n3_32739)) ? e_32741 : (truthy(k_32750) ? 0.0 : ((-e_32741) * 0.5))))); }), add(o_32733, Value(f3839(k_32750, 0.0, whole3_32738, h4_32736, w_32734)))});
}
// house6 105361
Value f3912(Value sc_33284, Value L3_33285, Value i_33286, Value at14_33287, Value out10_33288) { Globals& G = *now_; 
Value w_33289 = get(sc_33284, NM(4), SITE(39529)); Value m3_33290 = get(i_33286, NM(77), SITE(39530)); Value look7_33291 = ({ const Value t64820 = get(get(w_33289, NM(78), SITE(39531)), NM(522), SITE(39532)); truthy(t64820) ? t64820 : Value(object()); }); Value seed2_33292 = ({ const Value t64821 = get(i_33286, NM(106), SITE(39533)); truthy(t64821) ? t64821 : Value(1.0); });
if (!equal(get(i_33286, NM(56), SITE(39534)), TX(40))) {
{
(void)f3902(({ const Value t64822[] = {sc_33284, L3_33285, at14_33287, out10_33288}; call(G.tools_3365, undefined, t64822, uint32_t(4)); }), L3_33285, sc_33284, i_33286, out10_33288);
return undefined;
}
}
const Value t64824 = ({ const Value t64823[] = {sc_33284, L3_33285, at14_33287, out10_33288}; call(G.tools_3365, undefined, t64823, uint32_t(4)); }); needObject(t64824); Value a2_33294 = get(t64824, NM(95), SITE(39535)); Value flat10_33295 = get(t64824, NM(637), SITE(39536)); Value box10_33296 = get(t64824, NM(82), SITE(39537));
Value acc_33297 = ({ Value t64827 = ({ const Value t64825 = get(look7_33291, NM(877), SITE(39538)); truthy(t64825) ? t64825 : G.ACCENT2_3364; }); element(t64827, Jmod(num(seed2_33292), num(lengthOf(({ const Value t64826 = get(look7_33291, NM(877), SITE(39539)); truthy(t64826) ? t64826 : G.ACCENT2_3364; }), SITE(39540))))); }); const Value t64830 = listOf(({ const Value t64829 = ({ Value t64828 = G.ROOFS5_3362; element(t64828, get(get(w_33289, NM(78), SITE(39541)), NM(49), SITE(39542))); }); truthy(t64829) ? t64829 : G.FLAT_3363; })); Value shape11_33298 = element(t64830, 0.0); Value roof4_33299 = element(t64830, 1.0); Value band0_33300 = element(t64830, 2.0); Value band22_33301 = element(t64830, 3.0); Value post2_33302 = element(t64830, 4.0); Value band5_33303 = (truthy(({ const Value t64832 = band0_33300; !truthy(t64832) ? t64832 : Value(less(({ const Value t64831[] = {seed2_33292, Value(3.0)}; call(G.hash_226, undefined, t64831, uint32_t(2)); }), Value(0.5), 0)); })) ? band0_33300 : acc_33297); Value body3_33304 = ({ const Value t64836 = ({ Value t64834; t64834 = ({ const Value t64835 = get(look7_33291, NM(880), SITE(39543)); if (t64835.none()) goto L64833; element(t64835, 0.0); }); L64833: t64834; }); truthy(t64836) ? t64836 : listed({Value(176.0), Value(180.0), Value(182.0)}); }); Value stripe_33305 = ({ const Value t64840 = ({ Value t64838; t64838 = ({ const Value t64839 = get(look7_33291, NM(880), SITE(39544)); if (t64839.none()) goto L64837; element(t64839, 1.0); }); L64837: t64838; }); truthy(t64840) ? t64840 : acc_33297; }); double P14_33306 = G.PUMP_3358; Value bare6_33307 = ({ const Value t64841 = get(look7_33291, NM(276), SITE(39545)); truthy(t64841) ? t64841 : Value(equal(shape11_33298, TX(1491))); });
(void)({ const Value t64842[] = {Value((num(m3_33290) - 16.4)), add(m3_33290, Value(16.4)), Value((P14_33306 - 0.62)), Value((P14_33306 + 0.62)), Value(0.0), Value(0.15), G.KERB4_3352}; call(box10_33296, undefined, t64842, uint32_t(7)); });
for (Walk t64843(listed({Value((-16.0)), Value(16.0)})); t64843.next();) { Value e_33316 = t64843.now();
{
(void)({ const Value t64844[] = {Value((num(add(m3_33290, e_33316)) - 0.07)), add(add(m3_33290, e_33316), Value(0.07)), Value((P14_33306 - 0.07)), Value((P14_33306 + 0.07)), Value(0.15), Value(1.0), listed({Value(222.0), Value(178.0), Value(40.0)})}; call(box10_33296, undefined, t64844, uint32_t(7)); });
}
}
if (!equal(shape11_33298, TX(1491))) {
{ double q2_33317 = 0.0;
for (; ({ double t64846 = q2_33317; less(Value(t64846), get(G.STOP_674, NM(875), SITE(39546)), 0); }); (q2_33317 = (q2_33317 + 1.0))) {
{
Value s2_33318 = ({ const Value t64847[] = {i_33286, Value(q2_33317)}; call(G.dockAt_680, undefined, t64847, uint32_t(2)); });
(void)({ const Value t64848[] = {Value((num(s2_33318) - 0.45)), add(s2_33318, Value(0.45)), Value((P14_33306 - 0.27)), Value((P14_33306 + 0.27)), Value(0.15), Value(1.7), body3_33304}; call(box10_33296, undefined, t64848, uint32_t(7)); });
(void)({ const Value t64849[] = {Value((num(s2_33318) - 0.47)), add(s2_33318, Value(0.47)), Value((P14_33306 - 0.29)), Value((P14_33306 + 0.29)), Value(1.62), Value(1.92), stripe_33305}; call(box10_33296, undefined, t64849, uint32_t(7)); });
for (Walk t64850(listed({Value((-1.0)), Value(1.0)})); t64850.next();) { Value e_33319 = t64850.now();
{

(void)({ double t64851 = (num(s2_33318) - 0.3); Value t64852 = add(s2_33318, Value(0.3)); f3914(t64851, t64852, 1.12, 1.52, listed({Value(44.0), Value(58.0), Value(62.0)}), 3.0, MISSING, P14_33306, e_33319, L3_33285, a2_33294); });
double up6_33321 = (P14_33306 + (num(e_33319) * 0.3)); double off3_33322 = (P14_33306 + (num(e_33319) * 0.32));
(void)({ double t64853 = (num(s2_33318) - 0.24); Value t64854 = add(s2_33318, Value(0.24)); f3914(t64853, t64854, 1.33, 1.46, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_33321, P14_33306, e_33319, L3_33285, a2_33294); });
(void)({ double t64855 = (num(s2_33318) - 0.24); Value t64856 = add(s2_33318, Value(0.02)); f3914(t64855, t64856, 1.18, 1.27, listed({Value(120.0), Value(150.0), Value(138.0)}), 2.0, up6_33321, P14_33306, e_33319, L3_33285, a2_33294); });
for (Walk t64857(listed({Value(0.09), Value(0.16), Value(0.23)})); t64857.next();) { Value h4_33330 = t64857.now();
(void)({ double t64858 = (num(add(s2_33318, h4_33330)) - 0.02); Value t64859 = add(add(s2_33318, h4_33330), Value(0.02)); f3914(t64858, t64859, 1.2, 1.25, listed({Value(214.0), Value(214.0), Value(206.0)}), 3.0, up6_33321, P14_33306, e_33319, L3_33285, a2_33294); });
}
for (Walk t64860(listed({listed({Value((-0.17)), Value((-0.37)), listed({Value(38.0), Value(42.0), Value(44.0)})}), listed({Value(0.17), Value(0.37), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t64860.next();) { const Value t64861 = listOf(t64860.now()); Value h4_33331 = element(t64861, 0.0); Value x2_33332 = element(t64861, 1.0); Value c2_33333 = element(t64861, 2.0);
{
(void)({ double t64862 = (num(add(s2_33318, h4_33331)) - 0.075); Value t64863 = add(add(s2_33318, h4_33331), Value(0.075)); f3914(t64862, t64863, 0.68, 1.02, listed({Value(58.0), Value(62.0), Value(64.0)}), 3.0, MISSING, P14_33306, e_33319, L3_33285, a2_33294); });
(void)({ double t64864 = (num(add(s2_33318, h4_33331)) - 0.035); f3914(t64864, add(add(s2_33318, h4_33331), Value(0.035)), 0.72, 1.06, c2_33333, 3.0, up6_33321, P14_33306, e_33319, L3_33285, a2_33294); });
Value H6_33334 = listed({listed({x2_33332, Value(1.62)}), listed({x2_33332, Value(0.62)}), listed({Value((num(x2_33332) * 0.9)), Value(0.44)}), listed({Value((num(add(x2_33332, h4_33331)) / 2.0)), Value(0.36)}), listed({Value((num(h4_33331) * 1.02)), Value(0.46)}), listed({h4_33331, Value(0.72)})});
{ double n3_33335 = 1.0;
for (; ({ double t64866 = n3_33335; less(Value(t64866), lengthOf(H6_33334, SITE(39547)), 0); }); (n3_33335 = (n3_33335 + 1.0))) {
{
const Value t64867 = listOf(element(H6_33334, (n3_33335 - 1.0))); Value x02_33336 = element(t64867, 0.0); Value y02_33337 = element(t64867, 1.0); const Value t64868 = listOf(element(H6_33334, n3_33335)); Value x12_33338 = element(t64868, 0.0); Value y12_33339 = element(t64868, 1.0); double l_33340 = ({ double t64869 = (num(x12_33338) - num(x02_33336)); Jhypot(t64869, (num(y12_33339) - num(y02_33337))); }); double nx_33341 = (((num(y12_33339) - num(y02_33337)) / l_33340) * 0.017); double ny_33342 = (((-(num(x12_33338) - num(x02_33336))) / l_33340) * 0.017); Value q3_33343 = listed({({ const Value t64870[] = {add(add(s2_33318, x02_33336), Value(nx_33341)), Value(off3_33322), add(y02_33337, Value(ny_33342))}; call(a2_33294, undefined, t64870, uint32_t(3)); }), ({ const Value t64871[] = {Value((num(add(s2_33318, x02_33336)) - nx_33341)), Value(off3_33322), Value((num(y02_33337) - ny_33342))}; call(a2_33294, undefined, t64871, uint32_t(3)); }), ({ const Value t64872[] = {Value((num(add(s2_33318, x12_33338)) - nx_33341)), Value(off3_33322), Value((num(y12_33339) - ny_33342))}; call(a2_33294, undefined, t64872, uint32_t(3)); }), ({ const Value t64873[] = {add(add(s2_33318, x12_33338), Value(nx_33341)), Value(off3_33322), add(y12_33339, Value(ny_33342))}; call(a2_33294, undefined, t64873, uint32_t(3)); })});
(void)({ const Value t64874 = L3_33285; ({ Arr* t64875 = array(3); spread(t64875, (less(e_33319, Value(0.0), 0) ? ({ const Value t64876 = q3_33343; invoke(t64876, NM(201), SITE(39548), nullptr, uint32_t(0)); }) : q3_33343)); t64875->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t64875->push(Value(3.0)); const Value t64875r = invoke(t64874, NM(1626), SITE(39549), t64875->a, uint32_t(t64875->n)); keep(t64875); t64875r; }); });
}
} }
}
}
}
}
}
} }
} else {
{ double q2_33344 = 0.0;
for (; ({ double t64878 = q2_33344; less(Value(t64878), get(G.STOP_674, NM(875), SITE(39550)), 0); }); (q2_33344 = (q2_33344 + 1.0))) {
{
Value s2_33345 = ({ const Value t64879[] = {i_33286, Value(q2_33344)}; call(G.dockAt_680, undefined, t64879, uint32_t(2)); });
for (Walk t64880(listed({listed({Value((-0.3)), Value(1.7), listed({Value(150.0), Value(44.0), Value(40.0)})}), listed({Value(0.0), Value(2.05), listed({Value(196.0), Value(150.0), Value(40.0)})}), listed({Value(0.3), Value(1.85), listed({Value(44.0), Value(96.0), Value(62.0)})})})); t64880.next();) { const Value t64881 = listOf(t64880.now()); Value e_33346 = element(t64881, 0.0); Value h4_33347 = element(t64881, 1.0); Value c2_33348 = element(t64881, 2.0);
{
(void)({ const Value t64882[] = {Value((num(add(s2_33345, e_33346)) - 0.013)), add(add(s2_33345, e_33346), Value(0.013)), Value((P14_33306 - 0.013)), Value((P14_33306 + 0.013)), add(h4_33347, Value(0.2)), Value(5.1), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(box10_33296, undefined, t64882, uint32_t(7)); });
(void)({ const Value t64883[] = {Value((num(add(s2_33345, e_33346)) - 0.035)), add(add(s2_33345, e_33346), Value(0.035)), Value((P14_33306 - 0.035)), Value((P14_33306 + 0.035)), h4_33347, add(h4_33347, Value(0.24)), c2_33348}; call(box10_33296, undefined, t64883, uint32_t(7)); });
}
}
(void)({ const Value t64884[] = {Value((num(s2_33345) - 0.5)), add(s2_33345, Value(0.5)), Value((P14_33306 - 0.2)), Value((P14_33306 + 0.2)), Value(5.0), Value(5.42), stripe_33305}; call(box10_33296, undefined, t64884, uint32_t(7)); });
}
} }
}
double o0_33308 = 7.2; double o1_33309 = 18.2; double x_33310 = 15.5; double top2_33311 = (equal(shape11_33298, TX(1491)) ? 5.4 : 4.6);
if (truthy(bare6_33307)) {
for (Walk t64885(listed({Value((-12.0)), Value(12.0)})); t64885.next();) { Value s2_33349 = t64885.now();
(void)({ const Value t64886[] = {Value((num(add(m3_33290, s2_33349)) - 0.2)), add(add(m3_33290, s2_33349), Value(0.2)), Value((o1_33309 - 0.9)), Value((o1_33309 - 0.5)), Value(0.0), Value(top2_33311), post2_33302}; call(box10_33296, undefined, t64886, uint32_t(7)); });
}
} else {
for (Walk t64887(listed({Value((-13.0)), Value(0.0), Value(13.0)})); t64887.next();) { Value s2_33350 = t64887.now();
(void)({ const Value t64888[] = {Value((num(add(m3_33290, Value((num(s2_33350) * 0.99)))) - 0.15)), add(add(m3_33290, Value((num(s2_33350) * 0.99))), Value(0.15)), Value((P14_33306 - 0.15)), Value((P14_33306 + 0.15)), Value(0.15), Value(top2_33311), post2_33302}; call(box10_33296, undefined, t64888, uint32_t(7)); });
}
}
if (equal(shape11_33298, TX(158))) {
{
Value c2_33351 = f3913(roof4_33299, sc_33284); double mid5_33352 = ((o0_33308 + o1_33309) / 2.0); double r_33353 = (top2_33311 + 2.4);
(void)({ const Value t64889 = L3_33285; ({ const Value t64890[] = {({ const Value t64891[] = {Value((num(m3_33290) - x_33310)), Value((o0_33308 - 0.5)), Value((top2_33311 - 0.1))}; call(a2_33294, undefined, t64891, uint32_t(3)); }), ({ const Value t64892[] = {Value((num(m3_33290) - x_33310)), Value(mid5_33352), Value(r_33353)}; call(a2_33294, undefined, t64892, uint32_t(3)); }), ({ const Value t64893[] = {add(m3_33290, Value(x_33310)), Value(mid5_33352), Value(r_33353)}; call(a2_33294, undefined, t64893, uint32_t(3)); }), ({ const Value t64894[] = {add(m3_33290, Value(x_33310)), Value((o0_33308 - 0.5)), Value((top2_33311 - 0.1))}; call(a2_33294, undefined, t64894, uint32_t(3)); }), c2_33351, Value(3.0)}; invoke(t64889, NM(1626), SITE(39551), t64890, uint32_t(6)); }); });
(void)({ const Value t64895 = L3_33285; ({ const Value t64896[] = {({ const Value t64897[] = {Value((num(m3_33290) - x_33310)), Value(mid5_33352), Value(r_33353)}; call(a2_33294, undefined, t64897, uint32_t(3)); }), ({ const Value t64898[] = {Value((num(m3_33290) - x_33310)), Value((o1_33309 + 0.5)), Value((top2_33311 - 0.1))}; call(a2_33294, undefined, t64898, uint32_t(3)); }), ({ const Value t64899[] = {add(m3_33290, Value(x_33310)), Value((o1_33309 + 0.5)), Value((top2_33311 - 0.1))}; call(a2_33294, undefined, t64899, uint32_t(3)); }), ({ const Value t64900[] = {add(m3_33290, Value(x_33310)), Value(mid5_33352), Value(r_33353)}; call(a2_33294, undefined, t64900, uint32_t(3)); }), listed({Value((num(element(c2_33351, 0.0)) * 0.8)), Value((num(element(c2_33351, 1.0)) * 0.8)), Value((num(element(c2_33351, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64895, NM(1626), SITE(39552), t64896, uint32_t(6)); }); });
for (Walk t64901(listed({Value(((-x_33310) + 0.3)), Value((x_33310 - 0.3))})); t64901.next();) { Value e_33354 = t64901.now();
(void)({ const Value t64902 = L3_33285; ({ const Value t64903[] = {({ const Value t64904[] = {add(m3_33290, e_33354), Value(o0_33308), Value(top2_33311)}; call(a2_33294, undefined, t64904, uint32_t(3)); }), ({ const Value t64905[] = {add(m3_33290, e_33354), Value(o1_33309), Value(top2_33311)}; call(a2_33294, undefined, t64905, uint32_t(3)); }), ({ const Value t64906[] = {add(m3_33290, e_33354), Value(mid5_33352), Value((r_33353 - 0.2))}; call(a2_33294, undefined, t64906, uint32_t(3)); }), ({ const Value t64907[] = {add(m3_33290, e_33354), Value(mid5_33352), Value((r_33353 - 0.2))}; call(a2_33294, undefined, t64907, uint32_t(3)); }), band5_33303, Value(3.0)}; invoke(t64902, NM(1626), SITE(39553), t64903, uint32_t(6)); }); });
}
(void)({ const Value t64908 = L3_33285; ({ const Value t64909[] = {({ const Value t64910[] = {add(m3_33290, Value(x_33310)), Value(o0_33308), Value(top2_33311)}; call(a2_33294, undefined, t64910, uint32_t(3)); }), ({ const Value t64911[] = {add(m3_33290, Value(x_33310)), Value(o1_33309), Value(top2_33311)}; call(a2_33294, undefined, t64911, uint32_t(3)); }), ({ const Value t64912[] = {Value((num(m3_33290) - x_33310)), Value(o1_33309), Value(top2_33311)}; call(a2_33294, undefined, t64912, uint32_t(3)); }), ({ const Value t64913[] = {Value((num(m3_33290) - x_33310)), Value(o0_33308), Value(top2_33311)}; call(a2_33294, undefined, t64913, uint32_t(3)); }), listed({Value(96.0), Value(70.0), Value(48.0)}), Value(3.0)}; invoke(t64908, NM(1626), SITE(39554), t64909, uint32_t(6)); }); });
(void)({ const Value t64914[] = {Value((num(m3_33290) - x_33310)), Value(((num(m3_33290) - x_33310) + 0.25)), Value(o0_33308), Value(o1_33309), Value((top2_33311 - 0.3)), Value(top2_33311), post2_33302}; call(box10_33296, undefined, t64914, uint32_t(7)); });
}
} else {
if (equal(shape11_33298, TX(2411))) {
{
Value c2_33356 = f3913(roof4_33299, sc_33284); Value q2_33357 = listed({Value((num(element(c2_33356, 0.0)) * 0.55)), Value((num(element(c2_33356, 1.0)) * 0.55)), Value((num(element(c2_33356, 2.0)) * 0.55))});
(void)({ const Value t64915 = L3_33285; ({ const Value t64916[] = {({ const Value t64917[] = {Value((num(m3_33290) - x_33310)), Value(o0_33308), Value((f3915(o0_33308, top2_33311, o0_33308) + 0.3))}; call(a2_33294, undefined, t64917, uint32_t(3)); }), ({ const Value t64918[] = {Value((num(m3_33290) - x_33310)), Value(o1_33309), Value((f3915(o1_33309, top2_33311, o0_33308) + 0.3))}; call(a2_33294, undefined, t64918, uint32_t(3)); }), ({ const Value t64919[] = {add(m3_33290, Value(x_33310)), Value(o1_33309), Value((f3915(o1_33309, top2_33311, o0_33308) + 0.3))}; call(a2_33294, undefined, t64919, uint32_t(3)); }), ({ const Value t64920[] = {add(m3_33290, Value(x_33310)), Value(o0_33308), Value((f3915(o0_33308, top2_33311, o0_33308) + 0.3))}; call(a2_33294, undefined, t64920, uint32_t(3)); }), c2_33356, Value(3.0)}; invoke(t64915, NM(1626), SITE(39555), t64916, uint32_t(6)); }); });
(void)({ const Value t64921 = L3_33285; ({ const Value t64922[] = {({ const Value t64923[] = {add(m3_33290, Value(x_33310)), Value(o0_33308), Value(f3915(o0_33308, top2_33311, o0_33308))}; call(a2_33294, undefined, t64923, uint32_t(3)); }), ({ const Value t64924[] = {add(m3_33290, Value(x_33310)), Value(o1_33309), Value(f3915(o1_33309, top2_33311, o0_33308))}; call(a2_33294, undefined, t64924, uint32_t(3)); }), ({ const Value t64925[] = {Value((num(m3_33290) - x_33310)), Value(o1_33309), Value(f3915(o1_33309, top2_33311, o0_33308))}; call(a2_33294, undefined, t64925, uint32_t(3)); }), ({ const Value t64926[] = {Value((num(m3_33290) - x_33310)), Value(o0_33308), Value(f3915(o0_33308, top2_33311, o0_33308))}; call(a2_33294, undefined, t64926, uint32_t(3)); }), q2_33357, Value(3.0)}; invoke(t64921, NM(1626), SITE(39556), t64922, uint32_t(6)); }); });
(void)({ const Value t64927 = L3_33285; ({ const Value t64928[] = {({ const Value t64929[] = {Value((num(m3_33290) - x_33310)), Value(o0_33308), Value(f3915(o0_33308, top2_33311, o0_33308))}; call(a2_33294, undefined, t64929, uint32_t(3)); }), ({ const Value t64930[] = {Value((num(m3_33290) - x_33310)), Value(o1_33309), Value(f3915(o1_33309, top2_33311, o0_33308))}; call(a2_33294, undefined, t64930, uint32_t(3)); }), ({ const Value t64931[] = {Value((num(m3_33290) - x_33310)), Value(o1_33309), Value((f3915(o1_33309, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64931, uint32_t(3)); }), ({ const Value t64932[] = {Value((num(m3_33290) - x_33310)), Value(o0_33308), Value((f3915(o0_33308, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64932, uint32_t(3)); }), band5_33303, Value(3.0)}; invoke(t64927, NM(1626), SITE(39557), t64928, uint32_t(6)); }); });
(void)({ const Value t64933 = L3_33285; ({ const Value t64934[] = {({ const Value t64935[] = {add(m3_33290, Value(x_33310)), Value(o0_33308), Value(f3915(o0_33308, top2_33311, o0_33308))}; call(a2_33294, undefined, t64935, uint32_t(3)); }), ({ const Value t64936[] = {Value((num(m3_33290) - x_33310)), Value(o0_33308), Value(f3915(o0_33308, top2_33311, o0_33308))}; call(a2_33294, undefined, t64936, uint32_t(3)); }), ({ const Value t64937[] = {Value((num(m3_33290) - x_33310)), Value(o0_33308), Value((f3915(o0_33308, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64937, uint32_t(3)); }), ({ const Value t64938[] = {add(m3_33290, Value(x_33310)), Value(o0_33308), Value((f3915(o0_33308, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64938, uint32_t(3)); }), listed({Value((num(element(band5_33303, 0.0)) * 0.8)), Value((num(element(band5_33303, 1.0)) * 0.8)), Value((num(element(band5_33303, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64933, NM(1626), SITE(39558), t64934, uint32_t(6)); }); });
(void)({ const Value t64939 = L3_33285; ({ const Value t64940[] = {({ const Value t64941[] = {add(m3_33290, Value(x_33310)), Value(o0_33308), Value(f3915(o0_33308, top2_33311, o0_33308))}; call(a2_33294, undefined, t64941, uint32_t(3)); }), ({ const Value t64942[] = {add(m3_33290, Value(x_33310)), Value(o1_33309), Value(f3915(o1_33309, top2_33311, o0_33308))}; call(a2_33294, undefined, t64942, uint32_t(3)); }), ({ const Value t64943[] = {add(m3_33290, Value(x_33310)), Value(o1_33309), Value((f3915(o1_33309, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64943, uint32_t(3)); }), ({ const Value t64944[] = {add(m3_33290, Value(x_33310)), Value(o0_33308), Value((f3915(o0_33308, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64944, uint32_t(3)); }), band5_33303, Value(3.0)}; invoke(t64939, NM(1626), SITE(39559), t64940, uint32_t(6)); }); });
(void)({ const Value t64945 = L3_33285; ({ const Value t64946[] = {({ const Value t64947[] = {Value((num(m3_33290) - x_33310)), Value(o1_33309), Value(f3915(o1_33309, top2_33311, o0_33308))}; call(a2_33294, undefined, t64947, uint32_t(3)); }), ({ const Value t64948[] = {add(m3_33290, Value(x_33310)), Value(o1_33309), Value(f3915(o1_33309, top2_33311, o0_33308))}; call(a2_33294, undefined, t64948, uint32_t(3)); }), ({ const Value t64949[] = {add(m3_33290, Value(x_33310)), Value(o1_33309), Value((f3915(o1_33309, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64949, uint32_t(3)); }), ({ const Value t64950[] = {Value((num(m3_33290) - x_33310)), Value(o1_33309), Value((f3915(o1_33309, top2_33311, o0_33308) + 0.42))}; call(a2_33294, undefined, t64950, uint32_t(3)); }), listed({Value((num(element(band5_33303, 0.0)) * 0.8)), Value((num(element(band5_33303, 1.0)) * 0.8)), Value((num(element(band5_33303, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64945, NM(1626), SITE(39560), t64946, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t64951[] = {Value((num(m3_33290) - x_33310)), add(m3_33290, Value(x_33310)), Value(o0_33308), Value(o1_33309), Value(top2_33311), Value((top2_33311 + 0.75)), roof4_33299}; call(box10_33296, undefined, t64951, uint32_t(7)); });
if (less(get(sc_33284, NM(332), SITE(39561)), Value(0.2), 1)) {
(void)({ const Value t64952[] = {Value((num(m3_33290) - x_33310)), add(m3_33290, Value(x_33310)), Value(o0_33308), Value(o1_33309), f3913(roof4_33299, sc_33284), Value((top2_33311 + 0.76))}; call(flat10_33295, undefined, t64952, uint32_t(6)); });
}
(void)({ const Value t64953[] = {Value(((num(m3_33290) - x_33310) - 0.03)), add(add(m3_33290, Value(x_33310)), Value(0.03)), Value((o0_33308 - 0.03)), Value((o1_33309 + 0.03)), Value((top2_33311 + (truthy(band22_33301) ? 0.38 : 0.2))), Value((top2_33311 + (truthy(band22_33301) ? 0.62 : 0.52))), band5_33303}; call(box10_33296, undefined, t64953, uint32_t(7)); });
if (truthy(band22_33301)) {
(void)({ const Value t64954[] = {Value(((num(m3_33290) - x_33310) - 0.03)), add(add(m3_33290, Value(x_33310)), Value(0.03)), Value((o0_33308 - 0.03)), Value((o1_33309 + 0.03)), Value((top2_33311 + 0.12)), Value((top2_33311 + 0.3)), band22_33301}; call(box10_33296, undefined, t64954, uint32_t(7)); });
}
}
}
}
for (Walk t64955(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t64955.next();) { Value s2_33359 = t64955.now();
for (Walk t64956(listed({Value(9.4), Value(14.6)})); t64956.next();) { Value o_33360 = t64956.now();
{
(void)({ const Value t64957 = L3_33285; ({ const Value t64958[] = {({ const Value t64959[] = {add(add(m3_33290, s2_33359), Value(0.8)), Value((num(o_33360) - 0.3)), Value((top2_33311 - 0.02))}; call(a2_33294, undefined, t64959, uint32_t(3)); }), ({ const Value t64960[] = {add(add(m3_33290, s2_33359), Value(0.8)), add(o_33360, Value(0.3)), Value((top2_33311 - 0.02))}; call(a2_33294, undefined, t64960, uint32_t(3)); }), ({ const Value t64961[] = {Value((num(add(m3_33290, s2_33359)) - 0.8)), add(o_33360, Value(0.3)), Value((top2_33311 - 0.02))}; call(a2_33294, undefined, t64961, uint32_t(3)); }), ({ const Value t64962[] = {Value((num(add(m3_33290, s2_33359)) - 0.8)), Value((num(o_33360) - 0.3)), Value((top2_33311 - 0.02))}; call(a2_33294, undefined, t64962, uint32_t(3)); }), listed({Value(236.0), Value(236.0), Value(224.0)}), Value(3.0)}; invoke(t64957, NM(1626), SITE(39562), t64958, uint32_t(6)); }); });
(void)({ const Value t64963 = get(out10_33288, NM(258), SITE(39563)); ({ const Value t64964[] = {made(SHAPE(591), {({ const Value t64965[] = {add(m3_33290, s2_33359), o_33360, Value((top2_33311 - 0.1))}; call(a2_33294, undefined, t64965, uint32_t(3)); }), Value(2.8), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.5), Value(7.0), ({ const Value t64966[] = {add(m3_33290, s2_33359), o_33360, Value(0.06)}; call(a2_33294, undefined, t64966, uint32_t(3)); })})}; invoke(t64963, NM(2), SITE(39564), t64964, uint32_t(1)); }); });
}
}
}
Value R3_33312 = ({ const Value t64967[] = {w_33289, i_33286}; call(G.roomOf_1066, undefined, t64967, uint32_t(2)); }); double b0_33313 = (num((truthy(R3_33312) ? get(R3_33312, NM(95), SITE(39565)) : Value((-6.0)))) - 3.1); Value b1_33314 = add((truthy(R3_33312) ? get(R3_33312, NM(96), SITE(39566)) : Value(7.0)), Value(3.1));
(void)({ const Value t64968[] = {Value((num(m3_33290) - num(b1_33314))), Value((num(m3_33290) - b0_33313)), ({ const Value t64969[] = {i_33286, m3_33290}; call(G.tar4_3361, undefined, t64969, uint32_t(2)); }), Value((G.SHOP2_3359 + 0.1)), G.WALK2_3353, Value(0.14), Value(5.0)}; call(flat10_33295, undefined, t64968, uint32_t(7)); });
{
double e_33361 = (G.SHOP2_3359 + 0.1); Value k_33362 = listed({Value((num(element(G.WALK2_3353, 0.0)) * 0.8)), Value((num(element(G.WALK2_3353, 1.0)) * 0.8)), Value((num(element(G.WALK2_3353, 2.0)) * 0.8))});
(void)({ const Value t64970 = L3_33285; ({ const Value t64971[] = {({ const Value t64972[] = {Value((num(m3_33290) - num(b1_33314))), Value(e_33361), Value((-0.1))}; call(a2_33294, undefined, t64972, uint32_t(3)); }), ({ const Value t64973[] = {Value((num(m3_33290) - b0_33313)), Value(e_33361), Value((-0.1))}; call(a2_33294, undefined, t64973, uint32_t(3)); }), ({ const Value t64974[] = {Value((num(m3_33290) - b0_33313)), Value(e_33361), Value(0.14)}; call(a2_33294, undefined, t64974, uint32_t(3)); }), ({ const Value t64975[] = {Value((num(m3_33290) - num(b1_33314))), Value(e_33361), Value(0.14)}; call(a2_33294, undefined, t64975, uint32_t(3)); }), k_33362, Value(3.0)}; invoke(t64970, NM(1626), SITE(39567), t64971, uint32_t(6)); }); });
for (Walk t64976(listed({Value((num(m3_33290) - num(b1_33314))), Value((num(m3_33290) - b0_33313))})); t64976.next();) { Value q2_33363 = t64976.now();
(void)({ const Value t64977 = L3_33285; ({ const Value t64978[] = {({ const Value t64979[] = {q2_33363, ({ const Value t64980[] = {i_33286, m3_33290}; call(G.tar4_3361, undefined, t64980, uint32_t(2)); }), Value((-0.1))}; call(a2_33294, undefined, t64979, uint32_t(3)); }), ({ const Value t64981[] = {q2_33363, Value(e_33361), Value((-0.1))}; call(a2_33294, undefined, t64981, uint32_t(3)); }), ({ const Value t64982[] = {q2_33363, Value(e_33361), Value(0.14)}; call(a2_33294, undefined, t64982, uint32_t(3)); }), ({ const Value t64983[] = {q2_33363, ({ const Value t64984[] = {i_33286, m3_33290}; call(G.tar4_3361, undefined, t64984, uint32_t(2)); }), Value(0.14)}; call(a2_33294, undefined, t64983, uint32_t(3)); }), k_33362, Value(3.0)}; invoke(t64977, NM(1626), SITE(39568), t64978, uint32_t(6)); }); });
}
}
(void)({ const Value t64985 = get(out10_33288, NM(440), SITE(39569)); ({ const Value t64986[] = {made(SHAPE(593), {TX(1136), i_33286, m3_33290, m3_33290, listed({Value(b0_33313), b1_33314, Value(0.14)}), Value(1.0)}), made(SHAPE(594), {TX(2412), i_33286, Value((num(m3_33290) - 74.0)), Value(1.0)})}; invoke(t64985, NM(2), SITE(39570), t64986, uint32_t(2)); }); });
(void)({ const Value t64989 = ({ const Value t64988 = out10_33288; Value t64987 = get(t64988, NM(1511), SITE(39571)); if (!truthy(t64987)) { t64987 = Value(array()); set(t64988, NM(1511), t64987, SITE(39572)); } t64987; }); ({ const Value t64990[] = {made(SHAPE(595), {({ const Value t64991[] = {m3_33290, Value((G.SHOP2_3359 - 0.4)), Value(1.8)}; call(a2_33294, undefined, t64991, uint32_t(3)); })})}; invoke(t64989, NM(2), SITE(39573), t64990, uint32_t(1)); }); });
return undefined;
}
// paintBack 105475
Value f3919(Value K0_33380, Value i_33381, Value X_33382) { Globals& G = *now_; 
Value land_33383 = get(get(K0_33380, NM(119), SITE(39596)), NM(78), SITE(39597)); Value zr_33384 = get(i_33381, NM(1708), SITE(39598)); Value z_33385 = get(i_33381, NM(108), SITE(39599)); double m3_33386 = ({ Value t65039 = get(K0_33380, NM(181), SITE(39600)); (num(t65039) / num(add(z_33385, get(K0_33380, NM(285), SITE(39601))))); }); Value x_33387 = ({ const Value t65040 = K0_33380; ({ const Value t65041[] = {X_33382, z_33385}; invoke(t65040, NM(296), SITE(39602), t65041, uint32_t(2)); }); }); double r_33388 = (((num(get(i_33381, NM(770), SITE(39603))) / 2.0) + 70.0) * m3_33386); Value K_33389 = ({ Obj* t65042 = object(6); copyInto(t65042, K0_33380); t65042->put(NM(295), get(i_33381, NM(295), SITE(39604))); t65042->put(NM(388), Value(true)); t65042->put(NM(1594), Value(less(get(i_33381, NM(84), SITE(39605)), Value(0.0), 1))); t65042->put(NM(82), ({ Obj* t65043 = object(3); copyInto(t65043, get(K0_33380, NM(82), SITE(39606))); t65043->put(NM(7), Value((num(x_33387) - r_33388))); t65043->put(NM(4), Value((2.0 * r_33388))); Value{t65043}; })); t65042->put(NM(300), add(x_33387, Value(r_33388))); Value{t65042}; }); double dx_33390 = ({ double t65044 = (num(get(K_33389, NM(1469), SITE(39607))) * num(zr_33384)); (t65044 / num(get(K_33389, NM(181), SITE(39608)))); }); double i0_33391 = (std::floor(((num(X_33382) - num(get(i_33381, NM(770), SITE(39609)))) / dx_33390)) - 1.0); double N8_33392 = (std::ceil(((2.0 * num(get(i_33381, NM(770), SITE(39610)))) / dx_33390)) + 4.0); Value Y_33393 = ({ const Value t65045[] = {Value((N8_33392 + 2.0))}; construct(global(NM(510), SITE(39611)), t65045, uint32_t(1)); });
{ double e_33394 = 0.0;
for (; (e_33394 < (N8_33392 + 2.0)); (e_33394 = (e_33394 + 1.0))) {
(void)({ double t65052 = e_33394; ({ const Value t65051 = ({ const Value t65047 = K_33389; ({ const Value t65048[] = {({ const Value t65049 = get(K_33389, NM(78), SITE(39612)); ({ const Value t65050[] = {Value(((i0_33391 + e_33394) * dx_33390)), zr_33384}; invoke(t65049, NM(53), SITE(39613), t65050, uint32_t(2)); }); }), zr_33384}; invoke(t65047, NM(297), SITE(39614), t65048, uint32_t(2)); }); }); put(Y_33393, Value(t65052), t65051); t65051; }); });
} }
(void)({ const Value t65056 = ({ const Value t65055 = ({ const Value t65054 = get(i_33381, NM(307), SITE(39615)); truthy(t65054) ? t65054 : ({ Value t65053 = G.DRAW_3370; element(t65053, get(land_33383, NM(49), SITE(39616))); }); }); truthy(t65055) ? t65055 : get(land_33383, NM(479), SITE(39617)); }); ({ const Value t65057[] = {K_33389, ({ const Value t65058 = G.Z5_3371; ({ const Value t65059[] = {zr_33384}; invoke(t65058, NM(357), SITE(39618), t65059, uint32_t(1)); }); }), zr_33384, Value(i0_33391), Value(N8_33392), ({ const Value t65060 = K_33389; ({ const Value t65061[] = {Value((i0_33391 * dx_33390)), zr_33384}; invoke(t65060, NM(296), SITE(39619), t65061, uint32_t(2)); }); }), Value(dx_33390), Value(({ double t65062 = (num(get(K_33389, NM(1469), SITE(39620))) * num(zr_33384)); (t65062 / num(add(zr_33384, get(K_33389, NM(285), SITE(39621))))); })), Y_33393}; call(t65056, undefined, t65057, uint32_t(9)); }); });
return undefined;
}
// function 107170
Value w3935(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_33459 = c.fn->held_()[0];  Value q3_33461 = c[0]; 
return Value((((!equal(q3_33461, s2_33459) && equal(get(q3_33461, NM(1714), SITE(40077)), TX(61))) && less(get(q3_33461, NM(224), SITE(40078)), Value(0.3), 0)) && ({ Value t65393 = ({ const Value t65391[] = {get(q3_33461, NM(222), SITE(40079)), get(q3_33461, NM(223), SITE(40080)), get(s2_33459, NM(222), SITE(40081)), get(s2_33459, NM(223), SITE(40082))}; call(G.cross3_3413, undefined, t65391, uint32_t(4)); }); less(t65393, Value((0.9 * ({ Value t65392 = get(q3_33461, NM(4), SITE(40083)); Jmax(num(t65392), num(get(s2_33459, NM(4), SITE(40084)))); }))), 1); })));
}
// function 107829
Value w4037(const Call& c) { (void)c;     Value m3_33991 = c[0]; 
return made(SHAPE(599), {m3_33991, f4034(get(m3_33991, NM(183), SITE(40916))), get(m3_33991, NM(450), SITE(40917))});
}
// flat10 107830
Value f4038(Value q2_33992) { 
return (truthy(get(q2_33992, NM(235), SITE(40928))) ? get(get(q2_33992, NM(235), SITE(40918)), NM(183), SITE(40919)) : listed({listed({get(get(q2_33992, NM(77), SITE(40920)), NM(222), SITE(40921)), get(get(q2_33992, NM(77), SITE(40922)), NM(224), SITE(40923)), get(get(q2_33992, NM(77), SITE(40924)), NM(223), SITE(40925)), get(get(q2_33992, NM(77), SITE(40926)), NM(225), SITE(40927))})}));
}
// of3 108099
Value f4069(Value s2_34174) { 
Value u_34175 = s2_34174;
while (truthy(get(u_34175, NM(1290), SITE(41145)))) {
(void)(u_34175 = get(u_34175, NM(1290), SITE(41146)));
}
return get(u_34175, NM(1730), SITE(41147));
}
// body 108156
Value w4078(const Call& c) { (void)c;   const Value lots_34211 = c.fn->held_()[0]; const Value out10_34179 = c.fn->held_()[1]; const Value ex_34208 = c.fn->held_()[2]; const Value eb_34209 = c.fn->held_()[3]; const Value H6_34187 = c.fn->held_()[4]; const Value swim2_34182 = c.fn->held_()[5]; const Value sc_34177 = c.fn->held_()[6]; const Value X_34202 = c.fn->held_()[7]; const Value Z6_34203 = c.fn->held_()[8]; const Value i_34178 = c.fn->held_()[9]; const Value sg_34185 = c.fn->held_()[10]; const double cs2_34194 = num(c.fn->held_()[11]); const double sn_34195 = num(c.fn->held_()[12]);  Value s2_34248 = c[0]; 
Value e_34249 = ({ const Value t66703 = ({ const Value t66701 = lots_34211; ({ const Value t66702[] = {get(s2_34248, NM(1730), SITE(41235))}; invoke(t66701, NM(176), SITE(41236), t66702, uint32_t(1)); }); }); truthy(t66703) ? t66703 : listed({Value(0.0), Value(0.0), f4075(Value(0.0), Value(0.0), swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195)}); }); double y02_34250 = ({ Value t66704 = element(e_34249, 2.0); (num(t66704) - num(get(out10_34179, NM(8), SITE(41237)))); });
return made(SHAPE(602), {Value(function(w4079, "at", 3, {Value(y02_34250), X_34202, ex_34208, eb_34209, Z6_34203}, 2)), ex_34208, eb_34209, get(H6_34187, NM(339), SITE(41238)), Value((truthy(({ const bool t66709 = !equal(swim2_34182, ({ 0.0; undefined; })); t66709 ? Value(t66709) : get(H6_34187, NM(490), SITE(41243)); })) ? 0.0 : (truthy(({ const Value t66708 = ({ const Value t66707 = get(s2_34248, NM(1290), SITE(41240)); truthy(t66707) ? t66707 : Value(equal(get(s2_34248, NM(1714), SITE(41241)), TX(2414))); }); truthy(t66708) ? t66708 : Value(equal(get(s2_34248, NM(1714), SITE(41242)), TX(2111))); })) ? 0.0 : ({ double t66706 = (({ Value t66705 = element(e_34249, 2.0); (num(t66705) - num(element(e_34249, 0.0))); }) + 0.35); (t66706 + Jmax(0.0, num(get(s2_34248, NM(224), SITE(41239))))); }))))});
}
// at 108269
Value w4101(const Call& c) { (void)c;   const Value at14_34350 = c.fn->held_()[0]; const double y02_34378 = num(c.fn->held_()[1]); const Value off3_34343 = c.fn->held_()[2]; const Value cols_34348 = c.fn->held_()[3]; const Value sc_34339 = c.fn->held_()[4]; const Value mid5_34342 = c.fn->held_()[5]; const double sg_34344 = num(c.fn->held_()[6]); const Value out10_34341 = c.fn->held_()[7];  Value x_34379 = c[0]; Value y_34380 = c[1]; Value b_34381 = c[2]; 
Value q2_34382 = f4097(x_34379, b_34381, off3_34343, cols_34348, sc_34339, mid5_34342, sg_34344, out10_34341);
return listed({element(q2_34382, 0.0), add(Value(y02_34378), y_34380), element(q2_34382, 1.0)});
}
// stand5 108951
Value f4131(Value K_34594, Value l_34595) { Globals& G = *now_; 
if (less(get(K_34594, NM(77), SITE(41669)), Value(0.0), 1)) {
{
if (equal(get(K_34594, NM(115), SITE(41670)), Value((-1.0)))) {
(void)({ Value t67271 = get(K_34594, NM(181), SITE(41673)); ({ const double t67270 = ({ const double t67269 = 0.0; set(get(K_34594, NM(125), SITE(41671)), NM(54), Value(t67269), SITE(41672)); t67269; }); set(t67271, NM(54), Value(t67270), SITE(41674)); t67270; }); });
}
return undefined;
}
}
for (Walk t67272(l_34595); t67272.next();) { Value q2_34596 = t67272.now();
if (({ double t67274 = std::floor(({ Value t67273 = add(get(q2_34596, NM(83), SITE(41675)), Value(5.0)); (num(t67273) / G.G10_3306); })); equal(Value(t67274), get(K_34594, NM(115), SITE(41676))); })) {
{
Value i0_34597 = lengthOf(get(K_34594, NM(181), SITE(41677)), SITE(41678));
(void)({ const Value t67275 = q2_34596; ({ const Value t67276[] = {K_34594, q2_34596}; invoke(t67275, NM(448), SITE(41679), t67276, uint32_t(2)); }); });
if (truthy(get(q2_34596, NM(363), SITE(41680)))) {
(void)({ Value t67277 = get(q2_34596, NM(83), SITE(41681)); f4132(K_34594, i0_34597, t67277, get(q2_34596, NM(217), SITE(41682)), (-0.95)); });
}
}
}
}
return undefined;
}
// indoors 109505
Value f4171(Value S37_34780, Value E2_34778, double a2_34767, Value b_34768, Value L3_34763, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { Globals& G = *now_; 
Value R3_34790 = get(S37_34780, NM(249), SITE(42063)); Value y12_34791 = add(E2_34778, Value(12.0)); double y02_34792 = ((-G.BACK2_3509) - 8.0);
{ double X_34793 = a2_34767;
for (; less(Value(X_34793), b_34768, 0); (void)(X_34793 = (X_34793 + 10.0))) {
if ((less(Value(X_34793), y12_34791, 0) && (X_34793 > (y02_34792 - 10.0)))) {
(void)({ double t67958 = X_34793; double t67959 = (X_34793 + 10.0); double t67960 = (G.EL2_3504 - 0.15); double t67961 = (G.ER2_3505 + 0.15); f4193(Value(t67958), Value(t67959), t67960, Value(t67961), R3_34790, f4189(get(S37_34780, NM(654), SITE(42064)), 0.62), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
} }
{ double X_34794 = (std::ceil(((a2_34767 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t67963 = X_34794; (t67963 < (num(b_34768) - 0.000001)); }); (void)(X_34794 = (X_34794 + 8.0))) {
{
if ((less(Value(X_34794), y12_34791, 1) || (X_34794 < y02_34792))) {
continue;
}
(void)({ double t67964 = (X_34794 - 0.2); double t67965 = (X_34794 + 0.2); double t67966 = (G.EL2_3504 - 0.15); double t67967 = (G.ER2_3505 + 0.15); double t67968 = (num(R3_34790) - 0.3); f4193(Value(t67964), Value(t67965), t67966, Value(t67967), Value(t67968), f4189(get(S37_34780, NM(654), SITE(42065)), 0.55), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67969 = (X_34794 - 0.2); double t67970 = (X_34794 - 0.2); double t67971 = (G.EL2_3504 - 0.15); double t67972 = (G.ER2_3505 + 0.15); double t67973 = (num(R3_34790) - 0.3); f4192(Value(t67969), Value(t67970), t67971, Value(t67972), t67973, R3_34790, f4189(get(S37_34780, NM(654), SITE(42066)), 0.82), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
for (Walk t67974(listed({Value((-3.7)), Value(0.0)})); t67974.next();) { Value o_34795 = t67974.now();
for (Walk t67975(listed({Value(2.0), Value(6.0)})); t67975.next();) { Value e_34796 = t67975.now();
{
if ((equal(e_34796, Value(6.0)) && less(({ const Value t67976[] = {Value(91.0), Value(X_34794), o_34795}; call(G.hash_226, undefined, t67976, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t67977 = (num(add(Value(X_34794), e_34796)) - 0.12); Value t67978 = add(add(Value(X_34794), e_34796), Value(0.12)); double t67979 = (num(o_34795) - 1.15); Value t67980 = add(o_34795, Value(1.15)); double t67981 = (num(R3_34790) - 0.2); double t67982 = (num(R3_34790) - 0.1); f4194(t67977, t67978, t67979, t67980, t67981, t67982, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67983 = (num(add(Value(X_34794), e_34796)) - 0.11); Value t67984 = add(add(Value(X_34794), e_34796), Value(0.11)); double t67985 = (num(o_34795) - 1.13); Value t67986 = add(o_34795, Value(1.13)); double t67987 = (num(R3_34790) - 0.21); f4193(Value(t67983), t67984, t67985, t67986, Value(t67987), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ double t67988 = (num(add(Value(X_34794), e_34796)) - 0.125); double t67989 = (num(add(Value(X_34794), e_34796)) - 0.125); double t67990 = (num(o_34795) - 1.13); Value t67991 = add(o_34795, Value(1.13)); double t67992 = (num(R3_34790) - 0.19); double t67993 = (num(R3_34790) - 0.11); f4192(Value(t67988), Value(t67989), t67990, t67991, t67992, Value(t67993), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
}
}
}
}
} }
for (Walk t67994(listed({listed({Value(y02_34792), Value(1.0)}), listed({y12_34791, Value(1.0)})})); t67994.next();) { const Value t67995 = listOf(t67994.now()); Value X_34797 = element(t67995, 0.0); Value k_34798 = element(t67995, 1.0);
if (f4190(X_34797, a2_34767, b_34768)) {
{
double L__34799 = (G.EL2_3504 - 17.2); double R__34800 = (G.ER2_3505 + 17.2);
(void)f4192(X_34797, X_34797, L__34799, Value(R__34800), 0.0, R3_34790, f4189(get(S37_34780, NM(654), SITE(42067)), 1.02), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)({ double t67996 = (num(X_34797) - (0.02 * num(k_34798))); double t67997 = (num(X_34797) - (0.02 * num(k_34798))); f4192(Value(t67996), Value(t67997), L__34799, Value(R__34800), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L3_34763, out10_34764, cache2_34769, sc_34762, S03_34766); });
{ double i_34801 = 0.0;
for (; (i_34801 < 14.0); (i_34801 = (i_34801 + 1.0))) {
(void)({ const Value t67999 = L3_34763; ({ const Value t68000[] = {({ double t68001 = (num(X_34797) - 0.03); f4188(Value(t68001), Value((L__34799 + (i_34801 * 2.2))), Value(1.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68002 = (num(X_34797) - 0.03); f4188(Value(t68002), Value(((L__34799 + (i_34801 * 2.2)) + 0.8)), Value(1.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68003 = (num(X_34797) - 0.03); f4188(Value(t68003), Value(((L__34799 + (i_34801 * 2.2)) + 1.3)), Value(1.5), out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68004 = (num(X_34797) - 0.03); f4188(Value(t68004), Value(((L__34799 + (i_34801 * 2.2)) + 0.5)), Value(1.5), out10_34764, cache2_34769, sc_34762, S03_34766); }), G.DARK8_3524, Value(3.0)}; invoke(t67999, NM(1626), SITE(42068), t68000, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// handmade 109602
Value f4183(Value L3_34763, Value F6_34779, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { Globals& G = *now_; 
Value bam_34856 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold_34857 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4184((G.EL2_3504 - 0.75), 5.3, 0.12, L3_34763, F6_34779, bam_34856, out10_34764, cache2_34769, sc_34762, S03_34766);
(void)f4184((G.ER2_3505 + 0.7), 5.5, (-0.08), L3_34763, F6_34779, bam_34856, out10_34764, cache2_34769, sc_34762, S03_34766);
double W8_34859 = (({ double t68043 = G.ER2_3505; (t68043 - G.EL2_3504); }) + 1.5); double n3_34860 = 20.0;
{ double i_34870 = 0.0;
for (; (i_34870 < n3_34860); (i_34870 = (i_34870 + 1.0))) {
{ double j_34871 = 0.0;
for (; (j_34871 < 2.0); (j_34871 = (j_34871 + 1.0))) {
(void)({ const Value t68046 = L3_34763; ({ const Value t68047[] = {({ double t68048 = (i_34870 / n3_34860); f4186(t68048, (j_34871 * 0.42), F6_34779, W8_34859, out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68049 = ((i_34870 + 1.0) / n3_34860); f4186(t68049, (j_34871 * 0.42), F6_34779, W8_34859, out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68050 = ((i_34870 + 1.0) / n3_34860); f4186(t68050, ((j_34871 * 0.42) + 0.42), F6_34779, W8_34859, out10_34764, cache2_34769, sc_34762, S03_34766); }), ({ double t68051 = (i_34870 / n3_34860); f4186(t68051, ((j_34871 * 0.42) + 0.42), F6_34779, W8_34859, out10_34764, cache2_34769, sc_34762, S03_34766); }), (truthy(double(i32(({ double t68052 = i_34870; (t68052 + j_34871); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t68046, NM(1626), SITE(42096), t68047, uint32_t(6)); }); });
} }
} }
{ double i_34872 = 0.0;
for (; (i_34872 < 46.0); (i_34872 = (i_34872 + 1.0))) {
{
double u_34873 = ((i_34872 + 0.5) / 46.0); Value p_34874 = ({ double t68054 = (num(F6_34779) - 0.07); double t68055 = ((G.EL2_3504 - 0.7) + (u_34873 * W8_34859)); f4188(Value(t68054), Value(t68055), Value(((f4185(u_34873) - 0.1) - (0.22 * std::fabs(std::sin(((u_34873 * M_PI) * 7.0)))))), out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ const Value t68056 = L3_34763; ({ const Value t68057[] = {listed({Value((num(element(p_34874, 0.0)) - 0.1)), Value((num(element(p_34874, 1.0)) - 0.1)), element(p_34874, 2.0)}), listed({add(element(p_34874, 0.0), Value(0.1)), Value((num(element(p_34874, 1.0)) - 0.1)), element(p_34874, 2.0)}), listed({add(element(p_34874, 0.0), Value(0.1)), add(element(p_34874, 1.0), Value(0.1)), element(p_34874, 2.0)}), listed({Value((num(element(p_34874, 0.0)) - 0.1)), add(element(p_34874, 1.0), Value(0.1)), element(p_34874, 2.0)}), element(gold_34857, (truthy(Jmod(i_34872, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t68056, NM(1626), SITE(42097), t68057, uint32_t(6)); }); });
}
} }
for (Walk t68058(listed({listed({Value((G.EL2_3504 - 0.75)), Value(0.12)}), listed({Value((G.ER2_3505 + 0.7)), Value((-0.08))})})); t68058.next();) { const Value t68059 = listOf(t68058.now()); Value o_34875 = element(t68059, 0.0); Value l_34876 = element(t68059, 1.0);
{ double i_34877 = 0.0;
for (; (i_34877 < 26.0); (i_34877 = (i_34877 + 1.0))) {
{
double h4_34878 = (0.5 + (i_34877 * 0.16)); double t_34879 = (i_34877 * 1.1);
Value p_34880 = ({ double t68062 = ((num(F6_34779) - 0.1) - (0.03 * std::cos(t_34879))); f4188(Value(t68062), add(({ Value t68061 = add(o_34875, Value(0.06)); add(t68061, Value(((num(l_34876) * h4_34878) / 5.3))); }), Value((0.1 * std::sin(t_34879)))), Value(h4_34878), out10_34764, cache2_34769, sc_34762, S03_34766); });
(void)({ const Value t68063 = L3_34763; ({ const Value t68064[] = {listed({Value((num(element(p_34880, 0.0)) - 0.09)), Value((num(element(p_34880, 1.0)) - 0.09)), element(p_34880, 2.0)}), listed({add(element(p_34880, 0.0), Value(0.09)), Value((num(element(p_34880, 1.0)) - 0.09)), element(p_34880, 2.0)}), listed({add(element(p_34880, 0.0), Value(0.09)), add(element(p_34880, 1.0), Value(0.09)), element(p_34880, 2.0)}), listed({Value((num(element(p_34880, 0.0)) - 0.09)), add(element(p_34880, 1.0), Value(0.09)), element(p_34880, 2.0)}), element(gold_34857, (truthy(Jmod(i_34877, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t68063, NM(1626), SITE(42098), t68064, uint32_t(6)); }); });
}
} }
}
for (Walk t68065(listed({Value(0.22), Value(0.5), Value(0.78)})); t68065.next();) { Value u_34881 = t68065.now();
(void)({ const Value t68066 = get(out10_34764, NM(258), SITE(42099)); ({ const Value t68067[] = {made(SHAPE(591), {({ double t68070 = (num(F6_34779) - 0.4); f4188(Value(t68070), Value(({ double t68069 = G.EL2_3504; (t68069 + (num(u_34881) * ({ double t68068 = G.ER2_3505; (t68068 - G.EL2_3504); }))); })), Value(4.0), out10_34764, cache2_34769, sc_34762, S03_34766); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t68073 = (num(F6_34779) - 0.8); f4188(Value(t68073), Value(({ double t68072 = G.EL2_3504; (t68072 + (num(u_34881) * ({ double t68071 = G.ER2_3505; (t68071 - G.EL2_3504); }))); })), Value(0.05), out10_34764, cache2_34769, sc_34762, S03_34766); })})}; invoke(t68066, NM(2), SITE(42100), t68067, uint32_t(1)); }); });
}
return undefined;
}
// function 113259
Value w4414(const Call& c) { (void)c;   const double n3_36250 = num(c.fn->held_()[0]); Box* a2_36251 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value v_36270 = c[0]; Value i_36271 = c[1]; 
double r_36272 = Jmin(Jmin(9.0, num(i_36271)), (n3_36250 - num(i_36271)));
double s2_36273 = 0.0; double g_36274 = 0.0;
{ double e_36275 = (-r_36272);
for (; (e_36275 <= r_36272); (e_36275 = (e_36275 + 1.0))) {
{
double q2_36276 = ((r_36272 + 1.0) - std::fabs(e_36275));
(void)(s2_36273 = ({ double t70627 = s2_36273; (t70627 + (q2_36276 * num(({ Value t70626 = a2_36251->v; element(t70626, add(i_36271, Value(e_36275))); })))); }));
(void)(g_36274 = (g_36274 + q2_36276));
}
} }
return Value(({ double t70628 = s2_36273; (t70628 / g_36274); }));
}
// N8 113578
Value f4495(double t_36672) { 
return listed({Value(0.0), Value(std::sin(t_36672)), Value(std::cos(t_36672))});
}
// function 113736
Value w4516(const Call& c) { (void)c;   const Value a2_36882 = c.fn->held_()[0];  Value v_36888 = c[0]; Value i_36889 = c[1]; 
return Value((num(v_36888) - num(element(a2_36882, i_36889))));
}
// back5 113740
Value f4519(Value p_36898, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108) { 
return ({ Value t71084 = element(p_36898, 0.0); f4421(t71084, element(p_36898, 1.0), Value(0.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
Value w4519(const Call& c) { (void)c; const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]); return Value(f4519(c[0], tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108)); }
// function 113748
Value w4523(const Call& c) { (void)c;   const Value rod2_36375 = c.fn->held_()[0];   
return rod2_36375;
}
// at14 113969
Value f4560(double u_37104, double v_37105, Value a2_37087, Value b_37088, Value d_37090, Value c2_37089) { Globals& G = *now_; 
return listed({({ const Value t71225[] = {({ const Value t71226[] = {element(a2_37087, 0.0), element(b_37088, 0.0), Value(u_37104)}; call(G.I_3626, undefined, t71226, uint32_t(3)); }), ({ const Value t71227[] = {element(d_37090, 0.0), element(c2_37089, 0.0), Value(u_37104)}; call(G.I_3626, undefined, t71227, uint32_t(3)); }), Value(v_37105)}; call(G.I_3626, undefined, t71225, uint32_t(3)); }), ({ const Value t71228[] = {({ const Value t71229[] = {element(a2_37087, 1.0), element(b_37088, 1.0), Value(u_37104)}; call(G.I_3626, undefined, t71229, uint32_t(3)); }), ({ const Value t71230[] = {element(d_37090, 1.0), element(c2_37089, 1.0), Value(u_37104)}; call(G.I_3626, undefined, t71230, uint32_t(3)); }), Value(v_37105)}; call(G.I_3626, undefined, t71228, uint32_t(3)); })});
}
// build7 131267
Value f4634(Value gl_37497, Value q2_37498) { Globals& G = *now_; 
Value out10_37499 = Value(array());

if (({ Value t72459 = get(q2_37498, NM(1393), SITE(44495)); !equal(t72459, ({ 0.0; undefined; })); })) {
{
Value p_37514 = ({ const Value t72462 = get(q2_37498, NM(267), SITE(44496)); truthy(t72462) ? t72462 : ({ const Value t72460[] = {get(q2_37498, NM(1393), SITE(44497)), ({ const Value t72461 = get(q2_37498, NM(49), SITE(44498)); truthy(t72461) ? t72461 : Value(0.0); })}; call(G.other_1272, undefined, t72460, uint32_t(2)); }); }); Value side7_37515 = f4359(made(SHAPE(666), {get(q2_37498, NM(1393), SITE(44499)), p_37514, get(q2_37498, NM(540), SITE(44500)), get(q2_37498, NM(1784), SITE(44501))})); Value A3_37516 = ({ Value t72463 = G.ART_1315; element(t72463, get(q2_37498, NM(1393), SITE(44502))); });
(void)({ A3_37516; undefined; });
Value E2_37517 = ({ const Value t72466 = ({ Value t72465 = G.ENDS_3971; element(t72465, ({ const Value t72464[] = {get(q2_37498, NM(1393), SITE(44503))}; call(G.bodyOf_89, undefined, t72464, uint32_t(1)); })); }); truthy(t72466) ? t72466 : f4383(185.0, 132.0, 88.0, undefined); });
(void)({ Value t72472 = ({ const Value t72467[] = {get(p_37514, NM(128), SITE(44504))}; call(G.hex8_3986, undefined, t72467, uint32_t(1)); }); Value t72473 = (truthy(get(p_37514, NM(13), SITE(44508))) ? ({ const Value t72468[] = {get(p_37514, NM(13), SITE(44505))}; call(G.hex8_3986, undefined, t72468, uint32_t(1)); }) : (truthy(get(p_37514, NM(497), SITE(44507))) ? ({ const Value t72469[] = {get(p_37514, NM(497), SITE(44506))}; call(G.hex8_3986, undefined, t72469, uint32_t(1)); }) : null)); f4635(side7_37515, E2_37517, t72472, t72473, made(SHAPE(667), {get(q2_37498, NM(540), SITE(44509)), ({ const Value t72470[] = {({ const Value t72471 = get(q2_37498, NM(924), SITE(44510)); !t72471.none() ? t72471 : get(q2_37498, NM(1393), SITE(44511)); }), get(A3_37516, NM(534), SITE(44512))}; call(G.outOf_3985, undefined, t72470, uint32_t(2)); })}), 0.0, Value(0.0), gl_37497, q2_37498, out10_37499); });
return out10_37499;
}
}
Value K_37501 = ({ Value t72474 = get(q2_37498, NM(56), SITE(44513)); f470(t72474, get(q2_37498, NM(555), SITE(44514))); }); Value names6_37502 = ({ Value t72475 = get(q2_37498, NM(56), SITE(44515)); Value t72476 = get(q2_37498, NM(555), SITE(44516)); f4620(t72475, t72476, get(q2_37498, NM(78), SITE(44517))); }); Value more7_37503 = made(SHAPE(668), {get(q2_37498, NM(564), SITE(44518)), get(q2_37498, NM(568), SITE(44519))}); Value body3_37504 = ({ const Value t72477[] = {get(q2_37498, NM(1086), SITE(44520))}; call(G.hex8_3986, undefined, t72477, uint32_t(1)); }); Value two7_37505 = (truthy(get(q2_37498, NM(1790), SITE(44522))) ? ({ const Value t72478[] = {get(q2_37498, NM(1790), SITE(44521))}; call(G.hex8_3986, undefined, t72478, uint32_t(1)); }) : null);
(void)({ const Value t72479 = get(K_37501, NM(531), SITE(44523)); ({ const Value t72480[] = {Value(function(w4636, "", 2, {q2_37498, K_37501, more7_37503, names6_37502, two7_37505, body3_37504, gl_37497, out10_37499}, 2))}; invoke(t72479, NM(21), SITE(44524), t72480, uint32_t(1)); }); });
return out10_37499;
}
// function 131822
Value w4647(const Call& c) { (void)c;      
return Value(1.0);
}
// soft9 137234
Value f4704(Value l_37910, Value x_37837) { 
{ double n3_37911 = 1.0;
for (; ({ double t73282 = n3_37911; less(Value(t73282), lengthOf(l_37910, SITE(45107)), 0); }); (n3_37911 = (n3_37911 + 1.0))) {
(void)({ const Value t73283 = x_37837; ({ Arr* t73284 = array(3); spread(t73284, element(l_37910, (n3_37911 - 1.0))); t73284->push(Value((num(({ Value t73285 = element(element(l_37910, (n3_37911 - 1.0)), 0.0); add(t73285, element(element(l_37910, n3_37911), 0.0)); })) / 2.0))); t73284->push(Value((num(({ Value t73286 = element(element(l_37910, (n3_37911 - 1.0)), 1.0); add(t73286, element(element(l_37910, n3_37911), 1.0)); })) / 2.0))); const Value t73284r = invoke(t73283, NM(212), SITE(45108), t73284->a, uint32_t(t73284->n)); keep(t73284); t73284r; }); });
} }
(void)({ const Value t73287 = x_37837; ({ Arr* t73288 = array(1); spread(t73288, element(l_37910, (num(lengthOf(l_37910, SITE(45109))) - 1.0))); const Value t73288r = invoke(t73287, NM(165), SITE(45110), t73288->a, uint32_t(t73288->n)); keep(t73288); t73288r; }); });
return undefined;
}
// function 151473
Value w4845(const Call& c) { Globals& G = *now_; (void)c;   Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_38765 = c.fn->held_()[1]; Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value q2_38768 = c.fn->held_()[3]; Box* cond2_38586 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value off3_38770 = c.fn->held_()[5];  Value e_38775 = c[0]; 
return ({ const Value t74978[] = {(truthy(({ Value t74983; t74983 = ({ const Value t74984 = get(e_38775, NM(1095), SITE(46392)); if (t74984.none()) goto L74982; get(t74984, NM(270), SITE(46393)); }); L74982: t74983; })) ? TX(2852) : (truthy(({ Value t74980; t74980 = lengthOf(({ const Value t74981 = get(e_38775, NM(1095), SITE(46389)); if (t74981.none()) goto L74979; get(t74981, NM(860), SITE(46390)); }), SITE(46391)); L74979: t74980; })) ? TX(2853) : TX(2854))), listed({TX(2855), get(c2_38765, NM(49), SITE(46394)), get(e_38775, NM(49), SITE(46395))}), made(SHAPE(709), {Value((truthy(({ Value t74986; t74986 = ({ const Value t74987 = get(e_38775, NM(1095), SITE(46396)); if (t74987.none()) goto L74985; get(t74987, NM(270), SITE(46397)); }); L74985: t74986; })) ? G.GASKETS_4571 : 0.0)), Value((truthy(({ Value t74989; t74989 = ({ const Value t74990 = get(e_38775, NM(1095), SITE(46398)); if (t74990.none()) goto L74988; get(t74990, NM(270), SITE(46399)); }); L74988: t74989; })) ? 4.0 : 1.0)), Value(1.0), glue({({ const Value t74991[] = {get(q2_38768, NM(140), SITE(46400))}; call(cap4_38595->v, undefined, t74991, uint32_t(1)); }), TX(2680), (truthy(get(e_38775, NM(403), SITE(46402))) ? TX(2856) : ({ const Value t74992[] = {get(e_38775, NM(1917), SITE(46401))}; call(cond2_38586->v, undefined, t74992, uint32_t(1)); })), TX(2801)}), ({ const Value t74993 = off3_38770; truthy(t74993) ? t74993 : (truthy(get(c2_38765, NM(1961), SITE(46403))) ? TX(2857) : TX(2)); })})}; call(ch2_38584->v, undefined, t74978, uint32_t(3)); });
}
// function 151479
Value w4849(const Call& c) { (void)c;   const Value b_38781 = c.fn->held_()[0];  Value x2_38788 = c[0]; 
return Value(!truthy(({ const Value t75041 = get(b_38781, NM(860), SITE(46483)); ({ const Value t75042[] = {get(x2_38788, NM(49), SITE(46484))}; invoke(t75041, NM(277), SITE(46485), t75042, uint32_t(1)); }); })));
}
// function 151488
Value w4851(const Call& c) { (void)c;     Value n3_38791 = c[0]; Value x2_38792 = c[1]; 
return add(n3_38791, get(x2_38792, NM(1958), SITE(46490)));
}
// things20 151055
Value f4855(Value s2_38809) { 
return ({ const Value t75074 = ({ Value t75072; t75072 = ({ const Value t75073 = get(s2_38809, NM(1083), SITE(46525)); if (t75073.none()) goto L75071; get(t75073, NM(1361), SITE(46526)); }); L75071: t75072; }); truthy(t75074) ? t75074 : Value(array()); });
}
// late3 152541
Value f4936(Value s2_39029, Box* waiting_38987, Box* ctx_38985, Value D9_38983, Box* n3_38984) { Globals& G = *now_; 
if (!truthy(get(s2_39029, NM(1984), SITE(47009)))) {
return undefined;
}
double guard2_39030 = 0.0;
{ Value id_39032 = f4956(s2_39029, n3_38984, ctx_38985, D9_38983);
for (; truthy(({ const Value t75607 = id_39032; !truthy(t75607) ? t75607 : Value((({ const double t75606 = guard2_39030; guard2_39030 = (t75606 + 1.0); t75606; }) < 6.0)); })); (void)(id_39032 = f4956(s2_39029, n3_38984, ctx_38985, D9_38983))) {
{
Value c2_39033 = ({ Value t75608 = G.SCENES_4584; element(t75608, id_39032); }); Value x2_39034 = f4951(s2_39029, n3_38984, D9_38983);
if (truthy(({ const Value t75611 = ({ const Value t75610 = get(c2_39033, NM(871), SITE(47010)); !truthy(t75610) ? t75610 : Value(({ Value t75609 = get(x2_39034, NM(115), SITE(47011)); less(t75609, get(c2_39033, NM(871), SITE(47012)), 0); })); }); !truthy(t75611) ? t75611 : Value(!truthy(get(get(s2_39029, NM(1984), SITE(47013)), NM(445), SITE(47014)))); }))) {
{
(void)({ Value t75613 = get(x2_39034, NM(217), SITE(47015)); ({ const double t75612 = 1.0; put(t75613, add(TX(2783), id_39032), Value(t75612)); t75612; }); });
(void)({ const Value t75614 = D9_38983; ({ const Value t75615[] = {s2_39029, ({ const Value t75616 = c2_39033; ({ const Value t75617[] = {x2_39034, D9_38983}; invoke(t75616, NM(1734), SITE(47016), t75617, uint32_t(2)); }); })}; invoke(t75614, NM(476), SITE(47017), t75615, uint32_t(2)); }); });
break;
}
}
(void)({ Value t75619 = get(x2_39034, NM(217), SITE(47018)); ({ const Value t75618 = TX(2); put(t75619, id_39032, t75618); t75618; }); });
if ((equal(id_39032, TX(2972)) || equal(id_39032, TX(2977)))) {
(void)({ Value t75621 = get(x2_39034, NM(181), SITE(47019)); ({ const double t75620 = (equal(id_39032, TX(2972)) ? 1.0 : 0.0); set(t75621, NM(269), Value(t75620), SITE(47020)); t75620; }); });
}
Value t_39035 = (truthy(({ Value t75624 = get(x2_39034, NM(217), SITE(47022)); element(t75624, add(TX(2783), id_39032)); })) ? TX(2) : ({ const Value t75622 = c2_39033; ({ const Value t75623[] = {x2_39034, D9_38983}; invoke(t75622, NM(1734), SITE(47021), t75623, uint32_t(2)); }); }));
if (truthy(t_39035)) {
(void)({ const Value t75625 = D9_38983; ({ const Value t75626[] = {s2_39029, t_39035}; invoke(t75625, NM(476), SITE(47023), t75626, uint32_t(2)); }); });
}
}
} }
Value x_39031 = f4951(s2_39029, n3_38984, D9_38983);
if (truthy(({ const bool t75627 = equal(get(x_39031, NM(115), SITE(47024)), Value(5.0)); !t75627 ? Value(t75627) : get(get(x_39031, NM(181), SITE(47025)), NM(1997), SITE(47026)); }))) {
(void)f4937(s2_39029, x_39031, D9_38983);
}
(void)({ const Value t75628 = TX(2); set(get(s2_39029, NM(1984), SITE(47027)), NM(1947), t75628, SITE(47028)); t75628; });
(void)({ const Value t75629 = TX(2); set(get(s2_39029, NM(1984), SITE(47029)), NM(967), t75629, SITE(47030)); t75629; });
if (less(get(x_39031, NM(115), SITE(47031)), Value(17.0), 3)) {
(void)eraseName(get(s2_39029, NM(1984), SITE(47032)), NM(445));
}
return undefined;
}
Value w4936(const Call& c) { (void)c; Box* waiting_38987 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2]; Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4936(c[0], waiting_38987, ctx_38985, D9_38983, n3_38984)); }
// function 152464
Value w4957(const Call& c) { Globals& G = *now_; (void)c;   const Value p_39091 = c.fn->held_()[0]; const Value x_39090 = c.fn->held_()[1];  Value k2_39093 = c[0]; 
Value c2_39094 = element(G.SCENES_4584, k2_39093);
return ({ const bool t75766 = ((truthy(p_39091) ? ({ Value t75758 = element(p_39091, k2_39093); less(t75758, get(x_39090, NM(115), SITE(47183)), 2); }) : (({ Value t75759 = get(c2_39094, NM(115), SITE(47184)); less(t75759, get(x_39090, NM(115), SITE(47185)), 2); }) && ({ Value t75761 = get(x_39090, NM(115), SITE(47186)); less(t75761, ({ const Value t75760 = get(c2_39094, NM(871), SITE(47187)); truthy(t75760) ? t75760 : get(c2_39094, NM(115), SITE(47188)); }), 2); }))) && ({ Value t75762 = element(get(x_39090, NM(217), SITE(47189)), k2_39093); equal(t75762, ({ 0.0; undefined; })); })); !t75766 ? Value(t75766) : ({ const bool t75765 = !truthy(get(c2_39094, NM(295), SITE(47190))); t75765 ? Value(t75765) : ({ const Value t75763 = c2_39094; ({ const Value t75764[] = {x_39090}; invoke(t75763, NM(295), SITE(47191), t75764, uint32_t(1)); }); }); }); });
}
// function 154642
Value w5081(const Call& c) { (void)c;   const Value out10_39536 = c.fn->held_()[0];  Value g_39537 = c[0]; Value k_39538 = c[1]; 
return ({ const Value t77187 = out10_39536; ({ const Value t77188[] = {add(TX(3285), k_39538)}; invoke(t77187, NM(2), SITE(48387), t77188, uint32_t(1)); }); });
}
// function 155610
Value w5189(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39882 = c.fn->held_()[0]; const Value q2_39904 = c.fn->held_()[1];  Value r_39916 = c[0]; 
return ({ const Value t78991[] = {s2_39882, q2_39904, made(SHAPE(498), {r_39916})}; call(G.isThere_4823, undefined, t78991, uint32_t(3)); });
}
// function 155620
Value w5199(const Call& c) { (void)c;     Value r_39931 = c[0]; 
return Value((equal(get(get(r_39931, NM(554), SITE(50278)), NM(56), SITE(50279)), TX(3229)) && !truthy(get(r_39931, NM(854), SITE(50280)))));
}
// function 156300
Value w5221(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_39978 = c.fn->held_()[0]; const double x02_39982 = num(c.fn->held_()[1]); const double W8_39980 = num(c.fn->held_()[2]); const double S37_39979 = num(c.fn->held_()[3]); const double y02_39983 = num(c.fn->held_()[4]); const double H6_39981 = num(c.fn->held_()[5]); const Value i_39975 = c.fn->held_()[6]; const Value coat3_39976 = c.fn->held_()[7]; const Value m3_39973 = c.fn->held_()[8];  Value p2_39988 = c[0]; 
double mid5_39989 = (num(({ Value t79146 = get(A3_39978, NM(534), SITE(50423)); add(t79146, get(A3_39978, NM(532), SITE(50424))); })) / 2.0); double at14_39990 = ((x02_39982 + (W8_39980 / 2.0)) - (mid5_39989 * S37_39979)); double g_39991 = (y02_39983 + 0.052);
if (equal(m3_39973, Value(0.0))) {
{
(void)f5222(TX(3689), TX(3690), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)({ const Value t79147 = p2_39988; ({ const Value t79148[] = {glue({TX(1643), Value(x02_39982), TX(197), Value((y02_39983 + 0.15)), TX(3691), Value((y02_39983 + 0.21)), TX(3692), Value((y02_39983 + 0.17)), TX(3693), Value((y02_39983 + 0.23)), TX(3694), Value((y02_39983 + 0.18)), TX(3695), Value((y02_39983 + 0.22)), TX(1622), Value(y02_39983), TX(1891), Value(x02_39982), TX(3696)}), TX(3697), Value(0.0)}; invoke(t79147, NM(217), SITE(50425), t79148, uint32_t(3)); }); });
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
(void)({ const Value t79149 = p2_39988; ({ const Value t79150[] = {glue({TX(1643), Value(x02_39982), TX(197), Value(y02_39983), TX(1622), Value((g_39991 + ((num(get(A3_39978, NM(40), SITE(50426))) * S37_39979) * 0.23))), TX(3698), Value((g_39991 + ((num(get(A3_39978, NM(40), SITE(50427))) * S37_39979) * 0.33))), TX(3699), Value((g_39991 + ((num(get(A3_39978, NM(40), SITE(50428))) * S37_39979) * 0.24))), TX(3700), Value((g_39991 + ((num(get(A3_39978, NM(40), SITE(50429))) * S37_39979) * 0.33))), TX(3701), Value((g_39991 + ((num(get(A3_39978, NM(40), SITE(50430))) * S37_39979) * 0.25))), TX(1622), Value(y02_39983), TX(3696)}), TX(3702), Value(0.0)}; invoke(t79149, NM(217), SITE(50431), t79150, uint32_t(3)); }); });
{ double n4_40004 = 0.0;
for (; (n4_40004 < 26.0); (n4_40004 = (n4_40004 + 1.0))) {
(void)({ const Value t79152 = p2_39988; ({ const Value t79153[] = {Value((x02_39982 + ((Jmod((n4_40004 * 73.0), 100.0) / 100.0) * W8_39980))), Value((y02_39983 + ((Jmod((n4_40004 * 41.0), 97.0) / 97.0) * H6_39981))), Value(0.003), TX(265), Value(0.0)}; invoke(t79152, NM(112), SITE(50432), t79153, uint32_t(5)); }); });
} }
}
}
if (equal(m3_39973, Value(1.0))) {
{
(void)f5222(TX(3703), TX(3704), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)f5223(TX(3705), MISSING, p2_39988, x02_39982, y02_39983, W8_39980);
for (Walk t79154(listed({Value(0.05), Value(0.1), Value(0.34), Value(0.38)})); t79154.next();) { Value a3_40008 = t79154.now();
(void)({ const Value t79155 = p2_39988; ({ const Value t79156[] = {listed({listed({a3_40008, Value(g_39991)}), listed({a3_40008, Value((g_39991 + 0.13))}), listed({Value((num(a3_40008) - 0.02)), Value((g_39991 + 0.17))}), listed({a3_40008, Value((g_39991 + 0.12))}), listed({add(a3_40008, Value(0.02)), Value((g_39991 + 0.18))})}), TX(3706), Value(0.005)}; invoke(t79155, NM(183), SITE(50433), t79156, uint32_t(3)); }); });
}
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
const Value t79157 = listOf(f5225(Value(1.75), 1.525, at14_39990, S37_39979, g_39991)); Value a2_40005 = element(t79157, 0.0); Value b_40006 = element(t79157, 1.0); const Value t79158 = listOf(f5225(Value(0.35), 1.5, at14_39990, S37_39979, g_39991)); Value c2_40007 = element(t79158, 0.0);
(void)({ const Value t79159 = p2_39988; ({ const Value t79160[] = {c2_40007, Value((num(b_40006) - 0.002)), Value((num(a2_40005) - num(c2_40007))), Value(0.02), TX(3707), Value(0.0)}; invoke(t79159, NM(126), SITE(50434), t79160, uint32_t(6)); }); });
(void)({ const Value t79161 = p2_39988; ({ const Value t79162[] = {c2_40007, add(b_40006, Value(0.002)), Value(0.009), TX(3708)}; invoke(t79161, NM(112), SITE(50435), t79162, uint32_t(4)); }); });
(void)({ const Value t79163 = p2_39988; ({ const Value t79164[] = {c2_40007, add(b_40006, Value(0.002)), Value(0.004), TX(1636)}; invoke(t79163, NM(112), SITE(50436), t79164, uint32_t(4)); }); });
{ double n4_40009 = 0.0;
for (; (n4_40009 < 14.0); (n4_40009 = (n4_40009 + 1.0))) {
(void)({ const Value t79166 = p2_39988; ({ const Value t79167[] = {listed({listed({Value((x02_39982 + (n4_40009 * 0.028))), Value(((y02_39983 + 0.25) - (Jmod(n4_40009, 3.0) * 0.02)))}), listed({Value(((x02_39982 + (n4_40009 * 0.028)) - 0.006)), Value(((y02_39983 + 0.235) - (Jmod(n4_40009, 3.0) * 0.02)))})}), TX(3709), Value(0.002)}; invoke(t79166, NM(183), SITE(50437), t79167, uint32_t(3)); }); });
} }
}
}
if (equal(m3_39973, Value(2.0))) {
{
(void)f5222(TX(3710), TX(3711), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)f5223(TX(3712), MISSING, p2_39988, x02_39982, y02_39983, W8_39980);
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
const Value t79168 = listOf(f5225(add(get(A3_39978, NM(534), SITE(50438)), Value(0.02)), 0.96, at14_39990, S37_39979, g_39991)); Value a2_40010 = element(t79168, 0.0); Value b_40011 = element(t79168, 1.0);
(void)({ const Value t79169 = p2_39988; ({ const Value t79170[] = {listed({listed({a2_40010, b_40011}), listed({Value((num(a2_40010) - 0.036)), add(b_40011, Value(0.012))}), listed({Value((num(a2_40010) - 0.038)), add(b_40011, Value(0.02))}), listed({a2_40010, add(b_40011, Value(0.01))})}), TX(1631)}; invoke(t79169, NM(221), SITE(50439), t79170, uint32_t(2)); }); });
(void)({ const Value t79171 = p2_39988; ({ const Value t79172[] = {Value((num(a2_40010) - 0.003)), Value((num(b_40011) - 0.034)), Value(0.013), Value(0.034), TX(3713), Value(0.0)}; invoke(t79171, NM(126), SITE(50440), t79172, uint32_t(6)); }); });
(void)({ const Value t79173 = p2_39988; ({ const Value t79174[] = {add(a2_40010, Value(0.003)), Value((num(b_40011) - 0.018)), Value(0.008), TX(1631)}; invoke(t79173, NM(112), SITE(50441), t79174, uint32_t(4)); }); });
}
}
if (equal(m3_39973, Value(3.0))) {
{
(void)f5222(TX(3714), TX(3715), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)f5223(TX(3716), MISSING, p2_39988, x02_39982, y02_39983, W8_39980);
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
{ double n4_40012 = 0.0;
for (; (n4_40012 < 46.0); (n4_40012 = (n4_40012 + 1.0))) {
{
double a2_40013 = (x02_39982 + ((Jmod((n4_40012 * 61.0), 100.0) / 100.0) * W8_39980)); double b_40014 = (y02_39983 + ((Jmod((n4_40012 * 37.0), 89.0) / 89.0) * H6_39981));
(void)({ const Value t79176 = p2_39988; ({ const Value t79177[] = {listed({listed({Value(a2_40013), Value(b_40014)}), listed({Value((a2_40013 - 0.006)), Value((b_40014 - 0.022))})}), TX(3717), Value(0.0018)}; invoke(t79176, NM(183), SITE(50442), t79177, uint32_t(3)); }); });
}
} }
}
}
if (equal(m3_39973, Value(4.0))) {
{
(void)f5222(TX(3718), TX(3719), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)f5223(TX(3720), MISSING, p2_39988, x02_39982, y02_39983, W8_39980);
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
const Value t79178 = listOf(f5225(Value(2.02), 0.0, at14_39990, S37_39979, g_39991)); Value a2_40015 = element(t79178, 0.0); const Value t79179 = listOf(f5225(Value((num(get(A3_39978, NM(532), SITE(50443))) - 0.25)), 0.42, at14_39990, S37_39979, g_39991)); Value n4_40016 = element(t79179, 0.0); Value z_40017 = element(t79179, 1.0); Value x_40018 = get(p2_39988, NM(7), SITE(50444));
(void)({ const Value t79180 = x_40018; invoke(t79180, NM(31), SITE(50445), nullptr, uint32_t(0)); });
(void)({ const Value t79181 = x_40018; invoke(t79181, NM(159), SITE(50446), nullptr, uint32_t(0)); });
(void)({ const Value t79182 = x_40018; ({ const Value t79183[] = {Value(x02_39982), Value(y02_39983), Value((num(a2_40015) - x02_39982)), Value(H6_39981)}; invoke(t79182, NM(214), SITE(50447), t79183, uint32_t(4)); }); });
(void)({ const Value t79184 = x_40018; invoke(t79184, NM(290), SITE(50448), nullptr, uint32_t(0)); });
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
(void)({ const Value t79185 = x_40018; invoke(t79185, NM(38), SITE(50449), nullptr, uint32_t(0)); });
const Value t79188 = listOf(f5225(get(({ const Value t79186 = get(A3_39978, NM(583), SITE(50450)); ({ const Value t79187[] = {Value((-1.0))}; invoke(t79186, NM(53), SITE(50451), t79187, uint32_t(1)); }); }), NM(7), SITE(50452)), 0.32, at14_39990, S37_39979, g_39991)); Value f3_40019 = element(t79188, 0.0); Value q2_40020 = element(t79188, 1.0);
(void)({ const Value t79189 = p2_39988; ({ const Value t79190[] = {a2_40015, Value((num(q2_40020) - 0.004)), Value((num(n4_40016) - num(a2_40015))), Value(0.014), TX(1635), Value(0.0)}; invoke(t79189, NM(126), SITE(50453), t79190, uint32_t(6)); }); });
(void)({ const Value t79191 = p2_39988; ({ const Value t79192[] = {element(f5225(Value(2.2), 0.0, at14_39990, S37_39979, g_39991), 0.0), add(q2_40020, Value(0.01)), Value(function(w5227, "", 1, {}, 2))}; invoke(t79191, NM(431), SITE(50454), t79192, uint32_t(3)); }); });
(void)({ const Value t79193 = p2_39988; ({ const Value t79194[] = {f3_40019, q2_40020, Value(function(w5228, "", 1, {i_39975, A3_39978, Value(S37_39979), coat3_39976}, 2))}; invoke(t79193, NM(431), SITE(50455), t79194, uint32_t(3)); }); });
(void)({ const Value t79195 = x_40018; invoke(t79195, NM(31), SITE(50456), nullptr, uint32_t(0)); });
(void)({ const Value t79196 = x_40018; ({ const Value t79197[] = {n4_40016, z_40017}; invoke(t79196, NM(180), SITE(50457), t79197, uint32_t(2)); }); });
(void)({ const Value t79198 = x_40018; ({ const Value t79199[] = {Value((-0.92))}; invoke(t79198, NM(556), SITE(50458), t79199, uint32_t(1)); }); });
(void)({ const Value t79200 = x_40018; ({ const Value t79201[] = {Value((-num(n4_40016))), Value((-num(z_40017)))}; invoke(t79200, NM(180), SITE(50459), t79201, uint32_t(2)); }); });
(void)({ const Value t79202 = x_40018; invoke(t79202, NM(159), SITE(50460), nullptr, uint32_t(0)); });
(void)({ const Value t79203 = x_40018; ({ const Value t79204[] = {a2_40015, Value((g_39991 + (0.2 * S37_39979))), Value(0.3), Value((1.1 * S37_39979))}; invoke(t79203, NM(214), SITE(50461), t79204, uint32_t(4)); }); });
(void)({ const Value t79205 = x_40018; invoke(t79205, NM(290), SITE(50462), nullptr, uint32_t(0)); });
(void)f5224(made(SHAPE(787), {({ const Value t79206 = get(A3_39978, NM(583), SITE(50463)); ({ const Value t79207[] = {Value(function(w5229, "", 2, {}, 2))}; invoke(t79206, NM(16), SITE(50464), t79207, uint32_t(1)); }); })}), p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
(void)({ const Value t79208 = x_40018; invoke(t79208, NM(38), SITE(50465), nullptr, uint32_t(0)); });
}
}
if (equal(m3_39973, Value(5.0))) {
{
(void)({ const Value t79209 = p2_39988; ({ const Value t79210[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), TX(3721), Value(0.0)}; invoke(t79209, NM(126), SITE(50466), t79210, uint32_t(6)); }); });
(void)({ const Value t79211 = p2_39988; ({ const Value t79212[] = {Value((x02_39982 + (W8_39980 / 2.0))), Value((g_39991 + 0.07)), Value(0.2), listed({Value(230.0), Value(214.0), Value(180.0)}), Value(0.5), Value(0.13)}; invoke(t79211, NM(314), SITE(50467), t79212, uint32_t(6)); }); });
(void)f5223(TX(3722), 0.055, p2_39988, x02_39982, y02_39983, W8_39980);
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
double k_40025 = (S37_39979 * 0.33);
(void)({ const Value t79213 = p2_39988; ({ const Value t79214[] = {i_39975, Value(((x02_39982 + 0.05) - (num(get(A3_39978, NM(534), SITE(50468))) * k_40025))), Value((y02_39983 + 0.215)), Value(k_40025), made(SHAPE(829), {coat3_39976, Value(1.0)})}; invoke(t79213, NM(930), SITE(50469), t79214, uint32_t(5)); }); });
(void)({ const Value t79215 = p2_39988; ({ const Value t79216[] = {i_39975, Value((((x02_39982 + W8_39980) - 0.05) + (num(get(A3_39978, NM(534), SITE(50470))) * k_40025))), Value((y02_39983 + 0.215)), Value(k_40025), made(SHAPE(830), {coat3_39976, Value(1.0), Value((-1.0))})}; invoke(t79215, NM(930), SITE(50471), t79216, uint32_t(5)); }); });
}
}
if (equal(m3_39973, Value(6.0))) {
{
(void)f5222(TX(3723), TX(3724), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)({ const Value t79217 = p2_39988; ({ const Value t79218[] = {Value((x02_39982 + 0.29)), Value((y02_39983 + 0.13)), Value(0.035), TX(3725), Value(0.0)}; invoke(t79217, NM(112), SITE(50472), t79218, uint32_t(5)); }); });
(void)f5223(TX(3726), 0.07, p2_39988, x02_39982, y02_39983, W8_39980);
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(made(SHAPE(831), {Value(true)}), p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
const Value t79219 = listOf(f5225(get(get(element(G.ART_1315, 11.0), NM(585), SITE(50473)), NM(7), SITE(50474)), 0.68, at14_39990, S37_39979, g_39991)); Value a2_40026 = element(t79219, 0.0); Value b_40027 = element(t79219, 1.0);
(void)({ const Value t79220 = p2_39988; ({ const Value t79221[] = {add(a2_40026, Value(0.02)), b_40027, Value(0.045), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.9)}; invoke(t79220, NM(314), SITE(50475), t79221, uint32_t(5)); }); });
(void)({ const Value t79222 = p2_39988; ({ const Value t79223[] = {listed({listed({Value((num(a2_40026) - 0.002)), add(b_40027, Value(0.014))}), listed({add(a2_40026, Value(0.004)), add(b_40027, Value(0.021))})}), G.INK3_1492, Value(0.002)}; invoke(t79222, NM(183), SITE(50476), t79223, uint32_t(3)); }); });
(void)({ const Value t79224 = p2_39988; ({ const Value t79225[] = {listed({listed({add(a2_40026, Value(0.004)), add(b_40027, Value(0.012))}), listed({add(a2_40026, Value(0.012)), add(b_40027, Value(0.019))})}), G.INK3_1492, Value(0.002)}; invoke(t79224, NM(183), SITE(50477), t79225, uint32_t(3)); }); });
}
}
if (equal(m3_39973, Value(7.0))) {
{
(void)f5222(TX(3727), TX(3728), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)({ const Value t79226 = p2_39988; ({ const Value t79227[] = {Value(x02_39982), Value((y02_39983 + 0.062)), Value(W8_39980), Value(0.05), TX(3729), Value(0.0)}; invoke(t79226, NM(126), SITE(50478), t79227, uint32_t(6)); }); });
(void)f5223(TX(3730), 0.075, p2_39988, x02_39982, y02_39983, W8_39980);
(void)({ const Value t79228 = p2_39988; ({ const Value t79229[] = {Value(0.36), Value((y02_39983 + 0.24)), Value(0.018), TX(3731), Value(0.0)}; invoke(t79228, NM(112), SITE(50479), t79229, uint32_t(5)); }); });
(void)({ const Value t79230 = p2_39988; ({ const Value t79231[] = {listed({listed({Value(0.075), Value((y02_39983 + 0.04))}), listed({Value(0.085), Value((y02_39983 + 0.19))})}), TX(3732), Value(0.004)}; invoke(t79230, NM(183), SITE(50480), t79231, uint32_t(3)); }); });
(void)({ const Value t79232 = p2_39988; ({ const Value t79233[] = {glue({TX(3733), Value((y02_39983 + 0.175)), TX(3734), Value((y02_39983 + 0.24)), TX(3735), Value((y02_39983 + 0.185)), TX(3696)}), TX(3736)}; invoke(t79232, NM(217), SITE(50481), t79233, uint32_t(2)); }); });
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
const Value t79234 = listOf(f5225(Value(1.0), 1.43, at14_39990, S37_39979, g_39991)); Value a2_40028 = element(t79234, 0.0); Value b_40029 = element(t79234, 1.0);
(void)({ const Value t79235 = p2_39988; ({ const Value t79236[] = {glue({TX(1643), a2_40028, TX(197), b_40029, TX(1894), add(a2_40028, Value(0.05)), TX(197), b_40029, TX(1894), add(a2_40028, Value(0.047)), TX(197), Value((num(b_40029) - 0.05)), TX(1894), add(a2_40028, Value(0.003)), TX(197), Value((num(b_40029) - 0.05)), TX(3696)}), TX(335)}; invoke(t79235, NM(217), SITE(50482), t79236, uint32_t(2)); }); });
for (Walk t79237(listed({Value(0.01), Value(0.024), Value(0.038)})); t79237.next();) { Value q2_40030 = t79237.now();
(void)({ const Value t79238 = p2_39988; ({ const Value t79239[] = {add(a2_40028, q2_40030), Value((num(b_40029) - 0.05)), Value(0.006), Value(0.05), TX(3737), Value(0.0)}; invoke(t79238, NM(126), SITE(50483), t79239, uint32_t(6)); }); });
}
}
}
if (equal(m3_39973, Value(8.0))) {
{
(void)({ const Value t79240 = p2_39988; ({ const Value t79241[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), TX(3738), Value(0.0)}; invoke(t79240, NM(126), SITE(50484), t79241, uint32_t(6)); }); });
(void)({ const Value t79242 = p2_39988; ({ const Value t79243[] = {glue({TX(3739), Value((y02_39983 + H6_39981)), TX(3740), Value((y02_39983 + H6_39981)), TX(3741), Value((y02_39983 + 0.03)), TX(3742)}), TX(3743), Value(0.0)}; invoke(t79242, NM(217), SITE(50485), t79243, uint32_t(3)); }); });
(void)f5223(TX(3744), 0.055, p2_39988, x02_39982, y02_39983, W8_39980);
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
const Value t79244 = listOf(f5225(Value(0.0), 0.78, at14_39990, S37_39979, g_39991)); Value a2_40031 = element(t79244, 0.0); Value b_40032 = element(t79244, 1.0);
(void)({ const Value t79245 = p2_39988; ({ const Value t79246[] = {glue({TX(1643), Value((num(a2_40031) - 0.035)), TX(197), Value((num(b_40032) - 0.025)), TX(1525), a2_40031, TX(197), add(b_40032, Value(0.035)), TX(197), add(a2_40031, Value(0.045)), TX(197), Value((num(b_40032) - 0.01))}), Value(0.0), TX(1849), Value(0.004)}; invoke(t79245, NM(217), SITE(50486), t79246, uint32_t(4)); }); });
}
}
if (equal(m3_39973, Value(9.0))) {
{
(void)({ const Value t79247 = p2_39988; ({ const Value t79248[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), TX(3745), Value(0.0)}; invoke(t79247, NM(126), SITE(50487), t79248, uint32_t(6)); }); });
(void)f5223(TX(3746), 0.055, p2_39988, x02_39982, y02_39983, W8_39980);
(void)({ const Value t79249 = p2_39988; ({ const Value t79250[] = {Value(0.13), Value((g_39991 + 0.05)), Value(0.15), listed({Value(214.0), Value(190.0), Value(160.0)}), Value(0.3)}; invoke(t79249, NM(314), SITE(50488), t79250, uint32_t(5)); }); });
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
{ double n4_40033 = 0.0;
for (; (n4_40033 < 7.0); (n4_40033 = (n4_40033 + 1.0))) {
(void)({ const Value t79252 = p2_39988; ({ const Value t79253[] = {Value((0.275 + (n4_40033 * 0.019))), Value(y02_39983), Value(0.0195), Value(H6_39981), (truthy(double(i32(n4_40033) & i32(1.0))) ? TX(3747) : TX(3748)), Value(0.0)}; invoke(t79252, NM(126), SITE(50489), t79253, uint32_t(6)); }); });
} }
(void)({ const Value t79254 = p2_39988; ({ const Value t79255[] = {listed({listed({Value(0.275), Value(y02_39983)}), listed({Value(0.268), Value(y02_39983)}), listed({Value(0.272), Value((y02_39983 + H6_39981))}), listed({Value(0.275), Value((y02_39983 + H6_39981))})}), TX(3749), Value(0.0)}; invoke(t79254, NM(221), SITE(50490), t79255, uint32_t(3)); }); });
}
}
if (equal(m3_39973, Value(10.0))) {
{
(void)({ const Value t79256 = p2_39988; ({ const Value t79257[] = {Value(x02_39982), Value(y02_39983), Value(W8_39980), Value(H6_39981), TX(3750), Value(0.0)}; invoke(t79256, NM(126), SITE(50491), t79257, uint32_t(6)); }); });
{ double n4_40034 = 0.0;
for (; (n4_40034 < 10.0); (n4_40034 = (n4_40034 + 1.0))) {
(void)({ const Value t79259 = p2_39988; ({ const Value t79260[] = {Value((x02_39982 + (n4_40034 * 0.04))), Value(y02_39983), Value(0.018), Value(H6_39981), TX(3751), Value(0.0)}; invoke(t79259, NM(126), SITE(50492), t79260, uint32_t(6)); }); });
} }
(void)f5223(TX(3752), 0.055, p2_39988, x02_39982, y02_39983, W8_39980);
(void)({ const Value t79261 = p2_39988; ({ const Value t79262[] = {Value(0.35), Value((y02_39983 + 0.12)), Value(0.1), listed({Value(255.0), Value(200.0), Value(120.0)}), Value(0.6)}; invoke(t79261, NM(314), SITE(50493), t79262, uint32_t(5)); }); });
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
(void)({ const Value t79263 = p2_39988; ({ const Value t79264[] = {Value(0.345), Value(g_39991), Value(0.01), Value(0.045), TX(3753)}; invoke(t79263, NM(126), SITE(50494), t79264, uint32_t(5)); }); });
(void)({ const Value t79265 = p2_39988; ({ const Value t79266[] = {TX(3754), TX(3755), Value(0.0)}; invoke(t79265, NM(217), SITE(50495), t79266, uint32_t(3)); }); });
(void)({ const Value t79267 = p2_39988; ({ const Value t79268[] = {TX(3756), TX(3757), TX(3758), Value(0.002)}; invoke(t79267, NM(217), SITE(50496), t79268, uint32_t(4)); }); });
}
}
if (equal(m3_39973, Value(11.0))) {
{
(void)f5222(TX(3759), TX(3760), p2_39988, x02_39982, y02_39983, W8_39980, H6_39981);
(void)f5223(TX(3761), 0.062, p2_39988, x02_39982, y02_39983, W8_39980);
(void)({ const Value t79269 = p2_39988; ({ const Value t79270[] = {listed({listed({Value(0.32), Value(g_39991)}), listed({Value(0.4), Value(g_39991)}), listed({Value(0.36), Value((g_39991 + 0.15))})}), TX(3762)}; invoke(t79269, NM(221), SITE(50497), t79270, uint32_t(2)); }); });
for (Walk t79271(listed({listed({Value(0.345), Value(0.03), TX(3763)}), listed({Value(0.37), Value(0.05), TX(3736)}), listed({Value(0.36), Value(0.09), TX(3763)})})); t79271.next();) { const Value t79272 = listOf(t79271.now()); Value a3_40038 = element(t79272, 0.0); Value b2_40039 = element(t79272, 1.0); Value c3_40040 = element(t79272, 2.0);
(void)({ const Value t79273 = p2_39988; ({ const Value t79274[] = {a3_40038, add(Value(g_39991), b2_40039), Value(0.005), c3_40040, Value(0.0)}; invoke(t79273, NM(112), SITE(50498), t79274, uint32_t(5)); }); });
}
(void)f5226(p2_39988, x02_39982, W8_39980, g_39991, A3_39978, S37_39979);
(void)f5224(undefined, p2_39988, i_39975, at14_39990, g_39991, S37_39979, coat3_39976, A3_39978);
const Value t79275 = listOf(f5225(Value(1.1), 1.13, at14_39990, S37_39979, g_39991)); Value a2_40035 = element(t79275, 0.0); Value b_40036 = element(t79275, 1.0); const Value t79276 = listOf(f5225(Value(1.1), 0.1, at14_39990, S37_39979, g_39991)); Value c2_40037 = element(t79276, 0.0);
(void)({ const Value t79277 = p2_39988; ({ const Value t79278[] = {Value((num(a2_40035) - 0.006)), Value((g_39991 + (0.15 * S37_39979))), Value(0.012), Value(((num(b_40036) - g_39991) - (0.15 * S37_39979))), TX(3764), Value(0.0)}; invoke(t79277, NM(126), SITE(50499), t79278, uint32_t(6)); }); });
(void)({ const Value t79279 = p2_39988; ({ const Value t79280[] = {glue({TX(1643), a2_40035, TX(197), b_40036, TX(1525), Value((num(a2_40035) - 0.05)), TX(197), add(b_40036, Value(0.045)), TX(197), Value((num(a2_40035) - 0.045)), TX(197), add(b_40036, Value(0.008)), TX(1525), Value((num(a2_40035) - 0.04)), TX(197), Value((num(b_40036) - 0.01)), TX(197), a2_40035, TX(197), b_40036, TX(1525), add(a2_40035, Value(0.05)), TX(197), add(b_40036, Value(0.045)), TX(197), add(a2_40035, Value(0.045)), TX(197), add(b_40036, Value(0.008)), TX(1525), add(a2_40035, Value(0.04)), TX(197), Value((num(b_40036) - 0.01)), TX(197), a2_40035, TX(197), b_40036, TX(3696)}), TX(3765), TX(3766), Value(0.002)}; invoke(t79279, NM(217), SITE(50500), t79280, uint32_t(4)); }); });
(void)({ const Value t79281 = p2_39988; ({ const Value t79282[] = {a2_40035, b_40036, Value(0.008), TX(3767)}; invoke(t79281, NM(112), SITE(50501), t79282, uint32_t(4)); }); });
}
}
return undefined;
}
// put6 157211
Value f5305(Value id_40323, Value x_40324, double y_40325, Value on13_40326, Value more7_40327, Value W8_40314) { Globals& G = *now_; 
const Value t79934 = listOf(({ const Value t79933 = ({ const Value t79932 = ({ Value t79925; t79925 = ({ const Value t79926 = more7_40327; if (t79926.none()) goto L79924; get(t79926, NM(177), SITE(50907)); }); L79924: t79925; }); truthy(t79932) ? t79932 : ({ Value t79931 = G.SIZE4_4913; element(t79931, ({ const Value t79930 = ({ Value t79928; t79928 = ({ const Value t79929 = more7_40327; if (t79929.none()) goto L79927; get(t79929, NM(2168), SITE(50908)); }); L79927: t79928; }); truthy(t79930) ? t79930 : id_40323; })); }); }); truthy(t79933) ? t79933 : listed({Value(0.3), Value(0.3)}); })); Value w_40328 = element(t79934, 0.0); Value h4_40329 = element(t79934, 1.0);
(void)({ const Value t79935 = W8_40314; ({ const Value t79936[] = {({ Obj* t79937 = object(7); t79937->put(NM(49), id_40323); t79937->put(NM(7), x_40324); t79937->put(NM(8), Value(y_40325)); t79937->put(NM(4), w_40328); t79937->put(NM(182), h4_40329); t79937->put(NM(101), on13_40326); copyInto(t79937, more7_40327); Value{t79937}; })}; invoke(t79935, NM(2), SITE(50909), t79936, uint32_t(1)); }); });
return undefined;
}
// function 157247
Value w5311(const Call& c) { (void)c;   const Value P14_40334 = c.fn->held_()[0];  Value p2_40347 = c[0]; 
const Value t79955 = listOf(listed({get(get(get(P14_40334, NM(53), SITE(50931)), NM(2183), SITE(50932)), NM(4), SITE(50933)), get(get(get(P14_40334, NM(53), SITE(50934)), NM(2183), SITE(50935)), NM(182), SITE(50936))})); Value w_40348 = element(t79955, 0.0); Value h4_40349 = element(t79955, 1.0);
(void)({ const Value t79956 = p2_40347; ({ const Value t79957[] = {Value((-0.04)), Value((-0.04)), add(w_40348, Value(0.08)), add(h4_40349, Value(0.08)), TX(1629)}; invoke(t79956, NM(126), SITE(50937), t79957, uint32_t(5)); }); });
return undefined;
}
// plan5 157695
Value f5359(Value i_40510, Value wide4_40511, Value G16_40512) { Globals& G = *now_; if (missing(wide4_40511)) wide4_40511 = Value(0.0); 
Value A3_40513 = element(G.ART_1315, i_40510); double c2_40514 = (num(({ Value t80249 = get(A3_40513, NM(534), SITE(51108)); add(t80249, get(A3_40513, NM(532), SITE(51109))); })) / 2.0); double h4_40515 = ({ double t80250 = G.HALF5_4957; Jmax(t80250, (num(lengthOf(A3_40513, SITE(51110))) / 2.0)); }); double l_40516 = ((c2_40514 - h4_40515) - 0.22); double r_40517 = ((c2_40514 + h4_40515) + 0.2); Value W8_40518 = Value(array());
(void)f5360(TX(3940), (l_40516 - 1.66), 0.0, TX(2409), undefined, W8_40518);
(void)f5360(TX(3941), (l_40516 - 1.6), 1.62, TX(1078), undefined, W8_40518);
(void)f5360(TX(3942), (c2_40514 - 2.16), 1.34, TX(1078), undefined, W8_40518);
(void)f5360(TX(3943), (c2_40514 - 0.88), 1.96, TX(1078), undefined, W8_40518);
(void)f5360(TX(3944), (c2_40514 - 0.22), 1.44, TX(1078), undefined, W8_40518);
(void)f5360(TX(3945), (c2_40514 - 0.16), 2.1, TX(3944), made(SHAPE(196), {listed({Value(1.06), Value(0.2)})}), W8_40518);
(void)f5360(TX(3946), (c2_40514 + 1.2), 1.5, TX(1078), undefined, W8_40518);
(void)f5360(TX(620), (c2_40514 + 1.36), 2.3, TX(1078), made(SHAPE(196), {listed({Value(0.4), Value(0.3)})}), W8_40518);
(void)f5360(TX(3947), (r_40517 + 0.06), 0.0, TX(2409), undefined, W8_40518);
(void)f5360(TX(3948), (r_40517 + 0.15), 0.74, TX(3947), undefined, W8_40518);
(void)f5360(TX(3949), (r_40517 + 0.64), 0.0, TX(2409), undefined, W8_40518);
(void)f5360(TX(3950), (r_40517 + 1.86), 0.0, TX(2409), undefined, W8_40518);
(void)f5360(TX(3951), (r_40517 + 0.7), 1.72, TX(1078), undefined, W8_40518);
if (less(wide4_40511, Value(0.8), 1)) {
(void)f5360(TX(3952), (l_40516 - 2.5), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.74), Value(0.8)})}), W8_40518);
}
if (less(wide4_40511, Value(1.7), 1)) {
(void)f5360(TX(3953), (r_40517 + 2.7), 0.0, TX(2409), made(SHAPE(196), {listed({Value(0.8), Value(0.9)})}), W8_40518);
}
Value R3_40520 = ({ const Value t80251[] = {({ const Value t80252 = G16_40512; truthy(t80252) ? t80252 : made(SHAPE(859), {Value(c2_40514), made(SHAPE(643), {Value(c2_40514), Value(0.0)}), made(SHAPE(643), {Value(c2_40514), Value(0.0)})}); })}; call(G.run8_4969, undefined, t80251, uint32_t(1)); });
return made(SHAPE(860), {W8_40518, ({ const Value t80253 = global(NM(50), SITE(51111)); ({ const Value t80254[] = {({ const Value t80255 = W8_40518; ({ const Value t80256[] = {Value(function(w5361, "", 1, {}, 2))}; invoke(t80255, NM(16), SITE(51112), t80256, uint32_t(1)); }); })}; invoke(t80253, NM(1082), SITE(51113), t80254, uint32_t(1)); }); }), Value(l_40516), Value(r_40517), Value(c2_40514), R3_40520, listed({Value(((c2_40514 - num(R3_40520)) - 0.13)), add(add(Value(c2_40514), R3_40520), Value(0.13))}), listed({Value((c2_40514 - 1.25)), Value((c2_40514 + 1.05))}), Value((r_40517 + 1.22)), Value((l_40516 - 0.58)), Value((l_40516 - 0.06)), ({ const bool t80258 = !!truthy(G16_40512); !t80258 ? Value(t80258) : ({ const Value t80257[] = {G16_40512}; call(G.fits_4967, undefined, t80257, uint32_t(1)); }); }), Value((r_40517 + 0.27)), Value(Jmin((c2_40514 - 0.5), 9.0))});
}
Value w5359(const Call& c) { (void)c;  return Value(f5359(c[0], c[1], c[2])); }
// function 157975
Value w5372(const Call& c) { (void)c;     Value p2_40586 = c[0]; 
(void)({ const Value t80436 = p2_40586; ({ const Value t80437[] = {TX(3986), TX(3870), TX(3987), Value(0.006)}; invoke(t80436, NM(217), SITE(51204), t80437, uint32_t(4)); }); });
return undefined;
}
// function 159682
Value w5505(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41033 = c[0]; 
return ({ const Value t81854[] = {p2_41033, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4219), TX(3854)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4225), TX(4250)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4251), TX(4007)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4173), TX(4252)})})}; call(G.tins_1543, undefined, t81854, uint32_t(2)); });
}
// function 159802
Value w5532(const Call& c) { (void)c;   const Value p2_41075 = c.fn->held_()[0];  const Value t82036 = listOf(c[0]); Value q2_41076 = element(t82036, 0.0); Value a2_41077 = element(t82036, 1.0); Value y_41078 = element(t82036, 2.0); 
return ({ const Value t82037 = p2_41075; ({ const Value t82038[] = {a2_41077, y_41078, Value(function(w5533, "", 1, {q2_41076}, 2))}; invoke(t82037, NM(431), SITE(52030), t82038, uint32_t(3)); }); });
}
// folds2 161021
Value f5618(Value c2_41325, Value d_41326) { 
const Value t82700 = c2_41325; needObject(t82700); Value P14_41327 = get(t82700, NM(633), SITE(52384)); Value G16_41328 = get(t82700, NM(425), SITE(52385)); Value X_41329 = add(get(G16_41328, NM(532), SITE(52386)), Value(0.42)); double t0_41330 = 5.0; double t1_41331 = 6.5; double len2_41332 = 15.4; Value f3_41333 = get(G16_41328, NM(359), SITE(52387)); double mid5_41334 = (num(add(add(get(G16_41328, NM(534), SITE(52388)), X_41329), Value(1.05))) / 2.0);
return made(SHAPE(894), {Value(len2_41332), listed({Value(4.3), Value(8.2)}), listed({Value(0.7)}), Value((len2_41332 - 0.1)), Value(function(w5619, "view", 1, {Value(mid5_41334), f3_41333}, 2)), listed({listed({Value(1.4), TX(2776), TX(4401)}), listed({Value(9.0), TX(2776), TX(4402)})}), listed({listed({Value(0.8), TX(4403), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4403), Value(0.0), Value(0.3)}), listed({Value(3.2), TX(4403), Value(1.0), Value(0.3)}), listed({Value((t0_41330 - 0.3)), TX(4404), Value(6.0), Value(0.7), Value(t1_41331)}), listed({Value(t1_41331), TX(4405), Value(3.0), Value(0.7)}), listed({Value((t1_41331 + 0.01)), TX(3937), Value(2.0), Value(0.7)}), listed({Value(12.4), TX(1015), Value(0.0), Value(0.3)})}), Value(function(w5620, "at", 1, {Value(t0_41330), Value(t1_41331), X_41329, G16_41328, d_41326, f3_41333}, 0))});
}
Value w5618(const Call& c) { (void)c;  return Value(f5618(c[0], c[1])); }
// view 161023
Value w5619(const Call& c) { (void)c;   const double mid5_41334 = num(c.fn->held_()[0]); const Value f3_41333 = c.fn->held_()[1];  Value t_41335 = c[0]; 
return ((less(t_41335, Value(4.3), 0) || less(t_41335, Value(8.2), 1)) ? listed({Value(mid5_41334), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_41333, NM(7), SITE(52389))) - 0.2)), Value(0.62), Value(3.0)}));
}
// function 161038
Value w5624(const Call& c) { (void)c;   const double j_41348 = num(c.fn->held_()[0]);  Value p2_41352 = c[0]; 
{ double n3_41353 = 0.0;
for (; (n3_41353 < 3.0); (n3_41353 = (n3_41353 + 1.0))) {
(void)({ const Value t82736 = p2_41352; ({ const Value t82737[] = {Value(0.0), Value(((0.1 + (n3_41353 * 0.08)) + j_41348)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4406), Value((0.3 - (n3_41353 * 0.08))), TX(21)}), Value(0.012)}; invoke(t82736, NM(175), SITE(52415), t82737, uint32_t(7)); }); });
} }
return undefined;
}
// x 161142
double f5661(Value t_41474) { Globals& G = *now_; 
return ((-9.0) * ({ double t82881 = (1.0 - (num(({ const Value t82879[] = {Value(Jmin(1.0, (num(t_41474) / 4.4)))}; call(G.ease17_5085, undefined, t82879, uint32_t(1)); })) * 0.2)); (t82881 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82880[] = {Value((num(t_41474) / 4.4))}; call(G.clamp38_5084, undefined, t82880, uint32_t(1)); }))), 2.0)))); }));
}
// function 161272
Value w5710(const Call& c) { Globals& G = *now_; (void)c;   const bool second2_41599 = truthy(c.fn->held_()[0]); const double s2_41600 = num(c.fn->held_()[1]); const Value t_41598 = c.fn->held_()[2];  Value p2_41612 = c[0]; 
return ({ const Value t83125[] = {p2_41612, Value((second2_41599 && (s2_41600 > 3.7))), t_41598}; call(G.wreck2_5101, undefined, t83125, uint32_t(3)); });
}
// function 161643
Value w5777(const Call& c) { Globals& G = *now_; (void)c;   const double R3_41893 = num(c.fn->held_()[0]);  Value p2_41906 = c[0]; 
return ({ const Value t83722[] = {p2_41906, made(SHAPE(965), {Value(R3_41893), null})}; call(G.hub_1508, undefined, t83722, uint32_t(2)); });
}
// service 161656
Value f5781(Value c2_41910) { Globals& G = *now_; 
const Value t83729 = c2_41910; needObject(t83729); Value G16_41911 = get(t83729, NM(425), SITE(53089)); Value d_41912 = ({ const Value t83730[] = {G16_41911}; call(G.side6_5153, undefined, t83730, uint32_t(1)); }); Value mx_41913 = ({ const Value t83731[] = {G16_41911}; call(G.lean4_5154, undefined, t83731, uint32_t(1)); }); Value ex_41914 = ({ const Value t83732[] = {get(G16_41911, NM(1916), SITE(53090)), Value((num(get(G16_41911, NM(128), SITE(53091))) - 1.35)), add(get(G16_41911, NM(128), SITE(53092)), Value(1.35))}; call(G.clamp40_5143, undefined, t83732, uint32_t(3)); }); bool lift6_41915 = equal(get(c2_41910, NM(909), SITE(53093)), TX(2886)); double up6_41916 = (lift6_41915 ? 1.62 : 0.0); double F6_41917 = (lift6_41915 ? 0.0 : (-G.DEEP5_4894)); double cut3_41918 = 2.5; Value wx_41919 = add(ex_41914, Value((less(ex_41914, get(G16_41911, NM(128), SITE(53094)), 1) ? (-0.6) : 0.6))); double dir_41920 = Jsign((num(ex_41914) - num(wx_41919))); double y02_41921 = (up6_41916 + Jmax(0.1, (num(get(G16_41911, NM(528), SITE(53095))) - 0.04))); double mouth2_41922 = (F6_41917 + (lift6_41915 ? 1.12 : 0.1));
return made(SHAPE(852), {TX(3930), Value(function(w5782, "view", 1, {Value(cut3_41918), ex_41914, Value(lift6_41915), mx_41913, d_41912}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_41918)}), listed({listed({Value(1.0), get(c2_41910, NM(909), SITE(53096)), TX(3930)})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.78), TX(4504), Value(0.0), Value(0.5), Value(cut3_41918)}), listed({Value((cut3_41918 + 0.5)), TX(4505), Value(0.0), Value(0.5), Value((cut3_41918 + 1.79))}), listed({Value((cut3_41918 + 2.18)), TX(4506)})}), Value(function(w5783, "at", 1, {Value(cut3_41918), c2_41910, wx_41919, Value(dir_41920), Value(F6_41917), ex_41914, Value(y02_41921), Value(up6_41916), Value(lift6_41915), Value(mouth2_41922), mx_41913, d_41912, G16_41911}, 0))});
}
Value w5781(const Call& c) { (void)c;  return Value(f5781(c[0])); }
// function 161758
Value w5807(const Call& c) { Globals& G = *now_; (void)c;   const Value y_42006 = c.fn->held_()[0]; const double F6_41996 = num(c.fn->held_()[1]);  Value p2_42012 = c[0]; 
return ({ const Value t83883[] = {p2_42012, Value((num(y_42006) - F6_41996))}; call(G.boxjack_1524, undefined, t83883, uint32_t(2)); });
}
// function 162252
Value w5864(const Call& c) { (void)c;   const Value mem_42201 = c.fn->held_()[0];  Value a2_42211 = c[0]; Value b_42212 = c[1]; 
return Value(({ Value t84228 = ({ const Value t84226 = element(mem_42201, a2_42211); !t84226.none() ? t84226 : Value((-99.0)); }); (num(t84228) - num(({ const Value t84227 = element(mem_42201, b_42212); !t84227.none() ? t84227 : Value((-99.0)); }))); }));
}
// function 162718
Value w5873(const Call& c) { (void)c;   const Value R3_42248 = c.fn->held_()[0];  Value v_42273 = c[0]; Value i_42274 = c[1]; 
return Value((num(v_42273) - num(element(get(R3_42248, NM(797), SITE(53428)), i_42274))));
}
// function 164461
Value w5906(const Call& c) { (void)c;   const Value g_42453 = c.fn->held_()[0]; const Value G16_42434 = c.fn->held_()[1]; const Value d_42432 = c.fn->held_()[2]; const Value t_42447 = c.fn->held_()[3];  Value p_42455 = c[0]; 
return ({ const Value t84671 = p_42455; ({ const Value t84672[] = {g_42453, Value(0.0), Value(function(w5907, "", 1, {G16_42434, d_42432, t_42447}, 2))}; invoke(t84671, NM(431), SITE(53715), t84672, uint32_t(3)); }); });
}
// start2 164544
Value f5926(Value c2_42508, Value d_42509) { Globals& G = *now_; 
Value a2_42510 = f5854(TX(2742), ({ Obj* t84803 = object(8); copyInto(t84803, c2_42508); t84803->put(NM(909), ({ const Value t84804[] = {get(d_42509, NM(419), SITE(53821))}; call(G.HOST_5219, undefined, t84804, uint32_t(1)); })); t84803->put(NM(419), get(d_42509, NM(419), SITE(53822))); t84803->put(NM(1021), get(d_42509, NM(1021), SITE(53823))); t84803->put(NM(2197), get(d_42509, NM(2197), SITE(53824))); t84803->put(NM(2198), get(d_42509, NM(2198), SITE(53825))); t84803->put(NM(345), Value(1.0)); t84803->put(NM(552), get(d_42509, NM(552), SITE(53826))); Value{t84803}; })); Value said_42511 = Value(object());
return ({ Obj* t84805 = object(4); copyInto(t84805, a2_42510); t84805->put(NM(552), get(d_42509, NM(552), SITE(53827))); t84805->put(NM(246), ({ const Value t84808 = ({ const Value t84806 = get(a2_42510, NM(246), SITE(53828)); ({ const Value t84807[] = {Value(function(w5927, "", 1, {said_42511, d_42509}, 2))}; invoke(t84806, NM(16), SITE(53829), t84807, uint32_t(1)); }); }); ({ const Value t84809[] = {Value(function(w5929, "", 1, {d_42509}, 2))}; invoke(t84808, NM(52), SITE(53830), t84809, uint32_t(1)); }); })); t84805->put(NM(944), Value((num(get(a2_42510, NM(58), SITE(53831))) - 0.05))); Value{t84805}; });
}
// endTrial 172795
Value f6029(Value stop2_42913) { Globals& G = *now_; 
if (!truthy(G.trial_5613)) {
return undefined;
}
(void)({ const Value t85744[] = {G.trial_5613}; call(global(NM(2335), SITE(54660)), undefined, t85744, uint32_t(1)); });
(void)(G.trial_5613 = Value(0.0));
(void)({ const Value t85745 = G.host3_5565; ({ const Value t85746[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t85745, NM(2318), SITE(54661), t85746, uint32_t(2)); }); });
(void)({ const Value t85747 = G.host3_5565; ({ const Value t85748[] = {TX(4748), made(SHAPE(1058), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t85747, NM(2318), SITE(54662), t85748, uint32_t(2)); }); });
if (truthy(stop2_42913)) {
(void)({ const Value t85749 = G.host3_5565; ({ const Value t85750[] = {TX(2669), made(SHAPE(61), {Value(false)})}; invoke(t85749, NM(2318), SITE(54663), t85750, uint32_t(2)); }); });
}
return undefined;
}
// begin 367
Value w6150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(56823)))) {
return null;
}
if (truthy(({ const Value t87713 = get(G.CHIP_43, NM(283), SITE(56824)); !truthy(t87713) ? t87713 : Value(equal(get(get(G.CHIP_43, NM(283), SITE(56825)), NM(2192), SITE(56826)), self)); }))) {
{
Value x2_43271 = ({ const Value t87714 = get(G.CHIP_43, NM(283), SITE(56827)); ({ const Value t87715[] = {Value(Jround(({ Value t87716 = get(self, NM(4), SITE(56828)); (num(t87716) * num(get(self, NM(217), SITE(56829)))); }))), Value(Jround(({ Value t87717 = get(self, NM(182), SITE(56830)); (num(t87717) * num(get(self, NM(217), SITE(56831)))); })))}; invoke(t87714, NM(1188), SITE(56832), t87715, uint32_t(2)); }); });
(void)({ const Value t87718 = x2_43271; ({ const Value t87719[] = {get(self, NM(217), SITE(56833)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56834)), Value(0.0), Value(0.0)}; invoke(t87718, NM(1039), SITE(56835), t87719, uint32_t(6)); }); });
return x2_43271;
}
}
Value x_43268 = get(self, NM(7), SITE(56836)); double W8_43269 = Jround(({ Value t87720 = get(self, NM(4), SITE(56837)); (num(t87720) * num(get(self, NM(217), SITE(56838)))); })); double H6_43270 = Jround(({ Value t87721 = get(self, NM(182), SITE(56839)); (num(t87721) * num(get(self, NM(217), SITE(56840)))); }));
if ((!equal(get(get(self, NM(324), SITE(56841)), NM(27), SITE(56842)), Value(W8_43269)) || !equal(get(get(self, NM(324), SITE(56843)), NM(40), SITE(56844)), Value(H6_43270)))) {
{
(void)({ const double t87722 = W8_43269; set(get(self, NM(324), SITE(56845)), NM(27), Value(t87722), SITE(56846)); t87722; });
(void)({ const double t87723 = H6_43270; set(get(self, NM(324), SITE(56847)), NM(40), Value(t87723), SITE(56848)); t87723; });
}
}
(void)({ const Value t87724 = x_43268; ({ const Value t87725[] = {get(self, NM(217), SITE(56849)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56850)), Value(0.0), Value(0.0)}; invoke(t87724, NM(1039), SITE(56851), t87725, uint32_t(6)); }); });
(void)({ const Value t87726 = x_43268; ({ const Value t87727[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(56852)), get(self, NM(182), SITE(56853))}; invoke(t87726, NM(1771), SITE(56854), t87727, uint32_t(4)); }); });
return x_43268;
}
// function 1400
Value w6291(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_43907 = c.fn->held_()[0];  Value n3_43912 = c[0]; Value i_43913 = c[1]; 
return ({ const Value t89093 = p_43907; ({ Arr* t89094 = array(5); spread(t89094, element(get(self, NM(200), SITE(57950)), i_43913)); t89094->push(Value(18.6)); t89094->push(Value((-125.0))); t89094->push(Value(125.0)); t89094->push(made(SHAPE(1113), {Value(4.0), n3_43912, TX(1710), Value(1.6), TX(5289), Value(7.2), Value(0.56), ((equal(i_43913, Value(0.0)) || equal(i_43913, Value(3.0))) ? TX(5288) : null)})); const Value t89094r = invoke(t89093, NM(1133), SITE(57951), t89094->a, uint32_t(t89094->n)); keep(t89094); t89094r; }); });
}
// max 2198
Value w6349(const Call& c) { (void)c;      
return Value(11000.0);
}
// live 2511
Value w6373(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value clamp52_43700 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2];  Value p_44542 = c[0]; Value S37_44543 = c[1]; Value D9_44544 = c[2]; Value v_44545 = c[3]; 
Value t_44546 = get(v_44545, NM(122), SITE(58894)); Value N8_44547 = TX(5621); Value R02_44548 = TX(5622); Value off3_44549 = TX(5623); Value on13_44550 = listed({Value(!!truthy(get(t_44546, NM(2522), SITE(58895)))), ({ const Value t90722 = get(v_44545, NM(101), SITE(58896)); !truthy(t90722) ? t90722 : Value(less(({ const Value t90721 = get(t_44546, NM(2515), SITE(58897)); !t90721.none() ? t90721 : Value(20.0); }), Value(112.0), 1)); }), ({ const Value t90724 = get(v_44545, NM(101), SITE(58898)); !truthy(t90724) ? t90724 : Value(less(({ const Value t90723 = get(t_44546, NM(2481), SITE(58899)); truthy(t90723) ? t90723 : Value(0.0); }), Value(0.6), 0)); })});
(void)({ const Value t90725 = get(self, NM(171), SITE(58900)); ({ const Value t90726[] = {Value(function(w6374, "", 2, {p_44542, v_44545, on13_44550}, 2))}; invoke(t90725, NM(21), SITE(58901), t90726, uint32_t(1)); }); });
(void)({ const Value t90727 = p_44542; ({ const Value t90728[] = {get(v_44545, NM(899), SITE(58902)), Value(110.0), Value(39.0), Value(21.0), R02_44548, off3_44549, made(SHAPE(1145), {Value(3.0), Value(50.0), Value(0.08)})}; invoke(t90727, NM(2516), SITE(58903), t90728, uint32_t(7)); }); });
(void)({ const Value t90729 = p_44542; ({ const Value t90730[] = {(truthy(get(v_44545, NM(101), SITE(58905))) ? Value(Jround(num(({ const Value t90731 = get(t_44546, NM(2378), SITE(58904)); !t90731.none() ? t90731 : Value(0.0); })))) : TX(2)), Value((-44.0)), Value((-62.0)), Value(15.0), R02_44548, off3_44549, made(SHAPE(1145), {Value(3.0), Value(32.0), Value(0.08)})}; invoke(t90729, NM(2516), SITE(58906), t90730, uint32_t(7)); }); });
(void)({ const Value t90732 = p_44542; ({ const Value t90733[] = {get(v_44545, NM(35), SITE(58907)), Value((-44.0)), Value(82.0), Value(17.0), ({ const Value t90734 = v_44545; ({ const Value t90735[] = {R02_44548, TX(5624)}; invoke(t90734, NM(239), SITE(58908), t90735, uint32_t(2)); }); }), off3_44549, made(SHAPE(1146), {Value(20.0), Value(0.08)})}; invoke(t90732, NM(2516), SITE(58909), t90733, uint32_t(7)); }); });
(void)({ const Value t90736 = p_44542; ({ const Value t90737[] = {Value((-150.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t90738[] = {t_44546}; call(water5_43703, undefined, t90738, uint32_t(1)); }), TX(5625)}; invoke(t90736, NM(2514), SITE(58910), t90737, uint32_t(7)); }); });
(void)({ const Value t90739 = p_44542; ({ const Value t90740[] = {Value((-92.0)), Value(62.0), Value(24.6), Value((-120.0)), Value(120.0), ({ const Value t90741[] = {Value((num(({ const Value t90742 = get(t_44546, NM(2481), SITE(58911)); truthy(t90742) ? t90742 : Value(0.0); })) / 10.0)), Value(0.0), Value(1.02)}; call(clamp52_43700, undefined, t90741, uint32_t(3)); }), TX(5625)}; invoke(t90739, NM(2514), SITE(58912), t90740, uint32_t(7)); }); });
(void)({ const Value t90743 = p_44542; ({ const Value t90744[] = {Value((-120.0)), Value((-30.0)), ({ const Value t90745[] = {Value(((-60.0) + (240.0 * num(({ const Value t90746[] = {Value((num((truthy(get(v_44545, NM(101), SITE(58914))) ? ({ const Value t90747 = get(t_44546, NM(1914), SITE(58913)); truthy(t90747) ? t90747 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.03)), Value(1.03)}; call(clamp52_43700, undefined, t90746, uint32_t(3)); })))))}; call(clk2_43698, undefined, t90745, uint32_t(1)); }), TX(5180), Value(44.0), Value(4.0), N8_44547, Value(9.0)}; invoke(t90743, NM(552), SITE(58915), t90744, uint32_t(8)); }); });
(void)({ const Value t90748 = p_44542; ({ const Value t90749[] = {Value((-120.0)), Value((-30.0)), Value(9.0), TX(5626)}; invoke(t90748, NM(231), SITE(58916), t90749, uint32_t(4)); }); });
(void)({ const Value t90750 = p_44542; ({ const Value t90751[] = {Value((-120.0)), Value((-30.0)), Value(9.0), Value(0.9), TX(5237)}; invoke(t90750, NM(47), SITE(58917), t90751, uint32_t(5)); }); });
(void)({ const Value t90752 = p_44542; ({ const Value t90753[] = {Value(76.0), Value(2.0), ({ const Value t90754 = p_44542; ({ const Value t90755[] = {S37_44543, get(v_44545, NM(0), SITE(58918))}; invoke(t90754, NM(1385), SITE(58919), t90755, uint32_t(2)); }); }), TX(5180), Value(76.0), Value(6.0), N8_44547, Value(15.0)}; invoke(t90752, NM(552), SITE(58920), t90753, uint32_t(8)); }); });
(void)({ const Value t90756 = p_44542; ({ const Value t90757[] = {Value(76.0), Value(2.0), Value(14.0), TX(5626)}; invoke(t90756, NM(231), SITE(58921), t90757, uint32_t(4)); }); });
(void)({ const Value t90758 = p_44542; ({ const Value t90759[] = {Value(76.0), Value(2.0), Value(14.0), Value(1.0), TX(5237)}; invoke(t90758, NM(47), SITE(58922), t90759, uint32_t(5)); }); });
return undefined;
}
// every 4350
Value w6501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_45391 = c[0]; Value pitch_45392 = c[1]; Value h4_45393 = c[2]; Value t92469 = c[3]; if (t92469.undef()) t92469 = Value(1.0); Value wide4_45394 = t92469; 
Value far7_45395 = lengthOf(Value(toStr(Value(Jround(({ Value t92470 = get(S37_45391, NM(288), SITE(59966)); (num(t92470) / num(get(S37_45391, NM(2511), SITE(59967)))); }))))), SITE(59968)); double need3_45396 = (({ double t92471 = (num(far7_45395) * num(wide4_45394)); (t92471 * Jmax(num(h4_45393), (7.0 / num(get(self, NM(135), SITE(59969)))))); }) * 1.06);
return ({ const Value t92474 = ({ const Value t92472 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t92473[] = {Value(function(w6502, "", 1, {pitch_45392, Value(need3_45396)}, 2))}; invoke(t92472, NM(355), SITE(59970), t92473, uint32_t(1)); }); }); truthy(t92474) ? t92474 : Value(10.0); });
}
// live 4902
Value w6571(const Call& c) { Globals& G = *now_; (void)c;     Value p_45713 = c[0]; Value S37_45714 = c[1]; Value D9_45715 = c[2]; Value v_45716 = c[3]; 
Value t_45717 = get(v_45716, NM(122), SITE(60518));
for (Walk t93330(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t93332[] = {t_45717}; call(G.oilP_116, undefined, t93332, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t93333[] = {t_45717}; call(G.oilT_117, undefined, t93333, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t93334[] = {t_45717, D9_45715}; call(G.press_120, undefined, t93334, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t93335[] = {t_45717}; call(G.water_118, undefined, t93335, uint32_t(1)); })})})); t93330.next();) { const Value t93331 = listOf(t93330.now()); Value px3_45718 = element(t93331, 0.0); Value py2_45719 = element(t93331, 1.0); Value f3_45720 = element(t93331, 2.0);
{
(void)({ const Value t93336 = p_45713; ({ const Value t93337[] = {px3_45718, py2_45719, ({ const Value t93338[] = {Value(((-116.0) + (232.0 * num(({ const Value t93339[] = {f3_45720}; call(G.clamp2_98, undefined, t93339, uint32_t(1)); })))))}; call(G.clk_99, undefined, t93338, uint32_t(1)); }), TX(5209), Value(18.5), Value(3.2), TX(5891), Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t93336, NM(552), SITE(60519), t93337, uint32_t(9)); }); });
(void)({ const Value t93340 = p_45713; ({ const Value t93341[] = {px3_45718, py2_45719, Value(5.0), TX(5474)}; invoke(t93340, NM(231), SITE(60520), t93341, uint32_t(4)); }); });
}
}
(void)({ const Value t93342 = p_45713; ({ const Value t93343[] = {get(v_45716, NM(35), SITE(60521)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t93344 = v_45716; ({ const Value t93345[] = {TX(5924), TX(5925)}; invoke(t93344, NM(239), SITE(60522), t93345, uint32_t(2)); }); }), ({ Obj* t93346 = object(2); copyInto(t93346, G.BOLD_132); t93346->put(NM(2461), Value(20.0)); Value{t93346}; })}; invoke(t93342, NM(2508), SITE(60523), t93343, uint32_t(6)); }); });
(void)({ const Value t93347 = p_45713; ({ const Value t93348[] = {get(v_45716, NM(899), SITE(60524)), Value(3.0), Value(84.5), Value(13.0), TX(5924), ({ Obj* t93349 = object(2); copyInto(t93349, G.SANS_128); t93349->put(NM(2461), Value(26.0)); Value{t93349}; })}; invoke(t93347, NM(2508), SITE(60525), t93348, uint32_t(6)); }); });
(void)({ const Value t93350 = p_45713; ({ const Value t93351[] = {get(v_45716, NM(2517), SITE(60526)), Value(30.0), Value(85.0), Value(7.0), TX(5924), made(SHAPE(1163), {Value(22.0), Value(700.0)})}; invoke(t93350, NM(37), SITE(60527), t93351, uint32_t(6)); }); });
(void)({ const Value t93352 = p_45713; ({ const Value t93353[] = {Value(0.0), Value((-8.0)), ({ const Value t93354 = p_45713; ({ const Value t93355[] = {S37_45714, get(v_45716, NM(0), SITE(60528))}; invoke(t93354, NM(1385), SITE(60529), t93355, uint32_t(2)); }); }), TX(5180), Value(74.0), Value(5.6), TX(5926), Value(0.0)}; invoke(t93352, NM(552), SITE(60530), t93353, uint32_t(8)); }); });
(void)({ const Value t93356 = p_45713; ({ const Value t93357[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1710)}; invoke(t93356, NM(231), SITE(60531), t93357, uint32_t(4)); }); });
(void)({ const Value t93358 = p_45713; ({ const Value t93359[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(5927)}; invoke(t93358, NM(47), SITE(60532), t93359, uint32_t(5)); }); });
return undefined;
}
// back 5297
Value w6599(const Call& c) { Globals& G = *now_; (void)c;     Value p_45863 = c[0]; Value S37_45864 = c[1]; 
Value x_45865 = get(p_45863, NM(7), SITE(60905));
(void)({ const Value t93960 = TX(5256); set(x_45865, NM(25), t93960, SITE(60906)); t93960; });
(void)({ const Value t93961 = TX(6042); set(x_45865, NM(158), t93961, SITE(60907)); t93961; });
(void)({ const double t93962 = 1.6; set(x_45865, NM(162), Value(t93962), SITE(60908)); t93962; });
for (Walk t93963(listed({Value(1.0), Value(0.0)})); t93963.next();) { Value w_45866 = t93963.now();
{
(void)({ const Value t93964 = x_45865; invoke(t93964, NM(159), SITE(60909), nullptr, uint32_t(0)); });
for (Walk t93965(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93965.next();) { const Value t93966 = listOf(t93965.now()); Value a2_45867 = element(t93966, 0.0); Value b_45868 = element(t93966, 1.0);
{
(void)({ const Value t93967 = x_45865; ({ const Value t93968[] = {Value(((num(a2_45867) * 78.0) + 20.0)), Value((num(b_45868) * 78.0))}; invoke(t93967, NM(166), SITE(60910), t93968, uint32_t(2)); }); });
(void)({ const Value t93969 = x_45865; ({ const Value t93970[] = {Value((num(a2_45867) * 78.0)), Value((num(b_45868) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_97)}; invoke(t93969, NM(175), SITE(60911), t93970, uint32_t(5)); }); });
}
}
if (truthy(w_45866)) { (void)({ const Value t93971 = x_45865; invoke(t93971, NM(163), SITE(60912), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t93972 = x_45865; invoke(t93972, NM(161), SITE(60913), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t93973 = p_45863; ({ const Value t93974[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5256)}; invoke(t93973, NM(231), SITE(60914), t93974, uint32_t(4)); }); });
(void)({ const Value t93975 = p_45863; ({ const Value t93976[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6042)}; invoke(t93975, NM(47), SITE(60915), t93976, uint32_t(5)); }); });
(void)({ const Value t93977 = p_45863; ({ const Value t93978[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5256)}; invoke(t93977, NM(214), SITE(60916), t93978, uint32_t(5)); }); });
for (Walk t93979(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t93979.next();) { const Value t93980 = listOf(t93979.now()); Value a2_45869 = element(t93980, 0.0); Value b_45870 = element(t93980, 1.0);
(void)({ const Value t93981 = p_45863; ({ const Value t93982[] = {Value((num(a2_45869) * 80.0)), Value((num(b_45870) * 80.0)), Value(7.5), Value((((num(a2_45869) * num(b_45870)) * 0.9) + 0.2))}; invoke(t93981, NM(2523), SITE(60917), t93982, uint32_t(4)); }); });
}
(void)({ const Value t93983 = p_45863; ({ const Value t93984[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5246)}; invoke(t93983, NM(231), SITE(60918), t93984, uint32_t(4)); }); });
(void)({ const Value t93985 = p_45863; ({ const Value t93986[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5161)}; invoke(t93985, NM(47), SITE(60919), t93986, uint32_t(5)); }); });
(void)({ const Value t93987 = p_45863; ({ const Value t93988[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6043), TX(5960)}; invoke(t93987, NM(683), SITE(60920), t93988, uint32_t(5)); }); });
(void)({ const Value t93989 = p_45863; ({ const Value t93990[] = {S37_45864, Value(75.0), made(SHAPE(1175), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6044), TX(6044), TX(6045)}), Value((truthy(get(S37_45864, NM(438), SITE(60921))) ? 800.0 : 0.0))})}; invoke(t93989, NM(2509), SITE(60922), t93990, uint32_t(3)); }); });
(void)({ const Value t93991 = p_45863; ({ const Value t93992[] = {S37_45864, Value(43.0), Value(18.5), TX(6044), made(SHAPE(1176), {G.RAF_123, Value((truthy(get(S37_45864, NM(438), SITE(60923))) ? 500.0 : 0.0))})}; invoke(t93991, NM(2510), SITE(60924), t93992, uint32_t(5)); }); });
(void)({ const Value t93993 = p_45863; ({ const Value t93994[] = {TX(6030), Value(0.0), Value((-28.0)), Value(9.6), TX(6044), made(SHAPE(1154), {TX(5620), Value(700.0)})}; invoke(t93993, NM(37), SITE(60925), t93994, uint32_t(6)); }); });
(void)({ const Value t93995 = p_45863; ({ const Value t93996[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4552), TX(1574)}; invoke(t93995, NM(82), SITE(60926), t93996, uint32_t(7)); }); });
return undefined;
}
// function 5951
Value w6660(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46158 = c.fn->held_()[0];  Value i_46166 = c[0]; Value f3_46167 = c[1]; 
return ({ const Value t94907 = self; ({ const Value t94908[] = {p_46158, Value(1.0), f3_46167, TX(6210), Value(14.0)}; invoke(t94907, NM(1602), SITE(61511), t94908, uint32_t(5)); }); });
}
// back 6006
Value w6667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46200 = c[0]; Value S37_46201 = c[1]; 
(void)({ const Value t94968 = p_46200; ({ const Value t94969[] = {row({-150.0, 70.0, -138.0, -84.0, -118.0, -99.0, 118.0, -99.0, 138.0, -84.0, 150.0, 70.0, 124.0, 99.0, -124.0, 99.0}), Value(14.0), TX(5398), TX(5928), Value(1.4)}; invoke(t94968, NM(278), SITE(61553), t94969, uint32_t(5)); }); });
(void)({ const Value t94970 = p_46200; ({ const Value t94971[] = {row({-140.0, 66.0, -128.0, -80.0, 128.0, -80.0, 140.0, 66.0, 118.0, 90.0, -118.0, 90.0}), Value(10.0), ({ const Value t94972 = p_46200; ({ const Value t94973[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(6217), TX(6218)}; invoke(t94972, NM(1062), SITE(61554), t94973, uint32_t(6)); }); }), TX(6219)}; invoke(t94970, NM(278), SITE(61555), t94971, uint32_t(4)); }); });
for (Walk t94974(listed({Value((-1.0)), Value(1.0)})); t94974.next();) { Value m3_46204 = t94974.now();
(void)({ const Value t94975 = p_46200; ({ const Value t94976[] = {listed({Value((num(m3_46204) * 128.0)), Value((-80.0)), Value((num(m3_46204) * 104.0)), Value((-62.0)), Value((num(m3_46204) * 112.0)), Value(72.0), Value((num(m3_46204) * 118.0)), Value(90.0), Value((num(m3_46204) * 140.0)), Value(66.0)}), Value(0.0), TX(6220), TX(6221), Value(1.2)}; invoke(t94975, NM(278), SITE(61556), t94976, uint32_t(5)); }); });
}
(void)({ const Value t94977 = p_46200; ({ const Value t94978[] = {listed({Value((-128.0)), Value((-80.0)), Value(128.0), Value((-80.0)), Value(104.0), Value((-62.0)), Value((-104.0)), Value((-62.0))}), Value(0.0), TX(6222), TX(6221), Value(1.2)}; invoke(t94977, NM(278), SITE(61557), t94978, uint32_t(5)); }); });
(void)({ const Value t94979 = p_46200; ({ const Value t94980[] = {listed({Value((-112.0)), Value(72.0), Value(112.0), Value(72.0), Value(118.0), Value(90.0), Value((-118.0)), Value(90.0)}), Value(0.0), TX(6223), TX(6221), Value(1.2)}; invoke(t94979, NM(278), SITE(61558), t94980, uint32_t(5)); }); });
(void)({ const Value t94981[] = {Value(40.0), Value(function(w6668, "", 2, {p_46200, S37_46201, self}, 2))}; call(G.rowOf_137, undefined, t94981, uint32_t(2)); });
double n3_46202 = ({ Value t94982 = get(S37_46201, NM(288), SITE(61559)); (num(t94982) / num(get(S37_46201, NM(2534), SITE(61560)))); }); Value e_46203 = ({ const Value t94983 = p_46200; ({ const Value t94984[] = {S37_46201, Value((192.0 / n3_46202)), Value(8.0)}; invoke(t94983, NM(304), SITE(61561), t94984, uint32_t(3)); }); });
{ Value i_46207 = Value(0.0);
for (; less(i_46207, Value(n3_46202), 2); (void)(i_46207 = add(i_46207, e_46203))) {
{
double f3_46208 = (num(i_46207) / n3_46202);
(void)({ const Value t94986 = p_46200; ({ const Value t94987[] = {Value(({ double t94989 = ({ Value t94988 = i_46207; (num(t94988) * num(get(S37_46201, NM(2534), SITE(61562)))); }); (t94989 / num(get(S37_46201, NM(2511), SITE(61563)))); })), ({ const Value t94990 = self; ({ const Value t94991[] = {Value(f3_46208)}; invoke(t94990, NM(83), SITE(61564), t94991, uint32_t(1)); }); }), Value(((-48.0) + 5.0)), Value(8.0), (({ double t94993 = ({ Value t94992 = i_46207; (num(t94992) * num(get(S37_46201, NM(2534), SITE(61565)))); }); less(Value(t94993), get(S37_46201, NM(1097), SITE(61566)), 3); }) ? TX(6224) : TX(6225)), ({ Obj* t94994 = object(2); copyInto(t94994, G.SQUARE_131); t94994->put(NM(122), Value(0.12)); Value{t94994}; })}; invoke(t94986, NM(2508), SITE(61567), t94987, uint32_t(6)); }); });
}
} }
(void)({ const Value t94995 = p_46200; ({ const Value t94996[] = {add(TX(5177), get(S37_46201, NM(2511), SITE(61568))), Value(84.0), Value(21.0), Value(8.0), TX(6226)}; invoke(t94995, NM(596), SITE(61569), t94996, uint32_t(5)); }); });
return undefined;
}
// function 7424
Value w6818(const Call& c) { (void)c;     Value c2_46883 = c[0]; 
return Value((!truthy(get(c2_46883, NM(539), SITE(62963))) && (equal(get(c2_46883, NM(135), SITE(62964)), TX(5106)) || equal(get(c2_46883, NM(135), SITE(62965)), TX(40)))));
}
// function 7811
Value w6874(const Call& c) { (void)c;     const Value t97251 = listOf(c[0]); Value v_47175 = element(t97251, 0.0); Value i_47176 = c[1]; Value a2_47177 = c[2]; 
return Value(equal(({ const Value t97252 = a2_47177; ({ const Value t97253[] = {Value(function(w6875, "", 1, {v_47175}, 2))}; invoke(t97252, NM(500), SITE(63617), t97253, uint32_t(1)); }); }), i_47176));
}
// function 7817
Value w6877(const Call& c) { (void)c;   const Value e_47187 = c.fn->held_()[0]; const double wd_47185 = num(c.fn->held_()[1]); const double h4_47170 = num(c.fn->held_()[2]);  Value o_47188 = c[0]; 
return Value((({ double t97258 = std::fabs(({ Value t97257 = element(o_47188, 1.0); (num(t97257) - num(element(e_47187, 1.0))); })); (t97258 > ((num(add(element(o_47188, 3.0), Value(wd_47185))) / 2.0) + (h4_47170 * 0.42))); }) || (std::fabs(({ Value t97259 = element(o_47188, 2.0); (num(t97259) - num(element(e_47187, 2.0))); })) > (h4_47170 * 1.14))));
}
// rgb2 8381
Value w6951(const Call& c) { (void)c;     Value c2_47413 = c[0]; Value a2_47414 = c[1]; 
return glue({TX(85), Value(double(i32(num(element(c2_47413, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_47413, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_47413, 2.0))) | i32(0.0))), TX(1), a2_47414, TX(21)});
}
// hit 8728
Value w6992(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_47556 = c[0]; 
if ((less(get(self, NM(1136), SITE(64577)), Value(0.12), 0) && less(px3_47556, get(self, NM(2644), SITE(64578)), 2))) {
return undefined;
}
(void)({ const Value t98327 = px3_47556; set(self, NM(2644), t98327, SITE(64579)); t98327; });
(void)({ const double t98328 = 0.0; set(self, NM(1136), Value(t98328), SITE(64580)); t98328; });
return undefined;
}
// solid 10900
Value w7090(const Call& c) { Globals& G = *now_; (void)c;     Value s2_48186 = c[0]; 
Value r_48187 = undefined; Value g_48188 = undefined;
if (equal(lengthOf(s2_48186, SITE(65405)), Value(7.0))) {
{
(void)(r_48187 = ({ const Value t99366[] = {({ const Value t99367 = s2_48186; ({ const Value t99368[] = {Value(1.0), Value(3.0)}; invoke(t99367, NM(211), SITE(65407), t99368, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65406)), undefined, t99366, uint32_t(2)); }));
(void)(g_48188 = ({ const Value t99369[] = {({ const Value t99370 = s2_48186; ({ const Value t99371[] = {Value(3.0), Value(5.0)}; invoke(t99370, NM(211), SITE(65409), t99371, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(65408)), undefined, t99369, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_48186, 0.0), TX(1390)) || (num(({ const Value t99372 = s2_48186; ({ const Value t99373[] = {add(({ const Value t99374 = s2_48186; ({ const Value t99375[] = {TX(1)}; invoke(t99374, NM(1031), SITE(65410), t99375, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t99372, NM(211), SITE(65411), t99373, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_48189 = ({ const Value t99378 = ({ const Value t99376 = s2_48186; ({ const Value t99377[] = {Value(5.0)}; invoke(t99376, NM(211), SITE(65412), t99377, uint32_t(1)); }); }); ({ const Value t99379[] = {TX(1)}; invoke(t99378, NM(20), SITE(65413), t99379, uint32_t(1)); }); });
(void)(r_48187 = Value(num(element(q2_48189, 0.0))));
(void)(g_48188 = Value(num(element(q2_48189, 1.0))));
}
}
return Value(({ double t99381 = ({ Value t99380 = r_48187; Jmax(num(t99380), num(g_48188)); }); less(Value(t99381), get(G.S4_413, NM(314), SITE(65414)), 2); }));
}
// function 11983
Value w7183(const Call& c) { (void)c;     Value q2_48686 = c[0]; 
return Value((truthy(get(q2_48686, NM(1667), SITE(66312))) ? 1.0 : 0.0));
}
// hives 12229
Value w7198(const Call& c) { Globals& G = *now_; (void)c;     Value K_48759 = c[0]; Value q2_48760 = c[1]; Value T4_48761 = c[2]; 
double n3_48762 = (5.0 + double(i32((num(({ const Value t100646 = T4_48761; ({ const Value t100647[] = {Value(1.0)}; invoke(t100646, NM(126), SITE(66363), t100647, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_48763 = 0.0;
for (; (e_48763 < n3_48762); (e_48763 = (e_48763 + 1.0))) {
{
const Value t100652 = listOf(({ const Value t100649 = T4_48761; ({ const Value t100650[] = {({ Value t100651 = get(T4_48761, NM(83), SITE(66364)); add(t100651, Value(((e_48763 - (n3_48762 / 2.0)) * 1.05))); })}; invoke(t100649, NM(53), SITE(66365), t100650, uint32_t(1)); }); })); Value x_48764 = element(t100652, 0.0); Value y_48765 = element(t100652, 1.0); Value m3_48766 = get(T4_48761, NM(235), SITE(66366)); Value P14_48767 = ({ const Value t100653[] = {K_48759, x_48764, y_48765, m3_48766, get(T4_48761, NM(239), SITE(66367))}; call(G.pen_465, undefined, t100653, uint32_t(5)); });
(void)({ const double t100654 = 0.9; set(get(K_48759, NM(128), SITE(66368)), NM(162), Value(t100654), SITE(66369)); t100654; });
(void)({ const Value t100655 = P14_48767; ({ const Value t100656[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t100657 = T4_48761; ({ const Value t100658[] = {({ Value t100660 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t100660, double(i32((num(({ const Value t100659[] = {get(q2_48760, NM(110), SITE(66370)), Value(e_48763)}; call(G.hash_226, undefined, t100659, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t100657, NM(161), SITE(66371), t100658, uint32_t(1)); }); })}; invoke(t100655, NM(82), SITE(66372), t100656, uint32_t(5)); }); });
(void)({ const Value t100661 = P14_48767; ({ const Value t100662[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t100663 = T4_48761; ({ const Value t100664[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t100663, NM(161), SITE(66373), t100664, uint32_t(1)); }); })}; invoke(t100661, NM(82), SITE(66374), t100662, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 12485
Value w7223(const Call& c) { (void)c;     Value __48897 = c[0]; Value e_48898 = c[1]; 
return listed({Value((3.4 + (num(e_48898) * 4.8))), Value(2.0), Value(2.2), Value(6.0)});
}
// at14 12796
double f7250(Value p_49025, Value l_49020, Value T4_49021) { 
return ({ double t101360 = ({ Value t101359 = get(p_49025, NM(7), SITE(66754)); (num(t101359) - num(get(element(l_49020, 0.0), NM(7), SITE(66755)))); }); (t101360 / num(get(T4_49021, NM(235), SITE(66756)))); });
}
// archbridge 12885
Value w7270(const Call& c) { Globals& G = *now_; (void)c;     Value K_49095 = c[0]; Value i_49096 = c[1]; Value T4_49097 = c[2]; 
Value R3_49098 = ({ const Value t101504[] = {K_49095}; call(G.wet_526, undefined, t101504, uint32_t(1)); });
if ((!truthy(R3_49098) || ({ Value t101507 = ({ const Value t101505 = get(K_49095, NM(78), SITE(66860)); ({ const Value t101506[] = {get(i_49096, NM(77), SITE(66861)), Value(150.0)}; invoke(t101505, NM(53), SITE(66862), t101506, uint32_t(2)); }); }); less(t101507, get(R3_49098, NM(422), SITE(66863)), 1); }))) {
return undefined;
}
const Value t101508 = K_49095; needObject(t101508); Value c2_49099 = get(t101508, NM(128), SITE(66864)); Value L3_49100 = get(t101508, NM(171), SITE(66865)); Value B12_49101 = add(({ const Value t101509[] = {get(K_49095, NM(119), SITE(66866)), get(i_49096, NM(77), SITE(66867))}; call(G.far2_477, undefined, t101509, uint32_t(2)); }), Value(6.0)); double z0_49102 = 80.0; double wide4_49103 = 24.0; Value H6_49104 = add(get(R3_49098, NM(422), SITE(66868)), Value(12.0)); Value mat5_49105 = ({ const Value t101510[] = {K_49095, Value(130.0)}; call(G.matAt_513, undefined, t101510, uint32_t(2)); }); Value steel_49106 = ({ const Value t101511[] = {listed({Value(92.0), Value(124.0), Value(112.0)})}; call(mat5_49105, undefined, t101511, uint32_t(1)); }); Value dark5_49107 = ({ const Value t101512[] = {listed({Value(70.0), Value(96.0), Value(88.0)})}; call(mat5_49105, undefined, t101512, uint32_t(1)); }); Value stone2_49108 = ({ const Value t101513[] = {listed({Value(164.0), Value(152.0), Value(134.0)})}; call(mat5_49105, undefined, t101513, uint32_t(1)); }); Value deckq_49109 = ({ const Value t101514[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(mat5_49105, undefined, t101514, uint32_t(1)); }); double x02_49112 = (num(get(i_49096, NM(77), SITE(66869))) - (wide4_49103 / 2.0)); Value x12_49113 = add(get(i_49096, NM(77), SITE(66870)), Value((wide4_49103 / 2.0)));
if ((({ double t101516 = ({ Value t101515 = element(f7271(x12_49113, H6_49104, Value(z0_49102), K_49095), 0.0); Jmax(num(t101515), num(element(f7271(x12_49113, H6_49104, B12_49101, K_49095), 0.0))); }); (t101516 < (num(get(get(K_49095, NM(82), SITE(66871)), NM(7), SITE(66872))) - 60.0)); }) || ({ double t101518 = ({ Value t101517 = element(f7271(Value(x02_49112), H6_49104, Value(z0_49102), K_49095), 0.0); Jmin(num(t101517), num(element(f7271(Value(x02_49112), H6_49104, B12_49101, K_49095), 0.0))); }); less(Value(t101518), add(get(K_49095, NM(300), SITE(66873)), Value(60.0)), 1); }))) {
return undefined;
}
Value cut3_49114 = listed({Value(0.0), Value(0.29), Value(0.71), Value(1.0)}); double N8_49116 = 14.0;
Value near__49118 = (({ Value t101523 = ({ const Value t101519 = K_49095; ({ const Value t101520[] = {get(i_49096, NM(77), SITE(66874)), Value(130.0)}; invoke(t101519, NM(296), SITE(66875), t101520, uint32_t(2)); }); }); less(t101523, ({ const Value t101521 = K_49095; ({ const Value t101522[] = {get(K_49095, NM(77), SITE(66876)), Value(130.0)}; invoke(t101521, NM(296), SITE(66877), t101522, uint32_t(2)); }); }), 1); }) ? Value(x02_49112) : x12_49113); Value far__49119 = (equal(near__49118, Value(x02_49112)) ? x12_49113 : Value(x02_49112));
for (Walk t101524(listed({element(cut3_49114, 2.0), element(cut3_49114, 1.0)})); t101524.next();) { Value u_49146 = t101524.now();
{
Value z_49147 = f7274(u_49146, z0_49102, B12_49101);
(void)f7272(listed({({ double t101525 = (num(get(R3_49098, NM(422), SITE(66878))) - 1.0); f7271(Value((x02_49112 - 2.0)), Value(t101525), add(z_49147, Value(4.0)), K_49095); }), ({ double t101526 = (num(H6_49104) - 2.0); f7271(Value((x02_49112 - 2.0)), Value(t101526), add(z_49147, Value(4.0)), K_49095); }), ({ Value t101527 = add(x12_49113, Value(2.0)); double t101528 = (num(H6_49104) - 2.0); f7271(t101527, Value(t101528), add(z_49147, Value(4.0)), K_49095); }), ({ Value t101529 = add(x12_49113, Value(2.0)); double t101530 = (num(get(R3_49098, NM(422), SITE(66879))) - 1.0); f7271(t101529, Value(t101530), add(z_49147, Value(4.0)), K_49095); })}), stone2_49108, undefined, c2_49099, K_49095);
(void)({ Value t101536 = listed({({ double t101531 = (num(get(R3_49098, NM(422), SITE(66880))) - 1.0); f7271(near__49118, Value(t101531), Value((num(z_49147) - 4.0)), K_49095); }), ({ double t101532 = (num(H6_49104) - 2.0); f7271(near__49118, Value(t101532), Value((num(z_49147) - 4.0)), K_49095); }), ({ double t101533 = (num(H6_49104) - 2.0); f7271(near__49118, Value(t101533), add(z_49147, Value(4.0)), K_49095); }), ({ double t101534 = (num(get(R3_49098, NM(422), SITE(66881))) - 1.0); f7271(near__49118, Value(t101534), add(z_49147, Value(4.0)), K_49095); })}); f7272(t101536, ({ const Value t101535[] = {listed({Value(140.0), Value(128.0), Value(112.0)})}; call(mat5_49105, undefined, t101535, uint32_t(1)); }), undefined, c2_49099, K_49095); });
(void)f7272(listed({({ double t101537 = (num(get(R3_49098, NM(422), SITE(66882))) - 1.0); f7271(Value((x02_49112 - 2.0)), Value(t101537), Value((num(z_49147) - 4.0)), K_49095); }), ({ double t101538 = (num(H6_49104) - 2.0); f7271(Value((x02_49112 - 2.0)), Value(t101538), Value((num(z_49147) - 4.0)), K_49095); }), ({ Value t101539 = add(x12_49113, Value(2.0)); double t101540 = (num(H6_49104) - 2.0); f7271(t101539, Value(t101540), Value((num(z_49147) - 4.0)), K_49095); }), ({ Value t101541 = add(x12_49113, Value(2.0)); double t101542 = (num(get(R3_49098, NM(422), SITE(66883))) - 1.0); f7271(t101541, Value(t101542), Value((num(z_49147) - 4.0)), K_49095); })}), stone2_49108, undefined, c2_49099, K_49095);
}
}
(void)f7275(far__49119, dark5_49107, 1.0, cut3_49114, N8_49116, H6_49104, c2_49099, z0_49102, B12_49101, K_49095);
(void)({ Value t101545 = listed({f7271(Value(x02_49112), Value((num(H6_49104) - 2.0)), Value(z0_49102), K_49095), f7271(Value(x02_49112), Value((num(H6_49104) - 2.0)), B12_49101, K_49095), f7271(x12_49113, Value((num(H6_49104) - 2.0)), B12_49101, K_49095), f7271(x12_49113, Value((num(H6_49104) - 2.0)), Value(z0_49102), K_49095)}); f7272(t101545, ({ const Value t101543 = K_49095; ({ const Value t101544[] = {G.BLACK2_395, Value(0.35)}; invoke(t101543, NM(233), SITE(66884), t101544, uint32_t(2)); }); }), Value(false), c2_49099, K_49095); });
(void)f7272(listed({f7271(near__49118, Value((num(H6_49104) - 2.2)), Value(z0_49102), K_49095), f7271(near__49118, Value((num(H6_49104) - 2.2)), B12_49101, K_49095), f7271(near__49118, H6_49104, B12_49101, K_49095), f7271(near__49118, H6_49104, Value(z0_49102), K_49095)}), deckq_49109, undefined, c2_49099, K_49095);
{
double len2_49148 = 70.0; double way3_49149 = ((num(B12_49101) - z0_49102) + (len2_49148 * 2.0)); double t_49150 = Jmod(num(({ double t101546 = (num(get(K_49095, NM(123), SITE(66885))) * 9.0); add(Value(t101546), get(i_49096, NM(106), SITE(66886))); })), (way3_49149 * 2.0)); double dir_49151 = ((t_49150 < way3_49149) ? 1.0 : (-1.0)); double a2_49152 = ((dir_49151 > 0.0) ? ((z0_49102 - len2_49148) + t_49150) : (num(add(B12_49101, Value(len2_49148))) - (t_49150 - way3_49149))); Value za_49153 = ({ const Value t101547[] = {Value(a2_49152), Value(z0_49102), B12_49101}; call(G.clamp4_222, undefined, t101547, uint32_t(3)); }); Value zb_49154 = ({ const Value t101548[] = {Value((a2_49152 + len2_49148)), Value(z0_49102), B12_49101}; call(G.clamp4_222, undefined, t101548, uint32_t(3)); }); Value X_49155 = get(i_49096, NM(77), SITE(66887));
if (((num(zb_49154) - num(za_49153)) > 2.0)) {
{
(void)({ Value t101550 = listed({f7271(X_49155, H6_49104, za_49153, K_49095), f7271(X_49155, add(H6_49104, Value(3.7)), za_49153, K_49095), f7271(X_49155, add(H6_49104, Value(3.7)), zb_49154, K_49095), f7271(X_49155, H6_49104, zb_49154, K_49095)}); f7272(t101550, ({ const Value t101549[] = {listed({Value(196.0), Value(52.0), Value(46.0)})}; call(mat5_49105, undefined, t101549, uint32_t(1)); }), undefined, c2_49099, K_49095); });
Value w_49156 = Value(array());
{ Value z_49157 = add(za_49153, Value(3.0));
for (; ({ Value t101552 = z_49157; less(t101552, Value((num(zb_49154) - 3.0)), 0); }); (void)(z_49157 = add(z_49157, Value(6.0)))) {
(void)({ const Value t101553 = w_49156; ({ const Value t101554[] = {listed({({ Value t101555 = add(H6_49104, Value(1.7)); f7271(X_49155, t101555, z_49157, K_49095); }), ({ Value t101556 = add(H6_49104, Value(2.9)); f7271(X_49155, t101556, z_49157, K_49095); }), ({ Value t101557 = add(H6_49104, Value(2.9)); f7271(X_49155, t101557, add(z_49157, Value(4.0)), K_49095); }), ({ Value t101558 = add(H6_49104, Value(1.7)); f7271(X_49155, t101558, add(z_49157, Value(4.0)), K_49095); })})}; invoke(t101553, NM(2), SITE(66888), t101554, uint32_t(1)); }); });
} }
for (Walk t101559(w_49156); t101559.next();) { Value q2_49158 = t101559.now();
(void)f7272(q2_49158, ({ const Value t101560 = K_49095; ({ const Value t101561[] = {({ const Value t101562 = K_49095; ({ const Value t101563[] = {({ const Value t101564 = L3_49100; ({ const Value t101565[] = {listed({Value(60.0), Value(70.0), Value(80.0)})}; invoke(t101564, NM(267), SITE(66889), t101565, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t101566 = L3_49100; ({ const Value t101567[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101566, NM(101), SITE(66890), t101567, uint32_t(4)); }); }))))}; invoke(t101562, NM(234), SITE(66891), t101563, uint32_t(3)); }); })}; invoke(t101560, NM(233), SITE(66892), t101561, uint32_t(1)); }); }), Value(false), c2_49099, K_49095);
}
}
}
}
(void)f7275(near__49118, steel_49106, 1.4, cut3_49114, N8_49116, H6_49104, c2_49099, z0_49102, B12_49101, K_49095);
if (less(get(L3_49100, NM(203), SITE(66893)), Value(0.02), 1)) {
{ double e_49159 = 0.0;
for (; (e_49159 <= 24.0); (e_49159 = (e_49159 + 1.0))) {
{
Value z_49160 = f7274(Value((e_49159 / 24.0)), z0_49102, B12_49101); const Value t101569 = listOf(f7271(near__49118, add(H6_49104, Value(1.4)), z_49160, K_49095)); Value x_49161 = element(t101569, 0.0); Value y_49162 = element(t101569, 1.0); Value r_49163 = ({ const Value t101570[] = {Value(((70.0 / num(z_49160)) * 2.2)), Value(1.0), Value(2.6)}; call(G.clamp4_222, undefined, t101570, uint32_t(3)); });
(void)({ const Value t101575 = ({ const Value t101571 = K_49095; ({ const Value t101572[] = {listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.9 * num(({ const Value t101573 = L3_49100; ({ const Value t101574[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101573, NM(101), SITE(66894), t101574, uint32_t(4)); }); }))))}; invoke(t101571, NM(233), SITE(66895), t101572, uint32_t(2)); }); }); set(c2_49099, NM(25), t101575, SITE(66896)); t101575; });
(void)({ const Value t101576 = c2_49099; ({ const Value t101577[] = {Value((num(x_49161) - (num(r_49163) / 2.0))), Value((num(y_49162) - (num(r_49163) / 2.0))), r_49163, r_49163}; invoke(t101576, NM(44), SITE(66897), t101577, uint32_t(4)); }); });
}
} }
}
double zr_49120 = (z0_49102 - 3.0);
(void)({ Value t101579 = listed({f7271(Value(x02_49112), H6_49104, Value(zr_49120), K_49095), f7271(Value((x02_49112 - 96.0)), add(get(R3_49098, NM(422), SITE(66898)), Value(4.0)), Value(zr_49120), K_49095), f7271(Value((x02_49112 - 96.0)), Value((num(get(R3_49098, NM(422), SITE(66899))) - 1.0)), Value(zr_49120), K_49095), f7271(Value(x02_49112), Value((num(get(R3_49098, NM(422), SITE(66900))) - 1.0)), Value(zr_49120), K_49095)}); f7272(t101579, ({ const Value t101578[] = {listed({Value(156.0), Value(146.0), Value(130.0)})}; call(mat5_49105, undefined, t101578, uint32_t(1)); }), undefined, c2_49099, K_49095); });
for (Walk t101580(listed({x12_49113, Value(x02_49112)})); t101580.next();) { Value X_49164 = t101580.now();
{
Value P14_49165 = f126(K_49095, made(SHAPE(33), {({ const Value t101581 = K_49095; ({ const Value t101582[] = {X_49164, Value((z0_49102 - 2.0))}; invoke(t101581, NM(296), SITE(66901), t101582, uint32_t(2)); }); }), ({ const Value t101583 = K_49095; ({ const Value t101584[] = {H6_49104, Value((z0_49102 - 2.0))}; invoke(t101583, NM(297), SITE(66902), t101584, uint32_t(2)); }); }), Value(({ Value t101585 = get(K_49095, NM(181), SITE(66903)); (num(t101585) / num(add(Value((z0_49102 - 2.0)), get(K_49095, NM(285), SITE(66904))))); })), mat5_49105, ({ const Value t101586 = K_49095; ({ const Value t101587[] = {get(K_49095, NM(48), SITE(66905)), Value(0.6)}; invoke(t101586, NM(233), SITE(66906), t101587, uint32_t(2)); }); }), get(T4_49097, NM(126), SITE(66907))}), undefined);
(void)({ const Value t101588 = P14_49165; ({ const Value t101589[] = {Value((-3.0)), Value((-16.0)), Value(6.0), Value(25.0), listed({Value(172.0), Value(160.0), Value(142.0)})}; invoke(t101588, NM(82), SITE(66908), t101589, uint32_t(5)); }); });
(void)({ const Value t101590 = P14_49165; ({ const Value t101591[] = {listed({listed({Value((-3.6)), Value(9.0)}), listed({Value((-2.0)), Value(12.4)}), listed({Value(2.0), Value(12.4)}), listed({Value(3.6), Value(9.0)})}), ({ const Value t101592 = P14_49165; ({ const Value t101593[] = {listed({Value(96.0), Value(104.0), Value(104.0)})}; invoke(t101592, NM(249), SITE(66909), t101593, uint32_t(1)); }); })}; invoke(t101590, NM(245), SITE(66910), t101591, uint32_t(2)); }); });
(void)({ const Value t101594 = P14_49165; ({ const Value t101595[] = {Value((-1.4)), Value(2.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(2.8), Value(4.6), Value(double(i32(num(get(i_49096, NM(106), SITE(66911)))) & i32(511.0))), made(SHAPE(424), {Value(1.0), Value(0.3)})}; invoke(t101594, NM(254), SITE(66912), t101595, uint32_t(10)); }); });
}
}
{
Value l_49166 = Value(array());
{ double e_49167 = 0.0;
for (; (e_49167 < 7.0); (e_49167 = (e_49167 + 1.0))) {
{
double a2_49168 = ((x02_49112 - 12.0) - (e_49167 * 11.0)); double h4_49169 = (num(({ const Value t101597[] = {H6_49104, add(get(R3_49098, NM(422), SITE(66913)), Value(4.0)), Value((((e_49167 * 11.0) + 9.0) / 93.0))}; call(G.mix3_223, undefined, t101597, uint32_t(3)); })) - 2.4); Value f0_49170 = ({ const Value t101598 = get(K_49095, NM(78), SITE(66914)); ({ const Value t101599[] = {Value(a2_49168), Value(zr_49120)}; invoke(t101598, NM(53), SITE(66915), t101599, uint32_t(2)); }); });
if (((h4_49169 - num(f0_49170)) > 2.6)) {
(void)({ const Value t101600 = l_49166; ({ const Value t101601[] = {listed({Value(a2_49168), f0_49170, Value(h4_49169)})}; invoke(t101600, NM(2), SITE(66916), t101601, uint32_t(1)); }); });
}
}
} }
for (Walk t101602(l_49166); t101602.next();) { const Value t101603 = listOf(t101602.now()); Value a2_49171 = element(t101603, 0.0); Value f0_49172 = element(t101603, 1.0); Value h4_49173 = element(t101603, 2.0);
{
(void)({ const Value t101604 = c2_49099; invoke(t101604, NM(159), SITE(66917), nullptr, uint32_t(0)); });
(void)({ const Value t101605 = c2_49099; ({ Arr* t101606 = array(1); spread(t101606, f7271(Value((num(a2_49171) - 3.4)), f0_49172, Value(zr_49120), K_49095)); const Value t101606r = invoke(t101605, NM(166), SITE(66918), t101606->a, uint32_t(t101606->n)); keep(t101606); t101606r; }); });
(void)({ const Value t101607 = c2_49099; ({ Arr* t101608 = array(1); spread(t101608, ({ double t101609 = (num(a2_49171) - 3.4); f7271(Value(t101609), Value((num(add(f0_49172, h4_49173)) / 2.0)), Value(zr_49120), K_49095); })); const Value t101608r = invoke(t101607, NM(165), SITE(66919), t101608->a, uint32_t(t101608->n)); keep(t101608); t101608r; }); });
(void)({ const Value t101610 = c2_49099; ({ Arr* t101611 = array(2); spread(t101611, f7271(Value((num(a2_49171) - 3.0)), h4_49173, Value(zr_49120), K_49095)); spread(t101611, f7271(a2_49171, h4_49173, Value(zr_49120), K_49095)); const Value t101611r = invoke(t101610, NM(212), SITE(66920), t101611->a, uint32_t(t101611->n)); keep(t101611); t101611r; }); });
(void)({ const Value t101612 = c2_49099; ({ Arr* t101613 = array(2); spread(t101613, f7271(add(a2_49171, Value(3.0)), h4_49173, Value(zr_49120), K_49095)); spread(t101613, ({ Value t101614 = add(a2_49171, Value(3.4)); f7271(t101614, Value((num(add(f0_49172, h4_49173)) / 2.0)), Value(zr_49120), K_49095); })); const Value t101613r = invoke(t101612, NM(212), SITE(66921), t101613->a, uint32_t(t101613->n)); keep(t101613); t101613r; }); });
(void)({ const Value t101615 = c2_49099; ({ Arr* t101616 = array(1); spread(t101616, f7271(add(a2_49171, Value(3.4)), f0_49172, Value(zr_49120), K_49095)); const Value t101616r = invoke(t101615, NM(165), SITE(66922), t101616->a, uint32_t(t101616->n)); keep(t101616); t101616r; }); });
(void)({ const Value t101617 = c2_49099; invoke(t101617, NM(164), SITE(66923), nullptr, uint32_t(0)); });
(void)({ const Value t101619 = ({ const Value t101618[] = {listed({Value(74.0), Value(70.0), Value(68.0)})}; call(mat5_49105, undefined, t101618, uint32_t(1)); }); set(c2_49099, NM(25), t101619, SITE(66924)); t101619; });
(void)({ const Value t101620 = c2_49099; invoke(t101620, NM(161), SITE(66925), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// shopstreet 13003
Value w7277(const Call& c) { Globals& G = *now_; (void)c;     Value K_49192 = c[0]; Value i_49193 = c[1]; Value T4_49194 = c[2]; 
Value P14_49195 = f126(K_49192, T4_49194, undefined); const Value t101729 = K_49192; needObject(t101729); Value c2_49196 = get(t101729, NM(128), SITE(66995)); Value L3_49197 = get(t101729, NM(171), SITE(66996)); double W8_49198 = 8.4; double D9_49199 = 13.0;
(void)({ const Value t101730 = P14_49195; ({ const Value t101731[] = {listed({listed({Value((-W8_49198)), Value(0.0)}), f7279(Value((-W8_49198)), 0.0, Value(f7278(Value(D9_49199)))), f7279(Value(W8_49198), 0.0, Value(f7278(Value(D9_49199)))), listed({Value(W8_49198), Value(0.0)})}), listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t101730, NM(245), SITE(66997), t101731, uint32_t(2)); }); });
{
double u_49208 = f7278(Value(D9_49199)); const Value t101732 = listOf(f7279(Value((-W8_49198)), 0.0, Value(u_49208))); Value a2_49209 = element(t101732, 0.0); Value b_49210 = element(t101732, 1.0); const Value t101733 = listOf(f7279(Value(W8_49198), 0.0, Value(u_49208))); Value d_49211 = element(t101733, 0.0);
(void)({ const Value t101734 = P14_49195; ({ const Value t101735[] = {listed({listed({a2_49209, b_49210}), listed({a2_49209, add(b_49210, Value(4.0))}), listed({d_49211, add(b_49210, Value(4.0))}), listed({d_49211, b_49210})}), ({ const Value t101736 = K_49192; ({ const Value t101737[] = {get(get(K_49192, NM(171), SITE(66998)), NM(274), SITE(66999))}; invoke(t101736, NM(233), SITE(67000), t101737, uint32_t(1)); }); })}; invoke(t101734, NM(245), SITE(67001), t101735, uint32_t(2)); }); });
(void)({ const Value t101738 = P14_49195; ({ const Value t101739[] = {listed({listed({Value((-0.7)), b_49210}), listed({Value((-0.7)), Value(5.6)}), listed({Value(0.05), Value(6.9)}), listed({Value(0.8), Value(5.6)}), listed({Value(0.8), b_49210})}), ({ const Value t101740[] = {Value(0.86)}; call(G.stone_520, undefined, t101740, uint32_t(1)); })}; invoke(t101738, NM(245), SITE(67002), t101739, uint32_t(2)); }); });
(void)({ const Value t101741 = P14_49195; ({ const Value t101742[] = {Value((-0.35)), b_49210, Value(0.8), Value(1.5), listed({Value(74.0), Value(70.0), Value(68.0)}), Value(false)}; invoke(t101741, NM(82), SITE(67003), t101742, uint32_t(6)); }); });
for (Walk t101743(listed({Value((-1.35)), Value(0.55)})); t101743.next();) { Value q2_49212 = t101743.now();
{
(void)({ const Value t101744 = P14_49195; ({ const Value t101745[] = {q2_49212, b_49210, Value(0.9), Value((6.2 - num(b_49210))), ({ const Value t101746[] = {Value(0.94)}; call(G.stone_520, undefined, t101746, uint32_t(1)); })}; invoke(t101744, NM(82), SITE(67004), t101745, uint32_t(5)); }); });
(void)({ const Value t101747 = P14_49195; ({ const Value t101748[] = {add(q2_49212, Value(0.2)), Value(3.6), Value(0.5), Value(1.9), listed({Value(74.0), Value(76.0), Value(82.0)}), Value(false)}; invoke(t101747, NM(82), SITE(67005), t101748, uint32_t(6)); }); });
(void)({ const Value t101749 = P14_49195; ({ const Value t101750[] = {listed({listed({q2_49212, Value(6.2)}), listed({add(q2_49212, Value(0.45)), Value(9.4)}), listed({add(q2_49212, Value(0.9)), Value(6.2)})}), ({ const Value t101751[] = {Value(0.8)}; call(G.stone_520, undefined, t101751, uint32_t(1)); })}; invoke(t101749, NM(245), SITE(67006), t101750, uint32_t(2)); }); });
}
}
}
{ double e_49213 = (D9_49199 - 1.0);
for (; (e_49213 >= 0.0); (e_49213 = (e_49213 - 1.0))) {
for (Walk t101753(listed({Value((-1.0)), Value(1.0)})); t101753.next();) { Value d_49214 = t101753.now();
{
double u0_49215 = f7278(Value(e_49213)); double u1_49216 = f7278(Value((e_49213 + 1.0))); double h4_49217 = (12.0 + (5.0 * num(({ const Value t101754[] = {get(i_49193, NM(106), SITE(67007)), Value(e_49213), add(d_49214, Value(2.0))}; call(G.hash_226, undefined, t101754, uint32_t(3)); })))); Value q2_49218 = ({ Value t101756 = G.TINTS_521; element(t101756, double(i32((num(({ const Value t101755[] = {get(i_49193, NM(106), SITE(67008)), Value(e_49213), add(d_49214, Value(5.0))}; call(G.hash_226, undefined, t101755, uint32_t(3)); })) * 9.0)) | i32(0.0))); }); Value A3_49219 = f7279(Value((num(d_49214) * W8_49198)), 0.0, Value(u0_49215)); Value B12_49220 = f7279(Value((num(d_49214) * W8_49198)), h4_49217, Value(u0_49215)); Value C5_49221 = f7279(Value((num(d_49214) * W8_49198)), h4_49217, Value(u1_49216)); Value E2_49222 = f7279(Value((num(d_49214) * W8_49198)), 0.0, Value(u1_49216));
(void)({ const Value t101757 = P14_49195; ({ const Value t101758[] = {listed({A3_49219, B12_49220, C5_49221, E2_49222}), q2_49218}; invoke(t101757, NM(245), SITE(67009), t101758, uint32_t(2)); }); });
(void)({ const Value t101759 = P14_49195; ({ const Value t101760[] = {listed({A3_49219, B12_49220, C5_49221, E2_49222}), Value((less(d_49214, Value(0.0), 0) ? 0.1 : 0.22))}; invoke(t101759, NM(250), SITE(67010), t101760, uint32_t(2)); }); });
Value s2_49223 = listed({({ double t101762 = (num(d_49214) * W8_49198); f7279(Value(t101762), 0.3, ({ const Value t101761[] = {Value(u0_49215), Value(u1_49216), Value(0.1)}; call(G.mix3_223, undefined, t101761, uint32_t(3)); })); }), ({ double t101764 = (num(d_49214) * W8_49198); f7279(Value(t101764), 3.2, ({ const Value t101763[] = {Value(u0_49215), Value(u1_49216), Value(0.1)}; call(G.mix3_223, undefined, t101763, uint32_t(3)); })); }), ({ double t101766 = (num(d_49214) * W8_49198); f7279(Value(t101766), 3.2, ({ const Value t101765[] = {Value(u0_49215), Value(u1_49216), Value(0.9)}; call(G.mix3_223, undefined, t101765, uint32_t(3)); })); }), ({ double t101768 = (num(d_49214) * W8_49198); f7279(Value(t101768), 0.3, ({ const Value t101767[] = {Value(u0_49215), Value(u1_49216), Value(0.9)}; call(G.mix3_223, undefined, t101767, uint32_t(3)); })); })});
(void)({ const Value t101769 = P14_49195; ({ const Value t101770[] = {s2_49223, ({ const Value t101771 = K_49192; ({ const Value t101772[] = {({ const Value t101773 = K_49192; ({ const Value t101774[] = {({ const Value t101775 = L3_49197; ({ const Value t101776[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t101775, NM(267), SITE(67011), t101776, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(({ double t101779 = (0.85 * num(({ const Value t101777 = L3_49197; ({ const Value t101778[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t101777, NM(101), SITE(67012), t101778, uint32_t(4)); }); }))); (t101779 * ((less(get(K_49192, NM(102), SITE(67013)), Value(21.5), 1) || less(get(K_49192, NM(102), SITE(67014)), Value(7.0), 0)) ? 0.5 : 1.0)); }))}; invoke(t101773, NM(234), SITE(67015), t101774, uint32_t(3)); }); })}; invoke(t101771, NM(233), SITE(67016), t101772, uint32_t(1)); }); }), Value((e_49213 < 4.0))}; invoke(t101769, NM(245), SITE(67017), t101770, uint32_t(3)); }); });
(void)({ const Value t101780 = P14_49195; ({ const Value t101781[] = {listed({({ double t101783 = (num(d_49214) * W8_49198); f7279(Value(t101783), 3.3, ({ const Value t101782[] = {Value(u0_49215), Value(u1_49216), Value(0.06)}; call(G.mix3_223, undefined, t101782, uint32_t(3)); })); }), ({ double t101785 = (num(d_49214) * W8_49198); f7279(Value(t101785), 4.0, ({ const Value t101784[] = {Value(u0_49215), Value(u1_49216), Value(0.06)}; call(G.mix3_223, undefined, t101784, uint32_t(3)); })); }), ({ double t101787 = (num(d_49214) * W8_49198); f7279(Value(t101787), 4.0, ({ const Value t101786[] = {Value(u0_49215), Value(u1_49216), Value(0.94)}; call(G.mix3_223, undefined, t101786, uint32_t(3)); })); }), ({ double t101789 = (num(d_49214) * W8_49198); f7279(Value(t101789), 3.3, ({ const Value t101788[] = {Value(u0_49215), Value(u1_49216), Value(0.94)}; call(G.mix3_223, undefined, t101788, uint32_t(3)); })); })}), ({ Value t101790 = listed({listed({Value(150.0), Value(58.0), Value(52.0)}), listed({Value(58.0), Value(92.0), Value(130.0)}), listed({Value(70.0), Value(110.0), Value(86.0)}), listed({Value(196.0), Value(154.0), Value(70.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t101790, Jmod(num(add(add(Value((e_49213 * 2.0)), d_49214), Value(7.0))), 5.0)); }), Value(false)}; invoke(t101780, NM(245), SITE(67018), t101781, uint32_t(3)); }); });
if ((e_49213 < 6.0)) {
{ double f3_49224 = 0.0;
for (; (f3_49224 < 3.0); (f3_49224 = (f3_49224 + 1.0))) {
{ double k_49225 = 0.0;
for (; (k_49225 < 2.0); (k_49225 = (k_49225 + 1.0))) {
{
Value g_49226 = ({ const Value t101793[] = {Value(u0_49215), Value(u1_49216), Value((0.2 + (k_49225 * 0.42)))}; call(G.mix3_223, undefined, t101793, uint32_t(3)); }); Value g2_49227 = ({ const Value t101794[] = {Value(u0_49215), Value(u1_49216), Value((0.4 + (k_49225 * 0.42)))}; call(G.mix3_223, undefined, t101794, uint32_t(3)); }); double y_49228 = (5.0 + (f3_49224 * 3.0));
if (((y_49228 + 1.8) > h4_49217)) {
continue;
}
(void)({ const Value t101795 = P14_49195; ({ const Value t101796[] = {listed({f7279(Value((num(d_49214) * W8_49198)), y_49228, g_49226), f7279(Value((num(d_49214) * W8_49198)), (y_49228 + 1.7), g_49226), f7279(Value((num(d_49214) * W8_49198)), (y_49228 + 1.7), g2_49227), f7279(Value((num(d_49214) * W8_49198)), y_49228, g2_49227)}), ({ const Value t101797 = K_49192; ({ const Value t101798[] = {({ const Value t101799 = K_49192; ({ const Value t101800[] = {({ const Value t101801 = L3_49197; ({ const Value t101802[] = {listed({Value(76.0), Value(88.0), Value(98.0)})}; invoke(t101801, NM(267), SITE(67019), t101802, uint32_t(1)); }); }), G.WARM4_394, Value((0.85 * num(({ const Value t101803 = L3_49197; ({ const Value t101804[] = {({ const Value t101805[] = {get(i_49193, NM(106), SITE(67020)), Value(e_49213), Value(f3_49224)}; call(G.hash_226, undefined, t101805, uint32_t(3)); }), ({ const Value t101806[] = {get(i_49193, NM(106), SITE(67021)), Value(e_49213), Value((f3_49224 + 4.0))}; call(G.hash_226, undefined, t101806, uint32_t(3)); })}; invoke(t101803, NM(269), SITE(67022), t101804, uint32_t(2)); }); }))))}; invoke(t101799, NM(234), SITE(67023), t101800, uint32_t(3)); }); })}; invoke(t101797, NM(233), SITE(67024), t101798, uint32_t(1)); }); }), Value(false)}; invoke(t101795, NM(245), SITE(67025), t101796, uint32_t(3)); }); });
}
} }
} }
}
}
}
} }
Value doy_49202 = ({ const Value t101807[] = {K_49192}; call(G.doyOf_402, undefined, t101807, uint32_t(1)); }); bool xmas_49203 = (less(doy_49202, Value(328.0), 1) || less(doy_49202, Value(6.0), 0));
for (Walk t101808(listed({Value(6.0), Value(4.0), Value(2.4), Value(1.2)})); t101808.next();) { Value e_49229 = t101808.now();
{
double u_49230 = f7278(e_49229); Value l_49231 = Value(array());
{ double k_49232 = 0.0;
for (; (k_49232 <= 12.0); (k_49232 = (k_49232 + 1.0))) {
(void)({ const Value t101810 = l_49231; ({ const Value t101811[] = {({ double t101812 = ((-W8_49198) + (((2.0 * W8_49198) * k_49232) / 12.0)); f7279(Value(t101812), (8.6 - (1.4 * std::sin(((k_49232 / 12.0) * M_PI)))), Value(u_49230)); })}; invoke(t101810, NM(2), SITE(67026), t101811, uint32_t(1)); }); });
} }
(void)({ const Value t101813 = P14_49195; ({ const Value t101814[] = {listed({l_49231}), get(P14_49195, NM(239), SITE(67027)), Value(0.8)}; invoke(t101813, NM(246), SITE(67028), t101814, uint32_t(3)); }); });
if (xmas_49203) {
{ double k_49233 = 1.0;
for (; (k_49233 < 12.0); (k_49233 = (k_49233 + 1.0))) {
{
(void)({ const Value t101816 = P14_49195; ({ Arr* t101817 = array(4); spread(t101817, element(l_49231, k_49233)); t101817->push(Value(Jmax(1.2, ((0.3 * num(get(P14_49195, NM(235), SITE(67029)))) * (1.0 - u_49230))))); t101817->push(({ Value t101818 = listed({listed({Value(255.0), Value(214.0), Value(140.0)}), listed({Value(255.0), Value(236.0), Value(200.0)}), listed({Value(255.0), Value(190.0), Value(120.0)})}); element(t101818, Jmod(k_49233, 3.0)); })); t101817->push(Value(0.95)); const Value t101817r = invoke(t101816, NM(257), SITE(67030), t101817->a, uint32_t(t101817->n)); keep(t101817); t101817r; }); });
}
} }
}
}
}
if (less(get(get(K_49192, NM(171), SITE(67031)), NM(352), SITE(67032)), Value((-12.0)), 1)) {
{ double e_49234 = 0.0;
for (; (e_49234 < 16.0); (e_49234 = (e_49234 + 1.0))) {
{
double u_49235 = f7278(Value(((6.4 * (1.0 - (e_49234 / 16.0))) + 0.1))); Value v_49236 = ({ const Value t101820[] = {K_49192, Value(0.8), Value(0.3), ({ const Value t101821[] = {Value(e_49234), Value(4.0)}; call(G.hash_226, undefined, t101821, uint32_t(2)); })}; call(G.toFro_401, undefined, t101820, uint32_t(4)); }); const Value t101824 = listOf(f7279(({ double t101823 = (((num(({ const Value t101822[] = {Value(e_49234), get(i_49193, NM(106), SITE(67033))}; call(G.hash_226, undefined, t101822, uint32_t(2)); })) - 0.5) * W8_49198) * 1.7); add(Value(t101823), get(v_49236, NM(7), SITE(67034))); }), 0.0, Value(u_49235))); Value x_49237 = element(t101824, 0.0); Value y_49238 = element(t101824, 1.0); double k_49239 = (1.0 - u_49235); const Value t101827 = listOf(listed({({ const Value t101825 = P14_49195; ({ const Value t101826[] = {x_49237}; invoke(t101825, NM(83), SITE(67035), t101826, uint32_t(1)); }); })})); Value X_49240 = element(t101827, 0.0); double h4_49241 = ((1.72 * k_49239) * num(get(P14_49195, NM(235), SITE(67036))));
for (Walk t101828(listed({Value((-1.0)), Value(1.0)})); t101828.next();) { Value q2_49242 = t101828.now();
{
(void)({ const Value t101829 = c2_49196; invoke(t101829, NM(159), SITE(67037), nullptr, uint32_t(0)); });
(void)({ const Value t101830 = c2_49196; ({ const Value t101831[] = {add(X_49240, Value(((num(q2_49242) * h4_49241) * 0.02))), Value((num(({ const Value t101832 = P14_49195; ({ const Value t101833[] = {y_49238}; invoke(t101832, NM(241), SITE(67038), t101833, uint32_t(1)); }); })) - (h4_49241 * 0.5)))}; invoke(t101830, NM(166), SITE(67039), t101831, uint32_t(2)); }); });
(void)({ const Value t101834 = c2_49196; ({ const Value t101835[] = {add(X_49240, Value(({ double t101837 = (num(q2_49242) * h4_49241); (t101837 * (0.05 + (0.05 * std::fabs(std::sin(({ double t101836 = (num(get(K_49192, NM(123), SITE(67040))) * 2.6); (t101836 + e_49234); })))))); }))), ({ const Value t101838 = P14_49195; ({ const Value t101839[] = {y_49238}; invoke(t101838, NM(241), SITE(67041), t101839, uint32_t(1)); }); })}; invoke(t101834, NM(165), SITE(67042), t101835, uint32_t(2)); }); });
(void)({ const Value t101842 = ({ const Value t101840 = P14_49195; ({ const Value t101841[] = {listed({Value(58.0), Value(60.0), Value(68.0)})}; invoke(t101840, NM(173), SITE(67043), t101841, uint32_t(1)); }); }); set(c2_49196, NM(158), t101842, SITE(67044)); t101842; });
(void)({ const double t101843 = Jmax(0.8, (h4_49241 * 0.085)); set(c2_49196, NM(162), Value(t101843), SITE(67045)); t101843; });
(void)({ const Value t101844 = c2_49196; invoke(t101844, NM(163), SITE(67046), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t101845 = c2_49196; invoke(t101845, NM(159), SITE(67047), nullptr, uint32_t(0)); });
(void)({ const Value t101846 = c2_49196; ({ const Value t101847[] = {X_49240, Value((num(({ const Value t101848 = P14_49195; ({ const Value t101849[] = {y_49238}; invoke(t101848, NM(241), SITE(67048), t101849, uint32_t(1)); }); })) - (h4_49241 * 0.65))), Value((h4_49241 * 0.12)), Value((h4_49241 * 0.2)), Value(0.0), Value(0.0), Value(G.TAU7_392)}; invoke(t101846, NM(160), SITE(67049), t101847, uint32_t(7)); }); });
(void)({ const Value t101853 = ({ const Value t101850 = P14_49195; ({ const Value t101851[] = {({ Value t101852 = listed({listed({Value(150.0), Value(60.0), Value(56.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(72.0), Value(74.0), Value(78.0)}), listed({Value(190.0), Value(176.0), Value(150.0)}), listed({Value(90.0), Value(116.0), Value(90.0)})}); element(t101852, Jmod(e_49234, 5.0)); })}; invoke(t101850, NM(173), SITE(67050), t101851, uint32_t(1)); }); }); set(c2_49196, NM(25), t101853, SITE(67051)); t101853; });
(void)({ const Value t101854 = c2_49196; invoke(t101854, NM(161), SITE(67052), nullptr, uint32_t(0)); });
(void)({ const Value t101855 = c2_49196; invoke(t101855, NM(159), SITE(67053), nullptr, uint32_t(0)); });
(void)({ const Value t101856 = c2_49196; ({ const Value t101857[] = {X_49240, Value((num(({ const Value t101858 = P14_49195; ({ const Value t101859[] = {y_49238}; invoke(t101858, NM(241), SITE(67054), t101859, uint32_t(1)); }); })) - (h4_49241 * 0.92))), Value((h4_49241 * 0.085)), Value(0.0), Value(G.TAU7_392)}; invoke(t101856, NM(175), SITE(67055), t101857, uint32_t(5)); }); });
(void)({ const Value t101862 = ({ const Value t101860 = P14_49195; ({ const Value t101861[] = {listed({Value(190.0), Value(156.0), Value(132.0)})}; invoke(t101860, NM(173), SITE(67056), t101861, uint32_t(1)); }); }); set(c2_49196, NM(25), t101862, SITE(67057)); t101862; });
(void)({ const Value t101863 = c2_49196; invoke(t101863, NM(161), SITE(67058), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t101864[] = {K_49192, i_49193, Value((num(get(i_49193, NM(108), SITE(67059))) - 1.0)), listed({listed({Value((-5.6)), made(SHAPE(104), {TX(623)})}), listed({Value((-1.0)), made(SHAPE(1241), {Value(1.0), Value((num(get(K_49192, NM(123), SITE(67060))) * 5.0))})}), listed({Value(3.4), made(SHAPE(551), {TX(59)})}), listed({Value(6.0), made(SHAPE(183), {Value((-1.0))})})})}; call(G.people_527, undefined, t101864, uint32_t(4)); });
(void)({ const Value t101865 = P14_49195; ({ const Value t101866[] = {Value(0.0), Value(2.0), Value(12.0), listed({Value(255.0), Value(214.0), Value(160.0)}), Value(0.34)}; invoke(t101865, NM(259), SITE(67061), t101866, uint32_t(5)); }); });
for (Walk t101867(listed({Value((-1.0)), Value(1.0)})); t101867.next();) { Value d_49243 = t101867.now();
{
double a2_49244 = (less(d_49243, Value(0.0), 0) ? ((-W8_49198) - 15.0) : W8_49198);
(void)({ double t101868 = (16.5 + (2.0 * num(d_49243))); double t101869 = double(i32(num(add(get(i_49193, NM(106), SITE(67062)), d_49243))) & i32(1023.0)); f226(P14_49195, a2_49244, 15.0, t101868, t101869, get(P14_49195, NM(235), SITE(67063)), Value(true)); });
(void)({ const Value t101870 = P14_49195; ({ const Value t101871[] = {Value((a2_49244 + 0.5)), Value(0.2), Value(14.0), Value(3.0), ({ const Value t101872 = K_49192; ({ const Value t101873[] = {({ const Value t101874 = K_49192; ({ const Value t101875[] = {({ const Value t101876 = L3_49197; ({ const Value t101877[] = {listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t101876, NM(267), SITE(67064), t101877, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.85 * num(({ const Value t101878 = L3_49197; ({ const Value t101879[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t101878, NM(101), SITE(67065), t101879, uint32_t(4)); }); }))))}; invoke(t101874, NM(234), SITE(67066), t101875, uint32_t(3)); }); })}; invoke(t101872, NM(233), SITE(67067), t101873, uint32_t(1)); }); })}; invoke(t101870, NM(82), SITE(67068), t101871, uint32_t(5)); }); });
(void)({ const Value t101880 = P14_49195; ({ const Value t101881[] = {Value(a2_49244), Value(3.1), Value(15.0), Value(1.3), (less(d_49243, Value(0.0), 0) ? listed({Value(70.0), Value(72.0), Value(78.0)}) : listed({Value(150.0), Value(58.0), Value(52.0)}))}; invoke(t101880, NM(82), SITE(67069), t101881, uint32_t(5)); }); });
(void)({ const Value t101882 = P14_49195; ({ const Value t101883[] = {(less(d_49243, Value(0.0), 0) ? TX(6482) : TX(6483)), Value((a2_49244 + 7.5)), Value(3.34), Value(1.12)}; invoke(t101882, NM(37), SITE(67070), t101883, uint32_t(4)); }); });
}
}
return undefined;
}
// function 13234
Value w7290(const Call& c) { (void)c;   const Value s2_49286 = c.fn->held_()[0];  Value i_49287 = c[0]; 
return ({ const Value t102044[] = {({ const Value t102045 = s2_49286; ({ const Value t102046[] = {i_49287, add(i_49287, Value(2.0))}; invoke(t102045, NM(211), SITE(67195), t102046, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(67194)), undefined, t102044, uint32_t(2)); });
}
// stadel 14276
Value w7361(const Call& c) { Globals& G = *now_; (void)c;     Value K_49741 = c[0]; Value q2_49742 = c[1]; Value T4_49743 = c[2]; 
Value w_49744 = ({ const Value t103210[] = {K_49741, get(T4_49743, NM(7), SITE(68047)), get(T4_49743, NM(8), SITE(68048)), get(T4_49743, NM(235), SITE(68049)), get(q2_49742, NM(110), SITE(68050)), Value(function(w7362, "", 1, {T4_49743}, 2))}; call(G.hut_551, undefined, t103210, uint32_t(6)); });
(void)({ const Value t103211 = T4_49743; ({ const Value t103212[] = {({ Value t103214 = get(T4_49743, NM(7), SITE(68051)); add(t103214, Value(({ double t103213 = (num(w_49744) / 2.0); (t103213 * num(get(T4_49743, NM(235), SITE(68052)))); }))); }), get(T4_49743, NM(8), SITE(68053)), Value((num(w_49744) * 0.55))}; invoke(t103211, NM(315), SITE(68054), t103212, uint32_t(3)); }); });
return undefined;
}
// interchange 16177
Value w7464(const Call& c) { Globals& G = *now_; (void)c;     Value K_50662 = c[0]; Value i_50663 = c[1]; Value T4_50664 = c[2]; 
Value P14_50665 = f126(K_50662, T4_50664, undefined); double D9_50666 = 8.4; double W8_50667 = 230.0;
if (truthy(get(get(K_50662, NM(121), SITE(70059)), NM(1342), SITE(70060)))) {
(void)({ const Value t106222 = P14_50665; ({ const Value t106223[] = {listed({listed({Value(((-W8_50667) - 136.0)), Value((-0.9))}), listed({Value((W8_50667 + 136.0)), Value((-0.9))}), listed({Value((W8_50667 + 136.0)), Value((-50.0))}), listed({Value(((-W8_50667) - 136.0)), Value((-50.0))})}), get(T4_50664, NM(1288), SITE(70061)), Value(false)}; invoke(t106222, NM(245), SITE(70062), t106223, uint32_t(3)); }); });
}
(void)({ const Value t106224 = P14_50665; ({ const Value t106225[] = {listed({listed({Value(((-W8_50667) - 130.0)), Value((-1.0))}), listed({Value((-W8_50667)), Value((D9_50666 - 1.6))}), listed({Value(W8_50667), Value((D9_50666 - 1.6))}), listed({Value((W8_50667 + 130.0)), Value((-1.0))})}), get(T4_50664, NM(1288), SITE(70063)), Value(false)}; invoke(t106224, NM(245), SITE(70064), t106225, uint32_t(3)); }); });
(void)({ const Value t106226 = P14_50665; ({ const Value t106227[] = {listed({listed({Value(((-W8_50667) - 130.0)), Value((-0.6))}), listed({Value((-W8_50667)), Value(D9_50666)}), listed({Value(W8_50667), Value(D9_50666)}), listed({Value((W8_50667 + 130.0)), Value((-0.6))}), listed({Value((W8_50667 + 130.0)), Value((-2.0))}), listed({Value(W8_50667), Value((D9_50666 - 1.7))}), listed({Value((-W8_50667)), Value((D9_50666 - 1.7))}), listed({Value(((-W8_50667) - 130.0)), Value((-2.0))})}), listed({Value(162.0), Value(160.0), Value(152.0)})}; invoke(t106226, NM(245), SITE(70065), t106227, uint32_t(2)); }); });
(void)({ const Value t106228 = P14_50665; ({ const Value t106229[] = {listed({listed({Value((-60.0)), Value((D9_50666 - 1.6))}), listed({Value((-70.0)), Value((-3.0))}), listed({Value(70.0), Value((-3.0))}), listed({Value(60.0), Value((D9_50666 - 1.6))})}), ({ const Value t106230 = K_50662; ({ const Value t106231[] = {({ const Value t106232 = K_50662; ({ const Value t106233[] = {({ const Value t106234 = K_50662; ({ const Value t106235[] = {get(i_50663, NM(108), SITE(70066))}; invoke(t106234, NM(284), SITE(70067), t106235, uint32_t(1)); }); }), get(get(K_50662, NM(171), SITE(70068)), NM(78), SITE(70069)), Value(0.45)}; invoke(t106232, NM(234), SITE(70070), t106233, uint32_t(3)); }); })}; invoke(t106230, NM(233), SITE(70071), t106231, uint32_t(1)); }); }), Value(false)}; invoke(t106228, NM(245), SITE(70072), t106229, uint32_t(3)); }); });
for (Walk t106236(listed({Value((-34.0)), Value(0.0), Value(34.0)})); t106236.next();) { Value a2_50669 = t106236.now();
(void)({ const Value t106237 = P14_50665; ({ const Value t106238[] = {Value((num(a2_50669) - 1.0)), Value((-3.0)), Value(2.0), Value((D9_50666 + 1.4)), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t106237, NM(82), SITE(70073), t106238, uint32_t(5)); }); });
}
(void)({ const Value t106239 = P14_50665; ({ const Value t106240[] = {listed({listed({listed({Value((-W8_50667)), Value((D9_50666 + 1.0))}), listed({Value(W8_50667), Value((D9_50666 + 1.0))})})}), get(P14_50665, NM(239), SITE(70074)), Value(0.8)}; invoke(t106239, NM(246), SITE(70075), t106240, uint32_t(3)); }); });

{ double e_50671 = 0.0;
for (; (e_50671 < 13.0); (e_50671 = (e_50671 + 1.0))) {
{
double d_50672 = (truthy(double(i32(e_50671) & i32(1.0))) ? 1.0 : (-1.0)); Value x_50673 = ({ const Value t106242[] = {K_50662, Value(1300.0), Value(({ double t106244 = ((Jmod(e_50671, 4.0) == 1.0) ? 23.0 : 31.0); (t106244 + (2.0 * num(({ const Value t106243[] = {get(i_50663, NM(106), SITE(70076)), Value(e_50671)}; call(G.hash_226, undefined, t106243, uint32_t(2)); })))); })), ({ const Value t106245[] = {get(i_50663, NM(106), SITE(70077)), Value((e_50671 + 9.0))}; call(G.hash_226, undefined, t106245, uint32_t(2)); }), Value(d_50672)}; call(G.run_400, undefined, t106242, uint32_t(5)); });
if ((std::fabs(num(x_50673)) > (W8_50667 + 120.0))) {
continue;
}
bool lorry_50674 = (Jmod(e_50671, 4.0) == 1.0); double b_50675 = f7465(x_50673, D9_50666, W8_50667);
if (lorry_50674) {
{
(void)({ const Value t106246 = P14_50665; ({ const Value t106247[] = {Value((num(x_50673) - 6.0)), Value((b_50675 + 1.0)), Value(12.0), Value(2.9), ({ Value t106248 = listed({listed({Value(206.0), Value(204.0), Value(194.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t106248, Jmod(double(i32(e_50671) >> (u32(2.0) & 31)), 4.0)); })}; invoke(t106246, NM(82), SITE(70078), t106247, uint32_t(5)); }); });
(void)({ const Value t106249 = P14_50665; ({ const Value t106250[] = {((d_50672 > 0.0) ? add(x_50673, Value(6.4)) : Value((num(x_50673) - 8.6))), Value((b_50675 + 0.7)), Value(2.2), Value(2.6), listed({Value(150.0), Value(62.0), Value(52.0)})}; invoke(t106249, NM(82), SITE(70079), t106250, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t106251 = P14_50665; ({ const Value t106252[] = {listed({listed({Value((num(x_50673) - 2.2)), Value((b_50675 + 0.3))}), listed({Value((num(x_50673) - 2.1)), Value((b_50675 + 0.9))}), listed({Value((num(x_50673) - 1.2)), Value((b_50675 + 1.45))}), listed({add(x_50673, Value(0.8)), Value((b_50675 + 1.45))}), listed({add(x_50673, Value(1.6)), Value((b_50675 + 0.95))}), listed({add(x_50673, Value(2.2)), Value((b_50675 + 0.8))}), listed({add(x_50673, Value(2.2)), Value((b_50675 + 0.3))})}), ({ Value t106253 = listed({listed({Value(176.0), Value(180.0), Value(182.0)}), listed({Value(60.0), Value(70.0), Value(84.0)}), listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(210.0), Value(208.0), Value(200.0)})}); element(t106253, Jmod(e_50671, 4.0)); }), Value(less(get(T4_50664, NM(235), SITE(70080)), Value(1.4), 1))}; invoke(t106251, NM(245), SITE(70081), t106252, uint32_t(3)); }); });
}
}
(void)({ const Value t106254 = P14_50665; ({ const Value t106255[] = {add(x_50673, Value((d_50672 * (lorry_50674 ? 8.4 : 2.2)))), Value((b_50675 + 0.9)), Value(1.7), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(0.7)}; invoke(t106254, NM(257), SITE(70082), t106255, uint32_t(6)); }); });
(void)({ const Value t106256 = P14_50665; ({ const Value t106257[] = {Value((num(x_50673) - (d_50672 * (lorry_50674 ? 6.0 : 2.2)))), Value((b_50675 + 0.9)), Value(1.4), listed({Value(226.0), Value(50.0), Value(40.0)}), Value(0.9), Value(0.7)}; invoke(t106256, NM(257), SITE(70083), t106257, uint32_t(6)); }); });
}
} }
(void)({ const Value t106258 = P14_50665; ({ const Value t106259[] = {Value((-128.0)), Value(D9_50666), Value(0.8), Value(7.4), listed({Value(130.0), Value(134.0), Value(136.0)})}; invoke(t106258, NM(82), SITE(70084), t106259, uint32_t(5)); }); });
(void)({ const Value t106260 = P14_50665; ({ const Value t106261[] = {Value((-128.0)), Value((D9_50666 + 4.4)), Value(12.0), Value(3.0), listed({Value(38.0), Value(82.0), Value(146.0)})}; invoke(t106260, NM(82), SITE(70085), t106261, uint32_t(5)); }); });
if (less(get(T4_50664, NM(235), SITE(70086)), Value(1.0), 1)) {
(void)({ const Value t106262 = P14_50665; ({ const Value t106263[] = {listed({listed({listed({Value((-126.0)), Value((D9_50666 + 6.6))}), listed({Value((-119.0)), Value((D9_50666 + 6.6))})}), listed({listed({Value((-126.0)), Value((D9_50666 + 5.4))}), listed({Value((-121.0)), Value((D9_50666 + 5.4))})})}), listed({Value(232.0), Value(234.0), Value(232.0)}), Value(0.9)}; invoke(t106262, NM(246), SITE(70087), t106263, uint32_t(3)); }); });
}
return undefined;
}
// W8 16673
double f7510(double b_51006, double w_50993) { 
return (w_50993 * (1.12 - (0.1 * b_51006)));
}
// ropes 18119
Value w7626(const Call& c) { Globals& G = *now_; (void)c;     Value K_51518 = c[0]; Value q2_51519 = c[1]; Value T4_51520 = c[2]; 
if (!truthy(({ const Value t108242[] = {K_51518}; call(G.out_642, undefined, t108242, uint32_t(1)); }))) {
return undefined;
}
Value g_51521 = ({ const Value t108243[] = {K_51518, Value(70.0), Value(1.15), Value((num(({ const Value t108244 = T4_51520; ({ const Value t108245[] = {Value(1.0)}; invoke(t108244, NM(126), SITE(71316), t108245, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108243, uint32_t(4)); });
{ double e_51522 = 0.0;
for (; (e_51522 < 2.0); (e_51522 = (e_51522 + 1.0))) {
(void)({ const Value t108247 = K_51518; ({ const Value t108248[] = {Value(({ Value t108251 = ({ Value t108249 = get(q2_51519, NM(77), SITE(71317)); add(t108249, get(g_51521, NM(7), SITE(71318))); }); (num(t108251) - (({ Value t108250 = get(g_51521, NM(114), SITE(71319)); (num(t108250) * e_51522); }) * 1.4)); })), get(q2_51519, NM(108), SITE(71320)), ({ Obj* t108252 = object(7); copyInto(t108252, ({ const Value t108253 = K_51518; ({ const Value t108254[] = {({ Value t108255 = get(q2_51519, NM(110), SITE(71321)); add(t108255, Value(e_51522)); })}; invoke(t108253, NM(353), SITE(71322), t108254, uint32_t(1)); }); })); t108252->put(NM(111), Value(({ double t108256 = (num(get(g_51521, NM(80), SITE(71323))) * 4.4); (t108256 + e_51522); }))); t108252->put(NM(114), get(g_51521, NM(114), SITE(71324))); t108252->put(NM(57), TX(72)); t108252->put(NM(147), ({ Value t108257 = listed({TX(6564), TX(961)}); element(t108257, e_51522); })); t108252->put(NM(143), Value(4.0)); t108252->put(NM(144), ({ Value t108258 = listed({TX(6613), TX(6542)}); element(t108258, e_51522); })); Value{t108252}; })}; invoke(t108247, NM(125), SITE(71325), t108248, uint32_t(3)); }); });
} }
return undefined;
}
// path 20191
Value w7719(const Call& c) { Globals& G = *now_; (void)c;     Value q2_51930 = c[0]; 
(void)({ const Value t109263 = get(q2_51930, NM(236), SITE(71915)); set(q2_51930, NM(2679), t109263, SITE(71916)); t109263; });
for (Walk t109264(listed({TX(572), TX(6650), TX(1356), TX(3343), TX(2212), TX(6651), TX(6652), TX(6653), TX(6654)})); t109264.next();) { Value k_51931 = t109264.now();
if (equal(Value(kindOf(element(q2_51930, k_51931))), TX(100))) {
(void)({ const Value t109266 = (truthy(element(q2_51930, k_51931)) ? ({ const Value t109265[] = {element(q2_51930, k_51931)}; call(G.P3_714, undefined, t109265, uint32_t(1)); }) : null); put(q2_51930, k_51931, t109266); t109266; });
}
}
if (truthy(get(q2_51930, NM(531), SITE(71917)))) {
(void)({ const Value t109269 = ({ const Value t109267 = get(q2_51930, NM(531), SITE(71918)); ({ const Value t109268[] = {Value(function(w7720, "", 1, {}, 2))}; invoke(t109267, NM(16), SITE(71919), t109268, uint32_t(1)); }); }); set(q2_51930, NM(531), t109269, SITE(71920)); t109269; });
}
return q2_51930;
}
// rest 21596
Value w7817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_52308 = c[0]; Value t_52309 = c[1]; 
Value T4_52310 = get(self, NM(830), SITE(72966)); Value S37_52311 = get(self, NM(2711), SITE(72967)); Value M7_52312 = get(self, NM(611), SITE(72968)); Value here3_52314 = ({ const Value t110321[] = {get(T4_52310, NM(183), SITE(72969))}; construct(global(NM(454), SITE(72970)), t110321, uint32_t(1)); }); Value drop3_52315 = Value(function(w7819, "drop3", 1, {M7_52312, t_52309, self}, 2));
for (Walk t110322(({ const Value t110323 = M7_52312; invoke(t110323, NM(442), SITE(72971), nullptr, uint32_t(0)); })); t110322.next();) { Value o_52319 = t110322.now();
if (truthy(({ const Value t110330 = ({ const Value t110329 = ({ const bool t110326 = !truthy(({ const Value t110324 = here3_52314; ({ const Value t110325[] = {o_52319}; invoke(t110324, NM(57), SITE(72972), t110325, uint32_t(1)); }); })); t110326 ? Value(t110326) : get(o_52319, NM(523), SITE(72973)); }); truthy(t110329) ? t110329 : ({ const Value t110327 = S37_52311; ({ const Value t110328[] = {o_52319}; invoke(t110327, NM(57), SITE(72974), t110328, uint32_t(1)); }); }); }); truthy(t110330) ? t110330 : Value((f7818(o_52319, T4_52310) > 470.0)); }))) {
(void)({ const Value t110331[] = {o_52319}; call(drop3_52315, undefined, t110331, uint32_t(1)); });
}
}
Value wait_52316 = ({ const Value t110334 = ({ const Value t110332 = get(T4_52310, NM(183), SITE(72975)); ({ const Value t110333[] = {Value(function(w7820, "", 1, {S37_52311, M7_52312, T4_52310}, 2))}; invoke(t110332, NM(52), SITE(72976), t110333, uint32_t(1)); }); }); ({ const Value t110335[] = {Value(function(w7821, "", 2, {T4_52310}, 2))}; invoke(t110334, NM(67), SITE(72977), t110335, uint32_t(1)); }); });
(void)({ const Value t110338 = ({ const Value t110336 = get(self, NM(12), SITE(72978)); ({ const Value t110337[] = {Value(function(w7822, "", 1, {out10_52308, t_52309, self}, 2))}; invoke(t110336, NM(52), SITE(72979), t110337, uint32_t(1)); }); }); set(self, NM(12), t110338, SITE(72980)); t110338; });
for (Walk t110339(wait_52316); t110339.next();) { Value o_52324 = t110339.now();
{
if (!truthy(lengthOf(get(self, NM(470), SITE(72981)), SITE(72982)))) {
{
Value far7_52325 = null;
for (Walk t110340(({ const Value t110341 = M7_52312; invoke(t110341, NM(442), SITE(72983), nullptr, uint32_t(0)); })); t110340.next();) { Value q2_52326 = t110340.now();
if ((!truthy(far7_52325) || ({ double t110342 = f7818(q2_52326, T4_52310); (t110342 > f7818(far7_52325, T4_52310)); }))) {
(void)(far7_52325 = q2_52326);
}
}
if (truthy(({ const Value t110344 = far7_52325; !truthy(t110344) ? t110344 : Value(({ double t110343 = f7818(far7_52325, T4_52310); (t110343 > (f7818(o_52324, T4_52310) + 40.0)); })); }))) {
(void)({ const Value t110345[] = {far7_52325}; call(drop3_52315, undefined, t110345, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t110346 = M7_52312; ({ const Value t110347[] = {o_52324, ({ const Value t110348 = get(self, NM(470), SITE(72984)); invoke(t110348, NM(242), SITE(72985), nullptr, uint32_t(0)); })}; invoke(t110346, NM(179), SITE(72986), t110347, uint32_t(2)); }); });
}
}
for (Walk t110349(M7_52312); t110349.next();) { const Value t110350 = listOf(t110349.now()); Value o_52327 = element(t110350, 0.0); Value id_52328 = element(t110350, 1.0);
{
double full_52329 = ({ Value t110351 = get(o_52327, NM(594), SITE(72987)); (num(t110351) / Jmax(5.0, num(get(o_52327, NM(167), SITE(72988))))); }); Value pull2_52330 = ({ Value t110354 = ({ const Value t110352 = get(o_52327, NM(95), SITE(72989)); truthy(t110352) ? t110352 : Value(0.0); }); add(t110354, Value((full_52329 * Jpow(({ Value t110353 = get(o_52327, NM(167), SITE(72990)); (num(t110353) / num(get(o_52327, NM(13), SITE(72991)))); }), 3.0)))); });
(void)({ const Value t110355 = out10_52308; ({ const Value t110356[] = {made(SHAPE(1324), {id_52328, ({ const Value t110357[] = {o_52327}; call(G.rush_748, undefined, t110357, uint32_t(1)); }), Value(({ Value t110358 = get(o_52327, NM(77), SITE(72992)); (num(t110358) - num(get(T4_52310, NM(77), SITE(72993)))); })), ({ const Value t110359 = get(T4_52310, NM(1333), SITE(72994)); ({ const Value t110360[] = {o_52327}; invoke(t110359, NM(84), SITE(72995), t110360, uint32_t(1)); }); }), Value(({ Value t110361 = get(o_52327, NM(167), SITE(72996)); (num(t110361) * num(get(o_52327, NM(114), SITE(72997)))); })), ({ const Value t110362[] = {Value((num(pull2_52330) / full_52329)), Value(0.04), Value(1.0)}; call(G.clamp4_222, undefined, t110362, uint32_t(3)); })})}; invoke(t110355, NM(2), SITE(72998), t110356, uint32_t(1)); }); });
}
}
return undefined;
}
// function 22055
Value w7862(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_52535 = c.fn->held_()[0]; Box* far7_52536 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_52537 = c[0]; Value i_52538 = c[1]; 
if (({ double t110920 = std::fabs((num(get(q2_52537, NM(77), SITE(73641))) - num(s2_52535))); (t110920 > std::fabs((num(get(({ Value t110919 = get(self, NM(183), SITE(73642)); element(t110919, far7_52536->v); }), NM(77), SITE(73643))) - num(s2_52535)))); })) {
(void)(far7_52536->v = i_52538);
}
return undefined;
}
// function 22237
Value w7875(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value me_52597 = c.fn->held_()[0]; const double u_52599 = num(c.fn->held_()[1]); const Value t_52588 = c.fn->held_()[2]; const Value o_52598 = c.fn->held_()[3]; Box* lo_52595 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double w_52591 = num(c.fn->held_()[5]); Box* hi_52596 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value b_52600 = c[0]; Value n3_52601 = c[1]; 
double d_52602 = ({ Value t111076 = get(b_52600, NM(77), SITE(73806)); (num(t111076) - num(get(me_52597, NM(77), SITE(73807)))); }); Value L3_52603 = add(({ Value t111077 = get(b_52600, NM(182), SITE(73808)); add(t111077, get(me_52597, NM(182), SITE(73809))); }), Value(0.5));
if ((less(Value(d_52602), add(L3_52603, Value((Jmax(0.0, u_52599) * num(t_52588)))), 1) || (d_52602 < ({ double t111078 = (-num(L3_52603)); (t111078 + (Jmin(0.0, u_52599) * num(t_52588))); })))) {
return undefined;
}
Value y_52604 = ({ const Value t111079 = self; ({ const Value t111080[] = {o_52598, b_52600, n3_52601, ((u_52599 > 0.5) ? ({ const Value t111081[] = {Value(((d_52602 - num(L3_52603)) / u_52599)), Value(0.0), t_52588}; call(G.clamp4_222, undefined, t111081, uint32_t(3)); }) : Value(0.0)), Value(false)}; invoke(t111079, NM(2011), SITE(73810), t111080, uint32_t(5)); }); });
if (less(y_52604, Value((num(get(me_52597, NM(8), SITE(73811))) - 0.9)), 0)) {
(void)(lo_52595->v = Value(({ Value t111082 = lo_52595->v; Jmax(num(t111082), num(add(add(add(y_52604, get(b_52600, NM(4), SITE(73812))), Value(w_52591)), Value(0.06)))); })));
} else {
if (less(y_52604, add(get(me_52597, NM(8), SITE(73813)), Value(0.9)), 1)) {
(void)(hi_52596->v = Value(({ Value t111083 = hi_52596->v; Jmin(num(t111083), (((num(y_52604) - num(get(b_52600, NM(4), SITE(73814)))) - w_52591) - 0.06)); })));
}
}
return undefined;
}
// rate 22354
Value w7885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52661 = c[0]; 
return Value(({ double t111227 = ({ double t111225 = (1.25 * num(get(self, NM(642), SITE(73962)))); (t111225 * (truthy(get(o_52661, NM(593), SITE(73963))) ? 0.78 : 1.0)); }); Jmin(t111227, num(({ const Value t111226[] = {o_52661}; call(G.slide_806, undefined, t111226, uint32_t(1)); }))); }));
}
// photo 24997
Value w8121(const Call& c) { (void)c;      
return made(SHAPE(608), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// shiver 25037
Value w8146(const Call& c) { Globals& G = *now_; (void)c;     Value t_53864 = c[0]; 
return made(SHAPE(1400), {listed({Value((0.18 + (0.012 * num(({ const Value t114773[] = {Value((num(t_53864) * 40.0))}; call(G.sin2_846, undefined, t114773, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t114774[] = {Value((num(t_53864) * 37.0))}; call(G.sin2_846, undefined, t114774, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t114775[] = {Value((num(t_53864) * 43.0))}; call(G.sin2_846, undefined, t114775, uint32_t(1)); })))), Value((0.025 * num(({ const Value t114776[] = {({ const Value t114777[] = {Value((num(t_53864) * 5.0))}; call(G.sin2_846, undefined, t114777, uint32_t(1)); })}; call(G.abs_848, undefined, t114776, uint32_t(1)); })))), Value(0.14)});
}
// hx2 29563
Value w8305(const Call& c) { (void)c;     Value v_54465 = c[0]; 
return (equal(Value(kindOf(v_54465)), TX(100)) ? ({ const Value t115869 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t115870[] = {Value(function(w8306, "", 1, {v_54465}, 2))}; invoke(t115869, NM(16), SITE(78363), t115870, uint32_t(1)); }); }) : v_54465);
}
// hand 29792
static Sleeper g8342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54557 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t116205 = S37_54557; ({ const Value t116206[] = {({ const Value t116207 = S37_54557; ({ const Value t116208[] = {Value(12.0), Value(70.0)}; invoke(t116207, NM(115), SITE(78680), t116208, uint32_t(2)); }); })}; invoke(t116205, NM(856), SITE(78681), t116206, uint32_t(1)); }); })});
if (truthy(get(self, NM(2818), SITE(78682)))) {
continue;
}
Value a2_54558 = ({ const Value t116209 = S37_54557; ({ const Value t116210[] = {({ Obj* t116211 = object(5); copyInto(t116211, ({ const Value t116212 = S37_54557; ({ const Value t116213[] = {({ const Value t116214 = S37_54557; ({ const Value t116215[] = {TX(718), TX(886), TX(672)}; invoke(t116214, NM(919), SITE(78683), t116215, uint32_t(3)); }); })}; invoke(t116212, NM(909), SITE(78684), t116213, uint32_t(1)); }); })); t116211->put(NM(57), ({ 0.0; undefined; })); t116211->put(NM(143), Value(0.0)); t116211->put(NM(667), Value(0.0)); t116211->put(NM(654), TX(1327)); Value{t116211}; }), get(get(self, NM(221), SITE(78685)), NM(79), SITE(78686)), add(get(G.IN_1051, NM(533), SITE(78687)), Value(0.1))}; invoke(t116209, NM(448), SITE(78688), t116210, uint32_t(3)); }); });
(void)({ const bool t116216 = true; set(a2_54558, NM(431), Value(t116216), SITE(78689)); t116216; });
if (truthy(({ const Value t116217 = S37_54557; ({ const Value t116218[] = {Value(0.65)}; invoke(t116217, NM(221), SITE(78690), t116218, uint32_t(1)); }); }))) {
{
(void)({ const Value t116219 = TX(51); set(a2_54558, NM(57), t116219, SITE(78691)); t116219; });
(void)({ const Value t116220 = TX(929); set(a2_54558, NM(458), t116220, SITE(78692)); t116220; });
(void)({ const Value t116221 = TX(428); set(a2_54558, NM(149), t116221, SITE(78693)); t116221; });
{ Value i_54559 = ({ const Value t116223 = S37_54557; ({ const Value t116224[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t116223, NM(919), SITE(78694), t116224, uint32_t(3)); }); });
for (; truthy(({ const double t116225 = num(i_54559); i_54559 = Value((t116225 - 1.0)); t116225; })); ) {
{
Value q2_54560 = ({ const Value t116226 = self; ({ const Value t116227[] = {S37_54557}; invoke(t116226, NM(826), SITE(78695), t116227, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t116228 = a2_54558; ({ const Value t116229[] = {get(q2_54560, NM(7), SITE(78696)), get(q2_54560, NM(108), SITE(78697)), made(SHAPE(1421), {Value(true), Value(true)})}; invoke(t116228, NM(918), SITE(78698), t116229, uint32_t(3)); }); })});
(void)({ const Value t116230 = ({ 0.0; undefined; }); set(a2_54558, NM(57), t116230, SITE(78699)); t116230; });
(void)({ const double t116231 = 0.0; set(a2_54558, NM(458), Value(t116231), SITE(78700)); t116231; });
{ Value n3_54561 = ({ const Value t116233 = S37_54557; ({ const Value t116234[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t116233, NM(919), SITE(78701), t116234, uint32_t(3)); }); });
for (; truthy(({ const double t116235 = num(n3_54561); n3_54561 = Value((t116235 - 1.0)); t116235; })); ) {
{
(void)(co_await Each{({ const Value t116236 = a2_54558; ({ const Value t116237[] = {TX(180), ({ const Value t116238 = S37_54557; ({ const Value t116239[] = {Value(1.0), Value(2.0)}; invoke(t116238, NM(115), SITE(78702), t116239, uint32_t(2)); }); })}; invoke(t116236, NM(922), SITE(78703), t116237, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116240 = a2_54558; ({ const Value t116241[] = {TX(470), ({ const Value t116242 = S37_54557; ({ const Value t116243[] = {Value(0.8), Value(1.6)}; invoke(t116242, NM(115), SITE(78704), t116243, uint32_t(2)); }); })}; invoke(t116240, NM(922), SITE(78705), t116241, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t116244 = TX(626); set(a2_54558, NM(57), t116244, SITE(78706)); t116244; });
{ Value i_54562 = ({ const Value t116246 = S37_54557; ({ const Value t116247[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t116246, NM(919), SITE(78707), t116247, uint32_t(3)); }); });
for (; truthy(({ const double t116248 = num(i_54562); i_54562 = Value((t116248 - 1.0)); t116248; })); ) {
{
Value q2_54563 = ({ const Value t116249 = self; ({ const Value t116250[] = {S37_54557}; invoke(t116249, NM(826), SITE(78708), t116250, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t116251 = a2_54558; ({ const Value t116252[] = {get(q2_54563, NM(7), SITE(78709)), get(q2_54563, NM(108), SITE(78710)), made(SHAPE(1422), {Value(true), Value(0.8)})}; invoke(t116251, NM(918), SITE(78711), t116252, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t116253 = a2_54558; ({ const Value t116254[] = {TX(627), ({ const Value t116255 = S37_54557; ({ const Value t116256[] = {Value(4.0), Value(9.0)}; invoke(t116255, NM(115), SITE(78712), t116256, uint32_t(2)); }); }), made(SHAPE(104), {TX(626)})}; invoke(t116253, NM(922), SITE(78713), t116254, uint32_t(3)); }); })});
}
} }
(void)({ const Value t116257 = ({ 0.0; undefined; }); set(a2_54558, NM(57), t116257, SITE(78714)); t116257; });
}
}
(void)(co_await Each{({ const Value t116258 = a2_54558; ({ const Value t116259[] = {get(get(self, NM(221), SITE(78715)), NM(79), SITE(78716)), add(get(G.IN_1051, NM(533), SITE(78717)), Value(0.1)), made(SHAPE(1420), {Value(true)})}; invoke(t116258, NM(918), SITE(78718), t116259, uint32_t(3)); }); })});
(void)({ const bool t116260 = true; set(a2_54558, NM(928), Value(t116260), SITE(78719)); t116260; });
}
} }
co_return undefined;
}
Value w8342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30805
Value w8404(const Call& c) { (void)c;   const Value b_54826 = c.fn->held_()[0];  Value t_54827 = c[0]; 
return Value(f755(b_54826, get(t_54827, NM(82), SITE(79667)), Value(0.05), Value(0.05)));
}
// roofBird 31270
Value w8431(const Call& c) { (void)c;     Value kind3_54914 = c[0]; Value t117543 = c[1]; if (t117543.undef()) t117543 = Value(object()); Value o_54915 = t117543; 
return Value(function(w8432, "", 1, {kind3_54914, o_54915}, 0));
}
// group3 34579
Value w8477(const Call& c) { (void)c;     Value S37_55031 = c[0]; Value who4_55032 = c[1]; Value n3_55033 = c[2]; Value t118117 = c[3]; if (t118117.undef()) t118117 = TX(12); Value from3_55034 = t118117; Value t118118 = c[4]; if (t118118.undef()) t118118 = Value(1.0); Value gap3_55035 = t118118; 
return ({ const Value t118119 = global(NM(154), SITE(80292)); ({ const Value t118120[] = {made(SHAPE(11), {n3_55033}), Value(function(w8478, "", 2, {S37_55031, who4_55032, from3_55034, gap3_55035}, 2))}; invoke(t118119, NM(100), SITE(80293), t118120, uint32_t(2)); }); });
}
// function 36192
static Sleeper g8561(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55282 = c[0]; 
Value v_55283 = (co_await Each{({ const Value t119878 = S37_55282; ({ const Value t119879[] = {made(SHAPE(188), {TX(932), (equal(get(get(S37_55282, NM(939), SITE(81538)), NM(78), SITE(81539)), TX(53)) ? TX(1284) : (equal(get(get(S37_55282, NM(939), SITE(81536)), NM(78), SITE(81537)), TX(70)) ? TX(1994) : TX(946))), Value((num(get(get(S37_55282, NM(929), SITE(81540)), NM(861), SITE(81541))) - 4.0))})}; invoke(t119878, NM(930), SITE(81542), t119879, uint32_t(1)); }); })});
if (!truthy(v_55283)) {
co_return undefined;
}
Value a2_55284 = ({ const Value t119880 = v_55283; ({ const Value t119881[] = {TX(679)}; invoke(t119880, NM(924), SITE(81543), t119881, uint32_t(1)); }); });
(void)({ const Value t119882 = S37_55282; ({ const Value t119883[] = {TX(1052), Value((-16.0)), a2_55284}; invoke(t119882, NM(902), SITE(81544), t119883, uint32_t(3)); }); });
{ double i_55285 = 0.0;
for (; ({ double t119887 = i_55285; less(Value(t119887), ({ const Value t119885 = S37_55282; ({ const Value t119886[] = {Value(2.0), Value(3.0)}; invoke(t119885, NM(919), SITE(81545), t119886, uint32_t(2)); }); }), 0); }); (i_55285 = (i_55285 + 1.0))) {
{
(void)(co_await Each{({ const Value t119888 = a2_55284; ({ const Value t119889[] = {Value((num(get(v_55283, NM(533), SITE(81546))) - 0.4)), get(v_55283, NM(84), SITE(81547))}; invoke(t119888, NM(918), SITE(81548), t119889, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119890 = a2_55284; ({ const Value t119891[] = {TX(180), Value(1.6), made(SHAPE(183), {Value(1.0)})}; invoke(t119890, NM(922), SITE(81549), t119891, uint32_t(3)); }); })});
(void)({ const Value t119894 = ({ const Value t119892 = S37_55282; ({ const Value t119893[] = {TX(51), TX(928), TX(6750)}; invoke(t119892, NM(919), SITE(81550), t119893, uint32_t(3)); }); }); set(a2_55284, NM(57), t119894, SITE(81551)); t119894; });
(void)({ const Value t119896 = ({ const Value t119895 = (equal(get(a2_55284, NM(57), SITE(81552)), TX(6750)) ? TX(2141) : TX(929)); set(a2_55284, NM(113), t119895, SITE(81553)); t119895; }); set(a2_55284, NM(458), t119896, SITE(81554)); t119896; });
(void)(co_await Each{({ const Value t119897 = a2_55284; ({ const Value t119898[] = {get(get(S37_55282, NM(929), SITE(81555)), NM(861), SITE(81556)), get(G.Z_1127, NM(341), SITE(81557)), made(SHAPE(186), {Value(true), Value(1.0)})}; invoke(t119897, NM(918), SITE(81558), t119898, uint32_t(3)); }); })});
(void)({ const Value t119899 = ({ 0.0; undefined; }); set(a2_55284, NM(57), t119899, SITE(81559)); t119899; });
(void)({ const double t119900 = 0.0; set(a2_55284, NM(458), Value(t119900), SITE(81560)); t119900; });
(void)(co_await Each{({ const Value t119901 = a2_55284; ({ const Value t119902[] = {({ const Value t119903 = S37_55282; ({ const Value t119904[] = {Value(5.0), Value(9.0)}; invoke(t119903, NM(115), SITE(81561), t119904, uint32_t(2)); }); })}; invoke(t119901, NM(360), SITE(81562), t119902, uint32_t(1)); }); })});
if (truthy(({ const Value t119905 = S37_55282; ({ const Value t119906[] = {Value(0.3)}; invoke(t119905, NM(221), SITE(81563), t119906, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119907 = a2_55284; ({ const Value t119908[] = {TX(682), Value(2.4)}; invoke(t119907, NM(922), SITE(81564), t119908, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t119909 = a2_55284; ({ const Value t119910[] = {TX(920), Value(3.0), made(SHAPE(104), {TX(693)})}; invoke(t119909, NM(922), SITE(81565), t119910, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119911 = v_55283; ({ const Value t119912[] = {a2_55284}; invoke(t119911, NM(931), SITE(81566), t119912, uint32_t(1)); }); })});
(void)({ const Value t119913 = v_55283; invoke(t119913, NM(932), SITE(81567), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t119914 = S37_55282; ({ const Value t119915[] = {Value(1.5)}; invoke(t119914, NM(856), SITE(81568), t119915, uint32_t(1)); }); })});
(void)({ const Value t119916 = v_55283; invoke(t119916, NM(933), SITE(81569), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w8561(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8561(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 37641
Value w8660(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_55609 = c[0]; 
Value dt_55610 = ({ const Value t121104[] = {Value(({ Value t121106 = get(st4_55609, NM(123), SITE(82538)); (num(t121106) - num(({ const Value t121105 = get(self, NM(123), SITE(82539)); !t121105.none() ? t121105 : get(st4_55609, NM(123), SITE(82540)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp6_1168, undefined, t121104, uint32_t(3)); });
(void)({ const Value t121107 = get(st4_55609, NM(123), SITE(82541)); set(self, NM(123), t121107, SITE(82542)); t121107; });
(void)({ const Value t121108 = get(st4_55609, NM(929), SITE(82543)); set(self, NM(929), t121108, SITE(82544)); t121108; });
(void)({ const Value t121110 = ({ const Value t121109 = get(st4_55609, NM(939), SITE(82545)); truthy(t121109) ? t121109 : get(self, NM(939), SITE(82546)); }); set(self, NM(939), t121110, SITE(82547)); t121110; });
Value far7_55611 = ({ const Value t121111 = get(st4_55609, NM(322), SITE(82548)); !truthy(t121111) ? t121111 : Value((less(element(get(st4_55609, NM(322), SITE(82549)), 0.0), Value(45.0), 1) || less(element(get(st4_55609, NM(322), SITE(82550)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st4_55609, NM(322), SITE(82551)))) {
(void)({ const Value t121114 = (truthy(({ const bool t121113 = ({ Value t121112 = get(st4_55609, NM(805), SITE(82554)); equal(t121112, ({ 0.0; undefined; })); }); t121113 ? Value(t121113) : far7_55611; })) ? null : made(SHAPE(1460), {get(st4_55609, NM(805), SITE(82552)), get(st4_55609, NM(285), SITE(82553))})); set(self, NM(805), t121114, SITE(82555)); t121114; });
}
(void)({ const Value t121115 = (truthy(far7_55611) ? listed({Value((-14.0)), Value(15.0)}) : get(st4_55609, NM(322), SITE(82556))); set(self, NM(322), t121115, SITE(82557)); t121115; });
(void)({ const Value t121118 = (truthy(({ const Value t121117 = get(st4_55609, NM(846), SITE(82559)); !truthy(t121117) ? t121117 : Value(less(({ const Value t121116[] = {get(get(st4_55609, NM(846), SITE(82560)), NM(7), SITE(82561))}; call(G.abs7_1164, undefined, t121116, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st4_55609, NM(846), SITE(82558)) : null); set(self, NM(846), t121118, SITE(82562)); t121118; });
(void)({ const Value t121121 = (truthy(({ const Value t121120 = get(st4_55609, NM(846), SITE(82564)); !truthy(t121120) ? t121120 : Value(less(({ const Value t121119[] = {get(get(st4_55609, NM(846), SITE(82565)), NM(7), SITE(82566))}; call(G.abs7_1164, undefined, t121119, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st4_55609, NM(846), SITE(82563)) : null); set(self, NM(2439), t121121, SITE(82567)); t121121; });
(void)({ const Value t121125 = (truthy(({ const Value t121124 = get(self, NM(2439), SITE(82569)); !truthy(t121124) ? t121124 : Value(less(({ const Value t121122[] = {({ const Value t121123 = get(st4_55609, NM(167), SITE(82570)); truthy(t121123) ? t121123 : Value(0.0); })}; call(G.abs7_1164, undefined, t121122, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st4_55609, NM(167), SITE(82568)) : Value(0.0)); set(self, NM(544), t121125, SITE(82571)); t121125; });
if (!truthy(get(st4_55609, NM(929), SITE(82572)))) {
{
if (truthy(({ const Value t121126 = lengthOf(get(self, NM(2848), SITE(82573)), SITE(82574)); truthy(t121126) ? t121126 : lengthOf(get(self, NM(12), SITE(82575)), SITE(82576)); }))) {
(void)({ const Value t121127 = self; invoke(t121127, NM(178), SITE(82577), nullptr, uint32_t(0)); });
}
(void)({ const Value t121128 = null; set(self, NM(1200), t121128, SITE(82578)); t121128; });
return undefined;
}
}
if (({ Value t121129 = get(self, NM(1200), SITE(82579)); !equal(t121129, get(get(st4_55609, NM(929), SITE(82580)), NM(77), SITE(82581))); })) {
{
(void)({ const Value t121130 = self; invoke(t121130, NM(178), SITE(82582), nullptr, uint32_t(0)); });
(void)({ const Value t121131 = get(get(st4_55609, NM(929), SITE(82583)), NM(77), SITE(82584)); set(self, NM(1200), t121131, SITE(82585)); t121131; });
(void)({ const double t121132 = 0.0; set(self, NM(2849), Value(t121132), SITE(82586)); t121132; });
(void)({ const Value t121133 = self; invoke(t121133, NM(932), SITE(82587), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_55610)) {
return undefined;
}
(void)({ const Value t121134 = self; const Value t121136 = get(t121134, NM(122), SITE(82588)); const Value t121137 = add(t121136, dt_55610); set(t121134, NM(122), t121137, SITE(82589)); t121137; });
if (truthy(get(st4_55609, NM(120), SITE(82590)))) {
(void)({ const Value t121138 = self; const Value t121140 = get(t121138, NM(2849), SITE(82591)); const Value t121141 = add(t121140, dt_55610); set(t121138, NM(2849), t121141, SITE(82592)); t121141; });
} else {
if (less(({ const Value t121142[] = {get(st4_55609, NM(167), SITE(82593))}; call(G.abs7_1164, undefined, t121142, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t121144 = ({ const Value t121143[] = {Value(0.0), Value((num(get(self, NM(2849), SITE(82594))) - num(dt_55610)))}; call(G.max8_1163, undefined, t121143, uint32_t(2)); }); set(self, NM(2849), t121144, SITE(82595)); t121144; });
}
}
for (Walk t121145(get(get(self, NM(1399), SITE(82596)), NM(183), SITE(82597))); t121145.next();) { Value g_55612 = t121145.now();
if (truthy(({ const Value t121146 = get(g_55612, NM(1273), SITE(82598)); !truthy(t121146) ? t121146 : Value(less(get(g_55612, NM(122), SITE(82599)), Value(0.8), 3)); }))) {
{
(void)({ const bool t121147 = false; set(g_55612, NM(1273), Value(t121147), SITE(82600)); t121147; });
(void)({ const Value t121151 = ({ const Value t121148[] = {({ const Value t121149 = get(self, NM(303), SITE(82601)); truthy(t121149) ? t121149 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t121150 = self; invoke(t121150, NM(1269), SITE(82602), nullptr, uint32_t(0)); })))))}; call(G.max8_1163, undefined, t121148, uint32_t(2)); }); set(self, NM(303), t121151, SITE(82603)); t121151; });
Value S37_55613 = ({ const Value t121152[] = {self, made(SHAPE(1461), {TX(6776), Value(0.0), Value(true)}), made(SHAPE(197), {Value(({ Value t121153 = get(g_55612, NM(77), SITE(82604)); (num(t121153) - num(get(get(st4_55609, NM(929), SITE(82605)), NM(77), SITE(82606)))); })), Value((30.0 - num(get(g_55612, NM(854), SITE(82607)))))})}; construct(G.Scene_1178, t121152, uint32_t(3)); });
(void)({ const Value t121154 = get(S37_55613, NM(1391), SITE(82608)); ({ const Value t121155[] = {g_55612}; invoke(t121154, NM(2), SITE(82609), t121155, uint32_t(1)); }); });
(void)({ const Value t121156 = S37_55613; set(g_55612, NM(1989), t121156, SITE(82610)); t121156; });
(void)({ const Value t121157 = self; ({ const Value t121158[] = {S37_55613, ({ const Value t121159[] = {S37_55613, ({ const Value t121160 = S37_55613; ({ const Value t121161[] = {g_55612}; invoke(t121160, NM(2844), SITE(82611), t121161, uint32_t(1)); }); })}; call(G.visit_6080, undefined, t121159, uint32_t(2)); })}; invoke(t121157, NM(336), SITE(82612), t121158, uint32_t(2)); }); });
}
}
}
{ Value i_55614 = lengthOf(get(self, NM(2848), SITE(82613)), SITE(82614));
for (; truthy(({ const double t121163 = num(i_55614); i_55614 = Value((t121163 - 1.0)); t121163; })); ) {
{
Value S37_55615 = ({ Value t121164 = get(self, NM(2848), SITE(82615)); element(t121164, i_55614); });
Value on13_55616 = undefined;
{ try {
(void)(on13_55616 = ({ const Value t121166 = S37_55615; ({ const Value t121167[] = {dt_55610}; invoke(t121166, NM(397), SITE(82616), t121167, uint32_t(1)); }); }));
}
 catch (Thrown& t121165) { (void)t121165; Value e_55617 = t121165.v;
(void)(on13_55616 = Value(false));
if (truthy(get(self, NM(2850), SITE(82617)))) {
throw Thrown{({ const Value t121168 = global(NM(50), SITE(82618)); ({ const Value t121169[] = {e_55617, made(SHAPE(1462), {get(get(S37_55615, NM(890), SITE(82619)), NM(49), SITE(82620))})}; invoke(t121168, NM(427), SITE(82621), t121169, uint32_t(2)); }); })};
}
(void)({ const Value t121170 = global(NM(2281), SITE(82622)); ({ const Value t121171[] = {TX(6777), get(get(S37_55615, NM(890), SITE(82623)), NM(49), SITE(82624)), e_55617}; invoke(t121170, NM(36), SITE(82625), t121171, uint32_t(3)); }); });
} }
if (!truthy(on13_55616)) {
(void)({ const Value t121172 = self; ({ const Value t121173[] = {S37_55615}; invoke(t121172, NM(75), SITE(82626), t121173, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(419), SITE(82627)))) {
{
(void)({ const Value t121174 = get(self, NM(419), SITE(82628)); ({ const Value t121175[] = {dt_55610}; invoke(t121174, NM(397), SITE(82629), t121175, uint32_t(1)); }); });
{ try {
(void)({ const Value t121177 = get(self, NM(2851), SITE(82630)); ({ const Value t121178[] = {dt_55610}; invoke(t121177, NM(397), SITE(82631), t121178, uint32_t(1)); }); });
}
 catch (Thrown& t121176) { (void)t121176; Value e_55618 = t121176.v;
if (truthy(get(self, NM(2850), SITE(82632)))) {
throw Thrown{({ const Value t121179 = global(NM(50), SITE(82633)); ({ const Value t121180[] = {e_55618, made(SHAPE(1462), {TX(1136)})}; invoke(t121179, NM(427), SITE(82634), t121180, uint32_t(2)); }); })};
}
(void)({ const Value t121181 = global(NM(2281), SITE(82635)); ({ const Value t121182[] = {TX(1136), e_55618}; invoke(t121181, NM(36), SITE(82636), t121182, uint32_t(2)); }); });
(void)({ const Value t121184 = ({ const Value t121183 = null; set(self, NM(419), t121183, SITE(82637)); t121183; }); set(self, NM(2851), t121184, SITE(82638)); t121184; });
} }
}
}
if (truthy(get(self, NM(544), SITE(82639)))) {
{
for (Walk t121185(get(self, NM(2848), SITE(82640))); t121185.next();) { Value S37_55619 = t121185.now();
for (Walk t121186(get(S37_55619, NM(183), SITE(82641))); t121186.next();) { Value a2_55620 = t121186.now();
if (truthy(({ const bool t121189 = ((((!truthy(get(a2_55620, NM(936), SITE(82642))) && !truthy(get(a2_55620, NM(431), SITE(82643)))) && !truthy(get(a2_55620, NM(952), SITE(82644)))) && !less(get(a2_55620, NM(635), SITE(82645)), Value(0.3), 1)) && !equal(get(a2_55620, NM(56), SITE(82646)), TX(633))); !t121189 ? Value(t121189) : ({ const Value t121187 = self; ({ const Value t121188[] = {get(a2_55620, NM(7), SITE(82647)), get(a2_55620, NM(108), SITE(82648))}; invoke(t121187, NM(2847), SITE(82649), t121188, uint32_t(2)); }); }); }))) {
{
double u_55621 = ({ Value t121192 = get(a2_55620, NM(108), SITE(82650)); (num(t121192) - num(({ const Value t121190 = self; ({ const Value t121191[] = {get(a2_55620, NM(7), SITE(82651))}; invoke(t121190, NM(519), SITE(82652), t121191, uint32_t(1)); }); }))); }); Value e_55622 = ({ const Value t121193[] = {Value(0.0), Value((({ Value t121196 = ({ const Value t121194[] = {Value(({ Value t121195 = get(a2_55620, NM(7), SITE(82653)); (num(t121195) - num(get(get(self, NM(2439), SITE(82654)), NM(7), SITE(82655)))); }))}; call(G.abs7_1164, undefined, t121194, uint32_t(1)); }); (num(t121196) - (num(get(get(self, NM(2439), SITE(82656)), NM(58), SITE(82657))) / 2.0)); }) - 0.6))}; call(G.max8_1163, undefined, t121193, uint32_t(2)); }); Value v_55623 = ({ const Value t121197[] = {Value(({ double t121201 = (1.45 - num(({ const Value t121198[] = {Value(u_55621)}; call(G.abs7_1164, undefined, t121198, uint32_t(1)); }))); (t121201 / num(({ const Value t121199[] = {Value(0.25), Value(((num(e_55622) / num(({ const Value t121200[] = {get(self, NM(544), SITE(82658))}; call(G.abs7_1164, undefined, t121200, uint32_t(1)); }))) - 0.3))}; call(G.max8_1163, undefined, t121199, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp6_1168, undefined, t121197, uint32_t(3)); }); double q2_55624 = (num(v_55623) * num(dt_55610));
(void)({ const Value t121202 = a2_55620; const Value t121204 = get(t121202, NM(108), SITE(82659)); const Value t121205 = add(t121204, Value((((u_55621 < 0.0) ? (-1.0) : 1.0) * q2_55624))); set(t121202, NM(108), t121205, SITE(82660)); t121205; });
(void)({ const Value t121208 = ({ const Value t121206[] = {({ const Value t121207 = get(a2_55620, NM(2700), SITE(82661)); truthy(t121207) ? t121207 : Value(0.0); }), Value((num(dt_55610) * 1.5))}; call(G.max8_1163, undefined, t121206, uint32_t(2)); }); set(a2_55620, NM(2700), t121208, SITE(82662)); t121208; });
if (({ Value t121209 = get(a2_55620, NM(111), SITE(82663)); !equal(t121209, ({ 0.0; undefined; })); })) {
(void)({ const Value t121210 = a2_55620; ({ const Value t121211[] = {Value(q2_55624), v_55623}; invoke(t121210, NM(1722), SITE(82664), t121211, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t121214 = ({ const Value t121212 = get(self, NM(12), SITE(82665)); ({ const Value t121213[] = {Value(function(w8661, "", 1, {self}, 2))}; invoke(t121212, NM(52), SITE(82666), t121213, uint32_t(1)); }); }); set(self, NM(12), t121214, SITE(82667)); t121214; });
(void)({ const bool t121215 = false; set(get(self, NM(1399), SITE(82668)), NM(470), Value(t121215), SITE(82669)); t121215; });
if (truthy(({ const Value t121216 = get(st4_55609, NM(120), SITE(82670)); !truthy(t121216) ? t121216 : Value(less(get(self, NM(2849), SITE(82671)), Value(1.5), 1)); }))) {
(void)({ const Value t121217 = self; ({ const Value t121218[] = {dt_55610}; invoke(t121217, NM(1327), SITE(82672), t121218, uint32_t(1)); }); });
}
for (Walk t121219(get(self, NM(2848), SITE(82673))); t121219.next();) { Value S37_55626 = t121219.now();
for (Walk t121220(get(S37_55626, NM(183), SITE(82674))); t121220.next();) { Value a2_55627 = t121220.now();
if (!truthy(get(a2_55627, NM(2852), SITE(82675)))) {
{
(void)({ const double t121221 = 1.0; set(a2_55627, NM(2852), Value(t121221), SITE(82676)); t121221; });
if (truthy(({ const Value t121223 = ({ const Value t121222 = get(a2_55627, NM(936), SITE(82677)); truthy(t121222) ? t121222 : get(a2_55627, NM(431), SITE(82678)); }); truthy(t121223) ? t121223 : get(a2_55627, NM(952), SITE(82679)); }))) {
continue;
}
double sg_55628 = (({ Value t121225 = get(a2_55627, NM(7), SITE(82680)); less(t121225, Value((num(({ Value t121224 = element(get(self, NM(322), SITE(82681)), 0.0); add(t121224, element(get(self, NM(322), SITE(82682)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_55629 = 0.0;
for (; truthy(({ const bool t121229 = (n3_55629 < 20.0); !t121229 ? Value(t121229) : ({ const Value t121227 = get(get(self, NM(1399), SITE(82683)), NM(183), SITE(82684)); ({ const Value t121228[] = {Value(function(w8662, "", 1, {a2_55627, self}, 2))}; invoke(t121227, NM(55), SITE(82685), t121228, uint32_t(1)); }); }); })); (n3_55629 = (n3_55629 + 1.0))) {
(void)({ const Value t121230 = a2_55627; const Value t121232 = get(t121230, NM(7), SITE(82686)); const Value t121233 = add(t121232, Value((sg_55628 * 0.5))); set(t121230, NM(7), t121233, SITE(82687)); t121233; });
} }
}
}
}
}
return undefined;
}
// lane 37940
Value w8715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55784 = c[0]; 
Value M7_55785 = get(self, NM(2439), SITE(83098));
return (({ Value t121631 = ({ const Value t121630[] = {Value((num(x_55784) - num(get(M7_55785, NM(7), SITE(83102)))))}; call(G.abs7_1164, undefined, t121630, uint32_t(1)); }); less(t121631, Value((num(get(M7_55785, NM(58), SITE(83103))) / 2.0)), 0); }) ? get(M7_55785, NM(108), SITE(83099)) : Value((30.0 - ({ double t121629 = ({ double t121626 = (30.0 - num(get(M7_55785, NM(108), SITE(83100)))); (t121626 * num(({ const Value t121625[] = {x_55784, Value(14.1)}; call(G.lat_1007, undefined, t121625, uint32_t(2)); }))); }); (t121629 / num(({ const Value t121627[] = {Value(1.0), ({ const Value t121628[] = {get(M7_55785, NM(7), SITE(83101)), Value(14.1)}; call(G.lat_1007, undefined, t121628, uint32_t(2)); })}; call(G.max8_1163, undefined, t121627, uint32_t(2)); }))); }))));
}
// function 38015
Value w8727(const Call& c) { (void)c;   Box* z0_55818 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_55820 = c.fn->held_()[1];  const Value t121793 = listOf(c[0]); Value z2_55849 = element(t121793, 0.0); 
return Value((({ double t121794 = (num(z2_55849) - num(z0_55818->v)); (t121794 * (num(z2_55849) - num(z1_55820))); }) < 0.0));
}
// guitarcase 38325
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value K_56172 = c[0]; Value a2_56173 = c[1]; Value x_56174 = c[2]; Value y_56175 = c[3]; Value m3_56176 = c[4]; Value t_56177 = c[5]; Value line8_56178 = c[6]; 
Value P14_56179 = ({ const Value t122242[] = {K_56172, a2_56173, x_56174, y_56175, m3_56176, line8_56178}; call(G.pen2_1186, undefined, t122242, uint32_t(6)); });
(void)({ const Value t122243 = P14_56179; ({ const Value t122244[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.5), Value(0.0)}), listed({Value(0.45), Value(0.12)}), listed({Value((-0.5)), Value(0.12)})}), ({ const Value t122245[] = {TX(75)}; call(t_56177, undefined, t122245, uint32_t(1)); })}; invoke(t122243, NM(278), SITE(83475), t122244, uint32_t(2)); }); });
if (truthy(get(a2_56173, NM(2831), SITE(83476)))) {
{ double i_56180 = 0.0;
for (; ({ double t122248 = i_56180; less(Value(t122248), ({ const Value t122247[] = {Value(5.0), get(a2_56173, NM(2831), SITE(83477))}; call(G.min8_1162, undefined, t122247, uint32_t(2)); }), 0); }); (i_56180 = (i_56180 + 1.0))) {
(void)({ const Value t122249 = P14_56179; ({ const Value t122250[] = {Value(((-0.3) + (i_56180 * 0.14))), Value(0.13), Value(0.025), ({ const Value t122251[] = {TX(319)}; call(t_56177, undefined, t122251, uint32_t(1)); }), Value(false)}; invoke(t122249, NM(231), SITE(83478), t122250, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 39781
Value w8864(const Call& c) { (void)c;     Value a2_56653 = c[0]; Value q2_56654 = c[1]; 
return add(a2_56653, element(q2_56654, 1.0));
}
// function 39899
Value w8873(const Call& c) { (void)c;     Value q2_56735 = c[0]; 
return get(q2_56735, NM(108), SITE(84499));
}
// t 44806
Value f9014(Value v_57246) { 
return ({ const Value t124636 = ({ const Value t124634 = v_57246; ({ const Value t124635[] = {Value(function(w9015, "", 1, {}, 2))}; invoke(t124634, NM(16), SITE(85074), t124635, uint32_t(1)); }); }); invoke(t124636, NM(17), SITE(85075), nullptr, uint32_t(0)); });
}
Value w9014(const Call& c) { (void)c;  return Value(f9014(c[0])); }
// basket 46155
Value w9039(const Call& c) { Globals& G = *now_; (void)c;      
return G.basket_1545;
}
// add10 48662
Value f9306(Value k_58542, double w_58543, Value l_58538) { 
return ({ const Value t126935 = l_58538; ({ const Value t126936[] = {listed({k_58542, Value(w_58543)})}; invoke(t126935, NM(2), SITE(86191), t126936, uint32_t(1)); }); });
}
// name 48713
Value w9315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_58562 = get(self, NM(1271), SITE(86249)); Value n3_58563 = get(self, NM(939), SITE(86250)); Value names6_58564 = made(SHAPE(1548), {TX(6934), TX(6954), TX(6955), TX(6946)});
if (truthy(({ const Value t126995 = ({ const Value t126994 = o_58562; !truthy(t126994) ? t126994 : Value(less(get(o_58562, NM(103), SITE(86251)), Value(0.05), 1)); }); !truthy(t126995) ? t126995 : Value(((equal(n3_58563, TX(6945)) || equal(n3_58563, TX(6944))) || equal(n3_58563, TX(6946)))); }))) {
return (less(get(o_58562, NM(889), SITE(86252)), Value(0.5), 1) ? (equal(n3_58563, TX(6946)) ? TX(6956) : TX(6951)) : n3_58563);
}
return ({ const Value t126996 = element(names6_58564, n3_58563); truthy(t126996) ? t126996 : n3_58563; });
}
// function 49750
Value w9389(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_58895 = c.fn->held_()[0]; const Value P14_58900 = c.fn->held_()[1]; const Value h4_58902 = c.fn->held_()[2];   
return ({ const Value t128584 = self; ({ const Value t128585[] = {c2_58895, P14_58900, ({ const Value t128586[] = {Value(7.0)}; call(h4_58902, undefined, t128586, uint32_t(1)); }), Value(0.0)}; invoke(t128584, NM(2205), SITE(87534), t128585, uint32_t(4)); }); });
}
// function 50095
Value w9421(const Call& c) { (void)c;   const Value c2_59080 = c.fn->held_()[0];  Value p_59152 = c[0]; Value i_59153 = c[1]; 
return ({ const Value t129203 = c2_59080; const Value t129204 = element(t129203, (truthy(i_59153) ? TX(102) : TX(103))); ({ const Value t129205[] = {element(p_59152, 0.0), element(p_59152, 1.0)}; call(t129204, t129203, t129205, uint32_t(2)); }); });
}
// function 50467
Value w9456(const Call& c) { (void)c;   const Value R3_59329 = c.fn->held_()[0];  Value i_59387 = c[0]; 
return element(get(R3_59329, NM(1385), SITE(88498)), i_59387);
}
// field 51072
Value w9490(const Call& c) { (void)c; Value self = c.self;     
return Value(1.0);
}
// leaf 51910
Value w9603(const Call& c) { (void)c;     Value p_60419 = c[0]; Value h4_60420 = c[1]; 
(void)({ const Value t131753 = p_60419; ({ const Value t131754[] = {glue({TX(1715), Value((num(h4_60420) * 0.1)), TX(197), Value((num(h4_60420) * 0.5)), TX(197), Value(((-num(h4_60420)) * 0.08)), TX(197), h4_60420}), Value(0.0), TX(7141), Value(0.012)}; invoke(t131753, NM(217), SITE(89940), t131754, uint32_t(4)); }); });
for (Walk t131755(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t131755.next();) { const Value t131756 = listOf(t131755.now()); Value y_60421 = element(t131756, 0.0); Value d_60422 = element(t131756, 1.0);
(void)({ const Value t131757 = p_60419; ({ const Value t131758[] = {glue({TX(4058), Value((num(h4_60420) * num(y_60421))), TX(7142), Value(((num(d_60422) * num(h4_60420)) * 0.16)), TX(197), Value((num(h4_60420) * 0.16)), TX(197), Value(((num(d_60422) * num(h4_60420)) * 0.34)), TX(197), Value((num(h4_60420) * 0.04)), TX(7142), Value((((-num(d_60422)) * num(h4_60420)) * 0.14)), TX(197), Value(((-num(h4_60420)) * 0.16)), TX(197), Value((((-num(d_60422)) * num(h4_60420)) * 0.34)), TX(197), Value(((-num(h4_60420)) * 0.04)), TX(3696)}), TX(4355), TX(7143), Value(0.005)}; invoke(t131757, NM(217), SITE(89941), t131758, uint32_t(4)); }); });
}
return undefined;
}
// function 52048
Value w9605(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60425 = c[0]; 
return ({ const Value t131766[] = {p2_60425}; call(G.gearbox_1517, undefined, t131766, uint32_t(1)); });
}
// function 52284
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value m3_60566 = c[0]; 
(void)(G.W2_1585 = m3_60566);
return m3_60566;
}
// vineyards 60528
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value X_62214 = c[0]; Value z_62215 = c[1]; Value base10_62216 = c[2]; Value k_62217 = c[3]; Value sd_62218 = c[4]; Value w_62219 = c[5]; 
Value V3_62220 = get(G.LEVEL3_1816, NM(2975), SITE(92504)); Value B12_62221 = ({ const Value t135887[] = {w_62219, X_62214}; call(G.far2_477, undefined, t135887, uint32_t(2)); }); Value R3_62222 = ({ const Value t135888[] = {sd_62218, add(Value(1430.0), k_62217), Value((num(X_62214) / ((num(z_62215) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t135888, uint32_t(3)); }); Value q2_62223 = ({ const Value t135889[] = {sd_62218, add(Value(1440.0), k_62217), Value((num(X_62214) / ((num(z_62215) * 0.16) + 60.0)))}; call(G.noise_227, undefined, t135889, uint32_t(3)); });
if (less(z_62215, Value(62.0), 0)) {
return Value(({ double t135891 = ({ Value t135890 = add(V3_62220, Value(2.0)); Jmax(num(t135890), (num(base10_62216) - 3.0)); }); (t135891 + (0.4 * num(q2_62223))); }));
}
if (less(z_62215, Value(80.0), 0)) {
return Value(({ double t135893 = ({ Value t135892 = add(V3_62220, Value(1.6)); Jmax(num(t135892), (num(base10_62216) - 5.0)); }); (t135893 + (0.4 * num(q2_62223))); }));
}
if (less(z_62215, B12_62221, 0)) {
return Value((num(V3_62220) - 3.0));
}
double d_62224 = (num(z_62215) - Jmax(80.0, num(B12_62221)));
return ({ Value t135895 = ({ Value t135894 = add(V3_62220, Value(4.0)); add(t135894, Value(((1.0 - std::exp(((-d_62224) / 900.0))) * (205.0 + (60.0 * num(R3_62222)))))); }); add(t135895, Value(((1.4 + (num(z_62215) * 0.008)) * num(q2_62223)))); });
}
// has 60670
Value w9962(const Call& c) { (void)c;     Value R3_62362 = c[0]; 
return get(R3_62362, NM(2976), SITE(92656));
}
// wineyard 61323
Value w10025(const Call& c) { Globals& G = *now_; (void)c;     Value K_62592 = c[0]; Value q2_62593 = c[1]; Value T4_62594 = c[2]; 
Value P14_62595 = f126(K_62592, T4_62594, undefined);
(void)({ const Value t136542 = P14_62595; ({ const Value t136543[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t136542, NM(246), SITE(92938), t136543, uint32_t(3)); }); });
if (less(get(K_62592, NM(276), SITE(92939)), Value(0.6), 0)) {
{ double e_62596 = 0.0;
for (; (e_62596 < 44.0); (e_62596 = (e_62596 + 1.0))) {
(void)({ const Value t136545 = P14_62595; ({ const Value t136546[] = {Value(((-3.7) + ((7.4 * num(({ double t136548 = e_62596; add(Value(t136548), ({ const Value t136547[] = {Value(e_62596), get(q2_62593, NM(110), SITE(92940))}; call(G.hash_226, undefined, t136547, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t136549[] = {Value(e_62596), Value(3.0)}; call(G.hash_226, undefined, t136549, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t136550[] = {Value(e_62596), Value(5.0)}; call(G.hash_226, undefined, t136550, uint32_t(2)); }))))), ({ const Value t136551 = K_62592; ({ const Value t136552[] = {({ Value t136553 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t136553, Jmod(e_62596, 3.0)); }), ({ Value t136554 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t136554, Jmod(e_62596, 3.0)); }), get(K_62592, NM(280), SITE(92941))}; invoke(t136551, NM(234), SITE(92942), t136552, uint32_t(3)); }); }), Value(false)}; invoke(t136545, NM(231), SITE(92943), t136546, uint32_t(5)); }); });
} }
}
(void)({ const Value t136555 = P14_62595; ({ const Value t136556[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t136555, NM(255), SITE(92944), t136556, uint32_t(5)); }); });
(void)({ const Value t136557 = P14_62595; ({ const Value t136558[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P14_62595, NM(239), SITE(92945)), Value(1.0)}; invoke(t136557, NM(246), SITE(92946), t136558, uint32_t(3)); }); });
(void)({ const Value t136559[] = {P14_62595, Value((-0.8)), Value(2.4)}; call(G.table4_1861, undefined, t136559, uint32_t(3)); });
if (truthy(({ const Value t136562 = ({ const Value t136561 = ({ const Value t136560[] = {K_62592}; call(G.warm6_1857, undefined, t136560, uint32_t(1)); }); !truthy(t136561) ? t136561 : Value(less(get(get(K_62592, NM(120), SITE(92947)), NM(103), SITE(92948)), Value(0.2), 0)); }); !truthy(t136562) ? t136562 : Value(less(get(get(K_62592, NM(171), SITE(92949)), NM(352), SITE(92950)), Value((-10.0)), 1)); }))) {
{
{ double e_62597 = 0.0;
for (; (e_62597 < 4.0); (e_62597 = (e_62597 + 1.0))) {
(void)({ const Value t136564[] = {K_62592, q2_62593, Value(((-1.2) + (e_62597 * 1.05))), made(SHAPE(1243), {TX(866), TX(1044), Value(((e_62597 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_62597) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_62597)}; call(G.one3_1859, undefined, t136564, uint32_t(5)); });
} }
}
}
(void)({ const Value t136565 = P14_62595; ({ const Value t136566[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_394, Value(1.0), Value(0.5)}; invoke(t136565, NM(257), SITE(92951), t136566, uint32_t(6)); }); });
return undefined;
}
// function 61907
Value w10077(const Call& c) { (void)c;   const Value h4_62808 = c.fn->held_()[0]; const Value s2_62810 = c.fn->held_()[1];  Value e_62815 = c[0]; 
double u_62816 = ({ double t137019 = (0.3 + (0.15 * num(e_62815))); (t137019 + (0.05 * num(({ const Value t137018[] = {s2_62810, add(Value(20.0), e_62815)}; call(h4_62808, undefined, t137018, uint32_t(2)); })))); }); double w_62817 = (0.03 + (0.085 * std::sin((M_PI * (0.18 + (0.8 * u_62816)))))); double d_62818 = (less(({ const Value t137020[] = {s2_62810, add(Value(30.0), e_62815)}; call(h4_62808, undefined, t137020, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return listed({listed({Value(((-w_62817) * d_62818)), Value((u_62816 - 0.04))}), listed({Value((((-w_62817) * 0.7) * d_62818)), Value((u_62816 + 0.03))}), listed({Value(((w_62817 * 0.5) * d_62818)), Value((u_62816 + 0.045))}), listed({Value(((w_62817 * 0.1) * d_62818)), Value(u_62816)})});
}
// function 62053
Value w10091(const Call& c) { (void)c;   const Value h4_62867 = c.fn->held_()[0];  Value i_62868 = c[0]; 
return ({ const Value t137197[] = {({ const Value t137198 = h4_62867; ({ const Value t137199[] = {i_62868, add(i_62868, Value(2.0))}; invoke(t137198, NM(211), SITE(93337), t137199, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(93336)), undefined, t137197, uint32_t(2)); });
}
// rig 62278
Value w10135(const Call& c) { Globals& G = *now_; (void)c;     Value name_63059 = c[0]; Value high4_63060 = c[1]; Value box10_63061 = c[2]; Value ribs3_63062 = c[3]; 
(void)({ Value t137484 = G.RIG_1915; ({ const Value t137483 = listed({({ const Value t137481[] = {box10_63061}; call(G.P24_1888, undefined, t137481, uint32_t(1)); }), ({ const Value t137482[] = {ribs3_63062}; call(G.P24_1888, undefined, t137482, uint32_t(1)); })}); put(t137484, name_63059, t137483); t137483; }); });
(void)({ Value t137489 = made(SHAPE(1617), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(7403), TX(7404), TX(7405), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_1912, TX(7406)}); f2392(name_63059, t137489, made(SHAPE(1618), {Value(3.4), Value((-12.3)), high4_63060, ({ const Value t137485[] = {({ const Value t137486[] = {box10_63061, Value((-3.0))}; call(G.slide2_1880, undefined, t137486, uint32_t(2)); })}; call(G.P24_1888, undefined, t137485, uint32_t(1)); }), ({ const Value t137487[] = {({ const Value t137488[] = {ribs3_63062, Value((-3.0))}; call(G.slide2_1880, undefined, t137488, uint32_t(2)); })}; call(G.P24_1888, undefined, t137487, uint32_t(1)); }), TX(7407), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// highland 63880
Value w10265(const Call& c) { Globals& G = *now_; (void)c;     Value X_63838 = c[0]; Value z_63839 = c[1]; Value base10_63840 = c[2]; Value k_63841 = c[3]; Value sd_63842 = c[4]; 
double off3_63843 = Jmax(0.0, (num(z_63839) - 36.0)); Value R3_63844 = ({ const Value t139894[] = {sd_63842, add(Value(1430.0), k_63841), Value((num(X_63838) / ((num(z_63839) * 0.9) + 320.0)))}; call(G.noise_227, undefined, t139894, uint32_t(3)); }); Value q2_63845 = ({ const Value t139895[] = {sd_63842, add(Value(1440.0), k_63841), Value((num(X_63838) / ((num(z_63839) * 0.2) + 60.0)))}; call(G.noise_227, undefined, t139895, uint32_t(3)); });
if (less(z_63839, Value(1200.0), 0)) {
return Value(({ Value t139898 = ({ Value t139896 = add(base10_63840, Value((off3_63843 * (0.03 + (0.06 * num(R3_63844)))))); add(t139896, Value(((1.0 + (off3_63843 * 0.01)) * num(q2_63845)))); }); (num(t139898) - (2.0 * num(({ const Value t139897[] = {Value(off3_63843), Value(0.0), Value(30.0)}; call(G.ease_225, undefined, t139897, uint32_t(3)); })))); }));
}
return ({ Value t139899 = add(base10_63840, Value((less(z_63839, Value(2500.0), 0) ? (120.0 + (90.0 * num(R3_63844))) : (less(z_63839, Value(5000.0), 0) ? (270.0 + (170.0 * num(R3_63844))) : (420.0 + (330.0 * num(R3_63844))))))); add(t139899, Value((16.0 * num(q2_63845)))); });
}
// function 65086
Value w10347(const Call& c) { Globals& G = *now_; (void)c;     Value e_64104 = c[0]; 
return ({ const Value t140281 = ({ const Value t140280[] = {e_64104}; call(G.dry_2003, undefined, t140280, uint32_t(1)); }); !truthy(t140281) ? t140281 : Value(less(get(get(e_64104, NM(120), SITE(95253)), NM(104), SITE(95254)), Value(17.0), 1)); });
}
// sh3 68535
Value f10694(Value q2_66115, double al_66116, Value K_66062, Value i_66063, Value L3_66070, Value d_66069) { if (missing(al_66116)) al_66116 = 1.0; 
return ({ const Value t145388 = K_66062; ({ const Value t145389[] = {({ const Value t145390 = K_66062; ({ const Value t145391[] = {({ const Value t145392 = K_66062; ({ const Value t145393[] = {({ const Value t145394 = K_66062; ({ const Value t145395[] = {get(i_66063, NM(108), SITE(98368)), ({ const Value t145396 = L3_66070; ({ const Value t145397[] = {q2_66115}; invoke(t145396, NM(267), SITE(98369), t145397, uint32_t(1)); }); })}; invoke(t145394, NM(284), SITE(98370), t145395, uint32_t(2)); }); }), get(L3_66070, NM(78), SITE(98371)), Value(0.1)}; invoke(t145392, NM(234), SITE(98372), t145393, uint32_t(3)); }); }), q2_66115, Value((0.35 + (0.65 * num(d_66069))))}; invoke(t145390, NM(234), SITE(98373), t145391, uint32_t(3)); }); }), Value(al_66116)}; invoke(t145388, NM(233), SITE(98374), t145389, uint32_t(2)); }); });
}
// marula 69946
Value w10798(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146539[] = {Value(5.0), Value(function(w10799, "", 1, {}, 2))}; call(G.set5_2117, undefined, t146539, uint32_t(2)); });
}
// ostriches 70322
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value K_66875 = c[0]; Value q2_66876 = c[1]; Value T4_66877 = c[2]; 
if ((less(({ const Value t146803 = T4_66877; ({ const Value t146804[] = {Value(2.0)}; invoke(t146803, NM(126), SITE(99085), t146804, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_66875, NM(171), SITE(99086)), NM(263), SITE(99087)), Value(0.3), 1))) {
{
const Value t146808 = listOf(({ Value t146806 = listed({TX(875), TX(7948), TX(7948)}); Value t146807 = ({ const Value t146805[] = {T4_66877, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t146805, uint32_t(4)); }); f2611(K_66875, q2_66876, T4_66877, t146806, t146807, 4.0, 9.0, 190.0, made(SHAPE(191), {Value(1.0)})); })); Value X_66878 = element(t146808, 0.0); Value dir_66879 = element(t146808, 1.0);
if (less(get(get(K_66875, NM(120), SITE(99088)), NM(488), SITE(99089)), Value(0.2), 0)) {
(void)({ const Value t146809 = K_66875; ({ const Value t146810[] = {Value((num(X_66878) - (num(dir_66879) * 1.0))), Value(function(w10863, "", 1, {q2_66876, K_66875}, 2)), get(q2_66876, NM(108), SITE(99090)), dir_66879, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t146809, NM(665), SITE(99091), t146810, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t146812 = listed({TX(875), TX(7948)}); f2609(K_66875, q2_66876, T4_66877, t146812, ({ const Value t146811[] = {T4_66877, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2162, undefined, t146811, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// hyenas 70371
Value w10871(const Call& c) { Globals& G = *now_; (void)c;     Value K_66922 = c[0]; Value q2_66923 = c[1]; Value T4_66924 = c[2]; 
(void)f2611(K_66922, q2_66923, T4_66924, TX(1097), ({ const Value t146909[] = {T4_66924, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t146909, uint32_t(4)); }), 3.0, 1.5, 90.0, undefined);
{ double j_66925 = 0.0;
for (; (j_66925 < 1.0); (j_66925 = (j_66925 + 1.0))) {
(void)f2617(K_66922, q2_66923, T4_66924, 10.0, 0.8);
} }
return undefined;
}
// function 72144
Value w11057(const Call& c) { (void)c;   const Value X_67908 = c.fn->held_()[0]; const Value z_67909 = c.fn->held_()[1]; const Value o_67910 = c.fn->held_()[2];  Value K2_67911 = c[0]; 
return f11055(K2_67911, X_67908, z_67909, Value(function(w11058, "", 0, {K2_67911, X_67908, z_67909, o_67910}, 2)));
}
// washing 73785
Value w11200(const Call& c) { Globals& G = *now_; (void)c;     Value K_68452 = c[0]; Value P14_68453 = c[1]; Value a2_68454 = c[2]; Value b_68455 = c[3]; Value h4_68456 = c[4]; Value seed2_68457 = c[5]; Value fill_68458 = c[6]; 
double n3_68459 = Jmax(3.0, double(i32(((num(b_68455) - num(a2_68454)) / 0.8)) | i32(0.0)));
(void)({ const Value t151236 = P14_68453; ({ const Value t151237[] = {listed({listed({listed({a2_68454, Value(0.0)}), listed({a2_68454, h4_68456})}), listed({listed({b_68455, Value(0.0)}), listed({b_68455, h4_68456})}), listed({listed({a2_68454, h4_68456}), listed({Value((num(add(a2_68454, b_68455)) / 2.0)), Value((num(h4_68456) - 0.2))}), listed({b_68455, h4_68456})})})}; invoke(t151236, NM(246), SITE(101907), t151237, uint32_t(1)); }); });
if (less(get(get(K_68452, NM(120), SITE(101908)), NM(103), SITE(101909)), Value(0.3), 1)) {
return undefined;
}
{ double e_68460 = 0.0;
for (; (e_68460 < n3_68459); (e_68460 = (e_68460 + 1.0))) {
{
Value x_68461 = ({ Value t151240 = add(a2_68454, Value(0.4)); add(t151240, Value((({ double t151239 = ((num(b_68455) - num(a2_68454)) - 0.8); (t151239 * e_68460); }) / n3_68459))); }); double s2_68462 = (0.06 * std::sin(({ double t151241 = (num(get(K_68452, NM(123), SITE(101910))) * 1.7); (t151241 + e_68460); })));
(void)({ const Value t151242 = P14_68453; ({ const Value t151243[] = {listed({listed({x_68461, Value((num(h4_68456) - 0.12))}), listed({add(x_68461, Value(0.5)), Value((num(h4_68456) - 0.12))}), listed({add(add(x_68461, Value(0.5)), Value(s2_68462)), Value(({ double t151245 = (num(h4_68456) - 0.8); (t151245 - (0.3 * num(({ const Value t151244[] = {seed2_68457, Value(e_68460)}; call(G.hash_226, undefined, t151244, uint32_t(2)); })))); }))}), listed({add(x_68461, Value(s2_68462)), Value(({ double t151247 = (num(h4_68456) - 0.8); (t151247 - (0.3 * num(({ const Value t151246[] = {seed2_68457, Value(e_68460)}; call(G.hash_226, undefined, t151246, uint32_t(2)); })))); }))})}), ({ const Value t151248[] = {({ Value t151250 = listed({listed({Value(196.0), Value(84.0), Value(74.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(168.0), Value(84.0)}), listed({Value(122.0), Value(146.0), Value(110.0)}), listed({Value(92.0), Value(84.0), Value(110.0)})}); element(t151250, double(i32((num(({ const Value t151249[] = {seed2_68457, Value(e_68460), Value(3.0)}; call(G.hash_226, undefined, t151249, uint32_t(3)); })) * 6.0)) | i32(0.0))); })}; call(fill_68458, undefined, t151248, uint32_t(1)); })}; invoke(t151242, NM(245), SITE(101911), t151243, uint32_t(2)); }); });
}
} }
return undefined;
}
// sail2 74241
Value f11230(double a2_68808, double h4_68809, double w_68810, Value P14_68806, Value T4_68795, double m3_68805, Value css12_68798) { Globals& G = *now_; 
(void)({ const Value t152342 = P14_68806; ({ const Value t152343[] = {listed({listed({Value((a2_68808 - (w_68810 * 0.5))), Value(4.0)}), listed({Value((a2_68808 - (w_68810 * 0.62))), Value((h4_68809 * 0.6)), Value((a2_68808 - (w_68810 * 0.3))), Value(h4_68809)}), listed({Value((a2_68808 + (w_68810 * 0.2))), Value((h4_68809 + 1.6))}), listed({Value((a2_68808 + (w_68810 * 0.72))), Value((h4_68809 * 0.55)), Value((a2_68808 + (w_68810 * 0.52))), Value(4.2)})}), ({ const Value t152344 = T4_68795; ({ const Value t152345[] = {listed({Value(172.0), Value(98.0), Value(58.0)})}; invoke(t152344, NM(240), SITE(102623), t152345, uint32_t(1)); }); })}; invoke(t152342, NM(481), SITE(102624), t152343, uint32_t(2)); }); });
if ((m3_68805 > 0.8)) {
(void)({ const Value t152346 = P14_68806; ({ const Value t152347[] = {({ const Value t152348 = listed({Value(0.3), Value(0.48), Value(0.66), Value(0.84)}); ({ const Value t152349[] = {Value(function(w11231, "", 1, {Value(a2_68808), Value(w_68810), Value(h4_68809)}, 2))}; invoke(t152348, NM(16), SITE(102625), t152349, uint32_t(1)); }); }), ({ const Value t152350[] = {G.BLACK11_2233, Value(0.3)}; call(css12_68798, undefined, t152350, uint32_t(2)); }), Value(0.7)}; invoke(t152346, NM(246), SITE(102626), t152347, uint32_t(3)); }); });
}
return undefined;
}
// walkers 74984
Value w11290(const Call& c) { Globals& G = *now_; (void)c;     Value K_69357 = c[0]; Value q2_69358 = c[1]; Value T4_69359 = c[2]; 
const Value t153928 = T4_69359; needObject(t153928); Value r_69360 = get(t153928, NM(126), SITE(103729)); double dir_69361 = (less(({ const Value t153929[] = {Value(1.0)}; call(r_69360, undefined, t153929, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69362 = (Jmod(({ double t153931 = (num(get(K_69357, NM(123), SITE(103730))) * 1.1); (t153931 + (num(({ const Value t153930[] = {Value(2.0)}; call(r_69360, undefined, t153930, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_69363 = add(get(q2_69358, NM(77), SITE(103731)), Value((dir_69361 * u_69362))); const Value t153933 = listOf(({ const Value t153932[] = {K_69357, X_69363, get(q2_69358, NM(108), SITE(103732))}; call(G.foot4_2283, undefined, t153932, uint32_t(3)); })); Value x_69364 = element(t153933, 0.0); Value y_69365 = element(t153933, 1.0); Value m3_69366 = element(t153933, 2.0); Value P14_69367 = ({ const Value t153934[] = {K_69357, x_69364, y_69365, m3_69366, get(T4_69359, NM(239), SITE(103733)), Value(dir_69361)}; call(G.pen5_2241, undefined, t153934, uint32_t(6)); }); Value f3_69368 = get(T4_69359, NM(161), SITE(103734)); double k_69369 = double(i32((num(({ const Value t153935[] = {Value(6.0)}; call(r_69360, undefined, t153935, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t153936[] = {Value(3.0)}; call(r_69360, undefined, t153936, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t153937[] = {K_69357, X_69363, get(q2_69358, NM(108), SITE(103735)), get(q2_69358, NM(110), SITE(103736)), made(SHAPE(1257), {Value((u_69362 * 4.2)), Value(dir_69361)})}; call(G.farmer_2285, undefined, t153937, uint32_t(5)); });
if (less(m3_69366, Value(3.0), 1)) {
{
double b_69370 = (0.05 * std::sin((u_69362 * 8.4)));
(void)({ const Value t153938 = P14_69367; ({ const Value t153939[] = {listed({listed({Value((-1.1)), Value((1.34 + b_69370))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_69370))})}), null, ({ const Value t153940[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_69368, undefined, t153940, uint32_t(1)); })}; invoke(t153938, NM(481), SITE(103737), t153939, uint32_t(3)); }); });
for (Walk t153941(listed({Value((-1.1)), Value(1.1)})); t153941.next();) { Value a2_69371 = t153941.now();
{
(void)({ const Value t153942 = P14_69367; ({ const Value t153943[] = {listed({listed({listed({a2_69371, Value((1.34 + b_69370))}), listed({Value((num(a2_69371) - 0.26)), Value((0.5 + b_69370))})}), listed({listed({a2_69371, Value((1.34 + b_69370))}), listed({add(a2_69371, Value(0.26)), Value((0.5 + b_69370))})})}), get(T4_69359, NM(239), SITE(103738)), Value(0.7)}; invoke(t153942, NM(246), SITE(103739), t153943, uint32_t(3)); }); });
(void)({ const Value t153944 = P14_69367; ({ const Value t153945[] = {listed({listed({Value((num(a2_69371) - 0.34)), Value((0.5 + b_69370))}), listed({a2_69371, Value((0.2 + b_69370)), add(a2_69371, Value(0.34)), Value((0.5 + b_69370))})}), ({ const Value t153946[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_69368, undefined, t153946, uint32_t(1)); })}; invoke(t153944, NM(481), SITE(103740), t153945, uint32_t(2)); }); });
(void)({ const Value t153947 = P14_69367; ({ const Value t153948[] = {({ const Value t153949[] = {Value(k_69369), a2_69371, Value((0.56 + b_69370)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t153949, uint32_t(7)); }), ({ const Value t153950[] = {({ Value t153951 = G.FRUIT3_2294; element(t153951, Jmod((k_69369 + (less(a2_69371, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_69368, undefined, t153950, uint32_t(1)); })}; invoke(t153947, NM(245), SITE(103741), t153948, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t153952 = K_69357; ({ const Value t153953[] = {X_69363, get(q2_69358, NM(108), SITE(103742)), ({ Obj* t153954 = object(4); copyInto(t153954, ({ const Value t153955 = K_69357; ({ const Value t153956[] = {get(q2_69358, NM(110), SITE(103743))}; invoke(t153955, NM(353), SITE(103744), t153956, uint32_t(1)); }); })); t153954->put(NM(111), Value((u_69362 * 4.2))); t153954->put(NM(114), Value(dir_69361)); t153954->put(NM(57), (less(({ const Value t153957[] = {Value(4.0)}; call(r_69360, undefined, t153957, uint32_t(1)); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); Value{t153954}; })}; invoke(t153952, NM(125), SITE(103745), t153953, uint32_t(3)); }); });
if (less(({ const Value t153958[] = {Value(5.0)}; call(r_69360, undefined, t153958, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153959 = K_69357; ({ const Value t153960[] = {Value((num(X_69363) - (dir_69361 * 0.7))), get(q2_69358, NM(108), SITE(103746)), ({ Obj* t153961 = object(4); copyInto(t153961, ({ const Value t153962 = K_69357; ({ const Value t153963[] = {add(get(q2_69358, NM(110), SITE(103747)), Value(3.0))}; invoke(t153962, NM(353), SITE(103748), t153963, uint32_t(1)); }); })); t153961->put(NM(111), Value((u_69362 * 6.0))); t153961->put(NM(114), Value(dir_69361)); t153961->put(NM(135), Value(0.62)); Value{t153961}; })}; invoke(t153959, NM(125), SITE(103749), t153960, uint32_t(3)); }); });
}
if (less(get(get(K_69357, NM(120), SITE(103750)), NM(103), SITE(103751)), Value(0.15), 1)) {
{
(void)({ const Value t153964 = P14_69367; ({ const Value t153965[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t153966[] = {element(G.FRUIT3_2294, k_69369)}; call(f3_69368, undefined, t153966, uint32_t(1)); })}; invoke(t153964, NM(481), SITE(103752), t153965, uint32_t(2)); }); });
(void)({ const Value t153967 = P14_69367; ({ const Value t153968[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t153967, NM(246), SITE(103753), t153968, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// coveredbridge 76245
Value w11343(const Call& c) { Globals& G = *now_; (void)c;     Value K_69686 = c[0]; Value i_69687 = c[1]; Value T4_69688 = c[2]; 
Value P14_69689 = ({ const Value t154876[] = {K_69686, i_69687, ({ Obj* t154877 = object(2); copyInto(t154877, T4_69688); t154877->put(NM(235), Value((num(get(T4_69688, NM(235), SITE(104309))) * 0.82))); Value{t154877}; })}; call(G.PT_2314, undefined, t154876, uint32_t(3)); }); const Value t154878 = K_69686; needObject(t154878); Value c2_69690 = get(t154878, NM(128), SITE(104310)); Value L3_69691 = get(t154878, NM(171), SITE(104311)); Value st4_69692 = ({ const Value t154879 = T4_69688; ({ const Value t154880[] = {listed({Value(176.0), Value(160.0), Value(136.0)})}; invoke(t154879, NM(240), SITE(104312), t154880, uint32_t(1)); }); }); Value pink_69693 = ({ const Value t154881 = T4_69688; ({ const Value t154882[] = {listed({Value(206.0), Value(142.0), Value(116.0)})}; invoke(t154881, NM(240), SITE(104313), t154882, uint32_t(1)); }); }); Value tile_69694 = ({ const Value t154883 = T4_69688; ({ const Value t154884[] = {listed({Value(124.0), Value(100.0), Value(84.0)})}; invoke(t154883, NM(240), SITE(104314), t154884, uint32_t(1)); }); }); Value wood4_69695 = ({ const Value t154885 = T4_69688; ({ const Value t154886[] = {listed({Value(112.0), Value(58.0), Value(48.0)})}; invoke(t154885, NM(240), SITE(104315), t154886, uint32_t(1)); }); });
(void)({ const Value t154887 = P14_69689; ({ const Value t154888[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(1.2)}), listed({Value((-14.0)), Value(1.4)}), listed({Value((-11.0)), Value(3.2)}), listed({Value(11.0), Value(3.2)}), listed({Value(14.0), Value(1.4)}), listed({Value(24.0), Value(1.2)}), listed({Value(24.0), Value(0.0)})}), st4_69692}; invoke(t154887, NM(245), SITE(104316), t154888, uint32_t(2)); }); });
for (Walk t154889(listed({Value((-5.2)), Value(5.2)})); t154889.next();) { Value a2_69696 = t154889.now();
{
(void)({ const Value t154890 = P14_69689; ({ const Value t154891[] = {listed({listed({Value((num(a2_69696) - 3.6)), Value(0.0)}), listed({Value((num(a2_69696) - 3.6)), Value(2.3), a2_69696, Value(2.6)}), listed({add(a2_69696, Value(3.6)), Value(2.3), add(a2_69696, Value(3.6)), Value(0.0)})}), ({ const Value t154892 = K_69686; ({ const Value t154893[] = {({ const Value t154894 = K_69686; ({ const Value t154895[] = {G.BLACK12_2310, get(L3_69691, NM(78), SITE(104317)), Value(0.4)}; invoke(t154894, NM(234), SITE(104318), t154895, uint32_t(3)); }); }), Value(0.8)}; invoke(t154892, NM(233), SITE(104319), t154893, uint32_t(2)); }); })}; invoke(t154890, NM(481), SITE(104320), t154891, uint32_t(2)); }); });
(void)({ const Value t154896 = P14_69689; ({ const Value t154897[] = {Value((num(a2_69696) - 4.6)), Value(0.0), Value(9.2), Value(1.1), st4_69692}; invoke(t154896, NM(82), SITE(104321), t154897, uint32_t(5)); }); });
(void)({ const Value t154898 = P14_69689; ({ const Value t154899[] = {Value((num(a2_69696) - 4.8)), Value(1.05), Value(9.6), Value(0.22), st4_69692}; invoke(t154898, NM(82), SITE(104322), t154899, uint32_t(5)); }); });
if (less(get(T4_69688, NM(235), SITE(104323)), Value(3.0), 1)) {
(void)({ const Value t154900 = P14_69689; ({ const Value t154901[] = {({ const Value t154902 = global(NM(154), SITE(104324)); ({ const Value t154903[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11344, "", 2, {a2_69696}, 2))}; invoke(t154902, NM(100), SITE(104325), t154903, uint32_t(2)); }); }), ({ const Value t154904[] = {K_69686, Value(0.2)}; call(G.shade5_2313, undefined, t154904, uint32_t(2)); }), Value(0.8)}; invoke(t154900, NM(246), SITE(104326), t154901, uint32_t(3)); }); });
}
}
}
(void)({ const Value t154905 = P14_69689; ({ const Value t154906[] = {Value((-11.0)), Value(3.2), Value(22.0), Value(3.0), pink_69693}; invoke(t154905, NM(82), SITE(104327), t154906, uint32_t(5)); }); });
{ double e_69699 = 0.0;
for (; (e_69699 < 7.0); (e_69699 = (e_69699 + 1.0))) {
{
double a2_69700 = ((-9.4) + (e_69699 * 2.9));
(void)({ const Value t154908 = P14_69689; ({ const Value t154909[] = {Value(a2_69700), Value(3.9), Value(1.5), Value(1.7), ({ const Value t154910[] = {K_69686, Value((0.1 + (0.1 * e_69699))), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t154910, uint32_t(3)); })}; invoke(t154908, NM(82), SITE(104328), t154909, uint32_t(5)); }); });
(void)({ const Value t154911 = P14_69689; ({ const Value t154912[] = {({ const Value t154913 = listed({Value(0.5), Value(1.0)}); ({ const Value t154914[] = {Value(function(w11345, "", 1, {Value(a2_69700)}, 2))}; invoke(t154913, NM(16), SITE(104329), t154914, uint32_t(1)); }); }), wood4_69695, Value(1.0)}; invoke(t154911, NM(246), SITE(104330), t154912, uint32_t(3)); }); });
}
} }
(void)({ const Value t154915 = P14_69689; ({ const Value t154916[] = {listed({listed({Value((-12.6)), Value(6.0)}), listed({Value((-11.4)), Value(6.2), Value((-10.6)), Value(8.2)}), listed({Value((-4.0)), Value(8.0)}), listed({Value((-3.4)), Value(9.4)}), listed({Value(3.4), Value(9.4)}), listed({Value(4.0), Value(8.0)}), listed({Value(10.6), Value(8.2)}), listed({Value(11.4), Value(6.2), Value(12.6), Value(6.0)})}), tile_69694}; invoke(t154915, NM(481), SITE(104331), t154916, uint32_t(2)); }); });
if (less(get(T4_69688, NM(235), SITE(104332)), Value(3.0), 1)) {
(void)({ const Value t154917 = P14_69689; ({ const Value t154918[] = {({ const Value t154919 = global(NM(154), SITE(104333)); ({ const Value t154920[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w11346, "", 2, {}, 2))}; invoke(t154919, NM(100), SITE(104334), t154920, uint32_t(2)); }); }), ({ const Value t154921[] = {K_69686, Value(0.18)}; call(G.shade5_2313, undefined, t154921, uint32_t(2)); }), Value(0.6)}; invoke(t154917, NM(246), SITE(104335), t154918, uint32_t(3)); }); });
}
for (Walk t154922(listed({Value((-1.0)), Value(1.0)})); t154922.next();) { Value d_69704 = t154922.now();
(void)({ const Value t154923 = P14_69689; ({ const Value t154924[] = {listed({listed({Value((num(d_69704) * 10.6)), Value(8.2)}), listed({Value((num(d_69704) * 11.6)), Value(8.2), Value((num(d_69704) * 11.8)), Value(9.2)})}), null, wood4_69695}; invoke(t154923, NM(481), SITE(104336), t154924, uint32_t(3)); }); });
}
(void)({ const Value t154925 = P14_69689; ({ const Value t154926[] = {Value((-2.6)), Value(3.2), Value(5.2), Value(3.8), pink_69693}; invoke(t154925, NM(82), SITE(104337), t154926, uint32_t(5)); }); });
(void)({ const Value t154927 = P14_69689; ({ const Value t154928[] = {Value((-1.9)), Value(5.7), Value(3.8), Value(0.8), ({ const Value t154929 = T4_69688; ({ const Value t154930[] = {listed({Value(70.0), Value(40.0), Value(34.0)})}; invoke(t154929, NM(240), SITE(104338), t154930, uint32_t(1)); }); })}; invoke(t154927, NM(82), SITE(104339), t154928, uint32_t(5)); }); });
(void)({ const Value t154931 = P14_69689; ({ const Value t154932[] = {Value((-0.9)), Value(3.3), Value(1.8), Value(2.3), ({ const Value t154933[] = {K_69686, Value(0.05), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t154933, uint32_t(3)); })}; invoke(t154931, NM(82), SITE(104340), t154932, uint32_t(5)); }); });
for (Walk t154934(listed({Value((-10.0)), Value((-6.6)), Value(6.6), Value(10.0)})); t154934.next();) { Value a2_69705 = t154934.now();
(void)({ const Value t154935[] = {K_69686, P14_69689, a2_69705, Value(5.4), ({ Value t154936 = G.NEON3_2236; element(t154936, (less(a2_69705, Value(0.0), 0) ? TX(45) : TX(1983))); }), Value(0.34)}; call(G.silk_2332, undefined, t154935, uint32_t(6)); });
}
for (Walk t154937(listed({Value((-1.0)), Value(1.0)})); t154937.next();) { Value d_69706 = t154937.now();
(void)({ const Value t154938 = P14_69689; ({ const Value t154939[] = {listed({listed({Value((num(d_69706) * 13.0)), Value(1.4)}), listed({Value((num(d_69706) * 13.0)), Value(2.5)}), listed({Value((num(d_69706) * 24.0)), Value(2.2)}), listed({Value((num(d_69706) * 24.0)), Value(1.2)})}), st4_69692}; invoke(t154938, NM(245), SITE(104341), t154939, uint32_t(2)); }); });
}
if (less(get(T4_69688, NM(235), SITE(104342)), Value(3.0), 1)) {
(void)({ const Value t154940 = K_69686; ({ const Value t154941[] = {add(get(i_69687, NM(77), SITE(104343)), Value(17.0)), Value((num(get(i_69687, NM(108), SITE(104344))) - 2.0)), ({ Obj* t154942 = object(3); copyInto(t154942, ({ const Value t154943 = K_69686; ({ const Value t154944[] = {get(i_69687, NM(106), SITE(104345))}; invoke(t154943, NM(353), SITE(104346), t154944, uint32_t(1)); }); })); t154942->put(NM(114), Value((-1.0))); t154942->put(NM(57), TX(624)); Value{t154942}; })}; invoke(t154940, NM(125), SITE(104347), t154941, uint32_t(3)); }); });
}
if (less(get(L3_69691, NM(203), SITE(104348)), Value(0.01), 1)) {
(void)({ const Value t154945[] = {K_69686, ({ const Value t154946 = P14_69689; ({ const Value t154947[] = {Value(0.0)}; invoke(t154946, NM(83), SITE(104349), t154947, uint32_t(1)); }); }), ({ const Value t154948 = P14_69689; ({ const Value t154949[] = {Value(5.0)}; invoke(t154948, NM(241), SITE(104350), t154949, uint32_t(1)); }); }), Value((12.0 * num(get(T4_69688, NM(235), SITE(104351))))), G.WARM13_2309, Value((0.22 * num(get(L3_69691, NM(203), SITE(104352)))))}; call(G.glow2_2242, undefined, t154945, uint32_t(6)); });
}
(void)({ c2_69690; undefined; });
return undefined;
}
// gable 76406
Value f11360(double a2_69820, double w_69821, double y_69822, double h4_69823, Value P14_69813, Value wall4_69815, double k_69812, Value beam2_69816, Value T4_69810, Value roof4_69817, Value K_69808, Value r_69811) { Globals& G = *now_; 
(void)({ const Value t155336 = P14_69813; ({ const Value t155337[] = {listed({listed({Value((a2_69820 - w_69821)), Value(y_69822)}), listed({Value((a2_69820 - w_69821)), Value((y_69822 + 3.2))}), listed({Value(a2_69820), Value(((y_69822 + 3.2) + h4_69823))}), listed({Value((a2_69820 + w_69821)), Value((y_69822 + 3.2))}), listed({Value((a2_69820 + w_69821)), Value(y_69822)})}), wall4_69815}; invoke(t155336, NM(245), SITE(104545), t155337, uint32_t(2)); }); });
if (!(k_69812 == 1.0)) {
(void)({ const Value t155338 = P14_69813; ({ const Value t155339[] = {listed({listed({listed({Value((a2_69820 - w_69821)), Value((y_69822 + 3.2))}), listed({Value((a2_69820 + w_69821)), Value((y_69822 + 3.2))})}), listed({listed({Value((a2_69820 - (w_69821 * 0.5))), Value(y_69822)}), listed({Value((a2_69820 - (w_69821 * 0.5))), Value(((y_69822 + 3.2) + (h4_69823 * 0.5)))})}), listed({listed({Value((a2_69820 + (w_69821 * 0.5))), Value(y_69822)}), listed({Value((a2_69820 + (w_69821 * 0.5))), Value(((y_69822 + 3.2) + (h4_69823 * 0.5)))})}), listed({listed({Value(a2_69820), Value((y_69822 + 3.2))}), listed({Value(a2_69820), Value(((y_69822 + 3.2) + h4_69823))})}), listed({listed({Value((a2_69820 - w_69821)), Value((y_69822 + 1.0))}), listed({Value((a2_69820 - (w_69821 * 0.5))), Value((y_69822 + 3.2))})}), listed({listed({Value((a2_69820 + w_69821)), Value((y_69822 + 1.0))}), listed({Value((a2_69820 + (w_69821 * 0.5))), Value((y_69822 + 3.2))})})}), beam2_69816, Value(Jmax(1.0, (0.18 * num(get(T4_69810, NM(235), SITE(104546))))))}; invoke(t155338, NM(246), SITE(104547), t155339, uint32_t(3)); }); });
}
(void)({ const Value t155340 = P14_69813; ({ const Value t155341[] = {listed({listed({listed({Value(((a2_69820 - w_69821) - 0.7)), Value((y_69822 + 2.6))}), listed({Value(a2_69820), Value(((y_69822 + 3.4) + h4_69823))}), listed({Value(((a2_69820 + w_69821) + 0.7)), Value((y_69822 + 2.6))})})}), roof4_69817, Value(Jmax(1.6, (0.5 * num(get(T4_69810, NM(235), SITE(104548))))))}; invoke(t155340, NM(246), SITE(104549), t155341, uint32_t(3)); }); });
(void)({ const Value t155342 = P14_69813; ({ const Value t155343[] = {Value((a2_69820 - 0.8)), Value((y_69822 + 0.8)), Value(1.6), Value(1.6), ({ const Value t155344[] = {K_69808, ({ const Value t155345[] = {Value(double(i32((30.0 + a2_69820)) | i32(0.0)))}; call(r_69811, undefined, t155345, uint32_t(1)); })}; call(G.pane3_2240, undefined, t155344, uint32_t(2)); })}; invoke(t155342, NM(82), SITE(104550), t155343, uint32_t(5)); }); });
return undefined;
}
// horsemen 76831
Value w11399(const Call& c) { Globals& G = *now_; (void)c;     Value K_70133 = c[0]; Value q2_70134 = c[1]; Value T4_70135 = c[2]; 
double n3_70136 = (1.0 + double(i32((num(({ const Value t156239 = T4_70135; ({ const Value t156240[] = {Value(1.0)}; invoke(t156239, NM(126), SITE(105098), t156240, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_70137 = (less(({ const Value t156241 = T4_70135; ({ const Value t156242[] = {Value(2.0)}; invoke(t156241, NM(126), SITE(105099), t156242, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_70138 = less(({ const Value t156243 = T4_70135; ({ const Value t156244[] = {Value(3.0)}; invoke(t156243, NM(126), SITE(105100), t156244, uint32_t(1)); }); }), Value(0.45), 0); double u_70139 = (run9_70138 ? (Jmod((Jmod(({ double t156247 = (num(get(K_70133, NM(123), SITE(105101))) * 2.0); (t156247 + (num(({ const Value t156245 = T4_70135; ({ const Value t156246[] = {Value(4.0)}; invoke(t156245, NM(126), SITE(105102), t156246, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_70140 = 0.0;
for (; (j_70140 < n3_70136); (j_70140 = (j_70140 + 1.0))) {
{
Value X_70141 = ({ Value t156249 = get(q2_70134, NM(77), SITE(105103)); add(t156249, Value((dir_70137 * (u_70139 - (j_70140 * 3.4))))); }); const Value t156251 = listOf(({ const Value t156250[] = {K_70133, X_70141, get(q2_70134, NM(108), SITE(105104))}; call(G.foot4_2283, undefined, t156250, uint32_t(3)); })); Value x_70142 = element(t156251, 0.0); Value y_70143 = element(t156251, 1.0); Value m3_70144 = element(t156251, 2.0); Value P14_70145 = ({ const Value t156252[] = {K_70133, x_70142, y_70143, m3_70144, get(T4_70135, NM(239), SITE(105105)), Value(dir_70137)}; call(G.pen5_2241, undefined, t156252, uint32_t(6)); }); Value f3_70146 = get(T4_70135, NM(161), SITE(105106)); Value a2_70147 = get(get(K_70133, NM(128), SITE(105107)), NM(45), SITE(105108));
if (run9_70138) {
(void)({ Value t156255 = get(K_70133, NM(128), SITE(105109)); ({ const double t156254 = (num(a2_70147) * num(({ const Value t156253[] = {Value(std::fabs(u_70139)), Value(36.0), Value(31.0)}; call(G.ease_225, undefined, t156253, uint32_t(3)); }))); set(t156255, NM(45), Value(t156254), SITE(105110)); t156254; }); });
}
(void)({ const Value t156256 = K_70133; ({ const Value t156257[] = {TX(977), X_70141, get(q2_70134, NM(108), SITE(105111)), made(SHAPE(1788), {Value(dir_70137), (run9_70138 ? Value(((u_70139 * 1.5) + j_70140)) : ({ 0.0; undefined; })), Value((run9_70138 ? 0.0 : (truthy(j_70140) ? 0.8 : 0.1))), ({ Value t156259 = listed({TX(8095), TX(6623), TX(8096), TX(8097)}); element(t156259, Jmod(double(i32(num(({ Value t156258 = get(q2_70134, NM(110), SITE(105112)); add(t156258, Value(j_70140)); }))) & i32(255.0)), 4.0)); }), ({ Value t156260 = get(K_70133, NM(123), SITE(105113)); add(t156260, Value(j_70140)); }), Value(0.84)})}; invoke(t156256, NM(946), SITE(105114), t156257, uint32_t(4)); }); });
double b_70148 = (run9_70138 ? (0.03 * std::sin((u_70139 * 3.0))) : 0.0);
(void)({ const Value t156261 = P14_70145; ({ const Value t156262[] = {listed({listed({Value((-0.34)), Value((1.3 + b_70148))}), listed({Value(0.0), Value((1.18 + b_70148)), Value(0.34), Value((1.3 + b_70148))}), listed({Value(0.3), Value((0.82 + b_70148))}), listed({Value((-0.3)), Value((0.82 + b_70148))})}), ({ const Value t156263[] = {({ Value t156264 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t156264, Jmod(j_70140, 3.0)); })}; call(f3_70146, undefined, t156263, uint32_t(1)); })}; invoke(t156261, NM(481), SITE(105115), t156262, uint32_t(2)); }); });
if ((run9_70138 || !truthy(j_70140))) {
{
(void)({ const Value t156265 = P14_70145; ({ const Value t156266[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_70148))}), listed({Value(0.26), Value((1.08 + b_70148))}), listed({Value(0.16), Value((0.7 + b_70148))})})}), ({ const Value t156267[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_70146, undefined, t156267, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_70144))))}; invoke(t156265, NM(246), SITE(105116), t156266, uint32_t(3)); }); });
(void)({ const Value t156268 = P14_70145; ({ const Value t156269[] = {listed({listed({Value((-0.2)), Value((1.3 + b_70148))}), listed({Value((-0.2)), Value((1.92 + b_70148))}), listed({Value(0.12), Value((1.94 + b_70148))}), listed({Value(0.18), Value((1.3 + b_70148))})}), ({ const Value t156270[] = {({ Value t156272 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t156272, Jmod(double(i32(num(({ Value t156271 = get(q2_70134, NM(110), SITE(105117)); add(t156271, Value(j_70140)); }))) & i32(255.0)), 3.0)); })}; call(f3_70146, undefined, t156270, uint32_t(1)); })}; invoke(t156268, NM(245), SITE(105118), t156269, uint32_t(2)); }); });
(void)({ const Value t156273 = P14_70145; ({ const Value t156274[] = {Value(0.0), Value((2.1 + b_70148)), Value(0.13), ({ const Value t156275[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70146, undefined, t156275, uint32_t(1)); })}; invoke(t156273, NM(231), SITE(105119), t156274, uint32_t(4)); }); });
(void)({ const Value t156276 = P14_70145; ({ const Value t156277[] = {listed({listed({Value((-0.15)), Value((2.08 + b_70148))}), listed({Value((-0.13)), Value((2.28 + b_70148))}), listed({Value(0.13), Value((2.28 + b_70148))}), listed({Value(0.15), Value((2.1 + b_70148))})}), ({ const Value t156278[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_70146, undefined, t156278, uint32_t(1)); })}; invoke(t156276, NM(245), SITE(105120), t156277, uint32_t(2)); }); });
(void)({ const Value t156279 = P14_70145; ({ const Value t156280[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_70148))}), listed({Value(0.5), Value((1.5 + b_70148))})})}), ({ const Value t156281[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_70146, undefined, t156281, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_70144))))}; invoke(t156279, NM(246), SITE(105121), t156280, uint32_t(3)); }); });
}
}
(void)({ const Value t156282 = a2_70147; set(get(K_70133, NM(128), SITE(105122)), NM(45), t156282, SITE(105123)); t156282; });
}
} }
return undefined;
}
// shadow2 77201
Value w11426(const Call& c) { Globals& G = *now_; (void)c;     Value K_70376 = c[0]; Value P14_70377 = c[1]; Value l_70378 = c[2]; Value t156913 = c[3]; if (t156913.undef()) t156913 = Value(0.13); Value a2_70379 = t156913; 
if (less(get(get(K_70376, NM(171), SITE(105558)), NM(262), SITE(105559)), Value(0.05), 1)) {
(void)({ const Value t156914 = P14_70377; ({ const Value t156915[] = {({ const Value t156916 = l_70378; ({ const Value t156917[] = {Value(function(w11427, "", 1, {K_70376, P14_70377}, 2))}; invoke(t156916, NM(16), SITE(105560), t156917, uint32_t(1)); }); }), ({ const Value t156918[] = {K_70376, Value((num(a2_70379) * num(get(get(K_70376, NM(171), SITE(105561)), NM(262), SITE(105562)))))}; call(G.shade6_2352, undefined, t156918, uint32_t(2)); }), Value(false)}; invoke(t156914, NM(245), SITE(105563), t156915, uint32_t(3)); }); });
}
return undefined;
}
// function 77901
Value w11468(const Call& c) { (void)c;     Value __70646 = c[0]; Value e_70647 = c[1]; 
return listed({listed({Value(((-28.0) - (num(e_70647) * 8.0))), Value(0.0)}), listed({Value(((-28.0) - (num(e_70647) * 8.0))), Value(2.6)})});
}
// function 78119
Value w11490(const Call& c) { (void)c;   const Value r_70812 = c.fn->held_()[0]; Box* e_70815 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_70817 = c[0]; 
return ({ const Value t158124[] = {add(a2_70817, Value((num(e_70815->v) * 7.0)))}; call(r_70812, undefined, t158124, uint32_t(1)); });
}
// mesas 78670
Value w11561(const Call& c) { Globals& G = *now_; (void)c;     Value X_71239 = c[0]; Value z_71240 = c[1]; Value base10_71241 = c[2]; Value k_71242 = c[3]; Value sd_71243 = c[4]; 
Value n3_71244 = ({ const Value t159297[] = {sd_71243, k_71242, X_71239, z_71240}; call(G.roll2_2393, undefined, t159297, uint32_t(4)); }); double off3_71245 = Jmax(0.0, (num(z_71240) - 45.0)); Value low9_71246 = add(add(base10_71241, Value(({ double t159299 = (num(({ const Value t159298[] = {Value(off3_71245), Value(10.0), Value(200.0)}; call(G.ease_225, undefined, t159298, uint32_t(3)); })) * 1.8); (t159299 * (num(n3_71244) - 0.1)); }))), Value((Jmin(off3_71245, 5000.0) * 0.004)));
if (less(z_71240, Value(1200.0), 0)) {
return low9_71246;
}
Value q2_71247 = ({ Value t159302 = ({ const Value t159300[] = {sd_71243, add(k_71242, Value(300.0)), Value((num(X_71239) / ((num(z_71240) * 0.17) + 520.0)))}; call(G.noise_227, undefined, t159300, uint32_t(3)); }); add(t159302, Value((0.1 * num(({ const Value t159301[] = {sd_71243, add(k_71242, Value(310.0)), Value((num(X_71239) / ((num(z_71240) * 0.03) + 90.0)))}; call(G.noise_227, undefined, t159301, uint32_t(3)); }))))); }); double sheet10_71248 = (less(z_71240, Value(2600.0), 0) ? 120.0 : (less(z_71240, Value(5000.0), 0) ? 190.0 : (less(z_71240, Value(9000.0), 0) ? 330.0 : (less(z_71240, Value(20000.0), 0) ? 560.0 : 900.0)))); double step4_71249 = ({ double t159305 = (0.6 * num(({ const Value t159303[] = {q2_71247, Value(0.02), Value(0.3)}; call(G.ease_225, undefined, t159303, uint32_t(3)); }))); (t159305 + (0.4 * num(({ const Value t159304[] = {q2_71247, Value(0.27), Value(0.315)}; call(G.ease_225, undefined, t159304, uint32_t(3)); })))); }); Value butte_71250 = ({ const Value t159306[] = {sd_71243, add(k_71242, Value(330.0)), Value((num(X_71239) / ((num(z_71240) * 0.05) + 160.0)))}; call(G.noise_227, undefined, t159306, uint32_t(3)); }); double b2_71251 = ({ double t159309 = (0.52 * num(({ const Value t159307[] = {butte_71250, Value(0.34), Value(0.6)}; call(G.ease_225, undefined, t159307, uint32_t(3)); }))); (t159309 + (0.3 * num(({ const Value t159308[] = {butte_71250, Value(0.58), Value(0.63)}; call(G.ease_225, undefined, t159308, uint32_t(3)); })))); });
return ({ Value t159310 = add(low9_71246, Value((sheet10_71248 * Jmax(step4_71249, (b2_71251 * 0.8))))); add(t159310, Value(((step4_71249 > 0.98) ? (3.0 * num(n3_71244)) : 0.0))); });
}
// buyers2 79972
Value w11618(const Call& c) { (void)c;     Value S37_71373 = c[0]; Value l_71374 = c[1]; 
return ({ const Value t159434 = S37_71373; ({ const Value t159435[] = {Value(function(w11619, "", 0, {l_71374, S37_71373}, 2))}; invoke(t159434, NM(1034), SITE(106989), t159435, uint32_t(1)); }); });
}
// back 80257
Value w11657(const Call& c) { Globals& G = *now_; (void)c;     Value K_71490 = c[0]; Value z_71491 = c[1]; 
if (!equal(z_71491, Value(95.0))) {
return undefined;
}
(void)({ const Value t159826[] = {K_71490, Value(84.0), Value(6.4), Value(function(w11658, "", 3, {K_71490}, 2))}; call(G.each2_2429, undefined, t159826, uint32_t(4)); });
return undefined;
}
// function 81288
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value K_71734 = c[0]; 
Value t_71735 = ({ const Value t160298 = get(K_71734, NM(197), SITE(107449)); ({ const Value t160299[] = {Value(function(w11731, "", 1, {K_71734}, 2))}; invoke(t160298, NM(355), SITE(107450), t160299, uint32_t(1)); }); }); Value look7_71736 = ({ const Value t160304 = t_71735; !truthy(t160304) ? t160304 : get(({ Value t160303 = get(K_71734, NM(372), SITE(107451)); element(t160303, get(({ const Value t160300 = get(K_71734, NM(119), SITE(107452)); ({ const Value t160301[] = {Value((num(({ Value t160302 = get(t_71735, NM(77), SITE(107453)); add(t160302, get(t_71735, NM(75), SITE(107454))); })) / 2.0))}; invoke(t160300, NM(87), SITE(107455), t160301, uint32_t(1)); }); }), NM(89), SITE(107456))); }), NM(91), SITE(107457)); });
if (truthy(({ const Value t160305 = t_71735; !truthy(t160305) ? t160305 : Value(!equal(look7_71736, TX(39))); }))) {
(void)({ const Value t160306[] = {K_71734, Value((equal(look7_71736, TX(156)) ? 0.34 : (truthy(look7_71736) ? 0.92 : 0.6)))}; call(G.stalls_2432, undefined, t160306, uint32_t(2)); });
}
return undefined;
}
// function 81805
Value w11775(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_71906 = c.fn->held_()[0];  Value _2_71907 = c[0]; Value e_71908 = c[1]; 
double a2_71909 = ((((num(e_71908) / 14.0) * M_PI) * 1.24) - (0.12 * M_PI)); double k_71910 = ({ double t160582 = (1.0 + ((0.13 * (num(({ const Value t160581[] = {s2_71906, e_71908, Value(21.0)}; call(G.hash_226, undefined, t160581, uint32_t(3)); })) - 0.5)) * 2.0)); (t160582 - (truthy(double(i32(num(e_71908)) & i32(1.0))) ? 0.05 : 0.0)); });
return listed({Value(((std::cos(a2_71909) * 1.12) * k_71910)), Value((0.92 + ((std::sin(a2_71909) * 1.08) * k_71910)))});
}
// X 81959
Value w11781(const Call& c) { (void)c;   const Value x_71974 = c.fn->held_()[0];   
return x_71974;
}
// wave 82070
double f11790(double q2_72072, Value time_72054) { 
return (0.35 * std::sin(((q2_72072 * 0.5) + (num(time_72054) * 5.0))));
}
// function 82231
Value w11804(const Call& c) { (void)c;     Value __72205 = c[0]; Value e_72206 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_72206) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_72206) * 4.0))), Value(1.7)})});
}
// boatforsale 83082
Value w11881(const Call& c) { Globals& G = *now_; (void)c;     Value K_72795 = c[0]; Value q2_72796 = c[1]; Value T4_72797 = c[2]; 
Value P14_72798 = ({ const Value t163402[] = {K_72795, T4_72797}; call(G.small6_2480, undefined, t163402, uint32_t(2)); }); Value f3_72799 = get(T4_72797, NM(161), SITE(109329));
Value steel_72800 = ({ const Value t163403[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_72799, undefined, t163403, uint32_t(1)); });
(void)({ const Value t163404 = P14_72798; ({ const Value t163405[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_72800}; invoke(t163404, NM(82), SITE(109330), t163405, uint32_t(5)); }); });
(void)({ const Value t163406 = P14_72798; ({ const Value t163407[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_72800, Value(Jmax(1.4, (0.07 * num(get(P14_72798, NM(235), SITE(109331))))))}; invoke(t163406, NM(246), SITE(109332), t163407, uint32_t(3)); }); });
(void)({ const Value t163408[] = {K_72795, ({ const Value t163409[] = {K_72795, ({ const Value t163410 = P14_72798; ({ const Value t163411[] = {Value(0.0)}; invoke(t163410, NM(83), SITE(109333), t163411, uint32_t(1)); }); }), ({ const Value t163412 = P14_72798; ({ const Value t163413[] = {Value(0.62)}; invoke(t163412, NM(241), SITE(109334), t163413, uint32_t(1)); }); }), get(P14_72798, NM(235), SITE(109335)), get(P14_72798, NM(239), SITE(109336))}; call(G.pen5_2241, undefined, t163409, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t163414[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_72799, undefined, t163414, uint32_t(1)); }), made(SHAPE(489), {Value(0.9)})}; call(G.boat2_2466, undefined, t163408, uint32_t(6)); });
(void)({ const Value t163415 = P14_72798; ({ const Value t163416[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t163417[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_72799, undefined, t163417, uint32_t(1)); })}; invoke(t163415, NM(231), SITE(109337), t163416, uint32_t(4)); }); });
(void)({ const Value t163418 = P14_72798; ({ const Value t163419[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t163420[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_72799, undefined, t163420, uint32_t(1)); })}; invoke(t163418, NM(231), SITE(109338), t163419, uint32_t(4)); }); });
(void)({ const Value t163421 = P14_72798; ({ const Value t163422[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_72800}; invoke(t163421, NM(245), SITE(109339), t163422, uint32_t(2)); }); });
(void)({ const Value t163423 = P14_72798; ({ const Value t163424[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t163425[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_72799, undefined, t163425, uint32_t(1)); })}; invoke(t163423, NM(245), SITE(109340), t163424, uint32_t(2)); }); });
(void)({ const Value t163426 = P14_72798; ({ const Value t163427[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t163428[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_72799, undefined, t163428, uint32_t(1)); })}; invoke(t163426, NM(82), SITE(109341), t163427, uint32_t(5)); }); });
(void)({ const Value t163429 = P14_72798; ({ const Value t163430[] = {TX(8308), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t163431 = K_72795; ({ const Value t163432[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t163431, NM(233), SITE(109342), t163432, uint32_t(1)); }); })}; invoke(t163429, NM(37), SITE(109343), t163430, uint32_t(5)); }); });
return undefined;
}
// season2 83725
Value w11932(const Call& c) { Globals& G = *now_; (void)c;     Value K_73070 = c[0]; 
Value d_73071 = ({ const Value t164254[] = {K_73070}; call(G.doyOf2_2546, undefined, t164254, uint32_t(1)); });
return Value(({ double t164257 = (1.0 - num(({ const Value t164255[] = {d_73071, Value(95.0), Value(112.0)}; call(G.ease_225, undefined, t164255, uint32_t(3)); }))); Jmax(t164257, num(({ const Value t164256[] = {d_73071, Value(285.0), Value(300.0)}; call(G.ease_225, undefined, t164256, uint32_t(3)); }))); }));
}
// ring6 84942
Value f12011(double k_73626, Value c2_73599, Value at14_73609, Value sd_73607, Value i_73597, double zn_73606, double zf_73605) { 
(void)({ const Value t165885 = c2_73599; invoke(t165885, NM(159), SITE(110772), nullptr, uint32_t(0)); });
{ double e_73627 = 0.0;
for (; (e_73627 <= 48.0); (e_73627 = (e_73627 + 1.0))) {
(void)({ const Value t165887 = c2_73599; const Value t165888 = element(t165887, (truthy(e_73627) ? TX(102) : TX(103))); ({ Arr* t165889 = array(1); spread(t165889, ({ Arr* t165890 = array(1); spread(t165890, f12010(k_73626, e_73627, sd_73607, i_73597, zn_73606, zf_73605)); const Value t165890r = call(at14_73609, undefined, t165890->a, uint32_t(t165890->n)); keep(t165890); t165890r; })); const Value t165889r = call(t165888, t165887, t165889->a, uint32_t(t165889->n)); keep(t165889); t165889r; }); });
} }
(void)({ const Value t165891 = c2_73599; invoke(t165891, NM(164), SITE(110773), nullptr, uint32_t(0)); });
return undefined;
}
// oakcamp 85011
Value w12014(const Call& c) { Globals& G = *now_; (void)c;     Value K_73663 = c[0]; Value i_73664 = c[1]; Value T4_73665 = c[2]; 
Value P14_73666 = ({ const Value t165953[] = {K_73663, T4_73665}; call(G.P04_2543, undefined, t165953, uint32_t(2)); }); const Value t165954 = T4_73665; needObject(t165954); Value mat5_73667 = get(t165954, NM(240), SITE(110803)); Value r_73668 = get(t165954, NM(126), SITE(110804));
for (Walk t165955(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t165955.next();) { const Value t165956 = listOf(t165955.now()); Value x_73670 = element(t165956, 0.0); Value h4_73671 = element(t165956, 1.0);
(void)({ double t165958 = double(i32(num(add(get(i_73664, NM(106), SITE(110805)), x_73670))) & i32(1023.0)); f2912(K_73663, P14_73666, x_73670, h4_73671, Value(t165958), ({ const Value t165957[] = {G.OAK_2540}; call(mat5_73667, undefined, t165957, uint32_t(1)); }), TX(2050)); });
}
(void)({ const Value t165959 = P14_73666; ({ const Value t165960[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t165961[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_73667, undefined, t165961, uint32_t(1)); })}; invoke(t165959, NM(481), SITE(110806), t165960, uint32_t(2)); }); });
for (Walk t165962(listed({Value((-15.6)), Value((-11.0))})); t165962.next();) { Value x_73672 = t165962.now();
(void)({ const Value t165963 = P14_73666; ({ const Value t165964[] = {x_73672, Value(1.6), Value(2.0), Value(0.9), ({ const Value t165965[] = {K_73663, ({ const Value t165966[] = {add(x_73672, Value(20.0))}; call(r_73668, undefined, t165966, uint32_t(1)); })}; call(G.pane3_2240, undefined, t165965, uint32_t(2)); })}; invoke(t165963, NM(82), SITE(110807), t165964, uint32_t(5)); }); });
}
(void)({ const Value t165967 = P14_73666; ({ const Value t165968[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t165969[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_73667, undefined, t165969, uint32_t(1)); })}; invoke(t165967, NM(82), SITE(110808), t165968, uint32_t(5)); }); });
(void)({ const Value t165970 = P14_73666; ({ const Value t165971[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t165972[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_73667, undefined, t165972, uint32_t(1)); })}; invoke(t165970, NM(231), SITE(110809), t165971, uint32_t(4)); }); });
(void)({ const Value t165973 = P14_73666; ({ const Value t165974[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t165975[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_73667, undefined, t165975, uint32_t(1)); })}; invoke(t165973, NM(245), SITE(110810), t165974, uint32_t(2)); }); });
for (Walk t165976(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t165976.next();) { const Value t165977 = listOf(t165976.now()); Value x_73673 = element(t165977, 0.0); Value q2_73674 = element(t165977, 1.0);
{
(void)({ const Value t165978 = P14_73666; ({ const Value t165979[] = {listed({listed({Value((num(x_73673) - 2.2)), Value(0.0)}), listed({Value((num(x_73673) - 1.6)), Value(1.8), x_73673, Value(2.0)}), listed({add(x_73673, Value(1.6)), Value(1.8), add(x_73673, Value(2.2)), Value(0.0)})}), ({ const Value t165980[] = {q2_73674}; call(mat5_73667, undefined, t165980, uint32_t(1)); })}; invoke(t165978, NM(481), SITE(110811), t165979, uint32_t(2)); }); });
(void)({ const Value t165981 = P14_73666; ({ const Value t165982[] = {listed({listed({Value((num(x_73673) - 0.6)), Value(0.0)}), listed({x_73673, Value(1.5)}), listed({add(x_73673, Value(0.6)), Value(0.0)})}), ({ const Value t165983[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_73667, undefined, t165983, uint32_t(1)); })}; invoke(t165981, NM(245), SITE(110812), t165982, uint32_t(2)); }); });
if ((less(get(get(K_73663, NM(171), SITE(110813)), NM(203), SITE(110814)), Value(0.02), 1) && less(({ const Value t165984[] = {x_73673}; call(r_73668, undefined, t165984, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t165985[] = {K_73663, ({ const Value t165986 = P14_73666; ({ const Value t165987[] = {x_73673}; invoke(t165986, NM(83), SITE(110815), t165987, uint32_t(1)); }); }), ({ const Value t165988 = P14_73666; ({ const Value t165989[] = {Value(0.9)}; invoke(t165988, NM(241), SITE(110816), t165989, uint32_t(1)); }); }), Value((2.6 * num(get(P14_73666, NM(235), SITE(110817))))), G.WARM16_2536, Value((0.4 * num(get(get(K_73663, NM(171), SITE(110818)), NM(203), SITE(110819)))))}; call(G.glow2_2242, undefined, t165985, uint32_t(6)); });
}
}
}
(void)({ const Value t165990 = P14_73666; ({ const Value t165991[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t165992[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_73667, undefined, t165992, uint32_t(1)); })}; invoke(t165990, NM(245), SITE(110820), t165991, uint32_t(2)); }); });
Value n3_73669 = get(get(K_73663, NM(171), SITE(110821)), NM(203), SITE(110822));
if (less(n3_73669, Value(0.1), 1)) {
{
{ double e_73675 = 0.0;
for (; (e_73675 < 5.0); (e_73675 = (e_73675 + 1.0))) {
{
double h4_73676 = (1.0 + (0.5 * std::sin(({ double t165994 = (num(get(K_73663, NM(123), SITE(110823))) * 9.0); (t165994 + (e_73675 * 2.0)); }))));
(void)({ const Value t165995 = P14_73666; ({ const Value t165996[] = {listed({listed({Value(((-1.4) + (e_73675 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_73675 * 0.4))), Value(h4_73676)}), listed({Value(((-0.9) + (e_73675 * 0.4))), Value(0.0)})}), ({ const Value t165997 = K_73663; ({ const Value t165998[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_73675))), Value(80.0)}), Value(0.9)}; invoke(t165997, NM(233), SITE(110824), t165998, uint32_t(2)); }); }), Value(false)}; invoke(t165995, NM(245), SITE(110825), t165996, uint32_t(3)); }); });
}
} }
(void)({ const Value t165999[] = {K_73663, ({ const Value t166000 = P14_73666; ({ const Value t166001[] = {Value((-0.4))}; invoke(t166000, NM(83), SITE(110826), t166001, uint32_t(1)); }); }), ({ const Value t166002 = P14_73666; ({ const Value t166003[] = {Value(0.7)}; invoke(t166002, NM(241), SITE(110827), t166003, uint32_t(1)); }); }), Value((7.0 * num(get(P14_73666, NM(235), SITE(110828))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_73669)))}; call(G.glow2_2242, undefined, t165999, uint32_t(6)); });
}
}
{ double e_73677 = 0.0;
for (; (e_73677 < 4.0); (e_73677 = (e_73677 + 1.0))) {
(void)({ const Value t166005 = K_73663; ({ const Value t166006[] = {Value(({ double t166008 = ({ double t166007 = (num(get(i_73664, NM(77), SITE(110829))) - 4.0); (t166007 + (e_73677 * 2.4)); }); (t166008 + ((e_73677 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_73664, NM(108), SITE(110830))) - 1.0)), ({ Obj* t166009 = object(5); copyInto(t166009, ({ const Value t166010 = K_73663; ({ const Value t166011[] = {({ Value t166012 = get(i_73664, NM(106), SITE(110831)); add(t166012, Value(e_73677)); })}; invoke(t166010, NM(353), SITE(110832), t166011, uint32_t(1)); }); })); t166009->put(NM(113), TX(866)); t166009->put(NM(538), TX(1976)); t166009->put(NM(114), Value(((e_73677 > 1.0) ? (-1.0) : 1.0))); t166009->put(NM(57), ((e_73677 == 1.0) ? TX(623) : ({ 0.0; undefined; }))); Value{t166009}; })}; invoke(t166005, NM(125), SITE(110833), t166006, uint32_t(3)); }); });
} }
return undefined;
}
// function 86544
Value w12171(const Call& c) { Globals& G = *now_; (void)c;     Value e_74473 = c[0]; 
return ({ const Value t168294 = ({ const Value t168293 = ({ const Value t168292[] = {e_74473}; call(G.night6_2619, undefined, t168292, uint32_t(1)); }); !truthy(t168293) ? t168293 : Value(less(get(e_74473, NM(333), SITE(112087)), Value(80.0), 1)); }); !truthy(t168294) ? t168294 : Value(less(get(e_74473, NM(333), SITE(112088)), Value(170.0), 0)); });
}
// glow 87633
Value w12261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74720 = c[0]; Value y_74721 = c[1]; Value r_74722 = c[2]; Value v_74723 = c[3]; Value a2_74724 = c[4]; 
const Value t168665 = self; needObject(t168665); Value c2_74725 = get(t168665, NM(128), SITE(112409)); Value g_74726 = ({ const Value t168666 = c2_74725; ({ const Value t168667[] = {x_74720, y_74721, Value(0.0), x_74720, y_74721, r_74722}; invoke(t168666, NM(42), SITE(112410), t168667, uint32_t(6)); }); });
(void)({ const Value t168668 = g_74726; ({ const Value t168669[] = {Value(0.0), ({ const Value t168670[] = {v_74723, a2_74724}; call(G.css3_2681, undefined, t168670, uint32_t(2)); })}; invoke(t168668, NM(43), SITE(112411), t168669, uint32_t(2)); }); });
(void)({ const Value t168671 = g_74726; ({ const Value t168672[] = {Value(0.4), ({ const Value t168673[] = {v_74723, Value((num(a2_74724) * 0.3))}; call(G.css3_2681, undefined, t168673, uint32_t(2)); })}; invoke(t168671, NM(43), SITE(112412), t168672, uint32_t(2)); }); });
(void)({ const Value t168674 = g_74726; ({ const Value t168675[] = {Value(1.0), ({ const Value t168676[] = {v_74723, Value(0.0)}; call(G.css3_2681, undefined, t168676, uint32_t(2)); })}; invoke(t168674, NM(43), SITE(112413), t168675, uint32_t(2)); }); });
(void)({ const Value t168677 = g_74726; set(c2_74725, NM(25), t168677, SITE(112414)); t168677; });
(void)({ const Value t168678 = c2_74725; ({ const Value t168679[] = {Value((num(x_74720) - num(r_74722))), Value((num(y_74721) - num(r_74722))), Value((2.0 * num(r_74722))), Value((2.0 * num(r_74722)))}; invoke(t168678, NM(44), SITE(112415), t168679, uint32_t(4)); }); });
return undefined;
}
// slab 87780
Value w12271(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74790 = c[0]; Value w_74791 = c[1]; Value h4_74792 = c[2]; Value sd_74793 = c[3]; 
Value st4_74795 = ({ Value t168776 = G.STONE3_2690; element(t168776, Jmod(num(sd_74793), 5.0)); }); double a2_74796 = ((-num(w_74791)) / 2.0); double s2_74797 = (less(f12272(1.0, sd_74793), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t168777 = B12_74790; ({ const Value t168778[] = {({ const Value t168779 = listed({listed({Value(a2_74796), Value(0.0)}), listed({Value(a2_74796), Value((num(h4_74792) - (num(w_74791) * 0.3)))}), listed({Value(a2_74796), h4_74792, Value((a2_74796 + (num(w_74791) * 0.34))), h4_74792}), listed({Value((num(w_74791) / 2.0)), h4_74792}), listed({Value((num(w_74791) / 2.0)), Value(0.0)})}); ({ const Value t168780[] = {Value(function(w12273, "", 1, {Value(s2_74797)}, 2))}; invoke(t168779, NM(16), SITE(112464), t168780, uint32_t(1)); }); }), st4_74795}; invoke(t168777, NM(245), SITE(112465), t168778, uint32_t(2)); }); });
(void)({ const Value t168781 = B12_74790; ({ const Value t168782[] = {Value((a2_74796 + 1.2)), Value(((num(w_74791) / 2.0) - 1.2)), Value(5.0), Value((num(h4_74792) - (num(w_74791) * 0.34))), Value(3.1), Value(3.7), Value(0.66), Value(0.5), sd_74793}; invoke(t168781, NM(1606), SITE(112466), t168782, uint32_t(9)); }); });
double x_74798 = ({ double t168783 = (s2_74797 * num(w_74791)); (t168783 * (0.16 + (0.1 * num(f12272(2.0, sd_74793))))); });
(void)({ const Value t168784 = B12_74790; ({ const Value t168785[] = {Value((x_74798 - 1.3)), Value(0.0), Value(2.6), Value((num(h4_74792) - 2.0)), ({ const Value t168786 = B12_74790; ({ const Value t168787[] = {G.COOL2_2684, Value(0.75), Value(0.2)}; invoke(t168786, NM(101), SITE(112467), t168787, uint32_t(3)); }); }), Value(0.0)}; invoke(t168784, NM(82), SITE(112468), t168785, uint32_t(6)); }); });
(void)({ const Value t168788 = B12_74790; ({ const Value t168789[] = {listed({listed({Value(x_74798), Value(2.0)}), listed({Value(x_74798), Value((num(h4_74792) - 3.0))})}), ({ const Value t168790 = B12_74790; ({ const Value t168791[] = {G.COOL2_2684, Value(0.9), Value(0.5)}; invoke(t168790, NM(101), SITE(112469), t168791, uint32_t(3)); }); }), Value(0.5)}; invoke(t168788, NM(48), SITE(112470), t168789, uint32_t(3)); }); });
{ double y_74803 = (24.0 + (10.0 * num(f12272(3.0, sd_74793))));
for (; ({ double t168794 = y_74803; (t168794 < (num(h4_74792) - 18.0)); }); (void)(y_74803 = ({ double t168792 = y_74803; (t168792 + (36.0 + (12.0 * num(f12272(double(i32(y_74803) | i32(0.0)), sd_74793))))); }))) {
{
(void)({ const Value t168795 = B12_74790; ({ const Value t168796[] = {Value(a2_74796), Value(y_74803), w_74791, Value(5.4), listed({Value(46.0), Value(54.0), Value(56.0)}), Value(0.0)}; invoke(t168795, NM(82), SITE(112471), t168796, uint32_t(6)); }); });
(void)({ const Value t168797 = B12_74790; ({ const Value t168798[] = {Value(a2_74796), Value(y_74803), w_74791, Value(0.7), st4_74795, Value(0.0)}; invoke(t168797, NM(82), SITE(112472), t168798, uint32_t(6)); }); });
(void)({ const Value t168799 = B12_74790; ({ const Value t168800[] = {Value((a2_74796 + 0.5)), Value((y_74803 + 0.6)), Value((num(w_74791) - 1.0)), Value(3.2), add(sd_74793, Value(double(i32(y_74803) | i32(0.0))))}; invoke(t168799, NM(71), SITE(112473), t168800, uint32_t(5)); }); });
if (truthy(get(B12_74790, NM(115), SITE(112474)))) {
(void)({ const Value t168801 = B12_74790; ({ const Value t168802[] = {Value(0.0), Value((y_74803 + 3.0)), Value((num(w_74791) * 0.7)), G.WARM18_2683, Value(0.3)}; invoke(t168801, NM(314), SITE(112475), t168802, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168803[] = {B12_74790, Value((num(w_74791) * 0.6)), h4_74792, sd_74793}; call(G.roofing_2699, undefined, t168803, uint32_t(4)); });
(void)({ const Value t168804 = B12_74790; ({ const Value t168805[] = {Value(a2_74796), Value(0.0), w_74791, Value((num(h4_74792) * 0.97)), Value(0.22)}; invoke(t168804, NM(15), SITE(112476), t168805, uint32_t(5)); }); });
return undefined;
}
// hang 87889
Value w12288(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74880 = c[0]; Value w_74881 = c[1]; Value h4_74882 = c[2]; Value sd_74883 = c[3]; 
double n3_74885 = Jmax(3.0, Jround((num(h4_74882) / 16.0))); Value st4_74886 = ({ Value t168944 = G.STONE3_2690; element(t168944, Jmod(num(add(sd_74883, Value(3.0))), 5.0)); });
double y_74887 = 8.0;
{ double i_74890 = 0.0;
for (; (i_74890 < n3_74885); (i_74890 = (i_74890 + 1.0))) {
{
double W8_74891 = ({ double t168946 = (num(w_74881) * (1.0 - (0.62 * Jpow((i_74890 / n3_74885), 1.2)))); (t168946 * (0.94 + (0.12 * num(f12289(i_74890, sd_74883))))); }); double hh_74892 = (num(h4_74882) / n3_74885);
(void)({ const Value t168947 = B12_74880; ({ const Value t168948[] = {Value(((-W8_74891) / 2.0)), Value(((-y_74887) - hh_74892)), Value(W8_74891), Value((hh_74892 + (truthy(i_74890) ? 0.0 : 8.0))), (truthy(double(i32(i_74890) & i32(1.0))) ? ({ const Value t168949[] = {st4_74886, element(G.METAL2_2691, 0.0), Value(0.3)}; call(G.mixc3_2682, undefined, t168949, uint32_t(3)); }) : st4_74886)}; invoke(t168947, NM(82), SITE(112535), t168948, uint32_t(5)); }); });
(void)({ const Value t168950 = B12_74880; ({ const Value t168951[] = {Value((((-W8_74891) / 2.0) + 0.8)), Value(((W8_74891 / 2.0) - 0.8)), Value((((-y_74887) - hh_74892) + 0.8)), Value(((-y_74887) - 0.8)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_74883, Value(i_74890)), Value(0.66)}; invoke(t168950, NM(1606), SITE(112536), t168951, uint32_t(10)); }); });
if (truthy(({ const double t168952 = i_74890; !truthy(t168952) ? Value(t168952) : Value(less(f12289((i_74890 + 9.0), sd_74883), Value(0.6), 0)); }))) {
(void)({ const Value t168953 = B12_74880; ({ const Value t168954[] = {Value((((-W8_74891) / 2.0) - 0.6)), Value(((-y_74887) - 0.8)), Value((W8_74891 + 1.2)), Value(1.4), add(sd_74883, Value(i_74890))}; invoke(t168953, NM(71), SITE(112537), t168954, uint32_t(5)); }); });
}
(void)(y_74887 = (y_74887 + hh_74892));
}
} }
(void)({ const Value t168955 = B12_74880; ({ const Value t168956[] = {Value(((-num(w_74881)) / 2.0)), Value((-y_74887)), w_74881, Value(y_74887), Value(0.24)}; invoke(t168955, NM(15), SITE(112538), t168956, uint32_t(5)); }); });
double R3_74888 = (num(w_74881) * 0.2);
(void)({ const Value t168957 = B12_74880; ({ const Value t168958[] = {listed({listed({Value((-R3_74888)), Value((-y_74887))}), listed({Value(((-R3_74888) * 1.2)), Value(((-y_74887) - (R3_74888 * 1.6))), Value(0.0), Value(((-y_74887) - (R3_74888 * 1.9)))}), listed({Value((R3_74888 * 1.2)), Value(((-y_74887) - (R3_74888 * 1.6))), Value(R3_74888), Value((-y_74887))})}), ({ const Value t168959 = B12_74880; ({ const Value t168960[] = {G.WARM18_2683, Value(0.9), Value(0.3)}; invoke(t168959, NM(101), SITE(112539), t168960, uint32_t(3)); }); })}; invoke(t168957, NM(245), SITE(112540), t168958, uint32_t(2)); }); });
(void)({ const Value t168961 = B12_74880; ({ const Value t168962[] = {listed({listed({Value(((-R3_74888) * 1.05)), Value(((-y_74887) - (R3_74888 * 0.7)))}), listed({Value((R3_74888 * 1.05)), Value(((-y_74887) - (R3_74888 * 0.7)))})})}; invoke(t168961, NM(48), SITE(112541), t168962, uint32_t(1)); }); });
if (truthy(get(B12_74880, NM(115), SITE(112542)))) {
(void)({ const Value t168963 = B12_74880; ({ const Value t168964[] = {Value(0.0), Value(((-y_74887) - R3_74888)), Value((R3_74888 * 3.0)), G.WARM18_2683, Value(0.5)}; invoke(t168963, NM(314), SITE(112543), t168964, uint32_t(5)); }); });
}
(void)({ const Value t168965 = B12_74880; ({ const Value t168966[] = {listed({listed({Value(0.0), Value(((-y_74887) - (R3_74888 * 1.9)))}), listed({Value(0.0), Value((((-y_74887) - (R3_74888 * 1.9)) - 6.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.4)}; invoke(t168965, NM(48), SITE(112544), t168966, uint32_t(3)); }); });
return undefined;
}
// ball3 88456
Value w12357(const Call& c) { (void)c;     Value E2_75267 = c[0]; Value x_75268 = c[1]; Value y_75269 = c[2]; Value t169782 = c[3]; if (t169782.undef()) t169782 = listed({Value(240.0), Value(240.0), Value(236.0)}); Value q2_75270 = t169782; Value t169783 = c[4]; if (t169783.undef()) t169783 = Value(0.11); Value R3_75271 = t169783; 
return ({ const Value t169784 = get(E2_75267, NM(633), SITE(112872)); ({ const Value t169785[] = {x_75268, y_75269, R3_75271, ({ const Value t169786 = E2_75267; ({ const Value t169787[] = {q2_75270}; invoke(t169786, NM(173), SITE(112873), t169787, uint32_t(1)); }); }), Value(true)}; invoke(t169784, NM(231), SITE(112874), t169785, uint32_t(5)); }); });
}
// dive 88713
Value w12388(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75394 = c[0]; 
(void)({ const Value t170146 = E2_75394; ({ const Value t170147[] = {TX(8503), Value(0.0), Value(0.0), Value(5.0), Value(8.8)}; invoke(t170146, NM(448), SITE(113147), t170147, uint32_t(5)); }); });
if ((!truthy(get(E2_75394, NM(263), SITE(113148))) || less(get(E2_75394, NM(923), SITE(113149)), Value(0.3), 0))) {
return undefined;
}
double T4_75395 = 9.0; double u_75396 = Jmod(num(({ Value t170150 = get(E2_75394, NM(122), SITE(113150)); add(t170150, Value((5.0 * num(({ const Value t170148 = E2_75394; ({ const Value t170149[] = {Value(4.0)}; invoke(t170148, NM(126), SITE(113151), t170149, uint32_t(1)); }); }))))); })), T4_75395); double F6_75397 = 3.9;
Value o_75398 = made(SHAPE(1863), {Value(1.0), TX(2131), Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
if ((u_75396 < 2.4)) {
(void)({ const Value t170151 = E2_75394; ({ const Value t170152[] = {Value(1.0), ({ const Value t170153[] = {Value((-0.4)), Value(2.0), ({ const Value t170154[] = {Value((u_75396 / 1.6))}; call(G.clamp4_222, undefined, t170154, uint32_t(1)); })}; call(G.mix3_223, undefined, t170153, uint32_t(3)); }), ({ Obj* t170155 = object(5); copyInto(t170155, o_75398); t170155->put(NM(113), ((u_75396 < 1.6) ? ({ 0.0; undefined; }) : TX(790))); t170155->put(NM(111), ((u_75396 < 1.6) ? Value((u_75396 * 5.0)) : ({ 0.0; undefined; }))); t170155->put(NM(114), Value(1.0)); t170155->put(NM(635), Value(7.55)); Value{t170155}; })}; invoke(t170151, NM(909), SITE(113152), t170152, uint32_t(3)); }); });
} else {
if ((u_75396 < (2.4 + F6_75397))) {
{
double q2_75399 = (u_75396 - 2.4); double y_75400 = ((7.55 + (1.2 * q2_75399)) - (((G.G8_2702 / 2.0) * q2_75399) * q2_75399)); const Value t170156 = get(E2_75394, NM(988), SITE(113153)); needObject(t170156); Value c2_75401 = get(t170156, NM(128), SITE(113154));
if ((y_75400 > (-0.6))) {
{
(void)({ const Value t170157 = c2_75401; invoke(t170157, NM(31), SITE(113155), nullptr, uint32_t(0)); });
(void)({ const Value t170158 = c2_75401; ({ const Value t170159[] = {({ const Value t170160 = get(E2_75394, NM(633), SITE(113156)); ({ const Value t170161[] = {Value((2.1 + (0.5 * q2_75399)))}; invoke(t170160, NM(83), SITE(113157), t170161, uint32_t(1)); }); }), ({ const Value t170162 = get(E2_75394, NM(633), SITE(113158)); ({ const Value t170163[] = {Value((y_75400 + 0.9))}; invoke(t170162, NM(241), SITE(113159), t170163, uint32_t(1)); }); })}; invoke(t170158, NM(180), SITE(113160), t170159, uint32_t(2)); }); });
(void)({ const Value t170164 = c2_75401; ({ const Value t170165[] = {Value((((q2_75399 / F6_75397) * M_PI) * 3.0))}; invoke(t170164, NM(556), SITE(113161), t170165, uint32_t(1)); }); });
(void)({ const Value t170166 = E2_75394; ({ const Value t170167[] = {Value(1.0), Value(0.0), Value((0.9 * num(get(E2_75394, NM(235), SITE(113162))))), ({ Obj* t170168 = object(3); copyInto(t170168, o_75398); t170168->put(NM(113), TX(790)); t170168->put(NM(114), Value(1.0)); Value{t170168}; })}; invoke(t170166, NM(1596), SITE(113163), t170167, uint32_t(4)); }); });
(void)({ const Value t170169 = c2_75401; invoke(t170169, NM(38), SITE(113164), nullptr, uint32_t(0)); });
}
}
}
}
}
(void)({ const Value t170170 = E2_75394; ({ const Value t170171[] = {Value(2.0), Value((-1.6)), ({ Obj* t170172 = object(3); copyInto(t170172, o_75398); t170172->put(NM(113), TX(60)); t170172->put(NM(114), Value(1.0)); Value{t170172}; })}; invoke(t170170, NM(909), SITE(113165), t170171, uint32_t(3)); }); });
return undefined;
}
// look 89593
Value w12440(const Call& c) { (void)c;     Value id_75544 = c[0]; 
return ({ Obj* t170423 = object(8); copyInto(t170423, f3067(id_75544)); t170423->put(NM(135), Value(1.0)); t170423->put(NM(653), (truthy(Jmod(num(id_75544), 2.0)) ? TX(1330) : TX(8505))); t170423->put(NM(138), Value(0.0)); t170423->put(NM(131), (truthy(Jmod(num(id_75544), 2.0)) ? TX(8506) : TX(8507))); t170423->put(NM(143), Value(4.0)); t170423->put(NM(144), (truthy(Jmod(num(id_75544), 3.0)) ? TX(2190) : TX(8508))); t170423->put(NM(145), Value(0.0)); Value{t170423}; });
}
// roof 90540
Value w12463(const Call& c) { (void)c;   const Value h4_75600 = c.fn->held_()[0]; const Value w_75589 = c.fn->held_()[1];  Value X_75602 = c[0]; Value z_75603 = c[1]; 
return Value(f3023(h4_75600, X_75602, z_75603, get(w_75589, NM(106), SITE(113413))));
}
// function 91826
Value w12540(const Call& c) { (void)c;     Value x_75897 = c[0]; 
return listed({listed({x_75897, Value(11.0)}), listed({add(x_75897, Value(3.0)), Value(9.8)})});
}
// function 92514
Value w12587(const Call& c) { (void)c;   const Value h4_76246 = c.fn->held_()[0]; const Value p_76248 = c.fn->held_()[1];  const Value t172367 = listOf(c[0]); Value x_76251 = element(t172367, 0.0); Value y_76252 = element(t172367, 1.0); Value i_76253 = c[1]; 
return listed({x_76251, add(y_76252, Value((num(h4_76246) * (0.86 + (0.14 * std::sin(({ double t172368 = (M_PI * num(i_76253)); (t172368 / (num(lengthOf(p_76248, SITE(114438))) - 1.0)); })))))))});
}
// function 92670
Value w12594(const Call& c) { (void)c;   const Value s2_76280 = c.fn->held_()[0];  Value h4_76284 = c[0]; 
return Value((({ double t172399 = (num(s2_76280) - 170.0); less(Value(t172399), get(h4_76284, NM(95), SITE(114471)), 1); }) && ({ Value t172400 = add(s2_76280, Value(170.0)); less(t172400, get(h4_76284, NM(96), SITE(114472)), 0); })));
}
// cicada 93971
Value w12704(const Call& c) { (void)c;     Value d_76802 = c[0]; 
return Value((less(d_76802, Value(194.0), 1) && less(d_76802, Value(250.0), 0)));
}
// sasa 94280
Value w12749(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77107 = c[0]; 
Value m3_77108 = Value(array());
{ double i_77109 = 0.0;
for (; (i_77109 < 10.0); (i_77109 = (i_77109 + 1.0))) {
{
double a2_77110 = ((-1.1) + ((2.2 * i_77109) / 9.0)); double L3_77111 = (0.5 + (0.45 * num(({ const Value t174139[] = {s2_77107, Value(i_77109)}; call(G.hash_226, undefined, t174139, uint32_t(2)); }))));
(void)({ const Value t174140 = m3_77108; ({ const Value t174141[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((((std::sin(a2_77110) * L3_77111) * 0.6) - 0.05)), Value(((std::cos(a2_77110) * L3_77111) * 0.7))}), listed({Value((std::sin(a2_77110) * L3_77111)), Value((std::cos(a2_77110) * L3_77111))}), listed({Value((((std::sin(a2_77110) * L3_77111) * 0.6) + 0.06)), Value(((std::cos(a2_77110) * L3_77111) * 0.6))})})}; invoke(t174140, NM(2), SITE(115443), t174141, uint32_t(1)); }); });
}
} }
return ({ const Value t174142[] = {m3_77108}; call(G.many3_2251, undefined, t174142, uint32_t(1)); });
}
// function 95517
Value w12810(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77408 = c.fn->held_()[0]; const Value P14_77409 = c.fn->held_()[1]; const Value G16_77412 = c.fn->held_()[2]; const double n3_77415 = num(c.fn->held_()[3]); const Value X_77413 = c.fn->held_()[4];   
return ({ const Value t174634[] = {K_77408, P14_77409, Value((num(G16_77412) * 0.5)), Value((num(G16_77412) * 0.5)), Value((n3_77415 + 1.0)), X_77413}; call(G.townhouse2_3050, undefined, t174634, uint32_t(6)); });
}
// lattice2 96037
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value K_77459 = c[0]; Value P14_77460 = c[1]; Value a2_77461 = c[2]; Value b_77462 = c[3]; Value w_77463 = c[4]; Value h4_77464 = c[5]; Value wood4_77465 = c[6]; Value s2_77466 = c[7]; Value t174679 = c[8]; if (t174679.undef()) t174679 = Value(0.16); Value step4_77467 = t174679; 
Value on13_77468 = ({ const Value t174680[] = {K_77459, ({ const Value t174681[] = {s2_77466, Value(5.0)}; call(G.hash_226, undefined, t174681, uint32_t(2)); }), Value(0.4)}; call(G.windows2_2966, undefined, t174680, uint32_t(3)); });
(void)({ const Value t174682 = P14_77460; ({ const Value t174683[] = {a2_77461, b_77462, w_77463, h4_77464, ({ const Value t174684 = K_77459; ({ const Value t174685[] = {({ const Value t174686 = K_77459; ({ const Value t174687[] = {({ const Value t174688 = get(K_77459, NM(171), SITE(115695)); ({ const Value t174689[] = {listed({Value(64.0), Value(52.0), Value(44.0)})}; invoke(t174688, NM(267), SITE(115696), t174689, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(116.0)}), Value((0.8 * num(on13_77468)))}; invoke(t174686, NM(234), SITE(115697), t174687, uint32_t(3)); }); })}; invoke(t174684, NM(233), SITE(115698), t174685, uint32_t(1)); }); })}; invoke(t174682, NM(82), SITE(115699), t174683, uint32_t(5)); }); });
Value l_77469 = Value(array()); double n3_77470 = Jmax(4.0, ({ double t174690 = Jround((num(w_77463) / num(step4_77467))); Jmin(t174690, Jround(((num(w_77463) * num(get(P14_77460, NM(235), SITE(115700)))) / 2.6))); }));
{ double e_77471 = 0.0;
for (; (e_77471 <= n3_77470); (e_77471 = (e_77471 + 1.0))) {
(void)({ const Value t174692 = l_77469; ({ const Value t174693[] = {listed({listed({add(a2_77461, Value(((num(w_77463) * e_77471) / n3_77470))), b_77462}), listed({add(a2_77461, Value(((num(w_77463) * e_77471) / n3_77470))), add(b_77462, h4_77464)})})}; invoke(t174692, NM(2), SITE(115701), t174693, uint32_t(1)); }); });
} }
(void)({ const Value t174694 = l_77469; ({ const Value t174695[] = {listed({listed({a2_77461, add(b_77462, Value((num(h4_77464) * 0.6)))}), listed({add(a2_77461, w_77463), add(b_77462, Value((num(h4_77464) * 0.6)))})})}; invoke(t174694, NM(2), SITE(115702), t174695, uint32_t(1)); }); });
(void)({ const Value t174696 = P14_77460; ({ const Value t174697[] = {l_77469, wood4_77465, Value(Jmax(0.7, (0.06 * num(get(P14_77460, NM(235), SITE(115703))))))}; invoke(t174696, NM(246), SITE(115704), t174697, uint32_t(3)); }); });
return undefined;
}
// lovehotel 97271
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value K_77816 = c[0]; Value i_77817 = c[1]; Value T4_77818 = c[2]; 
Value P14_77819 = ({ const Value t175558[] = {K_77816, T4_77818}; call(G.at6_3072, undefined, t175558, uint32_t(2)); }); Value f3_77820 = ({ const Value t175559[] = {K_77816}; call(G.near6_2238, undefined, t175559, uint32_t(1)); }); Value s2_77821 = get(i_77817, NM(106), SITE(116151)); Value q2_77822 = ({ Value t175561 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t175561, ({ const Value t175560[] = {s2_77821, Value(3.0)}; call(G.mod2_3019, undefined, t175560, uint32_t(2)); })); }); Value wall4_77823 = ({ const Value t175562[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_77820, undefined, t175562, uint32_t(1)); }); Value top2_77824 = ({ const Value t175563[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_77820, undefined, t175563, uint32_t(1)); });
(void)({ const Value t175564 = P14_77819; ({ const Value t175565[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall4_77823}; invoke(t175564, NM(82), SITE(116152), t175565, uint32_t(5)); }); });
(void)({ const Value t175566[] = {K_77816, P14_77819, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_77821, made(SHAPE(534), {Value(0.34), Value(0.5)})}; call(G.panes4_2972, undefined, t175566, uint32_t(10)); });
for (Walk t175567(listed({Value((-13.0)), Value(13.0)})); t175567.next();) { Value x_77825 = t175567.now();
{
(void)({ const Value t175568 = P14_77819; ({ const Value t175569[] = {Value((num(x_77825) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall4_77823}; invoke(t175568, NM(82), SITE(116153), t175569, uint32_t(5)); }); });
(void)({ const Value t175570 = P14_77819; ({ const Value t175571[] = {listed({listed({Value((num(x_77825) - 3.0)), Value(17.0)}), listed({x_77825, Value(24.0)}), listed({add(x_77825, Value(3.0)), Value(17.0)})}), top2_77824}; invoke(t175570, NM(245), SITE(116154), t175571, uint32_t(2)); }); });
}
}
(void)({ const Value t175572 = P14_77819; ({ const Value t175573[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall4_77823}; invoke(t175572, NM(82), SITE(116155), t175573, uint32_t(5)); }); });
(void)({ const Value t175574 = P14_77819; ({ const Value t175575[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top2_77824}; invoke(t175574, NM(245), SITE(116156), t175575, uint32_t(2)); }); });
{ double e_77826 = 0.0;
for (; (e_77826 < 8.0); (e_77826 = (e_77826 + 1.0))) {
(void)({ const Value t175577 = P14_77819; ({ const Value t175578[] = {Value(((-12.0) + (e_77826 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall4_77823, Value(false)}; invoke(t175577, NM(82), SITE(116157), t175578, uint32_t(6)); }); });
} }
(void)({ const Value t175579[] = {K_77816, P14_77819, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(8586), q2_77822, Value(object())}; call(G.plate3_2971, undefined, t175579, uint32_t(9)); });
(void)({ const Value t175580[] = {K_77816, P14_77819, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_77822, Value(1.4)}; call(G.tube4_2243, undefined, t175580, uint32_t(5)); });
return undefined;
}
// foxes 97943
Value w12934(const Call& c) { Globals& G = *now_; (void)c;     Value K_78313 = c[0]; Value P14_78314 = c[1]; Value x_78315 = c[2]; Value d_78316 = c[3]; 
for (Walk t177060(listed({Value((-1.0)), Value(1.0)})); t177060.next();) { Value e_78317 = t177060.now();
{
Value a2_78318 = add(x_78315, Value((num(e_78317) * 1.5))); Value f3_78319 = ({ const Value t177062 = ({ const Value t177061[] = {K_78313}; call(G.near6_2238, undefined, t177061, uint32_t(1)); }); ({ const Value t177063[] = {listed({Value(226.0), Value(222.0), Value(212.0)})}; call(t177062, undefined, t177063, uint32_t(1)); }); });
(void)({ const Value t177064 = P14_78314; ({ const Value t177065[] = {Value((num(a2_78318) - 0.45)), Value(0.0), Value(0.9), Value(0.9), ({ const Value t177067 = ({ const Value t177066[] = {K_78313}; call(G.near6_2238, undefined, t177066, uint32_t(1)); }); ({ const Value t177068[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(t177067, undefined, t177068, uint32_t(1)); }); })}; invoke(t177064, NM(82), SITE(116906), t177065, uint32_t(5)); }); });
(void)({ const Value t177069 = P14_78314; ({ const Value t177070[] = {listed({listed({Value((num(a2_78318) - ((0.3 * num(e_78317)) * num(d_78316)))), Value(0.9)}), listed({Value((num(a2_78318) - ((0.5 * num(e_78317)) * num(d_78316)))), Value(1.5)}), listed({Value((num(a2_78318) - ((0.3 * num(e_78317)) * num(d_78316)))), Value(1.9)}), listed({Value((num(a2_78318) - ((0.16 * num(e_78317)) * num(d_78316)))), Value(1.5)}), listed({a2_78318, Value(1.7)}), listed({add(a2_78318, Value(((0.06 * num(e_78317)) * num(d_78316)))), Value(2.05)}), listed({add(a2_78318, Value(((0.14 * num(e_78317)) * num(d_78316)))), Value(1.94)}), listed({add(a2_78318, Value(((0.24 * num(e_78317)) * num(d_78316)))), Value(2.04)}), listed({add(a2_78318, Value(((0.4 * num(e_78317)) * num(d_78316)))), Value(1.76)}), listed({add(a2_78318, Value(((0.2 * num(e_78317)) * num(d_78316)))), Value(1.6)}), listed({add(a2_78318, Value(((0.24 * num(e_78317)) * num(d_78316)))), Value(0.9)})}), f3_78319}; invoke(t177069, NM(245), SITE(116907), t177070, uint32_t(2)); }); });
(void)({ const Value t177071 = P14_78314; ({ const Value t177072[] = {Value((num(a2_78318) - 0.1)), Value(1.45), Value(0.3), Value(0.3), ({ const Value t177074 = ({ const Value t177073[] = {K_78313}; call(G.near6_2238, undefined, t177073, uint32_t(1)); }); ({ const Value t177075[] = {listed({Value(206.0), Value(50.0), Value(46.0)})}; call(t177074, undefined, t177075, uint32_t(1)); }); }), Value(false)}; invoke(t177071, NM(82), SITE(116908), t177072, uint32_t(6)); }); });
}
}
return undefined;
}
// ring2 98191
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value K_78416 = c[0]; Value P14_78417 = c[1]; Value a2_78418 = c[2]; Value b_78419 = c[3]; Value n3_78420 = c[4]; Value t177244 = c[5]; if (t177244.undef()) t177244 = Value(0.3); Value r_78421 = t177244; 
(void)({ const Value t177245 = P14_78417; ({ const Value t177246[] = {a2_78418, b_78419, r_78421, ({ const Value t177248 = ({ const Value t177247[] = {K_78416}; call(G.near6_2238, undefined, t177247, uint32_t(1)); }); ({ const Value t177249[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t177248, undefined, t177249, uint32_t(1)); }); })}; invoke(t177245, NM(231), SITE(117022), t177246, uint32_t(4)); }); });
(void)({ const Value t177250 = P14_78417; ({ const Value t177251[] = {a2_78418, b_78419, Value((num(r_78421) * 0.76)), ({ const Value t177253 = ({ const Value t177252[] = {K_78416}; call(G.near6_2238, undefined, t177252, uint32_t(1)); }); ({ const Value t177254[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t177253, undefined, t177254, uint32_t(1)); }); }), Value(false)}; invoke(t177250, NM(231), SITE(117023), t177251, uint32_t(5)); }); });
(void)({ const Value t177255 = P14_78417; ({ const Value t177256[] = {Value(toStr(n3_78420)), a2_78418, Value((num(b_78419) - (num(r_78421) * 0.36))), Value((num(r_78421) * 0.98)), ({ const Value t177258 = ({ const Value t177257[] = {K_78416}; call(G.near6_2238, undefined, t177257, uint32_t(1)); }); ({ const Value t177259[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t177258, undefined, t177259, uint32_t(1)); }); })}; invoke(t177255, NM(37), SITE(117024), t177256, uint32_t(5)); }); });
return undefined;
}
// blue 98201
Value w12958(const Call& c) { Globals& G = *now_; (void)c;     Value K_78432 = c[0]; Value P14_78433 = c[1]; Value a2_78434 = c[2]; Value b_78435 = c[3]; Value w_78436 = c[4]; Value h4_78437 = c[5]; Value t177273 = c[6]; if (t177273.undef()) t177273 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_78438 = t177273; 
(void)({ const Value t177274 = P14_78433; ({ const Value t177275[] = {a2_78434, b_78435, w_78436, h4_78437, ({ const Value t177277 = ({ const Value t177276[] = {K_78432}; call(G.near6_2238, undefined, t177276, uint32_t(1)); }); ({ const Value t177278[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t177277, undefined, t177278, uint32_t(1)); }); })}; invoke(t177274, NM(82), SITE(117028), t177275, uint32_t(5)); }); });
(void)({ const Value t177279 = P14_78433; ({ const Value t177280[] = {add(a2_78434, Value(0.05)), add(b_78435, Value(0.05)), Value((num(w_78436) - 0.1)), Value((num(h4_78437) - 0.1)), ({ const Value t177281 = K_78432; ({ const Value t177282[] = {({ const Value t177283 = K_78432; ({ const Value t177284[] = {({ const Value t177285 = get(K_78432, NM(171), SITE(117029)); ({ const Value t177286[] = {q2_78438}; invoke(t177285, NM(267), SITE(117030), t177286, uint32_t(1)); }); }), q2_78438, Value(({ double t177289 = (0.5 * Jmax(0.0, num(({ const Value t177287 = get(K_78432, NM(258), SITE(117031)); truthy(t177287) ? t177287 : Value(0.0); })))); (t177289 * num(({ const Value t177288[] = {K_78432}; call(G.eve3_2965, undefined, t177288, uint32_t(1)); }))); }))}; invoke(t177283, NM(234), SITE(117032), t177284, uint32_t(3)); }); })}; invoke(t177281, NM(233), SITE(117033), t177282, uint32_t(1)); }); }), Value(false)}; invoke(t177279, NM(82), SITE(117034), t177280, uint32_t(6)); }); });
return undefined;
}
// tsunamisign 98974
Value w13043(const Call& c) { Globals& G = *now_; (void)c;     Value K_78994 = c[0]; Value q2_78995 = c[1]; Value T4_78996 = c[2]; 
Value P14_78997 = ({ const Value t178998[] = {K_78994, T4_78996}; call(G.at7_3111, undefined, t178998, uint32_t(2)); }); Value f3_78998 = ({ const Value t178999[] = {K_78994}; call(G.near6_2238, undefined, t178999, uint32_t(1)); });
(void)({ const Value t179000[] = {K_78994, P14_78997, Value(0.0), Value(2.6)}; call(G.mast3_3120, undefined, t179000, uint32_t(4)); });
(void)({ const Value t179001 = P14_78997; ({ const Value t179002[] = {Value((-0.9)), Value(1.6), Value(1.8), Value(1.2), ({ const Value t179003[] = {listed({Value(40.0), Value(140.0), Value(96.0)})}; call(f3_78998, undefined, t179003, uint32_t(1)); })}; invoke(t179001, NM(82), SITE(118052), t179002, uint32_t(5)); }); });
(void)({ const Value t179004 = P14_78997; ({ const Value t179005[] = {listed({listed({Value((-0.7)), Value(1.72)}), listed({Value(0.1), Value(1.72)}), listed({Value(0.5), Value(2.3)}), listed({Value(0.7), Value(2.3)}), listed({Value(0.7), Value(1.72)})}), ({ const Value t179006[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78998, undefined, t179006, uint32_t(1)); }), Value(false)}; invoke(t179004, NM(245), SITE(118053), t179005, uint32_t(3)); }); });
(void)({ const Value t179007 = P14_78997; ({ const Value t179008[] = {listed({listed({Value((-0.75)), Value(2.0)}), listed({Value((-0.6)), Value(2.5), Value((-0.3)), Value(2.4)}), listed({Value((-0.45)), Value(2.3), Value((-0.3)), Value(2.1)}), listed({Value((-0.2)), Value(1.9), Value((-0.05)), Value(1.9)}), listed({Value((-0.05)), Value(1.8)}), listed({Value((-0.75)), Value(1.8)})}), ({ const Value t179009[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78998, undefined, t179009, uint32_t(1)); }), null}; invoke(t179007, NM(481), SITE(118054), t179008, uint32_t(3)); }); });
(void)({ const Value t179010 = P14_78997; ({ const Value t179011[] = {Value(0.3), Value(2.52), Value(0.08), ({ const Value t179012[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78998, undefined, t179012, uint32_t(1)); }), Value(false)}; invoke(t179010, NM(231), SITE(118055), t179011, uint32_t(5)); }); });
(void)({ const Value t179013 = P14_78997; ({ const Value t179014[] = {TX(8683), Value(0.0), Value(2.62), Value(0.01), TX(2)}; invoke(t179013, NM(37), SITE(118056), t179014, uint32_t(5)); }); });
(void)({ const Value t179015 = P14_78997; ({ const Value t179016[] = {Value((-0.9)), Value(1.24), Value(1.8), Value(0.34), ({ const Value t179017[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78998, undefined, t179017, uint32_t(1)); })}; invoke(t179015, NM(82), SITE(118057), t179016, uint32_t(5)); }); });
(void)({ const Value t179018 = P14_78997; ({ const Value t179019[] = {TX(8683), Value(0.0), Value(1.32), Value(0.22), ({ const Value t179020[] = {listed({Value(30.0), Value(100.0), Value(70.0)})}; call(f3_78998, undefined, t179020, uint32_t(1)); })}; invoke(t179018, NM(37), SITE(118058), t179019, uint32_t(5)); }); });
return undefined;
}
// function 99768
Value w13128(const Call& c) { (void)c;     Value q2_79403 = c[0]; 
return Value(!equal(element(q2_79403, 0.0), TX(8713)));
}
// see3 100738
Value f13194(Value q2_79666, Box* w_79663, Box* h4_79664) { 
if (!truthy(q2_79666)) {
return undefined;
}
if (equal(Value(kindOf(element(q2_79666, 0.0))), TX(1754))) {
{
(void)(w_79663->v = Value(({ Value t180333 = w_79663->v; double t180334 = std::fabs(num(element(q2_79666, 0.0))); Jmax(Jmax(num(t180333), t180334), (less(lengthOf(q2_79666, SITE(118846)), Value(2.0), 1) ? std::fabs(num(element(q2_79666, 2.0))) : 0.0)); })));
(void)(h4_79664->v = Value(({ Value t180335 = h4_79664->v; Value t180336 = element(q2_79666, 1.0); Jmax(Jmax(num(t180335), num(t180336)), num((less(lengthOf(q2_79666, SITE(118847)), Value(3.0), 1) ? element(q2_79666, 3.0) : Value(0.0)))); })));
return undefined;
}
}
if (truthy(({ const Value t180337 = global(NM(154), SITE(118848)); ({ const Value t180338[] = {q2_79666}; invoke(t180337, NM(1467), SITE(118849), t180338, uint32_t(1)); }); }))) {
for (Walk t180339(q2_79666); t180339.next();) { Value p_79667 = t180339.now();
(void)f13194(p_79667, w_79663, h4_79664);
}
}
(void)f13194(get(q2_79666, NM(208), SITE(118850)), w_79663, h4_79664);
(void)f13194(get(q2_79666, NM(621), SITE(118851)), w_79663, h4_79664);
(void)f13194(get(q2_79666, NM(209), SITE(118852)), w_79663, h4_79664);
(void)f13194(get(q2_79666, NM(553), SITE(118853)), w_79663, h4_79664);
(void)f13194(get(q2_79666, NM(337), SITE(118854)), w_79663, h4_79664);
return undefined;
}
// end 101476
double f13237(Value X_79830, Value l_79823) { 
return ({ Value t180718 = get(l_79823, NM(345), SITE(119121)); (num(t180718) - std::fabs((num(X_79830) - num(get(l_79823, NM(77), SITE(119122)))))); });
}
// van 102877
Value w13309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80256 = c[0]; Value d_80257 = c[1]; Value c2_80258 = c[2]; Value t181104 = c[3]; if (t181104.undef()) t181104 = Value(5.4); Value long5_80259 = t181104; Value t181105 = c[4]; if (t181105.undef()) t181105 = Value(2.45); Value high4_80260 = t181105; 
(void)({ const Value t181106 = self; ({ const Value t181107[] = {X_80256, d_80257}; invoke(t181106, NM(53), SITE(119385), t181107, uint32_t(2)); }); });
double h0_80261 = 0.42; double y_80262 = (num(high4_80260) * 0.5); Value D9_80263 = add(d_80257, Value(1.95));
(void)({ const Value t181108 = self; ({ const Value t181109[] = {X_80256, Value((num(add(X_80256, long5_80259)) - 1.0)), d_80257, D9_80263, Value(h0_80261), high4_80260, c2_80258}; invoke(t181108, NM(82), SITE(119386), t181109, uint32_t(7)); }); });
(void)({ const Value t181110 = self; ({ const Value t181111[] = {listed({listed({Value((num(add(X_80256, long5_80259)) - 1.0)), Value(h0_80261), d_80257}), listed({add(X_80256, long5_80259), Value(h0_80261), d_80257}), listed({add(X_80256, long5_80259), Value(y_80262), d_80257}), listed({Value((num(add(X_80256, long5_80259)) - 1.0)), high4_80260, d_80257})}), ({ const Value t181112[] = {c2_80258, Value(0.92)}; call(G.dim6_3307, undefined, t181112, uint32_t(2)); })}; invoke(t181110, NM(644), SITE(119387), t181111, uint32_t(2)); }); });
(void)({ const Value t181113 = self; ({ const Value t181114[] = {listed({listed({add(X_80256, long5_80259), Value(y_80262), d_80257}), listed({add(X_80256, long5_80259), Value(y_80262), D9_80263}), listed({Value((num(add(X_80256, long5_80259)) - 1.0)), high4_80260, D9_80263}), listed({Value((num(add(X_80256, long5_80259)) - 1.0)), high4_80260, d_80257})}), get(G.C2_3308, NM(266), SITE(119388))}; invoke(t181113, NM(644), SITE(119389), t181114, uint32_t(2)); }); });
(void)({ const Value t181115 = self; ({ const Value t181116[] = {add(X_80256, long5_80259), d_80257, D9_80263, Value(h0_80261), Value(y_80262), ({ const Value t181117[] = {c2_80258, Value(0.8)}; call(G.dim6_3307, undefined, t181117, uint32_t(2)); })}; invoke(t181115, NM(84), SITE(119390), t181116, uint32_t(6)); }); });
(void)({ const Value t181118 = self; ({ const Value t181119[] = {Value((num(add(X_80256, long5_80259)) - 1.9)), Value((num(add(X_80256, long5_80259)) - 0.85)), Value((y_80262 + 0.05)), Value((num(high4_80260) - 0.3)), Value((num(d_80257) - 0.02)), get(G.C2_3308, NM(266), SITE(119391))}; invoke(t181118, NM(341), SITE(119392), t181119, uint32_t(6)); }); });
(void)({ const Value t181120 = self; ({ const Value t181121[] = {listed({add(X_80256, Value(0.95)), Value((num(add(X_80256, long5_80259)) - 0.95))}), Value((num(d_80257) - 0.03)), Value(0.36)}; invoke(t181120, NM(1432), SITE(119393), t181121, uint32_t(3)); }); });
return undefined;
}
// up 103768
Value w13407(const Call& c) { (void)c;     Value X_80965 = c[0]; 
return (less(X_80965, Value(170.0), 0) ? TX(8751) : TX(2402));
}
// function 104676
Value w13453(const Call& c) { (void)c;   const double s2_81224 = num(c.fn->held_()[0]); const double c2_81225 = num(c.fn->held_()[1]);  const Value t183708 = listOf(c[0]); Value t_81226 = element(t183708, 0.0); Value e_81227 = element(t183708, 1.0); 
return listed({Value(({ double t183709 = (s2_81224 * num(t_81226)); (t183709 + (c2_81225 * num(e_81227))); })), Value(({ double t183710 = (c2_81225 * num(t_81226)); (t183710 - (s2_81224 * num(e_81227))); }))});
}
// see3 105598
Value f13499(Value q2_81397, Box* see3_81392, Box* W8_81391) { 
if (truthy(get(q2_81397, NM(208), SITE(120895)))) {
return ({ const Value t184050 = get(q2_81397, NM(208), SITE(120896)); ({ const Value t184051[] = {see3_81392->v}; invoke(t184050, NM(21), SITE(120897), t184051, uint32_t(1)); }); });
}
for (Walk t184052(q2_81397); t184052.next();) { Value p_81398 = t184052.now();
(void)(W8_81391->v = Value(({ Value t184053 = W8_81391->v; double t184054 = (std::fabs(num(element(p_81398, 0.0))) * 2.2); Jmax(Jmax(num(t184053), t184054), (num(element(p_81398, 1.0)) * 1.02)); })));
}
return undefined;
}
Value w13499(const Call& c) { (void)c; Box* see3_81392 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* W8_81391 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f13499(c[0], see3_81392, W8_81391)); }
// line8 105912
Value f13550(Value a2_81683, Value b_81684, Value every_81685, Value more7_81686) { if (missing(more7_81686)) more7_81686 = Value(array()); 
Value l_81687 = listed({a2_81683});
{ Value s2_81688 = Value((std::floor(((num(a2_81683) / num(every_81685)) + 1.001)) * num(every_81685)));
for (; ({ Value t184521 = s2_81688; less(t184521, Value((num(b_81684) - 0.01)), 0); }); (void)(s2_81688 = add(s2_81688, every_81685))) {
(void)({ const Value t184522 = l_81687; ({ const Value t184523[] = {s2_81688}; invoke(t184522, NM(2), SITE(121297), t184523, uint32_t(1)); }); });
} }
(void)({ const Value t184524 = l_81687; ({ const Value t184525[] = {b_81684}; invoke(t184524, NM(2), SITE(121298), t184525, uint32_t(1)); }); });
for (Walk t184526(more7_81686); t184526.next();) { Value m3_81689 = t184526.now();
if ((less(m3_81689, add(a2_81683, Value(0.3)), 1) && less(m3_81689, Value((num(b_81684) - 0.3)), 0))) {
(void)({ const Value t184527 = l_81687; ({ const Value t184528[] = {m3_81689}; invoke(t184527, NM(2), SITE(121299), t184528, uint32_t(1)); }); });
}
}
return ({ const Value t184531 = ({ const Value t184529 = l_81687; ({ const Value t184530[] = {Value(function(w13551, "", 2, {}, 2))}; invoke(t184529, NM(67), SITE(121300), t184530, uint32_t(1)); }); }); ({ const Value t184532[] = {Value(function(w13552, "", 3, {}, 2))}; invoke(t184531, NM(52), SITE(121301), t184532, uint32_t(1)); }); });
}
Value w13550(const Call& c) { (void)c;  return Value(f13550(c[0], c[1], c[2], c[3])); }
// function 106185
Value w13614(const Call& c) { (void)c;     Value f3_82036 = c[0]; 
return get(f3_82036, NM(1678), SITE(121547));
}
// function 106350
Value w13655(const Call& c) { (void)c;   const Value clip2_82263 = c.fn->held_()[0]; const Value side7_82267 = c.fn->held_()[1]; const Value z0_82274 = c.fn->held_()[2]; const Value k_82256 = c.fn->held_()[3];  Value f3_82275 = c[0]; 
Value z2_82276 = (truthy(clip2_82263) ? ({ const Value t185361[] = {side7_82267, get(f3_82275, NM(77), SITE(121664)), z0_82274}; call(clip2_82263, undefined, t185361, uint32_t(3)); }) : z0_82274); Value shut3_82277 = ({ const Value t185364 = clip2_82263; !truthy(t185364) ? t185364 : ({ const Value t185362 = get(get(k_82256, NM(1302), SITE(121665)), NM(3039), SITE(121666)); ({ const Value t185363[] = {Value(function(w13656, "", 1, {f3_82275}, 2))}; invoke(t185362, NM(55), SITE(121667), t185363, uint32_t(1)); }); }); });
return Value((less(side7_82267, Value(0.0), 0) ? ({ double t185365 = (30.0 - num(z2_82276)); Jmin(t185365, (truthy(shut3_82277) ? (-8.6) : (-num(get(f3_82275, NM(1665), SITE(121668)))))); }) : ({ double t185366 = (num(add(get(f3_82275, NM(1678), SITE(121669)), z2_82276)) - 35.6); Jmax(t185366, num((truthy(shut3_82277) ? add(get(f3_82275, NM(1678), SITE(121670)), Value(1.6)) : get(f3_82275, NM(1666), SITE(121671))))); })));
}
// function 106436
Value w13679(const Call& c) { (void)c;   const Value h4_82373 = c.fn->held_()[0];  Value s2_82394 = c[0]; 
return Value((less(s2_82394, add(get(h4_82373, NM(95), SITE(121826)), Value(24.0)), 1) && less(s2_82394, Value((num(get(h4_82373, NM(96), SITE(121827))) - 24.0)), 0)));
}
// function 106469
Value w13703(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0]; const Value e_82453 = c.fn->held_()[1];  Value f3_82455 = c[0]; 
return add(({ const Value t185626[] = {f3_82455}; call(o_82445, undefined, t185626, uint32_t(1)); }), e_82453);
}
// hold 108497
Value w13870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_83123 = c[0]; Value t_83124 = c[1]; Value pos_83125 = c[2]; 
double w_83126 = (0.5 + (0.5 * std::sin((num(t_83124) * 5.2)))); Value g_83127 = ({ const Value t186613[] = {Value(((-num(pos_83125)) / 1.5))}; call(G.clamp12_3444, undefined, t186613, uint32_t(1)); });
return (equal(what_83123, TX(1348)) ? made(SHAPE(1989), {listed({Value(0.25), ({ const Value t186614[] = {Value((-0.13)), Value((-0.02)), Value(w_83126)}; call(G.mix8_3445, undefined, t186614, uint32_t(3)); })}), listed({({ const Value t186615[] = {Value(0.24), Value(0.13), Value(w_83126)}; call(G.mix8_3445, undefined, t186615, uint32_t(3)); }), ({ const Value t186616[] = {Value(0.12), Value(0.36), Value(w_83126)}; call(G.mix8_3445, undefined, t186616, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_83126))}) : (equal(what_83123, TX(678)) ? made(SHAPE(1989), {listed({({ const Value t186617[] = {Value(0.17), Value(0.31), g_83127}; call(G.mix8_3445, undefined, t186617, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t186618[] = {Value(0.07), Value(0.44), g_83127}; call(G.mix8_3445, undefined, t186618, uint32_t(3)); }), ({ const Value t186619[] = {Value(0.02), Value(0.1), g_83127}; call(G.mix8_3445, undefined, t186619, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_83123, TX(2447)) ? made(SHAPE(1989), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_83123, TX(662)) ? made(SHAPE(1989), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t186620[] = {Value((-0.02)), Value(0.13), Value(w_83126)}; call(G.mix8_3445, undefined, t186620, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(1989), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// yard 111062
Value w14069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83979 = c[0]; Value s2_83980 = c[1]; Value e_83981 = c[2]; 
return Value(({ double t188534 = Jmax(0.0, (num(({ const Value t188532[] = {i_83979, s2_83980}; call(G.tar4_3361, undefined, t188532, uint32_t(2)); })) - num(e_83981))); (t188534 * (1.0 - num(({ const Value t188533[] = {Value(std::fabs((num(s2_83980) - num(get(i_83979, NM(77), SITE(124424)))))), add(get(G.STOP_674, NM(100), SITE(124425)), Value(26.0)), add(get(G.STOP_674, NM(100), SITE(124426)), Value(38.0))}; call(G.ease_225, undefined, t188533, uint32_t(3)); })))); }));
}
// function 111165
Value w14089(const Call& c) { (void)c;   Box* X_84107 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84113 = c[0]; 
return Value((({ Value t188837 = X_84107->v; less(t188837, Value((num(get(i_84113, NM(77), SITE(124606))) - 5.0)), 1); }) && ({ Value t188838 = X_84107->v; less(t188838, add(get(i_84113, NM(75), SITE(124607)), Value(5.0)), 0); })));
}
// up6 111237
Value f14106(Value X_84183, Box* gb_84172, Value g_84170, Box* ga_84171) { 
return (((({ Value t189011 = gb_84172->v; less(t189011, get(g_84170, NM(96), SITE(124749)), 1); }) && less(X_84183, Value((num(get(g_84170, NM(96), SITE(124750))) - 12.0)), 1)) || (({ Value t189012 = ga_84171->v; less(t189012, get(g_84170, NM(95), SITE(124751)), 0); }) && less(X_84183, add(get(g_84170, NM(95), SITE(124752)), Value(12.0)), 0))) ? Value(1.0) : ({ const Value t189009 = g_84170; ({ const Value t189010[] = {X_84183}; invoke(t189009, NM(635), SITE(124748), t189010, uint32_t(1)); }); }));
}
// soft7 112155
Value w14232(const Call& c) { (void)c;     Value u_85089 = c[0]; 
(void)(u_85089 = Value(Jmax(0.0, Jmin(1.0, num(u_85089)))));
return Value(({ double t190766 = ({ Value t190765 = u_85089; (num(t190765) * num(u_85089)); }); (t190766 * (3.0 - (2.0 * num(u_85089)))); }));
}
// move 112404
Value w14247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85167 = c[0]; Value ds_85168 = c[1]; Value dt_85169 = c[2]; Value a2_85170 = c[3]; 
double z_85171 = Jmax(600.0, (num(get(e_85167, NM(108), SITE(127051))) - num(ds_85168))); Value d_85172 = ({ const Value t191060[] = {Value((num(get(e_85167, NM(1385), SITE(127052))) - num(a2_85170)))}; call(G.wrap_3593, undefined, t191060, uint32_t(1)); });
if ((std::fabs(num(d_85172)) < 1.45)) {
(void)({ const Value t191061 = e_85167; const Value t191063 = get(t191061, NM(1385), SITE(127053)); const Value t191064 = add(t191063, Value((num(d_85172) * ((num(get(e_85167, NM(108), SITE(127054))) / z_85171) - 1.0)))); set(t191061, NM(1385), t191064, SITE(127055)); t191064; });
}
(void)({ const Value t191065 = e_85167; const Value t191067 = get(t191065, NM(1385), SITE(127056)); const double t191068 = (num(t191067) - ((num(({ const Value t191072 = ({ Value t191070; t191070 = ({ const Value t191071 = get(self, NM(1256), SITE(127057)); if (t191071.none()) goto L191069; element(t191071, 0.0); }); L191069: t191070; }); truthy(t191072) ? t191072 : Value(0.0); })) * num(dt_85169)) / z_85171)); set(t191065, NM(1385), Value(t191068), SITE(127058)); t191068; });
(void)({ const double t191073 = z_85171; set(e_85167, NM(108), Value(t191073), SITE(127059)); t191073; });
(void)({ const Value t191074 = e_85167; const Value t191076 = get(t191074, NM(77), SITE(127060)); const Value t191077 = add(t191076, ds_85168); set(t191074, NM(77), t191077, SITE(127061)); t191077; });
return undefined;
}
// nose 114313
Value w14348(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85571 = c[0]; 
(void)({ Value t191960 = ({ const Value t191959[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3627, undefined, t191959, uint32_t(4)); }); f4565(P14_85571, t191960, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t191961 = P14_85571; ({ const Value t191962[] = {TX(1857), ({ const Value t191963[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3627, undefined, t191963, uint32_t(4)); })}; invoke(t191961, NM(257), SITE(127591), t191962, uint32_t(2)); }); });
Value d_85572 = ({ const Value t191964[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t191964, uint32_t(7)); });
(void)({ const Value t191965[] = {P14_85571, d_85572, Value(70.0), Value(88.0)}; call(G.hole2_3653, undefined, t191965, uint32_t(4)); });
(void)({ const Value t191966[] = {P14_85571, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2549), Value(0.6), Value(1.4)}; call(G.slats_3652, undefined, t191966, uint32_t(9)); });
(void)({ const Value t191967 = P14_85571; ({ const Value t191968[] = {d_85572, Value(1.1), TX(2549), Value(0.7)}; invoke(t191967, NM(183), SITE(127592), t191968, uint32_t(4)); }); });
(void)({ const Value t191969 = P14_85571; ({ const Value t191970[] = {({ const Value t191971[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_3630, undefined, t191971, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t191969, NM(181), SITE(127593), t191970, uint32_t(3)); }); });
(void)({ const Value t191972 = P14_85571; ({ const Value t191973[] = {({ const Value t191974[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3629, undefined, t191974, uint32_t(4)); }), TX(1424)}; invoke(t191972, NM(96), SITE(127594), t191973, uint32_t(2)); }); });
(void)f4577(P14_85571, 74.0, 52.0, 4.2);
return undefined;
}
// pair2 116462
Value w14510(const Call& c) { (void)c;     Value x02_85931 = c[0]; Value x12_85932 = c[1]; Value y02_85933 = c[2]; Value y12_85934 = c[3]; Value t194173 = c[4]; if (t194173.undef()) t194173 = Value(3.0); Value r_85935 = t194173; 
return Value(function(w14511, "", 1, {x02_85931, x12_85932, y02_85933, y12_85934, r_85935}, 2));
}
// first 116837
Value w14537(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86005 = c[0]; Value back5_86006 = c[1]; 
if (!truthy(back5_86006)) {
{
Value v_86007 = ({ const Value t194572[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3627, undefined, t194572, uint32_t(6)); });
(void)({ const Value t194573 = P14_86005; ({ const Value t194574[] = {v_86007, TX(1423)}; invoke(t194573, NM(181), SITE(128335), t194574, uint32_t(2)); }); });
(void)({ const Value t194575 = P14_86005; ({ const Value t194576[] = {v_86007, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.3), TX(1575), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.25)}), listed({Value(0.75), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t194575, NM(236), SITE(128336), t194576, uint32_t(4)); }); });
(void)({ const Value t194577 = P14_86005; ({ const Value t194578[] = {v_86007, Value(0.8), TX(1424), Value(0.6)}; invoke(t194577, NM(183), SITE(128337), t194578, uint32_t(4)); }); });
}
}
return undefined;
}
// function 117309
Value w14581(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86111 = c.fn->held_()[0];   
(void)({ const Value t195128 = P14_86111; ({ const Value t195129[] = {({ const Value t195130[] = {Value((-20.0)), Value(160.0), Value(20.0), Value(204.0), Value(6.0)}; call(G.bx_3628, undefined, t195130, uint32_t(5)); }), listed({Value(18.0), Value(21.0), Value(23.0)}), Value(0.8)}; invoke(t195128, NM(181), SITE(128506), t195129, uint32_t(3)); }); });
(void)f4554(P14_86111, Value(0.0), Value(222.0), Value(1.05), 0.75);
return undefined;
}
// nose 118647
Value w14676(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86371 = c[0]; 
Value d_86372 = ({ const Value t196748[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3628, undefined, t196748, uint32_t(5)); });
(void)({ const Value t196749 = P14_86371; ({ const Value t196750[] = {d_86372, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t196749, NM(181), SITE(129039), t196750, uint32_t(2)); }); });
(void)({ const Value t196751 = P14_86371; ({ const Value t196752[] = {d_86372, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t196751, NM(236), SITE(129040), t196752, uint32_t(4)); }); });
(void)({ const Value t196753 = P14_86371; ({ const Value t196754[] = {d_86372, Value(0.6), TX(1424), Value(0.8)}; invoke(t196753, NM(183), SITE(129041), t196754, uint32_t(4)); }); });
(void)({ const Value t196755 = P14_86371; ({ const Value t196756[] = {({ const Value t196757[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3629, undefined, t196757, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t196755, NM(96), SITE(129042), t196756, uint32_t(2)); }); });
(void)({ const Value t196758 = P14_86371; ({ const Value t196759[] = {({ const Value t196760[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3629, undefined, t196760, uint32_t(3)); }), TX(1575), Value(0.8)}; invoke(t196758, NM(96), SITE(129043), t196759, uint32_t(3)); }); });
(void)({ const Value t196761[] = {P14_86371, TX(180), ({ const Value t196762[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3628, undefined, t196762, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196761, uint32_t(3)); });
(void)({ const Value t196763[] = {P14_86371, TX(1857), ({ const Value t196764[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3628, undefined, t196764, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196763, uint32_t(3)); });
return undefined;
}
// spoke2 121173
Value w14803(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87074 = c[0]; const Value t201603 = listOf(c[1]); const Value t201604 = listOf(element(t201603, 0.0)); Value a2_87075 = element(t201604, 0.0); Value b_87076 = element(t201604, 1.0); const Value t201605 = listOf(element(t201603, 1.0)); Value c2_87077 = element(t201605, 0.0); Value d_87078 = element(t201605, 1.0); Value w_87079 = c[2]; Value v_87080 = c[3]; Value col_87081 = c[4]; 
double l_87082 = ({ double t201606 = (num(c2_87077) - num(a2_87075)); Jhypot(t201606, (num(d_87078) - num(b_87076))); }); double x_87083 = (((-(num(d_87078) - num(b_87076))) / l_87082) / 2.0); double y_87084 = (((num(c2_87077) - num(a2_87075)) / l_87082) / 2.0); Value q2_87085 = glue({TX(1643), ({ const Value t201607[] = {add(a2_87075, Value((x_87083 * num(w_87079))))}; call(G.R_3778, undefined, t201607, uint32_t(1)); }), TX(1), ({ const Value t201608[] = {add(b_87076, Value((y_87084 * num(w_87079))))}; call(G.R_3778, undefined, t201608, uint32_t(1)); }), TX(2502), ({ const Value t201609[] = {add(c2_87077, Value((x_87083 * num(v_87080))))}; call(G.R_3778, undefined, t201609, uint32_t(1)); }), TX(1), ({ const Value t201610[] = {add(d_87078, Value((y_87084 * num(v_87080))))}; call(G.R_3778, undefined, t201610, uint32_t(1)); }), TX(2502), ({ const Value t201611[] = {Value((num(c2_87077) - (x_87083 * num(v_87080))))}; call(G.R_3778, undefined, t201611, uint32_t(1)); }), TX(1), ({ const Value t201612[] = {Value((num(d_87078) - (y_87084 * num(v_87080))))}; call(G.R_3778, undefined, t201612, uint32_t(1)); }), TX(2502), ({ const Value t201613[] = {Value((num(a2_87075) - (x_87083 * num(w_87079))))}; call(G.R_3778, undefined, t201613, uint32_t(1)); }), TX(1), ({ const Value t201614[] = {Value((num(b_87076) - (y_87084 * num(w_87079))))}; call(G.R_3778, undefined, t201614, uint32_t(1)); }), TX(2503)});
(void)({ const Value t201615 = P14_87074; ({ const Value t201616[] = {q2_87085, col_87081}; invoke(t201615, NM(181), SITE(130698), t201616, uint32_t(2)); }); });
(void)({ const Value t201617 = P14_87074; ({ const Value t201618[] = {q2_87085, Value(0.3), TX(1424), Value(0.5)}; invoke(t201617, NM(183), SITE(130699), t201618, uint32_t(4)); }); });
return undefined;
}
// t 125059
Value f14960(Value q2_87940, Value r_87941, Value s3_87942, double z_87943) { 
if ((!truthy(q2_87940) || !truthy(s3_87942))) {
return listed({Value(0.0), Value(0.0)});
}
double l1_87944 = ({ const double t208933 = ({ double t208932 = ({ Value t208930 = element(r_87941, 0.0); (num(t208930) - num(element(q2_87940, 0.0))); }); Jhypot(t208932, ({ Value t208931 = element(r_87941, 1.0); (num(t208931) - num(element(q2_87940, 1.0))); })); }); truthy(t208933) ? t208933 : 1.0; }); double l2_87945 = ({ const double t208937 = ({ double t208936 = ({ Value t208934 = element(s3_87942, 0.0); (num(t208934) - num(element(r_87941, 0.0))); }); Jhypot(t208936, ({ Value t208935 = element(s3_87942, 1.0); (num(t208935) - num(element(r_87941, 1.0))); })); }); truthy(t208937) ? t208937 : 1.0; }); double k_87946 = ((z_87943 / 3.0) / (l1_87944 + l2_87945));
return listed({Value((({ Value t208938 = element(s3_87942, 0.0); (num(t208938) - num(element(q2_87940, 0.0))); }) * k_87946)), Value((({ Value t208939 = element(s3_87942, 1.0); (num(t208939) - num(element(q2_87940, 1.0))); }) * k_87946))});
}
// draw 126627
Value w15033(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88346 = c[0]; 
Value s2_88347 = TX(12039);
(void)({ const Value t211676 = P14_88346; ({ const Value t211677[] = {s2_88347, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t211676, NM(96), SITE(134382), t211677, uint32_t(2)); }); });
(void)({ const Value t211678 = P14_88346; ({ const Value t211679[] = {s2_88347, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t211678, NM(1806), SITE(134383), t211679, uint32_t(4)); }); });
(void)({ const Value t211680 = P14_88346; ({ const Value t211681[] = {s2_88347, Value(0.35), TX(1424), Value(0.8)}; invoke(t211680, NM(1805), SITE(134384), t211681, uint32_t(4)); }); });
(void)({ const Value t211682 = P14_88346; ({ const Value t211683[] = {({ const Value t211684[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3867, undefined, t211684, uint32_t(5)); }), TX(1424)}; invoke(t211682, NM(96), SITE(134385), t211683, uint32_t(2)); }); });
(void)({ const Value t211685 = P14_88346; ({ const Value t211686[] = {({ const Value t211687[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3867, undefined, t211687, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t211685, NM(1805), SITE(134386), t211686, uint32_t(4)); }); });
(void)({ const Value t211688 = P14_88346; ({ const Value t211689[] = {TX(12040), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t211688, NM(181), SITE(134387), t211689, uint32_t(2)); }); });
(void)({ const Value t211690 = P14_88346; ({ const Value t211691[] = {TX(12041), TX(1424)}; invoke(t211690, NM(181), SITE(134388), t211691, uint32_t(2)); }); });
Value r_88348 = TX(12042);
(void)({ const Value t211692 = P14_88346; ({ const Value t211693[] = {r_88348, Value(3.5), TX(1424), Value(1.0)}; invoke(t211692, NM(183), SITE(134389), t211693, uint32_t(4)); }); });
(void)({ const Value t211694 = P14_88346; ({ const Value t211695[] = {r_88348, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t211694, NM(183), SITE(134390), t211695, uint32_t(4)); }); });
(void)({ const Value t211696 = P14_88346; ({ const Value t211697[] = {TX(12043), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t211696, NM(183), SITE(134391), t211697, uint32_t(4)); }); });
(void)({ const Value t211698 = P14_88346; ({ const Value t211699[] = {({ const Value t211700[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_3868, undefined, t211700, uint32_t(3)); }), TX(1424)}; invoke(t211698, NM(181), SITE(134392), t211699, uint32_t(2)); }); });
(void)({ const Value t211701 = P14_88346; ({ const Value t211702[] = {({ const Value t211703[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3868, undefined, t211703, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t211701, NM(181), SITE(134393), t211702, uint32_t(2)); }); });
(void)({ const Value t211704 = P14_88346; ({ const Value t211705[] = {({ const Value t211706[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3868, undefined, t211706, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t211704, NM(236), SITE(134394), t211705, uint32_t(4)); }); });
(void)({ const Value t211707 = P14_88346; ({ const Value t211708[] = {({ const Value t211709[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3868, undefined, t211709, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t211707, NM(181), SITE(134395), t211708, uint32_t(2)); }); });
(void)({ const Value t211710 = P14_88346; ({ const Value t211711[] = {({ const Value t211712[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3868, undefined, t211712, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211710, NM(183), SITE(134396), t211711, uint32_t(4)); }); });
return undefined;
}
// rear 127590
Value w15076(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88639 = c[0]; 
Value D9_88640 = ({ const Value t213286[] = {G.B39_3907}; call(G.sym_3833, undefined, t213286, uint32_t(1)); });
(void)({ const Value t213287 = P14_88639; ({ const Value t213288[] = {Value(74.0), Value(32.0), Value(22.5)}; invoke(t213287, NM(539), SITE(135013), t213288, uint32_t(3)); }); });
(void)({ const Value t213289[] = {P14_88639, Value(124.0), Value(14.0), Value(36.0)}; call(G.under7_3839, undefined, t213289, uint32_t(4)); });
(void)({ const Value t213290 = P14_88639; ({ const Value t213291[] = {D9_88640}; invoke(t213290, NM(181), SITE(135014), t213291, uint32_t(1)); }); });
(void)({ const Value t213292[] = {P14_88639, D9_88640, Value(88.5), Value(25.0), Value(141.5)}; call(G.round11_3837, undefined, t213292, uint32_t(5)); });
(void)({ const Value t213293[] = {P14_88639, D9_88640, Value(52.0), Value(60.0), Value(66.0), TX(1355), Value(0.5)}; call(G.band4_3838, undefined, t213293, uint32_t(7)); });
(void)({ const Value t213294[] = {P14_88639, D9_88640, Value(32.0), Value(38.0), Value(43.0), TX(1355), Value(0.22)}; call(G.band4_3838, undefined, t213294, uint32_t(7)); });
Value W8_88641 = TX(12363);
(void)({ const Value t213295[] = {P14_88639, W8_88641, TX(12364), Value(106.0), Value(134.0), listed({listed({Value(33.0), Value(112.0), Value(20.0), Value(15.0)})})}; call(G.pane6_3840, undefined, t213295, uint32_t(6)); });
{ double y_88646 = 109.0;
for (; (y_88646 < 133.0); (void)(y_88646 = (y_88646 + 2.0))) {
(void)({ const Value t213297 = P14_88639; ({ const Value t213298[] = {glue({TX(1643), Value((-(56.4 - ((y_88646 - 109.0) * 0.37)))), TX(1), Value(y_88646), TX(2528), Value((y_88646 - 1.4)), TX(197), Value((56.4 - ((y_88646 - 109.0) * 0.37))), TX(1), Value(y_88646)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.3)}; invoke(t213297, NM(183), SITE(135015), t213298, uint32_t(4)); }); });
} }
(void)({ const Value t213299 = P14_88639; ({ const Value t213300[] = {TX(12365), Value(0.4), TX(2505), Value(0.35)}; invoke(t213299, NM(1805), SITE(135016), t213300, uint32_t(4)); }); });
(void)({ const Value t213301 = P14_88639; ({ const Value t213302[] = {TX(12366), Value(96.0), Value(103.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t213301, NM(236), SITE(135017), t213302, uint32_t(4)); }); });
Value K_88642 = TX(12367);
(void)({ const Value t213303 = P14_88639; ({ const Value t213304[] = {TX(12368), Value(88.0), Value(97.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.06)})})}; invoke(t213303, NM(236), SITE(135018), t213304, uint32_t(4)); }); });
(void)({ const Value t213305 = P14_88639; ({ const Value t213306[] = {TX(12369), Value(64.0), Value(88.4), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(0.7), TX(1416), Value(0.16)}), listed({Value(1.0), TX(1766), Value(0.34)})})}; invoke(t213305, NM(236), SITE(135019), t213306, uint32_t(4)); }); });
(void)({ const Value t213307 = P14_88639; ({ const Value t213308[] = {K_88642, Value(0.55), TX(2505), Value(0.85)}; invoke(t213307, NM(1805), SITE(135020), t213308, uint32_t(4)); }); });
(void)({ const Value t213309 = P14_88639; ({ const Value t213310[] = {TX(12370), Value(0.35), TX(2505), Value(0.4)}; invoke(t213309, NM(183), SITE(135021), t213310, uint32_t(4)); }); });
(void)({ const Value t213311 = P14_88639; ({ const Value t213312[] = {({ const Value t213313[] = {Value(29.0), Value(79.4), Value(1.7)}; call(G.ell_3835, undefined, t213313, uint32_t(3)); }), TX(1416)}; invoke(t213311, NM(181), SITE(135022), t213312, uint32_t(2)); }); });
(void)({ const Value t213314 = P14_88639; ({ const Value t213315[] = {({ const Value t213316[] = {Value(29.0), Value(79.4), Value(1.2)}; call(G.ell_3835, undefined, t213316, uint32_t(3)); }), TX(2549)}; invoke(t213314, NM(181), SITE(135023), t213315, uint32_t(2)); }); });
(void)({ const Value t213317 = P14_88639; ({ const Value t213318[] = {({ const Value t213319[] = {Value(0.0), Value(90.0), Value(38.0), Value(1.8), Value(0.6)}; call(G.box7_3836, undefined, t213319, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213317, NM(181), SITE(135024), t213318, uint32_t(3)); }); });
Value L3_88643 = TX(12371);
(void)({ const Value t213320 = P14_88639; ({ const Value t213321[] = {L3_88643, listed({Value(30.0), Value(14.0), Value(14.0)})}; invoke(t213320, NM(96), SITE(135025), t213321, uint32_t(2)); }); });
(void)({ const Value t213322 = P14_88639; ({ const Value t213323[] = {TX(46), TX(12372), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t213322, NM(257), SITE(135026), t213323, uint32_t(3)); }); });
(void)({ const Value t213324 = P14_88639; ({ const Value t213325[] = {TX(1857), TX(12373), listed({Value(206.0), Value(74.0), Value(34.0)})}; invoke(t213324, NM(257), SITE(135027), t213325, uint32_t(3)); }); });
(void)({ const Value t213326 = P14_88639; ({ const Value t213327[] = {TX(2524), TX(12374), listed({Value(204.0), Value(202.0), Value(196.0)})}; invoke(t213326, NM(257), SITE(135028), t213327, uint32_t(3)); }); });
{ double y_88647 = 75.0;
for (; (y_88647 < 84.0); (void)(y_88647 = (y_88647 + 1.4))) {
(void)({ const Value t213329 = P14_88639; ({ const Value t213330[] = {glue({TX(1643), Value((47.0 + ((y_88647 - 73.0) * 0.4))), TX(1), Value(y_88647), TX(12375), Value((y_88647 + 1.0))}), Value(0.2), TX(1424), Value(0.35)}; invoke(t213329, NM(1805), SITE(135029), t213330, uint32_t(4)); }); });
} }
(void)({ const Value t213331 = P14_88639; ({ const Value t213332[] = {L3_88643, Value(73.0), Value(98.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t213331, NM(1806), SITE(135030), t213332, uint32_t(4)); }); });
(void)({ const Value t213333 = P14_88639; ({ const Value t213334[] = {L3_88643, Value(0.5), TX(2505), Value(0.85)}; invoke(t213333, NM(1805), SITE(135031), t213334, uint32_t(4)); }); });
(void)({ const Value t213335 = P14_88639; ({ const Value t213336[] = {TX(12376), Value(0.5), TX(2505), Value(0.7)}; invoke(t213335, NM(1805), SITE(135032), t213336, uint32_t(4)); }); });
(void)({ const Value t213337 = P14_88639; ({ const Value t213338[] = {TX(12377), Value(0.4), TX(2505), Value(0.5)}; invoke(t213337, NM(1805), SITE(135033), t213338, uint32_t(4)); }); });
(void)({ const Value t213339 = P14_88639; ({ const Value t213340[] = {TX(12378), Value(62.0), Value(76.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213339, NM(1806), SITE(135034), t213340, uint32_t(4)); }); });
Value N8_88644 = TX(12379);
(void)({ const Value t213341 = P14_88639; ({ const Value t213342[] = {N8_88644, Value(43.0), Value(47.0), listed({listed({Value(0.0), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t213341, NM(236), SITE(135035), t213342, uint32_t(4)); }); });
(void)({ const Value t213343 = P14_88639; ({ const Value t213344[] = {TX(12380), Value(0.4), TX(2505), Value(0.6)}; invoke(t213343, NM(183), SITE(135036), t213344, uint32_t(4)); }); });
(void)({ const Value t213345 = P14_88639; ({ const Value t213346[] = {({ const Value t213347[] = {Value(0.0), Value(44.6), Value(76.0), Value(1.9), Value(0.5)}; call(G.box7_3836, undefined, t213347, uint32_t(5)); }), TX(1424)}; invoke(t213345, NM(181), SITE(135037), t213346, uint32_t(2)); }); });
for (Walk t213348(listed({Value((-19.0)), Value(0.0), Value(19.0)})); t213348.next();) { Value x_88648 = t213348.now();
(void)({ const Value t213349 = P14_88639; ({ const Value t213350[] = {({ const Value t213351[] = {x_88648, Value(44.6), Value(1.0), Value(1.9)}; call(G.box7_3836, undefined, t213351, uint32_t(4)); }), TX(1416)}; invoke(t213349, NM(181), SITE(135038), t213350, uint32_t(2)); }); });
}
(void)({ const Value t213352 = P14_88639; ({ const Value t213353[] = {TX(12381), Value(0.35), TX(2505), Value(0.45)}; invoke(t213352, NM(183), SITE(135039), t213353, uint32_t(4)); }); });
(void)({ const Value t213354 = P14_88639; ({ const Value t213355[] = {TX(12382), Value(0.4), TX(2505), Value(0.45)}; invoke(t213354, NM(1805), SITE(135040), t213355, uint32_t(4)); }); });
(void)({ const Value t213356 = P14_88639; ({ const Value t213357[] = {TX(12383), Value(0.5), TX(1766), Value(0.8)}; invoke(t213356, NM(183), SITE(135041), t213357, uint32_t(4)); }); });
(void)({ const Value t213358 = P14_88639; ({ const Value t213359[] = {Value(0.0), Value(79.6), Value(33.0), Value(16.5)}; invoke(t213358, NM(573), SITE(135042), t213359, uint32_t(4)); }); });
(void)({ const Value t213360 = P14_88639; ({ const Value t213361[] = {TX(12384), TX(1424)}; invoke(t213360, NM(181), SITE(135043), t213361, uint32_t(2)); }); });
(void)({ const Value t213362 = P14_88639; ({ const Value t213363[] = {Value((-47.0)), Value(31.6), Value(5.6), Value(5.6), Value(false)}; invoke(t213362, NM(743), SITE(135044), t213363, uint32_t(5)); }); });
Value G16_88645 = TX(12385);
(void)({ const Value t213364 = P14_88639; ({ const Value t213365[] = {({ const Value t213366[] = {Value(0.0), Value(106.6), Value(3.4), Value(9.0)}; call(G.box7_3836, undefined, t213366, uint32_t(4)); }), TX(1416)}; invoke(t213364, NM(181), SITE(135045), t213365, uint32_t(2)); }); });
(void)({ const Value t213367 = P14_88639; ({ const Value t213368[] = {G16_88645}; invoke(t213367, NM(181), SITE(135046), t213368, uint32_t(1)); }); });
(void)({ const Value t213369 = P14_88639; ({ const Value t213370[] = {G16_88645, Value(103.0), Value(114.6), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t213369, NM(236), SITE(135047), t213370, uint32_t(4)); }); });
(void)({ const Value t213371 = P14_88639; ({ const Value t213372[] = {G16_88645, Value(0.4), TX(2505), Value(0.65)}; invoke(t213371, NM(183), SITE(135048), t213372, uint32_t(4)); }); });
(void)({ const Value t213373 = P14_88639; ({ const Value t213374[] = {TX(1421), TX(12386)}; invoke(t213373, NM(257), SITE(135049), t213374, uint32_t(2)); }); });
if (!truthy(get(get(P14_88639, NM(112), SITE(135050)), NM(978), SITE(135051)))) {
{
Value U2_88649 = TX(12387); Value T4_88650 = TX(12388);
(void)({ const Value t213375 = P14_88639; ({ const Value t213376[] = {T4_88650}; invoke(t213375, NM(181), SITE(135052), t213376, uint32_t(1)); }); });
(void)({ const Value t213377 = P14_88639; ({ const Value t213378[] = {T4_88650, Value(121.8), Value(125.4), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t213377, NM(236), SITE(135053), t213378, uint32_t(4)); }); });
(void)({ const Value t213379 = P14_88639; ({ const Value t213380[] = {T4_88650, Value(0.35), TX(2505), Value(0.6)}; invoke(t213379, NM(183), SITE(135054), t213380, uint32_t(4)); }); });
(void)({ const Value t213381 = P14_88639; ({ const Value t213382[] = {U2_88649}; invoke(t213381, NM(96), SITE(135055), t213382, uint32_t(1)); }); });
(void)({ const Value t213383 = P14_88639; ({ const Value t213384[] = {U2_88649, Value(100.0), Value(128.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.35)})})}; invoke(t213383, NM(1806), SITE(135056), t213384, uint32_t(4)); }); });
(void)({ const Value t213385 = P14_88639; ({ const Value t213386[] = {TX(12389), Value(0.3), TX(2505), Value(0.35)}; invoke(t213385, NM(1805), SITE(135057), t213386, uint32_t(4)); }); });
(void)({ const Value t213387 = P14_88639; ({ const Value t213388[] = {U2_88649, Value(0.4), TX(2505), Value(0.65)}; invoke(t213387, NM(1805), SITE(135058), t213388, uint32_t(4)); }); });
}
}
return undefined;
}
// front 127891
Value w15084(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88714 = c[0]; 
Value D9_88715 = ({ const Value t213801[] = {G.F40_3911}; call(G.sym_3833, undefined, t213801, uint32_t(1)); }); Value Q2_88716 = TX(12456);
(void)({ const Value t213802 = P14_88714; ({ const Value t213803[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t213802, NM(539), SITE(135223), t213803, uint32_t(3)); }); });
(void)({ const Value t213804[] = {P14_88714, Value(116.0), Value(13.0), Value(24.0)}; call(G.under7_3839, undefined, t213804, uint32_t(4)); });
(void)({ const Value t213805 = P14_88714; ({ const Value t213806[] = {Q2_88716, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213805, NM(96), SITE(135224), t213806, uint32_t(2)); }); });
(void)({ const Value t213807 = P14_88714; ({ const Value t213808[] = {D9_88715}; invoke(t213807, NM(181), SITE(135225), t213808, uint32_t(1)); }); });
(void)({ const Value t213809[] = {P14_88714, D9_88715, Value(88.0), Value(22.0), Value(141.6)}; call(G.round11_3837, undefined, t213809, uint32_t(5)); });
(void)({ const Value t213810 = P14_88714; ({ const Value t213811[] = {Q2_88716, Value(0.3), TX(2505), Value(0.7)}; invoke(t213810, NM(1805), SITE(135226), t213811, uint32_t(4)); }); });
Value W8_88717 = TX(12473);
(void)({ const Value t213812[] = {P14_88714, W8_88717, TX(12474), Value(96.0), Value(134.0), listed({listed({Value((-36.0)), Value(109.0), Value(23.0), Value(17.0)}), listed({Value(36.0), Value(109.0), Value(23.0), Value(17.0)})})}; call(G.pane6_3840, undefined, t213812, uint32_t(6)); });
(void)({ const Value t213813 = P14_88714; ({ const Value t213814[] = {({ const Value t213815[] = {Value(0.0), Value(125.0), Value(24.0), Value(6.0), Value(2.0)}; call(G.box7_3836, undefined, t213815, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t213813, NM(181), SITE(135227), t213814, uint32_t(3)); }); });
(void)({ const Value t213816 = P14_88714; ({ const Value t213817[] = {TX(12475), Value(1.0), TX(1424)}; invoke(t213816, NM(183), SITE(135228), t213817, uint32_t(3)); }); });
(void)({ const Value t213818 = P14_88714; ({ const Value t213819[] = {({ const Value t213820[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_3835, undefined, t213820, uint32_t(3)); }), TX(1424)}; invoke(t213818, NM(181), SITE(135229), t213819, uint32_t(2)); }); });
(void)({ const Value t213821 = P14_88714; ({ const Value t213822[] = {({ const Value t213823[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_3835, undefined, t213823, uint32_t(3)); }), TX(1424)}; invoke(t213821, NM(181), SITE(135230), t213822, uint32_t(2)); }); });
Value N8_88718 = TX(12476);
(void)({ const Value t213824 = P14_88714; ({ const Value t213825[] = {N8_88718, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(0.5), TX(1355), Value(0.24)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t213824, NM(236), SITE(135231), t213825, uint32_t(4)); }); });
(void)({ const Value t213826 = P14_88714; ({ const Value t213827[] = {TX(12477), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(1416), Value(0.32)}), listed({Value(0.6), TX(1416), Value(0.18)}), listed({Value(1.0), TX(1416), Value(0.02)})})}; invoke(t213826, NM(1806), SITE(135232), t213827, uint32_t(4)); }); });
(void)({ const Value t213828 = P14_88714; ({ const Value t213829[] = {TX(12478), Value(0.45), TX(1355), Value(0.65)}; invoke(t213828, NM(1805), SITE(135233), t213829, uint32_t(4)); }); });
(void)({ const Value t213830 = P14_88714; ({ const Value t213831[] = {TX(12479), Value(0.5), TX(2505), Value(0.8)}; invoke(t213830, NM(1805), SITE(135234), t213831, uint32_t(4)); }); });
(void)({ const Value t213832 = P14_88714; ({ const Value t213833[] = {TX(12480), Value(0.45), TX(2505), Value(0.7)}; invoke(t213832, NM(183), SITE(135235), t213833, uint32_t(4)); }); });
(void)({ const Value t213834 = P14_88714; ({ const Value t213835[] = {TX(12481), Value(0.5), TX(2505), Value(0.8)}; invoke(t213834, NM(1805), SITE(135236), t213835, uint32_t(4)); }); });
Value G16_88719 = TX(12482);
(void)({ const Value t213836 = P14_88714; ({ const Value t213837[] = {TX(12483), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213836, NM(236), SITE(135237), t213837, uint32_t(4)); }); });
(void)({ const Value t213838 = P14_88714; ({ const Value t213839[] = {G16_88719, TX(1423)}; invoke(t213838, NM(181), SITE(135238), t213839, uint32_t(2)); }); });
(void)({ const Value t213840 = P14_88714; ({ const Value t213841[] = {G16_88719, Value(0.4), TX(2505), Value(0.8)}; invoke(t213840, NM(183), SITE(135239), t213841, uint32_t(4)); }); });
Value V3_88720 = TX(12484);
(void)({ const Value t213842 = P14_88714; ({ const Value t213843[] = {V3_88720, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t213842, NM(181), SITE(135240), t213843, uint32_t(2)); }); });
{ double x_88724 = (-26.0);
for (; (x_88724 < 27.0); (void)(x_88724 = (x_88724 + 2.2))) {
(void)({ const Value t213845 = P14_88714; ({ const Value t213846[] = {glue({TX(1643), Value((x_88724 * 0.98)), TX(12485), Value((x_88724 * 1.05)), TX(11225)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t213845, NM(183), SITE(135241), t213846, uint32_t(4)); }); });
} }
(void)({ const Value t213847 = P14_88714; ({ const Value t213848[] = {TX(12486), Value(1.7), TX(1423)}; invoke(t213847, NM(183), SITE(135242), t213848, uint32_t(3)); }); });
(void)({ const Value t213849 = P14_88714; ({ const Value t213850[] = {({ const Value t213851[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3836, undefined, t213851, uint32_t(5)); }), TX(1423)}; invoke(t213849, NM(181), SITE(135243), t213850, uint32_t(2)); }); });
(void)({ const Value t213852 = P14_88714; ({ const Value t213853[] = {({ const Value t213854[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box7_3836, undefined, t213854, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t213852, NM(181), SITE(135244), t213853, uint32_t(2)); }); });
(void)({ const Value t213855 = P14_88714; ({ const Value t213856[] = {({ const Value t213857[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_3836, undefined, t213857, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t213855, NM(183), SITE(135245), t213856, uint32_t(4)); }); });
Value L3_88721 = TX(12487);
(void)({ const Value t213858 = P14_88714; ({ const Value t213859[] = {L3_88721, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t213858, NM(96), SITE(135246), t213859, uint32_t(2)); }); });
(void)({ const Value t213860 = P14_88714; ({ const Value t213861[] = {TX(12488), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t213860, NM(96), SITE(135247), t213861, uint32_t(2)); }); });
(void)({ const Value t213862 = P14_88714; ({ const Value t213863[] = {TX(8818), ({ const Value t213864[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box7_3836, undefined, t213864, uint32_t(5)); })}; invoke(t213862, NM(257), SITE(135248), t213863, uint32_t(2)); }); });
(void)({ const Value t213865 = P14_88714; ({ const Value t213866[] = {TX(180), ({ const Value t213867[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box7_3836, undefined, t213867, uint32_t(5)); })}; invoke(t213865, NM(257), SITE(135249), t213866, uint32_t(2)); }); });
(void)({ const Value t213868 = P14_88714; ({ const Value t213869[] = {({ const Value t213870[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_3835, undefined, t213870, uint32_t(3)); }), TX(1575), Value(0.6)}; invoke(t213868, NM(96), SITE(135250), t213869, uint32_t(3)); }); });
{ double x_88725 = 36.6;
for (; (x_88725 < 66.0); (void)(x_88725 = (x_88725 + 1.5))) {
(void)({ const Value t213872 = P14_88714; ({ const Value t213873[] = {glue({TX(1643), Value(x_88725), TX(12489), Value(x_88725), TX(12490)}), Value(0.18), TX(2532), Value(0.5)}; invoke(t213872, NM(1805), SITE(135251), t213873, uint32_t(4)); }); });
} }
(void)({ const Value t213874 = P14_88714; ({ const Value t213875[] = {TX(1857), TX(12491), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t213874, NM(257), SITE(135252), t213875, uint32_t(3)); }); });
(void)({ const Value t213876 = P14_88714; ({ const Value t213877[] = {TX(12492), Value(0.5), TX(1424), Value(0.8)}; invoke(t213876, NM(1805), SITE(135253), t213877, uint32_t(4)); }); });
(void)({ const Value t213878 = P14_88714; ({ const Value t213879[] = {L3_88721, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t213878, NM(1806), SITE(135254), t213879, uint32_t(4)); }); });
(void)({ const Value t213880 = P14_88714; ({ const Value t213881[] = {L3_88721, Value(0.5), TX(2505), Value(0.85)}; invoke(t213880, NM(1805), SITE(135255), t213881, uint32_t(4)); }); });
(void)({ const Value t213882 = P14_88714; ({ const Value t213883[] = {TX(12493), Value(0.4), TX(2505), Value(0.5)}; invoke(t213882, NM(1805), SITE(135256), t213883, uint32_t(4)); }); });
Value U2_88722 = TX(12494);
(void)({ const Value t213884 = P14_88714; ({ const Value t213885[] = {U2_88722, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t213884, NM(181), SITE(135257), t213885, uint32_t(2)); }); });
(void)({ const Value t213886 = P14_88714; ({ const Value t213887[] = {U2_88722, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t213886, NM(236), SITE(135258), t213887, uint32_t(4)); }); });
(void)({ const Value t213888 = P14_88714; ({ const Value t213889[] = {U2_88722, Value(0.4), TX(2505), Value(0.8)}; invoke(t213888, NM(183), SITE(135259), t213889, uint32_t(4)); }); });
(void)({ const Value t213890 = P14_88714; ({ const Value t213891[] = {TX(12495), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(1355), Value(0.2)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t213890, NM(236), SITE(135260), t213891, uint32_t(4)); }); });
(void)({ const Value t213892 = P14_88714; ({ const Value t213893[] = {TX(12496), Value(0.35), TX(2505), Value(0.4)}; invoke(t213892, NM(183), SITE(135261), t213893, uint32_t(4)); }); });
(void)({ const Value t213894 = P14_88714; ({ const Value t213895[] = {({ const Value t213896[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box7_3836, undefined, t213896, uint32_t(5)); }), TX(1424)}; invoke(t213894, NM(181), SITE(135262), t213895, uint32_t(2)); }); });
{ double y_88726 = 30.0;
for (; (y_88726 < 36.0); (void)(y_88726 = (y_88726 + 1.4))) {
(void)({ const Value t213898 = P14_88714; ({ const Value t213899[] = {glue({TX(11322), Value(y_88726), TX(12497), Value(y_88726)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t213898, NM(183), SITE(135263), t213899, uint32_t(4)); }); });
} }
Value O2_88723 = TX(12498);
(void)({ const Value t213900 = P14_88714; ({ const Value t213901[] = {O2_88723, TX(1424)}; invoke(t213900, NM(96), SITE(135264), t213901, uint32_t(2)); }); });
(void)({ const Value t213902 = P14_88714; ({ const Value t213903[] = {O2_88723, Value(0.45), TX(2505), Value(0.7)}; invoke(t213902, NM(1805), SITE(135265), t213903, uint32_t(4)); }); });
(void)({ const Value t213904 = P14_88714; ({ const Value t213905[] = {({ const Value t213906[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box7_3836, undefined, t213906, uint32_t(5)); }), TX(1423)}; invoke(t213904, NM(96), SITE(135266), t213905, uint32_t(2)); }); });
(void)({ const Value t213907 = P14_88714; ({ const Value t213908[] = {TX(8818), ({ const Value t213909[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box7_3836, undefined, t213909, uint32_t(5)); })}; invoke(t213907, NM(257), SITE(135267), t213908, uint32_t(2)); }); });
{ double y_88727 = 30.2;
for (; (y_88727 < 36.0); (void)(y_88727 = (y_88727 + 1.4))) {
(void)({ const Value t213911 = P14_88714; ({ const Value t213912[] = {glue({TX(12499), Value(y_88727), TX(12500), Value(y_88727)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t213911, NM(1805), SITE(135268), t213912, uint32_t(4)); }); });
} }
(void)({ const Value t213913 = P14_88714; ({ const Value t213914[] = {TX(12501), Value(0.5), TX(2505), Value(0.6)}; invoke(t213913, NM(183), SITE(135269), t213914, uint32_t(4)); }); });
(void)({ const Value t213915 = P14_88714; ({ const Value t213916[] = {TX(12502), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.2)})})}; invoke(t213915, NM(236), SITE(135270), t213916, uint32_t(4)); }); });
(void)({ const Value t213917 = P14_88714; ({ const Value t213918[] = {({ const Value t213919[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_3836, undefined, t213919, uint32_t(5)); }), TX(1424)}; invoke(t213917, NM(181), SITE(135271), t213918, uint32_t(2)); }); });
(void)({ const Value t213920 = P14_88714; ({ const Value t213921[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t213920, NM(573), SITE(135272), t213921, uint32_t(4)); }); });
(void)({ const Value t213922 = P14_88714; ({ const Value t213923[] = {({ const Value t213924[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_3835, undefined, t213924, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t213922, NM(96), SITE(135273), t213923, uint32_t(2)); }); });
return undefined;
}
// dash 127967
Value w15086(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88730 = c[0]; 
(void)({ const Value t213937 = P14_88730; ({ const Value t213938[] = {TX(12509), listed({Value(58.0), Value(61.0), Value(63.0)})}; invoke(t213937, NM(181), SITE(135280), t213938, uint32_t(2)); }); });
(void)({ const Value t213939 = P14_88730; ({ const Value t213940[] = {TX(12510), Value((-32.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.06)}), listed({Value(0.6), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(145.0), Value(148.0)}), Value(0.75)})})}; invoke(t213939, NM(236), SITE(135281), t213940, uint32_t(4)); }); });
(void)({ const Value t213941 = P14_88730; ({ const Value t213942[] = {TX(12511), Value(0.3), TX(1575), Value(0.16)}; invoke(t213941, NM(183), SITE(135282), t213942, uint32_t(4)); }); });
Value H6_88731 = TX(12512);
(void)({ const Value t213943 = P14_88730; ({ const Value t213944[] = {H6_88731, listed({Value(21.0), Value(23.0), Value(24.0)})}; invoke(t213943, NM(181), SITE(135283), t213944, uint32_t(2)); }); });
(void)({ const Value t213945 = P14_88730; ({ const Value t213946[] = {TX(12513), Value(0.5), TX(1424), Value(0.9)}; invoke(t213945, NM(183), SITE(135284), t213946, uint32_t(4)); }); });
(void)({ const Value t213947 = P14_88730; ({ const Value t213948[] = {TX(12514), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t213947, NM(181), SITE(135285), t213948, uint32_t(2)); }); });
(void)({ const Value t213949 = P14_88730; ({ const Value t213950[] = {({ const Value t213951[] = {Value((-4.0)), Value((-36.0)), Value(12.0), Value(2.0), Value(0.3)}; call(G.box7_3836, undefined, t213951, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(48.0)})}; invoke(t213949, NM(181), SITE(135286), t213950, uint32_t(2)); }); });
for (Walk t213952(listed({listed({Value((-30.4)), Value(6.4)}), listed({Value((-39.0)), Value(5.6)})})); t213952.next();) { const Value t213953 = listOf(t213952.now()); Value y_88733 = element(t213953, 0.0); Value h4_88734 = element(t213953, 1.0);
{
(void)({ const Value t213954 = P14_88730; ({ const Value t213955[] = {({ const Value t213956[] = {Value((-39.6)), y_88733, Value(11.4), h4_88734, Value(0.4)}; call(G.box7_3836, undefined, t213956, uint32_t(5)); }), TX(1424)}; invoke(t213954, NM(181), SITE(135287), t213955, uint32_t(2)); }); });
(void)({ const Value t213957 = P14_88730; ({ const Value t213958[] = {({ const Value t213959[] = {Value((-39.6)), y_88733, Value(11.4), h4_88734, Value(0.4)}; call(G.box7_3836, undefined, t213959, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t213957, NM(183), SITE(135288), t213958, uint32_t(4)); }); });
{ double k_88735 = 0.0;
for (; (k_88735 < 4.0); (k_88735 = (k_88735 + 1.0))) {
(void)({ const Value t213961 = P14_88730; ({ const Value t213962[] = {glue({TX(12203), Value(({ double t213964 = ((num(y_88733) - (num(h4_88734) / 2.0)) + 1.0); (t213964 + (({ double t213963 = k_88735; (t213963 * (num(h4_88734) - 1.0)); }) / 3.4)); })), TX(12515)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t213961, NM(183), SITE(135289), t213962, uint32_t(4)); }); });
} }
{ double k_88736 = 0.0;
for (; (k_88736 < 4.0); (k_88736 = (k_88736 + 1.0))) {
(void)({ const Value t213966 = P14_88730; ({ const Value t213967[] = {glue({TX(1643), Value(((-43.4) + (k_88736 * 2.6))), TX(1), Value(((num(y_88733) - (num(h4_88734) / 2.0)) + 0.4)), TX(2507), Value((num(h4_88734) - 0.8))}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t213966, NM(183), SITE(135290), t213967, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t213968 = P14_88730; ({ const Value t213969[] = {({ const Value t213970[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3836, undefined, t213970, uint32_t(5)); }), TX(1424)}; invoke(t213968, NM(181), SITE(135291), t213969, uint32_t(2)); }); });
(void)({ const Value t213971 = P14_88730; ({ const Value t213972[] = {({ const Value t213973[] = {Value((-30.6)), Value((-28.8)), Value(3.2), Value(5.6), Value(0.3)}; call(G.box7_3836, undefined, t213973, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t213971, NM(183), SITE(135292), t213972, uint32_t(4)); }); });
(void)({ const Value t213974 = P14_88730; ({ const Value t213975[] = {({ const Value t213976[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3835, undefined, t213976, uint32_t(3)); }), TX(1424)}; invoke(t213974, NM(181), SITE(135293), t213975, uint32_t(2)); }); });
(void)({ const Value t213977 = P14_88730; ({ const Value t213978[] = {({ const Value t213979[] = {Value((-29.6)), Value((-39.0)), Value(2.2)}; call(G.ell_3835, undefined, t213979, uint32_t(3)); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t213977, NM(183), SITE(135294), t213978, uint32_t(4)); }); });
(void)({ const Value t213980 = P14_88730; ({ const Value t213981[] = {TX(12516), Value(0.5), TX(2549), Value(0.8)}; invoke(t213980, NM(183), SITE(135295), t213981, uint32_t(4)); }); });
(void)({ const Value t213982 = P14_88730; ({ const Value t213983[] = {({ const Value t213984[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3836, undefined, t213984, uint32_t(5)); }), listed({Value(128.0), Value(30.0), Value(26.0)})}; invoke(t213982, NM(181), SITE(135296), t213983, uint32_t(2)); }); });
(void)({ const Value t213985 = P14_88730; ({ const Value t213986[] = {({ const Value t213987[] = {Value(21.6), Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3836, undefined, t213987, uint32_t(5)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t213985, NM(183), SITE(135297), t213986, uint32_t(4)); }); });
(void)({ const Value t213988 = P14_88730; ({ const Value t213989[] = {TX(12517), listed({Value(230.0), Value(190.0), Value(184.0)}), Value(0.9)}; invoke(t213988, NM(181), SITE(135298), t213989, uint32_t(3)); }); });
for (Walk t213990(listed({Value(25.4)})); t213990.next();) { Value x_88737 = t213990.now();
{
(void)({ const Value t213991 = P14_88730; ({ const Value t213992[] = {({ const Value t213993[] = {x_88737, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3836, undefined, t213993, uint32_t(5)); }), TX(1424)}; invoke(t213991, NM(181), SITE(135299), t213992, uint32_t(2)); }); });
(void)({ const Value t213994 = P14_88730; ({ const Value t213995[] = {({ const Value t213996[] = {x_88737, Value((-27.6)), Value(3.0), Value(5.4), Value(0.3)}; call(G.box7_3836, undefined, t213996, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.5)}; invoke(t213994, NM(183), SITE(135300), t213995, uint32_t(4)); }); });
}
}
(void)({ const Value t213997 = P14_88730; ({ const Value t213998[] = {({ const Value t213999[] = {Value(41.4), Value((-26.0)), Value(24.6), Value(7.0), Value(0.4)}; call(G.box7_3836, undefined, t213999, uint32_t(5)); }), TX(1424)}; invoke(t213997, NM(181), SITE(135301), t213998, uint32_t(2)); }); });
for (Walk t214000(listed({Value(35.2), Value(47.6)})); t214000.next();) { Value x_88738 = t214000.now();
{
{ double k_88739 = 0.0;
for (; (k_88739 < 5.0); (k_88739 = (k_88739 + 1.0))) {
(void)({ const Value t214002 = P14_88730; ({ const Value t214003[] = {glue({TX(1643), Value((num(x_88738) - 5.6)), TX(1), Value(((-28.6) + (k_88739 * 1.3))), TX(12518)}), Value(0.45), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.95)}; invoke(t214002, NM(183), SITE(135302), t214003, uint32_t(4)); }); });
} }
{ double k_88740 = 0.0;
for (; (k_88740 < 4.0); (k_88740 = (k_88740 + 1.0))) {
(void)({ const Value t214005 = P14_88730; ({ const Value t214006[] = {glue({TX(1643), Value(({ double t214007 = (num(x_88738) - 4.2); (t214007 + (k_88740 * 2.8)); })), TX(12519)}), Value(0.3), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.8)}; invoke(t214005, NM(183), SITE(135303), t214006, uint32_t(4)); }); });
} }
}
}
for (Walk t214008(listed({Value(32.0), Value(40.6), Value(49.4)})); t214008.next();) { Value x_88741 = t214008.now();
{
(void)({ const Value t214009 = P14_88730; ({ const Value t214010[] = {({ const Value t214011[] = {x_88741, Value((-34.4)), Value(2.7)}; call(G.ell_3835, undefined, t214011, uint32_t(3)); }), TX(1424)}; invoke(t214009, NM(181), SITE(135304), t214010, uint32_t(2)); }); });
(void)({ const Value t214012 = P14_88730; ({ const Value t214013[] = {({ const Value t214014[] = {x_88741, Value((-34.4)), Value(2.7)}; call(G.ell_3835, undefined, t214014, uint32_t(3)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.9)}; invoke(t214012, NM(183), SITE(135305), t214013, uint32_t(4)); }); });
(void)({ const Value t214015 = P14_88730; ({ const Value t214016[] = {glue({TX(1643), x_88741, TX(12520)}), Value(0.5), TX(2549), Value(0.9)}; invoke(t214015, NM(183), SITE(135306), t214016, uint32_t(4)); }); });
}
}
(void)({ const Value t214017 = P14_88730; ({ const Value t214018[] = {({ const Value t214019[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3836, undefined, t214019, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t214017, NM(181), SITE(135307), t214018, uint32_t(2)); }); });
(void)({ const Value t214020 = P14_88730; ({ const Value t214021[] = {({ const Value t214022[] = {Value(41.0), Value((-41.4)), Value(25.0), Value(6.4), Value(0.4)}; call(G.box7_3836, undefined, t214022, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.7)}; invoke(t214020, NM(183), SITE(135308), t214021, uint32_t(4)); }); });
(void)({ const Value t214023 = P14_88730; ({ const Value t214024[] = {({ const Value t214025[] = {Value(41.0), Value((-40.4)), Value(11.0), Value(2.0), Value(0.2)}; call(G.box7_3836, undefined, t214025, uint32_t(5)); }), listed({Value(40.0), Value(62.0), Value(44.0)})}; invoke(t214023, NM(181), SITE(135309), t214024, uint32_t(2)); }); });
for (Walk t214026(listed({Value(31.4), Value(50.6)})); t214026.next();) { Value x_88742 = t214026.now();
{
(void)({ const Value t214027 = P14_88730; ({ const Value t214028[] = {({ const Value t214029[] = {x_88742, Value((-41.4)), Value(1.7)}; call(G.ell_3835, undefined, t214029, uint32_t(3)); }), TX(2532)}; invoke(t214027, NM(181), SITE(135310), t214028, uint32_t(2)); }); });
}
}
{ double k_88743 = 0.0;
for (; (k_88743 < 5.0); (k_88743 = (k_88743 + 1.0))) {
(void)({ const Value t214031 = P14_88730; ({ const Value t214032[] = {({ const Value t214033[] = {Value((36.4 + (k_88743 * 2.3))), Value((-43.3)), Value(1.8), Value(1.0), Value(0.2)}; call(G.box7_3836, undefined, t214033, uint32_t(5)); }), TX(2532)}; invoke(t214031, NM(181), SITE(135311), t214032, uint32_t(2)); }); });
} }
(void)({ const Value t214034 = P14_88730; ({ const Value t214035[] = {({ const Value t214036[] = {Value(41.0), Value((-48.6)), Value(25.0), Value(5.6), Value(0.4)}; call(G.box7_3836, undefined, t214036, uint32_t(5)); }), TX(1424)}; invoke(t214034, NM(181), SITE(135312), t214035, uint32_t(2)); }); });
Value G16_88732 = TX(12521);
(void)({ const Value t214037 = P14_88730; ({ const Value t214038[] = {G16_88732, Value((-43.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(48.0), Value(51.0), Value(53.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t214037, NM(236), SITE(135313), t214038, uint32_t(4)); }); });
(void)({ const Value t214039 = P14_88730; ({ const Value t214040[] = {G16_88732, Value(0.45), TX(1424), Value(0.7)}; invoke(t214039, NM(183), SITE(135314), t214040, uint32_t(4)); }); });
(void)({ const Value t214041 = P14_88730; ({ const Value t214042[] = {({ const Value t214043[] = {Value(82.0), Value((-33.6)), Value(6.0), Value(1.4), Value(0.4)}; call(G.box7_3836, undefined, t214043, uint32_t(5)); }), TX(1424)}; invoke(t214041, NM(181), SITE(135315), t214042, uint32_t(2)); }); });
(void)({ const Value t214044 = P14_88730; ({ const Value t214045[] = {({ const Value t214046[] = {Value(109.0), Value((-26.6)), Value(9.0), Value(5.6), Value(0.8)}; call(G.box7_3836, undefined, t214046, uint32_t(5)); }), TX(1424)}; invoke(t214044, NM(181), SITE(135316), t214045, uint32_t(2)); }); });
{ double k_88744 = 0.0;
for (; (k_88744 < 4.0); (k_88744 = (k_88744 + 1.0))) {
(void)({ const Value t214048 = P14_88730; ({ const Value t214049[] = {glue({TX(12522), Value(((-28.6) + (k_88744 * 1.3))), TX(10328)}), Value(0.4), listed({Value(56.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t214048, NM(183), SITE(135317), t214049, uint32_t(4)); }); });
} }
(void)({ const Value t214050[] = {P14_88730, Value(50.0), Value(19.0), Value(25.0), Value(7.0)}; call(G.mirror7_3841, undefined, t214050, uint32_t(5)); });
return undefined;
}
// draw 130866
Value w15241(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89690 = c[0]; Value L3_89691 = c[1]; Value X_89692 = c[2]; 
Value q2_89693 = ({ const Value t219361[] = {Value((num(L3_89691) * 0.5))}; call(X_89692, undefined, t219361, uint32_t(1)); }); Value T4_89694 = get(get(P14_89690, NM(112), SITE(137064)), NM(1056), SITE(137065));
(void)({ const Value t219362 = P14_89690; ({ const Value t219363[] = {glue({TX(1643), ({ const Value t219364[] = {Value(((-num(q2_89693)) * 0.62))}; call(G.N5_3952, undefined, t219364, uint32_t(1)); }), TX(1), ({ const Value t219365[] = {Value((num(L3_89691) * 0.1))}; call(G.N5_3952, undefined, t219365, uint32_t(1)); }), TX(8820), ({ const Value t219366[] = {Value(((-num(q2_89693)) * 0.58))}; call(G.N5_3952, undefined, t219366, uint32_t(1)); }), TX(1), ({ const Value t219367[] = {Value((num(L3_89691) * 0.62))}; call(G.N5_3952, undefined, t219367, uint32_t(1)); }), TX(197), ({ const Value t219368[] = {Value(((-num(q2_89693)) * 0.52))}; call(G.N5_3952, undefined, t219368, uint32_t(1)); }), TX(1), ({ const Value t219369[] = {Value((num(L3_89691) * 0.9))}; call(G.N5_3952, undefined, t219369, uint32_t(1)); }), TX(13374), ({ const Value t219370[] = {Value((num(q2_89693) * 0.62))}; call(G.N5_3952, undefined, t219370, uint32_t(1)); }), TX(1), ({ const Value t219371[] = {Value((num(L3_89691) * 0.1))}; call(G.N5_3952, undefined, t219371, uint32_t(1)); }), TX(8820), ({ const Value t219372[] = {Value((num(q2_89693) * 0.58))}; call(G.N5_3952, undefined, t219372, uint32_t(1)); }), TX(1), ({ const Value t219373[] = {Value((num(L3_89691) * 0.62))}; call(G.N5_3952, undefined, t219373, uint32_t(1)); }), TX(197), ({ const Value t219374[] = {Value((num(q2_89693) * 0.52))}; call(G.N5_3952, undefined, t219374, uint32_t(1)); }), TX(1), ({ const Value t219375[] = {Value((num(L3_89691) * 0.9))}; call(G.N5_3952, undefined, t219375, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.5)}; invoke(t219362, NM(183), SITE(137066), t219363, uint32_t(4)); }); });
for (Walk t219376(listed({Value((-1.0)), Value(1.0)})); t219376.next();) { Value s2_89695 = t219376.now();
(void)({ const Value t219377 = P14_89690; ({ const Value t219378[] = {({ const Value t219379[] = {Value((less(s2_89695, Value(0.0), 1) ? (num(q2_89693) * 0.62) : ((-num(q2_89693)) * 0.98))), Value(0.0), Value((less(s2_89695, Value(0.0), 1) ? (num(q2_89693) * 0.98) : ((-num(q2_89693)) * 0.62))), Value((num(L3_89691) * 0.84)), Value(8.0)}; call(G.box8_3962, undefined, t219379, uint32_t(5)); }), Value(0.0), Value((num(L3_89691) * 0.84)), listed({listed({Value(0.0), TX(1575), Value(0.06)}), listed({Value(0.5), TX(1575), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.04)})})}; invoke(t219377, NM(236), SITE(137067), t219378, uint32_t(4)); }); });
}
if (truthy(T4_89694)) {
for (Walk t219380(listed({listed({Value(0.945), listed({Value(184.0), Value(53.0), Value(43.0)})}), listed({Value(0.965), listed({Value(190.0), Value(154.0), Value(78.0)})})})); t219380.next();) { const Value t219381 = listOf(t219380.now()); Value a2_89696 = element(t219381, 0.0); Value c2_89697 = element(t219381, 1.0);
(void)({ const Value t219382 = P14_89690; ({ const Value t219383[] = {glue({TX(1643), ({ const Value t219384[] = {Value((num(q2_89693) * num(a2_89696)))}; call(G.N5_3952, undefined, t219384, uint32_t(1)); }), TX(8821), ({ const Value t219385[] = {Value(((num(q2_89693) * num(a2_89696)) * 0.95))}; call(G.N5_3952, undefined, t219385, uint32_t(1)); }), TX(1), ({ const Value t219386[] = {Value((num(L3_89691) * 0.9))}; call(G.N5_3952, undefined, t219386, uint32_t(1)); })}), Value(1.4), c2_89697, Value(1.0)}; invoke(t219382, NM(1805), SITE(137068), t219383, uint32_t(4)); }); });
}
}
(void)({ const Value t219387 = P14_89690; ({ const Value t219388[] = {glue({TX(1643), ({ const Value t219389[] = {Value((num(q2_89693) * 0.66))}; call(G.N5_3952, undefined, t219389, uint32_t(1)); }), TX(1), ({ const Value t219390[] = {Value((num(L3_89691) * 0.86))}; call(G.N5_3952, undefined, t219390, uint32_t(1)); }), TX(2502), ({ const Value t219391[] = {Value((num(q2_89693) * 0.94))}; call(G.N5_3952, undefined, t219391, uint32_t(1)); }), TX(1), ({ const Value t219392[] = {Value((num(L3_89691) * 0.84))}; call(G.N5_3952, undefined, t219392, uint32_t(1)); })}), Value((truthy(get(get(P14_89690, NM(112), SITE(137069)), NM(381), SITE(137070))) ? 2.4 : 0.8)), TX(1424), Value(0.8)}; invoke(t219387, NM(1805), SITE(137071), t219388, uint32_t(4)); }); });
for (Walk t219393(listed({Value(0.26), Value(0.56)})); t219393.next();) { Value x_89698 = t219393.now();
(void)({ const Value t219394 = P14_89690; ({ const Value t219395[] = {({ const Value t219396[] = {Value(((num(q2_89693) * num(x_89698)) - 1.4)), Value(((num(L3_89691) * 0.8) - 1.4)), Value(((num(q2_89693) * num(x_89698)) + 1.4)), Value(((num(L3_89691) * 0.8) + 1.4)), Value(1.3)}; call(G.box8_3962, undefined, t219396, uint32_t(5)); }), TX(1423)}; invoke(t219394, NM(96), SITE(137072), t219395, uint32_t(2)); }); });
}
return undefined;
}
// function 131861
Value w15370(const Call& c) { (void)c;     Value q2_90174 = c[0]; 
return element(q2_90174, 0.0);
}
// stopWay 131865
Value w15374(const Call& c) { (void)c;     Value d_90179 = c[0]; Value chute2_90180 = c[1]; Value t220489 = c[2]; if (t220489.undef()) t220489 = Value(1.0); Value more7_90181 = t220489; Value t220490 = c[3]; if (t220490.undef()) t220490 = Value(1.0); Value hold4_90182 = t220490; 
double v0_90183 = (num(get(d_90179, NM(1862), SITE(137954))) / 3.6); double way3_90184 = (Jmax(5.0, (less(more7_90181, Value(1.03), 1) ? ({ double t220491 = ((num(get(d_90179, NM(1863), SITE(137955))) * num(more7_90181)) - (0.45 * v0_90183)); (t220491 * (0.8 + (0.2 * num(more7_90181)))); }) : (({ double t220492 = (num(get(d_90179, NM(1863), SITE(137956))) - 10.0); (t220492 - ((truthy(chute2_90180) ? 1.2 : 0.4) * v0_90183)); }) / 1.2))) / Jmin(1.0, num(hold4_90182)));
return Value(function(w15375, "", 1, {Value(way3_90184), chute2_90180, Value(v0_90183)}, 2));
}
// sheet 131895
Value w15387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value size2_90200 = c[0]; 
Value i_90201 = ({ const Value t220518 = get(self, NM(470), SITE(137975)); ({ const Value t220519[] = {Value(function(w15388, "", 1, {size2_90200}, 2))}; invoke(t220518, NM(500), SITE(137976), t220519, uint32_t(1)); }); });
return (less(i_90201, Value(0.0), 0) ? ({ const Value t220520 = get(self, NM(312), SITE(137977)); ({ const Value t220521[] = {size2_90200, size2_90200}; invoke(t220520, NM(1321), SITE(137978), t220521, uint32_t(2)); }); }) : element(({ const Value t220522 = get(self, NM(470), SITE(137979)); ({ const Value t220523[] = {i_90201, Value(1.0)}; invoke(t220522, NM(318), SITE(137980), t220523, uint32_t(2)); }); }), 0.0));
}
// function 133259
Value w15499(const Call& c) { (void)c;   const Value st4_91007 = c.fn->held_()[0]; const Value o_90999 = c.fn->held_()[1]; const Value t_90989 = c.fn->held_()[2]; const Value aside6_91004 = c.fn->held_()[3]; const Value own__91006 = c.fn->held_()[4]; const Value l_90990 = c.fn->held_()[5]; const Value s2_90986 = c.fn->held_()[6]; const Value bad_91005 = c.fn->held_()[7];  Value p_91009 = c[0]; Value n3_91010 = c[1]; 
Value q2_91011 = ({ const Value t222604 = element(st4_91007, n3_91010); truthy(t222604) ? t222604 : element(st4_91007, 0.0); }); Value X_91012 = ({ Value t222606 = get(q2_91011, NM(83), SITE(139775)); add(t222606, Value(({ Value t222605 = get(o_90999, NM(114), SITE(139776)); (num(t222605) * num((truthy(get(o_90999, NM(1393), SITE(139778))) ? Value(0.0) : get(p_91009, NM(553), SITE(139777))))); }))); }); Value at14_91013 = ({ const Value t222607 = t_90989; ({ const Value t222608[] = {X_91012, Value(object())}; invoke(t222607, NM(53), SITE(139779), t222608, uint32_t(2)); }); }); Value lat2_91014 = add(aside6_91004, Value((truthy(n3_91010) ? ({ Value t222609 = get(own__91006, NM(534), SITE(139780)); (num(t222609) * num(get(o_90999, NM(114), SITE(139781)))); }) : 0.0)));
(void)({ const Value t222610 = l_90990; ({ const Value t222611[] = {made(SHAPE(2151), {o_90999, p_91009, n3_91010, Value((num(X_91012) - num(s2_90986))), ({ Value t222612 = get(at14_91013, NM(7), SITE(139782)); add(t222612, Value((std::cos(num(get(at14_91013, NM(95), SITE(139783)))) * num(lat2_91014)))); }), ({ Value t222614 = get(q2_91011, NM(182), SITE(139784)); add(t222614, Value(({ double t222613 = (num(X_91012) - num(get(q2_91011, NM(83), SITE(139785)))); (t222613 * std::tan(num(get(q2_91011, NM(95), SITE(139786))))); }))); }), ({ Value t222615 = get(at14_91013, NM(108), SITE(139787)); add(t222615, Value((std::sin(num(get(at14_91013, NM(95), SITE(139788)))) * num(lat2_91014)))); }), ({ Value t222622 = ({ Value t222617 = ({ Value t222616 = get(at14_91013, NM(95), SITE(139789)); add(t222616, Value((less(get(o_90999, NM(114), SITE(139790)), Value(0.0), 1) ? 0.0 : M_PI))); }); add(t222617, (truthy(n3_91010) ? get(own__91006, NM(603), SITE(139791)) : get(own__91006, NM(602), SITE(139792)))); }); add(t222622, ({ const Value t222621 = ({ Value t222619; t222619 = ({ const Value t222620 = bad_91005; if (t222620.none()) goto L222618; get(t222620, NM(602), SITE(139793)); }); L222618: t222619; }); truthy(t222621) ? t222621 : Value(0.0); })); }), ({ Value t222629 = ({ double t222624 = ({ Value t222623 = get(q2_91011, NM(95), SITE(139794)); (num(t222623) * num(get(o_90999, NM(114), SITE(139795)))); }); add(Value(t222624), (truthy(n3_91010) ? Value(0.0) : get(own__91006, NM(604), SITE(139796)))); }); add(t222629, ({ const Value t222628 = ({ Value t222626; t222626 = ({ const Value t222627 = bad_91005; if (t222627.none()) goto L222625; get(t222627, NM(169), SITE(139797)); }); L222625: t222626; }); truthy(t222628) ? t222628 : Value(0.0); })); }), ({ double t222635 = ({ Value t222630 = get(own__91006, NM(544), SITE(139798)); (num(t222630) * (truthy(n3_91010) ? 0.6 : 1.0)); }); add(Value(t222635), ({ const Value t222634 = ({ Value t222632; t222632 = ({ const Value t222633 = bad_91005; if (t222633.none()) goto L222631; get(t222633, NM(544), SITE(139799)); }); L222631: t222632; }); truthy(t222634) ? t222634 : Value(0.0); })); })})}; invoke(t222610, NM(2), SITE(139800), t222611, uint32_t(1)); }); });
if (truthy(bad_91005)) {
{
Value e_91015 = ({ const Value t222636 = l_90990; ({ const Value t222637[] = {Value((-1.0))}; invoke(t222636, NM(53), SITE(139801), t222637, uint32_t(1)); }); });
(void)({ const Value t222638 = e_91015; const Value t222640 = get(t222638, NM(8), SITE(139802)); const Value t222641 = add(t222640, get(bad_91005, NM(635), SITE(139803))); set(t222638, NM(8), t222641, SITE(139804)); t222641; });
(void)({ const Value t222644 = ({ const Value t222642 = get(o_90999, NM(1440), SITE(139805)); ({ const Value t222643[] = {p_91009}; invoke(t222642, NM(3310), SITE(139806), t222643, uint32_t(1)); }); }); set(e_91015, NM(3087), t222644, SITE(139807)); t222644; });
}
}
return undefined;
}
// wall4 133667
Value f15545(Value h4_91310, double lo_91311, Value hi_91312, double u0_91313, double u1_91314, double near13_91303, Value X_91297, Value Y_91298, Value x_91295, Value F6_91299, Value R3_91296) { Globals& G = *now_; if (missing(u0_91313)) u0_91313 = 0.0; if (missing(u1_91314)) u1_91314 = 1.0; 
double d1_91315 = f15543(element(h4_91310, 0.0), R3_91296); double d0_91316 = Jmax(near13_91303, f15543(element(h4_91310, 1.0), R3_91296));
if ((d1_91315 <= (d0_91316 + 0.2))) {
return undefined;
}
Value p_91317 = ({ const Value t223231[] = {Value(d0_91316), Value(d1_91315), Value(u0_91313)}; call(G.mix3_223, undefined, t223231, uint32_t(3)); }); Value q2_91318 = ({ const Value t223232[] = {Value(d0_91316), Value(d1_91315), Value(u1_91314)}; call(G.mix3_223, undefined, t223232, uint32_t(3)); }); Value Z6_91319 = ({ Value t223233 = f15544(element(h4_91310, 2.0), R3_91296); add(t223233, Value((num(element(h4_91310, 2.0)) * 6.4))); }); Value x02_91320 = ({ const Value t223234[] = {Z6_91319, p_91317}; call(X_91297, undefined, t223234, uint32_t(2)); }); Value x12_91321 = ({ const Value t223235[] = {Z6_91319, q2_91318}; call(X_91297, undefined, t223235, uint32_t(2)); }); Value y02_91322 = ({ const Value t223236[] = {p_91317}; call(Y_91298, undefined, t223236, uint32_t(1)); }); Value y12_91323 = ({ const Value t223237[] = {q2_91318}; call(Y_91298, undefined, t223237, uint32_t(1)); });
(void)({ const Value t223238 = x_91295; ({ const Value t223239[] = {x02_91320, add(y02_91322, Value(((lo_91311 * num(F6_91299)) / num(p_91317))))}; invoke(t223238, NM(166), SITE(140301), t223239, uint32_t(2)); }); });
(void)({ const Value t223240 = x_91295; ({ const Value t223241[] = {x12_91321, add(y12_91323, Value(((lo_91311 * num(F6_91299)) / num(q2_91318))))}; invoke(t223240, NM(165), SITE(140302), t223241, uint32_t(2)); }); });
(void)({ const Value t223242 = x_91295; ({ const Value t223243[] = {x12_91321, add(y12_91323, Value(((num(hi_91312) * num(F6_91299)) / num(q2_91318))))}; invoke(t223242, NM(165), SITE(140303), t223243, uint32_t(2)); }); });
(void)({ const Value t223244 = x_91295; ({ const Value t223245[] = {x02_91320, add(y02_91322, Value(((num(hi_91312) * num(F6_91299)) / num(p_91317))))}; invoke(t223244, NM(165), SITE(140304), t223245, uint32_t(2)); }); });
(void)({ const Value t223246 = x_91295; invoke(t223246, NM(164), SITE(140305), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 133966
Value w15560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_91361 = c[0]; Value opt_91362 = c[1]; 
(void)({ const Value t223306 = ({ const Value t223305[] = {world_91361}; call(G.leftHand_3199, undefined, t223305, uint32_t(1)); }); set(self, NM(12), t223306, SITE(140364)); t223306; });
(void)({ const Value t223313 = ({ const Value t223307 = G.GL2_4055; ({ const Value t223308[] = {Value(!truthy(({ const bool t223312 = equal(get(get(world_91361, NM(78), SITE(140365)), NM(49), SITE(140366)), TX(55)); t223312 ? Value(t223312) : ({ Value t223310; t223310 = ({ const Value t223311 = opt_91362; if (t223311.none()) goto L223309; get(t223311, NM(1307), SITE(140367)); }); L223309: t223310; }); })))}; invoke(t223307, NM(1042), SITE(140368), t223308, uint32_t(1)); }); }); set(self, NM(312), t223313, SITE(140369)); t223313; });
(void)({ const Value t223314 = get(get(self, NM(312), SITE(140370)), NM(631), SITE(140371)); set(self, NM(631), t223314, SITE(140372)); t223314; });
(void)({ const Value t223315 = world_91361; set(self, NM(4), t223315, SITE(140373)); t223315; });
(void)({ const Value t223317 = ({ const Value t223316[] = {world_91361}; construct(G.Track_3191, t223316, uint32_t(1)); }); set(self, NM(1433), t223317, SITE(140374)); t223317; });
(void)({ const Value t223319 = ({ const Value t223318[] = {get(self, NM(312), SITE(140375)), world_91361, opt_91362}; construct(G.Mirror_4000, t223318, uint32_t(3)); }); set(self, NM(1668), t223319, SITE(140376)); t223319; });
(void)({ const Value t223323 = ({ Value t223322 = get(self, NM(1668), SITE(140377)); ({ const Value t223321 = ({ const Value t223320[] = {Value(function(w15561, "", 1, {self}, 2))}; construct(G.Sky_3601, t223320, uint32_t(1)); }); set(t223322, NM(321), t223321, SITE(140378)); t223321; }); }); set(self, NM(321), t223323, SITE(140379)); t223323; });
(void)({ Value t223325 = get(self, NM(321), SITE(140382)); ({ const bool t223324 = !!truthy(get(get(self, NM(1668), SITE(140380)), NM(135), SITE(140381))); set(t223325, NM(1324), Value(t223324), SITE(140383)); t223324; }); });
(void)({ const double t223326 = 0.0; set(self, NM(115), Value(t223326), SITE(140384)); t223326; });
(void)({ const double t223327 = 0.0; set(self, NM(1271), Value(t223327), SITE(140385)); t223327; });
(void)({ const Value t223328 = construct(G.Others_4075, nullptr, uint32_t(0)); set(self, NM(979), t223328, SITE(140386)); t223328; });
(void)({ const Value t223330 = ({ const Value t223329[] = {get(self, NM(312), SITE(140387))}; construct(G.Fall_4081, t223329, uint32_t(1)); }); set(self, NM(1930), t223330, SITE(140388)); t223330; });
(void)({ const Value t223331 = construct(G.Clouds_4082, nullptr, uint32_t(0)); set(self, NM(2874), t223331, SITE(140389)); t223331; });
(void)({ const Value t223333 = ({ const Value t223332[] = {get(self, NM(312), SITE(140390))}; construct(G.Herd_4021, t223332, uint32_t(1)); }); set(self, NM(1447), t223333, SITE(140391)); t223333; });
(void)({ const Value t223335 = ({ const Value t223334[] = {get(self, NM(312), SITE(140392))}; construct(G.Folk_4037, t223334, uint32_t(1)); }); set(self, NM(125), t223335, SITE(140393)); t223335; });
(void)({ const Value t223337 = ((equal(get(get(world_91361, NM(78), SITE(140394)), NM(49), SITE(140395)), TX(55)) && !truthy(get(world_91361, NM(92), SITE(140396)))) ? ({ const Value t223336[] = {self}; construct(G.MoonView_4028, t223336, uint32_t(1)); }) : null); set(self, NM(325), t223337, SITE(140397)); t223337; });
(void)({ const Value t223338 = construct(G.Yard_4044, nullptr, uint32_t(0)); set(self, NM(1415), t223338, SITE(140398)); t223338; });
(void)({ const Value t223339 = construct(G.Alive_3350, nullptr, uint32_t(0)); set(self, NM(2101), t223339, SITE(140399)); t223339; });
(void)({ const Value t223341 = ({ const Value t223340[] = {G.Heap_3588}; construct(G.Trains_3248, t223340, uint32_t(1)); }); set(self, NM(3303), t223341, SITE(140400)); t223341; });
(void)({ const Value t223343 = ({ const Value t223342[] = {get(self, NM(312), SITE(140401))}; construct(G.SunMap_4060, t223342, uint32_t(1)); }); set(self, NM(262), t223343, SITE(140402)); t223343; });
(void)({ const Value t223345 = ({ const Value t223344[] = {Value(48000.0)}; construct(global(NM(510), SITE(140403)), t223344, uint32_t(1)); }); set(self, NM(3315), t223345, SITE(140404)); t223345; });
(void)({ const Value t223347 = ({ const Value t223346[] = {Value(16384.0)}; construct(global(NM(510), SITE(140405)), t223346, uint32_t(1)); }); set(self, NM(3316), t223347, SITE(140406)); t223347; });
(void)({ const Value t223348 = null; set(self, NM(602), t223348, SITE(140407)); t223348; });
(void)({ const Value t223353 = ({ const Value t223351 = ({ const Value t223349 = global(NM(5), SITE(140408)); ({ const Value t223350[] = {TX(18)}; invoke(t223349, NM(39), SITE(140409), t223350, uint32_t(1)); }); }); ({ const Value t223352[] = {TX(19)}; invoke(t223351, NM(41), SITE(140410), t223352, uint32_t(1)); }); }); set(self, NM(3268), t223353, SITE(140411)); t223353; });
(void)({ const double t223354 = 64.0; set(get(get(self, NM(3268), SITE(140412)), NM(1498), SITE(140413)), NM(27), Value(t223354), SITE(140414)); t223354; });
(void)({ const double t223355 = 64.0; set(get(get(self, NM(3268), SITE(140415)), NM(1498), SITE(140416)), NM(40), Value(t223355), SITE(140417)); t223355; });
return self;
}
// settle 134111
Value w15581(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t223567 = c[0]; if (t223567.undef()) t223567 = Value(9000.0); Value ms_91479 = t223567; 
Value t_91480 = ({ const Value t223568 = global(NM(1028), SITE(140535)); invoke(t223568, NM(939), SITE(140536), nullptr, uint32_t(0)); }); Value M7_91481 = get(self, NM(1668), SITE(140537));
do {
{
(void)({ const Value t223569 = M7_91481; ({ const Value t223570[] = {Value(1000000000.0), Value(200.0)}; invoke(t223569, NM(397), SITE(140538), t223570, uint32_t(2)); }); });
}
} while (truthy(({ const Value t223573 = ({ const Value t223571 = get(M7_91481, NM(1615), SITE(140539)); truthy(t223571) ? t223571 : lengthOf(get(M7_91481, NM(554), SITE(140540)), SITE(140541)); }); !truthy(t223573) ? t223573 : Value(less(Value((num(({ const Value t223572 = global(NM(1028), SITE(140542)); invoke(t223572, NM(939), SITE(140543), nullptr, uint32_t(0)); })) - num(t_91480))), ms_91479, 0)); })));
return undefined;
}
// door 135173
Value w15709(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92224 = c[0]; 
(void)({ const Value t225621 = D9_92224; ({ const Value t225622[] = {TX(13464), Value(0.4), TX(1424), Value(0.7)}; invoke(t225621, NM(183), SITE(142248), t225622, uint32_t(4)); }); });
(void)({ const Value t225623 = D9_92224; ({ const Value t225624[] = {({ const Value t225625 = D9_92224; ({ const Value t225626[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t225625, NM(82), SITE(142249), t225626, uint32_t(5)); }); }), TX(1424)}; invoke(t225623, NM(181), SITE(142250), t225624, uint32_t(2)); }); });
(void)({ const Value t225627 = D9_92224; ({ const Value t225628[] = {({ const Value t225629 = D9_92224; ({ const Value t225630[] = {Value(14.0), Value(8.4), Value(27.0), Value(14.4), Value(2.9)}; invoke(t225629, NM(82), SITE(142251), t225630, uint32_t(5)); }); }), Value(0.35), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.6)}; invoke(t225627, NM(47), SITE(142252), t225628, uint32_t(4)); }); });
(void)({ const Value t225631 = D9_92224; ({ const Value t225632[] = {({ const Value t225633 = D9_92224; ({ const Value t225634[] = {Value(15.6), Value(9.8), Value(23.0), Value(12.8), Value(1.4)}; invoke(t225633, NM(82), SITE(142253), t225634, uint32_t(5)); }); }), TX(1423), Value(0.85), Value(1.2)}; invoke(t225631, NM(181), SITE(142254), t225632, uint32_t(4)); }); });
(void)({ const Value t225635 = D9_92224; ({ const Value t225636[] = {({ const Value t225637 = D9_92224; ({ const Value t225638[] = {Value(23.8), Value(10.4), Value(25.8), Value(12.6), Value(0.6)}; invoke(t225637, NM(82), SITE(142255), t225638, uint32_t(5)); }); }), TX(45), Value(0.8), Value(1.2)}; invoke(t225635, NM(181), SITE(142256), t225636, uint32_t(4)); }); });
(void)({ const Value t225639 = D9_92224; ({ const Value t225640[] = {TX(13465), Value(2.8), listed({Value(18.0), Value(20.0), Value(21.0)}), Value(1.0), Value(5.0)}; invoke(t225639, NM(183), SITE(142257), t225640, uint32_t(5)); }); });
(void)({ const Value t225641 = D9_92224; ({ const Value t225642[] = {TX(13466), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t225641, NM(183), SITE(142258), t225642, uint32_t(5)); }); });
(void)({ const Value t225643 = D9_92224; ({ const Value t225644[] = {TX(13467), Value(0.4), TX(1424), Value(0.7)}; invoke(t225643, NM(47), SITE(142259), t225644, uint32_t(4)); }); });
(void)({ const Value t225645[] = {D9_92224, Value(2.4), Value(31.0), Value(6.0)}; call(G.speaker_4130, undefined, t225645, uint32_t(4)); });
return undefined;
}
// function 136957
Value w15835(const Call& c) { (void)c;   const Value cx_92663 = c.fn->held_()[0]; const Value D9_92630 = c.fn->held_()[1]; Box* q2_92627 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double cy_92664 = num(c.fn->held_()[3]);  const Value t227985 = listOf(c[0]); Value X_92682 = element(t227985, 0.0); Value Y_92683 = element(t227985, 1.0); Value R4_92684 = element(t227985, 2.0); 
return listed({add(cx_92663, Value(({ double t227986 = (num(X_92682) - num(get(D9_92630, NM(7), SITE(143723)))); (t227986 * num(get(q2_92627->v, NM(135), SITE(143724)))); }))), Value((cy_92664 - ({ double t227987 = (num(Y_92683) - num(get(D9_92630, NM(8), SITE(143725)))); (t227987 * num(get(q2_92627->v, NM(135), SITE(143726)))); }))), Value((num(R4_92684) * num(get(q2_92627->v, NM(135), SITE(143727)))))});
}
// arms 139836
Value w16041(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_93866 = get(self, NM(110), SITE(146431)); Value k_93867 = get(self, NM(56), SITE(146432));
return ((equal(k_93867, TX(1226)) || equal(k_93867, TX(3888))) ? TX(1351) : (truthy(({ const Value t231386 = ({ const Value t231385 = ({ const Value t231383 = G.NOARM_4213; ({ const Value t231384[] = {i_93866}; invoke(t231383, NM(57), SITE(146434), t231384, uint32_t(1)); }); }); truthy(t231385) ? t231385 : Value(equal(k_93867, TX(8798))); }); truthy(t231386) ? t231386 : Value(equal(get(get(self, NM(128), SITE(146435)), NM(924), SITE(146436)), TX(2492))); })) ? TX(2) : (truthy(({ Value t231381; t231381 = ({ const Value t231382 = element(G.ART_1315, i_93866); if (t231382.none()) goto L231380; get(t231382, NM(371), SITE(146433)); }); L231380: t231381; })) ? TX(1332) : TX(678))));
}
// blaze 140791
Value w16107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94465 = c[0]; Value q2_94466 = c[1]; Value time_94467 = c[2]; Value in__94468 = c[3]; 
Value f3_94469 = get(self, NM(1206), SITE(147711));
if (less(f3_94469, Value(0.02), 0)) {
return undefined;
}
double m3_94470 = 70.0; double W8_94471 = 256.0; double H6_94472 = 256.0;
(void)({ const Value t232883 = self; ({ const Value t232884[] = {A3_94465, TX(13772), Value(W8_94471), Value(H6_94472), Value(m3_94470), Value(function(w16108, "", 1, {Value(W8_94471), Value(H6_94472), Value(m3_94470), f3_94469, time_94467, self}, 2)), ({ const Value t232885 = self; ({ const Value t232886[] = {A3_94465, q2_94466, ({ const Value t232887 = self; invoke(t232887, NM(1840), SITE(147712), nullptr, uint32_t(0)); }), get(get(self, NM(221), SITE(147713)), NM(84), SITE(147714)), Value((({ Value t232892 = get(get(self, NM(128), SITE(147715)), NM(182), SITE(147716)); (num(t232892) * (0.52 - (0.2 * num(({ const Value t232891 = ({ Value t232889; t232889 = ({ const Value t232890 = get(get(self, NM(509), SITE(147717)), NM(1982), SITE(147718)); if (t232890.none()) goto L232888; get(t232890, NM(2895), SITE(147719)); }); L232888: t232889; }); truthy(t232891) ? t232891 : Value(0.0); }))))); }) - (4.0 / m3_94470)))}; invoke(t232885, NM(53), SITE(147720), t232886, uint32_t(5)); }); }), null, ({ const Value t232893 = in__94468; truthy(t232893) ? t232893 : Value(true); })}; invoke(t232883, NM(1729), SITE(147721), t232884, uint32_t(9)); }); });
return undefined;
}
// body3 141306
Value f16171(Value i_94670, Value k_94671, Value year_94672, Value coat3_94673, Value id_94674) { Globals& G = *now_; 
Value A3_94675 = element(G.ART_1315, i_94670); double mid5_94676 = (num(({ Value t233498 = get(A3_94675, NM(532), SITE(148407)); add(t233498, get(A3_94675, NM(534), SITE(148408))); })) / 2.0); Value ax2_94677 = get(A3_94675, NM(583), SITE(148409));
return made(SHAPE(2239), {id_94674, k_94671, lengthOf(A3_94675, SITE(148410)), Value((equal(k_94671, TX(1226)) ? 0.5 : ((equal(k_94671, TX(1285)) || equal(k_94671, TX(2977))) ? 2.5 : (equal(k_94671, TX(3888)) ? 1.3 : 1.8)))), get(A3_94675, NM(40), SITE(148411)), Value((num(get(({ const Value t233499 = ax2_94677; ({ const Value t233500[] = {Value((-1.0))}; invoke(t233499, NM(53), SITE(148412), t233500, uint32_t(1)); }); }), NM(7), SITE(148413))) - mid5_94676)), Value((num(get(element(ax2_94677, 0.0), NM(7), SITE(148414))) - mid5_94676)), get(({ const Value t233501 = ax2_94677; ({ const Value t233502[] = {Value((-1.0))}; invoke(t233501, NM(53), SITE(148415), t233502, uint32_t(1)); }); }), NM(126), SITE(148416)), year_94672, coat3_94673});
}
// dot3 141694
Value f16192(Value m3_94862, Value y_94863, Value c2_94864, Value big3_94865, Value x_94838, double P14_94847, Value FIN_94842, Value end_94841, double W8_94848) { 
double p_94866 = f16189(m3_94862, P14_94847, FIN_94842, end_94841, W8_94848);
(void)({ const Value t234282 = c2_94864; set(x_94838, NM(25), t234282, SITE(149178)); t234282; });
(void)({ const Value t234283 = x_94838; ({ const Value t234284[] = {Value(f16189(Value(0.0), P14_94847, FIN_94842, end_94841, W8_94848)), Value((num(y_94863) - (truthy(big3_94865) ? 0.5 : 0.0))), Value((p_94866 - f16189(Value(0.0), P14_94847, FIN_94842, end_94841, W8_94848))), Value((truthy(big3_94865) ? 3.0 : 2.0))}; invoke(t234283, NM(44), SITE(149179), t234284, uint32_t(4)); }); });
double q2_94867 = (truthy(big3_94865) ? 1.35 : 1.1);
(void)({ const Value t234285 = x_94838; invoke(t234285, NM(159), SITE(149180), nullptr, uint32_t(0)); });
(void)({ const Value t234286 = x_94838; ({ const Value t234287[] = {Value((p_94866 + (6.0 * q2_94867))), add(y_94863, Value(0.7))}; invoke(t234286, NM(166), SITE(149181), t234287, uint32_t(2)); }); });
(void)({ const Value t234288 = x_94838; ({ const Value t234289[] = {Value((p_94866 - (5.0 * q2_94867))), Value((num(add(y_94863, Value(0.7))) - (4.5 * q2_94867)))}; invoke(t234288, NM(165), SITE(149182), t234289, uint32_t(2)); }); });
(void)({ const Value t234290 = x_94838; ({ const Value t234291[] = {Value((p_94866 - (5.0 * q2_94867))), add(add(y_94863, Value(0.7)), Value((4.5 * q2_94867)))}; invoke(t234290, NM(165), SITE(149183), t234291, uint32_t(2)); }); });
(void)({ const Value t234292 = x_94838; invoke(t234292, NM(161), SITE(149184), nullptr, uint32_t(0)); });
return undefined;
}
// function 141915
Value w16203(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94919 = c[0]; 
return Value(!truthy(({ const Value t234398 = G.GONE_4320; ({ const Value t234399[] = {get(c2_94919, NM(110), SITE(149279))}; invoke(t234398, NM(57), SITE(149280), t234399, uint32_t(1)); }); })));
}
// row4 141932
Value w16214(const Call& c) { (void)c;     Value cars6_94930 = c[0]; Value by3_94931 = c[1]; 
return ({ const Value t234412 = f4744(cars6_94930, by3_94931); ({ const Value t234413[] = {Value(function(w16215, "", 1, {}, 2))}; invoke(t234412, NM(472), SITE(149298), t234413, uint32_t(1)); }); });
}
// add 141977
Value w16234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value name_94953 = c[0]; 
double id_94954 = ({ const Value t234472 = G.D7_4338; const double t234474 = num(get(t234472, NM(494), SITE(149340))); const double t234475 = (t234474 + 1.0); set(t234472, NM(494), Value(t234475), SITE(149341)); t234474; }); Value from3_94955 = ({ const Value t234476[] = {get(G.D7_4338, NM(939), SITE(149342))}; call(G.pre_4334, undefined, t234476, uint32_t(1)); }); Value n3_94956 = ({ const Value t234481 = ({ const Value t234479 = ({ const Value t234478 = ({ const Value t234477 = name_94953; truthy(t234477) ? t234477 : TX(2); }); invoke(t234478, NM(1056), SITE(149343), nullptr, uint32_t(0)); }); ({ const Value t234480[] = {Value(0.0), Value(18.0)}; invoke(t234479, NM(211), SITE(149344), t234480, uint32_t(2)); }); }); truthy(t234481) ? t234481 : glue({TX(13827), Value((id_94954 + 1.0))}); });
for (Walk t234482(G.TAKE_4337); t234482.next();) { Value k_94957 = t234482.now();
{
Value v_94958 = ({ const Value t234483 = global(NM(3538), SITE(149345)); ({ const Value t234484[] = {add(from3_94955, k_94957)}; invoke(t234483, NM(3539), SITE(149346), t234484, uint32_t(1)); }); });
if (!looseEqual(v_94958, null)) {
(void)({ const Value t234485 = global(NM(3538), SITE(149347)); ({ const Value t234486[] = {add(({ const Value t234487[] = {Value(id_94954)}; call(G.pre_4334, undefined, t234487, uint32_t(1)); }), k_94957), v_94958}; invoke(t234485, NM(3541), SITE(149348), t234486, uint32_t(2)); }); });
}
}
}
(void)({ const Value t234488 = get(G.D7_4338, NM(74), SITE(149349)); ({ const Value t234489[] = {made(SHAPE(2255), {Value(id_94954), n3_94956, ({ const Value t234490 = global(NM(511), SITE(149350)); invoke(t234490, NM(939), SITE(149351), nullptr, uint32_t(0)); })})}; invoke(t234488, NM(2), SITE(149352), t234489, uint32_t(1)); }); });
(void)({ const double t234491 = id_94954; set(G.D7_4338, NM(939), Value(t234491), SITE(149353)); t234491; });
(void)({ const Value t234492 = self; invoke(t234492, NM(31), SITE(149354), nullptr, uint32_t(0)); });
return Value(id_94954);
}
// greet 142945
Value w16330(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L3_95199 = get(self, NM(3594), SITE(150273));
if (!truthy(get(self, NM(3593), SITE(150274)))) {
return undefined;
}
(void)({ const bool t235401 = false; set(self, NM(3593), Value(t235401), SITE(150275)); t235401; });
(void)({ const Value t235402 = self; ({ const Value t235403[] = {Value((0.1 + (0.2 * num(L3_95199))))}; invoke(t235402, NM(3347), SITE(150276), t235403, uint32_t(1)); }); });
if (truthy(get(self, NM(3599), SITE(150277)))) {
(void)({ const Value t235404 = self; ({ const Value t235405[] = {Value(0.45), Value(0.0), listed({TX(731), TX(974), TX(944)}), made(SHAPE(2270), {Value(0.2), Value(1.2)})}; invoke(t235404, NM(3596), SITE(150278), t235405, uint32_t(4)); }); });
} else {
if (less(L3_95199, Value(0.85), 1)) {
{
(void)({ const Value t235406 = self; ({ const Value t235407[] = {Value(0.6), Value(0.0), listed({TX(791), TX(974), TX(1220)}), made(SHAPE(2270), {Value(0.35), Value(1.0)})}; invoke(t235406, NM(3596), SITE(150279), t235407, uint32_t(4)); }); });
(void)({ const Value t235408 = self; ({ const Value t235409[] = {Value(0.5), Value(0.0), TX(13979), made(SHAPE(2267), {Value(2.5)})}; invoke(t235408, NM(3596), SITE(150280), t235409, uint32_t(4)); }); });
}
} else {
if (less(L3_95199, Value(0.5), 1)) {
(void)({ const Value t235410 = self; ({ const Value t235411[] = {Value(0.25), Value(0.0), listed({TX(974), TX(1220), TX(13979)}), made(SHAPE(2270), {Value(0.1), Value(1.2)})}; invoke(t235410, NM(3596), SITE(150281), t235411, uint32_t(4)); }); });
}
}
}
return undefined;
}
// alarmed 143051
Value w16334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t235534 = get(self, NM(939), SITE(150388)); ({ const Value t235533 = ({ Value t235532 = add(get(self, NM(122), SITE(150386)), Value(4.0)); add(t235532, Value((3.0 * num(({ const Value t235531 = self; invoke(t235531, NM(1269), SITE(150387), nullptr, uint32_t(0)); }))))); }); set(t235534, NM(3612), t235533, SITE(150389)); t235533; }); });
(void)({ const double t235535 = 0.0; set(get(self, NM(939), SITE(150390)), NM(3613), Value(t235535), SITE(150391)); t235535; });
return undefined;
}
// function 143348
Value w16368(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_95324 = c.fn->held_()[0]; const Value has9_95330 = c.fn->held_()[1];  Value c3_95336 = c[0]; 
return Value(({ double t236065 = std::exp(({ double t236062 = ((-std::fabs((num(get(c3_95336, NM(177), SITE(150867))) - num(want_95324)))) * 1.5); (t236062 - (Jpow(({ Value t236061 = get(c3_95336, NM(1041), SITE(150868)); (num(t236061) - (num(get(self, NM(1041), SITE(150869))) * 0.9)); }), 2.0) * 3.0)); })); (t236065 * (truthy(({ const Value t236063 = has9_95330; ({ const Value t236064[] = {get(c3_95336, NM(49), SITE(150870))}; invoke(t236063, NM(57), SITE(150871), t236064, uint32_t(1)); }); })) ? 6.0 : 1.0)); }));
}
// function 143496
Value w16397(const Call& c) { (void)c;     Value v_95424 = c[0]; 
(void)({ const Value t236392 = null; set(v_95424, NM(627), t236392, SITE(151231)); t236392; });
return undefined;
}
// function 143883
Value w16571(const Call& c) { Globals& G = *now_; (void)c;     Value e_95653 = c[0]; 
return Value((({ double t237810 = ({ Value t237808 = ({ const Value t237806[] = {e_95653, TX(156), TX(14039), TX(52), TX(118), TX(182), TX(1875), TX(1906), TX(14056), TX(14046), TX(14045)}; call(G.at12_4391, undefined, t237806, uint32_t(11)); }); (num(t237808) * num(({ const Value t237807[] = {e_95653, Value(14.5), Value(20.5)}; call(G.hours_4392, undefined, t237807, uint32_t(3)); }))); }); (t237810 * num(({ const Value t237809[] = {e_95653}; call(G.mild_4395, undefined, t237809, uint32_t(1)); }))); }) * 0.22));
}
// function 144149
Value w16781(const Call& c) { Globals& G = *now_; (void)c;     Value e_95871 = c[0]; 
return Value(({ double t239094 = ({ double t239091 = ({ double t239090 = ({ double t239087 = ({ Value t239084 = ({ const Value t239081 = e_95871; ({ const Value t239082[] = {Value(198.0), Value(258.0), Value(8.0)}; invoke(t239081, NM(395), SITE(152712), t239082, uint32_t(3)); }); }); (num(t239084) * num(({ const Value t239083[] = {get(e_95871, NM(104), SITE(152713)), Value(23.0), Value(28.0)}; call(G.up4_4411, undefined, t239083, uint32_t(3)); }))); }); (t239087 * num(({ const Value t239085 = e_95871; ({ const Value t239086[] = {Value(2.0), Value(12.0)}; invoke(t239085, NM(377), SITE(152714), t239086, uint32_t(2)); }); }))); }); (t239090 * num(({ const Value t239088 = e_95871; ({ const Value t239089[] = {TX(1854), TX(182), TX(52)}; invoke(t239088, NM(53), SITE(152715), t239089, uint32_t(3)); }); }))); }); (t239091 * (equal(get(e_95871, NM(376), SITE(152716)), TX(14043)) ? 0.3 : 1.0)); }); (t239094 * num(({ const Value t239092 = e_95871; ({ const Value t239093[] = {Value(41.0)}; invoke(t239092, NM(70), SITE(152717), t239093, uint32_t(1)); }); }))); }));
}
// function 144151
Value w16789(const Call& c) { (void)c;     Value e_95879 = c[0]; 
return Value((equal(get(e_95879, NM(419), SITE(152750)), TX(1410)) ? 0.8 : (equal(get(e_95879, NM(419), SITE(152749)), TX(2107)) ? 0.6 : (equal(get(e_95879, NM(419), SITE(152748)), TX(156)) ? 0.5 : 0.0))));
}
// news 146358
Value w17051(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value lim9_96883 = c.fn->held_()[0];  Value q2_96888 = c[0]; 
return Value(({ Value t242722 = ({ const Value t242720 = element(q2_96888, 2.0); ({ const Value t242721[] = {Value(function(w17052, "", 2, {q2_96888, lim9_96883, self}, 2)), Value(0.0)}; invoke(t242720, NM(498), SITE(156096), t242721, uint32_t(2)); }); }); (num(t242722) / num(lengthOf(element(q2_96888, 2.0), SITE(156097)))); }));
}
// function 148299
Value w17278(const Call& c) { (void)c;   const Value L3_97873 = c.fn->held_()[0]; const Value q__97902 = c.fn->held_()[1];  Value p_97937 = c[0]; 
return ({ const Value t245782 = ({ const Value t245780 = L3_97873; ({ const Value t245781[] = {p_97937}; invoke(t245780, NM(267), SITE(158647), t245781, uint32_t(1)); }); }); ({ const Value t245783[] = {q__97902}; invoke(t245782, NM(16), SITE(158648), t245783, uint32_t(1)); }); });
}
// blinking 149829
Value w17417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_98615 = get(self, NM(883), SITE(160797));
return ({ const bool t247791 = !!truthy(D9_98615); !t247791 ? Value(t247791) : ({ const Value t247790 = ({ const Value t247788 = ({ const Value t247783 = get(D9_98615, NM(363), SITE(160798)); !truthy(t247783) ? t247783 : Value(!truthy(get(D9_98615, NM(431), SITE(160799)))); }); !truthy(t247788) ? t247788 : Value((equal(get(get(self, NM(441), SITE(160800)), NM(520), SITE(160801)), TX(205)) || (equal(({ Value t247785; t247785 = ({ const Value t247786 = get(self, NM(79), SITE(160802)); if (t247786.none()) goto L247784; get(t247786, NM(135), SITE(160803)); }); L247784: t247785; }), TX(2415)) && (({ Value t247787 = get(self, NM(123), SITE(160804)); (num(t247787) - num(get(get(self, NM(79), SITE(160805)), NM(122), SITE(160806)))); }) < 2.28)))); }); truthy(t247790) ? t247790 : ({ const Value t247789 = get(D9_98615, NM(431), SITE(160807)); !truthy(t247789) ? t247789 : Value((std::fabs(num(get(D9_98615, NM(854), SITE(160808)))) < 13.0)); }); }); });
}
// lines 151548
Value w17561(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14355)}), listed({TX(2452), TX(14356), TX(14357)}), listed({TX(2452), TX(14358), TX(14357)}), listed({TX(2), TX(14359)}), listed({TX(2452), TX(14360), TX(14361)}), listed({TX(2452), TX(14362), TX(1355)}), listed({TX(2), TX(14363)}), listed({TX(14364), TX(14365), TX(13739)}), listed({TX(2452), TX(14366), TX(14367)}), listed({TX(2452), TX(14368), TX(180)}), listed({TX(14364), TX(14369), TX(13739)}), listed({TX(2452), TX(14370), TX(3950)})});
}
// then 151591
Value w17570(const Call& c) { (void)c;     Value x_99135 = c[0]; Value k_99136 = c[1]; 
return (equal(k_99136, TX(3937)) ? listed({listed({TX(2451), TX(14408), TX(3950)})}) : listed({listed({TX(14387), TX(14409), TX(14410)})}));
}
// log 151599
Value w17572(const Call& c) { (void)c;     Value x_99140 = c[0]; Value k_99141 = c[1]; 
return (equal(k_99141, TX(3937)) ? TX(14413) : TX(14414));
}
// then 151707
Value w17606(const Call& c) { (void)c;     Value x_99166 = c[0]; Value k_99167 = c[1]; 
return (equal(k_99167, TX(120)) ? listed({listed({TX(1392), TX(3946)}), listed({TX(1392), TX(1410)}), listed({TX(2), TX(14539)}), listed({TX(3166), TX(14540), TX(14541)}), listed({TX(2), TX(14542)}), listed({TX(3166), TX(14543), TX(6409)})}) : listed({listed({TX(1392), TX(14544)}), listed({TX(3166), TX(14545), TX(6409)}), listed({TX(2), TX(14546)}), listed({TX(3166), TX(14547), TX(6409)})}));
}
// ask 151759
Value w17621(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14602), TX(14604), TX(14605)}), listed({TX(640), TX(14606), TX(14607)})})});
}
// log 152148
Value w17738(const Call& c) { (void)c;      
return TX(15077);
}
// only 152203
Value w17748(const Call& c) { (void)c;     Value x_99302 = c[0]; 
return Value(!truthy(({ const Value t249498 = listed({TX(2964), TX(2963), TX(2397)}); ({ const Value t249499[] = {get(get(x_99302, NM(181), SITE(162651)), NM(445), SITE(162652))}; invoke(t249498, NM(277), SITE(162653), t249499, uint32_t(1)); }); })));
}
// none 152218
Value w17755(const Call& c) { (void)c;     Value x_99311 = c[0]; 
(void)({ const Value t249506 = TX(2965); set(get(get(x_99311, NM(77), SITE(162661)), NM(1984), SITE(162662)), NM(75), t249506, SITE(162663)); t249506; });
return TX(15132);
}
// tease 152305
Value w17778(const Call& c) { (void)c;     Value x_99338 = c[0]; 
return (equal(get(get(get(x_99338, NM(77), SITE(162730)), NM(1984), SITE(162731)), NM(75), SITE(162732)), TX(2964)) ? TX(15247) : (equal(get(get(get(x_99338, NM(77), SITE(162727)), NM(1984), SITE(162728)), NM(75), SITE(162729)), TX(2965)) ? TX(15248) : TX(15249)));
}
// lines 152357
Value w17801(const Call& c) { Globals& G = *now_; (void)c;     Value x_99353 = c[0]; 
return listed({listed({TX(2), TX(15322)}), listed({TX(2452), TX(15323), TX(14395)}), listed({TX(14364), TX(15324), TX(14485)}), listed({TX(2973), TX(15325), TX(14389)}), listed({TX(2), (truthy(({ const Value t249537[] = {x_99353}; call(G.comes_4583, undefined, t249537, uint32_t(1)); })) ? TX(15326) : TX(15327))}), listed({TX(2885), TX(15328), TX(2382)}), listed({TX(2), (truthy(get(get(x_99353, NM(181), SITE(162759)), NM(1194), SITE(162760))) ? TX(15329) : TX(15330))})});
}
// die 152977
Value w17901(const Call& c) { (void)c;     Value a2_99512 = c[0]; Value b_99513 = c[1]; Value c2_99514 = c[2]; 
double h4_99515 = double(i32(({ double t249743 = ({ double t249742 = (num(a2_99512) * 374761393.0); (t249742 + (num(b_99513) * 668265263.0)); }); (t249743 + (num(c2_99514) * 2147483647.0)); })) | i32(0.0));
(void)(h4_99515 = Jimul(({ double t249744 = h4_99515; double(i32(t249744) ^ i32(double(u32(h4_99515) >> (u32(13.0) & 31)))); }), 1274126177.0));
return Value((double(u32(({ double t249745 = h4_99515; double(i32(t249745) ^ i32(double(u32(h4_99515) >> (u32(16.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// forNew 152992
Value w17906(const Call& c) { Globals& G = *now_; (void)c;     Value i_99529 = c[0]; 
return ({ const Value t249773 = ({ const Value t249772 = element(G.CARS4_4615, i_99529); !truthy(t249772) ? t249772 : Value(!truthy(({ const Value t249770 = listed({TX(3025), TX(1159)}); ({ const Value t249771[] = {get(element(G.CARS4_4615, i_99529), NM(56), SITE(162937))}; invoke(t249770, NM(277), SITE(162938), t249771, uint32_t(1)); }); }))); }); !truthy(t249773) ? t249773 : Value(less(get(element(G.CARS4_4615, i_99529), NM(1948), SITE(162939)), Value(3.0), 2)); });
}
// score 153118
Value w17943(const Call& c) { (void)c;     Value s2_99605 = c[0]; Value cls_99606 = c[1]; Value id_99607 = c[2]; Value p_99608 = c[3]; 
Value o_99609 = ({ const Value t249915 = element(get(s2_99605, NM(2031), SITE(163044)), cls_99606); const Value t249916 = id_99607; Value t249914 = element(t249915, t249916); if (!truthy(t249914)) { t249914 = Value(array()); put(t249915, t249916, t249914); } t249914; });
(void)({ const Value t249917 = p_99608; put(o_99609, Value((std::ceil((num(get(s2_99605, NM(1901), SITE(163045))) / 2.0)) - 1.0)), t249917); t249917; });
return undefined;
}
// wayOf 153216
Value w17976(const Call& c) { Globals& G = *now_; (void)c;     Value km_99660 = c[0]; 
return Value(Jmax(num(km_99660), ({ double t250052 = G.EVENINGKM_4754; Jmin(t250052, (num(km_99660) * G.STAND3_4755)); })));
}
// ok 153598
Value w18020(const Call& c) { (void)c;     Value s2_99728 = c[0]; 
return ({ const Value t250157 = get(s2_99728, NM(1391), SITE(163220)); ({ const Value t250158[] = {Value(function(w18021, "", 1, {}, 2))}; invoke(t250157, NM(55), SITE(163221), t250158, uint32_t(1)); }); });
}
// title 153618
Value w18088(const Call& c) { (void)c;      
return TX(15429);
}
// jobShow 153665
Value w18098(const Call& c) { (void)c;     Value s2_99779 = c[0]; 
return ({ const Value t250246 = get(s2_99779, NM(1034), SITE(163302)); truthy(t250246) ? t250246 : null; });
}
// function 154347
Value w18177(const Call& c) { (void)c;     Value x_100010 = c[0]; 
return Value(!truthy(get(x_100010, NM(1877), SITE(164041))));
}
// between 154472
Value w18189(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100047 = c[0]; Value k_100048 = c[1]; 
Value e_100049 = get(s2_100047, NM(2035), SITE(164146));
Value c2_100050 = ({ const Value t251386[] = {s2_100047}; call(G.carOf_4815, undefined, t251386, uint32_t(1)); }); Value p_100051 = ({ const Value t251387[] = {s2_100047, get(e_100049, NM(2100), SITE(164147))}; call(G.person5_4723, undefined, t251387, uint32_t(2)); }); bool ear_100052 = (equal(k_100048, TX(2385)) && less(({ const Value t251388 = get(c2_100050, NM(1973), SITE(164148)); truthy(t251388) ? t251388 : Value(0.0); }), Value(45.0), 3));
(void)({ const Value t251389[] = {({ const Value t251392 = ({ const Value t251391 = ({ const Value t251390 = e_100049; !truthy(t251390) ? t251390 : Value(equal(get(e_100049, NM(1756), SITE(164149)), TX(3316))); }); !truthy(t251391) ? t251391 : get(e_100049, NM(1324), SITE(164150)); }); !truthy(t251392) ? t251392 : Value(!truthy((ear_100052 ? get(e_100049, NM(2048), SITE(164151)) : get(e_100049, NM(1903), SITE(164152))))); }), TX(15631)}; call(G.need2_4791, undefined, t251389, uint32_t(2)); });
if (!ear_100052) {
(void)({ const Value t251393 = k_100048; set(e_100049, NM(1903), t251393, SITE(164153)); t251393; });
}
if (equal(k_100048, TX(15632))) {
(void)({ const bool t251394 = true; set(e_100049, NM(2111), Value(t251394), SITE(164154)); t251394; });
}
if (equal(k_100048, TX(2385))) {
{
for (Walk t251395(get(c2_100050, NM(1912), SITE(164155))); t251395.next();) { Value x_100053 = t251395.now();
{
(void)({ const bool t251396 = true; set(x_100053, NM(1896), Value(t251396), SITE(164156)); t251396; });
if (less(({ const Value t251397 = get(c2_100050, NM(1973), SITE(164157)); truthy(t251397) ? t251397 : Value(0.0); }), Value(70.0), 3)) {
(void)({ const bool t251398 = true; set(x_100053, NM(1877), Value(t251398), SITE(164158)); t251398; });
}
}
}
(void)({ const bool t251399 = true; set(e_100049, NM(2048), Value(t251399), SITE(164159)); t251399; });
}
}
if (equal(k_100048, TX(5047))) {
(void)({ const bool t251400 = true; set(e_100049, NM(2110), Value(t251400), SITE(164160)); t251400; });
}
if (equal(k_100048, TX(13733))) {
(void)({ const Value t251406 = glue({({ const Value t251401[] = {s2_100047, get(e_100049, NM(2100), SITE(164161))}; call(G.nameOf_4724, undefined, t251401, uint32_t(2)); }), TX(15633), ({ const Value t251402[] = {Value(({ Value t251405 = ({ Value t251404 = get(({ Value t251403 = G.T3_4620; element(t251403, get(p_100051, NM(110), SITE(164162))); }), NM(1861), SITE(164163)); element(t251404, get(e_100049, NM(1337), SITE(164164))); }); (num(t251405) * num(get(p_100051, NM(854), SITE(164165)))); }))}; call(G.sec5_4606, undefined, t251402, uint32_t(1)); }), TX(15634), (less(get(p_100051, NM(1471), SITE(164167)), Value(0.06), 0) ? TX(4799) : (less(get(p_100051, NM(1471), SITE(164166)), Value(0.1), 0) ? TX(15635) : TX(3231))), TX(2801)}); set(e_100049, NM(2112), t251406, SITE(164168)); t251406; });
}
return undefined;
}
// home 154507
Value w18192(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100058 = c[0]; 
Value e_100059 = get(s2_100058, NM(2035), SITE(164187));
(void)({ const Value t251427[] = {e_100059, TX(15638)}; call(G.need2_4791, undefined, t251427, uint32_t(2)); });
if ((equal(get(e_100059, NM(1756), SITE(164188)), TX(3316)) || equal(get(e_100059, NM(1756), SITE(164189)), TX(512)))) {
{
(void)({ const Value t251428 = get(e_100059, NM(2039), SITE(164190)); ({ const Value t251429[] = {TX(15639)}; invoke(t251428, NM(2), SITE(164191), t251429, uint32_t(1)); }); });
if (!equal(get(e_100059, NM(56), SITE(164192)), TX(3228))) {
(void)({ const bool t251430 = true; set(e_100059, NM(2147), Value(t251430), SITE(164193)); t251430; });
}
}
}
(void)f5136(s2_100058);
return undefined;
}
// function 155764
Value w18316(const Call& c) { (void)c;     Value x_100328 = c[0]; 
return element(get(x_100328, NM(1953), SITE(165116)), 0.0);
}
// function 155858
Value w18399(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100458 = c.fn->held_()[0];  Value k2_100469 = c[0]; 
return (equal(k2_100469, TX(1415)) ? ({ const Value t252999[] = {get(c2_100458, NM(110), SITE(165795)), TX(16103), get(G.SAW_4786, NM(581), SITE(165796))}; call(G.by2_4632, undefined, t252999, uint32_t(3)); }) : element(G.SAW_4786, k2_100469));
}
// startWord 155924
Value w18437(const Call& c) { (void)c;     Value rt_100527 = c[0]; Value pro2_100528 = c[1]; 
Value s2_100529 = ({ const Value t253142 = Value(std::fabs(num(rt_100527))); ({ const Value t253143[] = {Value(2.0)}; invoke(t253142, NM(174), SITE(165922), t253143, uint32_t(1)); }); }); Value when_100530 = (truthy(pro2_100528) ? TX(16148) : TX(16149));
return (less(rt_100527, Value((-0.25)), 0) ? glue({s2_100529, TX(16150), when_100530, TX(2801)}) : (less(rt_100527, Value((-0.05)), 0) ? glue({s2_100529, TX(16151)}) : (less(rt_100527, Value(0.0), 0) ? TX(16152) : (less(rt_100527, Value(0.06), 0) ? TX(16153) : (less(rt_100527, Value(0.2), 0) ? TX(2) : (less(rt_100527, Value(0.4), 0) ? glue({TX(16154), when_100530, TX(16155)}) : (less(rt_100527, Value(1.2), 0) ? glue({TX(16156), s2_100529, TX(16157), when_100530, TX(2801)}) : glue({s2_100529, TX(16158), when_100530, TX(2801)}))))))));
}
// constructor 155930
Value w18439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_100533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_100534 = c[0]; 
(void)({ const Value t253147 = app_100534; set(self, NM(3526), t253147, SITE(165929)); t253147; });
(void)({ const Value t253148 = self; set(_Runs_100533->v, NM(939), t253148, SITE(165930)); t253148; });
(void)({ const Value t253149[] = {Value(function(w18440, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2338), SITE(165931)), undefined, t253149, uint32_t(2)); });
return self;
}
// HIGH 157499
Value w18629(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_4954);
}
// heightFor 157544
Value w18663(const Call& c) { (void)c;     Value G16_101036 = c[0]; 
return Value((equal(get(G16_101036, NM(56), SITE(167443)), TX(1285)) ? 0.0 : 0.36));
}
// function 158298
Value w18730(const Call& c) { (void)c;     Value c2_101230 = c[0]; 
Value q2_101231 = get(get(get(c2_101230, NM(633), SITE(167773)), NM(53), SITE(167774)), NM(3931), SITE(167775));
if (less(({ const Value t255040 = get(get(c2_101230, NM(77), SITE(167776)), NM(3157), SITE(167777)); !t255040.none() ? t255040 : Value(2.0); }), Value(1.0), 0)) {
return undefined;
}
(void)({ const Value t255041 = get(c2_101230, NM(221), SITE(167778)); ({ const Value t255042[] = {({ const Value t255043 = c2_101230; ({ const Value t255044[] = {Value((num(get(q2_101231, NM(7), SITE(167779))) - 0.01))}; invoke(t255043, NM(83), SITE(167780), t255044, uint32_t(1)); }); }), Value(({ Value t255045 = get(get(c2_101230, NM(2206), SITE(167781)), NM(88), SITE(167782)); (num(t255045) - (0.735 * num(get(get(c2_101230, NM(2206), SITE(167783)), NM(135), SITE(167784))))); })), Value(function(w18731, "", 1, {c2_101230}, 2))}; invoke(t255041, NM(53), SITE(167785), t255042, uint32_t(3)); }); });
return undefined;
}
// function 159238
Value w18899(const Call& c) { (void)c;   const Value r_101561 = c.fn->held_()[0];  Value p2_101565 = c[0]; 
return ({ const Value t255862 = p2_101565; ({ const Value t255863[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t255865 = listed({TX(16420), TX(16421), TX(16417)}); element(t255865, double(i32((num(({ const Value t255864[] = {Value(2.0)}; call(r_101561, undefined, t255864, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t255862, NM(216), SITE(168466), t255863, uint32_t(6)); }); });
}
// state2 159277
Value w18904(const Call& c) { (void)c;     Value shop2_101580 = c[0]; Value s2_101581 = c[1]; 
return ({ Obj* t255898 = object(2); t255898->put(NM(72), Value(1.0)); copyInto(t255898, (({ Value t255899 = get(get(shop2_101580, NM(554), SITE(168497)), NM(488), SITE(168498)); !equal(t255899, ({ 0.0; undefined; })); }) ? made(SHAPE(1569), {get(get(shop2_101580, NM(554), SITE(168495)), NM(488), SITE(168496))}) : Value(0.0))); Value{t255898}; });
}
// function 160135
Value w19001(const Call& c) { (void)c;   const Value m3_101822 = c.fn->held_()[0];  Value p_101823 = c[0]; 
return ({ const Value t256647 = p_101823; ({ const Value t256648[] = {get(m3_101822, NM(7), SITE(169012)), Value(1.42), Value(function(w19002, "", 1, {}, 2)), Value((-0.05))}; invoke(t256647, NM(431), SITE(169013), t256648, uint32_t(4)); }); });
}
// function 160548
Value w19080(const Call& c) { (void)c;     Value c2_102002 = c[0]; 
const Value t257245 = c2_102002; needObject(t257245); Value P14_102003 = get(t257245, NM(633), SITE(169371)); Value V3_102004 = get(t257245, NM(2206), SITE(169372)); Value t_102005 = get(t257245, NM(122), SITE(169373)); double u_102006 = Jmod((num(t_102005) * 0.5), 7.0);
if (!equal(get(get(get(c2_102002, NM(360), SITE(169374)), NM(554), SITE(169375)), NM(1929), SITE(169376)), TX(1285))) {
return undefined;
}
Value a2_102007 = add(add(get(P14_102003, NM(128), SITE(169377)), Value(1.2)), Value(((u_102006 < 2.0) ? 0.0 : ((u_102006 < 3.0) ? ((u_102006 - 2.0) * 0.5) : ((u_102006 < 5.5) ? 0.5 : (0.5 - (((u_102006 - 5.5) / 1.5) * 0.5)))))));
(void)({ const Value t257246 = get(c2_102002, NM(221), SITE(169378)); ({ const Value t257247[] = {({ const Value t257248 = c2_102002; ({ const Value t257249[] = {a2_102007}; invoke(t257248, NM(83), SITE(169379), t257249, uint32_t(1)); }); }), Value(({ Value t257250 = get(V3_102004, NM(88), SITE(169380)); (num(t257250) - (0.84 * num(get(V3_102004, NM(135), SITE(169381))))); })), Value(function(w19081, "", 1, {Value(u_102006)}, 2))}; invoke(t257246, NM(53), SITE(169382), t257247, uint32_t(3)); }); });
return undefined;
}
// function 160552
Value w19081(const Call& c) { Globals& G = *now_; (void)c;   const double u_102006 = num(c.fn->held_()[0]);  Value p_102008 = c[0]; 
(void)({ const Value t257251 = p_102008; ({ const Value t257252[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(16603), G.INK13_5087, Value(0.004)}; invoke(t257251, NM(216), SITE(169383), t257252, uint32_t(7)); }); });
(void)({ const Value t257253 = p_102008; ({ const Value t257254[] = {Value(0.035), Value(0.045), Value(0.014), TX(16604), G.INK13_5087, Value(0.003)}; invoke(t257253, NM(112), SITE(169384), t257254, uint32_t(6)); }); });
(void)({ const Value t257255 = p_102008; ({ const Value t257256[] = {TX(16605), Value(0.0), TX(16606), Value(0.006)}; invoke(t257255, NM(217), SITE(169385), t257256, uint32_t(4)); }); });
(void)({ const Value t257257 = p_102008; ({ const Value t257258[] = {Value(0.05), Value(0.03), Value(0.004), TX(16607), Value(0.0)}; invoke(t257257, NM(112), SITE(169386), t257258, uint32_t(5)); }); });
if (truthy(({ const Value t257259[] = {Value(u_102006), Value(3.0), Value(5.5)}; call(G.on6_5089, undefined, t257259, uint32_t(3)); }))) {
(void)({ const Value t257260 = p_102008; ({ const Value t257261[] = {Value(0.05), Value(0.03), Value(function(w19082, "", 1, {}, 2))}; invoke(t257260, NM(431), SITE(169387), t257261, uint32_t(3)); }); });
}
return undefined;
}
// function 160899
Value w19155(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102214 = c.fn->held_()[0]; const Value t_102215 = c.fn->held_()[1]; const Value run9_102216 = c.fn->held_()[2];  Value p_102217 = c[0]; 
return ({ const Value t257736[] = {p_102217, Value((num(get(G16_102214, NM(534), SITE(169668))) - 0.3)), made(SHAPE(865), {t_102215, run9_102216})}; call(G.dropped_5115, undefined, t257736, uint32_t(3)); });
}
// function 162568
Value w19302(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_102634 = c.fn->held_()[0]; const double a2_102628 = num(c.fn->held_()[1]);  Value p_102635 = c[0]; 
bool low9_102636 = (equal(get(m3_102634, NM(113), SITE(170339)), TX(789)) && ({ Value t258623 = get(m3_102634, NM(111), SITE(170340)); equal(t258623, ({ 0.0; undefined; })); })); Value hx7_102637 = ({ Value t258625 = get(m3_102634, NM(7), SITE(170341)); add(t258625, Value(((low9_102636 ? 0.3 : 0.02) * num(({ const Value t258624 = get(m3_102634, NM(114), SITE(170342)); truthy(t258624) ? t258624 : Value(1.0); }))))); }); double hy2_102638 = (low9_102636 ? 0.4 : 0.82);
(void)({ const Value t258626 = p_102635; ({ const Value t258627[] = {listed({listed({Value((a2_102628 + 0.02)), Value(0.34)}), listed({({ const Value t258628[] = {Value(a2_102628), hx7_102637, Value(0.5)}; call(G.mix28_5170, undefined, t258628, uint32_t(3)); }), Value(({ Value t258630 = ({ const Value t258629[] = {Value(0.34), Value(hy2_102638), Value(0.5)}; call(G.mix28_5170, undefined, t258629, uint32_t(3)); }); (num(t258630) - Jmin(0.05, ((num(hx7_102637) - a2_102628) * 0.02))); }))}), listed({hx7_102637, Value(hy2_102638)})}), TX(3911), Value(0.018)}; invoke(t258626, NM(183), SITE(170343), t258627, uint32_t(3)); }); });
(void)({ const Value t258631 = p_102635; ({ const Value t258632[] = {Value((num(hx7_102637) - 0.035)), Value((hy2_102638 - 0.03)), Value(0.07), Value(0.065), TX(2629), Value(1.0), Value(0.01)}; invoke(t258631, NM(126), SITE(170344), t258632, uint32_t(7)); }); });
(void)({ const Value t258633 = p_102635; ({ const Value t258634[] = {Value((a2_102628 - 0.02)), Value(0.3), Value(0.05), Value(0.08), TX(2629)}; invoke(t258633, NM(126), SITE(170345), t258634, uint32_t(5)); }); });
return undefined;
}
// function 163392
Value w19420(const Call& c) { (void)c;   const Value x_102931 = c.fn->held_()[0];   
(void)eraseName(x_102931, NM(29));
return undefined;
}
// view 163501
Value w19433(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(445), SITE(171370)), NM(447), SITE(171371)), Value(0.5)), Value(1.45), Value(2.0)});
}
// X 163717
Value w19472(const Call& c) { (void)c;   const double cx_103061 = num(c.fn->held_()[0]); const double k_103057 = num(c.fn->held_()[1]);  Value m3_103063 = c[0]; 
return Value((cx_103061 + (num(m3_103063) * k_103057)));
}
// make6 163899
Value w19503(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_103178 = c.fn->held_()[0]; const Value d_103180 = c.fn->held_()[1]; const Value h4_103179 = c.fn->held_()[2]; const Value s2_103184 = c.fn->held_()[3];  Value z2_103189 = c[0]; Value ox2_103190 = c[1]; Value oy2_103191 = c[2]; 
Value c2_103192 = ((!equal(Value(kindOf(globalOr(NM(2426)))), TX(0)) && !truthy(get(self, NM(2662), SITE(172240)))) ? ({ const Value t260584[] = {Value(Jround((num(w_103178) * num(d_103180)))), Value(Jround((num(h4_103179) * num(d_103180))))}; construct(global(NM(2426), SITE(172235)), t260584, uint32_t(2)); }) : ({ const Value t260585 = global(NM(50), SITE(172236)); ({ const Value t260586[] = {({ const Value t260587 = global(NM(5), SITE(172237)); ({ const Value t260588[] = {TX(18)}; invoke(t260587, NM(39), SITE(172238), t260588, uint32_t(1)); }); }), made(SHAPE(620), {Value(Jround((num(w_103178) * num(d_103180)))), Value(Jround((num(h4_103179) * num(d_103180))))})}; invoke(t260585, NM(427), SITE(172239), t260586, uint32_t(2)); }); })); Value b_103193 = ({ const Value t260589 = c2_103192; ({ const Value t260590[] = {TX(19)}; invoke(t260589, NM(41), SITE(172241), t260590, uint32_t(1)); }); });
(void)({ const Value t260591 = b_103193; ({ const Value t260592[] = {Value((num(d_103180) * num(z2_103189))), Value(0.0), Value(0.0), Value((num(d_103180) * num(z2_103189))), Value((num(d_103180) * num(ox2_103190))), Value((num(d_103180) * num(oy2_103191)))}; invoke(t260591, NM(1039), SITE(172242), t260592, uint32_t(6)); }); });
if (truthy(get(s2_103184, NM(2173), SITE(172243)))) {
(void)({ const Value t260593[] = {b_103193}; call(G.readable_5222, undefined, t260593, uint32_t(1)); });
}
Value was_103194 = get(G.Pen2_1496, NM(108), SITE(172244));
(void)({ const Value t260594 = z2_103189; set(G.Pen2_1496, NM(108), t260594, SITE(172245)); t260594; });
if (truthy(({ Value t260595 = G.PLACE5_5129; element(t260595, get(self, NM(419), SITE(172246))); }))) {
(void)({ const Value t260597 = ({ Value t260596 = G.PLACE5_5129; element(t260596, get(self, NM(419), SITE(172247))); }); ({ const Value t260598[] = {b_103193, get(self, NM(2206), SITE(172248)), get(self, NM(445), SITE(172249)), s2_103184, self}; invoke(t260597, NM(523), SITE(172250), t260598, uint32_t(5)); }); });
} else {
if (equal(get(self, NM(419), SITE(172251)), TX(2884))) {
(void)({ Value t260599 = get(self, NM(2206), SITE(172252)); f5244(b_103193, t260599, get(self, NM(445), SITE(172253)), s2_103184); });
} else {
(void)({ Value t260600 = get(self, NM(2206), SITE(172254)); Value t260601 = get(self, NM(445), SITE(172255)); f5308(b_103193, t260600, t260601, s2_103184, get(self, NM(1584), SITE(172256))); });
}
}
(void)({ const Value t260602 = was_103194; set(G.Pen2_1496, NM(108), t260602, SITE(172257)); t260602; });
return c2_103192;
}
// floor8 164224
Value w19576(const Call& c) { Globals& G = *now_; (void)c;     Value p_103369 = c[0]; Value G16_103370 = c[1]; Value m3_103371 = c[2]; Value t261124 = c[3]; if (t261124.undef()) t261124 = Value(1.0); Value u_103372 = t261124; 
if (less(get(m3_103371, NM(2196), SITE(172769)), Value(0.05), 1)) {
{
double r_103373 = (0.06 + (0.15 * num(get(m3_103371, NM(2196), SITE(172770)))));
(void)({ const Value t261125 = p_103369; ({ const Value t261126[] = {get(G16_103370, NM(1916), SITE(172771)), Value(0.012), Value((r_103373 * num(u_103372))), Value(((0.02 * num(u_103372)) + 0.004)), TX(16782), Value(0.0)}; invoke(t261125, NM(216), SITE(172772), t261126, uint32_t(6)); }); });
(void)({ const Value t261127 = p_103369; ({ const Value t261128[] = {Value((num(get(G16_103370, NM(1916), SITE(172773))) - (r_103373 * 0.3))), Value(0.018), Value((r_103373 * 0.3)), Value(0.005), TX(16783), Value(0.0)}; invoke(t261127, NM(216), SITE(172774), t261128, uint32_t(6)); }); });
if (less(get(m3_103371, NM(2196), SITE(172775)), Value(0.4), 1)) {
(void)({ const Value t261129 = p_103369; ({ const Value t261130[] = {add(get(G16_103370, NM(1916), SITE(172776)), Value((r_103373 * 1.4))), Value(0.008), Value(0.035), Value(0.008), TX(16784), Value(0.0)}; invoke(t261129, NM(216), SITE(172777), t261130, uint32_t(6)); }); });
}
}
}
if (truthy(get(m3_103371, NM(1472), SITE(172778)))) {
{
Value x_103374 = (equal(get(G16_103370, NM(56), SITE(172781)), TX(1226)) ? add(get(G16_103370, NM(1916), SITE(172779)), Value(0.1)) : Value((num(get(G16_103370, NM(532), SITE(172780))) - 0.42)));
(void)({ const Value t261131 = p_103369; ({ const Value t261132[] = {x_103374, Value(0.01), Value(0.19), Value(0.02), TX(16785), Value(0.0)}; invoke(t261131, NM(216), SITE(172782), t261132, uint32_t(6)); }); });
(void)({ const Value t261133 = p_103369; ({ const Value t261134[] = {add(x_103374, Value(0.05)), Value(0.015), Value(0.08), Value(0.006), TX(16786), Value(0.0)}; invoke(t261133, NM(216), SITE(172783), t261134, uint32_t(6)); }); });
(void)({ const Value t261135 = p_103369; ({ const Value t261136[] = {Value((num(x_103374) - 0.3)), Value(0.006), Value(0.05), Value(0.008), TX(16787), Value(0.0)}; invoke(t261135, NM(216), SITE(172784), t261136, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103371, NM(35), SITE(172785)))) {
{
(void)({ const Value t261137 = p_103369; ({ const Value t261138[] = {get(G16_103370, NM(82), SITE(172786)), Value(0.01), Value(0.06), Value(0.011), TX(16788), Value(0.0)}; invoke(t261137, NM(216), SITE(172787), t261138, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103371, NM(1387), SITE(172788)))) {
for (Walk t261139(listed({listed({Value(0.3), Value(0.03)}), listed({Value(0.62), Value(0.045)}), listed({Value(0.9), Value(0.025)})})); t261139.next();) { const Value t261140 = listOf(t261139.now()); Value a2_103375 = element(t261140, 0.0); Value r_103376 = element(t261140, 1.0);
(void)({ const Value t261141 = p_103369; ({ const Value t261142[] = {({ const Value t261143[] = {({ Value t261144 = get(get(G16_103370, NM(533), SITE(172789)), NM(7), SITE(172790)); add(t261144, get(get(G16_103370, NM(533), SITE(172791)), NM(126), SITE(172792))); }), Value(({ Value t261145 = get(get(G16_103370, NM(359), SITE(172793)), NM(7), SITE(172794)); (num(t261145) - num(get(get(G16_103370, NM(359), SITE(172795)), NM(126), SITE(172796)))); })), a2_103375}; call(G.mix30_5229, undefined, t261143, uint32_t(3)); }), Value(0.008), r_103376, Value(0.008), TX(5170), Value(0.0)}; invoke(t261141, NM(216), SITE(172797), t261142, uint32_t(6)); }); });
}
}
if (truthy(get(m3_103371, NM(2268), SITE(172798)))) {
(void)({ const Value t261146 = p_103369; ({ const Value t261147[] = {Value((num(get(({ const Value t261148[] = {G16_103370}; call(G.pipe5_5235, undefined, t261148, uint32_t(1)); }), NM(7), SITE(172799))) - 0.16)), Value(0.008), Value(0.1), Value(0.013), TX(16789), Value(0.0)}; invoke(t261146, NM(216), SITE(172800), t261147, uint32_t(6)); }); });
}
return undefined;
}
// carton 164293
Value w19581(const Call& c) { (void)c;     Value p_103394 = c[0]; Value x_103395 = c[1]; Value y_103396 = c[2]; Value w_103397 = c[3]; Value h4_103398 = c[4]; Value s2_103399 = c[5]; 
return ({ const Value t261165 = p_103394; ({ const Value t261166[] = {x_103395, y_103396, Value(function(w19582, "", 1, {w_103397, h4_103398, s2_103399}, 2))}; invoke(t261165, NM(431), SITE(172812), t261166, uint32_t(3)); }); });
}
// at13 164714
Value w19648(const Call& c) { (void)c;     Value d_103566 = c[0]; Value o_103567 = c[1]; 
return ({ Obj* t261450 = object(6); t261450->put(NM(110), get(d_103566, NM(110), SITE(173015))); t261450->put(NM(1021), get(d_103566, NM(1021), SITE(173016))); t261450->put(NM(1901), get(d_103566, NM(1901), SITE(173017))); t261450->put(NM(1342), get(d_103566, NM(1342), SITE(173018))); t261450->put(NM(419), TX(2201)); copyInto(t261450, o_103567); Value{t261450}; });
}
// place7 165338
Value w19738(const Call& c) { (void)c;     Value d_103915 = c[0]; 
Box* a2_103916 = box(Value(0.0));
return ({ const Value t262296 = ({ const Value t262294 = get(d_103915, NM(1730), SITE(173516)); ({ const Value t262295[] = {Value(0.0), Value(5.0)}; invoke(t262294, NM(211), SITE(173517), t262295, uint32_t(2)); }); }); ({ const Value t262297[] = {Value(function(w19739, "", 1, {Value(reinterpret_cast<uint64_t>(a2_103916), 0)}, 2))}; invoke(t262296, NM(16), SITE(173518), t262297, uint32_t(1)); }); });
}
// mug 166435
Value w19860(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263982 = self; needObject(t263982); Value x_104477 = get(t263982, NM(7), SITE(174956)); Value L3_104478 = get(t263982, NM(171), SITE(174957)); Value low9_104479 = get(t263982, NM(450), SITE(174958)); Value w_104480 = get(t263982, NM(4), SITE(174959)); Value T4_104481 = get(t263982, NM(830), SITE(174960)); double X_104482 = (truthy(low9_104479) ? (num(w_104480) * 0.955) : (num(w_104480) * 0.125)); Value Y_104483 = ({ Value t263983 = get(L3_104478, NM(830), SITE(174961)); add(t263983, Value((truthy(low9_104479) ? 26.0 : 34.0))); }); double k_104484 = (num(get(L3_104478, NM(135), SITE(174962))) * 0.92); Value p_104485 = ({ const Value t263984[] = {x_104477, Value(k_104484)}; construct(G.Pen5_5338, t263984, uint32_t(2)); }); double H6_104486 = (truthy(low9_104479) ? 1.0 : (-1.0));
(void)({ Value t263985 = add(Y_104483, Value(2.0)); f1760(x_104477, Value((X_104482 + 5.0)), t263985, Value((0.075 * k_104484)), Value((0.03 * k_104484)), listed({Value(20.0), Value(10.0), Value(4.0)}), Value(0.6)); });
(void)({ const Value t263986 = p_104485; ({ const Value t263987[] = {Value(X_104482), Y_104483, Value(function(w19861, "", 1, {low9_104479, Value(H6_104486)}, 2))}; invoke(t263986, NM(53), SITE(174963), t263987, uint32_t(3)); }); });
{ double n3_104489 = 0.0;
for (; (n3_104489 < 5.0); (n3_104489 = (n3_104489 + 1.0))) {
{
Value u_104490 = f58(T4_104481, 0.16, n3_104489, Value(5.0), undefined);
(void)({ double t263992 = ({ double t263990 = (X_104482 + (4.0 * std::sin(({ double t263989 = (num(u_104490) * 5.0); (t263989 + n3_104489); })))); (t263990 + (3.0 * num(u_104490))); }); double t263993 = ({ double t263991 = (num(Y_104483) - (0.1 * k_104484)); (t263991 - (num(u_104490) * 34.0)); }); double t263994 = (3.0 + (8.0 * num(u_104490))); Value t263995 = listed({Value(226.0), Value(214.0), Value(196.0)}); double t263996 = (0.15 * std::sin((num(u_104490) * M_PI))); f66(x_104477, Value(t263992), Value(t263993), t263994, t263995, Value(t263996), Value(n3_104489)); });
}
} }
return undefined;
}
// function 166466
Value w19865(const Call& c) { (void)c;   const Value e_104504 = c.fn->held_()[0]; const Value q2_104502 = c.fn->held_()[1];  Value p_104505 = c[0]; 
return ({ const Value t264039 = p_104505; ({ const Value t264040[] = {Value((-0.078)), Value((-0.045)), Value(function(w19866, "", 1, {e_104504}, 2)), Value((0.1 - (0.05 * num(q2_104502)))), Value(0.0262)}; invoke(t264039, NM(431), SITE(174993), t264040, uint32_t(5)); }); });
}
// planks3 167611
Value w20037(const Call& c) { Globals& G = *now_; (void)c;     Value p_105188 = c[0]; Value a2_105189 = c[1]; Value w_105190 = c[2]; Value h4_105191 = c[3]; Value c2_105192 = c[4]; Value t265629 = c[5]; if (t265629.undef()) t265629 = Value(0.24); Value n3_105193 = t265629; Value t265630 = c[6]; if (t265630.undef()) t265630 = Value(0.0); Value b_105194 = t265630; 
{ Value q2_105195 = a2_105189;
for (; ({ Value t265632 = q2_105195; less(t265632, Value((num(add(a2_105189, w_105190)) - 0.01)), 0); }); (void)(q2_105195 = add(q2_105195, n3_105193))) {
{
(void)({ const Value t265633 = p_105188; ({ const Value t265634[] = {q2_105195, b_105194, Value(Jmin(num(n3_105193), ({ Value t265635 = add(a2_105189, w_105190); (num(t265635) - num(q2_105195)); }))), h4_105191, c2_105192, Value(0.0)}; invoke(t265633, NM(126), SITE(175989), t265634, uint32_t(6)); }); });
if (less(({ const Value t265636[] = {Value(double(i32((num(q2_105195) * 9.0)) | i32(0.0))), Value(4.0)}; call(G.hash_226, undefined, t265636, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t265637 = p_105188; ({ const Value t265638[] = {q2_105195, b_105194, Value(Jmin(num(n3_105193), ({ Value t265639 = add(a2_105189, w_105190); (num(t265639) - num(q2_105195)); }))), h4_105191, TX(5286), Value(0.0)}; invoke(t265637, NM(126), SITE(175990), t265638, uint32_t(6)); }); });
}
(void)({ const Value t265640 = p_105188; ({ const Value t265641[] = {listed({listed({q2_105195, b_105194}), listed({q2_105195, add(b_105194, h4_105191)})}), TX(3768), Value(0.012)}; invoke(t265640, NM(183), SITE(175991), t265641, uint32_t(3)); }); });
}
} }
(void)({ const Value t265642 = p_105188; ({ const Value t265643[] = {a2_105189, b_105194, w_105190, h4_105191, Value(0.0), G.INK20_5413}; invoke(t265642, NM(126), SITE(175992), t265643, uint32_t(6)); }); });
return undefined;
}
// live 168174
Value w20122(const Call& c) { Globals& G = *now_; (void)c;     Value p_105442 = c[0]; Value t_105443 = c[1]; 
(void)({ const Value t266292[] = {p_105442, made(SHAPE(1043), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_5427, undefined, t266292, uint32_t(4)); });
(void)({ const Value t266293[] = {p_105442, Value(2.0), TX(4423), made(SHAPE(2739), {t_105443, Value((less(t_105443, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_105443, Value(2.0), 0) ? TX(657) : (less(t_105443, Value(4.4), 0) ? TX(682) : TX(816)))})}; call(G.man2_5423, undefined, t266293, uint32_t(4)); });
return undefined;
}
// eye3 169199
Value w20259(const Call& c) { Globals& G = *now_; (void)c;     Value p_105846 = c[0]; Value a2_105847 = c[1]; Value y_105848 = c[2]; Value t267359 = c[3]; if (t267359.undef()) t267359 = Value(object()); Value o_105849 = t267359; 
(void)({ const Value t267360 = p_105846; ({ const Value t267361[] = {Value((num(a2_105847) - 0.035)), y_105848, Value(0.07), Value(0.5), TX(1636)}; invoke(t267360, NM(126), SITE(176759), t267361, uint32_t(5)); }); });
(void)({ const Value t267362 = p_105846; ({ const Value t267363[] = {Value((num(a2_105847) - 0.13)), add(y_105848, Value(0.5)), Value(0.26), Value(0.17), TX(4480), G.INK21_5468, Value(0.02)}; invoke(t267362, NM(126), SITE(176760), t267363, uint32_t(7)); }); });
(void)({ const Value t267364 = p_105846; ({ const Value t267365[] = {add(a2_105847, Value(0.06)), add(y_105848, Value(0.585)), Value(0.045), TX(1519)}; invoke(t267364, NM(112), SITE(176761), t267365, uint32_t(4)); }); });
(void)({ const Value t267366 = p_105846; ({ const Value t267367[] = {add(a2_105847, Value(0.06)), add(y_105848, Value(0.585)), Value(0.022), (equal(get(o_105849, NM(101), SITE(176762)), Value(0.0)) ? TX(17561) : TX(5746)), Value(0.0)}; invoke(t267366, NM(112), SITE(176763), t267367, uint32_t(5)); }); });
return undefined;
}
// function 169429
Value w20304(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_106011 = c.fn->held_()[0]; const Value i_106013 = c.fn->held_()[1];  Value p2_106018 = c[0]; 
return ({ const Value t267751[] = {p2_106018, q2_106011, i_106013}; call(G.under10_5502, undefined, t267751, uint32_t(3)); });
}
// live 170191
Value w20439(const Call& c) { Globals& G = *now_; (void)c;     Value p_106325 = c[0]; Value t_106326 = c[1]; Value q3_106327 = c[2]; 
Value a2_106328 = ({ const Value t268778 = q3_106327; ({ const Value t268779[] = {p_106325, t_106326, TX(15135), Value(2.95), made(SHAPE(2814), {TX(919), TX(58), Value(1.0), (equal(get(q3_106327, NM(919), SITE(177396)), TX(15168)) ? TX(694) : Value(0.0)), TX(17687)})}; invoke(t268778, NM(1977), SITE(177397), t268779, uint32_t(5)); }); }); double roll4_106329 = 0.0;
if (!equal(a2_106328, null)) {
{
(void)({ const Value t268780 = p_106325; ({ const Value t268781[] = {listed({listed({add(a2_106328, Value(0.3)), Value(0.95)}), listed({add(a2_106328, Value(0.62)), Value(0.16)})}), TX(1636), Value(0.025)}; invoke(t268780, NM(255), SITE(177398), t268781, uint32_t(3)); }); });
(void)({ const Value t268782 = p_106325; ({ const Value t268783[] = {add(a2_106328, Value(0.64)), Value(0.16), Value(0.16), Value(0.0), TX(17808), Value(0.03)}; invoke(t268782, NM(112), SITE(177399), t268783, uint32_t(6)); }); });
{ double i_106330 = 0.0;
for (; (i_106330 < 4.0); (i_106330 = (i_106330 + 1.0))) {
(void)({ const Value t268785 = p_106325; ({ const Value t268786[] = {listed({listed({({ Value t268788 = add(a2_106328, Value(0.64)); add(t268788, Value((num(({ const Value t268787[] = {Value(((i_106330 * 0.785) + roll4_106329))}; call(G.cos10_5472, undefined, t268787, uint32_t(1)); })) * 0.15))); }), Value((0.16 + (num(({ const Value t268789[] = {Value(((i_106330 * 0.785) + roll4_106329))}; call(G.sin11_5471, undefined, t268789, uint32_t(1)); })) * 0.15)))}), listed({Value(({ Value t268791 = add(a2_106328, Value(0.64)); (num(t268791) - (num(({ const Value t268790[] = {Value(((i_106330 * 0.785) + roll4_106329))}; call(G.cos10_5472, undefined, t268790, uint32_t(1)); })) * 0.15)); })), Value((0.16 - (num(({ const Value t268792[] = {Value(((i_106330 * 0.785) + roll4_106329))}; call(G.sin11_5471, undefined, t268792, uint32_t(1)); })) * 0.15)))})}), TX(4163), Value(0.01)}; invoke(t268785, NM(183), SITE(177400), t268786, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t268793 = q3_106327; ({ const Value t268794[] = {p_106325, t_106326, TX(2451), Value(1.95), made(SHAPE(551), {TX(60)})}; invoke(t268793, NM(1977), SITE(177401), t268794, uint32_t(5)); }); });
(void)({ const Value t268795 = q3_106327; ({ const Value t268796[] = {p_106325, t_106326, TX(2885), Value(1.25), made(SHAPE(2815), {TX(674), TX(623), Value(1.0), Value((-1.0))})}; invoke(t268795, NM(1977), SITE(177402), t268796, uint32_t(5)); }); });
(void)({ const Value t268797 = q3_106327; ({ const Value t268798[] = {p_106325, t_106326, TX(14553), Value(0.6), made(SHAPE(1038), {TX(941), Value(1.0)})}; invoke(t268797, NM(1977), SITE(177403), t268798, uint32_t(5)); }); });
if (truthy(get(get(q3_106327, NM(4019), SITE(177404)), NM(2002), SITE(177405)))) {
(void)({ const Value t268799 = q3_106327; ({ const Value t268800[] = {p_106325, t_106326, TX(2453), Value(4.5), made(SHAPE(2816), {Value((-1.0)), Value(0.7), Value(0.0)}), Value(0.42)}; invoke(t268799, NM(1977), SITE(177406), t268800, uint32_t(6)); }); });
}
(void)({ const Value t268801 = q3_106327; ({ const Value t268802[] = {p_106325, t_106326, TX(3166), Value(5.0), ({ Obj* t268803 = object(3); t268803->put(NM(114), Value((-1.0))); t268803->put(NM(113), TX(60)); copyInto(t268803, (truthy(get(get(q3_106327, NM(4019), SITE(177407)), NM(2004), SITE(177408))) ? Value(0.0) : made(SHAPE(1812), {Value(2.0), TX(4677)}))); Value{t268803}; })}; invoke(t268801, NM(1977), SITE(177409), t268802, uint32_t(5)); }); });
return undefined;
}
// live 170225
Value w20442(const Call& c) { Globals& G = *now_; (void)c;   const Value e_106332 = c.fn->held_()[0];  Value p_106337 = c[0]; Value t_106338 = c[1]; Value q3_106339 = c[2]; 
Value run9_106340 = ({ const Value t268819 = q3_106339; ({ const Value t268820[] = {TX(2525)}; invoke(t268819, NM(2303), SITE(177417), t268820, uint32_t(1)); }); });
if (less(run9_106340, Value(0.0), 3)) {
{
double x_106341 = (truthy(get(q3_106339, NM(523), SITE(177418))) ? 4.9 : ((11.0 * num(({ const Value t268821[] = {Value((num(run9_106340) / 2.6))}; call(G.clamp51_5469, undefined, t268821, uint32_t(1)); }))) - 2.0));
(void)({ const Value t268822[] = {p_106337, made(SHAPE(1043), {Value(6.0), Value(2.0)}), Value(x_106341), Value(1.0), made(SHAPE(2819), {Value((x_106341 * 3.0)), Value(1.0), Value(0.0)}), Value(0.42)}; call(G.auto_5427, undefined, t268822, uint32_t(6)); });
(void)({ const Value t268823 = p_106337; ({ const Value t268824[] = {Value((x_106341 + 2.3)), Value(0.95), Value(0.9), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.4), Value(0.5)}; invoke(t268823, NM(314), SITE(177419), t268824, uint32_t(6)); }); });
}
}
if (equal(e_106332, TX(2963))) {
{
(void)({ const Value t268825 = q3_106339; ({ const Value t268826[] = {p_106337, t_106338, TX(2453), Value(5.0), made(SHAPE(1038), {TX(731), Value(1.0)})}; invoke(t268825, NM(1977), SITE(177420), t268826, uint32_t(5)); }); });
(void)({ const Value t268827 = q3_106339; ({ const Value t268828[] = {p_106337, t_106338, TX(2452), Value(5.75), made(SHAPE(1606), {Value((-1.0)), TX(674), TX(623)})}; invoke(t268827, NM(1977), SITE(177421), t268828, uint32_t(5)); }); });
(void)({ const Value t268829 = q3_106339; ({ const Value t268830[] = {p_106337, t_106338, TX(14364), Value(6.45), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268829, NM(1977), SITE(177422), t268830, uint32_t(5)); }); });
(void)({ const Value t268831 = q3_106339; ({ const Value t268832[] = {p_106337, t_106338, TX(15045), Value(1.3), made(SHAPE(551), {TX(762)})}; invoke(t268831, NM(1977), SITE(177423), t268832, uint32_t(5)); }); });
}
} else {
if (equal(e_106332, TX(2397))) {
{
(void)({ const Value t268833 = p_106337; ({ const Value t268834[] = {Value(5.2), Value(0.0), Value(function(w20443, "", 1, {}, 2))}; invoke(t268833, NM(431), SITE(177424), t268834, uint32_t(3)); }); });
(void)({ const Value t268835 = q3_106339; ({ const Value t268836[] = {p_106337, t_106338, TX(2453), Value(4.98), made(SHAPE(2820), {Value(1.0), TX(1009), TX(623), Value(1.0), Value((-1.0))})}; invoke(t268835, NM(1977), SITE(177425), t268836, uint32_t(5)); }); });
(void)({ const Value t268837 = q3_106339; ({ const Value t268838[] = {p_106337, t_106338, TX(2776), Value(5.4), made(SHAPE(2821), {Value(1.0), TX(866), Value(1.0)})}; invoke(t268837, NM(1977), SITE(177426), t268838, uint32_t(5)); }); });
(void)({ const Value t268839 = q3_106339; ({ const Value t268840[] = {p_106337, t_106338, TX(2452), Value(6.45), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268839, NM(1977), SITE(177427), t268840, uint32_t(5)); }); });
(void)({ const Value t268841 = q3_106339; ({ const Value t268842[] = {p_106337, t_106338, TX(14364), Value(7.1), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268841, NM(1977), SITE(177428), t268842, uint32_t(5)); }); });
}
} else {
{
if (equal(e_106332, TX(2964))) {
(void)({ const Value t268843 = q3_106339; ({ const Value t268844[] = {p_106337, t_106338, TX(2453), Value(4.4), made(SHAPE(1038), {TX(941), Value(1.0)})}; invoke(t268843, NM(1977), SITE(177429), t268844, uint32_t(5)); }); });
}
(void)({ const Value t268845[] = {p_106337, G.BERTS_5508, Value(6.0), Value((-1.0)), listed({listed({Value(1.14), TX(14364), ({ Obj* t268846 = object(2); t268846->put(NM(122), t_106338); copyInto(t268846, (truthy(({ const Value t268847 = q3_106339; ({ const Value t268848[] = {TX(14364), t_106338}; invoke(t268847, NM(2286), SITE(177430), t268848, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : Value(0.0))); Value{t268846}; })}), listed({Value(0.8), TX(2452), ({ Obj* t268849 = object(2); t268849->put(NM(122), t_106338); copyInto(t268849, (truthy(({ const Value t268850 = q3_106339; ({ const Value t268851[] = {TX(2452), t_106338}; invoke(t268850, NM(2286), SITE(177431), t268851, uint32_t(2)); }); })) ? made(SHAPE(551), {TX(1010)}) : Value(0.0))); Value{t268849}; })})}), made(SHAPE(552), {Value(1.0)})}; call(G.inside11_5496, undefined, t268845, uint32_t(6)); });
}
}
}
(void)({ const Value t268852 = q3_106339; ({ const Value t268853[] = {p_106337, t_106338, TX(2451), Value(2.95), made(SHAPE(551), {TX(762)})}; invoke(t268852, NM(1977), SITE(177432), t268853, uint32_t(5)); }); });
(void)({ const Value t268854 = q3_106339; ({ const Value t268855[] = {p_106337, t_106338, TX(2960), Value(3.75), made(SHAPE(1288), {Value((-1.0)), TX(60)})}; invoke(t268854, NM(1977), SITE(177433), t268855, uint32_t(5)); }); });
(void)({ const Value t268856 = q3_106339; ({ const Value t268857[] = {p_106337, t_106338, TX(14387), Value(0.55), made(SHAPE(551), {TX(941)})}; invoke(t268856, NM(1977), SITE(177434), t268857, uint32_t(5)); }); });
return undefined;
}
// function 170481
Value w20474(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106438 = c.fn->held_()[0]; const Value r_106440 = c.fn->held_()[1]; const Value b_106439 = c.fn->held_()[2];  Value __106442 = c[0]; Value i_106443 = c[1]; 
return listed({add(a2_106438, Value((num(r_106440) * num(({ const Value t269112[] = {Value(({ double t269113 = ((num(i_106443) * num(G.TAU86_5467)) / 6.0); (t269113 + (num(a2_106438) * 9.0)); }))}; call(G.cos10_5472, undefined, t269112, uint32_t(1)); }))))), add(b_106439, Value((num(r_106440) * num(({ const Value t269114[] = {Value(({ double t269115 = ((num(i_106443) * num(G.TAU86_5467)) / 6.0); (t269115 + (num(a2_106438) * 9.0)); }))}; call(G.sin11_5471, undefined, t269114, uint32_t(1)); })))))});
}
// function 170704
Value w20529(const Call& c) { Globals& G = *now_; (void)c;     Value p_106612 = c[0]; Value w_106613 = c[1]; Value h4_106614 = c[2]; 
(void)({ const Value t269513 = p_106612; ({ const Value t269514[] = {Value((-0.1)), Value((-0.1)), add(w_106613, Value(0.2)), add(h4_106614, Value(0.2)), TX(17932), Value(0.0)}; invoke(t269513, NM(126), SITE(177738), t269514, uint32_t(6)); }); });
{ double i_106615 = 0.0;
for (; (i_106615 < 6.0); (i_106615 = (i_106615 + 1.0))) {
(void)({ const Value t269516 = p_106612; ({ const Value t269517[] = {listed({listed({Value((-0.1)), Value((i_106615 * 0.09))}), listed({add(w_106613, Value(0.1)), Value(((i_106615 * 0.09) + 0.004))})}), TX(17933), Value(0.002)}; invoke(t269516, NM(183), SITE(177739), t269517, uint32_t(3)); }); });
} }
(void)({ const Value t269518 = p_106612; ({ const Value t269519[] = {Value(0.31), Value((num(h4_106614) / 2.0)), Value(function(w20530, "", 1, {}, 2)), Value(0.03)}; invoke(t269518, NM(431), SITE(177740), t269519, uint32_t(4)); }); });
(void)({ const Value t269520 = p_106612; ({ const Value t269521[] = {Value(0.31), Value(((num(h4_106614) / 2.0) + 0.15)), Value(0.008), TX(17653), G.INK21_5468, Value(0.001)}; invoke(t269520, NM(112), SITE(177741), t269521, uint32_t(6)); }); });
return undefined;
}
// function 170900
Value w20572(const Call& c) { (void)c;     Value p2_106752 = c[0]; Value h4_106753 = c[1]; 
return ({ const Value t269844 = p2_106752; ({ const Value t269845[] = {add(element(h4_106753, 0.0), Value(0.09)), Value((num(element(h4_106753, 1.0)) - 0.06)), Value(function(w20573, "", 1, {}, 2))}; invoke(t269844, NM(431), SITE(177898), t269845, uint32_t(3)); }); });
}
// live 171224
Value w20640(const Call& c) { Globals& G = *now_; (void)c;     Value p_106960 = c[0]; Value t_106961 = c[1]; Value q3_106962 = c[2]; 
Value e_106963 = ({ Value t270324; t270324 = ({ const Value t270327 = ({ const Value t270326 = ({ const Value t270325 = get(q3_106962, NM(302), SITE(178120)); if (t270325.none()) goto L270323; get(t270325, NM(77), SITE(178121)); }); if (t270326.none()) goto L270323; get(t270326, NM(1984), SITE(178122)); }); if (t270327.none()) goto L270323; get(t270327, NM(75), SITE(178123)); }); L270323: t270324; }); bool car3_106964 = (!equal(e_106963, TX(2963)) && !equal(e_106963, TX(2397)));
(void)({ double t270333 = (num(({ const Value t270328[] = {q3_106962, Value(1.25)}; call(G.pit2_5515, undefined, t270328, uint32_t(2)); })) - (car3_106964 ? 0.08 : 0.02)); f5985(p_106960, TX(2452), 0.62, Value(t270333), 1.25, made(SHAPE(2856), {t_106961, TX(919), listed({Value(0.22), Value((-0.34))}), Value(function(w20641, "what", 2, {}, 2)), ({ const Value t270329 = q3_106962; ({ const Value t270330[] = {TX(2452), t_106961}; invoke(t270329, NM(2286), SITE(178124), t270330, uint32_t(2)); }); }), TX(4653), Value((truthy(get(q3_106962, NM(919), SITE(178125))) ? 1.2 : 0.6)), (truthy(({ const Value t270332 = get(q3_106962, NM(919), SITE(178126)); !truthy(t270332) ? t270332 : Value(less(({ const Value t270331[] = {q3_106962, t_106961}; call(G.now3_5517, undefined, t270331, uint32_t(2)); }), Value(2.4), 0)); })) ? TX(4633) : TX(2)), Value((truthy(get(q3_106962, NM(919), SITE(178127))) ? (-0.08) : 0.0))})); });
(void)({ const Value t270334[] = {p_106960, t_106961, Value(1.0), Value((num(({ const Value t270335[] = {q3_106962, Value(1.25)}; call(G.pit2_5515, undefined, t270335, uint32_t(2)); })) - 0.3)), Value(3.0)}; call(G.steam3_5431, undefined, t270334, uint32_t(5)); });
if (car3_106964) {
{
(void)({ const Value t270336 = p_106960; ({ const Value t270337[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_106962, NM(200), SITE(178128))) * 0.15)), TX(17964), G.INK21_5468, Value(0.0), Value(0.004)}; invoke(t270336, NM(126), SITE(178129), t270337, uint32_t(8)); }); });
(void)({ const Value t270338 = p_106960; ({ const Value t270339[] = {Value((-0.1)), Value(((num(get(q3_106962, NM(200), SITE(178130))) * 0.15) - 0.12)), Value(2.0), Value(0.014), TX(4480), Value(0.0)}; invoke(t270338, NM(126), SITE(178131), t270339, uint32_t(6)); }); });
(void)({ const Value t270340 = p_106960; ({ const Value t270341[] = {Value((-0.1)), Value((num(get(q3_106962, NM(200), SITE(178132))) - 0.05)), Value(2.0), Value(0.2), TX(17964), G.INK21_5468, Value(0.0), Value(0.004)}; invoke(t270340, NM(126), SITE(178133), t270341, uint32_t(8)); }); });
}
}
return undefined;
}
// has 171360
Value w20666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107025 = c[0]; 
return Value(!!truthy(({ Value t270515; t270515 = ({ const Value t270516 = get(self, NM(1035), SITE(178258)); if (t270516.none()) goto L270514; ({ const Value t270517[] = {who4_107025}; invoke(t270516, NM(57), SITE(178259), t270517, uint32_t(1)); }); }); L270514: t270515; })));
}
// function 171953
Value w20756(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l2_107206 = c[0]; 
return Value(({ Value t271423 = get(l2_107206, NM(49), SITE(179219)); equal(t271423, Value(num(element(get(self, NM(53), SITE(179220)), 1.0)))); }));
}
// function 171955
Value w20757(const Call& c) { (void)c;   const Value f3_107204 = c.fn->held_()[0];  Value k_107207 = c[0]; 
return Value((equal(element(get(get(f3_107204, NM(217), SITE(179221)), NM(235), SITE(179222)), k_107207), Value(true)) || less(element(get(get(f3_107204, NM(217), SITE(179223)), NM(235), SITE(179224)), k_107207), Value(0.08), 1)));
}
// function 172366
Value w20896(const Call& c) { (void)c;     Value a2_107524 = c[0]; Value b_107525 = c[1]; 
return Value(({ const double t272463 = ({ bool t272461 = !!truthy(get(a2_107524, NM(854), SITE(180333))); (double(t272461) - double(!!truthy(get(b_107525, NM(854), SITE(180334))))); }); truthy(t272463) ? t272463 : ({ bool t272462 = equal(element(get(b_107525, NM(922), SITE(180335)), 0.0), TX(2865)); (double(t272462) - double(equal(element(get(a2_107524, NM(922), SITE(180336)), 0.0), TX(2865)))); }); }));
}
// bestKey 172590
Value w20940(const Call& c) { Globals& G = *now_; (void)c;     Value i_107599 = c[0]; Value t272753 = c[1]; if (t272753.undef()) t272753 = TX(18399); Value list5_107600 = t272753; 
Value m3_107601 = lengthOf(({ const Value t272754[] = {get(G.S36_5584, NM(422), SITE(180603)), call(G.ruled2_5658, undefined, nullptr, uint32_t(0))}; call(G.changed_4010, undefined, t272754, uint32_t(2)); }), SITE(180604));
return ({ Value t272758 = ({ Value t272757 = ({ Value t272755 = add(list5_107600, i_107599); add(t272755, (equal(get(G.S36_5584, NM(1337), SITE(180606)), Value(2.0)) ? TX(2) : add(TX(2801), get(G.S36_5584, NM(1337), SITE(180605))))); }); add(t272757, ((equal(get(G.S36_5584, NM(422), SITE(180608)), Value(2.0)) && !truthy(m3_107601)) ? TX(2) : ({ Value t272756 = add(TX(18400), get(G.S36_5584, NM(422), SITE(180607))); add(t272756, (truthy(m3_107601) ? TX(1393) : TX(2))); }))); }); add(t272758, call(G.under11_5588, undefined, nullptr, uint32_t(0))); });
}
// tankful 172747
Value w20958(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107618 = c[0]; 
Value l_107619 = (((({ Value t272838 = G.filled_5604; equal(t272838, get(G.S36_5584, NM(110), SITE(180706))); }) && ({ Value t272839 = get(G.S36_5584, NM(2321), SITE(180707)); equal(t272839, get(G.S36_5584, NM(110), SITE(180708))); })) && less(get(get(G.host3_5565, NM(939), SITE(180709)), NM(2378), SITE(180710)), Value(0.0), 1)) ? get(get(G.host3_5565, NM(939), SITE(180700)), NM(2378), SITE(180701)) : (less(({ Value t272837 = G.tanks_5605; element(t272837, get(G.S36_5584, NM(110), SITE(180705))); }), Value(0.0), 1) ? ({ Value t272835 = G.tanks_5605; element(t272835, get(G.S36_5584, NM(110), SITE(180702))); }) : Value(({ double t272836 = ((70.0 + (10.0 * chance())) / 100.0); (t272836 * (less(get(c2_107618, NM(2440), SITE(180704)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_107618, NM(521), SITE(180703))))))); }))));
(void)(G.filled_5604 = get(G.S36_5584, NM(110), SITE(180711)));
return Value(Jmin(num(get(get(c2_107618, NM(518), SITE(180712)), NM(288), SITE(180713))), num(l_107619)));
}
// function 174164
Value w21125(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273848 = get(G.body2_5558, NM(18), SITE(181683)); ({ const Value t273849[] = {TX(13789)}; invoke(t273848, NM(2375), SITE(181684), t273849, uint32_t(1)); }); });
}
// function 174387
Value w21230(const Call& c) { Globals& G = *now_; (void)c;     Value e_107932 = c[0]; 
Value k_107933 = get(get(get(e_107932, NM(3548), SITE(182236)), NM(2362), SITE(182237)), NM(77), SITE(182238));
if (!truthy(k_107933)) {
return undefined;
}
Value v_107934 = ({ const Value t274432[] = {get(e_107932, NM(3548), SITE(182239))}; call(G.worth2_5826, undefined, t274432, uint32_t(1)); });
if (truthy(({ const Value t274433 = k_107933; ({ const Value t274434[] = {TX(18881)}; invoke(t274433, NM(354), SITE(182240), t274434, uint32_t(1)); }); }))) {
{
if (equal(k_107933, TX(18639))) {
(void)({ Value t274437 = G.tour_5829; ({ const Value t274436 = add(Value((std::floor((num(({ const Value t274435 = get(G.tour_5829, NM(102), SITE(182241)); truthy(t274435) ? t274435 : Value(0.0); })) / 24.0)) * 24.0)), v_107934); set(t274437, NM(102), t274436, SITE(182242)); t274436; }); });
} else {
(void)({ const Value t274438 = G.tour_5829; ({ const Value t274439[] = {({ const Value t274440 = k_107933; ({ const Value t274441[] = {Value(4.0)}; invoke(t274440, NM(211), SITE(182243), t274441, uint32_t(1)); }); }), v_107934}; invoke(t274438, NM(448), SITE(182244), t274439, uint32_t(2)); }); });
}
return call(G.labels_5827, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_107933, TX(4990))) {
{
(void)({ const Value t274442 = v_107934; set(G.S36_5584, NM(2330), t274442, SITE(182245)); t274442; });
(void)({ const Value t274443 = G.store4_4339; ({ const Value t274444[] = {TX(4990), v_107934}; invoke(t274443, NM(179), SITE(182246), t274444, uint32_t(2)); }); });
}
} else {
if (equal(k_107933, TX(40))) {
{
(void)({ const Value t274445 = G.store4_4339; ({ const Value t274446[] = {add(TX(13947), get(G.S36_5584, NM(110), SITE(182247))), ({ Obj* t274447 = object(2); copyInto(t274447, ({ const Value t274448 = G.store4_4339; ({ const Value t274449[] = {add(TX(13947), get(G.S36_5584, NM(110), SITE(182248))), Value(object())}; invoke(t274448, NM(176), SITE(182249), t274449, uint32_t(2)); }); })); t274447->put(NM(441), Value(Jmax(0.1, num(v_107934)))); Value{t274447}; })}; invoke(t274445, NM(179), SITE(182250), t274446, uint32_t(2)); }); });
(void)({ const double t274450 = Jmax(0.1, num(v_107934)); set(get(get(G.S36_5584, NM(930), SITE(182251)), NM(2117), SITE(182252)), NM(441), Value(t274450), SITE(182253)); t274450; });
(void)({ const Value t274451 = G.host3_5565; ({ const Value t274452[] = {TX(2732), made(SHAPE(1052), {Value(13.0), Value(Jmax(0.1, num(v_107934)))})}; invoke(t274451, NM(2318), SITE(182254), t274452, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t274453 = v_107934; put(get(G.S36_5584, NM(588), SITE(182255)), k_107933, t274453); t274453; });
(void)({ const Value t274454 = G.store4_4339; ({ const Value t274455[] = {TX(2375), get(G.S36_5584, NM(588), SITE(182256))}; invoke(t274454, NM(179), SITE(182257), t274455, uint32_t(2)); }); });
}
}
}
if (!equal(k_107933, TX(40))) {
(void)f6025();
}
(void)call(G.labels_5827, undefined, nullptr, uint32_t(0));
return undefined;
}
// venue 174829
Value w21276(const Call& c) { Globals& G = *now_; (void)c;      
return G.venue_5830;
}
// shift 174830
Value w21280(const Call& c) { Globals& G = *now_; (void)c;     Value v_107977 = c[0]; 
(void)({ const Value t274719 = v_107977; set(G.S36_5584, NM(2366), t274719, SITE(182495)); t274719; });
(void)({ const Value t274720 = G.store4_4339; ({ const Value t274721[] = {TX(4829), v_107977}; invoke(t274720, NM(179), SITE(182496), t274721, uint32_t(2)); }); });
(void)f6025();
(void)f6064();
return undefined;
}
// covered 174835
Value w21286(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_5780));
}
void endOf53() {}
extern const Place PLACES53[] = {{(const void*)f89, "leafwork.js:18 there2"},
{(const void*)w154, "germanykit.js:34 tree"},
{(const void*)f183, "waterface.js:36 path4"},
{(const void*)f297, "germanyland.js:149 r"}, {(const void*)w297, "germanyland.js:149 r"},
{(const void*)f321, "road.js:121 place9"},
{(const void*)f361, "road.js:198 at14"}, {(const void*)w361, "road.js:198 at14"},
{(const void*)w395, "road.js:49 function"},
{(const void*)f421, "road.js:190 sky2"}, {(const void*)w421, "road.js:190 sky2"},
{(const void*)w445, "road.js:211 function"},
{(const void*)w589, "figure.js:210 hose"},
{(const void*)f686, "fauna.js:213 at14"},
{(const void*)f762, "stationroom.js:11 side7"},
{(const void*)f835, "roadstop.js:191 filler"},
{(const void*)f841, "restplace.js:20 far7"}, {(const void*)w841, "restplace.js:20 far7"},
{(const void*)f876, "restplace.js:54 restCard"},
{(const void*)f878, "restplace.js:60 tree"},
{(const void*)w912, "stationlocal.js:57 function"},
{(const void*)w991, "stationlocal.js:109 function"},
{(const void*)w1151, "stationwild.js:33 function"},
{(const void*)g1228, "stationwild.js:63 function"}, {(const void*)w1228, "stationwild.js:63 function"},
{(const void*)w1239, "stationwild.js:65 function"},
{(const void*)g1249, "stationrest.js:45 each"}, {(const void*)w1249, "stationrest.js:45 each"},
{(const void*)g1371, "stationmoonrest.js:46 function"}, {(const void*)w1371, "stationmoonrest.js:46 function"},
{(const void*)g1410, "stationmoon.js:19 function"}, {(const void*)w1410, "stationmoon.js:19 function"},
{(const void*)f1576, "carart.js:1193 at14"},
{(const void*)w1631, "carart.js:1302 function"},
{(const void*)w1649, "carart.js:1370 function"},
{(const void*)f1769, "shopwrecks.js:14 star"}, {(const void*)w1769, "shopwrecks.js:14 star"},
{(const void*)w1779, "shopwrecks.js:36 function"},
{(const void*)f1786, "shopwrecks.js:94 plane"}, {(const void*)w1786, "shopwrecks.js:94 plane"},
{(const void*)f1825, "groundwork.js:16 Y"},
{(const void*)w1848, "roadpaint.js:22 function"},
{(const void*)f2075, "roadview.js:464 sag"},
{(const void*)f2229, "roadview.js:171 near32"},
{(const void*)w2245, "roadview.js:183 function"},
{(const void*)w2252, "roadview.js:185 function"},
{(const void*)w2453, "nevadaview.js:333 function"},
{(const void*)w2656, "africaview.js:134 function"},
{(const void*)w2691, "africamarket.js:66 function"},
{(const void*)f2747, "asiaview.js:145 mist2"},
{(const void*)f2767, "asiaview.js:190 stilt"},
{(const void*)w2843, "africaplaces.js:42 function"},
{(const void*)f3196, "mooncity.js:202 apron"}, {(const void*)w3196, "mooncity.js:202 apron"},
{(const void*)f3330, "dreamview.js:33 r"},
{(const void*)w3421, "japantokyo.js:15 function"},
{(const void*)f3568, "japantowns.js:45 bathhouse"},
{(const void*)f3569, "japansights.js:18 store3"},
{(const void*)f3590, "japansights.js:59 templegate"}, {(const void*)w3590, "japansights.js:59 templegate"},
{(const void*)f3595, "japansights.js:68 flag2"},
{(const void*)f3716, "portal.js:33 F6"},
{(const void*)w3741, "borewall.js:9 function"},
{(const void*)f3796, "bridges.js:46 old2"},
{(const void*)f3823, "sites.js:298 digits"},
{(const void*)f3837, "sites.js:317 stroke"},
{(const void*)w3840, "sites.js:318 function"},
{(const void*)f3912, "stop.js:55 house6"},
{(const void*)f3919, "backs.js:17 paintBack"},
{(const void*)w3935, "form3.js:40 function"},
{(const void*)w4037, "form3.js:166 function"},
{(const void*)f4038, "form3.js:167 flat10"},
{(const void*)f4069, "houses.js:13 of3"},
{(const void*)w4078, "houses.js:23 body"},
{(const void*)w4101, "houses.js:43 at"},
{(const void*)f4131, "storypeople.js:12 stand5"},
{(const void*)f4171, "meet.js:47 indoors"},
{(const void*)f4183, "meet.js:67 handmade"},
{(const void*)w4414, "solid.js:50 function"},
{(const void*)f4495, "solid.js:93 N8"},
{(const void*)w4516, "solid.js:130 function"},
{(const void*)f4519, "solid.js:130 back5"}, {(const void*)w4519, "solid.js:130 back5"},
{(const void*)w4523, "solid.js:131 function"},
{(const void*)f4560, "traffic.js:27 at14"},
{(const void*)f4634, "fleet.js:7 build7"},
{(const void*)w4647, "rows.js:12 function"},
{(const void*)f4704, "fork.js:24 soft9"},
{(const void*)w4845, "builder.js:118 function"},
{(const void*)w4849, "builder.js:123 function"},
{(const void*)w4851, "builder.js:127 function"},
{(const void*)f4855, "builder.js:14 things20"},
{(const void*)f4936, "story.js:557 late3"}, {(const void*)w4936, "story.js:557 late3"},
{(const void*)w4957, "story.js:537 function"},
{(const void*)w5081, "career.js:689 function"},
{(const void*)w5189, "career.js:923 function"},
{(const void*)w5199, "career.js:928 function"},
{(const void*)w5221, "shopcal.js:9 function"},
{(const void*)f5305, "shopmarta.js:10 put6"},
{(const void*)w5311, "shopmarta.js:19 function"},
{(const void*)f5359, "shopollie.js:15 plan5"}, {(const void*)w5359, "shopollie.js:15 plan5"},
{(const void*)w5372, "shopollie.js:62 function"},
{(const void*)w5505, "shophome.js:57 function"},
{(const void*)w5532, "shophome.js:68 function"},
{(const void*)f5618, "shopshed.js:189 folds2"}, {(const void*)w5618, "shopshed.js:189 folds2"},
{(const void*)w5619, "shopshed.js:191 view"},
{(const void*)w5624, "shopshed.js:193 function"},
{(const void*)f5661, "shopshed.js:237 x"},
{(const void*)w5710, "shopshed.js:280 function"},
{(const void*)w5777, "shopacts.js:39 function"},
{(const void*)f5781, "shopacts.js:44 service"}, {(const void*)w5781, "shopacts.js:44 service"},
{(const void*)w5807, "shopacts.js:76 function"},
{(const void*)w5864, "shoplines.js:39 function"},
{(const void*)w5873, "shopvoice.js:22 function"},
{(const void*)w5906, "shopdeal.js:91 function"},
{(const void*)f5926, "shopbig.js:12 start2"},
{(const void*)f6029, "main.js:98 endTrial"},
{(const void*)w6150, "draw.js:60 begin"},
{(const void*)w6291, "dials2.js:71 function"},
{(const void*)w6349, "dials2.js:234 max"},
{(const void*)w6373, "dials2.js:303 live"},
{(const void*)w6501, "dials.js:117 every"},
{(const void*)w6571, "dials.js:237 live"},
{(const void*)w6599, "dials.js:308 back"},
{(const void*)w6660, "dials.js:411 function"},
{(const void*)w6667, "dials.js:418 back"},
{(const void*)w6818, "clocks.js:208 function"},
{(const void*)w6874, "clocks.js:301 function"},
{(const void*)w6877, "clocks.js:303 function"},
{(const void*)w6951, "ready.js:26 rgb2"},
{(const void*)w6992, "motion.js:45 hit"},
{(const void*)w7090, "form.js:18 solid"},
{(const void*)w7183, "germanyview.js:89 function"},
{(const void*)w7198, "germanyview.js:127 hives"},
{(const void*)w7223, "germanchurches.js:40 function"},
{(const void*)f7250, "germanydom.js:42 at14"},
{(const void*)w7270, "germanydom.js:65 archbridge"},
{(const void*)w7277, "germanydom.js:80 shopstreet"},
{(const void*)w7290, "alpsview.js:7 function"},
{(const void*)w7361, "alpsview.js:130 stadel"},
{(const void*)w7464, "germanysights.js:131 interchange"},
{(const void*)f7510, "germanyland.js:37 W8"},
{(const void*)w7626, "germanylittles.js:61 ropes"},
{(const void*)w7719, "roadcars.js:67 path"},
{(const void*)w7817, "roadfast.js:80 rest"},
{(const void*)w7862, "roadknown.js:9 function"},
{(const void*)w7875, "roadsolid.js:47 function"},
{(const void*)w7885, "roadroom.js:16 rate"},
{(const void*)w8121, "figure.js:91 photo"},
{(const void*)w8146, "figure.js:116 shiver"},
{(const void*)w8305, "moonsuit.js:18 hx2"},
{(const void*)g8342, "stationroom.js:58 hand"}, {(const void*)w8342, "stationroom.js:58 hand"},
{(const void*)w8404, "roadstop.js:181 function"},
{(const void*)w8431, "stationlocal.js:15 roofBird"},
{(const void*)w8477, "stationmoonrest.js:7 group3"},
{(const void*)g8561, "stationplays.js:116 function"}, {(const void*)w8561, "stationplays.js:116 function"},
{(const void*)w8660, "stationlife.js:128 step"},
{(const void*)w8715, "stationlife.js:199 lane"},
{(const void*)w8727, "stationlife.js:212 function"},
{(const void*)w8789, "stationlife.js:262 guitarcase"},
{(const void*)w8864, "roadherd.js:22 function"},
{(const void*)w8873, "roadherd.js:52 function"},
{(const void*)f9014, "carart.js:1344 t"}, {(const void*)w9014, "carart.js:1344 t"},
{(const void*)w9039, "shopthings.js:1 basket"},
{(const void*)f9306, "weather.js:79 add10"},
{(const void*)w9315, "weather.js:97 name"},
{(const void*)w9389, "wild.js:96 function"},
{(const void*)w9421, "wild.js:152 function"},
{(const void*)w9456, "weatherview.js:83 function"},
{(const void*)w9490, "shopthings.js:18 field"},
{(const void*)w9603, "shopwrecks.js:10 leaf"},
{(const void*)w9605, "shopwrecks.js:62 function"},
{(const void*)w9648, "outside.js:8 function"},
{(const void*)w9933, "alpsland.js:13 vineyards"},
{(const void*)w9962, "alpsland.js:39 has"},
{(const void*)w10025, "alpslittles.js:36 wineyard"},
{(const void*)w10077, "alps.js:65 function"},
{(const void*)w10091, "tow.js:17 function"},
{(const void*)w10135, "nevadaview.js:61 rig"},
{(const void*)w10265, "nevadaland.js:18 highland"},
{(const void*)w10347, "nevadaregions.js:52 function"},
{(const void*)f10694, "nevadacity.js:31 sh3"},
{(const void*)w10798, "africaplants.js:32 marula"},
{(const void*)w10862, "africalittles.js:38 ostriches"},
{(const void*)w10871, "africalittles.js:44 hyenas"},
{(const void*)w11057, "stalls.js:22 function"},
{(const void*)w11200, "asiaview.js:197 washing"},
{(const void*)f11230, "asiaview.js:273 sail2"},
{(const void*)w11290, "asiaview.js:365 walkers"},
{(const void*)w11343, "asiaplaces.js:168 coveredbridge"},
{(const void*)f11360, "asiaplaces.js:184 gable"},
{(const void*)w11399, "asiaplaces.js:225 horsemen"},
{(const void*)w11426, "africaplaces.js:8 shadow2"},
{(const void*)w11468, "africaplaces.js:142 function"},
{(const void*)w11490, "africaplaces.js:166 function"},
{(const void*)w11561, "africa.js:18 mesas"},
{(const void*)w11618, "asiabazaar.js:9 buyers2"},
{(const void*)w11657, "asiabazaar.js:52 back"},
{(const void*)w11730, "asia.js:144 function"},
{(const void*)w11775, "floridaview.js:114 function"},
{(const void*)w11781, "floridaview.js:143 X"},
{(const void*)f11790, "floridaview.js:154 wave"},
{(const void*)w11804, "floridaview.js:172 function"},
{(const void*)w11881, "floridaview.js:260 boatforsale"},
{(const void*)w11932, "floridaplaces.js:9 season2"},
{(const void*)f12011, "floridaplaces.js:197 ring6"},
{(const void*)w12014, "floridaplaces.js:204 oakcamp"},
{(const void*)w12171, "florida.js:59 function"},
{(const void*)w12261, "moonstamp.js:19 glow"},
{(const void*)w12271, "moonstamp.js:54 slab"},
{(const void*)w12288, "moonstamp.js:68 hang"},
{(const void*)w12357, "moontown.js:74 ball3"},
{(const void*)w12388, "moontown.js:113 dive"},
{(const void*)w12440, "mooncity.js:123 look"},
{(const void*)w12463, "mooncity.js:241 roof"},
{(const void*)w12540, "moonsights.js:16 function"},
{(const void*)w12587, "moonrest.js:9 function"},
{(const void*)w12594, "moonrest.js:48 function"},
{(const void*)w12704, "japankit.js:17 cicada"},
{(const void*)w12749, "japankit.js:100 sasa"},
{(const void*)w12810, "japantokyo.js:156 function"},
{(const void*)w12825, "japantowns.js:7 lattice2"},
{(const void*)w12874, "japanplaces.js:38 lovehotel"},
{(const void*)w12934, "japanplaces.js:101 foxes"},
{(const void*)w12955, "japanlittles.js:29 ring2"},
{(const void*)w12958, "japanlittles.js:32 blue"},
{(const void*)w13043, "japanlittles.js:124 tsunamisign"},
{(const void*)w13128, "japan.js:49 function"},
{(const void*)f13194, "stamps.js:49 see3"},
{(const void*)f13237, "rails.js:28 end"},
{(const void*)w13309, "sites.js:41 van"},
{(const void*)w13407, "sites.js:171 up"},
{(const void*)w13453, "sites.js:306 function"},
{(const void*)f13499, "close.js:19 see3"}, {(const void*)w13499, "close.js:19 see3"},
{(const void*)f13550, "moon.js:51 line8"}, {(const void*)w13550, "moon.js:51 line8"},
{(const void*)w13614, "moon.js:112 function"},
{(const void*)w13655, "moon.js:139 function"},
{(const void*)w13679, "moon.js:155 function"},
{(const void*)w13703, "moon.js:158 function"},
{(const void*)w13870, "lineup.js:30 hold"},
{(const void*)w14069, "scene.js:148 yard"},
{(const void*)w14089, "scene.js:166 function"},
{(const void*)f14106, "scene.js:181 up6"},
{(const void*)w14232, "sky.js:7 soft7"},
{(const void*)w14247, "sky.js:50 move"},
{(const void*)w14348, "traffic.js:92 nose"},
{(const void*)w14510, "traffic.js:391 pair2"},
{(const void*)w14537, "traffic.js:434 first"},
{(const void*)w14581, "traffic.js:504 function"},
{(const void*)w14676, "traffic.js:658 nose"},
{(const void*)w14803, "young.js:25 spoke2"},
{(const void*)f14960, "icons.js:3 t"},
{(const void*)w15033, "icons.js:652 draw"},
{(const void*)w15076, "cars3.js:223 rear"},
{(const void*)w15084, "cars3.js:300 front"},
{(const void*)w15086, "cars3.js:317 dash"},
{(const void*)w15241, "hoods.js:98 draw"},
{(const void*)w15370, "rules.js:38 function"},
{(const void*)w15374, "rules.js:43 stopWay"},
{(const void*)w15387, "herd.js:9 sheet"},
{(const void*)w15499, "others.js:42 function"},
{(const void*)f15545, "rear.js:39 wall4"},
{(const void*)w15560, "view.js:7 constructor"},
{(const void*)w15581, "view.js:31 settle"},
{(const void*)w15709, "young.js:15 door"},
{(const void*)w15835, "cab.js:72 function"},
{(const void*)w16041, "scene.js:614 arms"},
{(const void*)w16107, "crash.js:120 blaze"},
{(const void*)f16171, "strip.js:28 body3"},
{(const void*)f16192, "strip.js:89 dot3"},
{(const void*)w16203, "order.js:3 function"},
{(const void*)w16214, "order.js:15 row4"},
{(const void*)w16234, "profile.js:15 add"},
{(const void*)w16330, "crowd.js:100 greet"},
{(const void*)w16334, "crowd.js:131 alarmed"},
{(const void*)w16368, "crowd.js:231 function"},
{(const void*)w16397, "crowd.js:270 function"},
{(const void*)w16571, "surroundlife.js:166 function"},
{(const void*)w16781, "surround.js:165 function"},
{(const void*)w16789, "surround.js:166 function"},
{(const void*)w17051, "announcer.js:69 news"},
{(const void*)w17278, "venue.js:128 function"},
{(const void*)w17417, "tour.js:117 blinking"},
{(const void*)w17561, "story.js:30 lines"},
{(const void*)w17570, "story.js:54 then"},
{(const void*)w17572, "story.js:56 log"},
{(const void*)w17606, "story.js:120 then"},
{(const void*)w17621, "story.js:147 ask"},
{(const void*)w17738, "story.js:349 log"},
{(const void*)w17748, "story.js:366 only"},
{(const void*)w17755, "story.js:372 none"},
{(const void*)w17778, "story.js:418 tease"},
{(const void*)w17801, "story.js:446 lines"},
{(const void*)w17901, "career.js:209 die"},
{(const void*)w17906, "career.js:213 forNew"},
{(const void*)w17943, "career.js:286 score"},
{(const void*)w17976, "career.js:344 wayOf"},
{(const void*)w18020, "career.js:485 ok"},
{(const void*)w18088, "career.js:502 title"},
{(const void*)w18098, "career.js:531 jobShow"},
{(const void*)w18177, "career.js:613 function"},
{(const void*)w18189, "career.js:630 between"},
{(const void*)w18192, "career.js:633 home"},
{(const void*)w18316, "career.js:1000 function"},
{(const void*)w18399, "career.js:1044 function"},
{(const void*)w18437, "careerrun.js:11 startWord"},
{(const void*)w18439, "careerrun.js:18 constructor"},
{(const void*)w18629, "shopollie.js:1 HIGH"},
{(const void*)w18663, "shopunder.js:9 heightFor"},
{(const void*)w18730, "shopollie.js:107 function"},
{(const void*)w18899, "shopdrive.js:67 function"},
{(const void*)w18904, "shopdrive.js:70 state2"},
{(const void*)w19001, "shophome.js:131 function"},
{(const void*)w19080, "shopshed.js:58 function"},
{(const void*)w19081, "shopshed.js:58 function"},
{(const void*)w19155, "shopshed.js:161 function"},
{(const void*)w19302, "shoplife.js:44 function"},
{(const void*)w19420, "shop.js:14 function"},
{(const void*)w19433, "shop.js:33 view"},
{(const void*)w19472, "shop.js:69 X"},
{(const void*)w19503, "shop.js:102 make6"},
{(const void*)w19576, "shopdeal.js:19 floor8"},
{(const void*)w19581, "shopdeal.js:39 carton"},
{(const void*)w19648, "shopbig.js:63 at13"},
{(const void*)w19738, "firstplaces.js:101 place7"},
{(const void*)w19860, "firstevening.js:163 mug"},
{(const void*)w19865, "firstevening.js:168 function"},
{(const void*)w20037, "weekcard.js:53 planks3"},
{(const void*)w20122, "weekcard.js:128 live"},
{(const void*)w20259, "storyart.js:28 eye3"},
{(const void*)w20304, "storyart.js:68 function"},
{(const void*)w20439, "storyart.js:139 live"},
{(const void*)w20442, "storyart.js:141 live"},
{(const void*)w20474, "storyart.js:165 function"},
{(const void*)w20529, "storyart.js:189 function"},
{(const void*)w20572, "storyart.js:204 function"},
{(const void*)w20640, "storyart.js:228 live"},
{(const void*)w20666, "storyart.js:254 has"},
{(const void*)w20756, "careerview.js:107 function"},
{(const void*)w20757, "careerview.js:107 function"},
{(const void*)w20896, "careerview.js:257 function"},
{(const void*)w20940, "main.js:41 bestKey"},
{(const void*)w20958, "main.js:88 tankful"},
{(const void*)w21125, "main.js:338 function"},
{(const void*)w21230, "main.js:423 function"},
{(const void*)w21276, "main.js:478 venue"},
{(const void*)w21280, "main.js:479 shift"},
{(const void*)w21286, "main.js:479 covered"},
{(const void*)endOf53, nullptr}};
extern const size_t PLACED53 = sizeof PLACES53 / sizeof(Place);
