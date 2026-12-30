#include "game.hpp"
// tree 10592
Value w154(const Call& c) { Globals& G = *now_; (void)c;   const double m3_7920 = num(c.fn->held_()[0]); const Value K_7912 = c.fn->held_()[1]; const Value c2_7915 = c.fn->held_()[2]; const Value X_7926 = c.fn->held_()[3]; const Value Y_7927 = c.fn->held_()[4]; const Value mat5_7925 = c.fn->held_()[5]; const Value col_7931 = c.fn->held_()[6]; const Value mixc16_7917 = c.fn->held_()[7]; const Value ink_7924 = c.fn->held_()[8]; const Value L3_7918 = c.fn->held_()[9]; const Value css12_7916 = c.fn->held_()[10]; const Value x_7922 = c.fn->held_()[11]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value dir_7921 = c.fn->held_()[13]; const double y_7923 = num(c.fn->held_()[14]);  Value a2_8099 = c[0]; Value b_8100 = c[1]; Value h4_8101 = c[2]; Value t1453 = c[3]; if (t1453.undef()) t1453 = TX(82); Value kind3_8102 = t1453; Value t1454 = c[4]; if (t1454.undef()) t1454 = Value(1.0); Value n3_8103 = t1454; 
Value was_8104 = ({ const Value t1455[] = {Value(true)}; call(G.still2_388, undefined, t1455, uint32_t(1)); }); Value s2_8105 = ({ const Value t1458 = ({ const bool t1457 = ((num(h4_8101) * m3_7920) > 40.0); !t1457 ? Value(t1457) : ({ Value t1456 = get(K_7912, NM(275), SITE(915)); element(t1456, add(kind3_8102, TX(104))); }); }); truthy(t1458) ? t1458 : element(get(K_7912, NM(275), SITE(916)), kind3_8102); }); bool leafless_8106 = (less(get(K_7912, NM(276), SITE(917)), Value(0.5), 1) && !truthy(({ const Value t1459 = listed({TX(105), TX(106), TX(107), TX(88), TX(108), TX(109), TX(110)}); ({ const Value t1460[] = {kind3_8102}; invoke(t1459, NM(277), SITE(918), t1460, uint32_t(1)); }); })));
if (leafless_8106) {
{
Value l_8109 = ({ Value t1461 = get(get(K_7912, NM(275), SITE(919)), NM(276), SITE(920)); element(t1461, Jmod(num(n3_8103), 6.0)); });
(void)({ const Value t1462 = c2_7915; invoke(t1462, NM(159), SITE(921), nullptr, uint32_t(0)); });
for (Walk t1463(l_8109); t1463.next();) { const Value t1464 = listOf(t1463.now()); Value p_8110 = element(t1464, 0.0); Value q2_8111 = element(t1464, 1.0); Value e_8112 = element(t1464, 2.0); Value g_8113 = element(t1464, 3.0); Value deep4_8114 = element(t1464, 4.0);
if ((((num(h4_8101) * m3_7920) > 26.0) || less(deep4_8114, Value(1.0), 1))) {
{
(void)({ const Value t1465 = c2_7915; ({ const Value t1466[] = {f127(add(a2_8099, Value((num(p_8110) * num(h4_8101)))), x_7922, ox_7932, m3_7920, dir_7921), Value(f128(add(b_8100, Value((num(q2_8111) * num(h4_8101)))), y_7923, m3_7920))}; invoke(t1465, NM(166), SITE(922), t1466, uint32_t(2)); }); });
(void)({ const Value t1467 = c2_7915; ({ const Value t1468[] = {f127(add(a2_8099, Value((num(e_8112) * num(h4_8101)))), x_7922, ox_7932, m3_7920, dir_7921), Value(f128(add(b_8100, Value((num(g_8113) * num(h4_8101)))), y_7923, m3_7920))}; invoke(t1467, NM(165), SITE(923), t1468, uint32_t(2)); }); });
}
}
}
(void)({ const Value t1470 = ({ const Value t1469[] = {listed({Value(92.0), Value(80.0), Value(70.0)})}; call(mat5_7925, undefined, t1469, uint32_t(1)); }); set(c2_7915, NM(158), t1470, SITE(924)); t1470; });
(void)({ const Value t1472 = ({ const Value t1471[] = {Value(((num(h4_8101) * m3_7920) * 0.012)), Value(0.7), Value(1.8)}; call(G.clamp4_220, undefined, t1471, uint32_t(3)); }); set(c2_7915, NM(162), t1472, SITE(925)); t1472; });
(void)({ const Value t1473 = c2_7915; invoke(t1473, NM(163), SITE(926), nullptr, uint32_t(0)); });
(void)({ const Value t1474[] = {was_8104}; call(G.still2_388, undefined, t1474, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t1475 = c2_7915; invoke(t1475, NM(159), SITE(927), nullptr, uint32_t(0)); });
(void)({ const Value t1476[] = {c2_7915, f127(a2_8099, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_8100, y_7923, m3_7920)), Value((num(h4_8101) * m3_7920)), element(s2_8105, Jmod(num(n3_8103), num(lengthOf(s2_8105, SITE(928)))))}; call(G.grown_389, undefined, t1476, uint32_t(5)); });
(void)({ const Value t1477 = K_7912; ({ const Value t1478[] = {c2_7915, element(s2_8105, Jmod(num(n3_8103), num(lengthOf(s2_8105, SITE(929))))), f127(a2_8099, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_8100, y_7923, m3_7920)), Value((num(h4_8101) * m3_7920))}; invoke(t1477, NM(278), SITE(930), t1478, uint32_t(5)); }); });
(void)({ const Value t1485 = f129(({ const Value t1479 = K_7912; ({ const Value t1480[] = {({ const Value t1481[] = {((equal(kind3_8102, TX(105)) || equal(kind3_8102, TX(107))) ? listed({Value(63.0), Value(76.0), Value(52.0)}) : ({ const Value t1482 = element(made(SHAPE(21), {listed({Value(92.0), Value(104.0), Value(72.0)})}), kind3_8102); truthy(t1482) ? t1482 : listed({Value(89.0), Value(105.0), Value(67.0)}); })), listed({Value(168.0), Value(132.0), Value(66.0)}), Value(({ double t1484 = ({ double t1483 = (equal(kind3_8102, TX(109)) ? 0.0 : 1.0); (t1483 * num(get(K_7912, NM(280), SITE(931)))); }); (t1484 * ((equal(kind3_8102, TX(105)) || equal(kind3_8102, TX(107))) ? 0.0 : 0.7)); }))}; call(mixc16_7917, undefined, t1481, uint32_t(3)); }), Value(0.45)}; invoke(t1479, NM(281), SITE(932), t1480, uint32_t(2)); }); }), mat5_7925); set(c2_7915, NM(25), t1485, SITE(933)); t1485; });
(void)({ const Value t1486 = c2_7915; invoke(t1486, NM(161), SITE(934), nullptr, uint32_t(0)); });
(void)({ const Value t1487 = ink_7924; set(c2_7915, NM(158), t1487, SITE(935)); t1487; });
(void)({ const double t1488 = 0.7; set(c2_7915, NM(162), Value(t1488), SITE(936)); t1488; });
(void)({ const Value t1489 = c2_7915; invoke(t1489, NM(31), SITE(937), nullptr, uint32_t(0)); });
(void)({ const Value t1490 = c2_7915; const Value t1492 = get(t1490, NM(45), SITE(938)); const double t1493 = (num(t1492) * 0.5); set(t1490, NM(45), Value(t1493), SITE(939)); t1493; });
(void)({ const Value t1494 = c2_7915; invoke(t1494, NM(163), SITE(940), nullptr, uint32_t(0)); });
(void)({ const Value t1495 = c2_7915; invoke(t1495, NM(38), SITE(941), nullptr, uint32_t(0)); });
double T5_8107 = (num(h4_8101) * m3_7920); Value w_8108 = ({ const bool t1497 = (T5_8107 > 28.0); !t1497 ? Value(t1497) : ({ const Value t1496[] = {kind3_8102, element(s2_8105, Jmod(num(n3_8103), num(lengthOf(s2_8105, SITE(942)))))}; call(G.workOf_376, undefined, t1496, uint32_t(2)); }); });
if (truthy(w_8108)) {
{
double k_8115 = (less(get(L3_7918, NM(84), SITE(943)), Value(0.0), 1) ? 1.0 : 0.0); double A3_8116 = ({ Value t1499 = ({ const Value t1498[] = {Value(((T5_8107 - 28.0) / 22.0))}; call(G.clamp4_220, undefined, t1498, uint32_t(1)); }); (num(t1499) * (0.28 + (0.72 * num(get(L3_7918, NM(263), SITE(944)))))); }); Value sun_8117 = ({ const Value t1500[] = {Value((0.45 + (0.55 * ({ Value t1502 = get(L3_7918, NM(262), SITE(945)); Jmax(num(t1502), ({ const double t1501 = (0.7 * num(get(L3_7918, NM(282), SITE(946)))); truthy(t1501) ? t1501 : 0.0; })); }))))}; call(G.clamp4_220, undefined, t1500, uint32_t(1)); });
(void)({ Value t1503 = get(w_8108, NM(203), SITE(947)); f155(t1503, G.BLACK2_393, (0.2 * A3_8116), c2_7915, X_7926, a2_8099, T5_8107, Y_7927, b_8100, css12_7916, x_7922, ox_7932, m3_7920, dir_7921, y_7923); });
(void)({ Value t1504 = element(get(w_8108, NM(204), SITE(948)), k_8115); Value t1505 = listed({Value(224.0), Value(226.0), Value(150.0)}); f155(t1504, t1505, ((0.13 * A3_8116) * num(sun_8117)), c2_7915, X_7926, a2_8099, T5_8107, Y_7927, b_8100, css12_7916, x_7922, ox_7932, m3_7920, dir_7921, y_7923); });
if ((T5_8107 > 72.0)) {
(void)({ Value t1506 = element(get(w_8108, NM(205), SITE(949)), k_8115); Value t1507 = listed({Value(224.0), Value(226.0), Value(150.0)}); f155(t1506, t1507, ((0.15 * A3_8116) * num(sun_8117)), c2_7915, X_7926, a2_8099, T5_8107, Y_7927, b_8100, css12_7916, x_7922, ox_7932, m3_7920, dir_7921, y_7923); });
}
if ((T5_8107 > 62.0)) {
(void)({ Value t1508 = get(w_8108, NM(207), SITE(950)); f155(t1508, G.BLACK2_393, (0.4 * A3_8116), c2_7915, X_7926, a2_8099, T5_8107, Y_7927, b_8100, css12_7916, x_7922, ox_7932, m3_7920, dir_7921, y_7923); });
}
}
}
if ((equal(kind3_8102, TX(82)) && (T5_8107 > 34.0))) {
{
(void)({ const Value t1510 = ({ const Value t1509[] = {listed({Value(98.0), Value(82.0), Value(66.0)})}; call(mat5_7925, undefined, t1509, uint32_t(1)); }); set(c2_7915, NM(25), t1510, SITE(951)); t1510; });
(void)({ const Value t1511 = c2_7915; ({ const Value t1512[] = {Value((num(f127(a2_8099, x_7922, ox_7932, m3_7920, dir_7921)) - (0.016 * T5_8107))), Value((f128(b_8100, y_7923, m3_7920) - (0.24 * T5_8107))), Value((0.032 * T5_8107)), Value((0.24 * T5_8107))}; invoke(t1511, NM(44), SITE(952), t1512, uint32_t(4)); }); });
}
}
(void)({ const Value t1513[] = {was_8104}; call(G.still2_388, undefined, t1513, uint32_t(1)); });
return undefined;
}
// fill 10760
Value w164(const Call& c) { (void)c;   const Value K_8200 = c.fn->held_()[0]; const Value o_8201 = c.fn->held_()[1];  Value q2_8229 = c[0]; 
return ({ const Value t1772 = K_8200; ({ const Value t1773[] = {({ const Value t1774 = K_8200; ({ const Value t1775[] = {({ const Value t1776 = K_8200; ({ const Value t1777[] = {get(o_8201, NM(108), SITE(1131)), ({ const Value t1778 = get(K_8200, NM(171), SITE(1132)); ({ const Value t1779[] = {q2_8229}; invoke(t1778, NM(267), SITE(1133), t1779, uint32_t(1)); }); })}; invoke(t1776, NM(284), SITE(1134), t1777, uint32_t(2)); }); }), get(get(K_8200, NM(171), SITE(1135)), NM(78), SITE(1136)), Value((0.35 * num(get(get(K_8200, NM(171), SITE(1137)), NM(203), SITE(1138)))))}; invoke(t1774, NM(234), SITE(1139), t1775, uint32_t(3)); }); })}; invoke(t1772, NM(233), SITE(1140), t1773, uint32_t(1)); }); });
}
// skyAt2 11511
Value f186(double u_8473, double w_8432, Value f3_8410, Value L3_8405, double el2_8436, Value mixc16_8404, Value here3_8414) { Globals& G = *now_; 
double x_8474 = (((u_8473 - 0.5) * w_8432) / num(f3_8410)); Value q2_8475 = (truthy(get(L3_8405, NM(321), SITE(1505))) ? ({ const Value t2255 = L3_8405; ({ const Value t2256[] = {Value(x_8474), Value(el2_8436)}; invoke(t2255, NM(321), SITE(1503), t2256, uint32_t(2)); }); }) : ({ const Value t2257 = L3_8405; ({ const Value t2258[] = {Value(u_8473)}; invoke(t2257, NM(348), SITE(1504), t2258, uint32_t(1)); }); }));
return ({ const Value t2259[] = {q2_8475, ({ const Value t2260[] = {get(L3_8405, NM(274), SITE(1506)), get(L3_8405, NM(13), SITE(1507)), Value(0.4)}; call(mixc16_8404, undefined, t2260, uint32_t(3)); }), Value((0.75 * num(({ const Value t2261[] = {get(here3_8414, NM(186), SITE(1508)), Value(0.35), Value(0.95)}; call(G.ease_223, undefined, t2261, uint32_t(3)); }))))}; call(mixc16_8404, undefined, t2259, uint32_t(3)); });
}
// body3 11514
Value f187(double u_8476, Value mixc16_8404, Value L3_8405, Value own8_8435, Value see3_8438, Value far7_8430, double w_8432, Value f3_8410, double el2_8436, Value here3_8414) { 
return ({ const Value t2262[] = {({ const Value t2263[] = {f186(u_8476, w_8432, f3_8410, L3_8405, el2_8436, mixc16_8404, here3_8414), ({ const Value t2264[] = {get(L3_8405, NM(78), SITE(1509)), own8_8435, get(L3_8405, NM(263), SITE(1510))}; call(mixc16_8404, undefined, t2264, uint32_t(3)); }), see3_8438}; call(mixc16_8404, undefined, t2263, uint32_t(3)); }), ({ const Value t2265 = L3_8405; ({ const Value t2266[] = {Value(u_8476)}; invoke(t2265, NM(348), SITE(1511), t2266, uint32_t(1)); }); }), Value((num(far7_8430) * 0.75))}; call(mixc16_8404, undefined, t2262, uint32_t(3)); });
}
// function 11530
Value w188(const Call& c) { Globals& G = *now_; (void)c;   const Value u_8480 = c.fn->held_()[0]; const Value b_8401 = c.fn->held_()[1]; const Value c2_8402 = c.fn->held_()[2];  Value p_8481 = c[0]; Value i_8482 = c[1]; 
Value y_8483 = ({ Value t2270 = ({ const Value t2267[] = {element(p_8481, 3.0), element(p_8481, 1.0), u_8480}; call(G.mix3_221, undefined, t2267, uint32_t(3)); }); add(t2270, Value((1.2 * num(({ const Value t2268[] = {get(b_8401, NM(110), SITE(1512)), Value(3110.0), Value(({ Value t2269 = element(p_8481, 4.0); (num(t2269) / (num(get(b_8401, NM(197), SITE(1513))) * 0.3)); }))}; call(G.noise_225, undefined, t2268, uint32_t(3)); }))))); }); Value x_8484 = ({ const Value t2271[] = {element(p_8481, 2.0), element(p_8481, 0.0), u_8480}; call(G.mix3_221, undefined, t2271, uint32_t(3)); });
(void)({ const Value t2272 = c2_8402; const Value t2273 = element(t2272, (truthy(i_8482) ? TX(102) : TX(103))); ({ const Value t2274[] = {x_8484, y_8483}; call(t2273, t2272, t2274, uint32_t(2)); }); });
return undefined;
}
// h4 12476
Value f213(double a2_8715, Value b_8716, Value world_8694, Value dom_8705, Value c2_8702) { Globals& G = *now_; 
return ({ const Value t2668[] = {get(world_8694, NM(106), SITE(1730)), Value((1820.0 + a2_8715)), (truthy(dom_8705) ? add(Value(7000.0), get(c2_8702, NM(356), SITE(1731))) : Value(double(i32((num(get(c2_8702, NM(98), SITE(1732))) / 100.0)) | i32(0.0)))), b_8716}; call(G.hash_224, undefined, t2668, uint32_t(4)); });
}
// X 13361
Value f239(double a2_8926, Value x_8903, Value m3_8905) { 
return add(x_8903, Value((a2_8926 * num(m3_8905))));
}
// fronts 14924
Value f250(Value K_8999) { Globals& G = *now_; 
const Value t3400 = K_8999; needObject(t3400); Value c2_9000 = get(t3400, NM(128), SITE(2167)); Value world_9001 = get(t3400, NM(119), SITE(2168)); Value items_9002 = get(t3400, NM(197), SITE(2169)); Value s2_9003 = get(t3400, NM(77), SITE(2170)); Value f3_9004 = get(t3400, NM(181), SITE(2171)); Value dz_9005 = get(t3400, NM(285), SITE(2172)); double z_9006 = 60.0; double m3_9007 = (num(f3_9004) / num(add(Value(z_9006), dz_9005))); double G16_9008 = 15.5; double a2_9009 = std::floor((((num(s2_9003) - ((num(s2_9003) - num(get(K_8999, NM(117), SITE(2173)))) * 1.3)) - 30.0) / G16_9008)); double b_9010 = std::ceil((num(add(s2_9003, Value(((num(get(K_8999, NM(118), SITE(2174))) - num(s2_9003)) * 1.3)))) / G16_9008));
{ Box* i_9011 = box(Value(a2_9009));
for (bool t3401 = false;; t3401 = true) { if (t3401) { i_9011 = box(i_9011->v); (i_9011->v = Value((num(i_9011->v) + 1.0)));
 } if (!less(i_9011->v, Value(b_9010), 2)) break;
{
double X_9012 = (num(i_9011->v) * G16_9008); Value t_9014 = ({ const Value t3402[] = {K_8999, Value(X_9012)}; call(G.homeAt_308, undefined, t3402, uint32_t(2)); });
if ((!truthy(t_9014) || !truthy(({ const Value t3403 = K_8999; ({ const Value t3404[] = {Value((X_9012 + 7.0)), Value(22.0)}; invoke(t3403, NM(305), SITE(2175), t3404, uint32_t(2)); }); })))) {
continue;
}
Value x_9015 = ({ const Value t3405 = K_8999; ({ const Value t3406[] = {Value(X_9012), Value(z_9006)}; invoke(t3405, NM(296), SITE(2176), t3406, uint32_t(2)); }); }); Value y_9016 = add(({ const Value t3407 = K_8999; ({ const Value t3408[] = {({ const Value t3409 = world_9001; ({ const Value t3410[] = {Value((X_9012 + 6.0))}; invoke(t3409, NM(40), SITE(2177), t3410, uint32_t(1)); }); }), Value(z_9006)}; invoke(t3407, NM(297), SITE(2178), t3408, uint32_t(2)); }); }), Value(2.0));
if ((less(x_9015, add(get(K_8999, NM(300), SITE(2179)), Value(10.0)), 1) || less(x_9015, Value((num(get(get(K_8999, NM(82), SITE(2180)), NM(7), SITE(2181))) - (24.0 * m3_9007))), 0))) {
continue;
}
double mid5_9017 = Jround(((num(({ Value t3411 = get(t_9014, NM(77), SITE(2182)); add(t3411, get(t_9014, NM(75), SITE(2183))); })) / 2.0) / G16_9008));
if (((equal(i_9011->v, Value(mid5_9017)) || equal(i_9011->v, Value((mid5_9017 + 1.0)))) || less(f251(0.0, world_9001, i_9011), Value(0.12), 0))) {
continue;
}
bool inn_9018 = less(f251(1.0, world_9001, i_9011), Value(0.16), 0); double w_9019 = (inn_9018 ? 14.4 : (9.0 + (5.0 * num(f251(2.0, world_9001, i_9011))))); double fl_9020 = (inn_9018 ? 2.0 : (1.0 + (less(f251(3.0, world_9001, i_9011), Value(0.45), 0) ? 1.0 : 0.0)));
(void)f231(K_8999, x_9015, y_9016, Value(m3_9007), made(SHAPE(31), {Value(w_9019), Value(fl_9020), ({ Value t3412 = get(world_9001, NM(106), SITE(2184)); add(t3412, Value((num(i_9011->v) * 13.0))); }), Value(less(f251(4.0, world_9001, i_9011), Value(0.62), 0)), Value((inn_9018 || less(f251(5.0, world_9001, i_9011), Value(0.25), 0)))}));
if ((inn_9018 || less(f251(5.0, world_9001, i_9011), Value(0.25), 0))) {
{
double j_9022 = Jmod((Jmod(num(i_9011->v), 6.0) + 6.0), 6.0); double half5_9023 = (less(f251(6.0, world_9001, i_9011), Value(0.5), 0) ? 6.0 : 0.0); Value n3_9024 = (inn_9018 ? element(listed({TX(125), TX(126), TX(127), TX(128), TX(129), TX(130), TX(131), TX(132), TX(133), TX(134), TX(135), TX(136)}), (j_9022 + half5_9023)) : element(listed({TX(137), TX(138), TX(139), TX(140), TX(141), TX(142), TX(143), TX(144), TX(145), TX(146), TX(147), TX(148)}), (j_9022 + half5_9023)));
(void)({ const Value t3415 = ({ const Value t3413 = K_8999; ({ const Value t3414[] = {Value(Jmax(8.0, Jmin(13.0, (1.25 * m3_9007)))), Value(700.0)}; invoke(t3413, NM(283), SITE(2185), t3414, uint32_t(2)); }); }); set(c2_9000, NM(24), t3415, SITE(2186)); t3415; });
Value W8_9025 = add(get(({ const Value t3416 = c2_9000; ({ const Value t3417[] = {n3_9024}; invoke(t3416, NM(26), SITE(2187), t3417, uint32_t(1)); }); }), NM(27), SITE(2188)), Value(6.0)); double h4_9026 = (1.25 * m3_9007);
(void)({ const Value t3422 = ({ const Value t3418 = K_8999; ({ const Value t3419[] = {({ const Value t3420 = get(K_8999, NM(171), SITE(2189)); ({ const Value t3421[] = {listed({Value(60.0), Value(44.0), Value(34.0)})}; invoke(t3420, NM(267), SITE(2190), t3421, uint32_t(1)); }); })}; invoke(t3418, NM(233), SITE(2191), t3419, uint32_t(1)); }); }); set(c2_9000, NM(25), t3422, SITE(2192)); t3422; });
(void)({ const Value t3423 = c2_9000; ({ const Value t3424[] = {Value(({ Value t3425 = add(x_9015, Value(((w_9019 / 2.0) * m3_9007))); (num(t3425) - (num(W8_9025) / 2.0)); })), Value((num(y_9016) - (3.4 * m3_9007))), W8_9025, Value(h4_9026)}; invoke(t3423, NM(44), SITE(2193), t3424, uint32_t(4)); }); });
(void)({ const Value t3429 = ({ const Value t3426 = K_8999; ({ const Value t3427[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t3428 = (0.55 + (0.4 * num(get(get(K_8999, NM(171), SITE(2194)), NM(263), SITE(2195))))); (t3428 + (0.3 * num(get(get(K_8999, NM(171), SITE(2196)), NM(203), SITE(2197))))); }))}; invoke(t3426, NM(233), SITE(2198), t3427, uint32_t(2)); }); }); set(c2_9000, NM(25), t3429, SITE(2199)); t3429; });
(void)({ const Value t3430 = TX(11); set(c2_9000, NM(28), t3430, SITE(2200)); t3430; });
(void)({ const Value t3431 = c2_9000; ({ const Value t3432[] = {n3_9024, add(x_9015, Value(((w_9019 / 2.0) * m3_9007))), Value((num(y_9016) - (2.42 * m3_9007)))}; invoke(t3431, NM(29), SITE(2201), t3432, uint32_t(3)); }); });
(void)({ const Value t3433 = TX(12); set(c2_9000, NM(28), t3433, SITE(2202)); t3433; });
}
}
if (((less(get(get(K_8999, NM(171), SITE(2203)), NM(203), SITE(2204)), Value(0.01), 1) && less(get(K_8999, NM(332), SITE(2205)), Value(0.5), 1)) && less(f251(7.0, world_9001, i_9011), Value(0.6), 0))) {
{
{ double e_9027 = 0.0;
for (; (e_9027 <= 12.0); (e_9027 = (e_9027 + 1.0))) {
{
(void)({ const Value t3439 = ({ const Value t3435 = K_8999; ({ const Value t3436[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.9 * num(({ const Value t3437 = get(K_8999, NM(171), SITE(2206)); ({ const Value t3438[] = {f251(22.0, world_9001, i_9011), Value(0.5), Value((-3.0)), Value(0.5)}; invoke(t3437, NM(101), SITE(2207), t3438, uint32_t(4)); }); }))))}; invoke(t3435, NM(233), SITE(2208), t3436, uint32_t(2)); }); }); set(c2_9000, NM(25), t3439, SITE(2209)); t3439; });
(void)({ const Value t3440 = c2_9000; ({ const Value t3441[] = {add(x_9015, Value((((w_9019 * m3_9007) * e_9027) / 12.0))), Value((num(y_9016) - ((3.1 + (0.3 * std::sin((e_9027 * 1.05)))) * m3_9007))), Value(1.3), Value(1.3)}; invoke(t3440, NM(44), SITE(2210), t3441, uint32_t(4)); }); });
}
} }
}
}
}
} }
return undefined;
}
Value w250(const Call& c) { (void)c;  return Value(f250(c[0])); }
// gallery 14954
Value f252(Value K_9028, Value g_9029, Value after_9030) { Globals& G = *now_; 
const Value t3443 = K_9028; needObject(t3443); Value c2_9031 = get(t3443, NM(128), SITE(2212)); Value css12_9032 = get(t3443, NM(233), SITE(2213)); Value mixc16_9033 = get(t3443, NM(234), SITE(2214)); Value L3_9034 = get(t3443, NM(171), SITE(2215)); Value world_9035 = get(t3443, NM(119), SITE(2216)); Value PX_9036 = get(t3443, NM(296), SITE(2217)); Value PY_9037 = get(t3443, NM(297), SITE(2218)); Value f3_9038 = get(t3443, NM(181), SITE(2219)); Value dz_9039 = get(t3443, NM(285), SITE(2220)); double a2_9040 = ({ Value t3444 = get(g_9029, NM(77), SITE(2221)); Jmax(num(t3444), num(get(K_9028, NM(117), SITE(2222)))); }); double b_9041 = ({ Value t3445 = get(g_9029, NM(75), SITE(2223)); Jmin(num(t3445), num(get(K_9028, NM(118), SITE(2224)))); }); Value XS_9042 = ((b_9041 > a2_9040) ? ({ const Value t3446 = K_9028; ({ const Value t3447[] = {Value(a2_9040), Value(b_9041), Value(4.0)}; invoke(t3446, NM(366), SITE(2225), t3447, uint32_t(3)); }); }) : Value(array())); double n3_9043 = (num(lengthOf(XS_9042, SITE(2226))) - 1.0); Value con_9045 = ({ const Value t3448 = L3_9034; ({ const Value t3449[] = {listed({Value(146.0), Value(144.0), Value(138.0)})}; invoke(t3448, NM(267), SITE(2227), t3449, uint32_t(1)); }); });
if (truthy(({ const bool t3450 = (b_9041 <= a2_9040); !t3450 ? Value(t3450) : after_9030; }))) {
return undefined;
}

if (!truthy(after_9030)) {
{
double z_9060 = 80.0; double m4_9061 = (num(f3_9038) / num(add(Value(z_9060), dz_9039))); double A3_9062 = (num(get(g_9029, NM(77), SITE(2228))) - 110.0); Value B12_9063 = add(get(g_9029, NM(75), SITE(2229)), Value(110.0)); Value sd_9064 = get(world_9035, NM(106), SITE(2230)); double xa_9066 = Jmax(A3_9062, (({ Value t3452 = get(K_9028, NM(77), SITE(2231)); (num(t3452) - (({ Value t3451 = get(K_9028, NM(77), SITE(2232)); (num(t3451) - num(get(K_9028, NM(117), SITE(2233)))); }) * 1.7)); }) - 30.0)); double xb_9067 = Jmin(num(B12_9063), num(add(({ Value t3454 = get(K_9028, NM(77), SITE(2234)); add(t3454, Value((({ Value t3453 = get(K_9028, NM(118), SITE(2235)); (num(t3453) - num(get(K_9028, NM(77), SITE(2236)))); }) * 1.7))); }), Value(30.0)))); double nn_9068 = Jmax(4.0, std::ceil(((xb_9067 - xa_9066) / 5.0)));
if ((xb_9067 <= xa_9066)) {
return undefined;
}
(void)({ const Value t3455 = c2_9031; invoke(t3455, NM(159), SITE(2237), nullptr, uint32_t(0)); });
{ double i_9072 = 0.0;
for (; (i_9072 <= nn_9068); (i_9072 = (i_9072 + 1.0))) {
{
double X_9073 = (xa_9066 + (((xb_9067 - xa_9066) * i_9072) / nn_9068));
(void)({ const Value t3457 = c2_9031; ({ const Value t3458[] = {({ const Value t3459[] = {Value(X_9073), Value(z_9060)}; call(PX_9036, undefined, t3459, uint32_t(2)); }), ({ const Value t3460[] = {({ Value t3461 = f253(Value(X_9073), world_9035); add(t3461, Value(f255(X_9073, A3_9062, g_9029, B12_9063, sd_9064))); }), Value(z_9060)}; call(PY_9037, undefined, t3460, uint32_t(2)); })}; invoke(t3457, NM(165), SITE(2238), t3458, uint32_t(2)); }); });
}
} }
for (Walk t3462(listed({Value(xb_9067), Value(xa_9066)})); t3462.next();) { Value X_9074 = t3462.now();
(void)({ const Value t3463 = c2_9031; ({ const Value t3464[] = {({ const Value t3465[] = {X_9074, Value(z_9060)}; call(PX_9036, undefined, t3465, uint32_t(2)); }), ({ const Value t3466[] = {Value((num(f253(X_9074, world_9035)) - 4.4)), Value(z_9060)}; call(PY_9037, undefined, t3466, uint32_t(2)); })}; invoke(t3463, NM(165), SITE(2239), t3464, uint32_t(2)); }); });
}
(void)({ const Value t3467 = c2_9031; invoke(t3467, NM(164), SITE(2240), nullptr, uint32_t(0)); });
(void)({ const Value t3469 = ({ const Value t3468[] = {get(K_9028, NM(364), SITE(2241))}; call(css12_9032, undefined, t3468, uint32_t(1)); }); set(c2_9031, NM(25), t3469, SITE(2242)); t3469; });
(void)({ const Value t3470 = c2_9031; invoke(t3470, NM(161), SITE(2243), nullptr, uint32_t(0)); });
(void)({ const Value t3473 = ({ const Value t3471[] = {({ const Value t3472[] = {get(K_9028, NM(48), SITE(2244)), get(K_9028, NM(364), SITE(2245)), Value(0.35)}; call(mixc16_9033, undefined, t3472, uint32_t(3)); }), Value(0.8)}; call(css12_9032, undefined, t3471, uint32_t(2)); }); set(c2_9031, NM(158), t3473, SITE(2246)); t3473; });
(void)({ const double t3474 = 0.9; set(c2_9031, NM(162), Value(t3474), SITE(2247)); t3474; });
(void)({ const Value t3475 = c2_9031; invoke(t3475, NM(163), SITE(2248), nullptr, uint32_t(0)); });
Value S37_9069 = made(SHAPE(32), {listed({construct(global(NM(369), SITE(2249)), nullptr, uint32_t(0)), (less(get(K_9028, NM(332), SITE(2250)), Value(0.3), 1) ? listed({Value(92.0), Value(112.0), Value(104.0)}) : listed({Value(42.0), Value(68.0), Value(50.0)}))}), listed({construct(global(NM(369), SITE(2251)), nullptr, uint32_t(0)), listed({Value(118.0), Value(116.0), Value(112.0)})})}); double G16_9070 = 6.5;
{ double i_9075 = std::floor((xa_9066 / G16_9070));
for (; ((i_9075 * G16_9070) < xb_9067); (i_9075 = (i_9075 + 1.0))) {
{
double X_9076 = (({ double t3478 = i_9075; (t3478 + (0.7 * num(({ const Value t3477[] = {sd_9064, Value(852.0), Value(i_9075)}; call(G.hash_224, undefined, t3477, uint32_t(3)); })))); }) * G16_9070); double up6_9077 = f255(X_9076, A3_9062, g_9029, B12_9063, sd_9064); Value q2_9078 = ({ const Value t3479[] = {sd_9064, Value(853.0), Value(i_9075)}; call(G.hash_224, undefined, t3479, uint32_t(3)); });
if (((up6_9077 < 5.0) || less(q2_9078, Value(0.62), 1))) {
continue;
}
Value k_9079 = (less(q2_9078, Value(0.42), 0) ? TX(105) : TX(110)); Value l_9080 = ({ Value t3481 = ({ Value t3480 = get(K_9028, NM(275), SITE(2252)); element(t3480, (equal(k_9079, TX(105)) ? TX(149) : k_9079)); }); element(t3481, double(i32(i_9075) & i32(3.0))); }); double T4_9081 = ((equal(k_9079, TX(105)) ? (5.0 + (5.0 * num(({ const Value t3482[] = {sd_9064, Value(854.0), Value(i_9075)}; call(G.hash_224, undefined, t3482, uint32_t(3)); })))) : (1.0 + (1.4 * num(({ const Value t3483[] = {sd_9064, Value(854.0), Value(i_9075)}; call(G.hash_224, undefined, t3483, uint32_t(3)); }))))) * m4_9061); double u_9082 = (0.45 + (0.55 * num(({ const Value t3484[] = {sd_9064, Value(855.0), Value(i_9075)}; call(G.hash_224, undefined, t3484, uint32_t(3)); }))));
(void)({ const Value t3485 = K_9028; ({ const Value t3486[] = {element(element(S37_9069, k_9079), 0.0), l_9080, ({ const Value t3487[] = {Value(X_9076), Value(z_9060)}; call(PX_9036, undefined, t3487, uint32_t(2)); }), add(({ const Value t3488[] = {add(f253(Value(X_9076), world_9035), Value((up6_9077 * u_9082))), Value(z_9060)}; call(PY_9037, undefined, t3488, uint32_t(2)); }), Value(2.0)), Value(T4_9081)}; invoke(t3485, NM(278), SITE(2253), t3486, uint32_t(5)); }); });
}
} }
for (Keys t3489(S37_9069); t3489.next();) { Value k_9083 = t3489.now();
{
(void)({ const Value t3494 = ({ const Value t3490[] = {({ const Value t3491[] = {({ const Value t3492 = L3_9034; ({ const Value t3493[] = {element(element(S37_9069, k_9083), 1.0)}; invoke(t3492, NM(267), SITE(2254), t3493, uint32_t(1)); }); }), get(L3_9034, NM(78), SITE(2255)), Value((0.5 * (1.0 - num(get(L3_9034, NM(263), SITE(2256))))))}; call(mixc16_9033, undefined, t3491, uint32_t(3)); })}; call(css12_9032, undefined, t3490, uint32_t(1)); }); set(c2_9031, NM(25), t3494, SITE(2257)); t3494; });
(void)({ const Value t3495 = c2_9031; ({ const Value t3496[] = {element(element(S37_9069, k_9083), 0.0)}; invoke(t3495, NM(161), SITE(2258), t3496, uint32_t(1)); }); });
(void)({ const double t3497 = 0.7; set(c2_9031, NM(162), Value(t3497), SITE(2259)); t3497; });
(void)({ const Value t3499 = ({ const Value t3498[] = {get(K_9028, NM(48), SITE(2260)), Value(0.3)}; call(css12_9032, undefined, t3498, uint32_t(2)); }); set(c2_9031, NM(158), t3499, SITE(2261)); t3499; });
(void)({ const Value t3500 = c2_9031; ({ const Value t3501[] = {element(element(S37_9069, k_9083), 0.0)}; invoke(t3500, NM(163), SITE(2262), t3501, uint32_t(1)); }); });
}
}
if ((b_9041 <= a2_9040)) {
return undefined;
}
(void)f254(37.0, 0.0, 37.0, 5.4, ({ const Value t3502[] = {con_9045, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.55)}; call(mixc16_9033, undefined, t3502, uint32_t(3)); }), undefined, c2_9031, n3_9043, XS_9042, PX_9036, PY_9037, css12_9032, K_9028, world_9035);
(void)f254(37.0, 5.4, 27.6, 5.3, ({ const Value t3503[] = {con_9045, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.68)}; call(mixc16_9033, undefined, t3503, uint32_t(3)); }), Value(false), c2_9031, n3_9043, XS_9042, PX_9036, PY_9037, css12_9032, K_9028, world_9035);
if (less(get(L3_9034, NM(203), SITE(2263)), Value(0.01), 1)) {
{
(void)({ const Value t3505 = ({ const Value t3504[] = {listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.8 * num(get(L3_9034, NM(203), SITE(2264)))))}; call(css12_9032, undefined, t3504, uint32_t(2)); }); set(c2_9031, NM(25), t3505, SITE(2265)); t3505; });
{ double X_9084 = (std::ceil((a2_9040 / 12.0)) * 12.0);
for (; (X_9084 < b_9041); (void)(X_9084 = (X_9084 + 12.0))) {
(void)({ const Value t3507 = c2_9031; ({ const Value t3508[] = {({ const Value t3509[] = {Value(X_9084), Value(34.0)}; call(PX_9036, undefined, t3509, uint32_t(2)); }), ({ const Value t3510[] = {add(f253(Value(X_9084), world_9035), Value(5.1)), Value(34.0)}; call(PY_9037, undefined, t3510, uint32_t(2)); }), Value(5.0), Value(1.4)}; invoke(t3507, NM(44), SITE(2266), t3508, uint32_t(4)); }); });
} }
}
}
return undefined;
}
}
(void)f254(27.4, 5.3, 27.4, 6.3, con_9045, undefined, c2_9031, n3_9043, XS_9042, PX_9036, PY_9037, css12_9032, K_9028, world_9035);
(void)f254(27.4, 6.3, 40.0, 8.2, (less(get(K_9028, NM(332), SITE(2270)), Value(0.2), 1) ? ({ const Value t3511[] = {get(L3_9034, NM(78), SITE(2267)), listed({Value(218.0), Value(226.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L3_9034, NM(263), SITE(2268))))))}; call(mixc16_9033, undefined, t3511, uint32_t(3)); }) : ({ const Value t3512 = L3_9034; ({ const Value t3513[] = {listed({Value(105.0), Value(115.0), Value(77.0)})}; invoke(t3512, NM(267), SITE(2269), t3513, uint32_t(1)); }); })), undefined, c2_9031, n3_9043, XS_9042, PX_9036, PY_9037, css12_9032, K_9028, world_9035);
double m3_9047 = (num(f3_9038) / num(add(Value(27.4), dz_9039))); double blur3_9048 = ((num(get(K_9028, NM(370), SITE(2271))) * m3_9047) * 0.5);
(void)({ const Value t3517 = ({ const Value t3514[] = {({ const Value t3515[] = {con_9045, listed({Value(10.0), Value(12.0), Value(14.0)}), Value(0.1)}; call(mixc16_9033, undefined, t3515, uint32_t(3)); }), Value((1.0 - (0.45 * num(({ const Value t3516[] = {Value((blur3_9048 / 20.0))}; call(G.clamp4_220, undefined, t3516, uint32_t(1)); })))))}; call(css12_9032, undefined, t3514, uint32_t(2)); }); set(c2_9031, NM(25), t3517, SITE(2272)); t3517; });
(void)({ const Value t3518 = get(K_9028, NM(239), SITE(2273)); set(c2_9031, NM(158), t3518, SITE(2274)); t3518; });
(void)({ const double t3519 = 0.8; set(c2_9031, NM(162), Value(t3519), SITE(2275)); t3519; });
{ double X_9085 = (std::ceil((a2_9040 / 7.0)) * 7.0);
for (; (X_9085 <= b_9041); (void)(X_9085 = (X_9085 + 7.0))) {
{
Value x_9086 = ({ const Value t3521[] = {Value(X_9085), Value(27.4)}; call(PX_9036, undefined, t3521, uint32_t(2)); }); Value y_9087 = ({ const Value t3522[] = {f253(Value(X_9085), world_9035), Value(27.4)}; call(PY_9037, undefined, t3522, uint32_t(2)); }); double w_9088 = ((0.42 * m3_9047) + blur3_9048);
(void)({ const Value t3523 = c2_9031; invoke(t3523, NM(159), SITE(2276), nullptr, uint32_t(0)); });
(void)({ const Value t3524 = c2_9031; ({ const Value t3525[] = {Value((num(x_9086) - (w_9088 / 2.0))), Value((num(y_9087) - (5.3 * m3_9047))), Value(w_9088), Value((5.3 * m3_9047))}; invoke(t3524, NM(214), SITE(2277), t3525, uint32_t(4)); }); });
(void)({ const Value t3526 = c2_9031; invoke(t3526, NM(161), SITE(2278), nullptr, uint32_t(0)); });
if ((blur3_9048 < 5.0)) {
(void)({ const Value t3527 = c2_9031; invoke(t3527, NM(163), SITE(2279), nullptr, uint32_t(0)); });
}
}
} }
return undefined;
}
Value w252(const Call& c) { (void)c;  return Value(f252(c[0], c[1], c[2])); }
// function 19330
Value w345(const Call& c) { (void)c;     Value q2_9731 = c[0]; 
return element(q2_9731, 0.0);
}
// blend4 19430
Value f408(Value s2_9907, Box* find2_9460, Box* EDGE6_9463, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { Globals& G = *now_; 
Value c2_9908 = f405(s2_9907, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456); double a2_9909 = (num(s2_9907) - num(get(c2_9908, NM(98), SITE(3260)))); double b_9910 = (num(get(c2_9908, NM(75), SITE(3261))) - num(s2_9907)); double E2_9911 = Jmin(num(EDGE6_9463->v), ((a2_9909 + b_9910) / 2.0));
if ((a2_9909 < E2_9911)) {
return listed({get(c2_9908, NM(89), SITE(3262)), get(f376(c2_9908, journeys9_9430, JOURNEYS_9424, seed2_9420), NM(89), SITE(3263)), Value((0.5 - (0.5 * num(({ const Value t5154[] = {Value((a2_9909 / E2_9911))}; call(G.S2_222, undefined, t5154, uint32_t(1)); })))))});
}
if ((b_9910 < E2_9911)) {
return listed({get(c2_9908, NM(89), SITE(3264)), get(f375(c2_9908, journeys9_9430, JOURNEYS_9424, seed2_9420), NM(89), SITE(3265)), Value((0.5 - (0.5 * num(({ const Value t5155[] = {Value((b_9910 / E2_9911))}; call(G.S2_222, undefined, t5155, uint32_t(1)); })))))});
}
return listed({get(c2_9908, NM(89), SITE(3266)), get(c2_9908, NM(89), SITE(3267)), Value(0.0)});
}
Value w408(const Call& c) { (void)c; Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* EDGE6_9463 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f408(c[0], find2_9460, EDGE6_9463, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// follow 22127
Value f502(Value T4_10552, Value o_10553, Value dt_10554) { Globals& G = *now_; 
Value p_10555 = ({ const Value t6557[] = {o_10553}; call(G.partsOf_787, undefined, t6557, uint32_t(1)); }); double y_10556 = (-(num(({ const Value t6558 = get(T4_10552, NM(4), SITE(4390)); ({ const Value t6559[] = {get(o_10553, NM(77), SITE(4391)), get(o_10553, NM(53), SITE(4392)), get(o_10553, NM(114), SITE(4393))}; invoke(t6558, NM(108), SITE(4394), t6559, uint32_t(3)); }); })) - 30.0));
(void)({ Value t6568 = ({ const Value t6561 = o_10553; Value t6560 = get(t6561, NM(605), SITE(4395)); if (!truthy(t6560)) { t6560 = Value(object()); set(t6561, NM(605), t6560, SITE(4396)); } t6560; }); Value t6569 = get(o_10553, NM(77), SITE(4397)); Value t6570 = get(o_10553, NM(114), SITE(4398)); double t6571 = (0.28 * num((truthy(p_10555) ? get(element(p_10555, 0.0), NM(58), SITE(4399)) : get(o_10553, NM(58), SITE(4400))))); Value t6572 = ({ const Value t6562 = G.TWO_785; ({ const Value t6563[] = {get(o_10553, NM(135), SITE(4401))}; invoke(t6562, NM(57), SITE(4402), t6563, uint32_t(1)); }); }); f501(t6568, t6569, Value(y_10556), t6570, t6571, dt_10554, 0.0, Value(0.0), t6572, ({ const Value t6567 = ({ Value t6565; t6565 = ({ const Value t6566 = p_10555; if (t6566.none()) goto L6564; element(t6566, 1.0); }); L6564: t6565; }); truthy(t6567) ? t6567 : null; })); });
return get(o_10553, NM(605), SITE(4403));
}
// cup 25613
Value w564(const Call& c) { (void)c;   const Value x_10984 = c.fn->held_()[0]; const Value y_10985 = c.fn->held_()[1]; const Value tint4_10976 = c.fn->held_()[2]; const Value o_10982 = c.fn->held_()[3]; const Value area5_10979 = c.fn->held_()[4];   
return ({ double t7782 = (num(x_10984) - 0.03); double t7783 = (num(y_10985) - 0.03); f555(Value(t7782), Value(t7783), 0.075, 0.11, ({ const Value t7780[] = {({ const Value t7781 = get(o_10982, NM(149), SITE(5301)); truthy(t7781) ? t7781 : TX(343); })}; call(tint4_10976, undefined, t7780, uint32_t(1)); }), undefined, area5_10979); });
}
// shopFront 30257
Value f823(Value K_12480, Value i_12481, Value me_12482, Value live3_12483) { Globals& G = *now_; 
const Value t12895 = K_12480; needObject(t12895); Value c2_12484 = get(t12895, NM(128), SITE(8253)); Value world_12485 = get(t12895, NM(119), SITE(8254)); Value css12_12486 = get(t12895, NM(233), SITE(8255)); Value mixc16_12487 = get(t12895, NM(234), SITE(8256)); Value L3_12488 = get(t12895, NM(171), SITE(8257)); Value PX_12489 = get(t12895, NM(296), SITE(8258)); Value dz_12490 = get(t12895, NM(285), SITE(8259)); Value line8_12491 = get(t12895, NM(48), SITE(8260)); Value ink_12492 = ({ const Value t12896[] = {({ const Value t12897[] = {line8_12491, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_12487, undefined, t12897, uint32_t(3)); }), Value(0.9)}; call(css12_12486, undefined, t12896, uint32_t(2)); }); Value out10_12493 = Value(array());
(void)({ PX_12489; undefined; });
Value box10_12494 = f807(K_12480, i_12481, ink_12492, undefined);
Value look7_12495 = ({ const Value t12898 = get(get(world_12485, NM(78), SITE(8261)), NM(522), SITE(8262)); truthy(t12898) ? t12898 : Value(object()); }); Value own8_12496 = ({ const Value t12900 = ({ Value t12899 = G.LOOK3_1071; element(t12899, get(i_12481, NM(91), SITE(8263))); }); truthy(t12900) ? t12900 : get(G.LOOK3_1071, NM(522), SITE(8264)); }); Value P14_12497 = Value(function(w824, "P14", 1, {mixc16_12487, L3_12488}, 2)); Value T4_12498 = made(SHAPE(99), {P14_12497, ink_12492, Value(function(w825, "glow", 0, {css12_12486, L3_12488}, 2)), get(L3_12488, NM(203), SITE(8265)), Value(function(w826, "r", 1, {i_12481}, 2)), ({ Value t12905 = ({ const Value t12901 = get(look7_12495, NM(875), SITE(8266)); truthy(t12901) ? t12901 : G.ACCENT_1058; }); element(t12905, ({ Value t12904 = ({ const Value t12902 = get(i_12481, NM(106), SITE(8267)); truthy(t12902) ? t12902 : Value(0.0); }); Jmod(num(t12904), num(lengthOf(({ const Value t12903 = get(look7_12495, NM(875), SITE(8268)); truthy(t12903) ? t12903 : G.ACCENT_1058; }), SITE(8269)))); })); })});
(void)({ const Value t12906 = live3_12483; set(T4_12498, NM(787), t12906, SITE(8270)); t12906; });
(void)({ const Value t12907 = Value(function(w827, "", 1, {world_12485, i_12481, K_12480, T4_12498, live3_12483, box10_12494}, 2)); set(T4_12498, NM(419), t12907, SITE(8271)); t12907; });
{
Value B12_12505 = ({ const Value t12908[] = {get(G.AT_1053, NM(360), SITE(8272))}; call(box10_12494, undefined, t12908, uint32_t(1)); });
if (truthy(({ const Value t12909 = B12_12505; ({ const Value t12910[] = {Value((-14.0)), Value(24.0)}; invoke(t12909, NM(874), SITE(8273), t12910, uint32_t(2)); }); }))) {
(void)({ const Value t12911 = out10_12493; ({ const Value t12912[] = {listed({get(G.AT_1053, NM(360), SITE(8274)), Value(function(w828, "", 0, {look7_12495, own8_12496, K_12480, i_12481, B12_12505, T4_12498}, 2))})}; invoke(t12911, NM(2), SITE(8275), t12912, uint32_t(1)); }); });
}
}
{
Value B12_12506 = ({ const Value t12913[] = {get(G.AT_1053, NM(876), SITE(8276))}; call(box10_12494, undefined, t12913, uint32_t(1)); });
if (truthy(({ const Value t12914 = B12_12506; ({ const Value t12915[] = {Value((-19.0)), Value(19.0)}; invoke(t12914, NM(874), SITE(8277), t12915, uint32_t(2)); }); }))) {
(void)({ const Value t12916 = out10_12493; ({ const Value t12917[] = {listed({get(G.AT_1053, NM(876), SITE(8278)), Value(function(w829, "", 0, {K_12480, i_12481, B12_12506, T4_12498, look7_12495, me_12482}, 2))})}; invoke(t12916, NM(2), SITE(8279), t12917, uint32_t(1)); }); });
}
}
{
double z_12507 = 26.3; Value B12_12508 = ({ const Value t12918[] = {Value(z_12507)}; call(box10_12494, undefined, t12918, uint32_t(1)); }); double x_12509 = (-58.0);
if (truthy(({ const Value t12919 = B12_12508; ({ const Value t12920[] = {Value((x_12509 - 3.0)), Value((x_12509 + 3.0))}; invoke(t12919, NM(874), SITE(8280), t12920, uint32_t(2)); }); }))) {
(void)({ const Value t12921 = out10_12493; ({ const Value t12922[] = {listed({Value(z_12507), Value(function(w830, "", 0, {look7_12495, K_12480, i_12481, B12_12508, T4_12498, Value(x_12509)}, 2))})}; invoke(t12921, NM(2), SITE(8281), t12922, uint32_t(1)); }); });
}
}
{
Value B12_12510 = ({ const Value t12923[] = {get(G.AT_1053, NM(249), SITE(8282))}; call(box10_12494, undefined, t12923, uint32_t(1)); });
if (truthy(({ const Value t12924 = B12_12510; ({ const Value t12925[] = {Value((-20.0)), Value(20.0)}; invoke(t12924, NM(874), SITE(8283), t12925, uint32_t(2)); }); }))) {
(void)({ const Value t12926 = out10_12493; ({ const Value t12927[] = {listed({get(G.AT_1053, NM(249), SITE(8284)), Value(function(w831, "", 0, {look7_12495, own8_12496, K_12480, i_12481, B12_12510, T4_12498, box10_12494}, 2))})}; invoke(t12926, NM(2), SITE(8285), t12927, uint32_t(1)); }); });
}
}
return out10_12493;
}
// function 30990
Value w872(const Call& c) { (void)c;   const Value K_12619 = c.fn->held_()[0]; const Value r_12633 = c.fn->held_()[1]; const Value i_12620 = c.fn->held_()[2];  Value q2_12688 = c[0]; Value e_12689 = c[1]; 
return ({ const Value t13387 = ({ Value t13386 = get(K_12619, NM(372), SITE(8591)); element(t13386, get(K_12619, NM(373), SITE(8592))); }); ({ const Value t13388[] = {Value(Jmod(num(add(q2_12688, f850(Value(40.0), i_12620))), 1.0)), Value(0.0), ({ const Value t13389 = get(i_12620, NM(428), SITE(8593)); !t13389.none() ? t13389 : Value(200.0); })}; invoke(t13387, NM(890), SITE(8594), t13388, uint32_t(3)); }); });
}
// function 31797
static Sleeper g962(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12991 = c[0]; 
Value l_12992 = ({ const Value t14713[] = {S37_12991, listed({TX(759), TX(987), TX(39)}), Value(3.0)}; call(G.group_1107, undefined, t14713, uint32_t(3)); });
(void)(co_await Each{({ const Value t14714 = S37_12991; ({ Arr* t14715 = array(1); spread(t14715, ({ const Value t14716 = l_12992; ({ const Value t14717[] = {Value(function(w963, "", 2, {S37_12991}, 2))}; invoke(t14716, NM(16), SITE(9362), t14717, uint32_t(1)); }); })); const Value t14715r = invoke(t14714, NM(270), SITE(9363), t14715->a, uint32_t(t14715->n)); keep(t14715); t14715r; }); })});
(void)({ const double t14718 = 1.0; set(element(l_12992, 0.0), NM(114), Value(t14718), SITE(9364)); t14718; });
(void)({ Value t14721 = element(l_12992, 1.0); ({ const double t14720 = ({ const double t14719 = (-1.0); set(element(l_12992, 2.0), NM(114), Value(t14719), SITE(9365)); t14719; }); set(t14721, NM(114), Value(t14720), SITE(9366)); t14720; }); });
{ double i_12995 = 0.0;
for (; (i_12995 < 4.0); (i_12995 = (i_12995 + 1.0))) {
{
(void)(co_await Each{({ const Value t14723 = S37_12991; ({ const Value t14724[] = {({ const Value t14725 = element(l_12992, 0.0); ({ const Value t14726[] = {TX(762), ({ const Value t14727 = S37_12991; ({ const Value t14728[] = {Value(3.0), Value(6.0)}; invoke(t14727, NM(115), SITE(9367), t14728, uint32_t(2)); }); })}; invoke(t14725, NM(920), SITE(9368), t14726, uint32_t(2)); }); }), ({ const Value t14729 = element(l_12992, 1.0); ({ const Value t14730[] = {({ const Value t14731 = S37_12991; ({ const Value t14732[] = {TX(470), TX(58), TX(941)}; invoke(t14731, NM(917), SITE(9369), t14732, uint32_t(3)); }); }), ({ const Value t14733 = S37_12991; ({ const Value t14734[] = {Value(3.0), Value(6.0)}; invoke(t14733, NM(115), SITE(9370), t14734, uint32_t(2)); }); })}; invoke(t14729, NM(920), SITE(9371), t14730, uint32_t(2)); }); }), ({ const Value t14735 = element(l_12992, 2.0); ({ const Value t14736[] = {({ const Value t14737 = S37_12991; ({ const Value t14738[] = {TX(988), TX(941), TX(674)}; invoke(t14737, NM(917), SITE(9372), t14738, uint32_t(3)); }); }), ({ const Value t14739 = S37_12991; ({ const Value t14740[] = {Value(3.0), Value(6.0)}; invoke(t14739, NM(115), SITE(9373), t14740, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(({ const Value t14741 = S37_12991; ({ const Value t14742[] = {Value(0.4)}; invoke(t14741, NM(221), SITE(9374), t14742, uint32_t(1)); }); })) ? TX(623) : ({ 0.0; undefined; }))})}; invoke(t14735, NM(920), SITE(9375), t14736, uint32_t(3)); }); })}; invoke(t14723, NM(270), SITE(9376), t14724, uint32_t(3)); }); })});
}
} }
(void)(co_await Each{({ const Value t14743 = S37_12991; ({ Arr* t14744 = array(1); spread(t14744, ({ const Value t14745 = l_12992; ({ const Value t14746[] = {Value(function(w964, "", 1, {}, 2))}; invoke(t14745, NM(16), SITE(9377), t14746, uint32_t(1)); }); })); const Value t14744r = invoke(t14743, NM(270), SITE(9378), t14744->a, uint32_t(t14744->n)); keep(t14744); t14744r; }); })});
(void)({ const Value t14747 = S37_12991; ({ const Value t14748[] = {TX(732), Value((-18.0)), element(l_12992, 0.0)}; invoke(t14747, NM(900), SITE(9379), t14748, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14749 = S37_12991; ({ Arr* t14750 = array(1); spread(t14750, ({ const Value t14751 = l_12992; ({ const Value t14752[] = {Value(function(w965, "", 1, {}, 2))}; invoke(t14751, NM(16), SITE(9380), t14752, uint32_t(1)); }); })); const Value t14750r = invoke(t14749, NM(270), SITE(9381), t14750->a, uint32_t(t14750->n)); keep(t14750); t14750r; }); })});
co_return undefined;
}
Value w962(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g962(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32137
Value w1023(const Call& c) { (void)c;     Value a2_13113 = c[0]; 
return ({ const Value t15474 = a2_13113; ({ const Value t15475[] = {Value((-1.0))}; invoke(t15474, NM(922), SITE(9884), t15475, uint32_t(1)); }); });
}
// function 32480
Value w1076(const Call& c) { (void)c;   const Value S37_13224 = c.fn->held_()[0];  Value a2_13226 = c[0]; Value i_13227 = c[1]; 
return ({ const Value t16258 = a2_13226; ({ const Value t16259[] = {({ Value t16260 = get(S37_13224, NM(7), SITE(10422)); add(t16260, Value((1.4 * (num(i_13227) - 1.0)))); }), ({ Value t16261 = get(S37_13224, NM(108), SITE(10423)); add(t16261, Value((0.06 * Jmod(num(i_13227), 2.0)))); })}; invoke(t16258, NM(916), SITE(10424), t16259, uint32_t(2)); }); });
}
// function 32482
static Sleeper g1078(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13224 = c.fn->held_()[0]; const Value i_13232 = c.fn->held_()[1]; const Value a2_13231 = c.fn->held_()[2]; const Value p_13229 = c.fn->held_()[3]; const Value d_13230 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t16263 = S37_13224; ({ const Value t16264[] = {({ double t16267 = (0.12 * num(i_13232)); add(Value(t16267), ({ const Value t16265 = S37_13224; ({ const Value t16266[] = {Value(0.0), Value(0.2)}; invoke(t16265, NM(115), SITE(10425), t16266, uint32_t(2)); }); })); })}; invoke(t16263, NM(854), SITE(10426), t16264, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16268 = a2_13231; ({ const Value t16269[] = {p_13229, d_13230}; invoke(t16268, NM(920), SITE(10427), t16269, uint32_t(2)); }); })});
co_return undefined;
}
Value w1078(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1078(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32823
Value w1128(const Call& c) { (void)c;     Value b_13340 = c[0]; 
return ({ const Value t17062 = b_13340; ({ const Value t17063[] = {TX(731), Value(2.0)}; invoke(t17062, NM(920), SITE(10918), t17063, uint32_t(2)); }); });
}
// function 32878
static Sleeper g1132(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13354 = c[0]; 
Value v_13355 = (co_await Each{({ const Value t17172 = S37_13354; ({ const Value t17173[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17172, NM(928), SITE(10994), t17173, uint32_t(1)); }); })});
if (!truthy(v_13355)) {
co_return undefined;
}
Value a2_13356 = ({ const Value t17174 = v_13355; ({ const Value t17175[] = {TX(684)}; invoke(t17174, NM(922), SITE(10995), t17175, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17176 = a2_13356; ({ const Value t17177[] = {({ const Value t17178 = S37_13354; ({ const Value t17179[] = {Value(8.0), Value(14.0)}; invoke(t17178, NM(115), SITE(10996), t17179, uint32_t(2)); }); })}; invoke(t17176, NM(360), SITE(10997), t17177, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17180 = a2_13356; ({ const Value t17181[] = {add(get(v_13355, NM(7), SITE(10998)), Value(0.3)), get(v_13355, NM(84), SITE(10999))}; invoke(t17180, NM(916), SITE(11000), t17181, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17182 = a2_13356; ({ const Value t17183[] = {TX(927), Value(2.0)}; invoke(t17182, NM(920), SITE(11001), t17183, uint32_t(2)); }); })});
(void)({ const Value t17184 = S37_13354; ({ const Value t17185[] = {TX(984), Value((-18.0)), a2_13356}; invoke(t17184, NM(900), SITE(11002), t17185, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17186 = a2_13356; ({ const Value t17187[] = {TX(988), Value(2.0)}; invoke(t17186, NM(920), SITE(11003), t17187, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17188 = a2_13356; ({ const Value t17189[] = {TX(926), Value(2.0)}; invoke(t17188, NM(920), SITE(11004), t17189, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17190 = a2_13356; ({ const Value t17191[] = {TX(180), Value(3.0)}; invoke(t17190, NM(920), SITE(11005), t17191, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17192 = a2_13356; ({ const Value t17193[] = {TX(735), Value(8.0), made(SHAPE(104), {TX(59)})}; invoke(t17192, NM(920), SITE(11006), t17193, uint32_t(3)); }); })});
Value b_13357 = ({ const Value t17194 = S37_13354; ({ const Value t17195[] = {TX(987), ({ const Value t17196 = S37_13354; ({ const Value t17197[] = {TX(12), TX(9)}; invoke(t17196, NM(917), SITE(11007), t17197, uint32_t(2)); }); })}; invoke(t17194, NM(918), SITE(11008), t17195, uint32_t(2)); }); });
(void)({ const Value t17198 = TX(1126); set(b_13357, NM(57), t17198, SITE(11009)); t17198; });
(void)(co_await Each{({ const Value t17199 = b_13357; ({ const Value t17200[] = {add(get(v_13355, NM(7), SITE(11010)), Value(1.2)), get(v_13355, NM(84), SITE(11011))}; invoke(t17199, NM(916), SITE(11012), t17200, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17201 = S37_13354; ({ const Value t17202[] = {({ const Value t17203 = b_13357; ({ const Value t17204[] = {TX(180), Value(7.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17203, NM(920), SITE(11013), t17204, uint32_t(3)); }); }), ({ const Value t17205 = a2_13356; ({ const Value t17206[] = {TX(780), Value(7.0)}; invoke(t17205, NM(920), SITE(11014), t17206, uint32_t(2)); }); })}; invoke(t17201, NM(270), SITE(11015), t17202, uint32_t(2)); }); })});
(void)({ const Value t17207 = S37_13354; ({ const Value t17208[] = {TX(1127), Value((-14.0)), v_13355}; invoke(t17207, NM(900), SITE(11016), t17208, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17209 = S37_13354; ({ const Value t17210[] = {({ const Value t17211 = a2_13356; ({ const Value t17212[] = {TX(791), Value(2.0)}; invoke(t17211, NM(920), SITE(11017), t17212, uint32_t(2)); }); }), ({ const Value t17213 = b_13357; ({ const Value t17214[] = {TX(816), Value(2.0)}; invoke(t17213, NM(920), SITE(11018), t17214, uint32_t(2)); }); })}; invoke(t17209, NM(270), SITE(11019), t17210, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17215 = S37_13354; ({ const Value t17216[] = {({ const Value t17217 = a2_13356; ({ const Value t17218[] = {TX(1111), Value(1.6)}; invoke(t17217, NM(920), SITE(11020), t17218, uint32_t(2)); }); }), ({ const Value t17219 = b_13357; ({ const Value t17220[] = {TX(1111), Value(1.6)}; invoke(t17219, NM(920), SITE(11021), t17220, uint32_t(2)); }); })}; invoke(t17215, NM(270), SITE(11022), t17216, uint32_t(2)); }); })});
(void)({ const Value t17221 = S37_13354; ({ const Value t17222[] = {({ const Value t17223 = b_13357; invoke(t17223, NM(922), SITE(11023), nullptr, uint32_t(0)); })}; invoke(t17221, NM(317), SITE(11024), t17222, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17224 = v_13355; ({ const Value t17225[] = {a2_13356}; invoke(t17224, NM(929), SITE(11025), t17225, uint32_t(1)); }); })});
(void)({ const Value t17226 = v_13355; invoke(t17226, NM(930), SITE(11026), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17227 = S37_13354; ({ const Value t17228[] = {Value(1.4)}; invoke(t17227, NM(854), SITE(11027), t17228, uint32_t(1)); }); })});
(void)({ const Value t17229 = v_13355; invoke(t17229, NM(931), SITE(11028), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34057
static Sleeper g1262(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13654 = c.fn->held_()[0]; const Value i_13655 = c.fn->held_()[1]; const Value l_13650 = c.fn->held_()[2]; const Value S37_13648 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t19495 = a2_13654; ({ const Value t19496[] = {Value(({ double t19497 = (num(get(G.WC_1083, NM(859), SITE(12592))) - 1.1); (t19497 - (num(i_13655) * 0.75)); })), get(G.Z_1125, NM(341), SITE(12593))}; invoke(t19495, NM(916), SITE(12594), t19496, uint32_t(2)); }); })});
{ for (; ; ) {
{
Value k_13656 = lengthOf(({ const Value t19499 = l_13650; ({ const Value t19500[] = {Value(function(w1263, "", 1, {a2_13654}, 2))}; invoke(t19499, NM(52), SITE(12595), t19500, uint32_t(1)); }); }), SITE(12596));
if (!truthy(k_13656)) {
break;
}
(void)(co_await Each{({ const Value t19501 = a2_13654; ({ const Value t19502[] = {({ const Value t19503 = S37_13648; ({ const Value t19504[] = {TX(60), TX(708), TX(59), TX(941)}; invoke(t19503, NM(917), SITE(12597), t19504, uint32_t(4)); }); }), ({ const Value t19505 = S37_13648; ({ const Value t19506[] = {Value(2.0), Value(4.0)}; invoke(t19505, NM(115), SITE(12598), t19506, uint32_t(2)); }); })}; invoke(t19501, NM(920), SITE(12599), t19502, uint32_t(2)); }); })});
double to_13657 = (({ double t19507 = (num(get(G.WC_1083, NM(859), SITE(12600))) - 1.1); (t19507 - (num(k_13656) * 0.75)); }) + 0.75);
if (((to_13657 - num(get(a2_13654, NM(7), SITE(12601)))) > 0.3)) {
(void)(co_await Each{({ const Value t19508 = a2_13654; ({ const Value t19509[] = {Value(to_13657), get(G.Z_1125, NM(341), SITE(12602))}; invoke(t19508, NM(916), SITE(12603), t19509, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t19510[] = {S37_13648, a2_13654, ({ const Value t19511 = S37_13648; ({ const Value t19512[] = {Value(9.0), Value(18.0)}; invoke(t19511, NM(115), SITE(12604), t19512, uint32_t(2)); }); })}; call(G.toilet_6062, undefined, t19510, uint32_t(3)); })});
(void)({ const bool t19513 = true; set(a2_13654, NM(858), Value(t19513), SITE(12605)); t19513; });
(void)({ const Value t19514 = a2_13654; const Value t19516 = get(t19514, NM(7), SITE(12606)); const Value t19517 = add(t19516, Value(0.1)); set(t19514, NM(7), t19517, SITE(12607)); t19517; });
(void)(co_await Each{({ const Value t19518 = a2_13654; ({ const Value t19519[] = {add(get(a2_13654, NM(7), SITE(12608)), Value(0.8)), get(G.Z_1125, NM(111), SITE(12609))}; invoke(t19518, NM(916), SITE(12610), t19519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19520 = a2_13654; ({ const Value t19521[] = {Value(1.0)}; invoke(t19520, NM(922), SITE(12611), t19521, uint32_t(1)); }); })});
co_return undefined;
}
Value w1262(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1262(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34073
static Sleeper g1264(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13659 = c[0]; 
Value a2_13660 = ({ const Value t19523 = S37_13659; ({ const Value t19524[] = {TX(684), ({ const Value t19525 = S37_13659; ({ const Value t19526[] = {TX(12), TX(9)}; invoke(t19525, NM(917), SITE(12615), t19526, uint32_t(2)); }); })}; invoke(t19523, NM(918), SITE(12616), t19524, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19527 = a2_13660; ({ const Value t19528[] = {({ Value t19531 = get(G.WC_1083, NM(859), SITE(12617)); add(t19531, Value((num(({ const Value t19529 = S37_13659; ({ const Value t19530[] = {Value((-1.0)), Value(1.0)}; invoke(t19529, NM(917), SITE(12618), t19530, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_1125, NM(341), SITE(12619)), made(SHAPE(191), {({ const Value t19532 = S37_13659; ({ const Value t19533[] = {Value(0.4)}; invoke(t19532, NM(221), SITE(12620), t19533, uint32_t(1)); }); })})}; invoke(t19527, NM(916), SITE(12621), t19528, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19534[] = {S37_13659, a2_13660}; call(G.toilet_6062, undefined, t19534, uint32_t(2)); })});
if (truthy(({ const Value t19535 = S37_13659; ({ const Value t19536[] = {Value(0.4)}; invoke(t19535, NM(221), SITE(12622), t19536, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19537 = a2_13660; ({ const Value t19538[] = {TX(730), Value(3.0)}; invoke(t19537, NM(920), SITE(12623), t19538, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19539 = a2_13660; invoke(t19539, NM(922), SITE(12624), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1264(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1264(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34112
static Sleeper g1272(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13677 = c[0]; 
Value a2_13678 = ({ const Value t19622 = S37_13677; ({ const Value t19623[] = {({ const Value t19624 = S37_13677; ({ const Value t19625[] = {TX(944), TX(39), TX(672), TX(721)}; invoke(t19624, NM(917), SITE(12672), t19625, uint32_t(4)); }); }), TX(12)}; invoke(t19622, NM(918), SITE(12673), t19623, uint32_t(2)); }); }); Value b_13679 = (truthy(({ const Value t19630 = S37_13677; ({ const Value t19631[] = {Value(0.5)}; invoke(t19630, NM(221), SITE(12676), t19631, uint32_t(1)); }); })) ? ({ const Value t19626 = S37_13677; ({ const Value t19627[] = {({ const Value t19628 = S37_13677; ({ const Value t19629[] = {TX(886), TX(672)}; invoke(t19628, NM(917), SITE(12674), t19629, uint32_t(2)); }); }), TX(12)}; invoke(t19626, NM(918), SITE(12675), t19627, uint32_t(2)); }); }) : null);
if (truthy(b_13679)) {
(void)({ const Value t19632 = S37_13677; ({ const Value t19633[] = {({ const Value t19634 = b_13679; ({ const Value t19635[] = {Value((G.SCOPE_1087 - 1.6)), Value(27.0)}; invoke(t19634, NM(916), SITE(12677), t19635, uint32_t(2)); }); })}; invoke(t19632, NM(317), SITE(12678), t19633, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19636 = a2_13678; ({ const Value t19637[] = {Value((G.SCOPE_1087 - 0.55)), Value(27.35)}; invoke(t19636, NM(916), SITE(12679), t19637, uint32_t(2)); }); })});
(void)({ const double t19638 = 1.0; set(a2_13678, NM(114), Value(t19638), SITE(12680)); t19638; });
if (less(get(a2_13678, NM(135), SITE(12681)), Value(0.8), 0)) {
(void)({ const double t19639 = 0.0; set(a2_13678, NM(632), Value(t19639), SITE(12682)); t19639; });
}
(void)({ const Value t19640 = S37_13677; ({ const Value t19641[] = {TX(951), Value((-28.0)), a2_13678}; invoke(t19640, NM(900), SITE(12683), t19641, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19642 = a2_13678; ({ const Value t19643[] = {TX(682), Value(1.0)}; invoke(t19642, NM(920), SITE(12684), t19643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19644 = a2_13678; ({ const Value t19645[] = {TX(960), ({ const Value t19646 = S37_13677; ({ const Value t19647[] = {Value(9.0), Value(18.0)}; invoke(t19646, NM(115), SITE(12685), t19647, uint32_t(2)); }); })}; invoke(t19644, NM(920), SITE(12686), t19645, uint32_t(2)); }); })});
if (truthy(b_13679)) {
{
(void)({ const double t19648 = 1.0; set(b_13679, NM(114), Value(t19648), SITE(12687)); t19648; });
(void)(co_await Each{({ const Value t19649 = S37_13677; ({ const Value t19650[] = {({ const Value t19651 = a2_13678; ({ const Value t19652[] = {TX(470), Value(2.4)}; invoke(t19651, NM(920), SITE(12688), t19652, uint32_t(2)); }); }), ({ const Value t19653 = b_13679; ({ const Value t19654[] = {TX(959), Value(1.6)}; invoke(t19653, NM(920), SITE(12689), t19654, uint32_t(2)); }); })}; invoke(t19649, NM(270), SITE(12690), t19650, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t19655 = S37_13677; ({ Arr* t19656 = array(2); t19656->push(({ const Value t19657 = a2_13678; ({ const Value t19658[] = {Value((-1.0))}; invoke(t19657, NM(922), SITE(12691), t19658, uint32_t(1)); }); })); spread(t19656, (truthy(b_13679) ? listed({({ const Value t19659 = b_13679; ({ const Value t19660[] = {Value((-1.0))}; invoke(t19659, NM(922), SITE(12692), t19660, uint32_t(1)); }); })}) : Value(array()))); const Value t19656r = invoke(t19655, NM(270), SITE(12693), t19656->a, uint32_t(t19656->n)); keep(t19656); t19656r; }); })});
co_return undefined;
}
Value w1272(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1272(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34458
Value w1309(const Call& c) { (void)c;   const Value S37_13784 = c.fn->held_()[0];  Value a2_13791 = c[0]; 
return ({ const Value t20428 = a2_13791; ({ const Value t20429[] = {get(a2_13791, NM(504), SITE(13209)), get(S37_13784, NM(108), SITE(13210))}; invoke(t20428, NM(916), SITE(13211), t20429, uint32_t(2)); }); });
}
// function 34763
Value w1341(const Call& c) { (void)c;     Value q2_13903 = c[0]; 
return Value(!truthy(get(q2_13903, NM(858), SITE(13603))));
}
// function 34946
static Sleeper g1371(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13969 = c[0]; 
Value T4_13970 = ({ const Value t21528 = get(S37_13969, NM(871), SITE(13892)); ({ const Value t21529[] = {S37_13969, get(S37_13969, NM(7), SITE(13893))}; invoke(t21528, NM(957), SITE(13894), t21529, uint32_t(2)); }); });
if (!truthy(T4_13970)) {
co_return undefined;
}
Value v_13971 = ({ const Value t21530 = S37_13969; ({ const Value t21531[] = {({ Obj* t21532 = object(6); copyInto(t21532, ({ const Value t21533 = S37_13969; ({ const Value t21534[] = {TX(672)}; invoke(t21533, NM(907), SITE(13895), t21534, uint32_t(1)); }); })); t21532->put(NM(143), Value(0.0)); t21532->put(NM(139), Value(0.0)); t21532->put(NM(142), Value(0.0)); t21532->put(NM(135), Value(0.84)); t21532->put(NM(968), Value(1.0)); Value{t21532}; }), TX(9), Value((G.TZ_1082 + 0.1))}; invoke(t21530, NM(918), SITE(13896), t21531, uint32_t(3)); }); }); const Value t21536 = listOf(({ const Value t21535[] = {T4_13970}; call(G.seats_1113, undefined, t21535, uint32_t(1)); })); Value p_13972 = element(t21536, 0.0); Value q2_13973 = element(t21536, 1.0);
(void)({ const Value t21537 = ({ 0.0; undefined; }); set(v_13971, NM(57), t21537, SITE(13897)); t21537; });
(void)(co_await Each{({ const Value t21538 = v_13971; ({ const Value t21539[] = {element(q2_13973, 0.0), element(q2_13973, 1.0), made(SHAPE(181), {Value(0.5)})}; invoke(t21538, NM(916), SITE(13898), t21539, uint32_t(3)); }); })});
(void)({ const Value t21540 = element(q2_13973, 2.0); set(v_13971, NM(114), t21540, SITE(13899)); t21540; });
(void)({ const Value t21542 = ({ const Value t21541 = TX(866); set(v_13971, NM(113), t21541, SITE(13900)); t21541; }); set(v_13971, NM(458), t21542, SITE(13901)); t21542; });
(void)(co_await Each{({ const Value t21543 = S37_13969; ({ const Value t21544[] = {Value(6.0)}; invoke(t21543, NM(854), SITE(13902), t21544, uint32_t(1)); }); })});
Value a2_13974 = ({ const Value t21545 = S37_13969; ({ const Value t21546[] = {({ const Value t21547 = S37_13969; ({ const Value t21548[] = {TX(39), TX(689), TX(721)}; invoke(t21547, NM(917), SITE(13903), t21548, uint32_t(3)); }); }), TX(12)}; invoke(t21545, NM(918), SITE(13904), t21546, uint32_t(2)); }); });
(void)({ const Value t21549 = ({ 0.0; undefined; }); set(a2_13974, NM(57), t21549, SITE(13905)); t21549; });
(void)(co_await Each{({ const Value t21550 = a2_13974; ({ const Value t21551[] = {Value((num(get(T4_13970, NM(7), SITE(13906))) - 2.4)), Value(24.3), G.slow2_1119}; invoke(t21550, NM(916), SITE(13907), t21551, uint32_t(3)); }); })});
(void)({ const double t21552 = 1.0; set(a2_13974, NM(114), Value(t21552), SITE(13908)); t21552; });
(void)(co_await Each{({ const Value t21553 = a2_13974; ({ const Value t21554[] = {TX(682), Value(2.4)}; invoke(t21553, NM(920), SITE(13909), t21554, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21555 = a2_13974; ({ const Value t21556[] = {element(p_13972, 0.0), element(p_13972, 1.0), G.slow2_1119}; invoke(t21555, NM(916), SITE(13910), t21556, uint32_t(3)); }); })});
(void)({ const Value t21557 = element(p_13972, 2.0); set(a2_13974, NM(114), t21557, SITE(13911)); t21557; });
(void)({ const Value t21559 = ({ const Value t21558 = TX(866); set(a2_13974, NM(113), t21558, SITE(13912)); t21558; }); set(a2_13974, NM(458), t21559, SITE(13913)); t21559; });
(void)(co_await Each{({ const Value t21560 = a2_13974; ({ const Value t21561[] = {TX(1010), Value(4.0)}; invoke(t21560, NM(920), SITE(13914), t21561, uint32_t(2)); }); })});
Value k_13975 = ({ const Value t21562 = S37_13969; ({ const Value t21563[] = {TX(1271), Value((num(get(T4_13970, NM(7), SITE(13915))) - 0.3)), Value((G.TZ_1082 - 0.06)), made(SHAPE(205), {Value(0.77), TX(1272)})}; invoke(t21562, NM(925), SITE(13916), t21563, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21564 = S37_13969; ({ const Value t21565[] = {Value(2.0)}; invoke(t21564, NM(854), SITE(13917), t21565, uint32_t(1)); }); })});
double t_13976 = 0.0;
while ((t_13976 < 1.0)) {
{
(void)(t_13976 = ({ double t21566 = t_13976; (t21566 + (num((co_await Rest{undefined})) / 2.0)); }));
(void)({ const double t21568 = ({ double t21567 = (num(get(T4_13970, NM(7), SITE(13918))) - 0.3); (t21567 + (0.55 * Jmin(1.0, t_13976))); }); set(k_13975, NM(7), Value(t21568), SITE(13919)); t21568; });
}
}
(void)(co_await Each{({ const Value t21569 = S37_13969; ({ const Value t21570[] = {Value(2.0)}; invoke(t21569, NM(854), SITE(13920), t21570, uint32_t(1)); }); })});
(void)({ const bool t21571 = true; set(k_13975, NM(950), Value(t21571), SITE(13921)); t21571; });
(void)(co_await Each{({ const Value t21572 = v_13971; ({ const Value t21573[] = {TX(1009), Value(6.0), made(SHAPE(107), {TX(694), TX(1272)})}; invoke(t21572, NM(920), SITE(13922), t21573, uint32_t(3)); }); })});
(void)({ const double t21574 = 0.0; set(v_13971, NM(458), Value(t21574), SITE(13923)); t21574; });
(void)({ const Value t21575 = TX(61); set(v_13971, NM(113), t21575, SITE(13924)); t21575; });
(void)({ const bool t21576 = true; set(k_13975, NM(926), Value(t21576), SITE(13925)); t21576; });
Value g_13977 = ({ const Value t21577 = S37_13969; ({ const Value t21578[] = {TX(89), add(get(T4_13970, NM(7), SITE(13926)), Value(0.1)), Value((G.TZ_1082 - 0.07)), made(SHAPE(270), {Value(0.77), Value(0.6), Value(1.0)})}; invoke(t21577, NM(925), SITE(13927), t21578, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21579 = v_13971; ({ const Value t21580[] = {TX(908), Value(2.4)}; invoke(t21579, NM(920), SITE(13928), t21580, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21581 = v_13971; ({ const Value t21582[] = {add(element(get(S37_13969, NM(322), SITE(13929)), 1.0), Value(3.0)), Value((G.TZ_1082 + 0.3)), made(SHAPE(181), {Value(0.8)})}; invoke(t21581, NM(916), SITE(13930), t21582, uint32_t(3)); }); })});
(void)({ const bool t21583 = true; set(v_13971, NM(926), Value(t21583), SITE(13931)); t21583; });
(void)(co_await Each{({ const Value t21584 = a2_13974; ({ const Value t21585[] = {TX(866), Value(4.0)}; invoke(t21584, NM(920), SITE(13932), t21585, uint32_t(2)); }); })});
(void)({ const double t21586 = 0.0; set(a2_13974, NM(458), Value(t21586), SITE(13933)); t21586; });
(void)(co_await Each{({ const Value t21587 = a2_13974; ({ const Value t21588[] = {TX(180), Value(2.0)}; invoke(t21587, NM(920), SITE(13934), t21588, uint32_t(2)); }); })});
(void)({ const bool t21589 = true; set(g_13977, NM(926), Value(t21589), SITE(13935)); t21589; });
(void)(co_await Each{({ const Value t21590 = a2_13974; ({ const Value t21591[] = {TX(682), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21590, NM(920), SITE(13936), t21591, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21592 = a2_13974; ({ const Value t21593[] = {TX(790), Value(3.0)}; invoke(t21592, NM(920), SITE(13937), t21593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21594 = a2_13974; ({ const Value t21595[] = {Value((-1.0)), G.slow2_1119}; invoke(t21594, NM(922), SITE(13938), t21595, uint32_t(2)); }); })});
co_return undefined;
}
Value w1371(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1371(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 35102
static Sleeper g1379(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14012 = c[0]; Value car3_14013 = c[1]; 
Value N8_14014 = get(S37_14012, NM(937), SITE(14030)); Value work2_14015 = ({ const Value t21722 = listed({TX(1284), TX(946), TX(1285), TX(1286), TX(1287)}); ({ const Value t21723[] = {get(get(car3_14013, NM(236), SITE(14031)), NM(135), SITE(14032))}; invoke(t21722, NM(277), SITE(14033), t21723, uint32_t(1)); }); }); Value who4_14016 = (truthy(({ const Value t21730 = work2_14015; !truthy(t21730) ? t21730 : ({ const Value t21728 = S37_14012; ({ const Value t21729[] = {Value(0.6)}; invoke(t21728, NM(221), SITE(14036), t21729, uint32_t(1)); }); }); })) ? ({ const Value t21724 = S37_14012; ({ const Value t21725[] = {TX(679), TX(689), TX(987)}; invoke(t21724, NM(917), SITE(14034), t21725, uint32_t(3)); }); }) : ({ const Value t21726 = S37_14012; ({ const Value t21727[] = {TX(672), TX(886), TX(672), TX(886), TX(39), TX(671), TX(718), TX(912)}; invoke(t21726, NM(917), SITE(14035), t21727, uint32_t(8)); }); })); Value d_14017 = ({ const Value t21731 = car3_14013; ({ const Value t21732[] = {who4_14016}; invoke(t21731, NM(922), SITE(14037), t21732, uint32_t(1)); }); }); Value others_14018 = (((equal(get(get(car3_14013, NM(236), SITE(14039)), NM(135), SITE(14040)), TX(1288)) || equal(get(get(car3_14013, NM(236), SITE(14041)), NM(135), SITE(14042)), TX(1289))) || equal(get(get(car3_14013, NM(236), SITE(14043)), NM(135), SITE(14044)), TX(1160))) ? Value(0.0) : ({ const Value t21733 = S37_14012; ({ const Value t21734[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t21733, NM(917), SITE(14038), t21734, uint32_t(7)); }); })); Value more7_14019 = Value(array());
{ double i_14022 = 0.0;
for (; less(Value(i_14022), others_14018, 0); (i_14022 = (i_14022 + 1.0))) {
(void)({ const Value t21736 = more7_14019; ({ const Value t21737[] = {({ const Value t21738 = S37_14012; ({ const Value t21739[] = {({ const Value t21740[] = {S37_14012, car3_14013, Value(i_14022), d_14017}; call(G.rider2_6078, undefined, t21740, uint32_t(4)); })}; invoke(t21738, NM(317), SITE(14045), t21739, uint32_t(1)); }); })}; invoke(t21736, NM(2), SITE(14046), t21737, uint32_t(1)); }); });
} }
if (truthy(({ const Value t21744 = ({ const Value t21743 = ({ const Value t21741 = S37_14012; ({ const Value t21742[] = {Value(0.22)}; invoke(t21741, NM(221), SITE(14047), t21742, uint32_t(1)); }); }); !truthy(t21743) ? t21743 : Value(!truthy(work2_14015)); }); !truthy(t21744) ? t21744 : Value(!truthy(get(get(S37_14012, NM(871), SITE(14048)), NM(915), SITE(14049)))); }))) {
(void)({ const Value t21745 = more7_14019; ({ const Value t21746[] = {({ const Value t21747 = S37_14012; ({ const Value t21748[] = {({ const Value t21749[] = {S37_14012, car3_14013}; call(G.walkies_6079, undefined, t21749, uint32_t(2)); })}; invoke(t21747, NM(317), SITE(14050), t21748, uint32_t(1)); }); })}; invoke(t21745, NM(2), SITE(14051), t21746, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t21750 = d_14017; ({ const Value t21751[] = {({ const Value t21752 = S37_14012; ({ const Value t21753[] = {TX(730), TX(1054), TX(60), TX(61)}; invoke(t21752, NM(917), SITE(14052), t21753, uint32_t(4)); }); }), ({ const Value t21754 = S37_14012; ({ const Value t21755[] = {Value(1.0), Value(3.0)}; invoke(t21754, NM(115), SITE(14053), t21755, uint32_t(2)); }); })}; invoke(t21750, NM(920), SITE(14054), t21751, uint32_t(2)); }); })});
Value X_14020 = add(get(car3_14013, NM(533), SITE(14055)), Value(0.5)); Value F6_14021 = (less(get(car3_14013, NM(108), SITE(14058)), Value(18.0), 1) ? get(car3_14013, NM(84), SITE(14056)) : get(car3_14013, NM(84), SITE(14057)));
if (!equal(get(get(S37_14012, NM(927), SITE(14059)), NM(56), SITE(14060)), TX(41))) {
{
(void)(co_await Each{({ const Value t21756 = d_14017; ({ const Value t21757[] = {X_14020, F6_14021}; invoke(t21756, NM(916), SITE(14061), t21757, uint32_t(2)); }); })});
(void)({ const double t21758 = (-1.0); set(d_14017, NM(114), Value(t21758), SITE(14062)); t21758; });
(void)(co_await Each{({ const Value t21759 = d_14017; ({ const Value t21760[] = {TX(657), Value(1.5)}; invoke(t21759, NM(920), SITE(14063), t21760, uint32_t(2)); }); })});
Value T4_14023 = ({ const Value t21761 = S37_14012; ({ const Value t21762[] = {Value(16.0), Value(44.0)}; invoke(t21761, NM(115), SITE(14064), t21762, uint32_t(2)); }); });
if (truthy(({ const Value t21763 = S37_14012; ({ const Value t21764[] = {Value(0.3)}; invoke(t21763, NM(221), SITE(14065), t21764, uint32_t(1)); }); }))) {
{
Value t0_14024 = get(S37_14012, NM(122), SITE(14066));
(void)(co_await Each{({ const Value t21765 = d_14017; ({ const Value t21766[] = {Value((num(get(car3_14013, NM(359), SITE(14067))) - 0.8)), F6_14021}; invoke(t21765, NM(916), SITE(14068), t21766, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21767[] = {S37_14012, d_14017, car3_14013}; call(G.wash_6075, undefined, t21767, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21768 = S37_14012; ({ const Value t21769[] = {Value(function(w1380, "", 0, {S37_14012, t0_14024, T4_14023}, 2)), Value(60.0)}; invoke(t21768, NM(933), SITE(14069), t21769, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t21770 = S37_14012; ({ const Value t21771[] = {Value(0.2)}; invoke(t21770, NM(221), SITE(14070), t21771, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21772 = d_14017; ({ const Value t21773[] = {TX(657), Value((num(T4_14023) * 0.4)), made(SHAPE(104), {TX(1082)})}; invoke(t21772, NM(920), SITE(14071), t21773, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21774 = d_14017; ({ const Value t21775[] = {Value((num(get(car3_14013, NM(359), SITE(14072))) - 0.4)), F6_14021}; invoke(t21774, NM(916), SITE(14073), t21775, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21776[] = {S37_14012, d_14017, car3_14013}; call(G.oil_6076, undefined, t21776, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t21777 = d_14017; ({ const Value t21778[] = {TX(657), T4_14023, made(SHAPE(272), {TX(1082), Value(60.0)})}; invoke(t21777, NM(920), SITE(14074), t21778, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t21779 = S37_14012; ({ const Value t21780[] = {Value(0.12)}; invoke(t21779, NM(221), SITE(14075), t21780, uint32_t(1)); }); }))) {
{
(void)({ const Value t21781 = S37_14012; ({ const Value t21782[] = {TX(986), Value((-22.0)), d_14017}; invoke(t21781, NM(900), SITE(14076), t21782, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21783 = d_14017; ({ const Value t21784[] = {TX(926), Value(2.2)}; invoke(t21783, NM(920), SITE(14077), t21784, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21785 = S37_14012; ({ const Value t21786[] = {Value(0.1)}; invoke(t21785, NM(221), SITE(14078), t21786, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21787 = d_14017; ({ const Value t21788[] = {TX(686), Value(2.0)}; invoke(t21787, NM(920), SITE(14079), t21788, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21789 = S37_14012; ({ const Value t21790[] = {Value(0.75)}; invoke(t21789, NM(221), SITE(14080), t21790, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21791 = d_14017; ({ const Value t21792[] = {({ const Value t21793 = S37_14012; ({ const Value t21794[] = {Value(9.0), Value(34.0)}; invoke(t21793, NM(115), SITE(14081), t21794, uint32_t(2)); }); })}; invoke(t21791, NM(360), SITE(14082), t21792, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21795[] = {S37_14012, d_14017, car3_14013}; call(G.bought_6077, undefined, t21795, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t21796 = S37_14012; ({ const Value t21797[] = {Value(0.5)}; invoke(t21796, NM(221), SITE(14083), t21797, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21798 = d_14017; ({ const Value t21799[] = {({ const Value t21800 = S37_14012; ({ const Value t21801[] = {Value(14.0), Value(40.0)}; invoke(t21800, NM(115), SITE(14084), t21801, uint32_t(2)); }); })}; invoke(t21798, NM(360), SITE(14085), t21799, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t21802[] = {S37_14012, d_14017, ({ const Value t21803 = S37_14012; ({ const Value t21804[] = {Value(20.0), Value(60.0)}; invoke(t21803, NM(115), SITE(14086), t21804, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t21802, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t21805 = S37_14012; ({ const Value t21806[] = {Value(function(w1381, "", 0, {more7_14019}, 2)), Value(150.0)}; invoke(t21805, NM(933), SITE(14087), t21806, uint32_t(2)); }); })});
if (truthy(({ const Value t21807 = S37_14012; ({ const Value t21808[] = {Value(0.15)}; invoke(t21807, NM(221), SITE(14088), t21808, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21809 = d_14017; ({ const Value t21810[] = {Value((num(get(car3_14013, NM(533), SITE(14089))) - 0.5)), F6_14021}; invoke(t21809, NM(916), SITE(14090), t21810, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21811 = d_14017; ({ const Value t21812[] = {TX(765), Value(1.6)}; invoke(t21811, NM(920), SITE(14091), t21812, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21813 = d_14017; ({ const Value t21814[] = {TX(762), Value(1.5)}; invoke(t21813, NM(920), SITE(14092), t21814, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21815 = car3_14013; ({ const Value t21816[] = {d_14017}; invoke(t21815, NM(929), SITE(14093), t21816, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21817 = S37_14012; ({ const Value t21818[] = {Value(1.0)}; invoke(t21817, NM(854), SITE(14094), t21818, uint32_t(1)); }); })});
(void)({ const Value t21819 = car3_14013; invoke(t21819, NM(930), SITE(14095), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21820 = S37_14012; ({ const Value t21821[] = {Value(1.4)}; invoke(t21820, NM(854), SITE(14096), t21821, uint32_t(1)); }); })});
(void)({ const Value t21822 = car3_14013; invoke(t21822, NM(931), SITE(14097), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36708
static Sleeper g1453(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14233 = c.fn->held_()[0]; const Value a2_14234 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23110 = S37_14233; ({ const Value t23111[] = {Value(1.0)}; invoke(t23110, NM(854), SITE(14943), t23111, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23112 = a2_14234; ({ const Value t23113[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t23112, NM(922), SITE(14944), t23113, uint32_t(2)); }); })});
co_return undefined;
}
Value w1453(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1453(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 44376
Value w1601(const Call& c) { (void)c;   const Value g_15389 = c.fn->held_()[0]; const double c2_15391 = num(c.fn->held_()[1]); const double d_15392 = num(c.fn->held_()[2]);  const Value t25574 = listOf(c[0]); Value x_15394 = element(t25574, 0.0); Value y_15395 = element(t25574, 1.0); 
return listed({Value(({ double t25575 = ((num(g_15389) * num(x_15394)) * c2_15391); (t25575 - (num(y_15395) * d_15392)); })), Value(({ double t25576 = ((num(g_15389) * num(x_15394)) * d_15392); (t25576 + (num(y_15395) * c2_15391)); }))});
}
// parts3 44625
Value f1613(Value i_15496) { Globals& G = *now_; 
if (truthy(element(G.cache_1312, i_15496))) {
return element(G.cache_1312, i_15496);
}
Value d_15497 = element(G.D3_1291, i_15496); Value a2_15498 = element(G.ART_1313, i_15496); Value ax2_15499 = get(a2_15498, NM(580), SITE(16842)); Value voids_15500 = construct(global(NM(369), SITE(16843)), nullptr, uint32_t(0)); Value c2_15502 = made(SHAPE(306), {voids_15500}); Value V3_15503 = ({ const Value t25753[] = {i_15496, d_15497}; call(G.ventsOf_1276, undefined, t25753, uint32_t(2)); }); Value E2_15504 = f1555(i_15496, d_15497);
for (Keys t25754(get(E2_15504, NM(922), SITE(16844))); t25754.next();) { Value k_15508 = t25754.now();
(void)({ Value t25759 = get(V3_15503, NM(922), SITE(16848)); ({ const Value t25758 = ({ const Value t25755[] = {({ Arr* t25756 = array(2); spread(t25756, ({ const Value t25757 = element(get(V3_15503, NM(922), SITE(16845)), k_15508); truthy(t25757) ? t25757 : Value(array()); })); spread(t25756, element(get(E2_15504, NM(922), SITE(16846)), k_15508)); Value{t25756}; })}; construct(global(NM(454), SITE(16847)), t25755, uint32_t(1)); }); put(t25759, k_15508, t25758); t25758; }); });
}
(void)({ const Value t25762 = ({ const Value t25760 = get(E2_15504, NM(1046), SITE(16849)); ({ const Value t25761[] = {Value(function(w1615, "", 1, {ax2_15499}, 2))}; invoke(t25760, NM(16), SITE(16850), t25761, uint32_t(1)); }); }); set(c2_15502, NM(1046), t25762, SITE(16851)); t25762; });
(void)({ const Value t25763 = get(E2_15504, NM(1042), SITE(16852)); set(c2_15502, NM(1042), t25763, SITE(16853)); t25763; });
(void)({ const Value t25764 = ({ const Value t25769 = listed({({ const Value t25768[] = {get(d_15497, NM(1045), SITE(16856)), get(get(V3_15503, NM(922), SITE(16857)), NM(1045), SITE(16858))}; call(G.without_1277, undefined, t25768, uint32_t(2)); }), get(d_15497, NM(1053), SITE(16859))}); ({ const Value t25770[] = {Value(function(w1616, "", 1, {ax2_15499}, 2))}; invoke(t25769, NM(16), SITE(16860), t25770, uint32_t(1)); }); }); const Value t25765 = listOf(t25764); ({ const Value t25766 = element(t25765, 0.0); set(c2_15502, NM(1074), t25766, SITE(16854)); t25766; }); ({ const Value t25767 = element(t25765, 1.0); set(c2_15502, NM(1075), t25767, SITE(16855)); t25767; }); t25764; });
if (truthy(lengthOf(get(V3_15503, NM(183), SITE(16861)), SITE(16862)))) {
(void)({ const Value t25773 = ({ const Value t25771 = get(V3_15503, NM(183), SITE(16863)); ({ const Value t25772[] = {Value(function(w1619, "", 1, {ax2_15499}, 2))}; invoke(t25771, NM(16), SITE(16864), t25772, uint32_t(1)); }); }); set(c2_15502, NM(1076), t25773, SITE(16865)); t25773; });
}
(void)({ const Value t25775 = ({ const Value t25774[] = {get(d_15497, NM(922), SITE(16866)), ax2_15499, voids_15500}; call(G.make3_1296, undefined, t25774, uint32_t(3)); }); set(c2_15502, NM(922), t25775, SITE(16867)); t25775; });
for (Walk t25776(listed({TX(662), TX(1410), TX(1411), TX(1412), TX(1413), TX(1414), TX(780), TX(160), TX(1415), TX(1416), TX(1417), TX(1418), TX(1419), TX(1420), TX(790), TX(1421), TX(1422), TX(1423), TX(1424), TX(1425), TX(1426), TX(1427), TX(1428), TX(45), TX(1429), TX(1430), TX(1431), TX(1432)})); t25776.next();) { Value k_15525 = t25776.now();
(void)({ const Value t25778 = f1614((truthy(element(get(V3_15503, NM(922), SITE(16869)), k_15525)) ? ({ const Value t25777[] = {element(d_15497, k_15525), element(get(V3_15503, NM(922), SITE(16868)), k_15525)}; call(G.without_1277, undefined, t25777, uint32_t(2)); }) : element(d_15497, k_15525)), ax2_15499); put(c2_15502, k_15525, t25778); t25778; });
}
Value K_15505 = ({ const Value t25779[] = {i_15496}; call(G.kindsOf_1222, undefined, t25779, uint32_t(1)); }); Value S37_15506 = ({ const Value t25780 = made(SHAPE(307), {Value(array()), Value(array()), Value(array())}); set(c2_15502, NM(1032), t25780, SITE(16870)); t25780; });
for (Walk t25781(listed({listed({TX(1413), TX(494)}), listed({TX(1411), TX(1433)}), listed({TX(1412), TX(572)})})); t25781.next();) { const Value t25782 = listOf(t25781.now()); Value k_15526 = element(t25782, 0.0); Value z_15527 = element(t25782, 1.0);
{
Value real3_15528 = Value(array());
(void)({ const Value t25790 = ({ const Value t25788 = ({ const Value t25786 = ({ const Value t25783 = Value(array()); ({ const Value t25784[] = {({ const Value t25785 = element(d_15497, k_15526); truthy(t25785) ? t25785 : Value(array()); })}; invoke(t25783, NM(386), SITE(16871), t25784, uint32_t(1)); }); }); ({ const Value t25787[] = {Value(function(w1622, "", 1, {}, 2))}; invoke(t25786, NM(472), SITE(16872), t25787, uint32_t(1)); }); }); ({ const Value t25789[] = {Value(function(w1623, "", 1, {}, 2))}; invoke(t25788, NM(52), SITE(16873), t25789, uint32_t(1)); }); }); ({ const Value t25791[] = {Value(function(w1624, "", 2, {V3_15503, k_15526, K_15505, z_15527, d_15497, real3_15528, ax2_15499, S37_15506}, 2))}; invoke(t25790, NM(21), SITE(16874), t25791, uint32_t(1)); }); });
(void)({ const Value t25792 = (truthy(lengthOf(real3_15528, SITE(16875))) ? f1614(real3_15528, ax2_15499) : null); put(S37_15506, k_15526, t25792); t25792; });
}
}
{
Value F6_15538 = ({ const Value t25793[] = {i_15496}; call(G.formsOf_1229, undefined, t25793, uint32_t(1)); });
(void)({ const Value t25798 = ({ const Value t25796 = ({ const Value t25794 = F6_15538; ({ const Value t25795[] = {Value(function(w1629, "", 1, {}, 2))}; invoke(t25794, NM(52), SITE(16876), t25795, uint32_t(1)); }); }); ({ const Value t25797[] = {Value(function(w1630, "", 1, {ax2_15499}, 2))}; invoke(t25796, NM(16), SITE(16877), t25797, uint32_t(1)); }); }); set(S37_15506, NM(1033), t25798, SITE(16878)); t25798; });
(void)({ const Value t25799 = (truthy(lengthOf(f1626(TX(1434), F6_15538), SITE(16879))) ? f1614(f1626(TX(1434), F6_15538), ax2_15499) : null); set(S37_15506, NM(303), t25799, SITE(16880)); t25799; });
(void)({ const Value t25800 = (truthy(lengthOf(f1626(TX(1435), F6_15538), SITE(16881))) ? f1614(f1626(TX(1435), F6_15538), ax2_15499) : null); set(S37_15506, NM(1079), t25800, SITE(16882)); t25800; });
}
if (truthy(get(d_15497, NM(566), SITE(16883)))) {
(void)({ const Value t25807 = ({ const Value t25801 = global(NM(50), SITE(16884)); ({ const Value t25802[] = {({ const Value t25805 = ({ const Value t25803 = global(NM(50), SITE(16885)); ({ const Value t25804[] = {get(d_15497, NM(566), SITE(16886))}; invoke(t25803, NM(51), SITE(16887), t25804, uint32_t(1)); }); }); ({ const Value t25806[] = {Value(function(w1631, "", 1, {}, 2))}; invoke(t25805, NM(16), SITE(16888), t25806, uint32_t(1)); }); })}; invoke(t25801, NM(1080), SITE(16889), t25802, uint32_t(1)); }); }); set(c2_15502, NM(566), t25807, SITE(16890)); t25807; });
}
for (Walk t25808(listed({TX(1436), TX(1437), TX(1438), TX(1439)})); t25808.next();) { Value k_15548 = t25808.now();
(void)({ const Value t25810 = ({ const Value t25809[] = {element(d_15497, k_15548), ax2_15499}; call(G.kitOf3_1299, undefined, t25809, uint32_t(2)); }); put(c2_15502, k_15548, t25810); t25810; });
}
if (truthy(element(G.MOTOR_1298, i_15496))) {
{
const Value t25811 = listOf(element(G.MOTOR_1298, i_15496)); Value a3_15549 = element(t25811, 0.0); Value b_15550 = element(t25811, 1.0); Value e_15551 = element(t25811, 2.0); Value f3_15552 = element(t25811, 3.0);
for (Walk t25812(listed({TX(1436), TX(1437), TX(1438)})); t25812.next();) { Value k_15553 = t25812.now();
for (Walk t25813(({ const Value t25814 = element(c2_15502, k_15553); truthy(t25814) ? t25814 : Value(array()); })); t25813.next();) { Value q2_15554 = t25813.now();
(void)({ const bool t25815 = ((((!equal(get(q2_15554, NM(1081), SITE(16891)), TX(1440)) && less(element(get(q2_15554, NM(796), SITE(16892)), 0.0), a3_15549, 3)) && less(element(get(q2_15554, NM(796), SITE(16893)), 1.0), b_15550, 3)) && less(element(get(q2_15554, NM(796), SITE(16894)), 2.0), e_15551, 2)) && less(element(get(q2_15554, NM(796), SITE(16895)), 3.0), f3_15552, 2)); set(q2_15554, NM(414), Value(t25815), SITE(16896)); t25815; });
}
}
}
}
(void)({ const Value t25818 = ({ const Value t25816 = ax2_15499; ({ const Value t25817[] = {Value(function(w1632, "", 1, {}, 2))}; invoke(t25816, NM(16), SITE(16897), t25817, uint32_t(1)); }); }); set(c2_15502, NM(1082), t25818, SITE(16898)); t25818; });
return ({ const Value t25819 = c2_15502; put(G.cache_1312, i_15496, t25819); t25819; });
}
// Y 52614
Value f1825(Value u_17438, Value y_17431, Value y2_17434) { Globals& G = *now_; 
return ({ const Value t30174[] = {y_17431, y2_17434, u_17438}; call(G.mix3_221, undefined, t30174, uint32_t(3)); });
}
// q3 53847
Value f1943(Value p_18264, Value u_18265, double b_18262) { Globals& G = *now_; 
return ({ const Value t31645[] = {({ const Value t31646[] = {element(p_18264, 0.0), Value((num(element(u_18265, 0.0)) * 0.86)), Value(b_18262)}; call(G.mix3_221, undefined, t31646, uint32_t(3)); }), ({ const Value t31647[] = {element(p_18264, 1.0), Value(((num(element(u_18265, 1.0)) * 0.7) + 0.004)), Value(b_18262)}; call(G.mix3_221, undefined, t31647, uint32_t(3)); }), ({ const Value t31648[] = {element(p_18264, 2.0), Value(Jmin(num(element(u_18265, 2.0)), (-0.034))), Value(b_18262)}; call(G.mix3_221, undefined, t31648, uint32_t(3)); })}; call(G.rgb5_1637, undefined, t31645, uint32_t(3)); });
}
// hi 55949
Value f2004(Value X_19090, double dx_19081, double i0_19078, double N8_19079, Box* Y_18724) { Globals& G = *now_; 
Value j_19091 = ({ const Value t34059[] = {Value(((num(X_19090) / dx_19081) - i0_19078)), Value(0.0), Value((N8_19079 - 1.0))}; call(G.clamp4_220, undefined, t34059, uint32_t(3)); });
return element(Y_18724->v, double(i32(num(j_19091)) | i32(0.0)));
}
// shimmer 56094
Value f2016(double n3_19182, Value z_19183, double N8_19184, Value x02_19185, Box* here3_18594, Box* sunEl_18606, Box* L3_18623, Box* c2_18566, Box* s2_18589, Value world_18568, Box* PX_18602, Box* SP_18667, Box* Y_18724, Box* time_18581, Box* yh_18599, Box* carX_18597, Box* f3_18587, Box* dz_18579) { Globals& G = *now_; 
double hot4_19186 = ({ double t34238 = ({ Value t34237 = ({ const Value t34235[] = {get(here3_18594->v, NM(104), SITE(22058)), Value(17.0), Value(27.0)}; call(G.ease_223, undefined, t34235, uint32_t(3)); }); (num(t34237) * num(({ const Value t34236[] = {sunEl_18606->v, Value(12.0), Value(30.0)}; call(G.ease_223, undefined, t34236, uint32_t(3)); }))); }); (t34238 * (1.0 - num(get(here3_18594->v, NM(186), SITE(22059))))); });
if ((hot4_19186 < 0.05)) {
return undefined;
}
(void)({ Value t34242 = c2_18566->v; ({ const Value t34241 = ({ const Value t34239[] = {({ const Value t34240[] = {get(L3_18623->v, NM(274), SITE(22060)), G.WHITE8_1699, Value(0.15)}; call(G.mixc2_1626, undefined, t34240, uint32_t(3)); }), Value((0.75 * hot4_19186))}; call(G.css2_1625, undefined, t34239, uint32_t(2)); }); set(t34242, NM(25), t34241, SITE(22061)); t34241; }); });
(void)({ const Value t34243 = c2_18566->v; invoke(t34243, NM(159), SITE(22062), nullptr, uint32_t(0)); });
{ double i_19187 = 0.0;
for (; (i_19187 < 9.0); (i_19187 = (i_19187 + 1.0))) {
{
double gap3_19188 = ((330.0 * num(z_19183)) / 1800.0); double j_19189 = (({ double t34245 = std::floor((num(s2_18589->v) / gap3_19188)); (t34245 + i_19187); }) - 4.0);
if (less(({ const Value t34246[] = {get(world_18568, NM(106), SITE(22063)), Value(875.0), Value(j_19189), Value(n3_19182)}; call(G.hash_224, undefined, t34246, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_19190 = f2216(Value((num(add(Value(j_19189), ({ const Value t34247[] = {get(world_18568, NM(106), SITE(22064)), Value(876.0), Value(j_19189), Value(n3_19182)}; call(G.hash_224, undefined, t34247, uint32_t(4)); }))) * gap3_19188)), z_19183, carX_18597, s2_18589, f3_18587, dz_18579); double q2_19191 = Jround(({ double t34248 = (num(x_19190) - num(x02_19185)); (t34248 / num(SP_18667->v)); }));
if (((q2_19191 < 1.0) || (q2_19191 > (N8_19184 - 2.0)))) {
continue;
}
double W8_19192 = (26.0 + (50.0 * num(({ const Value t34249[] = {get(world_18568, NM(106), SITE(22065)), Value(877.0), Value(j_19189)}; call(G.hash_224, undefined, t34249, uint32_t(3)); })))); Value y_19193 = add(element(Y_18724->v, q2_19191), Value(2.2)); double u_19194 = ((num(time_18581->v) * 5.0) + j_19189);
if (less(y_19193, Value((num(yh_18599->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t34250 = c2_18566->v; ({ const Value t34251[] = {Value((num(x_19190) - W8_19192)), y_19193}; invoke(t34250, NM(166), SITE(22066), t34251, uint32_t(2)); }); });
{ double e_19195 = 1.0;
for (; (e_19195 <= 12.0); (e_19195 = (e_19195 + 1.0))) {
(void)({ const Value t34253 = c2_18566->v; ({ const Value t34254[] = {Value(({ double t34255 = (num(x_19190) - W8_19192); (t34255 + ((W8_19192 * e_19195) / 6.0)); })), Value((num(y_19193) - ({ double t34256 = std::sin(((e_19195 / 12.0) * M_PI)); (t34256 * (1.3 + (0.5 * std::sin((u_19194 + (e_19195 * 1.9)))))); })))}; invoke(t34253, NM(165), SITE(22067), t34254, uint32_t(2)); }); });
} }
{ double e_19196 = 11.0;
for (; (e_19196 >= 0.0); (e_19196 = (e_19196 - 1.0))) {
(void)({ const Value t34258 = c2_18566->v; ({ const Value t34259[] = {Value(({ double t34260 = (num(x_19190) - W8_19192); (t34260 + ((W8_19192 * e_19196) / 6.0)); })), add(y_19193, Value(({ double t34261 = std::sin(((e_19196 / 12.0) * M_PI)); (t34261 * (0.9 + (0.4 * std::sin(((u_19194 * 1.3) + (e_19196 * 2.3)))))); })))}; invoke(t34258, NM(165), SITE(22068), t34259, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t34262 = c2_18566->v; invoke(t34262, NM(161), SITE(22069), nullptr, uint32_t(0)); });
return undefined;
}
// trees3 56347
Value f2033(Value n3_19327, Value z_19328, Box* f3_18587, Box* dz_18579, Box* s2_18589, Box* carX_18597, Value box10_18567, Box* right_18601, Box* smear_18666, Box* WX_18624, Box* land_18584, Value world_18568, Box* RG_18580, Box* blocked_18714, Value st4_18569, Box* PX_18602, Box* PY_18603, Box* bot_18600, Box* bare6_18614, Box* GOLDS_18651, Box* L3_18623, Box* SUN2_18625, Box* SOFT8_18626, Box* onGround_18629, Box* seaNow_18690, Box* CASTS_18627, Box* LEAFS2_18650, Box* autumn2_18613, Box* c2_18566, Box* tone3_18665, Box* frost_18655, Box* ground5_18658, Box* mo_18573, Box* airy2_18663, Box* sunD_18607, Box* white2_18617, Box* line8_18661, Box* yh_18599, Box* H0_18596, Box* ROW6_18628, Box* snowy7_18654, Box* here3_18594, Box* tunnels_18710, Box* stations_18711, Box* sunX_18608, Box* w_18571) { Globals& G = *now_; 
Value slot_19329 = element(G.SLOT_1732, n3_19327); double m3_19330 = (num(f3_18587->v) / num(add(z_19328, dz_18579->v))); double a2_19331 = std::floor(({ double t34665 = ((num(s2_18589->v) - (((num(carX_18597->v) - num(get(box10_18567, NM(7), SITE(22314)))) + 40.0) / m3_19330)) / num(slot_19329)); (t34665 - (14.0 / num(slot_19329))); })); double b_19332 = std::ceil(({ double t34666 = (num(add(s2_18589->v, Value((((num(right_18601->v) - num(carX_18597->v)) + 40.0) / m3_19330)))) / num(slot_19329)); (t34666 + (14.0 / num(slot_19329))); })); double blur3_19333 = (num(smear_18666->v) * m3_19330); bool close3_19334 = less(z_19328, Value(100.0), 0); Value sets2_19335 = ({ const Value t34668 = G.drawRoad_6183; Value t34667 = get(t34668, NM(1413), SITE(22315)); if (!truthy(t34667)) { t34667 = construct(global(NM(396), SITE(22317)), nullptr, uint32_t(0)); set(t34668, NM(1413), t34667, SITE(22316)); } t34667; }); Value strip5_19336 = (truthy(WX_18624->v) ? get(WX_18624->v, NM(1167), SITE(22318)) : Value(0.0)); Value bald_19337 = ({ const Value t34670 = G.drawRoad_6183; Value t34669 = get(t34670, NM(663), SITE(22319)); if (!truthy(t34669)) { t34669 = construct(global(NM(396), SITE(22321)), nullptr, uint32_t(0)); set(t34670, NM(663), t34669, SITE(22320)); } t34669; });
for (Walk t34671(({ const Value t34672 = sets2_19335; invoke(t34672, NM(1294), SITE(22322), nullptr, uint32_t(0)); })); t34671.next();) { Value q2_19342 = t34671.now();
(void)({ const double t34673 = 0.0; set(q2_19342, NM(54), Value(t34673), SITE(22323)); t34673; });
}
for (Walk t34674(({ const Value t34675 = bald_19337; invoke(t34675, NM(1294), SITE(22324), nullptr, uint32_t(0)); })); t34674.next();) { Value q2_19343 = t34674.now();
(void)({ const double t34676 = 0.0; set(q2_19343, NM(54), Value(t34676), SITE(22325)); t34676; });
}
bool any2_19338 = false;
Value wood4_19339 = element(({ const Value t34678 = land_18584->v; Value t34677 = get(t34678, NM(896), SITE(22326)); if (!truthy(t34677)) { t34677 = ({ const Value t34679 = G.Z3_1693; ({ const Value t34680[] = {Value(function(w2034, "", 0, {}, 2))}; invoke(t34679, NM(16), SITE(22328), t34680, uint32_t(1)); }); }); set(t34678, NM(896), t34677, SITE(22327)); } t34677; }), n3_19327); Value grow3_19340 = Value(function(w2035, "grow3", 1, {world_18568, n3_19327, slot_19329, Value(reinterpret_cast<uint64_t>(RG_18580), 0), Value(close3_19334), z_19328, Value(reinterpret_cast<uint64_t>(land_18584), 0), Value(reinterpret_cast<uint64_t>(blocked_18714), 0), Value(reinterpret_cast<uint64_t>(tunnels_18710), 0), Value(reinterpret_cast<uint64_t>(stations_18711), 0)}, 2));
if (truthy(get(st4_18569, NM(1414), SITE(22329)))) {
return grow3_19340;
}
{ double i_19360 = a2_19331;
for (; (i_19360 <= b_19332); (i_19360 = (i_19360 + 1.0))) {
{
double at14_19361 = double(i32(i_19360) & i32(511.0));
if (({ Value t34682 = element(get(wood4_19339, NM(110), SITE(22330)), at14_19361); !equal(t34682, Value(i_19360)); })) {
{
(void)({ Value t34684 = get(wood4_19339, NM(110), SITE(22331)); ({ const double t34683 = i_19360; put(t34684, Value(at14_19361), Value(t34683)); t34683; }); });
(void)({ Value t34686 = get(wood4_19339, NM(167), SITE(22332)); ({ const Value t34685 = f2035(Value(i_19360), world_18568, n3_19327, slot_19329, RG_18580, close3_19334, z_19328, land_18584, blocked_18714, tunnels_18710, stations_18711); put(t34686, Value(at14_19361), t34685); t34685; }); });
}
}
Value o_19362 = element(get(wood4_19339, NM(167), SITE(22333)), at14_19361);
if (!truthy(o_19362)) {
continue;
}
if (!equal(get(o_19362, NM(181), SITE(22334)), f3_18587->v)) {
{
(void)({ const Value t34687 = f3_18587->v; set(o_19362, NM(181), t34687, SITE(22335)); t34687; });
(void)({ const double t34692 = ({ Value t34691 = get(o_19362, NM(200), SITE(22336)); Jmin(num(t34691), num(({ const Value t34688 = land_18584->v; ({ const Value t34689[] = {n3_19327, f3_18587->v, Value(({ double t34690 = (num(get(o_19362, NM(83), SITE(22337))) * num(f3_18587->v)); (t34690 / (G.STEP7_1694 * num(z_19328))); }))}; invoke(t34688, NM(1375), SITE(22338), t34689, uint32_t(3)); }); }))); }); set(o_19362, NM(188), Value(t34692), SITE(22339)); t34692; });
}
}
const Value t34693 = o_19362; needObject(t34693); Value X_19363 = get(t34693, NM(83), SITE(22340)); Value name_19364 = get(t34693, NM(64), SITE(22341)); Value j_19365 = get(t34693, NM(356), SITE(22342)); Value H6_19366 = get(o_19362, NM(188), SITE(22343)); double tall2_19367 = (num(get(o_19362, NM(428), SITE(22344))) * m3_19330); Value l_19368 = ({ const Value t34696 = ({ const bool t34695 = (tall2_19367 > 40.0); !t34695 ? Value(t34695) : ({ Value t34694 = G.SHAPES2_1729; element(t34694, add(name_19364, TX(104))); }); }); truthy(t34696) ? t34696 : element(G.SHAPES2_1729, name_19364); }); Value sh3_19369 = element(l_19368, std::floor(({ Value t34697 = get(o_19362, NM(917), SITE(22345)); (num(t34697) * num(lengthOf(l_19368, SITE(22346)))); }))); Value px3_19370 = f2216(X_19363, z_19328, carX_18597, s2_18589, f3_18587, dz_18579); double py2_19371 = (f2217(H6_19366, z_19328, yh_18599, H0_18596, f3_18587, dz_18579) + 1.5);
if (((less(Value((py2_19371 - tall2_19367)), bot_18600->v, 1) || less(px3_19370, Value((num(get(box10_18567, NM(7), SITE(22347))) - tall2_19367)), 0)) || less(px3_19370, add(right_18601->v, Value(tall2_19367)), 1))) {
continue;
}
Value lost2_19372 = (truthy(({ const Value t34701 = ({ const bool t34700 = (less(strip5_19336, Value(0.0), 1) && less(bare6_18614->v, Value(0.5), 2)); !t34700 ? Value(t34700) : element(GOLDS_18651->v, name_19364); }); !truthy(t34701) ? t34701 : Value(!equal(name_19364, TX(88))); })) ? ({ const Value t34698[] = {Value(((num(strip5_19336) - (0.8 * num(({ const Value t34699[] = {get(world_18568, NM(106), SITE(22348)), Value(598.0), Value(i_19360)}; call(G.hash_224, undefined, t34699, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_220, undefined, t34698, uint32_t(1)); }) : Value(0.0)); double b2_19373 = (less(lost2_19372, Value(0.0), 1) ? Jround((num(lost2_19372) * 10.0)) : 0.0);
(void)(any2_19338 = true);
if (truthy(({ const double t34702 = b2_19373; !truthy(t34702) ? Value(t34702) : Value(less(z_19328, Value(500.0), 0)); }))) {
{
Value q3_19376 = ({ const Value t34703 = bald_19337; ({ const Value t34704[] = {name_19364}; invoke(t34703, NM(176), SITE(22349), t34704, uint32_t(1)); }); });
if (!truthy(q3_19376)) {
(void)({ const Value t34705 = bald_19337; ({ const Value t34706[] = {name_19364, (q3_19376 = Value(array()))}; invoke(t34705, NM(179), SITE(22350), t34706, uint32_t(2)); }); });
}
(void)({ const Value t34707 = q3_19376; ({ const Value t34708[] = {sh3_19369, px3_19370, Value(py2_19371), Value(tall2_19367), Value(i_19360)}; invoke(t34707, NM(2), SITE(22351), t34708, uint32_t(5)); }); });
}
}
if (((b2_19373 > 9.0) && less(z_19328, Value(500.0), 0))) {
continue;
}
Value key7_19374 = add(name_19364, ({ const Value t34709 = global(NM(1415), SITE(22352)); ({ const Value t34710[] = {add(add(Value(48.0), j_19365), Value((3.0 * b2_19373)))}; invoke(t34709, NM(1416), SITE(22353), t34710, uint32_t(1)); }); }));
Value q2_19375 = ({ const Value t34711 = sets2_19335; ({ const Value t34712[] = {key7_19374}; invoke(t34711, NM(176), SITE(22354), t34712, uint32_t(1)); }); });
if (!truthy(q2_19375)) {
(void)({ const Value t34713 = sets2_19335; ({ const Value t34714[] = {key7_19374, (q2_19375 = Value(array()))}; invoke(t34713, NM(179), SITE(22355), t34714, uint32_t(2)); }); });
}
(void)({ const Value t34715 = q2_19375; ({ const Value t34716[] = {({ const Value t34721 = ({ const Value t34720 = ({ const bool t34718 = less(Value(tall2_19367), ({ const Value t34717 = get(sh3_19369, NM(1417), SITE(22356)); truthy(t34717) ? t34717 : Value(11.0); }), 0); !t34718 ? Value(t34718) : get(sh3_19369, NM(337), SITE(22357)); }); truthy(t34720) ? t34720 : ({ const bool t34719 = (tall2_19367 < 62.0); !t34719 ? Value(t34719) : get(sh3_19369, NM(550), SITE(22358)); }); }); truthy(t34721) ? t34721 : sh3_19369; }), px3_19370, Value(py2_19371), Value(tall2_19367), Value(i_19360)}; invoke(t34715, NM(2), SITE(22359), t34716, uint32_t(5)); }); });
}
} }
if (!any2_19338) {
return f2030(n3_19327, z_19328, CASTS_18627, c2_18566, ROW6_18628, L3_18623, SUN2_18625, SOFT8_18626, PX_18602, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
}
Value stems_19341 = get(get(world_18568, NM(78), SITE(22360)), NM(895), SITE(22361));
if (((less(get(L3_18623->v, NM(262), SITE(22362)), Value(0.02), 1) && less(z_19328, Value(700.0), 0)) && !truthy(get(st4_18569, NM(1340), SITE(22363))))) {
for (Walk t34722(({ const Value t34723 = sets2_19335; invoke(t34723, NM(1294), SITE(22364), nullptr, uint32_t(0)); })); t34722.next();) { Value l_19377 = t34722.now();
{ double i_19378 = 0.0;
for (; ({ double t34725 = i_19378; less(Value(t34725), lengthOf(l_19377, SITE(22365)), 0); }); (void)(i_19378 = (i_19378 + 5.0))) {
{
Value T5_19379 = element(l_19377, (i_19378 + 3.0)); Value o_19380 = ({ Value t34726 = get(wood4_19339, NM(167), SITE(22366)); element(t34726, double(i32(num(element(l_19377, (i_19378 + 4.0)))) & i32(511.0))); });
if (less(T5_19379, Value(3.0), 1)) {
{
Value k2_19381 = ({ Value t34730 = f72(element(l_19377, i_19378)); double t34731 = (7.0 - num(dz_18579->v)); double t34732 = (truthy(({ const Value t34727 = seaNow_18690->v; !truthy(t34727) ? t34727 : Value(less(z_19328, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f78(SUN2_18625->v, SOFT8_18626->v, o_19380, onGround_18629->v, z_19328, T5_19379, m3_19330, t34730, t34731, t34732, (truthy(({ const Value t34729 = ({ const bool t34728 = less(bare6_18614->v, Value(0.5), 1); !t34728 ? Value(t34728) : element(GOLDS_18651->v, get(o_19380, NM(64), SITE(22367))); }); !truthy(t34729) ? t34729 : Value(!equal(get(o_19380, NM(64), SITE(22368)), TX(88))); })) ? 0.55 : 1.0)); });
(void)({ const Value t34733 = CASTS_18627->v; ({ const Value t34734[] = {made(SHAPE(16), {get(k2_19381, NM(199), SITE(22369)), get(k2_19381, NM(75), SITE(22370))})}; invoke(t34733, NM(2), SITE(22371), t34734, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2030(n3_19327, z_19328, CASTS_18627, c2_18566, ROW6_18628, L3_18623, SUN2_18625, SOFT8_18626, PX_18602, PY_18603, carX_18597, s2_18589, f3_18587, dz_18579, yh_18599, H0_18596);
for (Walk t34735(bald_19337); t34735.next();) { const Value t34736 = listOf(t34735.now()); Value name_19382 = element(t34736, 0.0); Value l_19383 = element(t34736, 1.0);
if (truthy(lengthOf(l_19383, SITE(22372)))) {
(void)f2058(l_19383, name_19382, z_19328, blur3_19333, tone3_18665, L3_18623, c2_18566, WX_18624, frost_18655, ground5_18658, snowy7_18654, white2_18617, airy2_18663, st4_18569, here3_18594);
}
}
for (Walk t34737(sets2_19335); t34737.next();) { const Value t34738 = listOf(t34737.now()); Value key7_19384 = element(t34738, 0.0); Value l_19385 = element(t34738, 1.0);
{
if (!truthy(lengthOf(l_19385, SITE(22373)))) {
continue;
}
Value name_19386 = ({ const Value t34739 = key7_19384; ({ const Value t34740[] = {Value(0.0), Value((-1.0))}; invoke(t34739, NM(211), SITE(22374), t34740, uint32_t(2)); }); }); double code_19387 = (num(({ const Value t34741 = key7_19384; ({ const Value t34742[] = {Value((num(lengthOf(key7_19384, SITE(22375))) - 1.0))}; invoke(t34741, NM(150), SITE(22376), t34742, uint32_t(1)); }); })) - 48.0); double j_19388 = Jmod(code_19387, 3.0); double thin2_19389 = (1.0 - (double(i32((code_19387 / 3.0)) | i32(0.0)) * (less(z_19328, Value(500.0), 0) ? 0.1 : 0.07))); Value g_19390 = element(GOLDS_18651->v, name_19386); Value base10_19391 = ({ const Value t34743 = element(LEAFS2_18650->v, name_19386); truthy(t34743) ? t34743 : get(LEAFS2_18650->v, NM(15), SITE(22377)); }); Value naked_19392 = ({ const Value t34752 = ({ const Value t34751 = g_19390; !truthy(t34751) ? t34751 : ({ const bool t34750 = less(bare6_18614->v, Value(0.5), 1); t34750 ? Value(t34750) : ({ const Value t34749 = get(get(world_18568, NM(78), SITE(22378)), NM(1342), SITE(22379)); !truthy(t34749) ? t34749 : Value((({ Value t34748 = ({ const Value t34744 = global(NM(14), SITE(22380)); ({ Arr* t34745 = array(1); spread(t34745, base10_19391); const Value t34745r = invoke(t34744, NM(288), SITE(22381), t34745->a, uint32_t(t34745->n)); keep(t34745); t34745r; }); }); (num(t34748) - num(({ const Value t34746 = global(NM(14), SITE(22382)); ({ Arr* t34747 = array(1); spread(t34747, base10_19391); const Value t34747r = invoke(t34746, NM(287), SITE(22383), t34747->a, uint32_t(t34747->n)); keep(t34747); t34747r; }); }))); }) < 32.0)); }); }); }); !truthy(t34752) ? t34752 : Value(!equal(name_19386, TX(88))); }); Value leaf4_19393 = (truthy(g_19390) ? ({ const Value t34753[] = {({ const Value t34754[] = {base10_19391, g_19390, Value((num(autumn2_18613->v) * (0.35 + (0.32 * j_19388))))}; call(G.mixc2_1626, undefined, t34754, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_18614->v) * 0.8))}; call(G.mixc2_1626, undefined, t34753, uint32_t(3)); }) : base10_19391); double u_19394 = (0.86 + (0.14 * j_19388)); Value day17_19395 = ({ const Value t34755 = L3_18623->v; ({ const Value t34756[] = {listed({Value((num(element(leaf4_19393, 0.0)) * u_19394)), Value((num(element(leaf4_19393, 1.0)) * u_19394)), Value((num(element(leaf4_19393, 2.0)) * u_19394))})}; invoke(t34755, NM(267), SITE(22384), t34756, uint32_t(1)); }); });
if (truthy(({ const Value t34757 = naked_19392; !truthy(t34757) ? t34757 : Value(less(z_19328, Value(500.0), 0)); }))) {
{
(void)f2058(l_19385, name_19386, z_19328, blur3_19333, tone3_18665, L3_18623, c2_18566, WX_18624, frost_18655, ground5_18658, snowy7_18654, white2_18617, airy2_18663, st4_18569, here3_18594);
continue;
}
}
(void)({ const double t34758 = thin2_19389; set(c2_18566->v, NM(45), Value(t34758), SITE(22385)); t34758; });
Value paint4_19396 = ({ const Value t34759[] = {f2236(z_19328, f2232((truthy(naked_19392) ? ({ const Value t34760[] = {day17_19395, ground5_18658->v, Value(0.35)}; call(G.mixc2_1626, undefined, t34760, uint32_t(3)); }) : day17_19395), Value(0.45), snowy7_18654, white2_18617), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), get(L3_18623->v, NM(78), SITE(22386)), Value((0.5 * (1.0 - num(get(L3_18623->v, NM(263), SITE(22387))))))}; call(G.mixc2_1626, undefined, t34759, uint32_t(3)); }); Value soft9_19397 = (truthy(({ const Value t34763 = mo_18573->v; !truthy(t34763) ? t34763 : Value(less(z_19328, Value(200.0), 0)); })) ? ({ const Value t34761 = mo_18573->v; ({ const Value t34762[] = {Value(m3_19330)}; invoke(t34761, NM(855), SITE(22388), t34762, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_19397, Value(1.5), 1)) {
{
if (truthy(WX_18624->v)) {
(void)(G.BEND_1738 = ({ const Value t34764 = WX_18624->v; ({ const Value t34765[] = {carX_18597->v, Value(0.0), name_19386}; invoke(t34764, NM(438), SITE(22389), t34765, uint32_t(3)); }); }));
}
(void)({ const Value t34766[] = {c2_18566->v, G.css2_1625, G.poly_1739, l_19385, soft9_19397, paint4_19396, name_19386}; call(G.soften_280, undefined, t34766, uint32_t(7)); });
}
} else {
{
double tk_19398 = ((less(z_19328, Value(1200.0), 0) && (blur3_19333 < 12.0)) ? ({ double t34767 = (num(get(L3_18623->v, NM(1324), SITE(22390))) * (1.0 - (blur3_19333 / 12.0))); (t34767 * (1.0 - (0.6 * f2234(z_19328, st4_18569, here3_18594)))); }) : 0.0); bool own9_19399 = less(z_19328, Value(1200.0), 0);
if ((tk_19398 > 0.02)) {
{
(void)f2036(0.0, undefined, c2_18566, l_19385, tk_19398, WX_18624, name_19386, blur3_19333, sunX_18608, w_18571);
(void)({ Value t34774 = c2_18566->v; ({ const Value t34773 = ({ const Value t34768[] = {({ const Value t34769[] = {paint4_19396, ({ const Value t34770[] = {({ const Value t34771 = L3_18623->v; ({ const Value t34772[] = {leaf4_19393}; invoke(t34771, NM(204), SITE(22391), t34772, uint32_t(1)); }); }), get(L3_18623->v, NM(231), SITE(22392)), Value(0.68)}; call(G.mixc2_1626, undefined, t34770, uint32_t(3)); }), Value((0.25 + (0.72 * tk_19398)))}; call(G.mixc2_1626, undefined, t34769, uint32_t(3)); })}; call(G.css2_1625, undefined, t34768, uint32_t(1)); }); set(t34774, NM(25), t34773, SITE(22393)); t34773; }); });
(void)({ const Value t34775[] = {Value(function(w2037, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; call(G.plain_438, undefined, t34775, uint32_t(1)); });
}
}
(void)({ Value t34780 = c2_18566->v; ({ const Value t34779 = ({ const Value t34776[] = {((tk_19398 > 0.002) ? ({ const Value t34777[] = {paint4_19396, get(L3_18623->v, NM(78), SITE(22394)), Value(((0.5 * tk_19398) * (1.0 - num(({ const Value t34778[] = {Value(std::fabs(num(sunD_18607->v))), Value(0.5), Value(1.4)}; call(G.ease_223, undefined, t34778, uint32_t(3)); })))))}; call(G.mixc2_1626, undefined, t34777, uint32_t(3)); }) : paint4_19396)}; call(G.css2_1625, undefined, t34776, uint32_t(1)); }); set(t34780, NM(25), t34779, SITE(22395)); t34779; }); });
(void)f2036(1.0, Value(!own9_19399), c2_18566, l_19385, tk_19398, WX_18624, name_19386, blur3_19333, sunX_18608, w_18571);
(void)({ const Value t34781[] = {Value(function(w2038, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2))}; call(G.plain_438, undefined, t34781, uint32_t(1)); });
if (own9_19399) {
{
(void)f2036(2.0, undefined, c2_18566, l_19385, tk_19398, WX_18624, name_19386, blur3_19333, sunX_18608, w_18571);
if (((less(z_19328, Value(700.0), 0) && !truthy(({ const Value t34782 = get(element(l_19385, 0.0), NM(618), SITE(22396)); !truthy(t34782) ? t34782 : Value(less(soft9_19397, Value(1.5), 2)); }))) && !truthy(({ Value t34784; t34784 = ({ const Value t34785 = stems_19341; if (t34785.none()) goto L34783; element(t34785, name_19386); }); L34783: t34784; })))) {
(void)f2036(1.0, undefined, c2_18566, l_19385, tk_19398, WX_18624, name_19386, blur3_19333, sunX_18608, w_18571);
}
}
}
}
}
if (truthy(({ const bool t34786 = ((less(white2_18617->v, Value(0.2), 1) && less(z_19328, Value(300.0), 0)) && (blur3_19333 < 14.0)); !t34786 ? Value(t34786) : get(element(l_19385, 0.0), NM(243), SITE(22397)); }))) {
{
(void)({ Value t34791 = c2_18566->v; ({ const Value t34790 = ({ const Value t34787[] = {({ const Value t34788[] = {get(L3_18623->v, NM(78), SITE(22398)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t34789 = (0.2 + (0.16 * num(get(L3_18623->v, NM(325), SITE(22399))))); (t34789 + (0.64 * num(get(L3_18623->v, NM(263), SITE(22400))))); }))}; call(G.mixc2_1626, undefined, t34788, uint32_t(3)); }), Value((0.85 * num(white2_18617->v)))}; call(G.css2_1625, undefined, t34787, uint32_t(2)); }); set(t34791, NM(25), t34790, SITE(22401)); t34790; }); });
(void)f2042(l_19385, Value(function(w2039, "", 1, {l_19385, Value(reinterpret_cast<uint64_t>(WX_18624), 0), name_19386, Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2)), undefined, c2_18566);
}
}
if (truthy(({ const Value t34793 = ({ const Value t34792 = get(element(l_19385, 0.0), NM(618), SITE(22402)); !truthy(t34792) ? t34792 : Value(less(z_19328, Value(900.0), 0)); }); !truthy(t34793) ? t34793 : Value(less(soft9_19397, Value(1.5), 2)); }))) {
{
(void)({ Value t34804 = c2_18566->v; ({ const Value t34803 = ({ const Value t34794[] = {({ const Value t34795[] = {f2236(z_19328, ({ const Value t34796 = L3_18623->v; ({ const Value t34797[] = {({ const Value t34801 = ({ Value t34799; t34799 = ({ const Value t34800 = get(get(world_18568, NM(78), SITE(22403)), NM(896), SITE(22404)); if (t34800.none()) goto L34798; element(t34800, name_19386); }); L34798: t34799; }); truthy(t34801) ? t34801 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t34796, NM(267), SITE(22405), t34797, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), get(L3_18623->v, NM(78), SITE(22406)), Value((0.5 * (1.0 - num(get(L3_18623->v, NM(263), SITE(22407))))))}; call(G.mixc2_1626, undefined, t34795, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t34802[] = {Value((blur3_19333 / 20.0))}; call(G.clamp4_220, undefined, t34802, uint32_t(1)); })))))}; call(G.css2_1625, undefined, t34794, uint32_t(2)); }); set(t34804, NM(25), t34803, SITE(22408)); t34803; }); });
(void)({ Value t34808 = Value(function(w2040, "", 1, {l_19385, Value(reinterpret_cast<uint64_t>(WX_18624), 0), name_19386, Value(reinterpret_cast<uint64_t>(c2_18566), 0), Value(blur3_19333)}, 2)); f2042(l_19385, t34808, Value((less(z_19328, Value(700.0), 0) && !truthy(({ Value t34806; t34806 = ({ const Value t34807 = stems_19341; if (t34807.none()) goto L34805; element(t34807, name_19386); }); L34805: t34806; })))), c2_18566); });
}
}
if (truthy(({ const Value t34813 = ({ const Value t34812 = ({ Value t34810; t34810 = ({ const Value t34811 = stems_19341; if (t34811.none()) goto L34809; element(t34811, name_19386); }); L34809: t34810; }); !truthy(t34812) ? t34812 : Value(less(z_19328, Value(500.0), 0)); }); !truthy(t34813) ? t34813 : Value(less((less(soft9_19397, Value(1.5), 1) ? soft9_19397 : Value(blur3_19333)), Value(14.0), 0)); }))) {
{
(void)({ Value t34819 = c2_18566->v; ({ const Value t34818 = ({ const Value t34814[] = {({ const Value t34815[] = {f2236(z_19328, f2232(({ const Value t34816 = L3_18623->v; ({ const Value t34817[] = {element(stems_19341, name_19386)}; invoke(t34816, NM(267), SITE(22409), t34817, uint32_t(1)); }); }), Value(0.3), snowy7_18654, white2_18617), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), get(L3_18623->v, NM(78), SITE(22410)), Value((0.5 * (1.0 - num(get(L3_18623->v, NM(263), SITE(22411))))))}; call(G.mixc2_1626, undefined, t34815, uint32_t(3)); })}; call(G.css2_1625, undefined, t34814, uint32_t(1)); }); set(t34819, NM(25), t34818, SITE(22412)); t34818; }); });
(void)f2042(l_19385, Value(function(w2041, "", 1, {l_19385, name_19386, Value(reinterpret_cast<uint64_t>(WX_18624), 0), Value(reinterpret_cast<uint64_t>(c2_18566), 0)}, 2)), Value(1.0), c2_18566);
}
}
if (less(z_19328, Value(700.0), 0)) {
{
(void)({ Value t34825 = c2_18566->v; ({ const Value t34824 = ({ const Value t34820[] = {({ const Value t34821[] = {line8_18661->v, day17_19395, Value((0.3 * num(get(L3_18623->v, NM(263), SITE(22413)))))}; call(G.mixc2_1626, undefined, t34821, uint32_t(3)); }), Value(({ double t34823 = ((close3_19334 ? 0.42 : 0.3) * (1.0 - num(({ const Value t34822[] = {Value(((less(soft9_19397, Value(1.5), 1) ? (num(soft9_19397) * 1.6) : blur3_19333) / 16.0))}; call(G.clamp4_220, undefined, t34822, uint32_t(1)); })))); (t34823 * (1.0 - f2234(z_19328, st4_18569, here3_18594))); }))}; call(G.css2_1625, undefined, t34820, uint32_t(2)); }); set(t34825, NM(158), t34824, SITE(22414)); t34824; }); });
(void)({ const double t34826 = 0.8; set(c2_18566->v, NM(162), Value(t34826), SITE(22415)); t34826; });
(void)({ const Value t34827 = c2_18566->v; invoke(t34827, NM(163), SITE(22416), nullptr, uint32_t(0)); });
}
}
if (((less(z_19328, Value(480.0), 0) && less(soft9_19397, Value(1.5), 2)) && (blur3_19333 < 20.0))) {
(void)f2045(l_19385, name_19386, paint4_19396, leaf4_19393, z_19328, (1.0 - num(({ const Value t34828[] = {Value(((blur3_19333 - 5.0) / 15.0))}; call(G.clamp4_220, undefined, t34828, uint32_t(1)); }))), c2_18566, L3_18623, airy2_18663, WX_18624, st4_18569, here3_18594);
}
if ((((less(z_19328, Value(100.0), 0) && less(({ Value t34829 = get(L3_18623->v, NM(282), SITE(22417)); add(t34829, get(L3_18623->v, NM(262), SITE(22418))); }), Value(0.02), 1)) && (blur3_19333 < 9.0)) && (((equal(name_19386, TX(82)) || equal(name_19386, TX(1773))) || equal(name_19386, TX(88))) || equal(name_19386, TX(110))))) {
{
(void)({ const Value t34830 = c2_18566->v; invoke(t34830, NM(159), SITE(22419), nullptr, uint32_t(0)); });
{ double i_19416 = 0.0;
for (; ({ double t34832 = i_19416; less(Value(t34832), lengthOf(l_19385, SITE(22420)), 0); }); (void)(i_19416 = (i_19416 + 5.0))) {
{
Value T5_19417 = element(l_19385, (i_19416 + 3.0));
if (truthy(WX_18624->v)) {
(void)(G.BEND_1738 = ({ const Value t34833 = WX_18624->v; ({ const Value t34834[] = {element(l_19385, (i_19416 + 1.0)), element(l_19385, (i_19416 + 4.0)), name_19386}; invoke(t34833, NM(438), SITE(22421), t34834, uint32_t(3)); }); }));
}
(void)({ const Value t34835[] = {c2_18566->v, element(l_19385, i_19416), ({ Value t34837 = element(l_19385, (i_19416 + 1.0)); add(t34837, Value(({ double t34836 = (num(T5_19417) * 0.055); (t34836 * num(get(L3_18623->v, NM(84), SITE(22422)))); }))); }), Value(({ Value t34838 = element(l_19385, (i_19416 + 2.0)); (num(t34838) - (num(T5_19417) * 0.27)); })), Value((num(T5_19417) * 0.66)), Value(0.92)}; call(G.poly_1739, undefined, t34835, uint32_t(6)); });
}
} }
(void)({ Value t34845 = c2_18566->v; ({ const Value t34844 = ({ const Value t34839[] = {({ const Value t34840[] = {({ const Value t34841 = L3_18623->v; ({ const Value t34842[] = {leaf4_19393}; invoke(t34841, NM(204), SITE(22423), t34842, uint32_t(1)); }); }), get(L3_18623->v, NM(231), SITE(22424)), Value(0.16)}; call(G.mixc2_1626, undefined, t34840, uint32_t(3)); }), Value(((0.4 * ({ Value t34843 = get(L3_18623->v, NM(262), SITE(22425)); Jmax(num(t34843), (0.6 * num(get(L3_18623->v, NM(282), SITE(22426))))); })) * (1.0 - (blur3_19333 / 9.0))))}; call(G.css2_1625, undefined, t34839, uint32_t(2)); }); set(t34845, NM(25), t34844, SITE(22427)); t34844; }); });
(void)({ const Value t34846 = c2_18566->v; invoke(t34846, NM(161), SITE(22428), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_1738 = Value(0.0));
(void)({ const double t34847 = 1.0; set(c2_18566->v, NM(45), Value(t34847), SITE(22429)); t34847; });
return undefined;
}
Value w2033(const Call& c) { (void)c; Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18567 = c.fn->held_()[4]; Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_18666 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_18624 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_18568 = c.fn->held_()[9]; Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_18714 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_18569 = c.fn->held_()[12]; Box* PX_18602 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_18603 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_18600 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_18614 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_18651 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_18625 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT8_18626 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_18629 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_18690 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_18627 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_18650 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_18613 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_18566 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_18655 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_18573 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_18607 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_18617 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line8_18661 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_18599 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_18596 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_18628 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_18654 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_18710 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_18711 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_18608 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_18571 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f2033(c[0], c[1], f3_18587, dz_18579, s2_18589, carX_18597, box10_18567, right_18601, smear_18666, WX_18624, land_18584, world_18568, RG_18580, blocked_18714, st4_18569, PX_18602, PY_18603, bot_18600, bare6_18614, GOLDS_18651, L3_18623, SUN2_18625, SOFT8_18626, onGround_18629, seaNow_18690, CASTS_18627, LEAFS2_18650, autumn2_18613, c2_18566, tone3_18665, frost_18655, ground5_18658, mo_18573, airy2_18663, sunD_18607, white2_18617, line8_18661, yh_18599, H0_18596, ROW6_18628, snowy7_18654, here3_18594, tunnels_18710, stations_18711, sunX_18608, w_18571)); }
// function 56580
Value w2056(const Call& c) { (void)c;   const double k2_19437 = num(c.fn->held_()[0]);  Value w2_19491 = c[0]; 
return element(get(w2_19491, NM(205), SITE(22550)), k2_19437);
}
// at14 57862
Value f2132(Value z_20070, double d_20071, double z0_20065, Value q2_20064, Value world_18568, Box* land_18584, Box* PX_18602, Box* PY_18603, Box* carX_18597, Box* s2_18589, Box* f3_18587, Box* dz_18579, Box* yh_18599, Box* H0_18596) { Globals& G = *now_; 
double wide4_20072 = (1.35 + (1.5 * (1.0 - num(({ const Value t36802[] = {z_20070, Value(z0_20065), Value((z0_20065 + 5.0))}; call(G.ease_223, undefined, t36802, uint32_t(3)); }))))); Value X_20073 = add(get(q2_20064, NM(77), SITE(23562)), Value((d_20071 * wide4_20072))); Value h5_20074 = (less(z_20070, Value(46.0), 0) ? ({ const Value t36803 = world_18568; ({ const Value t36804[] = {X_20073}; invoke(t36803, NM(40), SITE(23563), t36804, uint32_t(1)); }); }) : (less(z_20070, Value(53.0), 0) ? ({ const Value t36805[] = {({ const Value t36806 = world_18568; ({ const Value t36807[] = {X_20073}; invoke(t36806, NM(40), SITE(23564), t36807, uint32_t(1)); }); }), ({ const Value t36808 = land_18584->v; ({ const Value t36809[] = {X_20073, Value(53.0)}; invoke(t36808, NM(53), SITE(23565), t36809, uint32_t(2)); }); }), Value(((num(z_20070) - 46.0) / 7.0))}; call(G.mix3_221, undefined, t36805, uint32_t(3)); }) : ({ const Value t36810 = land_18584->v; ({ const Value t36811[] = {X_20073, z_20070}; invoke(t36810, NM(53), SITE(23566), t36811, uint32_t(2)); }); })));
return listed({f2216(X_20073, z_20070, carX_18597, s2_18589, f3_18587, dz_18579), Value(f2217(h5_20074, z_20070, yh_18599, H0_18596, f3_18587, dz_18579))});
}
// isSea 55008
bool f2230(Value q2_20730, Box* RG_18580) { 
return !!truthy(get(element(RG_18580->v, q2_20730), NM(459), SITE(24574)));
}
// r 63627
Value f2440(Value n3_21886, Value world_21862, Box* i_21880) { Globals& G = *now_; 
return ({ const Value t40470[] = {get(world_21862, NM(106), SITE(25927)), add(Value(1900.0), n3_21886), i_21880->v}; call(G.hash_224, undefined, t40470, uint32_t(3)); });
}
// rocks 65285
Value f2539(Value K_22522, Value n3_22523, Value z_22524, Value i0_22525, Value N8_22526, Value x02_22527, Value dx_22528, Value SP_22529, Value Y_22530) { Globals& G = *now_; 
Value deep4_22531 = ({ const Value t41887 = get(({ Value t41885 = get(K_22522, NM(372), SITE(26737)); element(t41885, get(K_22522, NM(373), SITE(26738))); }), NM(1533), SITE(26739)); truthy(t41887) ? t41887 : get(({ Value t41886 = get(K_22522, NM(372), SITE(26740)); element(t41886, get(K_22522, NM(375), SITE(26741))); }), NM(1533), SITE(26742)); });
if (((!truthy(deep4_22531) || less(z_22524, Value(150.0), 0)) || less(z_22524, Value(20000.0), 1))) {
return undefined;
}
const Value t41888 = K_22522; needObject(t41888); Value c2_22532 = get(t41888, NM(128), SITE(26743)); Value css12_22533 = get(t41888, NM(233), SITE(26744)); Value mixc16_22534 = get(t41888, NM(234), SITE(26745)); Value L3_22535 = get(t41888, NM(171), SITE(26746)); Value world_22536 = get(t41888, NM(119), SITE(26747)); Value tone3_22537 = get(t41888, NM(284), SITE(26748)); Value sd_22538 = get(world_22536, NM(106), SITE(26749)); double m3_22539 = ({ Value t41889 = get(K_22522, NM(181), SITE(26750)); (num(t41889) / num(add(z_22524, get(K_22522, NM(285), SITE(26751))))); }); Value on13_22540 = ({ const Value t41890[] = {K_22522, TX(1940)}; call(G.share2_2020, undefined, t41890, uint32_t(2)); }); double st4_22541 = Jmax(1.0, Jround((3.0 / num(SP_22529)))); bool rim4_22542 = equal(deep4_22531, TX(1941)); Value D9_22543 = ({ const Value t41891[] = {z_22524}; call(G.dip_2016, undefined, t41891, uint32_t(1)); }); double sh3_22544 = (rim4_22542 ? 0.0 : 0.0);

double a2_22546 = (-1.0);
{ double i_22615 = 0.0;
for (; less(Value(i_22615), N8_22526, 2); (i_22615 = (i_22615 + 1.0))) {
{
bool q2_22616 = (less(Value(i_22615), N8_22526, 0) && f2547(i_22615, i0_22525, dx_22528, Y_22530, K_22522, on13_22540, rim4_22542, z_22524, sd_22538));
if ((q2_22616 && (a2_22546 < 0.0))) {
(void)(a2_22546 = i_22615);
}
if ((q2_22616 || (a2_22546 < 0.0))) {
continue;
}
double b_22617 = (i_22615 - 1.0);
if (((b_22617 - a2_22546) > 2.0)) {
(void)f2540(a2_22546, b_22617, K_22522, D9_22543, sh3_22544, z_22524, m3_22539, sd_22538, i0_22525, dx_22528, on13_22540, css12_22533, c2_22532, x02_22527, SP_22529, Y_22530, st4_22541, tone3_22537, L3_22535, mixc16_22534, n3_22523);
}
(void)(a2_22546 = (-1.0));
}
} }
return undefined;
}
// r 65412
Value f2549(double q2_22641, Value sd_22633, Box* j_22635) { Globals& G = *now_; 
return ({ const Value t42093[] = {sd_22633, Value((1750.0 + q2_22641)), j_22635->v}; call(G.hash_224, undefined, t42093, uint32_t(3)); });
}
// function 75924
Value w2818(const Call& c) { (void)c;   const double a2_24788 = num(c.fn->held_()[0]); const double w_24787 = num(c.fn->held_()[1]); const double top2_24786 = num(c.fn->held_()[2]);  Value __24791 = c[0]; Value e_24792 = c[1]; 
return listed({listed({Value((a2_24788 + ((w_24787 * num(add(e_24792, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_24788 + ((w_24787 * num(add(e_24792, Value(1.0)))) / 6.0))), Value(top2_24786)})});
}
// function 77245
Value w2836(const Call& c) { (void)c;     Value q2_24927 = c[0]; 
return ({ const Value t47074 = get(q2_24927, NM(1572), SITE(29841)); truthy(t47074) ? t47074 : Value(0.0); });
}
// hotel2 83425
Value f2931(Value K_25817, Value P14_25818, Value r_25819, Value mat5_25820, Value i_25821, Value G16_25822, Value X_25823) { Globals& G = *now_; 
const Value t48771 = K_25817; needObject(t48771); Value L3_25824 = get(t48771, NM(171), SITE(30842)); double fl_25825 = (2.0 + double(i32((num(({ const Value t48772[] = {Value(1.0)}; call(r_25819, undefined, t48772, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_25826 = 3.1; double y02_25827 = 4.0; double top2_25828 = (y02_25827 + (fl_25825 * h4_25826)); double a2_25829 = 0.7; double w_25830 = ({ double t48774 = (num(G16_25822) - 1.6); (t48774 - (2.4 * num(({ const Value t48773[] = {Value(2.0)}; call(r_25819, undefined, t48773, uint32_t(1)); })))); }); double mid__25831 = (a2_25829 + (w_25830 / 2.0)); double kind3_25832 = double(i32((num(({ const Value t48775[] = {Value(3.0)}; call(r_25819, undefined, t48775, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall4_25833 = ({ const Value t48776[] = {({ Value t48778 = G.PASTEL_2469; element(t48778, double(i32((num(({ const Value t48777[] = {Value(4.0)}; call(r_25819, undefined, t48777, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25820, undefined, t48776, uint32_t(1)); }); Value trim_25834 = ({ const Value t48779[] = {({ Value t48781 = G.TRIM_2470; element(t48781, double(i32((num(({ const Value t48780[] = {Value(5.0)}; call(r_25819, undefined, t48780, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_25820, undefined, t48779, uint32_t(1)); }); Value pale2_25835 = ({ const Value t48782[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_25820, undefined, t48782, uint32_t(1)); }); Value col_25836 = ({ Value t48785 = G.NEON3_2233; element(t48785, ({ Value t48784 = G.TUBES_2471; element(t48784, double(i32((num(({ const Value t48783[] = {Value(6.0)}; call(r_25819, undefined, t48783, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two7_25837 = ({ Value t48788 = G.NEON3_2233; element(t48788, ({ Value t48787 = G.TUBES_2471; element(t48787, double(i32((num(({ const Value t48786[] = {Value(7.0)}; call(r_25819, undefined, t48786, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_25838 = ({ Value t48790 = G.HOTELS_2525; element(t48790, Jmod((Jmod(({ double t48789 = (num(i_25821) * 5.0); (t48789 + double(i32(num(get(get(K_25817, NM(119), SITE(30843)), NM(106), SITE(30844)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big3_25839 = less(get(P14_25818, NM(235), SITE(30845)), Value(4.0), 1); bool vert_25840 = ((kind3_25832 == 2.0) || ((!(kind3_25832 == 1.0) && less(lengthOf(name_25838, SITE(30846)), Value(8.0), 0)) && less(({ const Value t48791[] = {Value(15.0)}; call(r_25819, undefined, t48791, uint32_t(1)); }), Value(0.6), 0))); Value sign4_25841 = ({ const Value t48792 = K_25817; ({ const Value t48793[] = {({ const Value t48794 = col_25836; ({ const Value t48795[] = {Value(function(w2932, "", 1, {}, 2))}; invoke(t48794, NM(16), SITE(30847), t48795, uint32_t(1)); }); }), col_25836, ({ const Value t48796[] = {get(L3_25824, NM(203), SITE(30848)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t48796, uint32_t(3)); })}; invoke(t48792, NM(234), SITE(30849), t48793, uint32_t(3)); }); }); double W8_25842 = ((kind3_25832 == 2.0) ? (w_25830 * 0.3) : (w_25830 * 0.26)); bool night11_25843 = less(get(L3_25824, NM(203), SITE(30850)), Value(0.01), 1);
if ((kind3_25832 == 1.0)) {
(void)({ const Value t48797 = P14_25818; ({ const Value t48798[] = {listed({listed({Value(a2_25829), Value(0.0)}), listed({Value(a2_25829), Value(top2_25828)}), listed({Value(((a2_25829 + w_25830) - 2.4)), Value(top2_25828)}), listed({Value((a2_25829 + w_25830)), Value(top2_25828), Value((a2_25829 + w_25830)), Value((top2_25828 - 2.4))}), listed({Value((a2_25829 + w_25830)), Value(0.0)})}), wall4_25833}; invoke(t48797, NM(481), SITE(30851), t48798, uint32_t(2)); }); });
} else {
(void)({ const Value t48799 = P14_25818; ({ const Value t48800[] = {Value(a2_25829), Value(0.0), Value(w_25830), Value(top2_25828), wall4_25833}; invoke(t48799, NM(82), SITE(30852), t48800, uint32_t(5)); }); });
}
double cx_25844 = ((kind3_25832 == 2.0) ? ((a2_25829 + (W8_25842 / 2.0)) + 0.6) : mid__25831); double H6_25845 = ((kind3_25832 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t48801[] = {Value(9.0)}; call(r_25819, undefined, t48801, uint32_t(1)); })))));
(void)({ const Value t48802 = P14_25818; ({ const Value t48803[] = {Value((a2_25829 - 0.1)), Value((top2_25828 - 0.15)), Value((w_25830 + ((kind3_25832 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_25834}; invoke(t48802, NM(82), SITE(30853), t48803, uint32_t(5)); }); });
if (!(kind3_25832 == 1.0)) {
{
(void)({ const Value t48804 = P14_25818; ({ const Value t48805[] = {listed({listed({Value((cx_25844 - W8_25842)), Value(top2_25828)}), listed({Value((cx_25844 - W8_25842)), Value((top2_25828 + (H6_25845 * 0.4)))}), listed({Value((cx_25844 - (W8_25842 * 0.62))), Value((top2_25828 + (H6_25845 * 0.4)))}), listed({Value((cx_25844 - (W8_25842 * 0.62))), Value((top2_25828 + (H6_25845 * 0.75)))}), listed({Value((cx_25844 - (W8_25842 * 0.3))), Value((top2_25828 + (H6_25845 * 0.75)))}), listed({Value((cx_25844 - (W8_25842 * 0.3))), Value((top2_25828 + H6_25845))}), listed({Value((cx_25844 + (W8_25842 * 0.3))), Value((top2_25828 + H6_25845))}), listed({Value((cx_25844 + (W8_25842 * 0.3))), Value((top2_25828 + (H6_25845 * 0.75)))}), listed({Value((cx_25844 + (W8_25842 * 0.62))), Value((top2_25828 + (H6_25845 * 0.75)))}), listed({Value((cx_25844 + (W8_25842 * 0.62))), Value((top2_25828 + (H6_25845 * 0.4)))}), listed({Value((cx_25844 + W8_25842)), Value((top2_25828 + (H6_25845 * 0.4)))}), listed({Value((cx_25844 + W8_25842)), Value(top2_25828)})}), wall4_25833}; invoke(t48804, NM(245), SITE(30854), t48805, uint32_t(2)); }); });
(void)({ const Value t48806 = P14_25818; ({ const Value t48807[] = {Value((cx_25844 - (W8_25842 * 0.62))), Value((y02_25827 - 0.4)), Value((W8_25842 * 1.24)), Value(((top2_25828 - y02_25827) + (H6_25845 * 0.75))), wall4_25833, Value(true)}; invoke(t48806, NM(82), SITE(30855), t48807, uint32_t(6)); }); });
}
}
{ double e_25851 = 0.0;
for (; (e_25851 < fl_25825); (e_25851 = (e_25851 + 1.0))) {
{
double y_25852 = ((y02_25827 + (e_25851 * h4_25826)) + 0.75);
if ((kind3_25832 == 1.0)) {
{
{ double q2_25853 = 0.0;
for (; (q2_25853 < 6.0); (q2_25853 = (q2_25853 + 1.0))) {
(void)({ const Value t48810 = P14_25818; ({ const Value t48811[] = {Value(((a2_25829 + 0.8) + ((q2_25853 * (w_25830 - 1.6)) / 6.0))), Value(y_25852), Value((((w_25830 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t48812[] = {K_25817, ({ const Value t48813[] = {i_25821, Value(e_25851), Value(q2_25853)}; call(G.hash_224, undefined, t48813, uint32_t(3)); })}; call(G.pane3_2237, undefined, t48812, uint32_t(2)); }), Value(big3_25839)}; invoke(t48810, NM(82), SITE(30856), t48811, uint32_t(6)); }); });
} }
(void)({ const Value t48814 = P14_25818; ({ const Value t48815[] = {Value((a2_25829 - 0.1)), Value((y_25852 + 1.62)), Value((w_25830 + 0.3)), Value(0.22), trim_25834}; invoke(t48814, NM(82), SITE(30857), t48815, uint32_t(5)); }); });
(void)({ const Value t48816 = P14_25818; ({ const Value t48817[] = {Value((a2_25829 - 0.1)), Value((y_25852 - 0.3)), Value((w_25830 + 0.3)), Value(0.16), pale2_25835, Value(false)}; invoke(t48816, NM(82), SITE(30858), t48817, uint32_t(6)); }); });
}
} else {
{
Value l_25854 = listed({listed({Value((a2_25829 + 0.8)), Value(((cx_25844 - (W8_25842 * 0.62)) - 0.4))}), listed({Value(((cx_25844 + (W8_25842 * 0.62)) + 0.4)), Value(((a2_25829 + w_25830) - 0.8))})});
for (Walk t48818(l_25854); t48818.next();) { const Value t48819 = listOf(t48818.now()); Value p_25855 = element(t48819, 0.0); Value q2_25856 = element(t48819, 1.0);
{
double n3_25857 = Jmax(0.0, std::floor(((num(q2_25856) - num(p_25855)) / 2.3)));
{ double v_25858 = 0.0;
for (; (v_25858 < n3_25857); (v_25858 = (v_25858 + 1.0))) {
{
double x_25859 = (num(add(p_25855, Value((({ double t48821 = (v_25858 + 0.5); (t48821 * (num(q2_25856) - num(p_25855))); }) / n3_25857)))) - 0.85);
(void)({ const Value t48822 = P14_25818; ({ const Value t48823[] = {Value(x_25859), Value(y_25852), Value(1.7), Value(1.5), ({ const Value t48824[] = {K_25817, ({ const Value t48825[] = {i_25821, Value(e_25851), Value(double(i32(num(add(Value(v_25858), p_25855))) | i32(0.0)))}; call(G.hash_224, undefined, t48825, uint32_t(3)); })}; call(G.pane3_2237, undefined, t48824, uint32_t(2)); }), Value(big3_25839)}; invoke(t48822, NM(82), SITE(30859), t48823, uint32_t(6)); }); });
if (big3_25839) {
(void)({ const Value t48826 = P14_25818; ({ const Value t48827[] = {listed({listed({listed({Value((x_25859 + 0.85)), Value(y_25852)}), listed({Value((x_25859 + 0.85)), Value((y_25852 + 1.5))})})}), ({ const Value t48828 = K_25817; ({ const Value t48829[] = {G.BLACK14_2467, Value(0.3)}; invoke(t48828, NM(233), SITE(30860), t48829, uint32_t(2)); }); }), Value(0.7)}; invoke(t48826, NM(246), SITE(30861), t48827, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_25857)) {
(void)({ const Value t48830 = P14_25818; ({ const Value t48831[] = {Value((num(p_25855) - 0.2)), Value((y_25852 + 1.62)), Value(((num(q2_25856) - num(p_25855)) + 0.4)), Value(0.24), pale2_25835}; invoke(t48830, NM(82), SITE(30862), t48831, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t48832[] = {Value(10.0)}; call(r_25819, undefined, t48832, uint32_t(1)); }), Value(0.5), 0) && !(kind3_25832 == 2.0)) && !(less(lengthOf(name_25838, SITE(30863)), Value(8.0), 0) && less(({ const Value t48833[] = {Value(15.0)}; call(r_25819, undefined, t48833, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t48834 = P14_25818; ({ const Value t48835[] = {Value((cx_25844 - 0.9)), Value(y_25852), Value(1.8), Value(1.5), ({ const Value t48836[] = {K_25817, ({ const Value t48837[] = {i_25821, Value(e_25851), Value(77.0)}; call(G.hash_224, undefined, t48837, uint32_t(3)); })}; call(G.pane3_2237, undefined, t48836, uint32_t(2)); }), Value(big3_25839)}; invoke(t48834, NM(82), SITE(30864), t48835, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_25832 == 1.0)) {
{
Value fins_25860 = (less(({ const Value t48838[] = {Value(10.0)}; call(r_25819, undefined, t48838, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W8_25842) * 0.5)), Value((W8_25842 * 0.5))}) : (vert_25840 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t48839 = P14_25818; ({ const Value t48840[] = {({ const Value t48841 = fins_25860; ({ const Value t48842[] = {Value(function(w2933, "", 1, {Value(cx_25844), Value(y02_25827), Value(top2_25828), Value(H6_25845)}, 2))}; invoke(t48841, NM(16), SITE(30865), t48842, uint32_t(1)); }); }), trim_25834, Value(Jmax(1.4, (0.26 * num(get(P14_25818, NM(235), SITE(30866))))))}; invoke(t48839, NM(246), SITE(30867), t48840, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t48843 = P14_25818; ({ const Value t48844[] = {({ Arr* t48845 = array(3); t48845->push(listed({listed({Value((a2_25829 + 1.0)), Value((top2_25828 + 1.1))}), listed({Value(((a2_25829 + w_25830) - 3.0)), Value((top2_25828 + 1.1))})})); t48845->push(listed({listed({Value((a2_25829 + 1.0)), Value((top2_25828 + 0.6))}), listed({Value(((a2_25829 + w_25830) - 3.0)), Value((top2_25828 + 0.6))})})); spread(t48845, ({ const Value t48846 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t48847[] = {Value(function(w2934, "", 1, {Value(a2_25829), Value(w_25830), Value(top2_25828)}, 2))}; invoke(t48846, NM(16), SITE(30868), t48847, uint32_t(1)); }); })); Value{t48845}; }), pale2_25835, Value(1.1)}; invoke(t48843, NM(246), SITE(30869), t48844, uint32_t(3)); }); });
(void)({ const Value t48848 = P14_25818; ({ const Value t48849[] = {listed({listed({listed({Value((a2_25829 + 3.0)), Value((top2_25828 + 0.4))}), listed({Value((a2_25829 + 3.0)), Value((top2_25828 + 6.0))})})}), trim_25834, Value(1.5)}; invoke(t48848, NM(246), SITE(30870), t48849, uint32_t(3)); }); });
for (Walk t48850(listed({Value(1.4), Value(2.8)})); t48850.next();) { Value x_25863 = t48850.now();
(void)({ const Value t48851 = P14_25818; ({ const Value t48852[] = {Value(((a2_25829 + w_25830) - num(x_25863))), Value(2.2), Value(0.45), ({ const Value t48853[] = {K_25817, ({ const Value t48854[] = {Value(11.0)}; call(r_25819, undefined, t48854, uint32_t(1)); })}; call(G.pane3_2237, undefined, t48853, uint32_t(2)); })}; invoke(t48851, NM(231), SITE(30871), t48852, uint32_t(4)); }); });
}
}
}
(void)({ const Value t48855 = P14_25818; ({ const Value t48856[] = {Value((a2_25829 + 0.5)), Value(0.5), Value((w_25830 - 1.0)), Value(2.6), ({ const Value t48857 = K_25817; ({ const Value t48858[] = {({ const Value t48859 = K_25817; ({ const Value t48860[] = {({ const Value t48861 = L3_25824; ({ const Value t48862[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t48861, NM(267), SITE(30872), t48862, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L3_25824, NM(203), SITE(30873)))))}; invoke(t48859, NM(234), SITE(30874), t48860, uint32_t(3)); }); })}; invoke(t48857, NM(233), SITE(30875), t48858, uint32_t(1)); }); })}; invoke(t48855, NM(82), SITE(30876), t48856, uint32_t(5)); }); });
{ double e_25864 = 0.0;
for (; (e_25864 < 4.0); (e_25864 = (e_25864 + 1.0))) {
(void)({ const Value t48864 = P14_25818; ({ const Value t48865[] = {Value(((a2_25829 + 1.2) + ((e_25864 * (w_25830 - 2.6)) / 4.0))), Value(0.7), Value((((w_25830 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t48866 = K_25817; ({ const Value t48867[] = {({ const Value t48868 = K_25817; ({ const Value t48869[] = {({ const Value t48870 = L3_25824; ({ const Value t48871[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t48870, NM(267), SITE(30877), t48871, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_25824, NM(203), SITE(30878)))))}; invoke(t48868, NM(234), SITE(30879), t48869, uint32_t(3)); }); })}; invoke(t48866, NM(233), SITE(30880), t48867, uint32_t(1)); }); }), Value(false)}; invoke(t48864, NM(82), SITE(30881), t48865, uint32_t(6)); }); });
} }
(void)f263(K_25817, P14_25818, Value((a2_25829 + 1.0)), 0.7, (w_25830 - 2.4), 2.1, i_25821, get(L3_25824, NM(203), SITE(30882)));
(void)({ const Value t48872 = P14_25818; ({ const Value t48873[] = {Value((a2_25829 - 0.5)), Value(3.1), Value((w_25830 + 1.0)), Value(0.5), pale2_25835}; invoke(t48872, NM(82), SITE(30883), t48873, uint32_t(5)); }); });
(void)({ const Value t48874 = P14_25818; ({ const Value t48875[] = {Value((a2_25829 - 0.5)), Value(3.1), Value((w_25830 + 1.0)), Value(0.16), trim_25834, Value(false)}; invoke(t48874, NM(82), SITE(30884), t48875, uint32_t(6)); }); });
(void)({ const Value t48876 = P14_25818; ({ const Value t48877[] = {({ const Value t48878 = global(NM(154), SITE(30885)); ({ const Value t48879[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2935, "", 2, {Value(a2_25829), Value(w_25830)}, 2))}; invoke(t48878, NM(100), SITE(30886), t48879, uint32_t(2)); }); }), pale2_25835, Value(Jmax(1.3, (0.2 * num(get(P14_25818, NM(235), SITE(30887))))))}; invoke(t48876, NM(246), SITE(30888), t48877, uint32_t(3)); }); });
(void)({ const Value t48880 = P14_25818; ({ const Value t48881[] = {Value((a2_25829 - 0.3)), Value(0.0), Value((w_25830 + 0.6)), Value(0.75), ({ const Value t48882[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_25820, undefined, t48882, uint32_t(1)); })}; invoke(t48880, NM(82), SITE(30889), t48881, uint32_t(5)); }); });
if (less(({ const Value t48883[] = {Value(12.0)}; call(r_25819, undefined, t48883, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_25867 = ({ const Value t48884[] = {({ Value t48886 = G.SHADE_2472; element(t48886, double(i32((num(({ const Value t48885[] = {Value(13.0)}; call(r_25819, undefined, t48885, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25820, undefined, t48884, uint32_t(1)); });
{ double e_25868 = 0.0;
for (; (e_25868 < 3.0); (e_25868 = (e_25868 + 1.0))) {
(void)({ const Value t48888[] = {K_25817, P14_25818, Value(((a2_25829 + 2.0) + ((e_25868 * (w_25830 - 4.0)) / 2.0))), Value(2.9), q2_25867, Value(0.0)}; call(G.parasol2_2513, undefined, t48888, uint32_t(6)); });
} }
}
}
if (less(get(L3_25824, NM(203), SITE(30890)), Value(0.97), 0)) {
{
{ double e_25869 = 0.0;
for (; (e_25869 < 3.0); (e_25869 = (e_25869 + 1.0))) {
if (less(({ const Value t48890[] = {Value((20.0 + e_25869))}; call(r_25819, undefined, t48890, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t48891 = K_25817; ({ const Value t48892[] = {({ Value t48893 = add(add(X_25823, Value(a2_25829)), Value(2.6)); add(t48893, Value(((e_25869 * w_25830) * 0.3))); }), Value(58.6), ({ Obj* t48894 = object(3); copyInto(t48894, ({ const Value t48895 = K_25817; ({ const Value t48896[] = {Value(({ double t48897 = (num(i_25821) * 3.0); (t48897 + e_25869); }))}; invoke(t48895, NM(353), SITE(30891), t48896, uint32_t(1)); }); })); t48894->put(NM(113), (truthy(double(i32(e_25869) & i32(1.0))) ? TX(866) : TX(61))); t48894->put(NM(114), Value((less(({ const Value t48898[] = {Value((24.0 + e_25869))}; call(r_25819, undefined, t48898, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t48894}; })}; invoke(t48891, NM(125), SITE(30892), t48892, uint32_t(3)); }); });
}
} }
}
}
double t_25846 = Jmod((Jmod(num(get(get(K_25817, NM(121), SITE(30893)), NM(122), SITE(30894))), 24.0) + 24.0), 24.0); double on13_25847 = ({ Value t48903 = ({ const Value t48899[] = {Value(t_25846), Value(16.5), Value(17.5)}; call(G.ease_223, undefined, t48899, uint32_t(3)); }); Jmax(num(t48903), (1.0 - num(({ const Value t48900[] = {Value(t_25846), Value((3.0 + (2.0 * num(({ const Value t48901[] = {Value(14.0)}; call(r_25819, undefined, t48901, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t48902[] = {Value(14.0)}; call(r_25819, undefined, t48902, uint32_t(1)); })))))}; call(G.ease_223, undefined, t48900, uint32_t(3)); })))); }); double wink_25848 = ((less(({ const Value t48904[] = {i_25821, Value(5.0)}; call(G.hash_224, undefined, t48904, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t48905[] = {i_25821, Value(std::floor((num(get(K_25817, NM(123), SITE(30895))) * 7.0)))}; call(G.hash_224, undefined, t48905, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit6_25849 = (on13_25847 * wink_25848);
if ((kind3_25832 == 1.0)) {
(void)({ const Value t48906[] = {K_25817, P14_25818, name_25838, Value((mid__25831 - 0.6)), Value((top2_25828 + 1.5)), Value(1.35), sign4_25841, Value(lit6_25849)}; call(G.neonText2_2241, undefined, t48906, uint32_t(8)); });
} else {
if (vert_25840) {
{
Value n3_25870 = lengthOf(name_25838, SITE(30896)); double sh3_25871 = Jmin(1.1, ((((top2_25828 + (H6_25845 * 0.6)) - y02_25827) - 0.4) / num(n3_25870)));
{ double q2_25872 = 0.0;
for (; less(Value(q2_25872), n3_25870, 0); (q2_25872 = (q2_25872 + 1.0))) {
(void)({ const Value t48908[] = {K_25817, P14_25818, element(name_25838, q2_25872), Value(cx_25844), Value(((top2_25828 + (H6_25845 * 0.62)) - ((q2_25872 + 1.0) * sh3_25871))), Value((sh3_25871 * 0.92)), sign4_25841, Value(lit6_25849)}; call(G.neonText2_2241, undefined, t48908, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t48909[] = {K_25817, P14_25818, name_25838, Value(cx_25844), Value(3.75), Value(1.15), sign4_25841, Value(lit6_25849)}; call(G.neonText2_2241, undefined, t48909, uint32_t(8)); });
}
}
if ((night11_25843 || (kind3_25832 == 1.0))) {
{ double e_25873 = 0.0;
for (; (e_25873 < fl_25825); (e_25873 = (e_25873 + 1.0))) {
{
double y_25874 = ((y02_25827 + (e_25873 * h4_25826)) + 2.4);
(void)({ const Value t48911[] = {K_25817, P14_25818, ((kind3_25832 == 1.0) ? listed({listed({listed({Value(a2_25829), Value((y_25874 + 0.3))}), listed({Value((a2_25829 + w_25830)), Value((y_25874 + 0.3))})})}) : listed({listed({listed({Value((a2_25829 + 0.6)), Value((y_25874 + 0.24))}), listed({Value(((cx_25844 - (W8_25842 * 0.62)) - 0.2)), Value((y_25874 + 0.24))})}), listed({listed({Value(((cx_25844 + (W8_25842 * 0.62)) + 0.2)), Value((y_25874 + 0.24))}), listed({Value(((a2_25829 + w_25830) - 0.6)), Value((y_25874 + 0.24))})})})), (truthy(double(i32(e_25873) & i32(1.0))) ? two7_25837 : col_25836), Value(1.2), Value(lit6_25849)}; call(G.tube4_2240, undefined, t48911, uint32_t(6)); });
}
} }
}
if (night11_25843) {
{
(void)({ const Value t48912[] = {K_25817, P14_25818, listed({listed({listed({Value((a2_25829 - 0.5)), Value(3.06)}), listed({Value(((a2_25829 + w_25830) + 0.5)), Value(3.06)})})}), two7_25837, Value(1.3), Value(lit6_25849)}; call(G.tube4_2240, undefined, t48912, uint32_t(6)); });
if (!(kind3_25832 == 1.0)) {
(void)({ const Value t48913[] = {K_25817, P14_25818, listed({listed({listed({Value((cx_25844 - W8_25842)), Value((top2_25828 + 0.1))}), listed({Value((cx_25844 - W8_25842)), Value((top2_25828 + (H6_25845 * 0.4)))}), listed({Value((cx_25844 - (W8_25842 * 0.62))), Value((top2_25828 + (H6_25845 * 0.4)))}), listed({Value((cx_25844 - (W8_25842 * 0.62))), Value((top2_25828 + (H6_25845 * 0.75)))}), listed({Value((cx_25844 - (W8_25842 * 0.3))), Value((top2_25828 + (H6_25845 * 0.75)))}), listed({Value((cx_25844 - (W8_25842 * 0.3))), Value((top2_25828 + H6_25845))}), listed({Value((cx_25844 + (W8_25842 * 0.3))), Value((top2_25828 + H6_25845))}), listed({Value((cx_25844 + (W8_25842 * 0.3))), Value((top2_25828 + (H6_25845 * 0.75)))}), listed({Value((cx_25844 + (W8_25842 * 0.62))), Value((top2_25828 + (H6_25845 * 0.75)))}), listed({Value((cx_25844 + (W8_25842 * 0.62))), Value((top2_25828 + (H6_25845 * 0.4)))}), listed({Value((cx_25844 + W8_25842)), Value((top2_25828 + (H6_25845 * 0.4)))}), listed({Value((cx_25844 + W8_25842)), Value((top2_25828 + 0.1))})})}), col_25836, Value(1.3), Value(lit6_25849)}; call(G.tube4_2240, undefined, t48913, uint32_t(6)); });
}
(void)({ const Value t48914[] = {K_25817, ({ const Value t48915 = P14_25818; ({ const Value t48916[] = {Value(cx_25844)}; invoke(t48915, NM(83), SITE(30897), t48916, uint32_t(1)); }); }), ({ const Value t48917 = P14_25818; ({ const Value t48918[] = {Value((top2_25828 - 2.0))}; invoke(t48917, NM(241), SITE(30898), t48918, uint32_t(1)); }); }), Value((9.0 * num(get(P14_25818, NM(235), SITE(30899))))), col_25836, Value(((0.24 * num(get(L3_25824, NM(203), SITE(30900)))) * lit6_25849))}; call(G.glow2_2239, undefined, t48914, uint32_t(6)); });
}
}
(void)({ double t48922 = (9.0 + (4.0 * num(({ const Value t48919[] = {Value(16.0)}; call(r_25819, undefined, t48919, uint32_t(1)); })))); double t48923 = ((num(i_25821) * 7.0) + 1.0); Value t48924 = ({ const Value t48920[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_25820, undefined, t48920, uint32_t(1)); }); f2910(K_25817, P14_25818, Value((-0.4)), Value(t48922), Value(t48923), t48924, (less(({ const Value t48921[] = {Value(17.0)}; call(r_25819, undefined, t48921, uint32_t(1)); }), Value(0.6), 0) ? TX(2048) : TX(2049))); });
return undefined;
}
Value w2931(const Call& c) { (void)c;  return Value(f2931(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// soon2 87271
bool f3008(Value k_26556, Value q2_26494, Value me_26486, Box* A3_26488, bool idle5_26509, Box* tail3_26506, double u_26507) { 
double x_26557 = ({ double t50799 = ({ Value t50798 = element(get(q2_26494, NM(1582), SITE(31923)), k_26556); (num(t50798) - num(get(me_26486, NM(77), SITE(31924)))); }); (t50799 * num(get(A3_26488->v, NM(114), SITE(31925)))); });
return ((idle5_26509 && (std::fabs(x_26557) < 60.0)) || ((x_26557 > ((-8.0) - num(get(me_26486, NM(58), SITE(31926))))) && less(Value(x_26557), add(add(tail3_26506->v, Value((u_26507 * 7.0))), Value(16.0)), 0)));
}
// function 87408
Value w3019(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26623 = c.fn->held_()[0];  Value e_26626 = c[0]; 
return ({ Obj* t50830 = object(3); copyInto(t50830, e_26626); t50830->put(NM(738), ({ const Value t50831[] = {Value(((num(get(e_26626, NM(53), SITE(31953))) - num(s2_26623)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_220, undefined, t50831, uint32_t(3)); })); t50830->put(NM(901), Value(({ Value t50832 = get(e_26626, NM(901), SITE(31954)); (num(t50832) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_26626, NM(53), SITE(31955))) - num(s2_26623)))) / 8.0)))); }))); Value{t50830}; });
}
// frame 88998
Value f3055(Value K_26868, Value Q2_26869, Value z_26870, Value col_26871, Value lit6_26872) { Globals& G = *now_; 
if (truthy(get(K_26868, NM(1592), SITE(32275)))) {
return undefined;
}
const Value t51292 = K_26868; needObject(t51292); Value c2_26873 = get(t51292, NM(128), SITE(32276)); Value f3_26874 = get(t51292, NM(181), SITE(32277)); Value dz_26875 = get(t51292, NM(285), SITE(32278)); Value PX_26876 = get(t51292, NM(296), SITE(32279)); Value PY_26877 = get(t51292, NM(297), SITE(32280)); Value box10_26878 = get(t51292, NM(82), SITE(32281)); Value right_26879 = get(t51292, NM(300), SITE(32282)); double dx_26880 = ((7.0 * num(z_26870)) / num(f3_26874)); double i0_26881 = (std::floor((num(element(({ const Value t51293[] = {K_26868, z_26870}; call(G.span3_2737, undefined, t51293, uint32_t(2)); }), 0.0)) / dx_26880)) - 1.0); double n3_26882 = (std::ceil(({ double t51295 = (num(right_26879) - num(get(box10_26878, NM(7), SITE(32283)))); (t51295 / ({ double t51294 = (7.0 * num(z_26870)); (t51294 / num(add(z_26870, dz_26875))); })); })) + 3.0); double top2_26883 = (num(get(box10_26878, NM(8), SITE(32284))) - 6.0); Value ys_26884 = Value(array());
bool any2_26885 = false;
{ double i_26890 = 0.0;
for (; (i_26890 < n3_26882); (i_26890 = (i_26890 + 1.0))) {
{
double X_26891 = ((i0_26881 + i_26890) * dx_26880); Value y_26892 = ({ const Value t51297[] = {({ Value t51302 = ({ const Value t51298 = Q2_26869; ({ const Value t51299[] = {Value(X_26891)}; invoke(t51298, NM(364), SITE(32285), t51299, uint32_t(1)); }); }); add(t51302, ({ const Value t51300 = Q2_26869; ({ const Value t51301[] = {Value(X_26891), z_26870}; invoke(t51300, NM(249), SITE(32286), t51301, uint32_t(2)); }); })); }), z_26870}; call(PY_26877, undefined, t51297, uint32_t(2)); });
(void)({ const Value t51303 = ys_26884; ({ const Value t51304[] = {Value(Jmax(top2_26883, num(y_26892)))}; invoke(t51303, NM(2), SITE(32287), t51304, uint32_t(1)); }); });
if (less(y_26892, Value(top2_26883), 1)) {
(void)(any2_26885 = true);
}
}
} }
if (!any2_26885) {
return undefined;
}
Value bottom2_26887 = add(get(K_26868, NM(294), SITE(32288)), Value(4.0));

(void)({ const Value t51305 = c2_26873; invoke(t51305, NM(159), SITE(32289), nullptr, uint32_t(0)); });
(void)f3057(0.0, n3_26882, i0_26881, dx_26880, ys_26884, c2_26873, top2_26883, Q2_26869, z_26870, bottom2_26887, PX_26876);
(void)({ const Value t51306 = c2_26873; ({ const Value t51307[] = {f3056((n3_26882 - 1.0), PX_26876, i0_26881, dx_26880, z_26870), Value((top2_26883 - 9.0))}; invoke(t51306, NM(165), SITE(32290), t51307, uint32_t(2)); }); });
(void)({ const Value t51308 = c2_26873; ({ const Value t51309[] = {f3056(0.0, PX_26876, i0_26881, dx_26880, z_26870), Value((top2_26883 - 9.0))}; invoke(t51308, NM(165), SITE(32291), t51309, uint32_t(2)); }); });
(void)({ const Value t51310 = c2_26873; invoke(t51310, NM(164), SITE(32292), nullptr, uint32_t(0)); });
(void)({ const Value t51313 = ({ const Value t51311 = K_26868; ({ const Value t51312[] = {lit6_26872}; invoke(t51311, NM(233), SITE(32293), t51312, uint32_t(1)); }); }); set(c2_26873, NM(25), t51313, SITE(32294)); t51313; });
(void)({ const Value t51314 = c2_26873; invoke(t51314, NM(161), SITE(32295), nullptr, uint32_t(0)); });
double d_26889 = (3.0 + (900.0 / num(add(z_26870, Value(60.0)))));
(void)({ const Value t51315 = c2_26873; invoke(t51315, NM(159), SITE(32296), nullptr, uint32_t(0)); });
(void)f3057(d_26889, n3_26882, i0_26881, dx_26880, ys_26884, c2_26873, top2_26883, Q2_26869, z_26870, bottom2_26887, PX_26876);
(void)({ const Value t51316 = c2_26873; ({ const Value t51317[] = {f3056((n3_26882 - 1.0), PX_26876, i0_26881, dx_26880, z_26870), Value((top2_26883 - 9.0))}; invoke(t51316, NM(165), SITE(32297), t51317, uint32_t(2)); }); });
(void)({ const Value t51318 = c2_26873; ({ const Value t51319[] = {f3056(0.0, PX_26876, i0_26881, dx_26880, z_26870), Value((top2_26883 - 9.0))}; invoke(t51318, NM(165), SITE(32298), t51319, uint32_t(2)); }); });
(void)({ const Value t51320 = c2_26873; invoke(t51320, NM(164), SITE(32299), nullptr, uint32_t(0)); });
(void)({ const Value t51323 = ({ const Value t51321 = K_26868; ({ const Value t51322[] = {col_26871}; invoke(t51321, NM(233), SITE(32300), t51322, uint32_t(1)); }); }); set(c2_26873, NM(25), t51323, SITE(32301)); t51323; });
(void)({ const Value t51324 = c2_26873; invoke(t51324, NM(161), SITE(32302), nullptr, uint32_t(0)); });
(void)({ const Value t51325 = c2_26873; invoke(t51325, NM(159), SITE(32303), nullptr, uint32_t(0)); });
(void)f3057((d_26889 * 2.6), n3_26882, i0_26881, dx_26880, ys_26884, c2_26873, top2_26883, Q2_26869, z_26870, bottom2_26887, PX_26876);
(void)({ const Value t51326 = c2_26873; ({ const Value t51327[] = {f3056((n3_26882 - 1.0), PX_26876, i0_26881, dx_26880, z_26870), Value((top2_26883 - 9.0))}; invoke(t51326, NM(165), SITE(32304), t51327, uint32_t(2)); }); });
(void)({ const Value t51328 = c2_26873; ({ const Value t51329[] = {f3056(0.0, PX_26876, i0_26881, dx_26880, z_26870), Value((top2_26883 - 9.0))}; invoke(t51328, NM(165), SITE(32305), t51329, uint32_t(2)); }); });
(void)({ const Value t51330 = c2_26873; invoke(t51330, NM(164), SITE(32306), nullptr, uint32_t(0)); });
(void)({ const Value t51335 = ({ const Value t51331 = K_26868; ({ const Value t51332[] = {({ const Value t51333 = K_26868; ({ const Value t51334[] = {col_26871, G.BLACK16_2735, Value(0.22)}; invoke(t51333, NM(234), SITE(32307), t51334, uint32_t(3)); }); })}; invoke(t51331, NM(233), SITE(32308), t51332, uint32_t(1)); }); }); set(c2_26873, NM(25), t51335, SITE(32309)); t51335; });
(void)({ const Value t51336 = c2_26873; invoke(t51336, NM(161), SITE(32310), nullptr, uint32_t(0)); });
(void)({ const Value t51337 = c2_26873; invoke(t51337, NM(159), SITE(32311), nullptr, uint32_t(0)); });
(void)f3057(0.0, n3_26882, i0_26881, dx_26880, ys_26884, c2_26873, top2_26883, Q2_26869, z_26870, bottom2_26887, PX_26876);
(void)({ const Value t51342 = ({ const Value t51338 = K_26868; ({ const Value t51339[] = {({ const Value t51340 = K_26868; ({ const Value t51341[] = {lit6_26872, G.WHITE18_2734, Value(0.3)}; invoke(t51340, NM(234), SITE(32312), t51341, uint32_t(3)); }); }), Value(0.5)}; invoke(t51338, NM(233), SITE(32313), t51339, uint32_t(2)); }); }); set(c2_26873, NM(158), t51342, SITE(32314)); t51342; });
(void)({ const double t51343 = 0.9; set(c2_26873, NM(162), Value(t51343), SITE(32315)); t51343; });
(void)({ const Value t51344 = c2_26873; invoke(t51344, NM(163), SITE(32316), nullptr, uint32_t(0)); });
return undefined;
}
// function 90224
Value w3187(const Call& c) { (void)c;   const Value c2_27688 = c.fn->held_()[0];  Value q2_27713 = c[0]; Value i_27714 = c[1]; 
return ({ const Value t53439 = c2_27688; const Value t53440 = element(t53439, (truthy(i_27714) ? TX(102) : TX(103))); ({ const Value t53441[] = {element(q2_27713, 0.0), element(q2_27713, 1.0)}; call(t53440, t53439, t53441, uint32_t(2)); }); });
}
// flats_ 95342
Value f3460(Value K_29829, Value P14_29830, Value a2_29831, Value w_29832, Value s2_29833, Value X_29834, Value fl_29835, Value Z6_29836) { Globals& G = *now_; if (missing(Z6_29836)) Z6_29836 = Value(G.FZ_3015); 
const Value t57979 = K_29829; needObject(t57979); Value L3_29837 = get(t57979, NM(171), SITE(36292)); Value f3_29838 = ({ const Value t57980[] = {K_29829}; call(G.near6_2235, undefined, t57980, uint32_t(1)); }); double h4_29840 = 2.95; double g_29841 = 3.6; double top2_29842 = (g_29841 + (num(fl_29835) * h4_29840)); Value ti_29843 = ({ Value t57981 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t57981, double(i32((num(f3461(1.0, s2_29833)) * 5.0)) | i32(0.0))); }); double n3_29844 = Jmax(2.0, double(i32((num(w_29832) / 3.4)) | i32(0.0))); bool fine_29845 = ((less(get(get(K_29829, NM(120), SITE(36293)), NM(103), SITE(36294)), Value(0.05), 0) && less(get(L3_29837, NM(263), SITE(36295)), Value(0.4), 1)) && less(({ const Value t57982[] = {K_29829}; call(G.hourOf_2951, undefined, t57982, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t57983[] = {K_29829, P14_29830, X_29834, a2_29831, w_29832, Value(top2_29842), Z6_29836, Value(11.0), ({ const Value t57984[] = {({ const Value t57985 = ti_29843; ({ const Value t57986[] = {Value(function(w3462, "", 1, {}, 2))}; invoke(t57985, NM(16), SITE(36296), t57986, uint32_t(1)); }); })}; call(f3_29838, undefined, t57984, uint32_t(1)); })}; call(G.flank2_3023, undefined, t57983, uint32_t(9)); });
(void)({ const Value t57987 = P14_29830; ({ const Value t57988[] = {a2_29831, Value(0.0), w_29832, Value(top2_29842), ({ const Value t57989[] = {ti_29843}; call(f3_29838, undefined, t57989, uint32_t(1)); })}; invoke(t57987, NM(82), SITE(36297), t57988, uint32_t(5)); }); });
(void)({ const Value t57990[] = {K_29829, P14_29830, add(a2_29831, Value(0.2)), Value(g_29841), Value((num(w_29832) - 0.4)), Value((num(fl_29835) * h4_29840)), Value((n3_29844 * 2.0)), fl_29835, s2_29833, made(SHAPE(531), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_2969, undefined, t57990, uint32_t(10)); });
Value rail3_29846 = ({ const Value t57991[] = {({ const Value t57992 = ti_29843; ({ const Value t57993[] = {Value(function(w3463, "", 1, {}, 2))}; invoke(t57992, NM(16), SITE(36298), t57993, uint32_t(1)); }); })}; call(f3_29838, undefined, t57991, uint32_t(1)); });
{ double e_29850 = 0.0;
for (; less(Value(e_29850), fl_29835, 0); (e_29850 = (e_29850 + 1.0))) {
{
(void)({ const Value t57995 = P14_29830; ({ const Value t57996[] = {add(a2_29831, Value(0.1)), Value(((g_29841 + (e_29850 * h4_29840)) + 0.08)), Value((num(w_29832) - 0.2)), Value(0.92), rail3_29846, Value(false)}; invoke(t57995, NM(82), SITE(36299), t57996, uint32_t(6)); }); });
if (less(get(P14_29830, NM(235), SITE(36300)), Value(5.0), 1)) {
{ double k_29851 = 0.0;
for (; (k_29851 < n3_29844); (k_29851 = (k_29851 + 1.0))) {
{
Value v_29852 = ({ const Value t57998[] = {s2_29833, Value(e_29850), Value((k_29851 + 9.0))}; call(G.hash_224, undefined, t57998, uint32_t(3)); });
if ((fine_29845 && less(v_29852, Value(0.22), 0))) {
(void)({ const Value t57999 = P14_29830; ({ const Value t58000[] = {({ Value t58001 = add(a2_29831, Value(0.4)); add(t58001, Value(((k_29851 * num(w_29832)) / n3_29844))); }), Value(((g_29841 + (e_29850 * h4_29840)) + 0.2)), Value(((num(w_29832) / n3_29844) * 0.5)), Value(0.9), ({ const Value t58002[] = {({ const Value t58003[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_29852) * 4.5))}; call(G.pickOf2_3017, undefined, t58003, uint32_t(2)); })}; call(f3_29838, undefined, t58002, uint32_t(1)); }), Value(false)}; invoke(t57999, NM(82), SITE(36301), t58000, uint32_t(6)); }); });
} else {
if (less(v_29852, Value(0.8), 1)) {
(void)({ const Value t58004 = P14_29830; ({ const Value t58005[] = {({ Value t58006 = add(a2_29831, Value(0.3)); add(t58006, Value((((k_29851 + 0.6) * num(w_29832)) / n3_29844))); }), Value(((g_29841 + (e_29850 * h4_29840)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t58007[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_29838, undefined, t58007, uint32_t(1)); }), Value(false)}; invoke(t58004, NM(82), SITE(36302), t58005, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t58008 = P14_29830; ({ const Value t58009[] = {({ const Value t58012 = ({ const Value t58010 = global(NM(154), SITE(36303)); ({ const Value t58011[] = {made(SHAPE(11), {Value((n3_29844 + 1.0))}), Value(function(w3464, "", 2, {a2_29831, w_29832, Value(n3_29844), Value(g_29841), Value(top2_29842)}, 2))}; invoke(t58010, NM(100), SITE(36304), t58011, uint32_t(2)); }); }); ({ const Value t58013[] = {({ const Value t58014 = global(NM(154), SITE(36305)); ({ const Value t58015[] = {made(SHAPE(11), {fl_29835}), Value(function(w3465, "", 2, {a2_29831, Value(g_29841), Value(h4_29840), w_29832}, 2))}; invoke(t58014, NM(100), SITE(36306), t58015, uint32_t(2)); }); })}; invoke(t58012, NM(386), SITE(36307), t58013, uint32_t(1)); }); }), ({ const Value t58016[] = {K_29829, Value(0.22)}; call(G.shade7_2970, undefined, t58016, uint32_t(2)); }), Value(0.7)}; invoke(t58008, NM(246), SITE(36308), t58009, uint32_t(3)); }); });
(void)({ const Value t58017 = P14_29830; ({ const Value t58018[] = {Value((num(a2_29831) - 0.05)), Value(top2_29842), add(w_29832, Value(0.1)), Value(0.5), ({ const Value t58019[] = {({ const Value t58020 = ti_29843; ({ const Value t58021[] = {Value(function(w3466, "", 1, {}, 2))}; invoke(t58020, NM(16), SITE(36309), t58021, uint32_t(1)); }); })}; call(f3_29838, undefined, t58019, uint32_t(1)); })}; invoke(t58017, NM(82), SITE(36310), t58018, uint32_t(5)); }); });
if (less(f3461(2.0, s2_29833), Value(0.5), 0)) {
(void)({ const Value t58022 = P14_29830; ({ const Value t58023[] = {add(a2_29831, Value((num(w_29832) * 0.3))), Value((top2_29842 + 0.5)), Value(2.6), Value(2.1), ({ const Value t58024[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_29838, undefined, t58024, uint32_t(1)); })}; invoke(t58022, NM(82), SITE(36311), t58023, uint32_t(5)); }); });
}
if (less(f3461(3.0, s2_29833), Value(0.5), 0)) {
{
(void)({ Value t58025 = add(a2_29831, Value(0.2)); double t58026 = (num(w_29832) * 0.5); f3444(K_29829, P14_29830, t58025, t58026, g_29841, add(s2_29833, Value(5.0)), X_29834, undefined); });
(void)({ const Value t58027 = P14_29830; ({ const Value t58028[] = {add(a2_29831, Value((num(w_29832) * 0.56))), Value(0.0), Value((num(w_29832) * 0.4)), Value((g_29841 - 0.6)), ({ const Value t58029 = K_29829; ({ const Value t58030[] = {({ const Value t58031 = K_29829; ({ const Value t58032[] = {({ const Value t58033 = L3_29837; ({ const Value t58034[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t58033, NM(267), SITE(36312), t58034, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t58035[] = {K_29829}; call(G.eve3_2962, undefined, t58035, uint32_t(1)); }))))}; invoke(t58031, NM(234), SITE(36313), t58032, uint32_t(3)); }); })}; invoke(t58029, NM(233), SITE(36314), t58030, uint32_t(1)); }); })}; invoke(t58027, NM(82), SITE(36315), t58028, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t58036 = P14_29830; ({ const Value t58037[] = {add(a2_29831, Value(0.2)), Value(0.0), Value((num(w_29832) - 0.4)), Value((g_29841 - 0.3)), ({ const Value t58038[] = {({ const Value t58039 = ti_29843; ({ const Value t58040[] = {Value(function(w3467, "", 1, {}, 2))}; invoke(t58039, NM(16), SITE(36316), t58040, uint32_t(1)); }); })}; call(f3_29838, undefined, t58038, uint32_t(1)); })}; invoke(t58036, NM(82), SITE(36317), t58037, uint32_t(5)); }); });
(void)({ const Value t58041 = P14_29830; ({ const Value t58042[] = {add(a2_29831, Value((num(w_29832) * 0.4))), Value(0.0), Value((num(w_29832) * 0.2)), Value(2.5), ({ const Value t58043 = K_29829; ({ const Value t58044[] = {({ const Value t58045 = K_29829; ({ const Value t58046[] = {({ const Value t58047 = L3_29837; ({ const Value t58048[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t58047, NM(267), SITE(36318), t58048, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t58049[] = {K_29829}; call(G.eve3_2962, undefined, t58049, uint32_t(1)); }))))}; invoke(t58045, NM(234), SITE(36319), t58046, uint32_t(3)); }); })}; invoke(t58043, NM(233), SITE(36320), t58044, uint32_t(1)); }); })}; invoke(t58041, NM(82), SITE(36321), t58042, uint32_t(5)); }); });
{ double e_29859 = 0.0;
for (; (e_29859 < 3.0); (e_29859 = (e_29859 + 1.0))) {
(void)({ const Value t58051 = P14_29830; ({ const Value t58052[] = {({ const Value t58053[] = {Value(({ double t58054 = (num(s2_29833) * 3.0); (t58054 + e_29859); })), add(a2_29831, Value((num(w_29832) * (0.1 + (0.12 * e_29859))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t58053, uint32_t(7)); }), ({ const Value t58055[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_29838, undefined, t58055, uint32_t(1)); }), Value(false)}; invoke(t58051, NM(245), SITE(36322), t58052, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3460(const Call& c) { (void)c;  return Value(f3460(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 95967
Value w3536(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30300 = c.fn->held_()[0];  Value X_30309 = c[0]; 
return ({ const Value t59207[] = {K_30300, X_30309}; call(G.deckAt_3052, undefined, t59207, uint32_t(2)); });
}
// function 96849
Value w3599(const Call& c) { (void)c;     Value __30834 = c[0]; Value k_30835 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_30835) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_30835) * 17.0) / 11.0))), Value(2.8)})});
}
// base10 101087
Value f3689(Value a2_31544, double b_31545, Value c2_31546, double d2_31547, double k2_31548, Value wall5_31533, Value under12_31539, Value out10_31471, Value L3_31470, Box* y02_31508, Value sc_31469, Value q2_31494, Value v_31506, Value side7_31485, double X_31490) { Globals& G = *now_; 
Value C5_31549 = f3682(({ const Value t62226[] = {wall5_31533, under12_31539, Value(0.55)}; call(G.mixc5_3201, undefined, t62226, uint32_t(3)); }), k2_31548); Value p2_31550 = f3687(a2_31544, b_31545, y02_31508, sc_31469, out10_31471, q2_31494, v_31506, side7_31485, X_31490); Value q3_31551 = f3687(c2_31546, d2_31547, y02_31508, sc_31469, out10_31471, q2_31494, v_31506, side7_31485, X_31490);
double low9_31552 = 0.0;
{ double e_31553 = 1.0;
for (; (e_31553 < 8.0); (e_31553 = (e_31553 + 1.0))) {
{
double u2_31554 = (e_31553 / 8.0);
(void)(low9_31552 = ({ double t62234 = low9_31552; Jmin(t62234, ({ double t62233 = (({ Value t62231 = ({ Value t62230 = ({ const Value t62228[] = {a2_31544, c2_31546, Value(u2_31554)}; call(G.mix3_221, undefined, t62228, uint32_t(3)); }); f3685(t62230, ({ const Value t62229[] = {Value(b_31545), Value(d2_31547), Value(u2_31554)}; call(G.mix3_221, undefined, t62229, uint32_t(3)); }), sc_31469, out10_31471, q2_31494, v_31506, side7_31485, X_31490); }); (num(t62231) - num(get(out10_31471, NM(8), SITE(38348)))); }) - 0.15); (t62233 - num(({ const Value t62232[] = {element(p2_31550, 1.0), element(q3_31551, 1.0), Value(u2_31554)}; call(G.mix3_221, undefined, t62232, uint32_t(3)); }))); })); }));
}
} }
(void)({ const Value t62235 = p2_31550; const Value t62236 = Value(1.0); const Value t62237 = element(t62235, t62236); const Value t62238 = add(t62237, Value(low9_31552)); put(t62235, t62236, t62238); t62238; });
(void)({ const Value t62239 = q3_31551; const Value t62240 = Value(1.0); const Value t62241 = element(t62239, t62240); const Value t62242 = add(t62241, Value(low9_31552)); put(t62239, t62240, t62242); t62242; });
(void)({ const Value t62243 = L3_31470; ({ const Value t62244[] = {p2_31550, q3_31551, f3686(c2_31546, d2_31547, Value(0.25), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), f3686(a2_31544, b_31545, Value(0.25), q2_31494, v_31506, side7_31485, y02_31508, out10_31471), C5_31549, Value(3.0)}; invoke(t62243, NM(1623), SITE(38349), t62244, uint32_t(6)); }); });
return undefined;
}
// function 101252
Value w3691(const Call& c) { (void)c;     Value a2_31579 = c[0]; Value b2_31580 = c[1]; 
return Value(({ Value t62340 = element(a2_31579, 0.0); (num(t62340) - num(element(b2_31580, 0.0))); }));
}
// function 101259
Value w3692(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_31587 = c.fn->held_()[0];  Value v_31598 = c[0]; Value k2_31599 = c[1]; 
return ({ const Value t62341[] = {Value((num(v_31598) / Jmax(0.04, num(element(lit6_31587, k2_31599))))), Value(0.4), Value(2.5)}; call(G.clamp4_220, undefined, t62341, uint32_t(3)); });
}
// half0 102007
double f3744(Value p_31983) { 
return ((num(({ Value t63288 = get(p_31983, NM(1662), SITE(38843)); add(t63288, get(p_31983, NM(1663), SITE(38844))); })) / 2.0) + 1.0);
}
// girth 102015
double f3746(Value p_31990) { 
return (2.75 + ((1.7 * (f3744(p_31990) + 2.95)) * 0.5));
}
// h4 102492
Value f3803(double e_32499, double n3_32451) { Globals& G = *now_; 
return ({ const Value t63719[] = {Value(411.0), Value(n3_32451), Value(e_32499)}; call(G.hash_224, undefined, t63719, uint32_t(3)); });
}
// function 104710
Value w3831(const Call& c) { (void)c;   const Value out10_32650 = c.fn->held_()[0]; const Value L3_32651 = c.fn->held_()[1]; const Value R3_32652 = c.fn->held_()[2];  Value i_32694 = c[0]; Value X_32695 = c[1]; Value h4_32696 = c[2]; 
if (less(({ const Value t64067[] = {Value(0.0)}; call(h4_32696, undefined, t64067, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t64068 = out10_32650; ({ const Value t64069[] = {made(SHAPE(584), {listed({listed({X_32695, L3_32651}), listed({add(X_32695, Value(0.5)), add(Value((-3.0)), ({ const Value t64070[] = {Value(1.0)}; call(h4_32696, undefined, t64070, uint32_t(1)); }))}), listed({add(X_32695, Value(0.2)), R3_32652})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t64068, NM(2), SITE(39239), t64069, uint32_t(1)); }); });
}
return undefined;
}
// tape2 104869
Value f3859(double x_32876, double w_32877, double n3_32878, Value L3_32651, Value R3_32652, Value out10_32650) { 
{ double i_32879 = 0.0;
for (; (i_32879 < 24.0); (i_32879 = (i_32879 + 1.0))) {
{ double j_32880 = 0.0;
for (; (j_32880 < n3_32878); (j_32880 = (j_32880 + 1.0))) {
{
Value o_32881 = add(L3_32651, Value((({ double t64232 = (num(R3_32652) - num(L3_32651)); (t64232 * i_32879); }) / 24.0))); Value e_32882 = add(L3_32651, Value((({ double t64233 = (num(R3_32652) - num(L3_32651)); (t64233 * (i_32879 + 1.0)); }) / 24.0))); double u_32883 = (x_32876 + (j_32880 * w_32877));
(void)({ const Value t64234 = out10_32650; ({ const Value t64235[] = {made(SHAPE(582), {listed({listed({Value(u_32883), o_32881}), listed({Value((u_32883 + w_32877)), o_32881}), listed({Value((u_32883 + w_32877)), e_32882}), listed({Value(u_32883), e_32882})}), (truthy(double(i32(({ double t64236 = i_32879; (t64236 + j_32880); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t64234, NM(2), SITE(39261), t64235, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// lines4 104972
Value f3874(double s2_32957, Value w_32925) { 
Value q2_32958 = ({ const Value t64388 = w_32925; ({ const Value t64389[] = {Value(s2_32957)}; invoke(t64388, NM(116), SITE(39349), t64389, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t64392 = (3.7 * (num(({ Value t64390 = get(q2_32958, NM(115), SITE(39350)); add(t64390, get(q2_32958, NM(235), SITE(39351))); })) - 1.0)); add(Value(t64392), ({ const Value t64391 = get(q2_32958, NM(1306), SITE(39352)); truthy(t64391) ? t64391 : Value(0.0); })); }), Value(1.78))});
}
// near13 105181
Value f3895(Value s2_33115, Value sc_33096, Value out10_33100) { 
Value p_33116 = ({ const Value t64649 = sc_33096; ({ const Value t64650[] = {s2_33115, out10_33100}; invoke(t64649, NM(173), SITE(39458), t64650, uint32_t(2)); }); });
return get(p_33116, NM(1675), SITE(39459));
}
// function 107384
Value w3949(const Call& c) { (void)c;     Value q2_33537 = c[0]; 
return get(q2_33537, NM(96), SITE(40411));
}
// function 107540
Value w3965(const Call& c) { (void)c;     Value q2_33624 = c[0]; 
return Value((Jround((num(element(q2_33624, 1.0)) * 20.0)) / 20.0));
}
// function 107664
Value w3996(const Call& c) { (void)c;   Box* i_33795 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33797 = c[0]; Value y2_33798 = c[1]; Value b_33799 = c[2]; 
return listed({(truthy(double(i32(num(i_33795->v)) & i32(1.0))) ? b_33799 : x_33797), Value((num(y2_33798) * 1.3))});
}
// z 109350
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY5_34734 = c.fn->held_()[0];  Value s2_34743 = c[0]; Value at14_34744 = c[1]; Value t67639 = c[2]; if (t67639.undef()) t67639 = Value(1.0); Value dir_34745 = t67639; 
return ({ const Value t67640[] = {WAY5_34734, at14_34744, dir_34745}; call(G.zOf_235, undefined, t67640, uint32_t(3)); });
}
// mean 112767
Value f4334(Value l_35826, Value p_35827, Value least_35828, Value D9_35783) { 
double a2_35829 = 0.0; double b_35830 = 0.0; double g_35831 = 0.0; double w_35832 = 0.0;
for (Walk t69452(l_35826); t69452.next();) { Value i_35833 = t69452.now();
{
double k_35834 = f4332(i_35833, p_35827, least_35828, D9_35783);
(void)(w_35832 = (w_35832 + k_35834));
(void)(a2_35829 = ({ double t69453 = a2_35829; (t69453 + (num(element(D9_35783, i_35833)) * k_35834)); }));
(void)(b_35830 = ({ double t69454 = b_35830; (t69454 + (num(element(D9_35783, add(i_35833, Value(1.0)))) * k_35834)); }));
(void)(g_35831 = ({ double t69455 = g_35831; (t69455 + (num(element(D9_35783, add(i_35833, Value(2.0)))) * k_35834)); }));
}
}
return (({ double t69459 = w_35832; (t69459 > (num(lengthOf(l_35826, SITE(42993))) * 0.4)); }) ? listed({Value(({ double t69456 = a2_35829; (t69456 / w_35832); })), Value(({ double t69457 = b_35830; (t69457 / w_35832); })), Value(({ double t69458 = g_35831; (t69458 / w_35832); }))}) : null);
}
// function 113766
Value w4530(const Call& c) { (void)c;   const Value s2_36956 = c.fn->held_()[0]; const double N8_36941 = num(c.fn->held_()[1]);  const Value t71083 = listOf(c[0]); Value a2_36972 = element(t71083, 0.0); Value b_36973 = element(t71083, 1.0); 
return f4528(a2_36972, b_36973, s2_36956, N8_36941);
}
// function 113844
Value w4545(const Call& c) { (void)c;     Value v_37053 = c[0]; 
return Value((num(v_37053) / 255.0));
}
// at14 113950
Value f4558(double u_37093, double v_37094, Value a2_37076, Value b_37077, Value d_37079, Value c2_37078) { Globals& G = *now_; 
return listed({({ const Value t71211[] = {({ const Value t71212[] = {element(a2_37076, 0.0), element(b_37077, 0.0), Value(u_37093)}; call(G.I_3623, undefined, t71212, uint32_t(3)); }), ({ const Value t71213[] = {element(d_37079, 0.0), element(c2_37078, 0.0), Value(u_37093)}; call(G.I_3623, undefined, t71213, uint32_t(3)); }), Value(v_37094)}; call(G.I_3623, undefined, t71211, uint32_t(3)); }), ({ const Value t71214[] = {({ const Value t71215[] = {element(a2_37076, 1.0), element(b_37077, 1.0), Value(u_37093)}; call(G.I_3623, undefined, t71215, uint32_t(3)); }), ({ const Value t71216[] = {element(d_37079, 1.0), element(c2_37078, 1.0), Value(u_37093)}; call(G.I_3623, undefined, t71216, uint32_t(3)); }), Value(v_37094)}; call(G.I_3623, undefined, t71214, uint32_t(3)); })});
}
// function 131789
Value w4639(const Call& c) { Globals& G = *now_; (void)c;     const Value t72510 = listOf(c[0]); Value t_37526 = element(t72510, 1.0); 
return ({ const Value t72511[] = {Value(toStr(t_37526))}; call(G.widthOf_4001, undefined, t72511, uint32_t(1)); });
}
// function 132133
Value w4658(const Call& c) { Globals& G = *now_; (void)c;   const double X_37592 = num(c.fn->held_()[0]);  Value q2_37598 = c[0]; 
return Value(({ double t72596 = std::fabs((num(get(q2_37598, NM(77), SITE(44601))) - X_37592)); (t72596 < (G.APART_321 + 8.0)); }));
}
// V3 136554
Value f4691(Value a2_37821, Value b_37822, double s2_37818, double y_37819) { 
return glue({TX(1643), Value((num(a2_37821) * s2_37818)), TX(1), Value((y_37819 + 2.4)), TX(2604), Value(((less(b_37822, a2_37821, 1) ? 2.4 : (-2.4)) * s2_37818)), TX(2605), Value(((num(b_37822) - (less(b_37822, a2_37821, 1) ? 2.4 : (-2.4))) * s2_37818)), TX(1), Value(y_37819), TX(2606), Value(((less(b_37822, a2_37821, 1) ? 2.4 : (-2.4)) * s2_37818)), TX(2607), Value(((less(b_37822, a2_37821, 1) ? 2.4 : (-2.4)) * s2_37818)), TX(2608), Value(((num(b_37822) - 1.0) * s2_37818)), TX(1), Value((y_37819 + 14.0)), TX(2495), Value((num(add(a2_37821, Value(1.0))) * s2_37818)), TX(1), Value((y_37819 + 14.0)), TX(2496)});
}
// plan8 151371
Value f4840(Value s2_38753, Value c2_38754, Value k_38755, Value base10_38756, Box* ready7_38568, Box* ch2_38573, Box* cap4_38584, Box* cond2_38575, Box* ours3_38577, Box* sec7_38589, Box* par_38590, Box* money2_38586, Box* stamp3_38566, Box* needs2_38591, Value K_38553, Box* GEAR2_38557) { Globals& G = *now_; 
Value q2_38757 = element(G.KITS_90, k_38755); Value mine5_38758 = ({ const Value t74924 = f4852(s2_38753); ({ const Value t74925[] = {Value(function(w4841, "", 1, {k_38755}, 2))}; invoke(t74924, NM(52), SITE(46341), t74925, uint32_t(1)); }); }); Value off3_38759 = (truthy(f4856(s2_38753, c2_38754, stamp3_38566)) ? (truthy(get(c2_38754, NM(1953), SITE(46345))) ? TX(2817) : (({ Value t74929 = ({ Value t74927; t74927 = ({ const Value t74928 = get(s2_38753, NM(1954), SITE(46342)); if (t74928.none()) goto L74926; get(t74928, NM(101), SITE(46343)); }); L74926: t74927; }); equal(t74929, get(c2_38754, NM(49), SITE(46344))); }) ? TX(2834) : TX(2))) : TX(2804)); Value donors_38760 = ({ const Value t74930 = get(s2_38753, NM(1389), SITE(46346)); ({ const Value t74931[] = {Value(function(w4842, "", 1, {c2_38754, q2_38757, Value(reinterpret_cast<uint64_t>(ready7_38568), 0), s2_38753}, 2))}; invoke(t74930, NM(52), SITE(46347), t74931, uint32_t(1)); }); }); Value g_38761 = get(base10_38756, NM(1950), SITE(46348));
if (truthy(lengthOf(mine5_38758, SITE(46349)))) {
(void)({ const Value t74932 = g_38761; ({ const Value t74933[] = {made(SHAPE(704), {TX(2835), TX(2836), ({ const Value t74934 = mine5_38758; ({ const Value t74935[] = {Value(function(w4843, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38573), 0), c2_38754, Value(reinterpret_cast<uint64_t>(cap4_38584), 0), q2_38757, Value(reinterpret_cast<uint64_t>(cond2_38575), 0), off3_38759}, 2))}; invoke(t74934, NM(16), SITE(46350), t74935, uint32_t(1)); }); })})}; invoke(t74932, NM(2), SITE(46351), t74933, uint32_t(1)); }); });
}
(void)({ const Value t74936 = g_38761; ({ const Value t74937[] = {made(SHAPE(704), {(truthy(lengthOf(mine5_38758, SITE(46352))) ? TX(2837) : TX(2838)), (truthy(lengthOf(mine5_38758, SITE(46353))) ? TX(2) : TX(2839)), ({ Arr* t74938 = array(2); spread(t74938, ({ const Value t74939 = listed({TX(2840), TX(2841)}); ({ const Value t74940[] = {Value(function(w4844, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38573), 0), q2_38757, c2_38754, k_38755, s2_38753, off3_38759}, 2))}; invoke(t74939, NM(16), SITE(46354), t74940, uint32_t(1)); }); })); spread(t74938, ({ const Value t74941 = donors_38760; ({ const Value t74942[] = {Value(function(w4845, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38573), 0), Value(reinterpret_cast<uint64_t>(ours3_38577), 0), c2_38754, k_38755, q2_38757, s2_38753, off3_38759}, 2))}; invoke(t74941, NM(16), SITE(46355), t74942, uint32_t(1)); }); })); Value{t74938}; })})}; invoke(t74936, NM(2), SITE(46356), t74937, uint32_t(1)); }); });
(void)({ const Value t74943 = g_38761; ({ const Value t74944[] = {({ Value t74945 = Value(array()); f4915(k_38755, t74945, (truthy(lengthOf(mine5_38758, SITE(46357))) ? TX(2736) : TX(2)), Value(false), money2_38586); })}; invoke(t74943, NM(2), SITE(46358), t74944, uint32_t(1)); }); });
return ({ Obj* t74946 = object(6); copyInto(t74946, base10_38756); t74946->put(NM(419), Value(0.0)); t74946->put(NM(1933), get(q2_38757, NM(64), SITE(46359))); t74946->put(NM(37), ({ const Value t74947 = glue({get(q2_38757, NM(37), SITE(46360)), TX(197), f4917(s2_38753, c2_38754, get(q2_38757, NM(927), SITE(46361)), needs2_38591, par_38590, K_38553, sec7_38589, GEAR2_38557)}); invoke(t74947, NM(1054), SITE(46362), nullptr, uint32_t(0)); })); t74946->put(NM(533), listed({TX(1110), Value(toStr(get(c2_38754, NM(49), SITE(46363))))})); t74946->put(NM(1830), listed({listed({TX(2811), glue({({ const Value t74948[] = {({ const Value t74949[] = {get(c2_38754, NM(110), SITE(46364))}; call(par_38590->v, undefined, t74949, uint32_t(1)); })}; call(sec7_38589->v, undefined, t74948, uint32_t(1)); }), TX(2676)})}), listed({TX(2842), glue({({ const Value t74950[] = {({ const Value t74951[] = {get(q2_38757, NM(927), SITE(46365))}; call(par_38590->v, undefined, t74951, uint32_t(1)); })}; call(sec7_38589->v, undefined, t74950, uint32_t(1)); }), TX(2676)})}), listed({TX(2843), Value(toStr(({ const Value t74952[] = {k_38755}; call(G.eveningsOf_4569, undefined, t74952, uint32_t(1)); })))}), listed({TX(2844), ({ const Value t74953[] = {({ const Value t74954[] = {k_38755}; call(G.partsOf2_4568, undefined, t74954, uint32_t(1)); })}; call(money2_38586->v, undefined, t74953, uint32_t(1)); })})})); Value{t74946}; });
}
// willing 151249
Value f4911(Value s2_38934, Box* own8_38567, Box* stamp3_38566) { Globals& G = *now_; 
Value d_38935 = get(get(s2_38934, NM(1920), SITE(46840)), NM(1923), SITE(46841)); Value c2_38936 = ({ const Value t75447 = d_38935; !truthy(t75447) ? t75447 : ({ const Value t75446[] = {s2_38934, get(d_38935, NM(49), SITE(46842))}; call(own8_38567->v, undefined, t75446, uint32_t(2)); }); });
return ({ const Value t75458 = ({ const Value t75453 = ({ const Value t75452 = ({ const Value t75451 = ({ const bool t75448 = !!truthy(c2_38936); !t75448 ? Value(t75448) : f4856(s2_38934, c2_38936, stamp3_38566); }); !truthy(t75451) ? t75451 : Value(({ Value t75450 = get(c2_38936, NM(110), SITE(46843)); equal(t75450, get(({ Value t75449 = G.DOOMED_91; element(t75449, get(d_38935, NM(135), SITE(46844))); }), NM(6), SITE(46845))); })); }); !truthy(t75452) ? t75452 : Value(!truthy(get(c2_38936, NM(385), SITE(46846)))); }); !truthy(t75453) ? t75453 : Value(!truthy(get(c2_38936, NM(1953), SITE(46847)))); }); !truthy(t75458) ? t75458 : Value(({ Value t75457 = ({ Value t75455; t75455 = ({ const Value t75456 = get(s2_38934, NM(1954), SITE(46848)); if (t75456.none()) goto L75454; get(t75456, NM(101), SITE(46849)); }); L75454: t75455; }); !equal(t75457, get(c2_38936, NM(49), SITE(46850))); })); });
}
// finish 153566
Value f5066(Value s2_39478, Value car3_39479, Value what_39480, Value chance_39481, Value who4_39482) { Globals& G = *now_; 
Value c2_39483 = ({ Value t76978 = G.CARS4_4610; element(t76978, get(car3_39479, NM(110), SITE(48202))); }); Value f3_39484 = element(G.FAULTS_4632, what_39480); Value bad_39485 = ({ const Value t76979[] = {s2_39478, chance_39481}; call(G.hit_4606, undefined, t76979, uint32_t(2)); }); double top2_39486 = (truthy(bad_39485) ? 80.0 : 97.0);
Value t_39487 = TX(2);
Value g_39488 = ({ const Value t76985 = ({ Value t76981; t76981 = ({ const Value t76984 = ({ const Value t76982 = get(car3_39479, NM(1906), SITE(48203)); ({ const Value t76983[] = {Value(function(w5067, "", 1, {what_39480}, 2))}; invoke(t76982, NM(355), SITE(48204), t76983, uint32_t(1)); }); }); if (t76984.none()) goto L76980; get(t76984, NM(236), SITE(48205)); }); L76980: t76981; }); !t76985.none() ? t76985 : Value(1.0); });
if (truthy(({ const Value t76986 = listed({TX(3195), TX(3186), TX(3185)}); ({ const Value t76987[] = {what_39480}; invoke(t76986, NM(277), SITE(48206), t76987, uint32_t(1)); }); }))) {
(void)({ const double t76988 = 0.0; set(car3_39479, NM(1054), Value(t76988), SITE(48207)); t76988; });
}

if (truthy(f3_39484)) {
{
(void)({ const Value t76991 = ({ const Value t76989 = get(car3_39479, NM(1906), SITE(48208)); ({ const Value t76990[] = {Value(function(w5070, "", 1, {what_39480}, 2))}; invoke(t76989, NM(52), SITE(48209), t76990, uint32_t(1)); }); }); set(car3_39479, NM(1906), t76991, SITE(48210)); t76991; });
if (equal(what_39480, TX(2741))) {
(void)({ const double t76992 = top2_39486; set(car3_39479, NM(1913), Value(t76992), SITE(48211)); t76992; });
}
if (equal(what_39480, TX(1220))) {
(void)({ const double t76993 = top2_39486; set(car3_39479, NM(1915), Value(t76993), SITE(48212)); t76993; });
}
if (equal(what_39480, TX(3019))) {
(void)({ const double t76995 = Jround(({ Value t76994 = get(car3_39479, NM(1834), SITE(48213)); Jmax(num(t76994), (44.0 + (18.0 * num(g_39488)))); })); set(car3_39479, NM(1834), Value(t76995), SITE(48214)); t76995; });
}
(void)(t_39487 = glue({get(({ const Value t76996[] = {what_39480, get(car3_39479, NM(110), SITE(48215))}; call(G.faultOf_4642, undefined, t76996, uint32_t(2)); }), NM(64), SITE(48216)), TX(3196)}));
}
}
if (equal(what_39480, TX(3195))) {
{
(void)f5068(TX(2744), car3_39479);
(void)({ const double t76998 = Jround(({ Value t76997 = get(car3_39479, NM(1834), SITE(48217)); Jmax(num(t76997), (truthy(bad_39485) ? 66.0 : 80.0)); })); set(car3_39479, NM(1834), Value(t76998), SITE(48218)); t76998; });
if (!equal(get(c2_39483, NM(56), SITE(48219)), TX(1159))) {
(void)({ const double t76999 = Jmax(0.0, Jmin(num(get(car3_39479, NM(1498), SITE(48220))), 550.0)); set(car3_39479, NM(1498), Value(t76999), SITE(48221)); t76999; });
}
(void)(t_39487 = (equal(get(c2_39483, NM(56), SITE(48222)), TX(1159)) ? TX(3197) : TX(3198)));
}
}
if (equal(what_39480, TX(3186))) {
{
(void)f5068(TX(2744), car3_39479);
(void)({ const double t77000 = (truthy(bad_39485) ? 88.0 : 100.0); set(car3_39479, NM(1834), Value(t77000), SITE(48223)); t77000; });
(void)({ const double t77001 = (equal(get(c2_39483, NM(56), SITE(48224)), TX(1159)) ? 9999.0 : 0.0); set(car3_39479, NM(1498), Value(t77001), SITE(48225)); t77001; });
(void)({ const Value t77002 = null; set(car3_39479, NM(585), t77002, SITE(48226)); t77002; });
(void)(t_39487 = (equal(get(c2_39483, NM(56), SITE(48228)), TX(1159)) ? TX(3199) : glue({TX(3200), ({ const Value t77003[] = {get(car3_39479, NM(110), SITE(48227)), TX(3201), TX(3202)}; call(G.by2_4627, undefined, t77003, uint32_t(3)); }), TX(2794)})));
}
}
if (equal(what_39480, TX(3185))) {
{
(void)f5068(TX(2744), car3_39479);
(void)eraseName(car3_39479, NM(1955));
(void)({ const Value t77004 = null; set(car3_39479, NM(585), t77004, SITE(48229)); t77004; });
(void)({ const double t77006 = Jround(num(({ const Value t77005[] = {s2_39478, Value(42.0), Value(78.0)}; call(G.between5_4605, undefined, t77005, uint32_t(3)); }))); set(car3_39479, NM(1834), Value(t77006), SITE(48230)); t77006; });
(void)({ const double t77007 = 9999.0; set(car3_39479, NM(1498), Value(t77007), SITE(48231)); t77007; });
if (truthy(({ const Value t77008[] = {s2_39478, Value(0.3)}; call(G.hit_4606, undefined, t77008, uint32_t(2)); }))) {
(void)({ const Value t77009 = get(car3_39479, NM(1906), SITE(48232)); ({ const Value t77010[] = {made(SHAPE(692), {({ const Value t77011[] = {s2_39478, (truthy(({ const Value t77012 = get(get(G.FAULTS_4632, NM(1802), SITE(48233)), NM(295), SITE(48234)); ({ const Value t77013[] = {({ const Value t77014[] = {get(car3_39479, NM(110), SITE(48235))}; call(G.engineOf_88, undefined, t77014, uint32_t(1)); })}; invoke(t77012, NM(277), SITE(48236), t77013, uint32_t(1)); }); })) ? listed({TX(3203), TX(3019)}) : listed({TX(3204), TX(3205), TX(763), TX(3019)}))}; call(G.pick4_4604, undefined, t77011, uint32_t(2)); }), Value(false)})}; invoke(t77009, NM(2), SITE(48237), t77010, uint32_t(1)); }); });
}
if (truthy(({ const Value t77015[] = {car3_39479, TX(3019)}; call(G.has7_4681, undefined, t77015, uint32_t(2)); }))) {
(void)({ const double t77016 = Jmin(num(get(car3_39479, NM(1834), SITE(48238))), 40.0); set(car3_39479, NM(1834), Value(t77016), SITE(48239)); t77016; });
}
(void)(t_39487 = TX(3206));
}
}
if (equal(what_39480, TX(51))) {
{
(void)f5068(TX(51), car3_39479);
(void)({ const double t77017 = top2_39486; set(car3_39479, NM(1841), Value(t77017), SITE(48240)); t77017; });
(void)(t_39487 = TX(3207));
}
}
if (equal(what_39480, TX(2721))) {
{
(void)f5068(TX(2901), car3_39479);
(void)({ const double t77018 = top2_39486; set(car3_39479, NM(1913), Value(t77018), SITE(48241)); t77018; });
(void)(t_39487 = TX(3208));
}
}
if (equal(what_39480, TX(2719))) {
{
(void)f5068(TX(2745), car3_39479);
(void)({ const double t77019 = top2_39486; set(car3_39479, NM(1915), Value(t77019), SITE(48242)); t77019; });
(void)(t_39487 = TX(3209));
}
}
if (equal(what_39480, TX(1446))) {
{
(void)({ const double t77022 = ({ Value t77021 = get(car3_39479, NM(6), SITE(48243)); Jmax(num(t77021), (truthy(({ const bool t77020 = equal(who4_39482, TX(2877)); t77020 ? Value(t77020) : bad_39485; })) ? 78.0 : 92.0)); }); set(car3_39479, NM(6), Value(t77022), SITE(48244)); t77022; });
(void)({ const Value t77025 = ({ const Value t77023 = get(car3_39479, NM(1906), SITE(48245)); ({ const Value t77024[] = {Value(function(w5071, "", 1, {}, 2))}; invoke(t77023, NM(52), SITE(48246), t77024, uint32_t(1)); }); }); set(car3_39479, NM(1906), t77025, SITE(48247)); t77025; });
(void)(t_39487 = TX(3210));
}
}
if (truthy(({ const Value t77026 = listed({TX(3195), TX(3186), TX(3185)}); ({ const Value t77027[] = {what_39480}; invoke(t77026, NM(277), SITE(48248), t77027, uint32_t(1)); }); }))) {
(void)({ const double t77028 = (equal(who4_39482, TX(2879)) ? 0.8 : ((equal(who4_39482, TX(2873)) && less(get(s2_39478, NM(1966), SITE(48249)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_39479, NM(1914), Value(t77028), SITE(48250)); t77028; });
}
if (truthy(bad_39485)) {
(void)({ const Value t77029 = get(car3_39479, NM(1906), SITE(48251)); ({ const Value t77030[] = {made(SHAPE(692), {TX(3211), Value(false)})}; invoke(t77029, NM(2), SITE(48252), t77030, uint32_t(1)); }); });
}
(void)({ const Value t77031[] = {s2_39478, who4_39482, get(car3_39479, NM(110), SITE(48253)), get(({ const Value t77032[] = {what_39480, get(car3_39479, NM(110), SITE(48254))}; call(G.jobOf_4643, undefined, t77032, uint32_t(2)); }), NM(64), SITE(48255)), ({ const Value t77033 = element(G.BENCH2_4782, what_39480); truthy(t77033) ? t77033 : listed({TX(3212)}); }), Value((5.0 + (3.0 * num(({ const Value t77034 = listed({TX(3186), TX(3185), TX(51), TX(1446)}); ({ const Value t77035[] = {what_39480}; invoke(t77034, NM(277), SITE(48256), t77035, uint32_t(1)); }); }))))), bad_39485}; call(G.show3_4783, undefined, t77031, uint32_t(7)); });
return t_39487;
}
// function 156361
Value w5230(const Call& c) { (void)c;   const Value d_40040 = c.fn->held_()[0];  Value q2_40050 = c[0]; 
return Value((num(q2_40050) * (0.2 + (0.8 * num(d_40040)))));
}
// put6 157111
Value f5303(Value id_40312, Value x_40313, double y_40314, Value on13_40315, Value more7_40316, Value W8_40303) { Globals& G = *now_; 
const Value t79920 = listOf(({ const Value t79919 = ({ const Value t79918 = ({ Value t79911; t79911 = ({ const Value t79912 = more7_40316; if (t79912.none()) goto L79910; get(t79912, NM(177), SITE(50891)); }); L79910: t79911; }); truthy(t79918) ? t79918 : ({ Value t79917 = G.SIZE4_4908; element(t79917, ({ const Value t79916 = ({ Value t79914; t79914 = ({ const Value t79915 = more7_40316; if (t79915.none()) goto L79913; get(t79915, NM(2163), SITE(50892)); }); L79913: t79914; }); truthy(t79916) ? t79916 : id_40312; })); }); }); truthy(t79919) ? t79919 : listed({Value(0.3), Value(0.3)}); })); Value w_40317 = element(t79920, 0.0); Value h4_40318 = element(t79920, 1.0);
(void)({ const Value t79921 = W8_40303; ({ const Value t79922[] = {({ Obj* t79923 = object(7); t79923->put(NM(49), id_40312); t79923->put(NM(7), x_40313); t79923->put(NM(8), Value(y_40314)); t79923->put(NM(4), w_40317); t79923->put(NM(182), h4_40318); t79923->put(NM(101), on13_40315); copyInto(t79923, more7_40316); Value{t79923}; })}; invoke(t79921, NM(2), SITE(50893), t79922, uint32_t(1)); }); });
return undefined;
}
// view 157504
Value w5336(const Call& c) { (void)c;   const double cut3_40429 = num(c.fn->held_()[0]); const Value ex_40430 = c.fn->held_()[1]; const double d_40431 = num(c.fn->held_()[2]); const Value a2_40426 = c.fn->held_()[3];  Value t_40434 = c[0]; 
return (less(t_40434, Value(cut3_40429), 0) ? listed({add(ex_40430, Value((d_40431 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t80125 = a2_40426; ({ const Value t80126[] = {t_40434}; invoke(t80125, NM(322), SITE(51035), t80126, uint32_t(1)); }); }));
}
// function 158966
Value w5475(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40808 = c.fn->held_()[0];  Value p3_40919 = c[0]; 
return ({ const Value t81496[] = {p3_40919, Value(0.16), ({ const Value t81497[] = {TX(4037)}; call(dim12_40808, undefined, t81497, uint32_t(1)); })}; call(G.spanner_1527, undefined, t81496, uint32_t(3)); });
}
// function 159582
Value w5503(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41022 = c[0]; 
return ({ const Value t81840[] = {p2_41022, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4212), TX(3847)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4218), TX(4243)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4244), TX(4000)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4166), TX(4245)})})}; call(G.tins_1540, undefined, t81840, uint32_t(2)); });
}
// function 159704
Value w5532(const Call& c) { (void)c;     Value p2_41069 = c[0]; 
return ({ const Value t82026 = p2_41069; ({ const Value t82027[] = {Value(0.0), Value(0.0), Value(function(w5533, "", 1, {}, 2)), Value((-0.02))}; invoke(t82026, NM(431), SITE(52015), t82027, uint32_t(4)); }); });
}
// function 159713
Value w5536(const Call& c) { (void)c;     Value p3_41075 = c[0]; 
(void)({ const Value t82043 = p3_41075; ({ const Value t82044[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value(0.0), Value(1.42)})}), TX(4065), Value(0.07)}; invoke(t82043, NM(255), SITE(52022), t82044, uint32_t(3)); }); });
(void)({ const Value t82045 = p3_41075; ({ const Value t82046[] = {listed({listed({Value(0.09), Value(0.1)}), listed({Value(0.09), Value(1.24)})}), TX(4065), Value(0.055)}; invoke(t82045, NM(255), SITE(52023), t82046, uint32_t(3)); }); });
(void)({ const Value t82047 = p3_41075; ({ const Value t82048[] = {Value((-0.06)), Value(0.02), Value(0.24), Value(0.06), TX(4302)}; invoke(t82047, NM(126), SITE(52024), t82048, uint32_t(5)); }); });
(void)({ const Value t82049 = p3_41075; ({ const Value t82050[] = {Value(0.15), Value(0.035), Value(0.035), TX(210)}; invoke(t82049, NM(112), SITE(52025), t82050, uint32_t(4)); }); });
(void)({ const Value t82051 = p3_41075; ({ const Value t82052[] = {TX(4303), Value(0.045), Value(0.7), Value(0.05), TX(4304)}; invoke(t82051, NM(122), SITE(52026), t82052, uint32_t(5)); }); });
return undefined;
}
// diesel 160204
Value f5558(Value p_41146, Value s2_41147) { Globals& G = *now_; if (missing(s2_41147)) s2_41147 = Value(object()); 
(void)({ const Value t82224 = p_41146; ({ const Value t82225[] = {Value(0.0), Value(0.0), Value(function(w5559, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t82224, NM(431), SITE(52133), t82225, uint32_t(6)); }); });
double a2_41148 = (-0.66);
{ double n3_41151 = 0.0;
for (; (n3_41151 < 9.0); (n3_41151 = (n3_41151 + 1.0))) {
(void)({ const Value t82227 = p_41146; ({ const Value t82228[] = {Value(((a2_41148 + 0.06) + (n3_41151 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4346), Value(0.0)}; invoke(t82227, NM(126), SITE(52134), t82228, uint32_t(6)); }); });
} }
Value R3_41149 = ({ const Value t82229[] = {Value(9.0)}; call(G.rng6_5085, undefined, t82229, uint32_t(1)); });
if (!equal(get(s2_41147, NM(971), SITE(52135)), Value(0.0))) {
{ double n3_41152 = 0.0;
for (; (n3_41152 < 4.0); (n3_41152 = (n3_41152 + 1.0))) {
{
double x_41153 = (((a2_41148 + 0.19) + (n3_41152 * 0.135)) + 0.02);
(void)({ const Value t82231 = p_41146; ({ const Value t82232[] = {Value((x_41153 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R3_41149, undefined, nullptr, uint32_t(0)))))), TX(4335), Value(0.0)}; invoke(t82231, NM(126), SITE(52136), t82232, uint32_t(6)); }); });
{ double e_41154 = 0.0;
for (; (e_41154 < 7.0); (e_41154 = (e_41154 + 1.0))) {
{
double q2_41155 = ((x_41153 - 0.012) + (e_41154 * 0.008)); double h4_41156 = (0.06 + (0.11 * num(call(R3_41149, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t82234 = p_41146; ({ const Value t82235[] = {glue({TX(1643), Value(q2_41155), TX(4347), Value((q2_41155 + 0.01)), TX(197), Value((0.3 + (h4_41156 * 0.6))), TX(197), Value((q2_41155 + ((num(call(R3_41149, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(197), Value((0.3 + h4_41156))}), Value(0.0), (truthy(double(i32(e_41154) & i32(1.0))) ? TX(4348) : TX(4349)), Value(0.007)}; invoke(t82234, NM(217), SITE(52137), t82235, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t82236 = p_41146; ({ const Value t82237[] = {Value((a2_41148 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1665), Value(0.0), Value(0.01)}; invoke(t82236, NM(126), SITE(52138), t82237, uint32_t(7)); }); });
(void)({ const Value t82238 = p_41146; ({ const Value t82239[] = {glue({TX(1643), Value((a2_41148 + 1.05)), TX(4350), Value((a2_41148 + 1.17)), TX(4351)}), Value(0.0), TX(1665), Value(0.009)}; invoke(t82238, NM(217), SITE(52139), t82239, uint32_t(4)); }); });
(void)({ const Value t82240 = p_41146; ({ const Value t82241[] = {Value((a2_41148 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1676), Value(0.0)}; invoke(t82240, NM(126), SITE(52140), t82241, uint32_t(6)); }); });
{ double n3_41157 = 0.0;
for (; (n3_41157 < 12.0); (n3_41157 = (n3_41157 + 1.0))) {
{
double x_41158 = ((a2_41148 + 0.1) + (num(call(R3_41149, undefined, nullptr, uint32_t(0))) * 1.1)); double y_41159 = (0.675 + (num(call(R3_41149, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t82243 = p_41146; ({ const Value t82244[] = {listed({listed({Value(x_41158), Value(y_41159)}), listed({Value(((x_41158 + 0.03) + (num(call(R3_41149, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_41159 + ((num(call(R3_41149, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1664), Value(0.004)}; invoke(t82243, NM(183), SITE(52141), t82244, uint32_t(3)); }); });
}
} }
for (Walk t82245(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t82245.next();) { const Value t82246 = listOf(t82245.now()); Value n3_41160 = element(t82246, 0.0); Value x_41161 = element(t82246, 1.0);
(void)({ const Value t82247 = p_41146; ({ const Value t82248[] = {add(Value(a2_41148), x_41161), Value(0.71), Value(function(w5560, "", 1, {n3_41160}, 2))}; invoke(t82247, NM(431), SITE(52142), t82248, uint32_t(3)); }); });
}
return undefined;
}
// view 160907
Value w5612(const Call& c) { Globals& G = *now_; (void)c;   const double x02_41298 = num(c.fn->held_()[0]); const double mid5_41300 = num(c.fn->held_()[1]);  Value t_41301 = c[0]; 
return (truthy(({ const Value t82668[] = {t_41301, Value(7.4), Value(10.6)}; call(G.on6_5084, undefined, t82668, uint32_t(3)); })) ? listed({Value((x02_41298 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t82664[] = {Value((mid5_41300 - 0.45)), Value(mid5_41300), ({ const Value t82665[] = {t_41301, Value(4.0), Value(5.4)}; call(G.S19_5083, undefined, t82665, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82664, uint32_t(3)); }), Value(1.15), ({ const Value t82666[] = {Value(1.12), Value(1.3), ({ const Value t82667[] = {t_41301, Value(4.0), Value(5.4)}; call(G.S19_5083, undefined, t82667, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82666, uint32_t(3)); })}));
}
// function 160938
Value w5622(const Call& c) { (void)c;   const double j_41337 = num(c.fn->held_()[0]);  Value p2_41341 = c[0]; 
{ double n3_41342 = 0.0;
for (; (n3_41342 < 3.0); (n3_41342 = (n3_41342 + 1.0))) {
(void)({ const Value t82722 = p2_41341; ({ const Value t82723[] = {Value(0.0), Value(((0.1 + (n3_41342 * 0.08)) + j_41337)), Value(0.1), Value(0.6), Value(2.5), glue({TX(4399), Value((0.3 - (n3_41342 * 0.08))), TX(21)}), Value(0.012)}; invoke(t82722, NM(175), SITE(52399), t82723, uint32_t(7)); }); });
} }
return undefined;
}
// fx 161144
Value w5702(const Call& c) { (void)c;   const double hit2_41550 = num(c.fn->held_()[0]); const Value t_41558 = c.fn->held_()[1];  Value x__41571 = c[0]; Value V3_41572 = c[1]; 
{ double n3_41573 = 0.0;
for (; (n3_41573 < 10.0); (n3_41573 = (n3_41573 + 1.0))) {
{
double s2_41574 = ((n3_41573 / 10.0) * hit2_41550); double u_41575 = ((num(t_41558) - s2_41574) / 1.7);
if (((u_41575 > 0.0) && (u_41575 < 1.0))) {
(void)({ Value t83086 = ({ const Value t83083 = V3_41572; ({ const Value t83084[] = {Value((f5693(Value(s2_41574), hit2_41550) + 0.2))}; invoke(t83083, NM(83), SITE(52678), t83084, uint32_t(1)); }); }); double t83087 = ({ Value t83085 = get(V3_41572, NM(8), SITE(52679)); (num(t83085) - ((0.15 + (u_41575 * 0.6)) * num(get(V3_41572, NM(135), SITE(52680))))); }); double t83088 = ((0.2 + (u_41575 * 0.5)) * num(get(V3_41572, NM(135), SITE(52681)))); Value t83089 = listed({Value(206.0), Value(184.0), Value(138.0)}); f66(x__41571, t83086, Value(t83087), t83088, t83089, Value((0.55 * (1.0 - u_41575))), Value(n3_41573)); });
}
}
} }
return undefined;
}
// function 161232
Value w5725(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41646 = c[0]; 
return ({ const Value t83225[] = {p2_41646, Value(1.15)}; call(G.bow3_5121, undefined, t83225, uint32_t(2)); });
}
// function 161378
Value w5751(const Call& c) { (void)c;   const Value X_41766 = c.fn->held_()[0]; const double py2_41767 = num(c.fn->held_()[1]); const Value hot3_41765 = c.fn->held_()[2];  Value x_41773 = c[0]; Value V3_41774 = c[1]; Value X__41775 = c[2]; 
(void)({ const Value t83418 = x_41773; invoke(t83418, NM(31), SITE(52918), nullptr, uint32_t(0)); });
(void)({ const Value t83419 = TX(296); set(x_41773, NM(220), t83419, SITE(52919)); t83419; });
Value cx_41776 = ({ const Value t83420[] = {Value((num(X_41766) - 1.05))}; call(X__41775, undefined, t83420, uint32_t(1)); }); double y_41777 = ({ Value t83421 = get(V3_41774, NM(8), SITE(52920)); (num(t83421) - ((py2_41767 - 0.3) * num(get(V3_41774, NM(135), SITE(52921))))); });
(void)({ double t83422 = (0.85 * num(get(V3_41774, NM(135), SITE(52922)))); double t83423 = (0.5 * num(get(V3_41774, NM(135), SITE(52923)))); Value t83424 = listed({Value(255.0), Value(96.0), Value(30.0)}); f1760(x_41773, cx_41776, Value(y_41777), Value(t83422), Value(t83423), t83424, Value((0.4 * num(hot3_41765)))); });
(void)({ double t83426 = ({ Value t83425 = get(V3_41774, NM(8), SITE(52924)); (num(t83425) - ((py2_41767 - 0.06) * num(get(V3_41774, NM(135), SITE(52925))))); }); double t83427 = (0.55 * num(get(V3_41774, NM(135), SITE(52926)))); double t83428 = (0.12 * num(get(V3_41774, NM(135), SITE(52927)))); Value t83429 = listed({Value(255.0), Value(170.0), Value(90.0)}); f1760(x_41773, cx_41776, Value(t83426), Value(t83427), Value(t83428), t83429, Value((0.55 * num(hot3_41765)))); });
(void)({ const Value t83430 = x_41773; invoke(t83430, NM(38), SITE(52928), nullptr, uint32_t(0)); });
return undefined;
}
// at 161520
Value w5769(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_41864 = c.fn->held_()[0]; const Value cy_41865 = c.fn->held_()[1]; const Value c2_41862 = c.fn->held_()[2]; const Value mx_41866 = c.fn->held_()[3];  Value t_41867 = c[0]; 
double u_41868 = ({ Value t83641 = ({ const Value t83639[] = {t_41867, Value(0.7), Value(1.2)}; call(G.S21_5141, undefined, t83639, uint32_t(3)); }); (num(t83641) * (1.0 - num(({ const Value t83640[] = {t_41867, Value(2.6), Value(3.1)}; call(G.S21_5141, undefined, t83640, uint32_t(3)); })))); }); Value x_41869 = add(cx_41864, Value((0.13 * u_41868))); Value y_41870 = add(cy_41865, Value((0.05 * u_41868))); Value f3_41871 = ({ const Value t83642[] = {Value(((num(t_41867) - 1.4) / 0.32))}; call(G.clamp40_5138, undefined, t83642, uint32_t(1)); }); Value m3_41872 = ({ Value t83643 = get(c2_41862, NM(907), SITE(53040)); Value t83644 = listed({listed({Value(0.0), mx_41866, TX(4490), made(SHAPE(104), {TX(3925)})}), listed({Value(0.7), mx_41866, TX(3927)}), listed({Value(3.1), mx_41866, TX(4490), made(SHAPE(104), {TX(3925)})}), listed({Value(3.9), mx_41866, TX(3927)})}); f5320(t_41867, t83643, t83644, made(SHAPE(183), {Value((-1.0))})); });
(void)({ Value t83648 = add(x_41869, Value(0.05)); Value t83649 = add(y_41870, Value((less(t_41867, Value(0.7), 0) ? (0.03 * num(({ const Value t83645[] = {t_41867, Value(0.02)}; call(G.swing2_4918, undefined, t83645, uint32_t(2)); }))) : (truthy(({ const Value t83647[] = {t_41867, Value(3.1), Value(3.9)}; call(G.on8_5142, undefined, t83647, uint32_t(3)); })) ? (0.03 * num(({ const Value t83646[] = {t_41867, Value(3.12)}; call(G.swing2_4918, undefined, t83646, uint32_t(2)); }))) : 0.0)))); f5321(m3_41872, t83648, t83649, made(SHAPE(852), {Value(1.0)})); });
return made(SHAPE(853), {listed({m3_41872}), listed({Value(function(w5770, "", 1, {x_41869, y_41870, Value(u_41868), t_41867, f3_41871}, 2))})});
}
// at 164469
Value w5935(const Call& c) { (void)c;   const Value G16_42525 = c.fn->held_()[0]; const Value small11_42531 = c.fn->held_()[1]; const Value who4_42532 = c.fn->held_()[2]; const Value a2_42527 = c.fn->held_()[3]; const Value d_42523 = c.fn->held_()[4]; const bool first3_42526 = truthy(c.fn->held_()[5]); const double stop2_42528 = num(c.fn->held_()[6]);  Value t_42535 = c[0]; 
double g_42536 = f5933(t_42535, stop2_42528); Value y_42537 = (less(t_42535, Value(5.0), 1) ? made(SHAPE(1012), {TX(2873), ({ Value t84830 = get(G16_42525, NM(128), SITE(53842)); add(t84830, Value((truthy(small11_42531) ? 0.1 : 0.0))); }), Value(1.0), TX(791), TX(4587), Value((num(t_42535) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1013), {made(SHAPE(1014), {Value(g_42536), Value((g_42536 / num(get(get(G16_42525, NM(359), SITE(53843)), NM(126), SITE(53844))))), Value((g_42536 / num(get(get(G16_42525, NM(359), SITE(53845)), NM(126), SITE(53846))))), Value(0.0), Value(true), Value((less(t_42535, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_42535, Value(4.1), 0) ? (0.003 * std::sin((num(t_42535) * 90.0))) : 0.0))}), ({ Arr* t84831 = array(2); spread(t84831, (truthy(y_42537) ? listed({y_42537}) : Value(array()))); spread(t84831, ({ const Value t84832 = who4_42532; ({ const Value t84833[] = {Value(function(w5936, "", 2, {a2_42527, t_42535}, 2))}; invoke(t84832, NM(16), SITE(53847), t84833, uint32_t(1)); }); })); Value{t84831}; }), made(SHAPE(1015), {get(d_42523, NM(2047), SITE(53848)), Value((first3_42526 ? 0.06 : (less(t_42535, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// function 168931
Value w5990(const Call& c) { (void)c;   const Value f3_42773 = c.fn->held_()[0]; const Value o_42772 = c.fn->held_()[1];  Value p4_42795 = c[0]; 
return f5982(p4_42795, f3_42773, o_42772);
}
// spray 173208
Value f6050(Value v_43004) { Globals& G = *now_; 
(void)(v_43004 = ({ const Value t86054 = v_43004; !truthy(t86054) ? t86054 : call(G.nosOn_5633, undefined, nullptr, uint32_t(0)); }));
if (({ Value t86055 = v_43004; equal(t86055, G.spraying_5635); })) {
return undefined;
}
(void)(G.spraying_5635 = v_43004);
(void)({ const Value t86056 = G.host3_5560; ({ const Value t86057[] = {TX(2725), made(SHAPE(1048), {Value(11.0), Value(num(v_43004))})}; invoke(t86056, NM(2313), SITE(54980), t86057, uint32_t(2)); }); });
if (truthy(v_43004)) {
(void)({ const Value t86058[] = {Value(15.0)}; call(G.buzz_5616, undefined, t86058, uint32_t(1)); });
}
return undefined;
}
// roofed2 173912
Value f6052() { Globals& G = *now_; 
if (truthy(({ const Value t86110 = ({ const Value t86107 = get(G.flat9_5766, NM(2362), SITE(55031)); truthy(t86107) ? t86107 : Value(!truthy(({ const Value t86105 = get(G.body2_5553, NM(18), SITE(55032)); ({ const Value t86106[] = {TX(4817)}; invoke(t86105, NM(2342), SITE(55033), t86106, uint32_t(1)); }); }))); }); truthy(t86110) ? t86110 : Value(!truthy(({ const Value t86108 = get(G.body2_5553, NM(18), SITE(55034)); ({ const Value t86109[] = {TX(1743)}; invoke(t86108, NM(2342), SITE(55035), t86109, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value r_43012 = (equal(get(G.S36_5579, NM(322), SITE(55038)), TX(38)) ? get(G.strip4_5571, NM(1472), SITE(55036)) : get(G.tour_5823, NM(1472), SITE(55037))); Value v_43013 = (truthy(r_43012) ? ({ const Value t86111 = r_43012; ({ const Value t86112[] = {Value(0.0), global(NM(9), SITE(55039))}; invoke(t86111, NM(2282), SITE(55040), t86112, uint32_t(2)); }); }) : Value(9999.0));
if (less(v_43013, Value(9000.0), 1)) {
return undefined;
}
Value cab3_43014 = get(r_43012, NM(1448), SITE(55041)); Value q2_43015 = ({ const Value t86120 = ({ Value t86114; t86114 = ({ const Value t86116 = ({ const Value t86115 = cab3_43014; if (t86115.none()) goto L86113; get(t86115, NM(1993), SITE(55042)); }); if (t86116.none()) goto L86113; get(t86116, NM(573), SITE(55043)); }); L86113: t86114; }); !truthy(t86120) ? t86120 : ({ Value t86118; t86118 = ({ const Value t86119 = get(cab3_43014, NM(798), SITE(55044)); if (t86119.none()) goto L86117; element(t86119, 0.0); }); L86117: t86118; }); }); Value top2_43016 = (truthy(q2_43015) ? Value(Jmin(num(v_43013), (({ Value t86121 = element(q2_43015, 1.0); (num(t86121) - num(element(q2_43015, 2.0))); }) - 23.0))) : v_43013); double y_43017 = Jround(({ double t86124 = (num(global(NM(10), SITE(55045))) - num(top2_43016)); (t86124 - num(get(({ const Value t86123 = ({ const Value t86122[] = {(equal(get(G.S36_5579, NM(322), SITE(55046)), TX(38)) ? TX(4818) : TX(4819))}; call(G.__5552, undefined, t86122, uint32_t(1)); }); invoke(t86123, NM(11), SITE(55047), nullptr, uint32_t(0)); }), NM(13), SITE(55048)))); }));
if ((std::fabs((y_43017 - G.roofAt2_5756)) > 10.0)) {
{
(void)(G.roofAt2_5756 = y_43017);
(void)({ const Value t86125 = get(G.body2_5553, NM(22), SITE(55049)); ({ const Value t86126[] = {TX(4820), add(Value(y_43017), TX(8))}; invoke(t86125, NM(23), SITE(55050), t86126, uint32_t(2)); }); });
}
}
return undefined;
}
// send 175440
Value w6088(const Call& c) { Globals& G = *now_; (void)c;     Value k_43145 = c[0]; Value v_43146 = c[1]; 
return ({ const Value t87111 = G.host3_5560; ({ const Value t87112[] = {TX(2725), made(SHAPE(1048), {k_43145, v_43146})}; invoke(t87111, NM(2313), SITE(56181), t87112, uint32_t(2)); }); });
}
// function 915
Value w6228(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_43585 = c.fn->held_()[0]; const Value w_43572 = c.fn->held_()[1]; const Value h4_43573 = c.fn->held_()[2];  Value n4_43587 = c[0]; Value i_43588 = c[1]; 
return ({ const Value t88424[] = {q2_43585, n4_43587, Value(((num(add(i_43588, Value(0.5))) / 4.0) * num(w_43572))), Value((num(h4_43573) - 5.0)), Value(11.0), get(G.C_30, NM(250), SITE(57470)), TX(11)}; call(G.label_52, undefined, t88424, uint32_t(7)); });
}
// live 1267
Value w6277(const Call& c) { (void)c;   const Value fuel2_43688 = c.fn->held_()[0]; const Value water5_43687 = c.fn->held_()[1]; const Value DIN3_43695 = c.fn->held_()[2]; const Value num22_43691 = c.fn->held_()[3]; const Value U2_43693 = c.fn->held_()[4]; const Value clk2_43682 = c.fn->held_()[5]; const Value TOP13_43704 = c.fn->held_()[6]; const Value bodyOf3_43694 = c.fn->held_()[7]; const Value clamp52_43684 = c.fn->held_()[8];  Value p_43850 = c[0]; Value S37_43851 = c[1]; Value D9_43852 = c[2]; Value v_43853 = c[3]; 
Value t_43854 = get(v_43853, NM(122), SITE(57798)); Value R3_43855 = TX(5219);
(void)({ const Value t88867 = p_43850; ({ const Value t88868[] = {Value(0.0), Value((-48.0)), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t88869[] = {t_43854, D9_43852}; call(fuel2_43688, undefined, t88869, uint32_t(2)); }), R3_43855}; invoke(t88867, NM(2509), SITE(57799), t88868, uint32_t(7)); }); });
(void)({ const Value t88870 = p_43850; ({ const Value t88871[] = {Value(0.0), Value(14.0), Value(23.0), Value((-60.0)), Value(60.0), ({ const Value t88872[] = {t_43854}; call(water5_43687, undefined, t88872, uint32_t(1)); }), R3_43855}; invoke(t88870, NM(2509), SITE(57800), t88871, uint32_t(7)); }); });
(void)({ const Value t88873 = p_43850; ({ const Value t88874[] = {get(v_43853, NM(35), SITE(57801)), Value(90.0), Value(32.0), Value(16.0), ({ const Value t88875 = v_43853; ({ const Value t88876[] = {TX(5220), TX(5221)}; invoke(t88875, NM(239), SITE(57802), t88876, uint32_t(2)); }); }), ({ Obj* t88877 = object(2); copyInto(t88877, DIN3_43695); t88877->put(NM(2458), Value(20.0)); Value{t88877}; })}; invoke(t88873, NM(2503), SITE(57803), t88874, uint32_t(6)); }); });
(void)({ const Value t88878[] = {p_43850, get(v_43853, NM(897), SITE(57804)), Value((-90.0)), Value(28.0), Value(19.0), TX(5220), Value(44.0)}; call(num22_43691, undefined, t88878, uint32_t(7)); });
(void)({ const Value t88879 = p_43850; ({ const Value t88880[] = {Value((-137.5)), Value(78.5), Value(3.4), TX(5222), ({ const Value t88881 = get(v_43853, NM(101), SITE(57805)); !truthy(t88881) ? t88881 : Value(!truthy(get(t_43854, NM(2317), SITE(57806)))); }), TX(5223)}; invoke(t88879, NM(257), SITE(57807), t88880, uint32_t(6)); }); });
if (truthy(get(v_43853, NM(101), SITE(57808)))) {
(void)({ const Value t88882 = p_43850; ({ const Value t88883[] = {glue({Value(Jround(num(({ const Value t88884 = U2_43693; ({ const Value t88885[] = {TX(4958), ({ const Value t88886 = get(t_43854, NM(2318), SITE(57809)); !t88886.none() ? t88886 : Value(20.0); })}; invoke(t88884, NM(302), SITE(57810), t88885, uint32_t(2)); }); })))), TX(5224)}), Value(77.0), Value(79.0), Value(9.0), TX(5220), made(SHAPE(1113), {Value(1.0), Value(100.0)})}; invoke(t88882, NM(37), SITE(57811), t88883, uint32_t(6)); }); });
}
for (Walk t88887(listed({listed({Value((-90.0)), ({ const Value t88889[] = {Value(((-126.0) + (252.0 * num(f6259(v_43853, f6255(D9_43852, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t88889, uint32_t(1)); })}), listed({Value(90.0), ({ const Value t88890 = p_43850; ({ const Value t88891[] = {S37_43851, get(v_43853, NM(0), SITE(57812))}; invoke(t88890, NM(1383), SITE(57813), t88891, uint32_t(2)); }); })})})); t88887.next();) { const Value t88888 = listOf(t88887.now()); Value x_43856 = element(t88888, 0.0); Value w_43857 = element(t88888, 1.0);
{
(void)({ const Value t88892 = p_43850; ({ const Value t88893[] = {x_43856, Value((-14.0)), w_43857, TX(934), Value(57.0), Value(3.0), R3_43855, Value(0.0)}; invoke(t88892, NM(549), SITE(57814), t88893, uint32_t(8)); }); });
(void)({ const Value t88894 = p_43850; ({ const Value t88895[] = {x_43856, Value((-14.0)), Value(10.5), TX(5225)}; invoke(t88894, NM(231), SITE(57815), t88895, uint32_t(4)); }); });
(void)({ const Value t88896 = p_43850; ({ const Value t88897[] = {x_43856, Value((-14.0)), Value(10.5), Value(1.0), TX(5226)}; invoke(t88896, NM(47), SITE(57816), t88897, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2960
Value w6414(const Call& c) { (void)c;   const Value clk2_43682 = c.fn->held_()[0]; const Value p_44807 = c.fn->held_()[1]; const Value W8_44810 = c.fn->held_()[2]; const Value dim12_44812 = c.fn->held_()[3];  const Value t91414 = listOf(c[0]); Value X_44822 = element(t91414, 0.0); Value y_44823 = element(t91414, 1.0); Value i_44824 = c[1]; 
{ double k_44825 = 0.0;
for (; (k_44825 <= 4.0); (k_44825 = (k_44825 + 1.0))) {
{
Value w_44826 = ({ const Value t91416[] = {Value(((-52.0) + (k_44825 * 26.0)))}; call(clk2_43682, undefined, t91416, uint32_t(1)); }); double c2_44827 = std::cos(num(w_44826)); double s2_44828 = std::sin(num(w_44826));
(void)({ const Value t91417 = p_44807; ({ const Value t91418[] = {((truthy(i_44824) ? (k_44825 == 0.0) : (k_44825 == 4.0)) ? TX(5713) : W8_44810), Value((truthy(Jmod(k_44825, 2.0)) ? 1.0 : 2.0)), add(X_44822, Value((c2_44827 * 24.0))), add(add(y_44823, Value(5.0)), Value((s2_44828 * 24.0))), add(X_44822, Value((c2_44827 * 18.5))), add(add(y_44823, Value(5.0)), Value((s2_44828 * 18.5)))}; invoke(t91417, NM(48), SITE(59264), t91418, uint32_t(6)); }); });
}
} }
(void)({ const Value t91419 = p_44807; ({ const Value t91420[] = {(truthy(i_44824) ? TX(5124) : TX(5127)), X_44822, add(y_44823, Value(17.0)), Value(6.0), dim12_44812}; invoke(t91419, NM(593), SITE(59265), t91420, uint32_t(5)); }); });
return undefined;
}
// over 4444
Value w6522(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_45502 = c[0]; Value Y_45503 = c[1]; 
return ({ const Value t92638 = get(self, NM(32), SITE(60055)); ({ const Value t92639[] = {Value(function(w6523, "", 1, {X_45502, Y_45503}, 2))}; invoke(t92638, NM(55), SITE(60056), t92639, uint32_t(1)); }); });
}
// back 4947
Value w6571(const Call& c) { Globals& G = *now_; (void)c;     Value p_45718 = c[0]; Value S37_45719 = c[1]; 
(void)({ const Value t93386 = p_45718; ({ const Value t93387[] = {row({-135.0, 40.0, -124.0, -16.0, -78.0, -40.0, -46.0, -99.0, 46.0, -99.0, 78.0, -40.0, 124.0, -16.0, 135.0, 40.0, 108.0, 99.0, -108.0, 99.0}), row({30.0, 36.0, 20.0, 60.0, 60.0, 20.0, 36.0, 30.0, 40.0, 40.0}), TX(5932), TX(5933), Value(1.4)}; invoke(t93386, NM(278), SITE(60523), t93387, uint32_t(5)); }); });
for (Walk t93388(listed({Value((-1.0)), Value(1.0)})); t93388.next();) { Value m3_45720 = t93388.now();
{
(void)({ const Value t93389 = p_45718; ({ const Value t93390[] = {Value((num(m3_45720) * 84.0)), Value(40.0), Value(50.0), ({ const Value t93391 = p_45718; ({ const Value t93392[] = {Value((num(m3_45720) * 84.0)), Value(40.0), Value(50.0)}; invoke(t93391, NM(1045), SITE(60524), t93392, uint32_t(3)); }); })}; invoke(t93389, NM(231), SITE(60525), t93390, uint32_t(4)); }); });
(void)({ const Value t93393 = p_45718; ({ const Value t93394[] = {Value((num(m3_45720) * 84.0)), Value(40.0), Value(46.0), TX(5934)}; invoke(t93393, NM(231), SITE(60526), t93394, uint32_t(4)); }); });
{ double i_45721 = 0.0;
for (; (i_45721 <= 8.0); (i_45721 = (i_45721 + 1.0))) {
{
Value a2_45722 = ({ const Value t93396[] = {Value((less(m3_45720, Value(0.0), 1) ? (28.0 + (i_45721 * 16.5)) : (332.0 - (i_45721 * 16.5))))}; call(G.clk_97, undefined, t93396, uint32_t(1)); }); double c2_45723 = std::cos(num(a2_45722)); double s2_45724 = std::sin(num(a2_45722));
(void)({ const Value t93397 = p_45718; ({ const Value t93398[] = {TX(5612), Value((truthy(Jmod(i_45721, 2.0)) ? 1.2 : 2.6)), Value(((num(m3_45720) * 84.0) + (c2_45723 * 43.0))), Value((40.0 + (s2_45724 * 43.0))), Value(({ double t93399 = (num(m3_45720) * 84.0); (t93399 + (c2_45723 * (truthy(Jmod(i_45721, 2.0)) ? 38.0 : 35.0))); })), Value((40.0 + (s2_45724 * (truthy(Jmod(i_45721, 2.0)) ? 38.0 : 35.0))))}; invoke(t93397, NM(48), SITE(60527), t93398, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t93400 = p_45718; ({ const Value t93401[] = {TX(204), Value((-79.0)), Value(68.0), Value(Jmax(11.0, (8.6 / num(get(p_45718, NM(135), SITE(60528)))))), TX(5612)}; invoke(t93400, NM(379), SITE(60529), t93401, uint32_t(5)); }); });
(void)({ const Value t93402 = p_45718; ({ const Value t93403[] = {get(G.U_21, NM(115), SITE(60530)), Value(80.0), Value(69.0), Value(7.0), TX(5612), made(SHAPE(1113), {Value(1.0), Value(17.0)})}; invoke(t93402, NM(37), SITE(60531), t93403, uint32_t(6)); }); });
(void)({ const Value t93404 = p_45718; ({ const Value t93405[] = {Value(0.0), Value((-8.0)), Value(91.0), ({ const Value t93406 = p_45718; ({ const Value t93407[] = {Value(0.0), Value((-8.0)), Value(91.0)}; invoke(t93406, NM(1045), SITE(60532), t93407, uint32_t(3)); }); })}; invoke(t93404, NM(231), SITE(60533), t93405, uint32_t(4)); }); });
(void)({ const Value t93408 = p_45718; ({ const Value t93409[] = {Value(0.0), Value((-8.0)), Value(85.0), TX(5935)}; invoke(t93408, NM(231), SITE(60534), t93409, uint32_t(4)); }); });
(void)({ const Value t93410 = p_45718; ({ const Value t93411[] = {Value(0.0), Value((-8.0)), Value(84.0), TX(5936), TX(5934)}; invoke(t93410, NM(680), SITE(60535), t93411, uint32_t(5)); }); });
(void)({ const Value t93412 = p_45718; ({ const Value t93413[] = {S37_45719, get(S37_45719, NM(1095), SITE(60536)), get(S37_45719, NM(288), SITE(60537)), Value(80.0), Value(6.0), TX(5937)}; invoke(t93412, NM(899), SITE(60538), t93413, uint32_t(6)); }); });
(void)({ const Value t93414 = p_45718; ({ const Value t93415[] = {S37_45719, Value(83.0), made(SHAPE(1110), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(3.2), Value(1.8), Value(1.1)}), listed({TX(5938), TX(5938), TX(5939)})})}; invoke(t93414, NM(2504), SITE(60539), t93415, uint32_t(3)); }); });
(void)({ const Value t93416 = p_45718; ({ const Value t93417[] = {S37_45719, Value(58.0), Value(15.0), TX(5938), made(SHAPE(1108), {({ Obj* t93418 = object(3); copyInto(t93418, G.SANS_126); t93418->put(NM(122), Value(0.16)); t93418->put(NM(2480), Value(0.14)); Value{t93418}; }), TX(5222)})}; invoke(t93416, NM(2505), SITE(60540), t93417, uint32_t(5)); }); });
(void)({ const Value t93419 = p_45718; ({ const Value t93420[] = {add(add(TX(5892), get(S37_45719, NM(2506), SITE(60541))), TX(5077)), Value(0.0), Value(22.0), Value(8.0), TX(5940), made(SHAPE(1058), {Value(1.0)})}; invoke(t93419, NM(593), SITE(60542), t93420, uint32_t(6)); }); });
(void)({ const Value t93421 = p_45718; ({ const Value t93422[] = {Value((-29.0)), Value(42.0), Value(60.0), Value(27.0), Value(3.0), TX(5941), TX(5942)}; invoke(t93421, NM(269), SITE(60543), t93422, uint32_t(7)); }); });
return undefined;
}
// live 5264
Value w6592(const Call& c) { Globals& G = *now_; (void)c;     Value p_45840 = c[0]; Value S37_45841 = c[1]; Value D9_45842 = c[2]; Value v_45843 = c[3]; 
(void)({ const Value t93903 = p_45840; ({ const Value t93904[] = {get(v_45843, NM(35), SITE(60847)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t93905 = v_45843; ({ const Value t93906[] = {TX(6019), TX(6029)}; invoke(t93905, NM(239), SITE(60848), t93906, uint32_t(2)); }); }), ({ Obj* t93907 = object(2); copyInto(t93907, G.AIR2_131); t93907->put(NM(2458), Value(15.0)); Value{t93907}; })}; invoke(t93903, NM(2503), SITE(60849), t93904, uint32_t(6)); }); });
(void)({ const Value t93908 = p_45840; ({ const Value t93909[] = {get(v_45843, NM(897), SITE(60850)), Value(10.0), Value(58.6), Value(11.0), TX(6019), ({ Obj* t93910 = object(2); copyInto(t93910, G.AIR2_131); t93910->put(NM(2458), Value(34.0)); Value{t93910}; })}; invoke(t93908, NM(2503), SITE(60851), t93909, uint32_t(6)); }); });
(void)({ const Value t93911 = p_45840; ({ const Value t93912[] = {get(v_45843, NM(2512), SITE(60852)), Value(10.0), Value(69.4), Value(5.6), TX(6020), made(SHAPE(1113), {Value(1.0), Value(34.0)})}; invoke(t93911, NM(37), SITE(60853), t93912, uint32_t(6)); }); });
(void)({ const Value t93913 = p_45840; ({ const Value t93914[] = {Value(0.0), Value(0.0), ({ const Value t93915 = p_45840; ({ const Value t93916[] = {S37_45841, get(v_45843, NM(0), SITE(60854))}; invoke(t93915, NM(1383), SITE(60855), t93916, uint32_t(2)); }); }), TX(5246), Value(72.0), Value(7.0), TX(6030), Value(15.0)}; invoke(t93913, NM(549), SITE(60856), t93914, uint32_t(8)); }); });
(void)({ const Value t93917 = p_45840; ({ const Value t93918[] = {Value(0.0), Value(0.0), Value(7.0), TX(6031)}; invoke(t93917, NM(231), SITE(60857), t93918, uint32_t(4)); }); });
(void)({ const Value t93919 = p_45840; ({ const Value t93920[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6032)}; invoke(t93919, NM(47), SITE(60858), t93920, uint32_t(5)); }); });
return undefined;
}
// back 5871
Value w6646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46114 = c[0]; Value S37_46115 = c[1]; 
(void)({ const Value t94748 = p_46114; ({ const Value t94749[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5230), TX(5516), Value(1.4)}; invoke(t94748, NM(278), SITE(61385), t94749, uint32_t(5)); }); });
(void)({ const Value t94750 = p_46114; ({ const Value t94751[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6178), TX(6179)}; invoke(t94750, NM(82), SITE(61386), t94751, uint32_t(7)); }); });
(void)({ const Value t94752[] = {Value(46.0), Value(function(w6647, "", 2, {p_46114, S37_46115, self}, 2))}; call(G.rowOf_135, undefined, t94752, uint32_t(2)); });
Value x_46116 = get(p_46114, NM(7), SITE(61387));
(void)({ const Value t94753 = TX(5130); set(x_46116, NM(158), t94753, SITE(61388)); t94753; });
(void)({ const double t94754 = 1.8; set(x_46116, NM(162), Value(t94754), SITE(61389)); t94754; });
(void)({ const Value t94755 = x_46116; invoke(t94755, NM(159), SITE(61390), nullptr, uint32_t(0)); });
double R3_46117 = ({ Value t94756 = get(S37_46115, NM(1095), SITE(61391)); (num(t94756) / num(get(S37_46115, NM(288), SITE(61392)))); });
(void)({ const Value t94757 = x_46116; ({ const Value t94758[] = {({ const Value t94759 = self; ({ const Value t94760[] = {Value(R3_46117)}; invoke(t94759, NM(83), SITE(61393), t94760, uint32_t(1)); }); }), Value(20.0)}; invoke(t94757, NM(166), SITE(61394), t94758, uint32_t(2)); }); });
{ double i_46122 = 0.0;
for (; (i_46122 <= 12.0); (i_46122 = (i_46122 + 1.0))) {
{
Value f3_46123 = ({ const Value t94762[] = {Value(R3_46117), Value(1.0), Value((i_46122 / 12.0))}; call(G.mix_98, undefined, t94762, uint32_t(3)); });
(void)({ const Value t94763 = x_46116; ({ const Value t94764[] = {({ const Value t94765 = self; ({ const Value t94766[] = {f3_46123}; invoke(t94765, NM(83), SITE(61395), t94766, uint32_t(1)); }); }), Value((num(({ const Value t94767 = self; ({ const Value t94768[] = {f3_46123}; invoke(t94767, NM(828), SITE(61396), t94768, uint32_t(1)); }); })) - 3.0))}; invoke(t94763, NM(165), SITE(61397), t94764, uint32_t(2)); }); });
}
} }
(void)({ const Value t94769 = x_46116; ({ const Value t94770[] = {({ const Value t94771 = self; ({ const Value t94772[] = {Value(1.0)}; invoke(t94771, NM(83), SITE(61398), t94772, uint32_t(1)); }); }), Value(20.0)}; invoke(t94769, NM(165), SITE(61399), t94770, uint32_t(2)); }); });
(void)({ const Value t94773 = x_46116; invoke(t94773, NM(163), SITE(61400), nullptr, uint32_t(0)); });
double n3_46118 = ({ Value t94774 = get(S37_46115, NM(288), SITE(61401)); (num(t94774) / num(get(S37_46115, NM(2530), SITE(61402)))); }); Value e_46119 = ({ const Value t94775 = p_46114; ({ const Value t94776[] = {S37_46115, Value((260.0 / n3_46118)), Value(10.5)}; invoke(t94775, NM(304), SITE(61403), t94776, uint32_t(3)); }); });
{ Value i_46124 = Value(0.0);
for (; less(i_46124, Value(n3_46118), 2); (void)(i_46124 = add(i_46124, e_46119))) {
(void)({ const Value t94778 = p_46114; ({ const Value t94779[] = {Value(({ double t94781 = ({ Value t94780 = i_46124; (num(t94780) * num(get(S37_46115, NM(2530), SITE(61404)))); }); (t94781 / num(get(S37_46115, NM(2506), SITE(61405)))); })), ({ const Value t94782[] = {({ const Value t94783 = self; ({ const Value t94784[] = {Value((num(i_46124) / n3_46118))}; invoke(t94783, NM(83), SITE(61406), t94784, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_96, undefined, t94782, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t94786 = ({ Value t94785 = i_46124; (num(t94785) * num(get(S37_46115, NM(2530), SITE(61407)))); }); less(Value(t94786), get(S37_46115, NM(1095), SITE(61408)), 3); }) ? TX(6180) : TX(6181)), ({ Obj* t94787 = object(2); copyInto(t94787, G.SQUARE_129); t94787->put(NM(122), Value(0.12)); Value{t94787}; })}; invoke(t94778, NM(2503), SITE(61409), t94779, uint32_t(6)); }); });
} }
(void)({ const Value t94788 = p_46114; ({ const Value t94789[] = {add(add(TX(5168), get(S37_46115, NM(2506), SITE(61410))), TX(2667)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6182)}; invoke(t94788, NM(593), SITE(61411), t94789, uint32_t(5)); }); });
(void)({ const Value t94790 = p_46114; ({ const Value t94791[] = {TX(5124), Value(116.0), Value(48.0), Value(7.4), TX(6182), made(SHAPE(1119), {Value(6.0), Value(26.0)})}; invoke(t94790, NM(593), SITE(61412), t94791, uint32_t(6)); }); });
(void)({ const Value t94792 = p_46114; ({ const Value t94793[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6183), Value(1.4)}; invoke(t94792, NM(82), SITE(61413), t94793, uint32_t(8)); }); });
(void)({ const Value t94794 = p_46114; ({ const Value t94795[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6183), Value(1.4)}; invoke(t94794, NM(82), SITE(61414), t94795, uint32_t(8)); }); });
return undefined;
}
// pos 6201
Value w6692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46285 = c[0]; Value r_46286 = c[1]; 
return listed({({ const Value t95246 = self; ({ const Value t95247[] = {({ const Value t95248[] = {Value((num(r_46286) / num(get(S37_46285, NM(288), SITE(61718)))))}; call(G.clamp2_96, undefined, t95248, uint32_t(1)); })}; invoke(t95246, NM(83), SITE(61719), t95247, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// back 6352
Value w6705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46350 = c[0]; Value S37_46351 = c[1]; 
(void)({ const Value t95453 = p_46350; ({ const Value t95454[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4041), TX(5516), Value(1.4)}; invoke(t95453, NM(82), SITE(61867), t95454, uint32_t(8)); }); });
(void)({ const Value t95455 = p_46350; ({ const Value t95456[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6296), TX(6297)}; invoke(t95455, NM(82), SITE(61868), t95456, uint32_t(7)); }); });
(void)({ const Value t95457 = self; ({ const Value t95458[] = {p_46350, S37_46351, Value(function(w6706, "", 1, {S37_46351}, 2))}; invoke(t95457, NM(175), SITE(61869), t95458, uint32_t(3)); }); });
(void)({ const Value t95459 = p_46350; ({ const Value t95460[] = {S37_46351, Value(104.0), Value(10.5), TX(6298), made(SHAPE(1184), {({ Obj* t95461 = object(2); copyInto(t95461, G.SQUARE_129); t95461->put(NM(122), Value(0.13)); Value{t95461}; }), TX(6252), Value(((({ Value t95462 = get(S37_46351, NM(288), SITE(61870)); (num(t95462) / num(get(S37_46351, NM(2530), SITE(61871)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t95459, NM(2505), SITE(61872), t95460, uint32_t(5)); }); });
(void)({ const Value t95463 = p_46350; ({ const Value t95464[] = {add(TX(5217), get(S37_46351, NM(2506), SITE(61873))), Value(0.0), Value((-23.0)), Value(7.8), TX(6299)}; invoke(t95463, NM(593), SITE(61874), t95464, uint32_t(5)); }); });
(void)({ const Value t95465 = p_46350; ({ const Value t95466[] = {TX(5127), Value((-123.0)), Value(74.0), Value(7.6), TX(6299), made(SHAPE(1185), {Value(0.0)})}; invoke(t95465, NM(593), SITE(61875), t95466, uint32_t(6)); }); });
(void)({ const Value t95467 = p_46350; ({ const Value t95468[] = {TX(5124), Value(18.0), Value(74.0), Value(7.6), TX(6299)}; invoke(t95467, NM(593), SITE(61876), t95468, uint32_t(5)); }); });
(void)({ const Value t95469 = p_46350; ({ const Value t95470[] = {TX(6300), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t95469, NM(48), SITE(61877), t95470, uint32_t(6)); }); });
return undefined;
}
// bare 6445
Value w6715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t95561 = ({ const Value t95560 = get(G.EYE_73, NM(1781), SITE(61940)); !truthy(t95560) ? t95560 : Value(!truthy(get(self, NM(30), SITE(61941)))); }); !truthy(t95561) ? t95561 : Value(less(global(NM(10), SITE(61942)), Value(520.0), 2)); });
}
// reach 7403
Value w6809(const Call& c) { Globals& G = *now_; (void)c;     Value i_46851 = c[0]; 
Value l_46852 = ({ const Value t96514 = ({ const Value t96513[] = {i_46851}; call(G.norm_181, undefined, t96513, uint32_t(1)); }); ({ const Value t96515[] = {Value(function(w6810, "", 1, {}, 2))}; invoke(t96514, NM(52), SITE(62895), t96515, uint32_t(1)); }); });
return (truthy(lengthOf(l_46852, SITE(62902))) ? listed({({ const Value t96516 = global(NM(14), SITE(62896)); ({ Arr* t96517 = array(1); spread(t96517, ({ const Value t96518 = l_46852; ({ const Value t96519[] = {Value(function(w6812, "", 1, {}, 2))}; invoke(t96518, NM(16), SITE(62897), t96519, uint32_t(1)); }); })); const Value t96517r = invoke(t96516, NM(287), SITE(62898), t96517->a, uint32_t(t96517->n)); keep(t96517); t96517r; }); }), ({ const Value t96520 = global(NM(14), SITE(62899)); ({ Arr* t96521 = array(1); spread(t96521, ({ const Value t96522 = l_46852; ({ const Value t96523[] = {Value(function(w6813, "", 1, {}, 2))}; invoke(t96522, NM(16), SITE(62900), t96523, uint32_t(1)); }); })); const Value t96521r = invoke(t96520, NM(288), SITE(62901), t96521->a, uint32_t(t96521->n)); keep(t96521); t96521r; }); })}) : null);
}
// lcd 7764
Value w6867(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47111 = c[0]; Value c2_47112 = c[1]; Value ink_47113 = c[2]; Value on13_47114 = c[3]; 
const Value t97103 = c2_47112; needObject(t97103); Value X_47115 = get(t97103, NM(7), SITE(63458)); Value Y_47116 = get(t97103, NM(241), SITE(63459)); Value w_47117 = get(t97103, NM(4), SITE(63460)); Value h4_47118 = get(t97103, NM(182), SITE(63461));
(void)({ const Value t97104 = p_47111; ({ const Value t97105[] = {Value((num(X_47115) - (num(w_47117) / 2.0))), Value((num(Y_47116) - (num(h4_47118) / 2.0))), w_47117, h4_47118, Value(0.3), (truthy(get(c2_47112, NM(204), SITE(63465))) ? ({ const Value t97106[] = {get(c2_47112, NM(1504), SITE(63462))}; call(ink_47113, undefined, t97106, uint32_t(1)); }) : (truthy(on13_47114) ? ({ const Value t97107[] = {get(c2_47112, NM(1504), SITE(63463)), get(c2_47112, NM(2556), SITE(63464))}; call(ink_47113, undefined, t97107, uint32_t(2)); }) : ({ const Value t97108[] = {TX(6409)}; call(ink_47113, undefined, t97108, uint32_t(1)); })))}; invoke(t97104, NM(82), SITE(63466), t97105, uint32_t(6)); }); });
(void)({ Value t97111 = get(p_47111, NM(7), SITE(63467)); ({ const Value t97110 = ({ const Value t97109[] = {TX(5151)}; call(ink_47113, undefined, t97109, uint32_t(1)); }); set(t97111, NM(158), t97110, SITE(63468)); t97110; }); });
(void)({ const double t97112 = 0.2; set(get(p_47111, NM(7), SITE(63469)), NM(162), Value(t97112), SITE(63470)); t97112; });
(void)({ const Value t97113 = get(p_47111, NM(7), SITE(63471)); invoke(t97113, NM(163), SITE(63472), nullptr, uint32_t(0)); });
(void)({ const Value t97117 = (truthy(get(c2_47112, NM(204), SITE(63475))) ? ({ const Value t97114[] = {({ const Value t97115[] = {get(c2_47112, NM(204), SITE(63473))}; call(G.rgb_152, undefined, t97115, uint32_t(1)); })}; call(G.css_153, undefined, t97114, uint32_t(1)); }) : ({ const Value t97116[] = {get(c2_47112, NM(2562), SITE(63474))}; call(ink_47113, undefined, t97116, uint32_t(1)); })); set(c2_47112, NM(173), t97117, SITE(63476)); t97117; });
return undefined;
}
// clamp4 8414
Value w6952(const Call& c) { (void)c;     Value x_47416 = c[0]; Value t98072 = c[1]; if (t98072.undef()) t98072 = Value(0.0); Value a2_47417 = t98072; Value t98073 = c[2]; if (t98073.undef()) t98073 = Value(1.0); Value b_47418 = t98073; 
return (less(x_47416, a2_47417, 0) ? a2_47417 : (less(x_47416, b_47418, 1) ? b_47418 : x_47416));
}
// metres 8811
Value w6991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_47574 = c[0]; Value k_47575 = c[1]; 
return Value(((num(get(self, NM(221), SITE(64680))) * Jmin(num(w_47574), 640.0)) / num(k_47575)));
}
// grown 10213
Value w7075(const Call& c) { Globals& G = *now_; (void)c;     Value c2_48098 = c[0]; Value x_48099 = c[1]; Value y_48100 = c[2]; Value T4_48101 = c[3]; Value l_48102 = c[4]; 
if (!truthy(G.plant_386)) {
return undefined;
}
double w_48103 = 0.12;
for (Walk t99232(l_48102); t99232.next();) { Value p_48104 = t99232.now();
{
double e_48105 = std::fabs(num(element(p_48104, 0.0)));
if ((e_48105 > w_48103)) {
(void)(w_48103 = e_48105);
}
}
}
(void)({ const Value t99233[] = {c2_48098, Value((num(x_48099) - (w_48103 * num(T4_48101)))), Value((num(y_48100) - num(T4_48101))), add(x_48099, Value((w_48103 * num(T4_48101)))), add(y_48100, Value((0.02 * num(T4_48101))))}; call(G.plant_386, undefined, t99233, uint32_t(5)); });
return undefined;
}
// pick 11198
Value w7114(const Call& c) { (void)c;     Value r_48226 = c[0]; const Value t99398 = listOf(c[1]); Value a2_48227 = element(t99398, 0.0); Value b_48228 = element(t99398, 1.0); 
return add(a2_48227, Value(((num(b_48228) - num(a2_48227)) * num(r_48226))));
}
// wet 11329
Value w7132(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_48335 = c[0]; Value z_48336 = c[1]; 
if (((({ Value t99609 = get(self, NM(95), SITE(65634)); equal(t99609, ({ 0.0; undefined; })); }) || less(X_48335, get(self, NM(95), SITE(65635)), 0)) || less(X_48335, get(self, NM(96), SITE(65636)), 1))) {
(void)({ const Value t99610 = self; ({ const Value t99611[] = {X_48335, X_48335}; invoke(t99610, NM(74), SITE(65637), t99611, uint32_t(2)); }); });
}
for (Walk t99612(get(self, NM(183), SITE(65638))); t99612.next();) { Value b_48337 = t99612.now();
{
Value S37_48338 = ({ const Value t99613 = self; ({ const Value t99614[] = {b_48337, X_48335}; invoke(t99613, NM(347), SITE(65639), t99614, uint32_t(2)); }); });
if (truthy(({ const Value t99616 = ({ const Value t99615 = S37_48338; !truthy(t99615) ? t99615 : Value(less(z_48336, Value((num(get(b_48337, NM(197), SITE(65640))) * 0.93)), 1)); }); !truthy(t99616) ? t99616 : Value(less(z_48336, Value((num(element(S37_48338, 1.0)) * 1.03)), 0)); }))) {
return Value(true);
}
}
}
return Value(false);
}
// X 11605
Value f7144(Value a2_48367, Value x_48359, Value m3_48361, Value dir_48363) { 
return add(x_48359, Value(((num(a2_48367) * num(m3_48361)) * num(dir_48363))));
}
Value w7144(const Call& c) { (void)c; const Value x_48359 = c.fn->held_()[0]; const Value m3_48361 = c.fn->held_()[1]; const Value dir_48363 = c.fn->held_()[2]; return Value(f7144(c[0], x_48359, m3_48361, dir_48363)); }
// near2 13204
Value w7281(const Call& c) { (void)c;     Value K_49247 = c[0]; 
return ({ const Value t101952 = global(NM(50), SITE(67115)); ({ const Value t101953[] = {Value(function(w7282, "", 1, {K_49247}, 2)), made(SHAPE(501), {Value(function(w7283, "sun", 1, {K_49247}, 2))})}; invoke(t101952, NM(427), SITE(67116), t101953, uint32_t(2)); }); });
}
// peakcable 13660
Value w7311(const Call& c) { Globals& G = *now_; (void)c;     Value K_49424 = c[0]; Value i_49425 = c[1]; Value T4_49426 = c[2]; 
Value P14_49427 = f126(K_49424, T4_49426, made(SHAPE(183), {Value((less(({ const Value t102373 = T4_49426; ({ const Value t102374[] = {Value(1.0)}; invoke(t102373, NM(126), SITE(67440), t102374, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_49428 = (215.0 + (60.0 * num(({ const Value t102375 = T4_49426; ({ const Value t102376[] = {Value(2.0)}; invoke(t102375, NM(126), SITE(67441), t102376, uint32_t(1)); }); })))); double W8_49429 = 230.0; double peak3_49430 = 330.0; Value l_49433 = Value(array());
{ double a3_49447 = (peak3_49430 - W8_49429);
for (; (a3_49447 <= ((peak3_49430 + W8_49429) + 0.1)); (void)(a3_49447 = (a3_49447 + (W8_49429 / 20.0)))) {
(void)({ const Value t102378 = l_49433; ({ const Value t102379[] = {listed({Value(a3_49447), Value(f7313(a3_49447, peak3_49430, W8_49429, h4_49428, i_49425, K_49424, P14_49427))})}; invoke(t102378, NM(2), SITE(67442), t102379, uint32_t(1)); }); });
} }
Value foot8_49434 = Value(array());
{ double a3_49448 = (peak3_49430 + W8_49429);
for (; (a3_49448 >= ((peak3_49430 - W8_49429) - 0.1)); (void)(a3_49448 = (a3_49448 - (W8_49429 / 6.0)))) {
(void)({ const Value t102381 = foot8_49434; ({ const Value t102382[] = {listed({Value(a3_49448), Value((f7312(Value(a3_49448), K_49424, i_49425, P14_49427) - 2.0))})}; invoke(t102381, NM(2), SITE(67443), t102382, uint32_t(1)); }); });
} }
(void)({ const Value t102383 = P14_49427; ({ const Value t102384[] = {({ Arr* t102385 = array(2); spread(t102385, l_49433); spread(t102385, foot8_49434); Value{t102385}; }), ({ const Value t102386 = K_49424; ({ const Value t102387[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t102386, NM(281), SITE(67444), t102387, uint32_t(2)); }); })}; invoke(t102383, NM(245), SITE(67445), t102384, uint32_t(2)); }); });
(void)({ const Value t102388 = P14_49427; ({ const Value t102389[] = {({ Arr* t102390 = array(5); t102390->push(listed({Value(peak3_49430), Value(f7313(peak3_49430, peak3_49430, W8_49429, h4_49428, i_49425, K_49424, P14_49427))})); spread(t102390, ({ const Value t102391 = l_49433; ({ const Value t102392[] = {Value(function(w7314, "", 1, {Value(peak3_49430)}, 2))}; invoke(t102391, NM(52), SITE(67446), t102392, uint32_t(1)); }); })); t102390->push(listed({Value((peak3_49430 + W8_49429)), Value((f7312(Value((peak3_49430 + W8_49429)), K_49424, i_49425, P14_49427) - 1.0))})); t102390->push(listed({Value((peak3_49430 + 60.0)), Value((f7312(Value((peak3_49430 + 60.0)), K_49424, i_49425, P14_49427) - 1.0))})); t102390->push(listed({Value((peak3_49430 + 26.0)), Value((h4_49428 * 0.5))})); Value{t102390}; }), Value(0.16)}; invoke(t102388, NM(250), SITE(67447), t102389, uint32_t(2)); }); });
Value v_49435 = Value(array());
{ double e_49450 = 0.0;
for (; (e_49450 < 16.0); (e_49450 = (e_49450 + 1.0))) {
{
double a3_49451 = (peak3_49430 + (((num(({ const Value t102394 = T4_49426; ({ const Value t102395[] = {Value(3.0), Value(e_49450)}; invoke(t102394, NM(126), SITE(67448), t102395, uint32_t(2)); }); })) - 0.5) * W8_49429) * 1.5)); double b_49452 = ({ double t102398 = f7313(a3_49451, peak3_49430, W8_49429, h4_49428, i_49425, K_49424, P14_49427); (t102398 * (0.35 + (0.6 * num(({ const Value t102396 = T4_49426; ({ const Value t102397[] = {Value(4.0), Value(e_49450)}; invoke(t102396, NM(126), SITE(67449), t102397, uint32_t(2)); }); }))))); });
if ((b_49452 > (f7312(Value(a3_49451), K_49424, i_49425, P14_49427) + 20.0))) {
(void)({ const Value t102399 = v_49435; ({ const Value t102400[] = {listed({listed({Value(a3_49451), Value(b_49452)}), listed({Value((a3_49451 + 2.0)), Value((b_49452 - 9.0))}), listed({Value((a3_49451 + (6.0 * (num(({ const Value t102401 = T4_49426; ({ const Value t102402[] = {Value(5.0), Value(e_49450)}; invoke(t102401, NM(126), SITE(67450), t102402, uint32_t(2)); }); })) - 0.3)))), Value((b_49452 - 20.0))})})}; invoke(t102399, NM(2), SITE(67451), t102400, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t102403 = P14_49427; ({ const Value t102404[] = {v_49435, ({ const Value t102405 = K_49424; ({ const Value t102406[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t102405, NM(233), SITE(67452), t102406, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P14_49427, NM(235), SITE(67453))))))}; invoke(t102403, NM(246), SITE(67454), t102404, uint32_t(3)); }); });
if (less(get(K_49424, NM(332), SITE(67455)), Value(0.3), 1)) {
(void)({ const Value t102407[] = {K_49424, P14_49427, ({ const Value t102408 = l_49433; ({ const Value t102409[] = {Value(function(w7315, "", 1, {K_49424, i_49425, P14_49427}, 2))}; invoke(t102408, NM(52), SITE(67456), t102409, uint32_t(1)); }); }), Value(function(w7316, "", 1, {T4_49426, K_49424, i_49425, P14_49427}, 2))}; call(G.cap_552, undefined, t102407, uint32_t(4)); });
}
{ double e_49455 = 0.0;
for (; (e_49455 < 22.0); (e_49455 = (e_49455 + 1.0))) {
{
double a3_49456 = ((peak3_49430 - W8_49429) + (((2.0 * W8_49429) * ({ double t102413 = e_49455; (t102413 + (0.8 * num(({ const Value t102411 = T4_49426; ({ const Value t102412[] = {Value(6.0), Value(e_49455)}; invoke(t102411, NM(126), SITE(67457), t102412, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t102414 = P14_49427; ({ const Value t102415[] = {Value(a3_49456), Value(({ double t102420 = (f7312(Value(a3_49456), K_49424, i_49425, P14_49427) - 0.5); (t102420 + ({ double t102419 = (({ double t102416 = f7313(a3_49456, peak3_49430, W8_49429, h4_49428, i_49425, K_49424, P14_49427); (t102416 - f7312(Value(a3_49456), K_49424, i_49425, P14_49427)); }) * 0.12); (t102419 * num(({ const Value t102417 = T4_49426; ({ const Value t102418[] = {Value(7.0), Value(e_49455)}; invoke(t102417, NM(126), SITE(67458), t102418, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t102421 = T4_49426; ({ const Value t102422[] = {Value(8.0), Value(e_49455)}; invoke(t102421, NM(126), SITE(67459), t102422, uint32_t(2)); }); }))))), TX(105), Value(e_49455)}; invoke(t102414, NM(261), SITE(67460), t102415, uint32_t(5)); }); });
}
} }
double mast4_49436 = 178.0; double top2_49437 = (h4_49428 - 1.0); Value a0_49438 = listed({Value(6.0), Value(8.0)}); Value a1_49439 = listed({Value(mast4_49436), Value((f7313(mast4_49436, peak3_49430, W8_49429, h4_49428, i_49425, K_49424, P14_49427) + 26.0))}); Value a2_49440 = listed({Value((peak3_49430 - 10.0)), Value((top2_49437 + 6.0))});
(void)({ const Value t102423 = P14_49427; ({ const Value t102424[] = {Value((peak3_49430 - 14.0)), Value((h4_49428 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t102423, NM(82), SITE(67461), t102424, uint32_t(5)); }); });
(void)({ const Value t102425 = P14_49427; ({ const Value t102426[] = {listed({listed({Value((peak3_49430 - 16.0)), Value((h4_49428 + 2.0))}), listed({Value((peak3_49430 - 14.0)), Value((h4_49428 + 7.0))}), listed({Value((peak3_49430 + 14.0)), Value((h4_49428 + 4.5))}), listed({Value((peak3_49430 + 17.0)), Value((h4_49428 + 1.5))})}), ({ const Value t102427 = P14_49427; ({ const Value t102428[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t102427, NM(249), SITE(67462), t102428, uint32_t(1)); }); })}; invoke(t102425, NM(245), SITE(67463), t102426, uint32_t(2)); }); });
(void)({ const Value t102429 = P14_49427; ({ const Value t102430[] = {Value((peak3_49430 - 10.0)), Value((h4_49428 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_49425, NM(106), SITE(67464)), made(SHAPE(427), {Value(1.0)})}; invoke(t102429, NM(254), SITE(67465), t102430, uint32_t(10)); }); });
(void)({ const Value t102431 = P14_49427; ({ const Value t102432[] = {listed({listed({Value((mast4_49436 - 4.0)), Value((f7313(mast4_49436, peak3_49430, W8_49429, h4_49428, i_49425, K_49424, P14_49427) - 4.0))}), listed({Value((mast4_49436 - 1.2)), element(a1_49439, 1.0)}), listed({Value((mast4_49436 + 1.2)), element(a1_49439, 1.0)}), listed({Value((mast4_49436 + 4.0)), Value((f7313(mast4_49436, peak3_49430, W8_49429, h4_49428, i_49425, K_49424, P14_49427) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t102431, NM(245), SITE(67466), t102432, uint32_t(2)); }); });
(void)({ const Value t102433 = P14_49427; ({ const Value t102434[] = {listed({listed({listed({Value((mast4_49436 - 5.0)), element(a1_49439, 1.0)}), listed({Value((mast4_49436 + 5.0)), element(a1_49439, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P14_49427, NM(235), SITE(67467))))))}; invoke(t102433, NM(246), SITE(67468), t102434, uint32_t(3)); }); });
for (Walk t102435(listed({Value(0.0), Value(2.4)})); t102435.next();) { Value o_49462 = t102435.now();
{
Value q2_49463 = Value(array());
{ double e_49464 = 0.0;
for (; (e_49464 <= 26.0); (e_49464 = (e_49464 + 1.0))) {
{
const Value t102437 = listOf(f7318((e_49464 / 26.0), a0_49438, a1_49439, a2_49440)); Value a3_49465 = element(t102437, 0.0); Value b_49466 = element(t102437, 1.0);
(void)({ const Value t102438 = q2_49463; ({ const Value t102439[] = {listed({a3_49465, Value((num(b_49466) - num(o_49462)))})}; invoke(t102438, NM(2), SITE(67469), t102439, uint32_t(1)); }); });
}
} }
(void)({ const Value t102440 = P14_49427; ({ const Value t102441[] = {listed({q2_49463}), get(P14_49427, NM(239), SITE(67470)), Value(0.7)}; invoke(t102440, NM(246), SITE(67471), t102441, uint32_t(3)); }); });
}
}
double u_49443 = ((1.0 - std::cos(num(({ double t102442 = (num(get(K_49424, NM(123), SITE(67472))) / 42.0); add(Value(t102442), get(i_49425, NM(106), SITE(67473))); })))) / 2.0);
if (less(get(get(K_49424, NM(171), SITE(67474)), NM(352), SITE(67475)), Value((-5.0)), 1)) {
for (Walk t102443(listed({listed({Value(u_49443), Value(0.0)}), listed({Value((1.0 - u_49443)), Value(2.4)})})); t102443.next();) { const Value t102444 = listOf(t102443.now()); Value q2_49467 = element(t102444, 0.0); Value o_49468 = element(t102444, 1.0);
{
const Value t102445 = listOf(f7318((0.03 + (0.94 * num(q2_49467))), a0_49438, a1_49439, a2_49440)); Value a3_49469 = element(t102445, 0.0); Value b_49470 = element(t102445, 1.0); double s2_49471 = Jmax(1.0, (1.5 / num(get(P14_49427, NM(235), SITE(67476)))));
(void)({ const Value t102446 = P14_49427; ({ const Value t102447[] = {listed({listed({listed({a3_49469, Value((num(b_49470) - num(o_49468)))}), listed({a3_49469, Value(((num(b_49470) - num(o_49468)) - (3.4 * s2_49471)))})})}), get(P14_49427, NM(239), SITE(67477)), Value(0.8)}; invoke(t102446, NM(246), SITE(67478), t102447, uint32_t(3)); }); });
(void)({ const Value t102448 = P14_49427; ({ const Value t102449[] = {Value((num(a3_49469) - (3.0 * s2_49471))), Value(((num(b_49470) - num(o_49468)) - (6.4 * s2_49471))), Value((6.0 * s2_49471)), Value((3.2 * s2_49471)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t102448, NM(82), SITE(67479), t102449, uint32_t(5)); }); });
(void)({ Value t102452 = get(P14_49427, NM(128), SITE(67480)); ({ const Value t102451 = ({ const Value t102450[] = {K_49424, Value(0.8)}; call(G.css__553, undefined, t102450, uint32_t(2)); }); set(t102452, NM(25), t102451, SITE(67481)); t102451; }); });
(void)({ const Value t102453 = get(P14_49427, NM(128), SITE(67482)); ({ const Value t102454[] = {Value(({ Value t102459 = ({ const Value t102455 = P14_49427; ({ const Value t102456[] = {Value((num(a3_49469) - (2.5 * s2_49471)))}; invoke(t102455, NM(83), SITE(67483), t102456, uint32_t(1)); }); }); Jmin(num(t102459), num(({ const Value t102457 = P14_49427; ({ const Value t102458[] = {add(a3_49469, Value((2.5 * s2_49471)))}; invoke(t102457, NM(83), SITE(67484), t102458, uint32_t(1)); }); }))); })), ({ const Value t102460 = P14_49427; ({ const Value t102461[] = {Value(((num(b_49470) - num(o_49468)) - (3.7 * s2_49471)))}; invoke(t102460, NM(241), SITE(67485), t102461, uint32_t(1)); }); }), Value(((5.0 * s2_49471) * num(get(P14_49427, NM(235), SITE(67486))))), Value(((1.3 * s2_49471) * num(get(P14_49427, NM(235), SITE(67487)))))}; invoke(t102453, NM(44), SITE(67488), t102454, uint32_t(4)); }); });
}
}
}
(void)({ const Value t102462 = P14_49427; ({ const Value t102463[] = {Value((-20.0)), Value((f7312(Value((-20.0)), K_49424, i_49425, P14_49427) - 2.0)), Value(28.0), Value((11.0 - f7312(Value((-20.0)), K_49424, i_49425, P14_49427))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t102462, NM(82), SITE(67489), t102463, uint32_t(5)); }); });
(void)({ const Value t102464 = P14_49427; ({ const Value t102465[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t102466 = P14_49427; ({ const Value t102467[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t102466, NM(249), SITE(67490), t102467, uint32_t(1)); }); })}; invoke(t102464, NM(245), SITE(67491), t102465, uint32_t(2)); }); });
(void)({ const Value t102468 = P14_49427; ({ const Value t102469[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_49425, NM(106), SITE(67492)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t102468, NM(254), SITE(67493), t102469, uint32_t(10)); }); });
(void)({ const Value t102470 = P14_49427; ({ const Value t102471[] = {Value(3.4), Value((f7312(Value(4.0), K_49424, i_49425, P14_49427) - 1.0)), Value(2.0), Value((3.0 - (f7312(Value(4.0), K_49424, i_49425, P14_49427) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t102470, NM(82), SITE(67494), t102471, uint32_t(5)); }); });
return undefined;
}
// has2 16796
Value w7525(const Call& c) { (void)c;     Value K_51079 = c[0]; Value k_51080 = c[1]; 
return ({ const Value t107330 = element(({ Value t107328 = get(K_51079, NM(372), SITE(70708)); element(t107328, get(K_51079, NM(373), SITE(70709))); }), k_51080); truthy(t107330) ? t107330 : element(({ Value t107329 = get(K_51079, NM(372), SITE(70710)); element(t107329, get(K_51079, NM(375), SITE(70711))); }), k_51080); });
}
// winter 17308
Value w7567(const Call& c) { (void)c;     Value e_51254 = c[0]; 
return Value(less(get(e_51254, NM(332), SITE(70924)), Value(0.4), 1));
}
// whitegate 17991
Value w7613(const Call& c) { Globals& G = *now_; (void)c;     Value K_51425 = c[0]; Value q2_51426 = c[1]; Value T4_51427 = c[2]; 
Value P14_51428 = f126(K_51425, T4_51427, undefined); Value w_51429 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_51430 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t108021(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t108021.next();) { Value a2_51431 = t108021.now();
(void)({ const Value t108022 = P14_51428; ({ const Value t108023[] = {Value((num(a2_51431) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_51431, Value(2.4)) || equal(a2_51431, Value((-2.6)))) ? 4.0 : 3.4)), w_51429}; invoke(t108022, NM(82), SITE(71165), t108023, uint32_t(5)); }); });
}
(void)({ const Value t108024 = P14_51428; ({ const Value t108025[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_51429}; invoke(t108024, NM(245), SITE(71166), t108025, uint32_t(2)); }); });
(void)({ const Value t108026 = P14_51428; ({ const Value t108027[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_51430}; invoke(t108026, NM(82), SITE(71167), t108027, uint32_t(5)); }); });
(void)({ const Value t108028 = P14_51428; ({ const Value t108029[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_51430}; invoke(t108028, NM(82), SITE(71168), t108029, uint32_t(5)); }); });
(void)({ const Value t108030 = P14_51428; ({ const Value t108031[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_51429, Value(1.2)}; invoke(t108030, NM(246), SITE(71169), t108031, uint32_t(3)); }); });
(void)({ const Value t108032 = P14_51428; ({ const Value t108033[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t108032, NM(231), SITE(71170), t108033, uint32_t(4)); }); });
if (less(get(K_51425, NM(276), SITE(71171)), Value(0.4), 0)) {
(void)({ const Value t108034[] = {P14_51428, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_647, undefined, t108034, uint32_t(7)); });
(void)({ const Value t108035[] = {P14_51428, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_647, undefined, t108035, uint32_t(7)); });
}
return undefined;
}
// cafe 18234
Value w7633(const Call& c) { Globals& G = *now_; (void)c;     Value K_51570 = c[0]; Value q2_51571 = c[1]; Value T4_51572 = c[2]; 
Value P14_51573 = f126(K_51570, T4_51572, undefined);
if ((!truthy(({ const Value t108406[] = {K_51570}; call(G.warm3_641, undefined, t108406, uint32_t(1)); })) || less(get(get(K_51570, NM(120), SITE(71392)), NM(103), SITE(71393)), Value(0.25), 1))) {
return undefined;
}
if (less(get(get(K_51570, NM(171), SITE(71394)), NM(352), SITE(71395)), Value((-11.0)), 1)) {
{
Value g_51574 = ({ const Value t108407[] = {K_51570, Value(4.0), Value(0.8), ({ const Value t108408 = T4_51572; ({ const Value t108409[] = {Value(9.0)}; invoke(t108408, NM(126), SITE(71396), t108409, uint32_t(1)); }); })}; call(G.toFro_399, undefined, t108407, uint32_t(4)); });
(void)({ const Value t108410 = K_51570; ({ const Value t108411[] = {({ Value t108412 = get(q2_51571, NM(77), SITE(71397)); add(t108412, get(g_51574, NM(7), SITE(71398))); }), add(get(q2_51571, NM(108), SITE(71399)), Value(0.6)), made(SHAPE(1292), {TX(6609), TX(6610), TX(79), TX(623), Value((num(get(g_51574, NM(80), SITE(71400))) * 4.4)), get(g_51574, NM(114), SITE(71401))})}; invoke(t108410, NM(125), SITE(71402), t108411, uint32_t(3)); }); });
}
}
{ double e_51575 = 0.0;
for (; (e_51575 < 3.0); (e_51575 = (e_51575 + 1.0))) {
{
double a2_51576 = ((e_51575 - 1.0) * 3.6);
(void)({ const Value t108414[] = {P14_51573, Value(a2_51576), Value(2.5), Value(1.35), ({ Value t108416 = listed({listed({Value(190.0), Value(70.0), Value(56.0)}), listed({Value(226.0), Value(214.0), Value(180.0)}), listed({Value(70.0), Value(110.0), Value(96.0)})}); element(t108416, Jmod(double(i32(num(({ double t108415 = e_51575; add(Value(t108415), get(q2_51571, NM(110), SITE(71403))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella_645, undefined, t108414, uint32_t(5)); });
(void)({ const Value t108417 = P14_51573; ({ const Value t108418[] = {Value(a2_51576), Value(0.74), Value(0.42), Value(0.06), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t108417, NM(248), SITE(71404), t108418, uint32_t(5)); }); });
(void)({ const Value t108419 = P14_51573; ({ const Value t108420[] = {listed({listed({listed({Value(a2_51576), Value(0.0)}), listed({Value(a2_51576), Value(0.74)})})}), get(P14_51573, NM(239), SITE(71405)), Value(1.0)}; invoke(t108419, NM(246), SITE(71406), t108420, uint32_t(3)); }); });
if (less(get(get(K_51570, NM(171), SITE(71407)), NM(352), SITE(71408)), Value((-11.0)), 1)) {
{
(void)({ const Value t108421[] = {K_51570, q2_51571, Value((a2_51576 - 0.85)), made(SHAPE(1239), {TX(866), TX(1044), Value(1.0), (truthy(double(i32(e_51575) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_51575 * 2.0))}; call(G.one2_642, undefined, t108421, uint32_t(5)); });
if (less(({ const Value t108422 = T4_51572; ({ const Value t108423[] = {Value(e_51575)}; invoke(t108422, NM(126), SITE(71409), t108423, uint32_t(1)); }); }), Value(0.75), 0)) {
(void)({ const Value t108424[] = {K_51570, q2_51571, Value((a2_51576 + 0.85)), made(SHAPE(1240), {TX(866), TX(1044), Value((-1.0))}), Value(((e_51575 * 2.0) + 1.0))}; call(G.one2_642, undefined, t108424, uint32_t(5)); });
}
}
}
}
} }
return undefined;
}
// line2 19712
Value w7697(const Call& c) { (void)c;     Value c2_51852 = c[0]; Value p_51853 = c[1]; 
(void)({ const Value t109111 = c2_51852; invoke(t109111, NM(159), SITE(71821), nullptr, uint32_t(0)); });
(void)({ const Value t109112 = p_51853; ({ const Value t109113[] = {Value(function(w7698, "", 2, {c2_51852}, 2))}; invoke(t109112, NM(21), SITE(71822), t109113, uint32_t(1)); }); });
return undefined;
}
// car 21287
Value w7778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52097 = c[0]; 
Value art2_52098 = ({ Value t109763; t109763 = ({ const Value t109764 = get(get(self, NM(828), SITE(72413)), NM(1391), SITE(72414)); if (t109764.none()) goto L109762; get(t109764, NM(1395), SITE(72415)); }); L109762: t109763; });
Value l_52099 = ({ const Value t109765 = get(q2_52097, NM(1389), SITE(72416)); ({ const Value t109766[] = {Value(function(w7779, "", 1, {art2_52098}, 2))}; invoke(t109765, NM(52), SITE(72417), t109766, uint32_t(1)); }); });
return ({ const Value t109767[] = {(truthy(lengthOf(l_52099, SITE(72419))) ? l_52099 : get(q2_52097, NM(1389), SITE(72418))), ({ const Value t109768 = self; invoke(t109768, NM(1267), SITE(72420), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t109767, uint32_t(2)); });
}
// slip 21637
Value w7823(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52301 = c[0]; Value l_52302 = c[1]; Value secs_52303 = c[2]; Value hurry_52304 = c[3]; 
if (equal(o_52301, get(self, NM(828), SITE(72996)))) {
{
(void)({ const Value t110343 = made(SHAPE(1323), {(less(l_52302, Value(0.0), 0) ? Value(({ double t110342 = G.SELF_778; Jmax(t110342, num(({ const Value t110340 = get(self, NM(828), SITE(72997)); ({ const Value t110341[] = {o_52301}; invoke(t110340, NM(419), SITE(72998), t110341, uint32_t(1)); }); }))); })) : l_52302), hurry_52304}); set(self, NM(2723), t110343, SITE(72999)); t110343; });
return undefined;
}
}
Value T4_52305 = get(self, NM(828), SITE(73000));
if ((((((less(l_52302, Value(0.0), 0) && less(get(o_52301, NM(114), SITE(73001)), Value(0.0), 1)) && less(get(T4_52305, NM(922), SITE(73002)), Value((-0.3)), 0)) && ({ Value t110344 = get(T4_52305, NM(77), SITE(73003)); less(t110344, Value((num(get(o_52301, NM(77), SITE(73004))) - 14.0)), 1); })) && ({ double t110346 = ({ Value t110345 = get(T4_52305, NM(77), SITE(73005)); (num(t110345) - num(get(o_52301, NM(77), SITE(73006)))); }); (t110346 < (40.0 + (num(get(o_52301, NM(167), SITE(73007))) * 4.0))); })) && (std::fabs(num(get(T4_52305, NM(167), SITE(73008)))) < 9.0))) {
(void)(l_52302 = Value(0.0));
}
if (((less(l_52302, Value(0.0), 0) && less(get(o_52301, NM(2724), SITE(73009)), Value(0.0), 1)) && ({ Value t110347 = get(o_52301, NM(1988), SITE(73010)); less(t110347, l_52302, 0); }))) {
(void)(l_52302 = get(o_52301, NM(1988), SITE(73011)));
}
(void)({ const Value t110348 = l_52302; set(o_52301, NM(1988), t110348, SITE(73012)); t110348; });
(void)({ const double t110350 = Jmax(num(({ const Value t110349 = get(o_52301, NM(2724), SITE(73013)); truthy(t110349) ? t110349 : Value(0.0); })), num(secs_52303)); set(o_52301, NM(2724), Value(t110350), SITE(73014)); t110350; });
(void)({ const Value t110351 = hurry_52304; set(o_52301, NM(1020), t110351, SITE(73015)); t110351; });
return undefined;
}
// constructor 22318
Value w7877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_52621 = c[0]; 
(void)({ const Value t111151 = T4_52621; set(self, NM(828), t111151, SITE(73905)); t111151; });
(void)({ const double t111152 = 1.0; set(self, NM(639), Value(t111152), SITE(73906)); t111152; });
(void)({ const double t111153 = 0.95; set(self, NM(1732), Value(t111153), SITE(73907)); t111153; });
(void)({ const double t111154 = 0.0; set(self, NM(757), Value(t111154), SITE(73908)); t111154; });
return self;
}
// side 23259
Value w7962(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53135 = c[0]; Value c2_53136 = c[1]; 
return ({ const Value t112498[] = {({ Value t112505 = ({ const Value t112499 = self; ({ const Value t112500[] = {c2_53136}; invoke(t112499, NM(53), SITE(75271), t112500, uint32_t(1)); }); }); add(t112505, Value((num(({ Value t112504 = ({ Value t112503 = ({ const Value t112501[] = {c2_53136}; call(G.halfOf_798, undefined, t112501, uint32_t(1)); }); add(t112503, ({ const Value t112502[] = {o_53135}; call(G.halfOf_798, undefined, t112502, uint32_t(1)); })); }); add(t112504, Value((truthy(get(o_53135, NM(590), SITE(75272))) ? G.NEARER_815 : G.BESIDE_814))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_220, undefined, t112498, uint32_t(3)); });
}
// want 23812
Value w8012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53399 = c[0]; Value v_53400 = c[1]; Value st4_53401 = c[2]; Value N8_53402 = c[3]; 
bool moto2_53403 = less(N8_53402, Value(1.0), 1);
(void)({ const double t113353 = 99.0; set(self, NM(2601), Value(t113353), SITE(76214)); t113353; });
(void)({ const Value t113354 = null; set(self, NM(2513), t113354, SITE(76215)); t113354; });
(void)({ const bool t113355 = false; set(self, NM(947), Value(t113355), SITE(76216)); t113355; });
if (truthy(get(st4_53401, NM(852), SITE(76217)))) {
return Value(0.0);
}
if (truthy(({ const Value t113359 = ({ const Value t113356 = get(get(self, NM(549), SITE(76218)), NM(101), SITE(76219)); !truthy(t113356) ? t113356 : get(get(self, NM(549), SITE(76220)), NM(2756), SITE(76221)); }); !truthy(t113359) ? t113359 : Value(!truthy(({ const Value t113357 = get(self, NM(1192), SITE(76222)); ({ const Value t113358[] = {s2_53399}; invoke(t113357, NM(2794), SITE(76223), t113358, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t113360 = false; set(self, NM(84), Value(t113360), SITE(76224)); t113360; });
return ({ const Value t113361 = get(self, NM(549), SITE(76225)); ({ const Value t113362[] = {({ const Value t113363 = get(self, NM(2749), SITE(76226)); truthy(t113363) ? t113363 : Value(0.0); }), s2_53399, v_53400, N8_53402}; invoke(t113361, NM(2309), SITE(76227), t113362, uint32_t(4)); }); });
}
}
if (less(v_53400, Value((-0.3)), 0)) {
{
(void)({ const Value t113367 = ({ const bool t113366 = less(v_53400, Value((-5.0)), 1); !t113366 ? Value(t113366) : ({ const bool t113365 = less(v_53400, add(get(self, NM(1113), SITE(76228)), Value(0.002)), 1); t113365 ? Value(t113365) : ({ const Value t113364 = get(self, NM(84), SITE(76229)); !truthy(t113364) ? t113364 : Value(less(v_53400, Value((-1.5)), 1)); }); }); }); set(self, NM(84), t113367, SITE(76230)); t113367; });
if (!truthy(get(self, NM(84), SITE(76231)))) {
return ({ const Value t113368 = get(self, NM(549), SITE(76232)); ({ const Value t113369[] = {({ const Value t113370 = get(self, NM(2749), SITE(76233)); truthy(t113370) ? t113370 : Value(0.0); }), s2_53399, v_53400, N8_53402}; invoke(t113368, NM(2309), SITE(76234), t113369, uint32_t(4)); }); });
}
}
} else {
if (truthy(({ const Value t113371 = get(self, NM(1984), SITE(76235)); !truthy(t113371) ? t113371 : Value(!less(get(self, NM(922), SITE(76236)), Value((-0.45)), 0)); }))) {
(void)({ const bool t113372 = false; set(self, NM(84), Value(t113372), SITE(76237)); t113372; });
} else {
if (truthy(({ const bool t113376 = less(v_53400, Value(0.5), 0); t113376 ? Value(t113376) : ({ const bool t113375 = less(v_53400, Value(6.0), 0); !t113375 ? Value(t113375) : ({ const Value t113373 = self; ({ const Value t113374[] = {v_53400}; invoke(t113373, NM(2795), SITE(76238), t113374, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t113378 = ({ const Value t113377 = get(self, NM(84), SITE(76239)); truthy(t113377) ? t113377 : Value(less(v_53400, Value(5.0), 0)); }); set(self, NM(84), t113378, SITE(76240)); t113378; });
} else {
if (less(v_53400, Value(3.5), 1)) {
(void)({ const bool t113379 = false; set(self, NM(84), Value(t113379), SITE(76241)); t113379; });
}
}
}
}
if (truthy(({ const Value t113382 = get(self, NM(84), SITE(76242)); !truthy(t113382) ? t113382 : Value(!truthy(({ const Value t113380 = get(self, NM(1192), SITE(76243)); ({ const Value t113381[] = {s2_53399}; invoke(t113380, NM(2794), SITE(76244), t113381, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(922), SITE(76245)), Value(0.3), 1)) {
{
for (Walk t113383(get(self, NM(183), SITE(76246))); t113383.next();) { Value o_53411 = t113383.now();
if ((((less(get(o_53411, NM(114), SITE(76247)), Value(0.0), 1) && !truthy(get(o_53411, NM(523), SITE(76248)))) && less(get(o_53411, NM(53), SITE(76249)), Value(0.6), 0)) && ({ double t113386 = std::fabs((num(get(o_53411, NM(77), SITE(76250))) - num(s2_53399))); (t113386 < ({ double t113385 = ((num(({ Value t113384 = get(o_53411, NM(58), SITE(76251)); add(t113384, get(self, NM(58), SITE(76252))); })) / 2.0) + 2.0); (t113385 + (num(get(o_53411, NM(167), SITE(76253))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(922), SITE(76254)), Value((-0.35)), 0) && !truthy(({ const Value t113387 = get(self, NM(1192), SITE(76255)); ({ const Value t113388[] = {s2_53399}; invoke(t113387, NM(2794), SITE(76256), t113388, uint32_t(1)); }); })))) {
{
for (Walk t113389(get(self, NM(183), SITE(76257))); t113389.next();) { Value o_53412 = t113389.now();
if (((less(get(o_53412, NM(114), SITE(76258)), Value(0.0), 1) && !truthy(get(o_53412, NM(523), SITE(76259)))) && (less(get(o_53412, NM(53), SITE(76260)), Value(0.5), 0) || equal(get(o_53412, NM(519), SITE(76261)), Value(0.0))))) {
{
double d_53413 = (num(get(o_53412, NM(77), SITE(76262))) - num(s2_53399)); double g_53414 = (std::fabs(d_53413) - (num(({ Value t113390 = get(o_53412, NM(58), SITE(76263)); add(t113390, get(self, NM(58), SITE(76264))); })) / 2.0));
if (((g_53414 < 3.0) || (((d_53413 < 0.0) && less(get(o_53412, NM(167), SITE(76265)), v_53400, 1)) && ((g_53414 / (num(get(o_53412, NM(167), SITE(76266))) - num(v_53400))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t113391 = get(get(self, NM(549), SITE(76267)), NM(101), SITE(76268)); truthy(t113391) ? t113391 : get(self, NM(931), SITE(76269)); }))) {
return ({ const Value t113392 = get(self, NM(549), SITE(76270)); ({ const Value t113393[] = {({ const Value t113394 = get(self, NM(2749), SITE(76271)); truthy(t113394) ? t113394 : Value(0.0); }), s2_53399, v_53400, N8_53402}; invoke(t113392, NM(2309), SITE(76272), t113393, uint32_t(4)); }); });
}
bool need3_53404 = false; bool slip3_53405 = less(get(self, NM(922), SITE(76273)), Value(0.6), 0); double t_53406 = 99.0; Value hit2_53407 = null;
for (Walk t113395(get(self, NM(183), SITE(76274))); t113395.next();) { Value o_53415 = t113395.now();
if ((((less(get(o_53415, NM(114), SITE(76275)), Value(0.0), 1) && !truthy(get(o_53415, NM(523), SITE(76276)))) && (less(get(o_53415, NM(53), SITE(76277)), Value(0.7), 0) || ((equal(get(o_53415, NM(519), SITE(76278)), Value(0.0)) && less(get(o_53415, NM(53), SITE(76279)), Value(1.1), 0)) && less(get(o_53415, NM(77), SITE(76280)), s2_53399, 1)))) && ((equal(get(o_53415, NM(519), SITE(76281)), Value(0.0)) || less(get(o_53415, NM(53), SITE(76282)), Value(0.3), 0)) || ((less(get(o_53415, NM(53), SITE(76283)), Value(0.62), 0) && ({ Value t113396 = get(o_53415, NM(77), SITE(76284)); less(t113396, Value((num(s2_53399) - 6.0)), 1); })) && ((num(get(o_53415, NM(77), SITE(76285))) - num(s2_53399)) < 14.0))))) {
{
double half5_53416 = (num(({ Value t113397 = get(o_53415, NM(58), SITE(76286)); add(t113397, get(self, NM(58), SITE(76287))); })) / 2.0); double gap3_53417 = ((num(get(o_53415, NM(77), SITE(76288))) - num(s2_53399)) - half5_53416); double rel_53418 = ({ double t113398 = Jmax(num(v_53400), num(get(self, NM(1020), SITE(76289)))); (t113398 - num(get(o_53415, NM(167), SITE(76290)))); });
if ((gap3_53417 > 0.0)) {
{
if ((rel_53418 > 0.6)) {
{
double q2_53419 = (gap3_53417 / rel_53418);
if (less(Value((q2_53419 - 2.8)), get(self, NM(2601), SITE(76291)), 0)) {
(void)({ const double t113399 = Jmax(0.0, (q2_53419 - 2.8)); set(self, NM(2601), Value(t113399), SITE(76292)); t113399; });
}
if ((gap3_53417 < ({ double t113400 = (rel_53418 * ((less(get(self, NM(916), SITE(76293)), Value(0.0), 1) && !moto2_53403) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t113400), (truthy(get(self, NM(1020), SITE(76294))) ? (5.0 + (num(v_53400) * 2.2)) : 0.0)); }))) {
{
(void)(need3_53404 = true);
(void)(slip3_53405 = false);
if ((q2_53419 < t_53406)) {
{
(void)(t_53406 = q2_53419);
(void)(hit2_53407 = o_53415);
}
}
}
}
}
} else {
if ((((rel_53418 > 0.02) && (gap3_53417 < 2.5)) || (less(get(self, NM(922), SITE(76295)), Value(0.3), 1) && (gap3_53417 < (2.0 + (num(v_53400) * 0.05)))))) {
{
(void)(need3_53404 = true);
(void)(slip3_53405 = false);
}
}
}
}
} else {
if ((gap3_53417 > ((-2.0) * half5_53416))) {
{
if ((less(get(self, NM(922), SITE(76296)), Value(0.12), 1) || less(get(o_53415, NM(53), SITE(76297)), Value((-0.25)), 0))) {
{
(void)(need3_53404 = true);
(void)(t_53406 = 0.0);
(void)(hit2_53407 = o_53415);
}
}
}
} else {
if ((less(get(self, NM(922), SITE(76298)), Value(0.3), 1) && (gap3_53417 > ((((-2.0) * half5_53416) - 2.0) - (Jmax(0.0, num(v_53400)) * 0.08))))) {
(void)(need3_53404 = true);
}
}
}
}
}
}
if (truthy(({ const bool t113401 = !moto2_53403; t113401 ? Value(t113401) : get(self, NM(84), SITE(76299)); }))) {
(void)({ const bool t113402 = false; set(self, NM(12), Value(t113402), SITE(76300)); t113402; });
}
if ((less(v_53400, Value(3.0), 1) && !less(get(self, NM(1020), SITE(76301)), Value(0.0), 1))) {
{
Value a2_53420 = ({ const Value t113403 = get(self, NM(831), SITE(76302)); ({ const Value t113404[] = {s2_53399, v_53400, N8_53402}; invoke(t113403, NM(954), SITE(76303), t113404, uint32_t(3)); }); });
if (!equal(a2_53420, null)) {
return a2_53420;
}
}
}
if ((!need3_53404 && !truthy(get(self, NM(12), SITE(76304))))) {
return Value(0.0);
}
if (truthy(({ const bool t113408 = (need3_53404 && slip3_53405); !t113408 ? Value(t113408) : ({ const bool t113407 = less(get(self, NM(922), SITE(76305)), Value(0.3), 1); t113407 ? Value(t113407) : ({ const Value t113406 = ({ const Value t113405 = hit2_53407; !truthy(t113405) ? t113405 : Value(less(get(hit2_53407, NM(53), SITE(76306)), Value((-0.25)), 0)); }); !truthy(t113406) ? t113406 : Value((t_53406 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t113409 = hit2_53407; !truthy(t113409) ? t113409 : Value(less(get(hit2_53407, NM(53), SITE(76307)), Value((-0.2)), 0)); }))) {
(void)({ Value t113412 = hit2_53407; ({ const double t113411 = Jmax(num(({ const Value t113410 = get(hit2_53407, NM(2228), SITE(76308)); truthy(t113410) ? t113410 : Value(0.0); })), 0.5); set(t113412, NM(2228), Value(t113411), SITE(76309)); t113411; }); });
}
return Value(0.42);
}
}
bool over21_53408 = less(get(self, NM(922), SITE(76310)), Value(0.75), 1); double more7_53409 = (truthy(hit2_53407) ? Jmax(0.0, (num(({ const Value t113413 = get(get(self, NM(549), SITE(76311)), NM(598), SITE(76312)); ({ const Value t113414[] = {hit2_53407, Value(1.85)}; invoke(t113413, NM(532), SITE(76313), t113414, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block7_53410 = false;
for (Walk t113415(get(self, NM(183), SITE(76314))); t113415.next();) { Value q2_53421 = t113415.now();
if (((less(get(q2_53421, NM(114), SITE(76315)), Value(0.0), 1) && !truthy(get(q2_53421, NM(523), SITE(76316)))) && ((less(get(q2_53421, NM(53), SITE(76317)), Value(0.45), 1) && less(get(q2_53421, NM(53), SITE(76318)), Value(1.5), 0)) || equal(get(q2_53421, NM(519), SITE(76319)), Value(1.0))))) {
{
double d_53422 = (num(get(q2_53421, NM(77), SITE(76320))) - num(s2_53399)); double g_53423 = (std::fabs(d_53422) - (num(({ Value t113416 = get(q2_53421, NM(58), SITE(76321)); add(t113416, get(self, NM(58), SITE(76322))); })) / 2.0)); double dv2_53424 = ((d_53422 > 0.0) ? (num(v_53400) - num(get(q2_53421, NM(167), SITE(76323)))) : (num(get(q2_53421, NM(167), SITE(76324))) - num(v_53400)));
if ((over21_53408 ? ((d_53422 > 0.0) && ((g_53423 < 0.8) || ((dv2_53424 > 0.0) && ((g_53423 / dv2_53424) < 1.5)))) : ((g_53423 < 2.5) || ((dv2_53424 > 0.0) && ((g_53423 / dv2_53424) < ((d_53422 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_53410 = true);
}
}
}
}
if ((!moto2_53403 && !over21_53408)) {
{
for (Walk t113417(get(self, NM(183), SITE(76325))); t113417.next();) { Value q2_53425 = t113417.now();
if ((((((less(get(q2_53425, NM(114), SITE(76326)), Value(0.0), 0) && !truthy(get(q2_53425, NM(523), SITE(76327)))) && less(get(q2_53425, NM(167), SITE(76328)), Value(4.0), 0)) && less(get(q2_53425, NM(53), SITE(76329)), Value((-1.45)), 1)) && ({ Value t113418 = get(q2_53425, NM(77), SITE(76330)); less(t113418, Value((num(s2_53399) - 6.0)), 1); })) && ({ double t113419 = (num(get(q2_53425, NM(77), SITE(76331))) - num(s2_53399)); (t113419 < (40.0 + (num(v_53400) * 7.0))); }))) {
(void)(block7_53410 = true);
}
}
}
}
if (truthy(({ const Value t113421 = ({ const bool t113420 = (less(get(self, NM(912), SITE(76332)), Value(0.0), 1) && !moto2_53403); !t113420 ? Value(t113420) : hit2_53407; }); !truthy(t113421) ? t113421 : Value((t_53406 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_53403 && !over21_53408) && !block7_53410) && need3_53404) && less(get(self, NM(922), SITE(76333)), Value(0.3), 0)) && !less(get(self, NM(916), SITE(76334)), Value(0.0), 1)) && !truthy(({ const Value t113422 = get(self, NM(831), SITE(76335)); ({ const Value t113423[] = {s2_53399, (less(get(self, NM(1020), SITE(76337)), v_53400, 1) ? Value((num(add(v_53400, get(self, NM(1020), SITE(76336)))) / 2.0)) : v_53400), hit2_53407, Value(t_53406)}; invoke(t113422, NM(2796), SITE(76338), t113423, uint32_t(4)); }); })))) {
{
if ((t_53406 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t113430 = ({ const Value t113429 = ({ const Value t113428 = ({ const Value t113426 = ({ const Value t113425 = ({ const bool t113424 = moto2_53403; !t113424 ? Value(t113424) : hit2_53407; }); !truthy(t113425) ? t113425 : Value(less(get(hit2_53407, NM(519), SITE(76339)), Value(0.0), 1)); }); !truthy(t113426) ? t113426 : Value(less(get(hit2_53407, NM(53), SITE(76340)), Value(0.25), 1)); }); !truthy(t113428) ? t113428 : Value(({ Value t113427 = get(hit2_53407, NM(53), SITE(76341)); less(t113427, add(get(self, NM(922), SITE(76342)), Value(0.1)), 1); })); }); !truthy(t113429) ? t113429 : Value(less(get(self, NM(922), SITE(76343)), Value(0.5), 0)); }); !truthy(t113430) ? t113430 : Value((t_53406 < (1.7 + more7_53409))); }))) {
{
(void)({ const bool t113431 = true; set(self, NM(947), Value(t113431), SITE(76344)); t113431; });
(void)({ const double t113432 = 1.0; set(hit2_53407, NM(1988), Value(t113432), SITE(76345)); t113432; });
(void)({ Value t113435 = hit2_53407; ({ const double t113434 = Jmax(num(({ const Value t113433 = get(hit2_53407, NM(2724), SITE(76346)); truthy(t113433) ? t113433 : Value(0.0); })), 0.5); set(t113435, NM(2724), Value(t113434), SITE(76347)); t113434; }); });
(void)({ const bool t113436 = true; set(hit2_53407, NM(1020), Value(t113436), SITE(76348)); t113436; });
return Value(0.0);
}
}
if (truthy(({ const Value t113438 = ({ const Value t113437 = hit2_53407; !truthy(t113437) ? t113437 : Value((less(get(self, NM(922), SITE(76349)), Value(0.6), 0) || block7_53410)); }); !truthy(t113438) ? t113438 : Value((t_53406 < (1.7 + more7_53409))); }))) {
{
(void)({ const bool t113439 = true; set(self, NM(947), Value(t113439), SITE(76350)); t113439; });
for (Walk t113440(get(self, NM(183), SITE(76351))); t113440.next();) { Value o_53426 = t113440.now();
if (((((((less(get(o_53426, NM(114), SITE(76352)), Value(0.0), 1) && !truthy(get(o_53426, NM(523), SITE(76353)))) && less(get(o_53426, NM(53), SITE(76354)), Value(0.45), 0)) && less(get(o_53426, NM(53), SITE(76355)), Value((-0.45)), 1)) && less(get(o_53426, NM(77), SITE(76356)), s2_53399, 1)) && less(v_53400, get(o_53426, NM(167), SITE(76357)), 1)) && (({ double t113443 = ({ double t113442 = (num(get(o_53426, NM(77), SITE(76358))) - num(s2_53399)); (t113442 - (num(({ Value t113441 = get(o_53426, NM(58), SITE(76359)); add(t113441, get(self, NM(58), SITE(76360))); })) / 2.0)); }); (t113443 / (num(v_53400) - num(get(o_53426, NM(167), SITE(76361))))); }) < (1.7 + more7_53409)))) {
{
(void)({ const double t113444 = (-0.5); set(o_53426, NM(1988), Value(t113444), SITE(76362)); t113444; });
(void)({ const double t113446 = Jmax(num(({ const Value t113445 = get(o_53426, NM(2724), SITE(76363)); truthy(t113445) ? t113445 : Value(0.0); })), 0.5); set(o_53426, NM(2724), Value(t113446), SITE(76364)); t113446; });
(void)({ const bool t113447 = true; set(o_53426, NM(1020), Value(t113447), SITE(76365)); t113447; });
}
}
}
}
}
if (!block7_53410) {
return ((less(N8_53402, Value(2.0), 1) && need3_53404) ? ({ const Value t113448 = self; ({ const Value t113449[] = {s2_53399, v_53400}; invoke(t113448, NM(2797), SITE(76366), t113449, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_53402, Value(2.0), 1) && less(get(self, NM(922), SITE(76367)), Value(1.4), 1))) {
return ({ const Value t113450 = self; ({ const Value t113451[] = {s2_53399, v_53400}; invoke(t113450, NM(2797), SITE(76368), t113451, uint32_t(2)); }); });
}
if (!need3_53404) {
{
if (over21_53408) {
(void)({ const bool t113452 = false; set(self, NM(12), Value(t113452), SITE(76369)); t113452; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t113459 = !over21_53408; !t113459 ? Value(t113459) : ({ const bool t113458 = (t_53406 > 1.15); t113458 ? Value(t113458) : ({ const Value t113457 = ({ const bool t113453 = less(get(self, NM(1020), SITE(76370)), Value(0.0), 1); !t113453 ? Value(t113453) : hit2_53407; }); !truthy(t113457) ? t113457 : Value(({ double t113456 = ({ double t113455 = (num(get(hit2_53407, NM(77), SITE(76371))) - num(s2_53399)); (t113455 - (num(({ Value t113454 = get(hit2_53407, NM(58), SITE(76372)); add(t113454, get(self, NM(58), SITE(76373))); })) / 2.0)); }); (t113456 > (1.15 * (num(v_53400) - num(get(hit2_53407, NM(167), SITE(76374)))))); })); }); }); }))) {
return Value(0.0);
}
if (over21_53408) {
(void)({ const bool t113460 = true; set(self, NM(947), Value(t113460), SITE(76375)); t113460; });
}
if (truthy(hit2_53407)) {
{
if (less(get(hit2_53407, NM(53), SITE(76376)), Value(0.45), 0)) {
(void)({ const double t113461 = 0.8; set(hit2_53407, NM(2228), Value(t113461), SITE(76377)); t113461; });
}
(void)({ const Value t113462 = hit2_53407; set(self, NM(2513), t113462, SITE(76378)); t113462; });
for (Walk t113463(get(self, NM(183), SITE(76379))); t113463.next();) { Value o_53427 = t113463.now();
if (((((((less(get(o_53427, NM(114), SITE(76380)), Value(0.0), 1) && !truthy(get(o_53427, NM(523), SITE(76381)))) && less(get(o_53427, NM(53), SITE(76382)), Value(0.45), 0)) && equal(get(o_53427, NM(519), SITE(76383)), Value(0.0))) && less(get(o_53427, NM(77), SITE(76384)), s2_53399, 1)) && less(v_53400, get(o_53427, NM(167), SITE(76385)), 1)) && (({ double t113466 = ({ double t113465 = (num(get(o_53427, NM(77), SITE(76386))) - num(s2_53399)); (t113465 - (num(({ Value t113464 = get(o_53427, NM(58), SITE(76387)); add(t113464, get(self, NM(58), SITE(76388))); })) / 2.0)); }); (t113466 / (num(v_53400) - num(get(o_53427, NM(167), SITE(76389))))); }) < 2.6))) {
(void)({ const double t113468 = Jmax(num(({ const Value t113467 = get(o_53427, NM(2228), SITE(76390)); truthy(t113467) ? t113467 : Value(0.0); })), 0.8); set(o_53427, NM(2228), Value(t113468), SITE(76391)); t113468; });
}
}
}
}
return Value(0.42);
}
// function 24325
Value w8019(const Call& c) { (void)c;   const Value o_53573 = c.fn->held_()[0]; const Value s2_53575 = c.fn->held_()[1];  Value q3_53592 = c[0]; 
return ({ const Value t114308 = ({ const bool t114307 = ((!equal(q3_53592, o_53573) && less(get(q3_53592, NM(114), SITE(77429)), Value(0.0), 1)) && !truthy(get(q3_53592, NM(523), SITE(77430)))); !t114307 ? Value(t114307) : get(q3_53592, NM(519), SITE(77431)); }); !truthy(t114308) ? t114308 : Value((std::fabs((num(get(q3_53592, NM(77), SITE(77432))) - num(s2_53575))) < 60.0)); });
}
// siteat 24880
Value w8065(const Call& c) { Globals& G = *now_; (void)c;     Value t_53736 = c[0]; 
Value u_53737 = ({ const Value t114552[] = {t_53736, Value(3.6), Value(0.5)}; call(G.tog_855, undefined, t114552, uint32_t(3)); });
return made(SHAPE(1370), {Value(0.47), Value(0.06), ({ const Value t114553[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_53737}; call(G.mid2_856, undefined, t114553, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// dance 24914
Value w8080(const Call& c) { Globals& G = *now_; (void)c;     Value t_53757 = c[0]; 
double b_53758 = (num(t_53757) * 5.2);
return made(SHAPE(1376), {Value((0.87 + (0.03 * num(({ const Value t114578[] = {Value((b_53758 * 2.0))}; call(G.cos2_845, undefined, t114578, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t114579[] = {Value(b_53758)}; call(G.sin2_844, undefined, t114579, uint32_t(1)); })))), Value((0.08 * num(({ const Value t114580[] = {Value(b_53758)}; call(G.sin2_844, undefined, t114580, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t114581[] = {Value(b_53758)}; call(G.sin2_844, undefined, t114581, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t114582[] = {Value(b_53758)}; call(G.sin2_844, undefined, t114582, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t114583[] = {Value(0.0), ({ const Value t114584[] = {Value(b_53758)}; call(G.sin2_844, undefined, t114584, uint32_t(1)); })}; call(G.max2_847, undefined, t114583, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t114585[] = {Value(0.0), Value((-num(({ const Value t114586[] = {Value(b_53758)}; call(G.sin2_844, undefined, t114586, uint32_t(1)); }))))}; call(G.max2_847, undefined, t114585, uint32_t(2)); }))))})})});
}
// shoulder 24962
Value w8107(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(608), {listed({Value(0.08), Value(0.2)}), G.E_858, Value(0.06)});
}
// spell 26148
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value T4_53937 = c[0]; Value id_53938 = c[1]; Value every_53939 = c[2]; Value chance_53940 = c[3]; Value from3_53941 = c[4]; Value to_53942 = c[5]; Value ramp_53943 = c[6]; Value n3_53944 = c[7]; 
double u_53945 = ({ double t114898 = (num(T4_53937) / num(every_53939)); (t114898 + Jmod(({ double t114897 = (num(id_53938) * 0.37); (t114897 + (num(n3_53944) * 0.619)); }), 1.0)); }); Value i_53946 = ({ const Value t114899[] = {Value(u_53945)}; call(G.floor_874, undefined, t114899, uint32_t(1)); }); double f3_53947 = (u_53945 - num(i_53946));
return Value((less(({ const Value t114903[] = {Value(double(i32(num(id_53938)) | i32(0.0))), n3_53944, i_53946}; call(G.hash_224, undefined, t114903, uint32_t(3)); }), chance_53940, 0) ? ({ Value t114902 = ({ const Value t114900[] = {Value(f3_53947), from3_53941, add(from3_53941, ramp_53943)}; call(G.ease_223, undefined, t114900, uint32_t(3)); }); (num(t114902) * (1.0 - num(({ const Value t114901[] = {Value(f3_53947), Value((num(to_53942) - num(ramp_53943))), to_53942}; call(G.ease_223, undefined, t114901, uint32_t(3)); })))); }) : 0.0));
}
// hash2 29548
Value w8305(const Call& c) { (void)c;     Value l_54437 = restArgs(c, 0); 
double h4_54438 = 2166136261.0;
for (Walk t115828(l_54437); t115828.next();) { Value v_54439 = t115828.now();
{
(void)(h4_54438 = ({ double t115829 = h4_54438; double(i32(t115829) ^ i32((double(i32((num(v_54439) * 7919.0)) | i32(0.0)) + 2654435769.0))); }));
(void)(h4_54438 = Jimul(({ double t115830 = h4_54438; double(i32(t115830) ^ i32(double(u32(h4_54438) >> (u32(15.0) & 31)))); }), 2246822507.0));
(void)(h4_54438 = ({ double t115831 = h4_54438; double(i32(t115831) ^ i32(double(u32(h4_54438) >> (u32(13.0) & 31)))); }));
}
}
return Value((double(u32(h4_54438) >> (u32(0.0) & 31)) / 4294967296.0));
}
// tint 30250
Value w8341(const Call& c) { Globals& G = *now_; (void)c;     Value K_54534 = c[0]; Value i_54535 = c[1]; Value look7_54536 = c[2]; Value ink_54537 = c[3]; 
const Value t116269 = K_54534; needObject(t116269); Value css12_54538 = get(t116269, NM(233), SITE(78714)); Value mixc16_54539 = get(t116269, NM(234), SITE(78715)); Value L3_54540 = get(t116269, NM(171), SITE(78716)); Value P14_54541 = Value(function(w8342, "P14", 1, {mixc16_54539, L3_54540}, 2));
return made(SHAPE(99), {P14_54541, ink_54537, Value(function(w8343, "glow", 0, {css12_54538, L3_54540}, 2)), get(L3_54540, NM(203), SITE(78717)), Value(function(w8344, "r", 1, {i_54535}, 2)), ({ Value t116274 = ({ const Value t116270 = get(look7_54536, NM(875), SITE(78718)); truthy(t116270) ? t116270 : G.ACCENT_1058; }); element(t116274, ({ Value t116273 = ({ const Value t116271 = get(i_54535, NM(106), SITE(78719)); truthy(t116271) ? t116271 : Value(0.0); }); Jmod(num(t116273), num(lengthOf(({ const Value t116272 = get(look7_54536, NM(875), SITE(78720)); truthy(t116272) ? t116272 : G.ACCENT_1058; }), SITE(78721)))); })); })});
}
// function 30795
Value w8403(const Call& c) { (void)c;   const Value K_54795 = c.fn->held_()[0]; const Value g_54797 = c.fn->held_()[1]; const Value z_54798 = c.fn->held_()[2]; const double k_54799 = num(c.fn->held_()[3]);   
Value X_54801 = ({ const Value t117256 = K_54795; ({ const Value t117257[] = {get(g_54797, NM(77), SITE(79650)), z_54798}; invoke(t117256, NM(296), SITE(79651), t117257, uint32_t(2)); }); });
(void)({ const Value t117258 = get(K_54795, NM(128), SITE(79652)); invoke(t117258, NM(31), SITE(79653), nullptr, uint32_t(0)); });
(void)({ const Value t117259 = get(K_54795, NM(128), SITE(79654)); ({ const Value t117260[] = {X_54801, Value(0.0)}; invoke(t117259, NM(180), SITE(79655), t117260, uint32_t(2)); }); });
(void)({ const Value t117261 = get(K_54795, NM(128), SITE(79656)); ({ const Value t117262[] = {Value(k_54799), Value(1.0)}; invoke(t117261, NM(155), SITE(79657), t117262, uint32_t(2)); }); });
(void)({ const Value t117263 = get(K_54795, NM(128), SITE(79658)); ({ const Value t117264[] = {Value((-num(X_54801))), Value(0.0)}; invoke(t117263, NM(180), SITE(79659), t117264, uint32_t(2)); }); });
(void)({ const Value t117265 = K_54795; ({ const Value t117266[] = {g_54797, z_54798}; invoke(t117265, NM(1472), SITE(79660), t117266, uint32_t(2)); }); });
(void)({ const Value t117267 = get(K_54795, NM(128), SITE(79661)); invoke(t117267, NM(38), SITE(79662), nullptr, uint32_t(0)); });
return undefined;
}
// paintOf 30853
Value w8408(const Call& c) { (void)c;     Value K_54806 = c[0]; 
return Value(function(w8409, "", 1, {K_54806}, 2));
}
// function 31178
static Sleeper g8416(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_54839 = c.fn->held_()[0]; const Value o_54841 = c.fn->held_()[1]; const Value list5_54840 = c.fn->held_()[2]; Value S37_54842 = c[0]; 
Value a2_54843 = ({ const Value t117336 = S37_54842; ({ const Value t117337[] = {(equal(Value(kindOf(who4_54839)), TX(111)) ? ({ const Value t117338[] = {S37_54842}; call(who4_54839, undefined, t117338, uint32_t(1)); }) : (truthy(({ const Value t117341 = global(NM(154), SITE(79708)); ({ const Value t117342[] = {who4_54839}; invoke(t117341, NM(1464), SITE(79709), t117342, uint32_t(1)); }); })) ? ({ const Value t117339 = S37_54842; ({ const Value t117340[] = {who4_54839}; invoke(t117339, NM(917), SITE(79707), t117340, uint32_t(1)); }); }) : who4_54839)), get(o_54841, NM(100), SITE(79710))}; invoke(t117336, NM(918), SITE(79711), t117337, uint32_t(2)); }); });
if (truthy(get(o_54841, NM(57), SITE(79712)))) {
(void)({ const Value t117345 = (equal(Value(kindOf(get(o_54841, NM(57), SITE(79715)))), TX(111)) ? ({ const Value t117343 = o_54841; ({ const Value t117344[] = {S37_54842}; invoke(t117343, NM(57), SITE(79713), t117344, uint32_t(1)); }); }) : get(o_54841, NM(57), SITE(79714))); set(a2_54843, NM(57), t117345, SITE(79716)); t117345; });
}
Value t_54844 = ({ const Value t117353 = get(o_54841, NM(925), SITE(79717)); !truthy(t117353) ? t117353 : ({ const Value t117346 = S37_54842; ({ const Value t117347[] = {element(get(o_54841, NM(925), SITE(79718)), 0.0), ({ Value t117349 = get(S37_54842, NM(7), SITE(79719)); add(t117349, ({ const Value t117348 = element(get(o_54841, NM(925), SITE(79720)), 1.0); !t117348.none() ? t117348 : Value(0.8); })); }), ({ Value t117351 = get(S37_54842, NM(108), SITE(79721)); add(t117351, ({ const Value t117350 = element(get(o_54841, NM(925), SITE(79722)), 2.0); !t117350.none() ? t117350 : Value((-0.05)); })); }), ({ const Value t117352 = element(get(o_54841, NM(925), SITE(79723)), 3.0); truthy(t117352) ? t117352 : Value(object()); })}; invoke(t117346, NM(925), SITE(79724), t117347, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t117354 = a2_54843; ({ const Value t117355[] = {get(S37_54842, NM(7), SITE(79725)), get(S37_54842, NM(108), SITE(79726)), get(o_54841, NM(916), SITE(79727))}; invoke(t117354, NM(916), SITE(79728), t117355, uint32_t(3)); }); })});
for (Walk t117356(list5_54840); t117356.next();) { const Value t117357 = listOf(t117356.now()); Value pose3_54845 = element(t117357, 0.0); Value p_54846 = element(t117357, 1.0); Value q2_54847 = element(t117357, 2.0); Value t117358 = element(t117357, 3.0); if (t117358.undef()) t117358 = Value(object()); Value m3_54848 = t117358;
{
if (truthy(({ const Value t117361 = get(m3_54848, NM(914), SITE(79729)); !truthy(t117361) ? t117361 : Value(!truthy(({ const Value t117359 = S37_54842; ({ const Value t117360[] = {get(m3_54848, NM(914), SITE(79730))}; invoke(t117359, NM(221), SITE(79731), t117360, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t117362 = m3_54848; needObject(t117362); Value snd_54849 = get(t117362, NM(900), SITE(79732)); Value t117363 = get(t117362, NM(901), SITE(79733)); if (t117363.undef()) t117363 = Value((-20.0)); Value dB_54850 = t117363; Value chance_54851 = get(t117362, NM(914), SITE(79734)); Value rest5_54852 = restOf(t117362, {NM(900), NM(901), NM(914)});
if (truthy(snd_54849)) {
(void)({ const Value t117364 = S37_54842; ({ const Value t117365[] = {snd_54849, dB_54850, a2_54843, Value(0.3)}; invoke(t117364, NM(900), SITE(79735), t117365, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t117366 = a2_54843; ({ const Value t117367[] = {pose3_54845, ({ const Value t117368 = S37_54842; ({ const Value t117369[] = {p_54846, q2_54847}; invoke(t117368, NM(115), SITE(79736), t117369, uint32_t(2)); }); }), ({ Obj* t117370 = object(2); copyInto(t117370, ((isIn(TX(6716), rest5_54852) || !truthy(get(o_54841, NM(57), SITE(79738)))) ? Value(object()) : made(SHAPE(104), {get(a2_54843, NM(57), SITE(79737))}))); copyInto(t117370, rest5_54852); Value{t117370}; })}; invoke(t117366, NM(920), SITE(79739), t117367, uint32_t(3)); }); })});
}
}
if (truthy(t_54844)) {
(void)({ const bool t117371 = true; set(t_54844, NM(926), Value(t117371), SITE(79740)); t117371; });
}
if (truthy(get(o_54841, NM(911), SITE(79741)))) {
(void)({ const Value t117372 = ({ 0.0; undefined; }); set(a2_54843, NM(57), t117372, SITE(79742)); t117372; });
}
(void)(co_await Each{({ const Value t117373 = a2_54843; ({ const Value t117374[] = {({ const Value t117375 = get(o_54841, NM(504), SITE(79743)); truthy(t117375) ? t117375 : Value(0.0); }), get(o_54841, NM(916), SITE(79744))}; invoke(t117373, NM(922), SITE(79745), t117374, uint32_t(2)); }); })});
co_return undefined;
}
Value w8416(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8416(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// seats 33877
Value w8456(const Call& c) { Globals& G = *now_; (void)c;     Value T4_54961 = c[0]; 
return listed({listed({Value(({ Value t117909 = get(T4_54961, NM(7), SITE(80131)); (num(t117909) - G.SEAT_1081); })), Value((G.TZ_1082 - 0.04)), Value(1.0)}), listed({({ Value t117910 = get(T4_54961, NM(7), SITE(80132)); add(t117910, Value(G.SEAT_1081)); }), Value((G.TZ_1082 - 0.04)), Value((-1.0))}), listed({Value((({ Value t117911 = get(T4_54961, NM(7), SITE(80133)); (num(t117911) - G.SEAT_1081); }) - 0.16)), Value((G.TZ_1082 + 0.42)), Value(1.0)}), listed({add(({ Value t117912 = get(T4_54961, NM(7), SITE(80134)); add(t117912, Value(G.SEAT_1081)); }), Value(0.16)), Value((G.TZ_1082 + 0.42)), Value((-1.0))})});
}
// flight 34569
Value w8473(const Call& c) { (void)c;     Value u0_54999 = c[0]; Value up1_55000 = c[1]; Value high4_55001 = c[2]; 
return Value(({ double t118062 = std::sqrt(((2.0 * num(high4_55001)) / 1.62)); (t118062 + std::sqrt(((2.0 * (num(add(high4_55001, u0_54999)) - num(up1_55000))) / 1.62))); }));
}
// function 35329
static Sleeper g8480(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55017 = c[0]; 
Value a2_55018 = ({ const Value t118122 = S37_55017; ({ const Value t118123[] = {({ const Value t118124 = S37_55017; ({ const Value t118125[] = {TX(672), TX(886), TX(714), TX(679), TX(39)}; invoke(t118124, NM(917), SITE(80287), t118125, uint32_t(5)); }); })}; invoke(t118122, NM(918), SITE(80288), t118123, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118126 = a2_55018; ({ const Value t118127[] = {get(S37_55017, NM(7), SITE(80289)), get(S37_55017, NM(108), SITE(80290))}; invoke(t118126, NM(916), SITE(80291), t118127, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118128[] = {S37_55017, a2_55018, ({ const Value t118129 = S37_55017; ({ const Value t118130[] = {Value(18.0), Value(40.0)}; invoke(t118129, NM(115), SITE(80292), t118130, uint32_t(2)); }); })}; call(G.smoker_6071, undefined, t118128, uint32_t(3)); })});
(void)(co_await Each{({ const Value t118131 = a2_55018; invoke(t118131, NM(922), SITE(80293), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8480(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8480(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36033
Value w8542(const Call& c) { (void)c;   const Value S37_55184 = c.fn->held_()[0]; const bool walks2_55187 = truthy(c.fn->held_()[1]); const Value to_55194 = c.fn->held_()[2];  Value b_55204 = c[0]; Value i_55205 = c[1]; 
return ({ const Value t119538 = Value(function(w8543, "", 0, {S37_55184, i_55205, b_55204, Value(walks2_55187), to_55194}, 0)); call(t119538, undefined, nullptr, uint32_t(0)); });
}
// function 37118
Value w8589(const Call& c) { (void)c;   const Value R3_55361 = c.fn->held_()[0];   
return Value(less(get(R3_55361, NM(371), SITE(81881)), Value(0.05), 0));
}
// look 37162
Value w8593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_55376 = c[0]; 
Value X_55377 = (equal(Value(kindOf(at14_55376)), TX(1754)) ? at14_55376 : ({ Value t120362; t120362 = ({ const Value t120363 = at14_55376; if (t120363.none()) goto L120361; get(t120363, NM(7), SITE(81916)); }); L120361: t120362; }));
if ((!equal(X_55377, ({ 0.0; undefined; })) && less(({ const Value t120364[] = {Value((num(X_55377) - num(get(self, NM(7), SITE(81917)))))}; call(G.abs7_1162, undefined, t120364, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t120365 = (less(X_55377, get(self, NM(7), SITE(81918)), 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120365), SITE(81919)); t120365; });
}
return self;
}
// shop 37179
static Sleeper g8595(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120385 = c[0]; if (t120385.undef()) t120385 = Value(12.0); Value secs_55388 = t120385; Value t120386 = c[1]; if (t120386.undef()) t120386 = Value(object()); Value o_55389 = t120386; 
Value P14_55390 = get(get(self, NM(871), SITE(81940)), NM(927), SITE(81941));
if (({ Value t120387 = get(P14_55390, NM(859), SITE(81942)); equal(t120387, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t120388 = self; ({ const Value t120389[] = {get(P14_55390, NM(859), SITE(81943)), get(G.Z2_1168, NM(341), SITE(81944)), o_55389}; invoke(t120388, NM(916), SITE(81945), t120389, uint32_t(3)); }); })});
(void)({ const Value t120390 = get(self, NM(598), SITE(81946)); ({ const Value t120391[] = {TX(1136), Value((-20.0)), self}; invoke(t120390, NM(900), SITE(81947), t120391, uint32_t(3)); }); });
Value R3_55391 = get(get(self, NM(871), SITE(81948)), NM(419), SITE(81949));
if (truthy(R3_55391)) {
{
(void)(co_await Each{({ const Value t120392 = R3_55391; ({ const Value t120393[] = {self, secs_55388, o_55389}; invoke(t120392, NM(2817), SITE(81950), t120393, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120394 = self; ({ const Value t120395[] = {get(P14_55390, NM(859), SITE(81951)), get(G.Z2_1168, NM(341), SITE(81952)), o_55389}; invoke(t120394, NM(916), SITE(81953), t120395, uint32_t(3)); }); })});
(void)({ const Value t120396 = get(self, NM(598), SITE(81954)); ({ const Value t120397[] = {TX(1136), Value((-22.0)), self}; invoke(t120396, NM(900), SITE(81955), t120397, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t120398 = true; set(self, NM(950), Value(t120398), SITE(81956)); t120398; });
(void)(co_await Each{({ const Value t120399 = get(self, NM(598), SITE(81957)); ({ const Value t120400[] = {secs_55388}; invoke(t120399, NM(854), SITE(81958), t120400, uint32_t(1)); }); })});
(void)({ const bool t120401 = false; set(self, NM(950), Value(t120401), SITE(81959)); t120401; });
(void)({ const Value t120402 = get(P14_55390, NM(859), SITE(81960)); set(self, NM(7), t120402, SITE(81961)); t120402; });
(void)({ const Value t120403 = get(G.Z2_1168, NM(341), SITE(81962)); set(self, NM(108), t120403, SITE(81963)); t120403; });
co_return undefined;
}
Value w8595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shut3 37546
Value f8647(Value x_55536, Value z_55537, Value L3_55525, Value a2_55522, Value w_55526, Value h4_55527) { Globals& G = *now_; 
return ({ const Value t120985 = ({ const Value t120983[] = {L3_55525, a2_55522, x_55536, z_55537, made(SHAPE(1435), {Value(false)})}; call(G.touch_6086, undefined, t120983, uint32_t(5)); }); truthy(t120985) ? t120985 : ({ const Value t120984[] = {L3_55525, x_55536, z_55537, Value((num(w_55526) * 0.8)), h4_55527}; call(G.deepIn_1156, undefined, t120984, uint32_t(5)); }); });
}
// constructor 37588
Value w8649(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_55557 = c[0]; Value guests2_55558 = c[1]; Value t120991 = c[2]; if (t120991.undef()) t120991 = Value(object()); const Value t120992 = t120991; needObject(t120992); Value t120993 = get(t120992, NM(1268), SITE(82438)); if (t120993.undef()) t120993 = get(global(NM(14), SITE(82439)), NM(1268), SITE(82440)); Value random_55559 = t120993; 
(void)({ const Value t120994 = w_55557; set(self, NM(4), t120994, SITE(82441)); t120994; });
(void)({ const Value t120995 = guests2_55558; set(self, NM(1397), t120995, SITE(82442)); t120995; });
(void)({ const Value t120996 = random_55559; set(self, NM(1267), t120996, SITE(82443)); t120996; });
(void)({ const Value t120997 = Value(array()); set(self, NM(2844), t120997, SITE(82444)); t120997; });
(void)({ const Value t120998 = Value(array()); set(self, NM(12), t120998, SITE(82445)); t120998; });
(void)({ const Value t120999 = Value(array()); set(self, NM(922), t120999, SITE(82446)); t120999; });
(void)({ const Value t121000 = construct(global(NM(454), SITE(82447)), nullptr, uint32_t(0)); set(self, NM(2841), t121000, SITE(82448)); t121000; });
(void)({ const double t121001 = 0.0; set(self, NM(2829), Value(t121001), SITE(82449)); t121001; });
(void)({ const double t121002 = 0.0; set(self, NM(122), Value(t121002), SITE(82450)); t121002; });
(void)({ const Value t121003 = listed({Value((-9.0)), Value(9.0)}); set(self, NM(322), t121003, SITE(82451)); t121003; });
(void)({ const Value t121004 = made(SHAPE(1454), {Value(18.0), TX(35)}); set(self, NM(937), t121004, SITE(82452)); t121004; });
(void)({ const Value t121005 = Value(function(w8650, "", 0, {self}, 2)); set(guests2_55558, NM(125), t121005, SITE(82453)); t121005; });
(void)({ const Value t121006 = Value(function(w8653, "", 4, {guests2_55558, self}, 2)); set(guests2_55558, NM(2228), t121006, SITE(82454)); t121006; });
(void)({ const Value t121007 = Value(object()); set(self, NM(1890), t121007, SITE(82455)); t121007; });
(void)({ const Value t121008 = null; set(self, NM(494), t121008, SITE(82456)); t121008; });
(void)({ const Value t121009 = null; set(self, NM(1907), t121009, SITE(82457)); t121009; });
return self;
}
// function 37739
Value w8667(const Call& c) { (void)c;     Value a2_55613 = c[0]; 
return Value((((!truthy(get(a2_55613, NM(934), SITE(82717))) && !truthy(get(a2_55613, NM(950), SITE(82718)))) && !truthy(get(a2_55613, NM(431), SITE(82719)))) && !truthy(get(a2_55613, NM(926), SITE(82720)))));
}
// function 37861
Value w8700(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_55707 = c[0]; 
return Value(((!truthy(get(t_55707, NM(1503), SITE(82977))) && ({ Value t121506 = get(t_55707, NM(7), SITE(82978)); less(t121506, Value((num(element(get(self, NM(322), SITE(82979)), 0.0)) - 1.0)), 1); })) && ({ Value t121507 = get(t_55707, NM(7), SITE(82980)); less(t121507, add(element(get(self, NM(322), SITE(82981)), 1.0), Value(1.0)), 0); })));
}
// function 38036
Value w8737(const Call& c) { (void)c;   const Value K_55835 = c.fn->held_()[0]; const Value P14_55837 = c.fn->held_()[1]; const Value a2_55846 = c.fn->held_()[2];   
return f1492(K_55835, P14_55837, a2_55846);
}
// function 38139
Value w8753(const Call& c) { (void)c;   const Value c2_55865 = c.fn->held_()[0]; const Value X_55867 = c.fn->held_()[1]; const Value Y_55868 = c.fn->held_()[2]; const Value x_55861 = c.fn->held_()[3]; const Value m3_55863 = c.fn->held_()[4]; const Value d_55866 = c.fn->held_()[5]; const Value y_55862 = c.fn->held_()[6];  const Value t121898 = listOf(c[0]); Value u_55891 = element(t121898, 0.0); Value v_55892 = element(t121898, 1.0); Value i_55893 = c[1]; 
return ({ const Value t121899 = c2_55865; const Value t121900 = element(t121899, (truthy(i_55893) ? TX(102) : TX(103))); ({ const Value t121901[] = {f8746(u_55891, x_55861, m3_55863, d_55866), Value(f8747(v_55892, y_55862, m3_55863))}; call(t121900, t121899, t121901, uint32_t(2)); }); });
}
// hat 38294
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value K_56124 = c[0]; Value a2_56125 = c[1]; Value x_56126 = c[2]; Value y_56127 = c[3]; Value m3_56128 = c[4]; Value t_56129 = c[5]; Value line8_56130 = c[6]; 
Value P14_56131 = ({ const Value t122167[] = {K_56124, a2_56125, x_56126, y_56127, m3_56128, line8_56130}; call(G.pen2_1184, undefined, t122167, uint32_t(6)); });
(void)({ const Value t122168 = P14_56131; ({ const Value t122169[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t122170[] = {({ const Value t122171 = get(a2_56125, NM(149), SITE(83418)); truthy(t122171) ? t122171 : TX(363); })}; call(t_56129, undefined, t122170, uint32_t(1)); })}; invoke(t122168, NM(278), SITE(83419), t122169, uint32_t(2)); }); });
return undefined;
}
// cone 38312
Value w8786(const Call& c) { Globals& G = *now_; (void)c;     Value K_56156 = c[0]; Value a2_56157 = c[1]; Value x_56158 = c[2]; Value y_56159 = c[3]; Value m3_56160 = c[4]; Value t_56161 = c[5]; Value line8_56162 = c[6]; 
return ({ const Value t122197 = ({ const Value t122196[] = {K_56156, a2_56157, x_56158, y_56159, m3_56160, line8_56162}; call(G.pen2_1184, undefined, t122196, uint32_t(6)); }); ({ const Value t122198[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t122199[] = {TX(6803)}; call(t_56161, undefined, t122199, uint32_t(1)); })}; invoke(t122197, NM(278), SITE(83429), t122198, uint32_t(2)); }); });
}
// siren 38474
Value w8806(const Call& c) { Globals& G = *now_; (void)c;     Value K_56323 = c[0]; Value a2_56324 = c[1]; Value x_56325 = c[2]; Value y_56326 = c[3]; Value m3_56327 = c[4]; 
Value P14_56328 = ({ const Value t122483[] = {K_56323, a2_56324, x_56325, y_56326, m3_56327}; call(G.pen2_1184, undefined, t122483, uint32_t(5)); }); bool b_56329 = (Jmod((num(get(K_56323, NM(123), SITE(83586))) * 3.0), 1.0) < 0.5);
for (Walk t122484(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_56329 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t122484.next();) { const Value t122485 = listOf(t122484.now()); Value d_56330 = element(t122485, 0.0); Value q2_56331 = element(t122485, 1.0);
{
(void)({ const Value t122486 = P14_56328; ({ const Value t122487[] = {d_56330, ({ const Value t122488 = get(a2_56324, NM(182), SITE(83587)); truthy(t122488) ? t122488 : Value(1.55); }), Value(0.5), ({ const Value t122489 = K_56323; ({ const Value t122490[] = {q2_56331, Value(((less(d_56330, Value(0.0), 1) == b_56329) ? 0.3 : 0.08))}; invoke(t122489, NM(233), SITE(83588), t122490, uint32_t(2)); }); }), Value(false)}; invoke(t122486, NM(231), SITE(83589), t122487, uint32_t(5)); }); });
(void)({ const Value t122491 = P14_56328; ({ const Value t122492[] = {d_56330, ({ const Value t122493 = get(a2_56324, NM(182), SITE(83590)); truthy(t122493) ? t122493 : Value(1.55); }), Value(0.09), ({ const Value t122494 = K_56323; ({ const Value t122495[] = {q2_56331, Value(((less(d_56330, Value(0.0), 1) == b_56329) ? 1.0 : 0.4))}; invoke(t122494, NM(233), SITE(83591), t122495, uint32_t(2)); }); }), Value(false)}; invoke(t122491, NM(231), SITE(83592), t122492, uint32_t(5)); }); });
}
}
return undefined;
}
// constructor 40038
Value w8877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t123606 = Value(array()); set(self, NM(270), t123606, SITE(84525)); t123606; });
return self;
}
// function 41478
Value w8919(const Call& c) { (void)c;   const Value v_56940 = c.fn->held_()[0];  Value p_56941 = c[0]; 
return Value(equal(get(p_56941, NM(128), SITE(84708)), v_56940));
}
// knobs 44608
Value w8957(const Call& c) { Globals& G = *now_; (void)c;     Value c2_57083 = c[0]; Value R3_57084 = c[1]; 
double n3_57085 = Jround(((G.TAU22_1284 * num(R3_57084)) / 4.6)); double b_57086 = (num(R3_57084) - 1.5);
Box* l_57087 = box(element(G.TREAD_1310, R3_57084));
if (!truthy(l_57087->v)) {
{
(void)(l_57087->v = ({ Value t124268 = G.TREAD_1310; ({ const Value t124267 = Value(array()); put(t124268, R3_57084, t124267); t124267; }); }));
{ double i_57088 = 0.0;
for (; (i_57088 < n3_57085); (i_57088 = (i_57088 + 1.0))) {
{
double t_57089 = (({ double t124270 = i_57088; (t124270 * G.TAU22_1284); }) / n3_57085);
(void)f8958(Value(b_57086), (-1.45), l_57087, t_57089, R3_57084);
(void)f8958(R3_57084, (-1.15), l_57087, t_57089, R3_57084);
(void)f8958(R3_57084, 1.15, l_57087, t_57089, R3_57084);
(void)f8958(Value(b_57086), 1.45, l_57087, t_57089, R3_57084);
}
} }
}
}
(void)({ const Value t124271 = l_57087->v; ({ const Value t124272[] = {Value(function(w8959, "", 2, {c2_57083}, 2))}; invoke(t124271, NM(21), SITE(84825), t124272, uint32_t(1)); }); });
(void)({ const Value t124273 = c2_57083; invoke(t124273, NM(164), SITE(84826), nullptr, uint32_t(0)); });
return undefined;
}
// tailAt 44730
Value w8980(const Call& c) { Globals& G = *now_; (void)c;     Value i_57133 = c[0]; 
if (truthy(element(G.TAILS_1319, i_57133))) {
return element(G.TAILS_1319, i_57133);
}
Value best2_57134 = null;
for (Walk t124385(({ const Value t124386 = get(element(G.D3_1291, i_57133), NM(534), SITE(84930)); ({ const Value t124387[] = {TX(1387)}; invoke(t124386, NM(20), SITE(84931), t124387, uint32_t(1)); }); })); t124385.next();) { Value part_57135 = t124385.now();
{
Value b_57136 = ({ const Value t124394 = ({ const Value t124388 = regex(TX(6914), ""); ({ const Value t124389[] = {part_57135}; invoke(t124388, NM(210), SITE(84932), t124389, uint32_t(1)); }); }); !truthy(t124394) ? t124394 : ({ const Value t124392 = ({ const Value t124390 = part_57135; ({ const Value t124391[] = {regex(TX(6818), "g")}; invoke(t124390, NM(1043), SITE(84933), t124391, uint32_t(1)); }); }); ({ const Value t124393[] = {global(NM(1041), SITE(84934))}; invoke(t124392, NM(16), SITE(84935), t124393, uint32_t(1)); }); }); });
if (truthy(b_57136)) {
{
Value q2_57140 = listed({({ Value t124395 = element(b_57136, 0.0); add(t124395, Value((num(element(b_57136, 2.0)) / 2.0))); }), ({ Value t124396 = element(b_57136, 1.0); add(t124396, Value((num(element(b_57136, 3.0)) / 2.0))); })});
if ((!truthy(best2_57134) || ({ Value t124397 = element(q2_57140, 0.0); less(t124397, element(best2_57134, 0.0), 0); }))) {
(void)(best2_57134 = q2_57140);
}
continue;
}
}
Value n3_57137 = ({ const Value t124401 = ({ const Value t124400 = ({ const Value t124398 = part_57135; ({ const Value t124399[] = {regex(TX(1398), "g")}; invoke(t124398, NM(1043), SITE(84936), t124399, uint32_t(1)); }); }); truthy(t124400) ? t124400 : Value(array()); }); ({ const Value t124402[] = {Value(function(w8981, "", 1, {}, 2))}; invoke(t124401, NM(16), SITE(84937), t124402, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_57137, SITE(84938)))) {
continue;
}
double x_57138 = ({ Value t124405 = ({ const Value t124403 = n3_57137; ({ const Value t124404[] = {Value(function(w8982, "", 2, {}, 2)), Value(0.0)}; invoke(t124403, NM(498), SITE(84939), t124404, uint32_t(2)); }); }); (num(t124405) / num(lengthOf(n3_57137, SITE(84940)))); }); double y_57139 = ({ Value t124408 = ({ const Value t124406 = n3_57137; ({ const Value t124407[] = {Value(function(w8983, "", 2, {}, 2)), Value(0.0)}; invoke(t124406, NM(498), SITE(84941), t124407, uint32_t(2)); }); }); (num(t124408) / num(lengthOf(n3_57137, SITE(84942)))); });
if ((!truthy(best2_57134) || less(Value(x_57138), element(best2_57134, 0.0), 0))) {
(void)(best2_57134 = listed({Value(x_57138), Value(y_57139)}));
}
}
}
return ({ Value t124410 = G.TAILS_1319; ({ const Value t124409 = best2_57134; put(t124410, i_57133, t124409); t124409; }); });
}
// net 46107
Value w9017(const Call& c) { Globals& G = *now_; (void)c;      
return G.net2_1577;
}
// function 46333
Value w9121(const Call& c) { (void)c;     Value v_57328 = c[0]; 
return Value((1.0 - ((1.0 - num(v_57328)) * 0.8)));
}
// ageOf 46652
Value w9188(const Call& c) { Globals& G = *now_; (void)c;     Value w_57679 = c[0]; 
Value a2_57680 = ({ const Value t125454 = G.own4_1362; ({ const Value t125455[] = {w_57679}; invoke(t125454, NM(176), SITE(85396), t125455, uint32_t(1)); }); });
if (!truthy(a2_57680)) {
(void)({ const Value t125456 = G.own4_1362; ({ const Value t125457[] = {w_57679, (a2_57680 = ({ const Value t125458[] = {w_57679}; construct(G.Age_1361, t125458, uint32_t(1)); }))}; invoke(t125456, NM(179), SITE(85397), t125457, uint32_t(2)); }); });
}
return a2_57680;
}
// cone 49466
Value w9362(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58828 = c[0]; Value e_58829 = c[1]; Value c2_58830 = c[2]; Value P14_58831 = c[3]; Value t_58832 = c[4]; 
(void)({ const Value t128109 = c2_58830; ({ const Value t128110[] = {Value(0.0), Value(0.28)}; invoke(t128109, NM(180), SITE(87208), t128110, uint32_t(2)); }); });
(void)({ const Value t128111 = c2_58830; ({ const Value t128112[] = {Value(({ double t128113 = ((-num(t_58832)) * 5.0); (t128113 * Jsign(num(get(e_58829, NM(2914), SITE(87209))))); }))}; invoke(t128111, NM(553), SITE(87210), t128112, uint32_t(1)); }); });
(void)({ const Value t128115 = ({ const Value t128114[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P14_58831, undefined, t128114, uint32_t(1)); }); set(c2_58830, NM(25), t128115, SITE(87211)); t128115; });
(void)({ const Value t128116 = c2_58830; invoke(t128116, NM(159), SITE(87212), nullptr, uint32_t(0)); });
(void)({ const Value t128117 = c2_58830; ({ const Value t128118[] = {Value((-0.3)), Value((-0.35))}; invoke(t128117, NM(166), SITE(87213), t128118, uint32_t(2)); }); });
(void)({ const Value t128119 = c2_58830; ({ const Value t128120[] = {Value(0.3), Value((-0.35))}; invoke(t128119, NM(165), SITE(87214), t128120, uint32_t(2)); }); });
(void)({ const Value t128121 = c2_58830; ({ const Value t128122[] = {Value(0.3), Value((-0.28))}; invoke(t128121, NM(165), SITE(87215), t128122, uint32_t(2)); }); });
(void)({ const Value t128123 = c2_58830; ({ const Value t128124[] = {Value(0.2), Value((-0.28))}; invoke(t128123, NM(165), SITE(87216), t128124, uint32_t(2)); }); });
(void)({ const Value t128125 = c2_58830; ({ const Value t128126[] = {Value(0.05), Value(0.4)}; invoke(t128125, NM(165), SITE(87217), t128126, uint32_t(2)); }); });
(void)({ const Value t128127 = c2_58830; ({ const Value t128128[] = {Value((-0.05)), Value(0.4)}; invoke(t128127, NM(165), SITE(87218), t128128, uint32_t(2)); }); });
(void)({ const Value t128129 = c2_58830; ({ const Value t128130[] = {Value((-0.2)), Value((-0.28))}; invoke(t128129, NM(165), SITE(87219), t128130, uint32_t(2)); }); });
(void)({ const Value t128131 = c2_58830; ({ const Value t128132[] = {Value((-0.3)), Value((-0.28))}; invoke(t128131, NM(165), SITE(87220), t128132, uint32_t(2)); }); });
(void)({ const Value t128133 = c2_58830; invoke(t128133, NM(164), SITE(87221), nullptr, uint32_t(0)); });
(void)({ const Value t128134 = c2_58830; invoke(t128134, NM(161), SITE(87222), nullptr, uint32_t(0)); });
(void)({ const Value t128136 = ({ const Value t128135[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P14_58831, undefined, t128135, uint32_t(1)); }); set(c2_58830, NM(25), t128136, SITE(87223)); t128136; });
(void)({ const Value t128137 = c2_58830; ({ const Value t128138[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t128137, NM(44), SITE(87224), t128138, uint32_t(4)); }); });
return undefined;
}
// yard 49529
Value w9365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58842 = c[0]; Value i_58843 = c[1]; 
Value y_58844 = ({ const Value t128201 = get(self, NM(2912), SITE(87264)); ({ const Value t128202[] = {i_58843}; invoke(t128201, NM(176), SITE(87265), t128202, uint32_t(1)); }); });
if (({ Value t128203 = y_58844; !equal(t128203, ({ 0.0; undefined; })); })) {
return y_58844;
}
double G16_58845 = 620.0; Value S37_58846 = get(get(self, NM(4), SITE(87266)), NM(106), SITE(87267)); double X_58847 = (num(({ Value t128205 = add(i_58843, Value(0.15)); add(t128205, Value((0.7 * num(({ const Value t128204[] = {S37_58846, Value(1301.0), i_58843}; call(G.hash_224, undefined, t128204, uint32_t(3)); }))))); })) * G16_58845); Value p_58848 = ({ const Value t128206 = get(self, NM(4), SITE(87268)); ({ const Value t128207[] = {Value(X_58847), Value(12.0)}; invoke(t128206, NM(53), SITE(87269), t128207, uint32_t(2)); }); }); Value R3_58849 = ({ const Value t128209 = ({ Value t128208 = get(K_58842, NM(372), SITE(87270)); element(t128208, get(p_58848, NM(376), SITE(87271))); }); truthy(t128209) ? t128209 : Value(object()); }); bool far7_58850 = less(({ const Value t128210[] = {({ const Value t128211 = get(self, NM(4), SITE(87272)); ({ const Value t128212[] = {Value(X_58847)}; invoke(t128211, NM(116), SITE(87273), t128212, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t128210, uint32_t(1)); }), Value(41.0), 1); double z_58851 = (far7_58850 ? (62.0 + (6.0 * num(({ const Value t128213[] = {S37_58846, Value(1303.0), i_58843}; call(G.hash_224, undefined, t128213, uint32_t(3)); })))) : (45.0 + (5.0 * num(({ const Value t128214[] = {S37_58846, Value(1303.0), i_58843}; call(G.hash_224, undefined, t128214, uint32_t(3)); })))));
(void)(y_58844 = null);
if (truthy(({ const bool t128218 = (((((((less(({ const Value t128215[] = {S37_58846, Value(1302.0), i_58843}; call(G.hash_224, undefined, t128215, uint32_t(3)); }), Value(0.42), 0) && !truthy(get(p_58848, NM(453), SITE(87274)))) && !truthy(get(p_58848, NM(485), SITE(87275)))) && !truthy(get(p_58848, NM(99), SITE(87276)))) && !truthy(get(R3_58849, NM(459), SITE(87277)))) && !truthy(get(R3_58849, NM(417), SITE(87278)))) && !truthy(get(R3_58849, NM(99), SITE(87279)))) && less(get(p_58848, NM(40), SITE(87280)), Value(1500.0), 0)); !t128218 ? Value(t128218) : ({ const Value t128216 = K_58842; ({ const Value t128217[] = {Value(X_58847), Value(75.0)}; invoke(t128216, NM(305), SITE(87281), t128217, uint32_t(2)); }); }); }))) {
(void)(y_58844 = made(SHAPE(1552), {Value(X_58847), Value(z_58851), i_58843, ({ const Value t128219[] = {get(get(self, NM(4), SITE(87282)), NM(78), SITE(87283))}; call(G.LANDSCAPE_1471, undefined, t128219, uint32_t(1)); }), Value(function(w9366, "h", 1, {S37_58846, i_58843}, 2))}));
}
if (less(get(get(self, NM(2912), SITE(87284)), NM(177), SITE(87285)), Value(80.0), 1)) {
(void)({ const Value t128220 = get(self, NM(2912), SITE(87286)); invoke(t128220, NM(178), SITE(87287), nullptr, uint32_t(0)); });
}
(void)({ const Value t128221 = get(self, NM(2912), SITE(87288)); ({ const Value t128222[] = {i_58843, y_58844}; invoke(t128221, NM(179), SITE(87289), t128222, uint32_t(2)); }); });
return y_58844;
}
// band5 50395
Value f9441(Value a2_59324, Value b_59325, Value c2_59300, Value R3_59299) { 
(void)({ const Value t129573 = c2_59300; invoke(t129573, NM(159), SITE(88424), nullptr, uint32_t(0)); });
(void)({ const Value t129574 = R3_59299; ({ const Value t129575[] = {a2_59324}; invoke(t129574, NM(187), SITE(88425), t129575, uint32_t(1)); }); });
(void)({ const Value t129576 = R3_59299; ({ const Value t129577[] = {b_59325}; invoke(t129576, NM(533), SITE(88426), t129577, uint32_t(1)); }); });
(void)({ const Value t129578 = c2_59300; invoke(t129578, NM(164), SITE(88427), nullptr, uint32_t(0)); });
return undefined;
}
// bottles 51531
Value w9535(const Call& c) { Globals& G = *now_; (void)c;     Value p_60210 = c[0]; 
(void)({ const Value t131101 = p_60210; ({ const Value t131102[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t131101, NM(315), SITE(89573), t131102, uint32_t(3)); }); });
for (Walk t131103(listed({listed({Value((-0.13)), Value(1.3), TX(1630)}), listed({Value(0.12), Value(1.12), TX(3816)})})); t131103.next();) { const Value t131104 = listOf(t131103.now()); Value a2_60211 = element(t131104, 0.0); Value h4_60212 = element(t131104, 1.0); Value c2_60213 = element(t131104, 2.0);
{
(void)({ const Value t131105 = p_60210; ({ const Value t131106[] = {Value((num(a2_60211) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_60212) - 0.25)), ({ const Value t131107 = p_60210; ({ const Value t131108[] = {Value((num(a2_60211) - 0.1)), Value(0.0), add(a2_60211, Value(0.1)), Value(0.0), listed({Value(0.0), TX(7006)}), listed({Value(0.35), c2_60213}), listed({Value(1.0), TX(7007)})}; invoke(t131107, NM(236), SITE(89574), t131108, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t131105, NM(126), SITE(89575), t131106, uint32_t(7)); }); });
(void)({ const Value t131109 = p_60210; ({ const Value t131110[] = {Value((num(a2_60211) - 0.03)), Value((num(h4_60212) - 0.15)), Value(0.06), Value(0.1), TX(3831)}; invoke(t131109, NM(126), SITE(89576), t131110, uint32_t(5)); }); });
(void)({ const Value t131111 = p_60210; ({ const Value t131112[] = {add(a2_60211, Value(0.05)), Value((num(h4_60212) - 0.08)), Value(0.035), TX(335)}; invoke(t131111, NM(112), SITE(89577), t131112, uint32_t(4)); }); });
}
}
(void)({ const Value t131113 = p_60210; ({ const Value t131114[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5565), Value(0.04)}; invoke(t131113, NM(255), SITE(89578), t131114, uint32_t(3)); }); });
(void)({ const Value t131115 = p_60210; ({ const Value t131116[] = {Value(0.24), Value(0.1), Value(0.1), TX(210)}; invoke(t131115, NM(112), SITE(89579), t131116, uint32_t(4)); }); });
(void)({ const Value t131117 = p_60210; ({ const Value t131118[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1631), Value(0.02)}; invoke(t131117, NM(183), SITE(89580), t131118, uint32_t(3)); }); });
(void)({ const Value t131119 = p_60210; ({ const Value t131120[] = {TX(7008), Value(0.0), G.RED6_1500, Value(0.018)}; invoke(t131119, NM(217), SITE(89581), t131120, uint32_t(4)); }); });
(void)({ const Value t131121 = p_60210; ({ const Value t131122[] = {TX(7009), Value(0.0), TX(3968), Value(0.018)}; invoke(t131121, NM(217), SITE(89582), t131122, uint32_t(4)); }); });
return undefined;
}
// function 51562
Value w9539(const Call& c) { (void)c;   const Value s2_60223 = c.fn->held_()[0]; const Value p_60222 = c.fn->held_()[1];  Value n3_60226 = c[0]; Value i_60227 = c[1]; 
double X_60228 = (0.1 + (num(i_60227) * 0.083)); double L3_60229 = (0.11 + (num(n3_60226) * 0.0078));
if ((equal(n3_60226, Value(10.0)) && !truthy(get(s2_60223, NM(2167), SITE(89606))))) {
{
(void)({ const Value t131175 = get(p_60222, NM(7), SITE(89607)); ({ const Value t131176[] = {listed({Value(0.018), Value(0.014)})}; invoke(t131175, NM(1122), SITE(89608), t131176, uint32_t(1)); }); });
(void)({ const Value t131177 = p_60222; ({ const Value t131178[] = {listed({listed({Value((X_60228 - 0.025)), Value((0.7 - L3_60229))}), listed({Value((X_60228 - 0.025)), Value(0.72)}), listed({Value((X_60228 + 0.025)), Value(0.72)}), listed({Value((X_60228 + 0.025)), Value((0.7 - L3_60229))}), listed({Value((X_60228 - 0.025)), Value((0.7 - L3_60229))})}), TX(4035), Value(0.007)}; invoke(t131177, NM(183), SITE(89609), t131178, uint32_t(3)); }); });
(void)({ const Value t131179 = get(p_60222, NM(7), SITE(89610)); ({ const Value t131180[] = {Value(array())}; invoke(t131179, NM(1122), SITE(89611), t131180, uint32_t(1)); }); });
}
} else {
(void)({ const Value t131181 = p_60222; ({ const Value t131182[] = {Value(X_60228), Value((0.7 - L3_60229)), Value(function(w9540, "", 1, {Value(L3_60229), n3_60226}, 2))}; invoke(t131181, NM(431), SITE(89612), t131182, uint32_t(3)); }); });
}
(void)({ const Value t131183 = p_60222; ({ const Value t131184[] = {Value(toStr(n3_60226)), Value(X_60228), Value(0.33), Value(0.035), (equal(n3_60226, Value(10.0)) ? TX(7019) : TX(4032)), TX(11), Value(600.0)}; invoke(t131183, NM(122), SITE(89613), t131184, uint32_t(7)); }); });
return undefined;
}
// lin1 53491
Value w9686(const Call& c) { (void)c;     Value v_60786 = c[0]; 
return Value((less((v_60786 = Value((num(v_60786) / 255.0))), Value(0.04045), 2) ? (num(v_60786) / 12.92) : Jpow((num(add(v_60786, Value(0.055))) / 1.055), 2.4)));
}
// lean 54446
Value w9736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_60978 = c[0]; Value z_60979 = c[1]; Value side7_60980 = c[2]; 
double k_60981 = ((num(({ const Value t132858[] = {Value(double(i32(num(get(b_60978, NM(77), SITE(90658)))) | i32(0.0))), Value(3.0)}; call(G.hash_224, undefined, t132858, uint32_t(2)); })) - 0.5) * 0.9);
return Value((truthy(side7_60980) ? ({ double t132859 = ((-num(side7_60980)) * k_60981); (t132859 * num((less(z_60979, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_60979) - 30.0)) * 53.0) / 23.0)) : z_60979))); }) : (less(z_60979, Value((G.FAR5_1696 + 2.0)), 1) ? (num(z_60979) * k_60981) : 0.0)));
}
// shore 54489
Value w9741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61013 = c[0]; Value z_61014 = c[1]; Value h4_61015 = c[2]; 
Value w_61016 = get(self, NM(4), SITE(90707));
if ((({ Value t132909 = get(self, NM(1139), SITE(90708)); equal(t132909, ({ 0.0; undefined; })); }) || (std::fabs((num(X_61013) - num(get(self, NM(1139), SITE(90709))))) > 2000.0))) {
{
(void)({ const Value t132910 = X_61013; set(self, NM(1139), t132910, SITE(90710)); t132910; });
Value l_61017 = ({ const Value t132911 = w_61016; ({ const Value t132912[] = {Value((num(X_61013) - 5200.0)), add(X_61013, Value(5200.0)), TX(172)}; invoke(t132911, NM(74), SITE(90711), t132912, uint32_t(3)); }); });
(void)({ const Value t132915 = ({ const Value t132913 = l_61017; ({ const Value t132914[] = {Value(function(w9742, "", 1, {}, 2))}; invoke(t132913, NM(52), SITE(90712), t132914, uint32_t(1)); }); }); set(self, NM(1572), t132915, SITE(90713)); t132915; });
(void)({ const Value t132918 = ({ const Value t132916 = l_61017; ({ const Value t132917[] = {Value(function(w9743, "", 1, {}, 2))}; invoke(t132916, NM(52), SITE(90714), t132917, uint32_t(1)); }); }); set(self, NM(178), t132918, SITE(90715)); t132918; });
}
}
if (truthy(({ const bool t132919 = less(z_61014, Value(620.0), 0); !t132919 ? Value(t132919) : get(get(w_61016, NM(78), SITE(90716)), NM(846), SITE(90717)); }))) {
for (Walk t132920(get(self, NM(1572), SITE(90718))); t132920.next();) { Value i_61020 = t132920.now();
{
double q2_61021 = (1.0 - num(({ const Value t132921[] = {Value(std::fabs((num(X_61013) - num(get(i_61020, NM(77), SITE(90719)))))), Value(330.0), Value(760.0)}; call(G.ease_223, undefined, t132921, uint32_t(3)); })));
if ((q2_61021 > 0.0)) {
(void)(h4_61015 = ({ const Value t132922[] = {h4_61015, Value(({ Value t132926 = h4_61015; Jmin(num(t132926), ({ double t132925 = (num(({ const Value t132923 = w_61016; ({ const Value t132924[] = {get(i_61020, NM(77), SITE(90720))}; invoke(t132923, NM(40), SITE(90721), t132924, uint32_t(1)); }); })) - 2.2); (t132925 - (num(z_61014) * 0.0155)); })); })), Value(q2_61021)}; call(G.mix3_221, undefined, t132922, uint32_t(3)); }));
}
}
}
}
return h4_61015;
}
// set2 54844
Value w9780(const Call& c) { (void)c;     Value n3_61286 = c[0]; Value f3_61287 = c[1]; 
return ({ const Value t133404 = global(NM(154), SITE(91003)); ({ const Value t133405[] = {made(SHAPE(11), {n3_61286}), Value(function(w9781, "", 2, {f3_61287}, 2))}; invoke(t133404, NM(100), SITE(91004), t133405, uint32_t(2)); }); });
}
// h4 60312
Value f9898(double n3_62057, Value sd_62054) { Globals& G = *now_; 
return ({ const Value t135580[] = {sd_62054, Value(n3_62057)}; call(G.hash_224, undefined, t135580, uint32_t(2)); });
}
// day2 60863
Value w9971(const Call& c) { (void)c;     Value e_62399 = c[0]; 
return Value(less(get(e_62399, NM(203), SITE(92713)), Value(0.6), 0));
}
// between2 60870
Value w9978(const Call& c) { (void)c;     Value a2_62406 = c[0]; Value b_62407 = c[1]; Value u_62408 = c[2]; 
return ({ const Value t136222 = a2_62406; ({ const Value t136223[] = {Value(function(w9979, "", 2, {b_62407, u_62408}, 2))}; invoke(t136222, NM(16), SITE(92723), t136223, uint32_t(1)); }); });
}
// species 61077
Value w9988(const Call& c) { (void)c;     Value r_62432 = c[0]; 
return (less(r_62432, Value(0.8), 0) ? listed({TX(1774), Value(10.0), Value(21.0)}) : (less(r_62432, Value(0.88), 0) ? listed({TX(105), Value(8.0), Value(16.0)}) : (less(r_62432, Value(0.94), 0) ? listed({TX(7348), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.4)}))));
}
// Pk 61154
Value w10006(const Call& c) { (void)c;     Value K_62474 = c[0]; Value T4_62475 = c[1]; 
return ({ const Value t136285 = global(NM(50), SITE(92792)); ({ const Value t136286[] = {f126(K_62474, T4_62475, undefined), made(SHAPE(421), {K_62474})}; invoke(t136285, NM(427), SITE(92793), t136286, uint32_t(2)); }); });
}
// function 63390
Value w10208(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63527 = c.fn->held_()[0]; const Value P14_63530 = c.fn->held_()[1]; const Value q2_63528 = c.fn->held_()[2]; const Value T4_63529 = c.fn->held_()[3];   
(void)({ const Value t139142[] = {K_63527, P14_63530, Value(0.0), get(q2_63528, NM(110), SITE(94546))}; call(G.lyingDog_1931, undefined, t139142, uint32_t(4)); });
if (less(({ const Value t139143 = T4_63529; ({ const Value t139144[] = {Value(2.0)}; invoke(t139143, NM(126), SITE(94547), t139144, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t139145[] = {K_63527, P14_63530, Value(2.4), add(get(q2_63528, NM(110), SITE(94548)), Value(1.0))}; call(G.lyingDog_1931, undefined, t139145, uint32_t(4)); });
}
return undefined;
}
// golden 63825
Value w10247(const Call& c) { (void)c;     Value a2_63741 = c[0]; Value b_63742 = c[1]; 
return Value(function(w10248, "", 1, {a2_63741, b_63742}, 2));
}
// hidden 65702
Value w10378(const Call& c) { (void)c;     Value K_64199 = c[0]; Value X_64200 = c[1]; Value z_64201 = c[2]; Value H6_64202 = c[3]; 
Value eye4_64203 = (truthy(({ Value t140367 = ({ const Value t140363 = K_64199; ({ const Value t140364[] = {Value(0.0), Value(100.0)}; invoke(t140363, NM(297), SITE(95263), t140364, uint32_t(2)); }); }); (num(t140367) - num(({ const Value t140365 = K_64199; ({ const Value t140366[] = {Value(1.0), Value(100.0)}; invoke(t140365, NM(297), SITE(95264), t140366, uint32_t(2)); }); }))); })) ? ({ Value t140362 = ({ const Value t140349 = get(K_64199, NM(119), SITE(95254)); ({ const Value t140350[] = {X_64200}; invoke(t140349, NM(40), SITE(95255), t140350, uint32_t(1)); }); }); add(t140362, Value(({ double t140361 = ({ Value t140355 = get(K_64199, NM(609), SITE(95256)); (num(t140355) - num(({ const Value t140351 = K_64199; ({ const Value t140352[] = {({ const Value t140353 = get(K_64199, NM(119), SITE(95257)); ({ const Value t140354[] = {get(K_64199, NM(77), SITE(95258))}; invoke(t140353, NM(40), SITE(95259), t140354, uint32_t(1)); }); }), Value(100.0)}; invoke(t140351, NM(297), SITE(95260), t140352, uint32_t(2)); }); }))); }); (t140361 / ({ Value t140360 = ({ const Value t140356 = K_64199; ({ const Value t140357[] = {Value(1.0), Value(100.0)}; invoke(t140356, NM(297), SITE(95261), t140357, uint32_t(2)); }); }); (num(t140360) - num(({ const Value t140358 = K_64199; ({ const Value t140359[] = {Value(0.0), Value(100.0)}; invoke(t140358, NM(297), SITE(95262), t140359, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_64204 = 0.0;
{ double e_64205 = 56.0;
for (; ({ double t140369 = e_64205; (t140369 < (num(z_64201) - 20.0)); }); (void)(e_64205 = (e_64205 * 1.12))) {
{
double r_64206 = ({ Value t140371 = ({ double t140370 = e_64205; add(Value(t140370), get(K_64199, NM(285), SITE(95265))); }); (num(t140371) / num(add(z_64201, get(K_64199, NM(285), SITE(95266))))); });
(void)(up6_64204 = ({ double t140374 = up6_64204; Jmax(t140374, (num(add(Value(((num(({ const Value t140372 = get(K_64199, NM(78), SITE(95267)); ({ const Value t140373[] = {X_64200, Value(e_64205)}; invoke(t140372, NM(53), SITE(95268), t140373, uint32_t(2)); }); })) - num(eye4_64203)) / r_64206)), eye4_64203)) - num(H6_64202))); }));
}
} }
return Value(up6_64204);
}
// shed 65787
Value w10392(const Call& c) { (void)c;     Value P14_64284 = c[0]; Value a2_64285 = c[1]; Value b_64286 = c[2]; Value w_64287 = c[3]; Value h4_64288 = c[4]; Value q2_64289 = c[5]; Value roof4_64290 = c[6]; Value t140530 = c[7]; if (t140530.undef()) t140530 = Value(false); Value open11_64291 = t140530; 
(void)({ const Value t140531 = P14_64284; ({ const Value t140532[] = {a2_64285, b_64286, w_64287, h4_64288, q2_64289}; invoke(t140531, NM(82), SITE(95362), t140532, uint32_t(5)); }); });
(void)({ const Value t140533 = P14_64284; ({ const Value t140534[] = {listed({listed({Value((num(a2_64285) - 0.8)), Value((num(add(b_64286, h4_64288)) - 0.1))}), listed({add(a2_64285, Value((num(w_64287) / 2.0))), ({ Value t140535 = add(b_64286, h4_64288); add(t140535, Value((num(w_64287) * 0.16))); })}), listed({add(add(a2_64285, w_64287), Value(0.8)), Value((num(add(b_64286, h4_64288)) - 0.1))})}), ({ const Value t140536 = P14_64284; ({ const Value t140537[] = {roof4_64290}; invoke(t140536, NM(249), SITE(95363), t140537, uint32_t(1)); }); })}; invoke(t140533, NM(245), SITE(95364), t140534, uint32_t(2)); }); });
if (truthy(open11_64291)) {
(void)({ const Value t140538 = P14_64284; ({ const Value t140539[] = {add(a2_64285, Value((num(w_64287) * 0.12))), b_64286, Value((num(w_64287) * 0.76)), Value((num(h4_64288) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t140538, NM(82), SITE(95365), t140539, uint32_t(5)); }); });
}
return undefined;
}
// natbridge 65982
Value w10410(const Call& c) { Globals& G = *now_; (void)c;     Value K_64413 = c[0]; Value i_64414 = c[1]; Value T4_64415 = c[2]; 
Value m3_64416 = get(T4_64415, NM(235), SITE(95548)); Value P14_64417 = ({ const Value t140884[] = {K_64413, T4_64415, made(SHAPE(1270), {({ const Value t140885 = K_64413; ({ const Value t140886[] = {Value(0.8), m3_64416}; invoke(t140885, NM(30), SITE(95549), t140886, uint32_t(2)); }); }), Value((less(({ const Value t140887 = T4_64415; ({ const Value t140888[] = {Value(1.0)}; invoke(t140887, NM(126), SITE(95550), t140888, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140884, uint32_t(3)); }); Value c2_64418 = get(K_64413, NM(128), SITE(95551)); Value out10_64419 = listed({listed({Value((-104.0)), Value((-40.0))}), listed({Value((-88.0)), Value(8.0)}), listed({Value((-74.0)), Value(30.0)}), listed({Value((-52.0)), Value(40.0)}), listed({Value((-20.0)), Value(45.0)}), listed({Value(16.0), Value(44.0)}), listed({Value(48.0), Value(47.0)}), listed({Value(72.0), Value(38.0)}), listed({Value(90.0), Value(16.0)}), listed({Value(106.0), Value((-40.0))})}); Value hole5_64420 = listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-36.0)), Value(10.0)}), listed({Value((-38.0)), Value((-40.0))})}); Value g_64421 = ({ const Value t140889[] = {K_64413}; call(G.dusk_1916, undefined, t140889, uint32_t(1)); });
(void)({ const Value t140890 = c2_64418; invoke(t140890, NM(159), SITE(95552), nullptr, uint32_t(0)); });
(void)({ const Value t140891 = out10_64419; ({ const Value t140892[] = {Value(function(w10411, "", 2, {c2_64418, P14_64417}, 2))}; invoke(t140891, NM(21), SITE(95553), t140892, uint32_t(1)); }); });
(void)({ const Value t140893 = hole5_64420; ({ const Value t140894[] = {Value(function(w10412, "", 1, {c2_64418, P14_64417}, 2))}; invoke(t140893, NM(21), SITE(95554), t140894, uint32_t(1)); }); });
(void)({ const Value t140895 = c2_64418; invoke(t140895, NM(164), SITE(95555), nullptr, uint32_t(0)); });
(void)({ const Value t140900 = ({ const Value t140896 = P14_64417; ({ const Value t140897[] = {({ const Value t140898 = K_64413; ({ const Value t140899[] = {G.RED9_2041, listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.3 * num(g_64421)))}; invoke(t140898, NM(234), SITE(95556), t140899, uint32_t(3)); }); })}; invoke(t140896, NM(173), SITE(95557), t140897, uint32_t(1)); }); }); set(c2_64418, NM(25), t140900, SITE(95558)); t140900; });
(void)({ const Value t140901 = c2_64418; invoke(t140901, NM(161), SITE(95559), nullptr, uint32_t(0)); });
(void)({ const double t140902 = 0.9; set(c2_64418, NM(162), Value(t140902), SITE(95560)); t140902; });
(void)({ const Value t140903 = c2_64418; invoke(t140903, NM(163), SITE(95561), nullptr, uint32_t(0)); });
(void)({ const Value t140904 = c2_64418; invoke(t140904, NM(31), SITE(95562), nullptr, uint32_t(0)); });
(void)({ const Value t140905 = c2_64418; invoke(t140905, NM(290), SITE(95563), nullptr, uint32_t(0)); });
{ double e_64425 = 0.0;
for (; (e_64425 < 7.0); (e_64425 = (e_64425 + 1.0))) {
{
double b_64426 = ((-4.0) + (e_64425 * 7.4));
(void)({ const Value t140907 = P14_64417; ({ const Value t140908[] = {listed({listed({Value((-106.0)), Value(b_64426)}), listed({Value((-40.0)), Value((b_64426 + 1.5))}), listed({Value(30.0), Value((b_64426 + 0.6))}), listed({Value(108.0), Value((b_64426 + 2.0))}), listed({Value(108.0), Value((b_64426 + 4.2))}), listed({Value(20.0), Value((b_64426 + 3.0))}), listed({Value((-50.0)), Value((b_64426 + 3.6))}), listed({Value((-106.0)), Value((b_64426 + 2.0))})}), ({ const Value t140909 = K_64413; ({ const Value t140910[] = {({ const Value t140911 = get(K_64413, NM(171), SITE(95564)); ({ const Value t140912[] = {(truthy(double(i32(e_64425) & i32(1.0))) ? listed({Value(226.0), Value(170.0), Value(132.0)}) : listed({Value(140.0), Value(70.0), Value(54.0)}))}; invoke(t140911, NM(267), SITE(95565), t140912, uint32_t(1)); }); }), Value((0.34 * (0.3 + (0.7 * num(get(get(K_64413, NM(171), SITE(95566)), NM(263), SITE(95567)))))))}; invoke(t140909, NM(233), SITE(95568), t140910, uint32_t(2)); }); }), Value(false)}; invoke(t140907, NM(245), SITE(95569), t140908, uint32_t(3)); }); });
}
} }
(void)({ const Value t140913 = P14_64417; ({ const Value t140914[] = {listed({listed({Value(34.0), Value((-40.0))}), listed({Value(40.0), Value(6.0)}), listed({Value(33.0), Value(20.0)}), listed({Value(14.0), Value(31.0)}), listed({Value((-8.0)), Value(33.0)}), listed({Value((-26.0)), Value(26.0)}), listed({Value((-20.0)), Value(40.0)}), listed({Value(20.0), Value(38.0)}), listed({Value(56.0), Value(30.0)}), listed({Value(62.0), Value((-40.0))})}), Value(0.26)}; invoke(t140913, NM(250), SITE(95570), t140914, uint32_t(2)); }); });
(void)({ const Value t140915 = c2_64418; invoke(t140915, NM(38), SITE(95571), nullptr, uint32_t(0)); });
(void)({ const Value t140916 = P14_64417; ({ const Value t140917[] = {listed({listed({Value((-150.0)), Value((-46.0))}), listed({Value((-112.0)), Value((-34.0))}), listed({Value((-88.0)), Value((-20.0))}), listed({Value((-66.0)), Value((-17.0))}), listed({Value((-48.0)), Value((-24.0))}), listed({Value((-34.0)), Value((-40.0))}), listed({Value((-30.0)), Value((-46.0))})}), ({ const Value t140918 = K_64413; ({ const Value t140919[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t140918, NM(281), SITE(95572), t140919, uint32_t(2)); }); }), Value(false)}; invoke(t140916, NM(245), SITE(95573), t140917, uint32_t(3)); }); });
(void)({ const Value t140920 = P14_64417; ({ const Value t140921[] = {listed({listed({Value(26.0), Value((-46.0))}), listed({Value(38.0), Value((-30.0))}), listed({Value(60.0), Value((-16.0))}), listed({Value(86.0), Value((-18.0))}), listed({Value(112.0), Value((-32.0))}), listed({Value(150.0), Value((-46.0))})}), ({ const Value t140922 = K_64413; ({ const Value t140923[] = {listed({Value(182.0), Value(102.0), Value(74.0)}), Value(0.5)}; invoke(t140922, NM(281), SITE(95574), t140923, uint32_t(2)); }); }), Value(false)}; invoke(t140920, NM(245), SITE(95575), t140921, uint32_t(3)); }); });
{ double e_64427 = 0.0;
for (; (e_64427 < 5.0); (e_64427 = (e_64427 + 1.0))) {
(void)({ const Value t140925 = P14_64417; ({ const Value t140926[] = {Value(({ double t140928 = ((-34.0) + (e_64427 * 17.0)); (t140928 + (5.0 * num(({ const Value t140927[] = {get(i_64414, NM(106), SITE(95576)), Value(e_64427)}; call(G.hash_224, undefined, t140927, uint32_t(2)); })))); })), Value((-7.0)), Value((6.0 + (3.0 * num(({ const Value t140929[] = {get(i_64414, NM(106), SITE(95577)), Value(e_64427), Value(1.0)}; call(G.hash_224, undefined, t140929, uint32_t(3)); }))))), TX(82), Value(e_64427)}; invoke(t140925, NM(261), SITE(95578), t140926, uint32_t(5)); }); });
} }
return undefined;
}
// lakesail 66663
Value w10469(const Call& c) { Globals& G = *now_; (void)c;     Value K_64797 = c[0]; Value i_64798 = c[1]; Value T4_64799 = c[2]; 
if (less(get(({ const Value t142075 = get(K_64797, NM(119), SITE(96310)); ({ const Value t142076[] = {get(i_64798, NM(77), SITE(96311)), Value(13.0)}; invoke(t142075, NM(53), SITE(96312), t142076, uint32_t(2)); }); }), NM(104), SITE(96313)), Value(5.0), 0)) {
return undefined;
}
Value o_64800 = ({ const Value t142077[] = {K_64797, i_64798, T4_64799, Value(1.2), Value(420.0)}; call(G.afloat2_1767, undefined, t142077, uint32_t(5)); });
if (!truthy(o_64800)) {
return undefined;
}
Value P14_64801 = ({ const Value t142078[] = {K_64797, get(o_64800, NM(828), SITE(96314)), made(SHAPE(1579), {get(o_64800, NM(114), SITE(96315)), Value(Jmax(1.0, (1.6 / num(get(o_64800, NM(235), SITE(96316))))))})}; call(G.kit3_2039, undefined, t142078, uint32_t(3)); });
for (Walk t142079(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t142079.next();) { const Value t142080 = listOf(t142079.now()); Value a2_64802 = element(t142080, 0.0); Value k_64803 = element(t142080, 1.0); Value q2_64804 = element(t142080, 2.0);
{
double e_64805 = (0.04 * std::sin(num(add(Value((num(get(K_64797, NM(123), SITE(96317))) * 0.8)), a2_64802))));
(void)({ const Value t142081 = P14_64801; ({ const Value t142082[] = {listed({listed({Value((num(a2_64802) - (3.4 * num(k_64803)))), Value(0.0)}), listed({Value((num(a2_64802) - (3.7 * num(k_64803)))), Value((0.8 * num(k_64803)))}), listed({add(a2_64802, Value((3.6 * num(k_64803)))), Value((0.9 * num(k_64803)))}), listed({add(a2_64802, Value((2.8 * num(k_64803)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t142081, NM(245), SITE(96318), t142082, uint32_t(2)); }); });
(void)({ const Value t142083 = P14_64801; ({ const Value t142084[] = {listed({listed({Value(({ double t142085 = (num(a2_64802) - 0.1); (t142085 + ((10.0 * num(k_64803)) * e_64805)); })), Value((10.4 * num(k_64803)))}), listed({Value((num(a2_64802) - 0.1)), Value((1.4 * num(k_64803)))}), listed({Value((num(a2_64802) - (3.2 * num(k_64803)))), Value((1.5 * num(k_64803)))})}), q2_64804}; invoke(t142083, NM(245), SITE(96319), t142084, uint32_t(2)); }); });
(void)({ const Value t142086 = P14_64801; ({ const Value t142087[] = {listed({listed({({ Value t142088 = add(a2_64802, Value(0.2)); add(t142088, Value(((9.0 * num(k_64803)) * e_64805))); }), Value((9.0 * num(k_64803)))}), listed({add(a2_64802, Value(0.2)), Value((1.5 * num(k_64803)))}), listed({add(a2_64802, Value((3.2 * num(k_64803)))), Value((1.3 * num(k_64803)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t142086, NM(245), SITE(96320), t142087, uint32_t(2)); }); });
(void)({ const Value t142089[] = {K_64797, P14_64801, Value((num(a2_64802) - (3.0 * num(k_64803)))), add(a2_64802, Value((3.0 * num(k_64803)))), Value(1.1)}; call(G.mirror_403, undefined, t142089, uint32_t(5)); });
}
}
(void)({ const double t142090 = 1.0; set(get(K_64797, NM(128), SITE(96321)), NM(45), Value(t142090), SITE(96322)); t142090; });
return undefined;
}
// minetown 66867
Value w10489(const Call& c) { Globals& G = *now_; (void)c;     Value K_64929 = c[0]; Value i_64930 = c[1]; Value T4_64931 = c[2]; 
Value g_64932 = ({ const Value t142424 = K_64929; ({ const Value t142425[] = {Value(1.0), get(T4_64931, NM(235), SITE(96502))}; invoke(t142424, NM(30), SITE(96503), t142425, uint32_t(2)); }); }); Value P14_64933 = ({ const Value t142426[] = {K_64929, T4_64931, made(SHAPE(1270), {g_64932, Value((less(({ const Value t142427 = T4_64931; ({ const Value t142428[] = {Value(1.0)}; invoke(t142427, NM(126), SITE(96504), t142428, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142426, uint32_t(3)); }); Value s2_64934 = get(i_64930, NM(106), SITE(96505));
(void)({ const Value t142429 = P14_64933; ({ const Value t142430[] = {listed({listed({Value((-190.0)), Value((-40.0))}), listed({Value((-130.0)), Value((-16.0))}), listed({Value((-92.0)), Value((-4.0))}), listed({Value((-64.0)), Value(6.0)}), listed({Value((-40.0)), Value(20.0)}), listed({Value((-20.0)), Value(36.0)}), listed({Value(2.0), Value(43.0)}), listed({Value(30.0), Value(44.0)}), listed({Value(50.0), Value(34.0)}), listed({Value(72.0), Value(17.0)}), listed({Value(96.0), Value(4.0)}), listed({Value(130.0), Value((-8.0))}), listed({Value(190.0), Value((-40.0))})}), ({ const Value t142431 = K_64929; ({ const Value t142432[] = {listed({Value(160.0), Value(116.0), Value(90.0)}), Value(0.7)}; invoke(t142431, NM(281), SITE(96506), t142432, uint32_t(2)); }); })}; invoke(t142429, NM(245), SITE(96507), t142430, uint32_t(2)); }); });

{ double q2_64937 = 3.0;
for (; (q2_64937 >= 0.0); (q2_64937 = (q2_64937 - 1.0))) {
{ double e_64938 = 0.0;
for (; ({ double t142435 = e_64938; (t142435 < (8.0 - q2_64937)); }); (e_64938 = (e_64938 + 1.0))) {
{
double a2_64939 = ({ double t142438 = ({ double t142436 = ((-56.0) + (e_64938 * 14.0)); (t142436 + (q2_64937 * 7.0)); }); (t142438 + (5.0 * num(({ const Value t142437[] = {s2_64934, Value(e_64938), Value(q2_64937)}; call(G.hash_224, undefined, t142437, uint32_t(3)); })))); }); double b_64940 = ((({ double t142440 = ({ Value t142439 = f10490(a2_64939); Jmin(num(t142439), num(f10490((a2_64939 + 8.0)))); }); (t142440 * (q2_64937 + 0.2)); }) / 3.6) - 1.0); double w_64941 = (7.0 + (2.4 * num(({ const Value t142441[] = {s2_64934, Value(e_64938), Value((q2_64937 + 5.0))}; call(G.hash_224, undefined, t142441, uint32_t(3)); })))); Value c2_64942 = ({ Value t142443 = listed({listed({Value(226.0), Value(214.0), Value(190.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(164.0), Value(154.0)}), listed({Value(206.0), Value(170.0), Value(110.0)}), listed({Value(176.0), Value(124.0), Value(110.0)}), listed({Value(186.0), Value(190.0), Value(184.0)})}); element(t142443, double(i32((num(({ const Value t142442[] = {s2_64934, Value(e_64938), Value((q2_64937 + 9.0))}; call(G.hash_224, undefined, t142442, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t142444 = P14_64933; ({ const Value t142445[] = {Value(a2_64939), Value((b_64940 - 2.0)), Value(w_64941), Value(5.6), Value(2.2), c2_64942, ({ Value t142447 = listed({listed({Value(136.0), Value(112.0), Value(96.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}); element(t142447, double(i32((num(({ const Value t142446[] = {s2_64934, Value(e_64938), Value((q2_64937 + 11.0))}; call(G.hash_224, undefined, t142446, uint32_t(3)); })) * 2.0)) | i32(0.0))); }), Value(0.5)}; invoke(t142444, NM(253), SITE(96508), t142445, uint32_t(8)); }); });
(void)({ const Value t142448 = P14_64933; ({ const Value t142449[] = {Value((a2_64939 + 1.0)), Value((b_64940 + 0.8)), Value(2.0), Value(1.0), Value((w_64941 - 3.4)), Value(0.0), Value(1.3), Value(1.5), ({ Value t142450 = add(s2_64934, Value(e_64938)); add(t142450, Value((q2_64937 * 9.0))); })}; invoke(t142448, NM(254), SITE(96509), t142449, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t142451 = P14_64933; ({ const Value t142452[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(34.0)})}), listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-5.0)), Value(34.0)})})}), listed({Value(206.0), Value(198.0), Value(184.0)}), Value(0.9)}; invoke(t142451, NM(246), SITE(96510), t142452, uint32_t(3)); }); });
(void)({ const Value t142453 = P14_64933; ({ const Value t142454[] = {Value((-24.0)), Value((-2.0)), Value(17.0), Value(11.0), listed({Value(150.0), Value(82.0), Value(64.0)})}; invoke(t142453, NM(82), SITE(96511), t142454, uint32_t(5)); }); });
(void)({ const Value t142455 = P14_64933; ({ const Value t142456[] = {Value((-24.6)), Value(9.0), Value(18.2), Value(1.2), listed({Value(206.0), Value(192.0), Value(166.0)})}; invoke(t142455, NM(82), SITE(96512), t142456, uint32_t(5)); }); });
(void)({ const Value t142457 = P14_64933; ({ const Value t142458[] = {Value((-22.4)), Value(1.0), Value(5.0), Value(3.0), Value(3.1), Value(3.0), Value(1.4), Value(1.8), s2_64934, Value(object())}; invoke(t142457, NM(254), SITE(96513), t142458, uint32_t(10)); }); });
(void)({ const Value t142459 = P14_64933; ({ const Value t142460[] = {TX(7773), Value((-15.5)), Value(9.2), Value(1.0), listed({Value(92.0), Value(52.0), Value(42.0)})}; invoke(t142459, NM(37), SITE(96514), t142460, uint32_t(5)); }); });
(void)({ const Value t142461 = P14_64933; ({ const Value t142462[] = {Value(14.0), Value((-2.0)), Value(9.0), Value(8.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t142461, NM(82), SITE(96515), t142462, uint32_t(5)); }); });
(void)({ const Value t142463 = P14_64933; ({ const Value t142464[] = {Value(16.6), Value(6.0), Value(3.8), Value(6.0), listed({Value(222.0), Value(214.0), Value(198.0)})}; invoke(t142463, NM(82), SITE(96516), t142464, uint32_t(5)); }); });
(void)({ const Value t142465 = P14_64933; ({ const Value t142466[] = {listed({listed({Value(16.0), Value(12.0)}), listed({Value(18.5), Value(17.0)}), listed({Value(21.0), Value(12.0)})}), listed({Value(112.0), Value(96.0), Value(90.0)})}; invoke(t142465, NM(245), SITE(96517), t142466, uint32_t(2)); }); });
return undefined;
}
// mascots 67619
Value w10580(const Call& c) { Globals& G = *now_; (void)c;     Value K_65443 = c[0]; Value q2_65444 = c[1]; Value T4_65445 = c[2]; 
if (less(get(get(K_65443, NM(120), SITE(97300)), NM(103), SITE(97301)), Value(0.3), 1)) {
return undefined;
}
Value P14_65446 = f126(K_65443, T4_65445, undefined); Value c2_65447 = ({ Value t143666 = listed({listed({Value(150.0), Value(90.0), Value(50.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(90.0), Value(130.0), Value(180.0)})}); element(t143666, Jmod(std::fabs(num(get(q2_65444, NM(110), SITE(97302)))), 3.0)); });
(void)({ const Value t143667 = P14_65446; ({ const Value t143668[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.75)), Value(1.2)}), listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.7)), Value(1.6)}), listed({Value((-0.25)), Value(1.2)}), listed({Value((-0.4)), Value(0.0)})}), c2_65447}; invoke(t143667, NM(245), SITE(97303), t143668, uint32_t(2)); }); });
(void)({ const Value t143669 = P14_65446; ({ const Value t143670[] = {Value((-1.0)), Value(1.95), Value(0.46), c2_65447}; invoke(t143669, NM(231), SITE(97304), t143670, uint32_t(4)); }); });
(void)({ const Value t143671 = P14_65446; ({ const Value t143672[] = {Value((-1.36)), Value(2.32), Value(0.17), c2_65447}; invoke(t143671, NM(231), SITE(97305), t143672, uint32_t(4)); }); });
(void)({ const Value t143673 = P14_65446; ({ const Value t143674[] = {Value((-0.64)), Value(2.32), Value(0.17), c2_65447}; invoke(t143673, NM(231), SITE(97306), t143674, uint32_t(4)); }); });
(void)({ const Value t143675 = P14_65446; ({ const Value t143676[] = {Value((-0.86)), Value(1.84), Value(0.2), Value(0.15), listed({Value(240.0), Value(220.0), Value(190.0)}), Value(false)}; invoke(t143675, NM(248), SITE(97307), t143676, uint32_t(6)); }); });
(void)({ const Value t143677 = P14_65446; ({ const Value t143678[] = {Value((-0.72)), Value(2.05), Value(0.05), listed({Value(30.0), Value(28.0), Value(30.0)}), Value(false)}; invoke(t143677, NM(231), SITE(97308), t143678, uint32_t(5)); }); });
(void)({ const Value t143679 = P14_65446; ({ const Value t143680[] = {Value(0.7), Value(0.0), Value(0.9), Value(1.7), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t143679, NM(82), SITE(97309), t143680, uint32_t(5)); }); });
(void)({ const Value t143681 = P14_65446; ({ const Value t143682[] = {Value(0.85), Value(1.7), Value(0.6), Value(0.5), listed({Value(196.0), Value(200.0), Value(204.0)})}; invoke(t143681, NM(82), SITE(97310), t143682, uint32_t(5)); }); });
(void)({ const Value t143683 = P14_65446; ({ const Value t143684[] = {Value(1.05), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t143683, NM(257), SITE(97311), t143684, uint32_t(6)); }); });
(void)({ const Value t143685 = P14_65446; ({ const Value t143686[] = {Value(1.28), Value(1.96), Value(1.8), listed({Value(90.0), Value(200.0), Value(255.0)}), Value(0.9), Value(0.5)}; invoke(t143685, NM(257), SITE(97312), t143686, uint32_t(6)); }); });
(void)({ const Value t143687[] = {K_65443, q2_65444, Value(0.0), made(SHAPE(1669), {Value(0.7), Value(1.0), TX(959)})}; call(G.one4_2065, undefined, t143687, uint32_t(4)); });
(void)({ const Value t143688[] = {K_65443, q2_65444, Value(3.2), made(SHAPE(210), {TX(624), Value((-1.0))}), Value(1.0)}; call(G.one4_2065, undefined, t143688, uint32_t(5)); });
return undefined;
}
// roadcrew 68383
Value w10667(const Call& c) { Globals& G = *now_; (void)c;     Value K_65917 = c[0]; Value q2_65918 = c[1]; Value T4_65919 = c[2]; 
Value P14_65920 = f126(K_65917, T4_65919, undefined); bool stop2_65921 = (std::sin(num(({ double t144921 = (num(get(K_65917, NM(123), SITE(98071))) * 0.12); add(Value(t144921), get(q2_65918, NM(110), SITE(98072))); }))) > 0.0);
(void)({ const Value t144922[] = {K_65917, q2_65918, Value((-7.0)), TX(7875), Value(7.6), TX(7876)}; call(G.lying2_2070, undefined, t144922, uint32_t(6)); });
{ double e_65922 = 0.0;
for (; (e_65922 < 4.0); (e_65922 = (e_65922 + 1.0))) {
(void)({ const Value t144924 = P14_65920; ({ const Value t144925[] = {listed({listed({Value(((-2.0) + (e_65922 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_65922 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_65922 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t144924, NM(245), SITE(98073), t144925, uint32_t(2)); }); });
} }
(void)({ const Value t144926[] = {K_65917, q2_65918, Value(5.0), made(SHAPE(1688), {Value(1.0), Value(4.0), TX(7835), TX(7877)})}; call(G.one4_2065, undefined, t144926, uint32_t(4)); });
(void)({ const Value t144927 = P14_65920; ({ const Value t144928[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P14_65920, NM(239), SITE(98074)), Value(1.1)}; invoke(t144927, NM(246), SITE(98075), t144928, uint32_t(3)); }); });
(void)({ const Value t144929 = P14_65920; ({ const Value t144930[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_65921 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t144929, NM(231), SITE(98076), t144930, uint32_t(4)); }); });
(void)({ const Value t144931[] = {K_65917, q2_65918, Value(0.4), made(SHAPE(1702), {TX(625), TX(626), Value((-1.0)), Value(4.0), TX(7835), TX(7877)}), Value(1.0)}; call(G.one4_2065, undefined, t144931, uint32_t(5)); });
(void)({ const Value t144932[] = {K_65917, q2_65918, Value(2.0), made(SHAPE(1687), {Value((-1.0)), TX(623), Value(4.0), TX(7835), TX(7877)}), Value(2.0)}; call(G.one4_2065, undefined, t144932, uint32_t(5)); });
return undefined;
}
// r 70319
Value f10859(double e_66861, Value T4_66853, Box* j_66856) { 
return ({ const Value t146772 = T4_66853; ({ const Value t146773[] = {Value(((80.0 + (num(j_66856->v) * 5.0)) + e_66861))}; invoke(t146772, NM(126), SITE(99059), t146773, uint32_t(1)); }); });
}
// greens 72313
Value w11073(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67941 = c[0]; 
const Value t149995 = S37_67941; needObject(t149995); Value P14_67942 = get(t149995, NM(630), SITE(101187)); Value mat5_67943 = get(t149995, NM(240), SITE(101188));
if (less(({ const Value t149996 = S37_67941; ({ const Value t149997[] = {Value(1.0)}; invoke(t149996, NM(126), SITE(101189), t149997, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t149998[] = {S37_67941, Value((-0.6)), ({ const Value t149999 = S37_67941; ({ const Value t150000[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t149999, NM(917), SITE(101190), t150000, uint32_t(2)); }); })}; call(G.sunshade_6258, undefined, t149998, uint32_t(3)); });
}
(void)({ const Value t150001 = P14_67942; ({ const Value t150002[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t150003[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_67943, undefined, t150003, uint32_t(1)); })}; invoke(t150001, NM(245), SITE(101191), t150002, uint32_t(2)); }); });
(void)({ const Value t150004 = S37_67941; ({ const Value t150005[] = {Value(function(w11074, "", 0, {S37_67941}, 2))}; invoke(t150004, NM(1032), SITE(101192), t150005, uint32_t(1)); }); });
(void)({ const Value t150006[] = {S37_67941, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2216, undefined, t150006, uint32_t(2)); });
return undefined;
}
// step4 76561
Value f11370(double a2_69916, double w2_69917, double y2_69918, double h4_69919, Value P14_69902, Value roof4_69906, Value gold_69907, Value T4_69901) { 
(void)({ const Value t155635 = P14_69902; ({ const Value t155636[] = {listed({listed({Value((a2_69916 - w2_69917)), Value(y2_69918)}), listed({Value((a2_69916 - (w2_69917 * 0.78))), Value((y2_69918 + h4_69919))}), listed({Value((a2_69916 + (w2_69917 * 0.78))), Value((y2_69918 + h4_69919))}), listed({Value((a2_69916 + w2_69917)), Value(y2_69918)})}), roof4_69906}; invoke(t155635, NM(245), SITE(104733), t155636, uint32_t(2)); }); });
for (Walk t155637(listed({Value((-1.0)), Value(1.0)})); t155637.next();) { Value d_69920 = t155637.now();
(void)({ const Value t155638 = P14_69902; ({ const Value t155639[] = {listed({listed({Value((a2_69916 + (num(d_69920) * w2_69917))), Value(y2_69918)}), listed({Value((a2_69916 + (num(d_69920) * (w2_69917 + 1.0)))), Value((y2_69918 + 0.2)), Value((a2_69916 + (num(d_69920) * (w2_69917 + 1.2)))), Value((y2_69918 + 1.3))})}), null, gold_69907}; invoke(t155638, NM(481), SITE(104734), t155639, uint32_t(3)); }); });
}
if (less(get(T4_69901, NM(235), SITE(104735)), Value(2.4), 1)) {
(void)({ const Value t155640 = P14_69902; ({ const Value t155641[] = {listed({({ Arr* t155642 = array(1); spread(t155642, ({ const Value t155643 = global(NM(154), SITE(104736)); ({ const Value t155644[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w11371, "", 2, {Value(a2_69916), Value(w2_69917), Value(y2_69918)}, 2))}; invoke(t155643, NM(100), SITE(104737), t155644, uint32_t(2)); }); })); Value{t155642}; })}), gold_69907, Value(1.0)}; invoke(t155640, NM(246), SITE(104738), t155641, uint32_t(3)); }); });
}
return undefined;
}
// teapickers 76891
Value w11396(const Call& c) { Globals& G = *now_; (void)c;     Value K_70150 = c[0]; Value q2_70151 = c[1]; Value T4_70152 = c[2]; 
double n3_70153 = (5.0 + double(i32((num(({ const Value t156301 = T4_70152; ({ const Value t156302[] = {Value(1.0)}; invoke(t156301, NM(126), SITE(105132), t156302, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_70154 = get(T4_70152, NM(161), SITE(105133)); const Value t156303 = K_70150; needObject(t156303); Value c2_70155 = get(t156303, NM(128), SITE(105134));
{ double j_70156 = 0.0;
for (; (j_70156 < n3_70153); (j_70156 = (j_70156 + 1.0))) {
{
Value X_70157 = ({ Value t156308 = ({ Value t156305 = get(q2_70151, NM(77), SITE(105135)); add(t156305, Value(((j_70156 - (n3_70153 / 2.0)) * 2.3))); }); add(t156308, Value((0.7 * num(({ const Value t156306 = T4_70152; ({ const Value t156307[] = {Value((3.0 + j_70156))}; invoke(t156306, NM(126), SITE(105136), t156307, uint32_t(1)); }); }))))); }); Value z_70158 = ({ Value t156309 = get(q2_70151, NM(108), SITE(105137)); add(t156309, Value((Jmod(j_70156, 3.0) * 0.9))); });
(void)({ const Value t156310 = K_70150; ({ const Value t156311[] = {X_70157, z_70158, ({ Obj* t156312 = object(4); copyInto(t156312, ({ const Value t156313 = K_70150; ({ const Value t156314[] = {Value(({ double t156315 = (num(get(q2_70151, NM(110), SITE(105138))) * 3.0); (t156315 + j_70156); }))}; invoke(t156313, NM(353), SITE(105139), t156314, uint32_t(1)); }); })); t156312->put(NM(113), ((std::sin(({ double t156316 = (num(get(K_70150, NM(123), SITE(105140))) * 0.3); (t156316 + (j_70156 * 2.0)); })) > 0.8) ? TX(61) : TX(625))); t156312->put(NM(114), Value((truthy(Jmod(j_70156, 4.0)) ? 1.0 : (-1.0)))); t156312->put(NM(135), Value(0.96)); Value{t156312}; })}; invoke(t156310, NM(125), SITE(105141), t156311, uint32_t(3)); }); });
const Value t156318 = listOf(({ const Value t156317[] = {K_70150, X_70157, z_70158}; call(G.foot4_2280, undefined, t156317, uint32_t(3)); })); Value x_70159 = element(t156318, 0.0); Value y_70160 = element(t156318, 1.0); Value m3_70161 = element(t156318, 2.0); Value P14_70162 = ({ const Value t156319[] = {K_70150, x_70159, y_70160, m3_70161, get(T4_70152, NM(239), SITE(105142)), Value((truthy(Jmod(j_70156, 4.0)) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t156319, uint32_t(6)); });
if (less(m3_70161, Value(3.0), 1)) {
{
(void)({ const Value t156320 = P14_70162; ({ const Value t156321[] = {listed({listed({Value((-0.62)), Value(0.82)}), listed({Value((-0.7)), Value(1.42)}), listed({Value((-0.22)), Value(1.42)}), listed({Value((-0.28)), Value(0.82)})}), ({ const Value t156322[] = {listed({Value(184.0), Value(150.0), Value(100.0)})}; call(f3_70154, undefined, t156322, uint32_t(1)); })}; invoke(t156320, NM(245), SITE(105143), t156321, uint32_t(2)); }); });
(void)({ const Value t156323 = P14_70162; ({ const Value t156324[] = {({ const Value t156325[] = {({ Value t156326 = get(q2_70151, NM(110), SITE(105144)); add(t156326, Value(j_70156)); }), Value((-0.45)), Value(1.46), Value(0.27), Value(0.13), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t156325, uint32_t(7)); }), ({ const Value t156327[] = {listed({Value(144.0), Value(168.0), Value(102.0)})}; call(f3_70154, undefined, t156327, uint32_t(1)); })}; invoke(t156323, NM(245), SITE(105145), t156324, uint32_t(2)); }); });
(void)({ const Value t156328[] = {K_70150, add(x_70159, Value(({ double t156329 = (0.1 * num(m3_70161)); (t156329 * num(get(P14_70162, NM(114), SITE(105146)))); }))), y_70160, m3_70161, Value(1.7), Value(0.27), z_70158}; call(G.cone4_2279, undefined, t156328, uint32_t(7)); });
}
}
}
} }
(void)({ const Value t156330 = c2_70155; invoke(t156330, NM(159), SITE(105147), nullptr, uint32_t(0)); });
for (Walk t156331(listed({listed({Value((-0.5)), Value(0.75)}), listed({Value((-1.1)), Value(0.5)})})); t156331.next();) { const Value t156332 = listOf(t156331.now()); Value dz__70163 = element(t156332, 0.0); Value y02_70164 = element(t156332, 1.0);
{
Value z_70165 = add(get(q2_70151, NM(108), SITE(105148)), dz__70163);
{ double e_70166 = 0.0;
for (; (e_70166 < 30.0); (e_70166 = (e_70166 + 1.0))) {
{
const Value t156339 = listOf(({ const Value t156334[] = {K_70150, ({ Value t156338 = ({ Value t156335 = get(q2_70151, NM(77), SITE(105149)); add(t156335, Value(((e_70166 - 15.0) * 0.8))); }); add(t156338, Value((0.2 * num(({ const Value t156336 = T4_70152; ({ const Value t156337[] = {Value(e_70166)}; invoke(t156336, NM(126), SITE(105150), t156337, uint32_t(1)); }); }))))); }), z_70165}; call(G.foot4_2280, undefined, t156334, uint32_t(3)); })); Value px3_70167 = element(t156339, 0.0); Value y_70168 = element(t156339, 1.0); Value m3_70169 = element(t156339, 2.0); double h4_70170 = (num(add(y02_70164, Value((0.12 * num(({ const Value t156340 = T4_70152; ({ const Value t156341[] = {Value((e_70166 + 40.0))}; invoke(t156340, NM(126), SITE(105151), t156341, uint32_t(1)); }); })))))) * num(m3_70169));
(void)({ const Value t156342 = c2_70155; ({ const Value t156343[] = {add(px3_70167, Value((0.52 * num(m3_70169)))), Value((num(y_70168) - (h4_70170 * 0.6)))}; invoke(t156342, NM(166), SITE(105152), t156343, uint32_t(2)); }); });
(void)({ const Value t156344 = c2_70155; ({ const Value t156345[] = {px3_70167, Value((num(y_70168) - (h4_70170 * 0.6))), Value((0.52 * num(m3_70169))), Value((h4_70170 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU40_2304)}; invoke(t156344, NM(160), SITE(105153), t156345, uint32_t(7)); }); });
}
} }
}
}
(void)({ const Value t156347 = ({ const Value t156346[] = {listed({Value(113.0), Value(136.0), Value(80.0)})}; call(f3_70154, undefined, t156346, uint32_t(1)); }); set(c2_70155, NM(25), t156347, SITE(105154)); t156347; });
(void)({ const Value t156348 = c2_70155; invoke(t156348, NM(161), SITE(105155), nullptr, uint32_t(0)); });
return undefined;
}
// function 77946
Value w11469(const Call& c) { (void)c;   const Value K_70644 = c.fn->held_()[0]; const Value i_70645 = c.fn->held_()[1];  Value X_70656 = c[0]; 
return ({ const Value t157635 = get(K_70644, NM(78), SITE(105920)); ({ const Value t157636[] = {X_70656, get(i_70645, NM(108), SITE(105921))}; invoke(t157635, NM(53), SITE(105922), t157636, uint32_t(2)); }); });
}
// tentsouk 78002
Value w11474(const Call& c) { Globals& G = *now_; (void)c;     Value K_70701 = c[0]; Value i_70702 = c[1]; Value T4_70703 = c[2]; 
const Value t157766 = T4_70703; needObject(t157766); Value r_70704 = get(t157766, NM(126), SITE(105979)); Value P14_70705 = ({ const Value t157767[] = {K_70701, T4_70703}; call(G.P02_2347, undefined, t157767, uint32_t(2)); });
{ double y_70706 = 1.0;
for (; (y_70706 >= 0.0); (y_70706 = (y_70706 - 1.0))) {
{ double e_70707 = 0.0;
for (; (e_70707 < 8.0); (e_70707 = (e_70707 + 1.0))) {
{
double a2_70708 = ({ double t157770 = ((-30.0) + (e_70707 * 7.6)); (t157770 + (y_70706 * 3.0)); }); double b_70709 = (y_70706 * 1.4); Value q2_70710 = ({ Value t157773 = listed({listed({Value(232.0), Value(226.0), Value(208.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(206.0), Value(192.0), Value(160.0)}), listed({Value(92.0), Value(74.0), Value(66.0)})}); element(t157773, Jmod(num(({ double t157772 = ({ double t157771 = (e_70707 * 3.0); (t157771 + y_70706); }); add(Value(t157772), get(i_70702, NM(106), SITE(105980))); })), 4.0)); });
(void)({ const Value t157774 = P14_70705; ({ const Value t157775[] = {listed({listed({Value(a2_70708), Value((b_70709 + 1.6))}), listed({Value((a2_70708 + 1.4)), Value((b_70709 + 2.0)), Value((a2_70708 + 2.8)), Value((b_70709 + 3.2))}), listed({Value((a2_70708 + 4.2)), Value((b_70709 + 2.0)), Value((a2_70708 + 5.6)), Value((b_70709 + 1.6))})}), ({ const Value t157776 = T4_70703; ({ const Value t157777[] = {q2_70710}; invoke(t157776, NM(240), SITE(105981), t157777, uint32_t(1)); }); })}; invoke(t157774, NM(481), SITE(105982), t157775, uint32_t(2)); }); });
(void)({ const Value t157778 = P14_70705; ({ const Value t157779[] = {listed({listed({listed({Value(a2_70708), Value((b_70709 + 1.6))}), listed({Value((a2_70708 - 0.5)), Value(b_70709)})}), listed({listed({Value((a2_70708 + 5.6)), Value((b_70709 + 1.6))}), listed({Value((a2_70708 + 6.1)), Value(b_70709)})}), listed({listed({Value((a2_70708 + 2.8)), Value(b_70709)}), listed({Value((a2_70708 + 2.8)), Value((b_70709 + 3.0))})})}), ({ const Value t157780 = T4_70703; ({ const Value t157781[] = {listed({Value(140.0), Value(114.0), Value(90.0)})}; invoke(t157780, NM(240), SITE(105983), t157781, uint32_t(1)); }); }), Value(0.9)}; invoke(t157778, NM(246), SITE(105984), t157779, uint32_t(3)); }); });
if (!truthy(y_70706)) {
{ double k_70711 = 0.0;
for (; (k_70711 < 6.0); (k_70711 = (k_70711 + 1.0))) {
(void)({ const Value t157783 = P14_70705; ({ const Value t157784[] = {Value(((a2_70708 + 0.6) + (k_70711 * 0.8))), Value(0.26), Value(0.3), ({ const Value t157785 = T4_70703; ({ const Value t157786[] = {({ Value t157788 = listed({listed({Value(118.0), Value(137.0), Value(87.0)}), listed({Value(196.0), Value(120.0), Value(74.0)}), listed({Value(214.0), Value(172.0), Value(84.0)}), listed({Value(170.0), Value(84.0), Value(58.0)})}); element(t157788, Jmod(({ double t157787 = e_70707; (t157787 + double(i32(k_70711) >> (u32(1.0) & 31))); }), 4.0)); })}; invoke(t157785, NM(240), SITE(105985), t157786, uint32_t(1)); }); }), Value(less(get(T4_70703, NM(235), SITE(105986)), Value(3.0), 1))}; invoke(t157783, NM(231), SITE(105987), t157784, uint32_t(5)); }); });
} }
}
}
} }
} }
(void)({ const Value t157789[] = {K_70701, ({ const Value t157790[] = {K_70701, get(i_70702, NM(106), SITE(105988))}; call(G.day10_2141, undefined, t157790, uint32_t(2)); }), Value(function(w11475, "", 0, {K_70701, i_70702}, 2))}; call(G.show_2143, undefined, t157789, uint32_t(3)); });
(void)({ r_70704; undefined; });
return undefined;
}
// function 78155
Value w11489(const Call& c) { (void)c;     Value __70823 = c[0]; Value e_70824 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_70824) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_70824) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_70824), 3.0))))})});
}
// night4 78637
Value w11546(const Call& c) { (void)c;     Value e_71176 = c[0]; 
return Value(less(get(e_71176, NM(203), SITE(106890)), Value(0.75), 1));
}
// species 81203
Value w11719(const Call& c) { (void)c;     Value r_71693 = c[0]; 
return (less(r_71693, Value(0.5), 0) ? listed({TX(7509), Value(7.0), Value(12.0)}) : listed({TX(8146), Value(7.0), Value(12.0)}));
}
// boatforsale 83069
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value K_72765 = c[0]; Value q2_72766 = c[1]; Value T4_72767 = c[2]; 
Value P14_72768 = ({ const Value t163338[] = {K_72765, T4_72767}; call(G.small6_2477, undefined, t163338, uint32_t(2)); }); Value f3_72769 = get(T4_72767, NM(161), SITE(109281));
Value steel_72770 = ({ const Value t163339[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_72769, undefined, t163339, uint32_t(1)); });
(void)({ const Value t163340 = P14_72768; ({ const Value t163341[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_72770}; invoke(t163340, NM(82), SITE(109282), t163341, uint32_t(5)); }); });
(void)({ const Value t163342 = P14_72768; ({ const Value t163343[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_72770, Value(Jmax(1.4, (0.07 * num(get(P14_72768, NM(235), SITE(109283))))))}; invoke(t163342, NM(246), SITE(109284), t163343, uint32_t(3)); }); });
(void)({ const Value t163344[] = {K_72765, ({ const Value t163345[] = {K_72765, ({ const Value t163346 = P14_72768; ({ const Value t163347[] = {Value(0.0)}; invoke(t163346, NM(83), SITE(109285), t163347, uint32_t(1)); }); }), ({ const Value t163348 = P14_72768; ({ const Value t163349[] = {Value(0.62)}; invoke(t163348, NM(241), SITE(109286), t163349, uint32_t(1)); }); }), get(P14_72768, NM(235), SITE(109287)), get(P14_72768, NM(239), SITE(109288))}; call(G.pen5_2238, undefined, t163345, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t163350[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_72769, undefined, t163350, uint32_t(1)); }), made(SHAPE(489), {Value(0.9)})}; call(G.boat2_2463, undefined, t163344, uint32_t(6)); });
(void)({ const Value t163351 = P14_72768; ({ const Value t163352[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t163353[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_72769, undefined, t163353, uint32_t(1)); })}; invoke(t163351, NM(231), SITE(109289), t163352, uint32_t(4)); }); });
(void)({ const Value t163354 = P14_72768; ({ const Value t163355[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t163356[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_72769, undefined, t163356, uint32_t(1)); })}; invoke(t163354, NM(231), SITE(109290), t163355, uint32_t(4)); }); });
(void)({ const Value t163357 = P14_72768; ({ const Value t163358[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_72770}; invoke(t163357, NM(245), SITE(109291), t163358, uint32_t(2)); }); });
(void)({ const Value t163359 = P14_72768; ({ const Value t163360[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t163361[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_72769, undefined, t163361, uint32_t(1)); })}; invoke(t163359, NM(245), SITE(109292), t163360, uint32_t(2)); }); });
(void)({ const Value t163362 = P14_72768; ({ const Value t163363[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t163364[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_72769, undefined, t163364, uint32_t(1)); })}; invoke(t163362, NM(82), SITE(109293), t163363, uint32_t(5)); }); });
(void)({ const Value t163365 = P14_72768; ({ const Value t163366[] = {TX(8298), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t163367 = K_72765; ({ const Value t163368[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t163367, NM(233), SITE(109294), t163368, uint32_t(1)); }); })}; invoke(t163365, NM(37), SITE(109295), t163366, uint32_t(5)); }); });
return undefined;
}
// roof 83570
Value w11918(const Call& c) { Globals& G = *now_; (void)c;     Value K_73007 = c[0]; Value i_73008 = c[1]; Value B12_73009 = c[2]; Value T4_73010 = c[3]; Value box10_73011 = c[4]; 
Value P14_73012 = ({ const Value t164096[] = {K_73007, ({ const Value t164097 = B12_73009; ({ const Value t164098[] = {Value(0.0)}; invoke(t164097, NM(83), SITE(109808), t164098, uint32_t(1)); }); }), ({ const Value t164099 = B12_73009; ({ const Value t164100[] = {Value(0.0)}; invoke(t164099, NM(241), SITE(109809), t164100, uint32_t(1)); }); }), get(B12_73009, NM(235), SITE(109810)), get(T4_73010, NM(239), SITE(109811))}; call(G.pen5_2238, undefined, t164096, uint32_t(5)); }); Value F6_73013 = ({ const Value t164101[] = {Value(22.0)}; call(box10_73011, undefined, t164101, uint32_t(1)); }); double y_73014 = 4.9; const Value t164102 = K_73007; needObject(t164102); Value c2_73016 = get(t164102, NM(128), SITE(109812)); Value L3_73017 = get(t164102, NM(171), SITE(109813));
for (Walk t164103(listed({Value((-11.5)), Value(11.5)})); t164103.next();) { Value a2_73019 = t164103.now();
(void)({ const Value t164104 = P14_73012; ({ const Value t164105[] = {Value((num(a2_73019) - 0.3)), Value(0.0), Value(0.6), Value(y_73014), f11919(listed({Value(238.0), Value(236.0), Value(228.0)}), K_73007, T4_73010)}; invoke(t164104, NM(82), SITE(109814), t164105, uint32_t(5)); }); });
}
(void)({ const Value t164106 = c2_73016; invoke(t164106, NM(159), SITE(109815), nullptr, uint32_t(0)); });
(void)({ const Value t164107 = c2_73016; ({ const Value t164108[] = {({ const Value t164109 = B12_73009; ({ const Value t164110[] = {Value((-13.0))}; invoke(t164109, NM(83), SITE(109816), t164110, uint32_t(1)); }); }), ({ const Value t164111 = B12_73009; ({ const Value t164112[] = {Value(y_73014)}; invoke(t164111, NM(241), SITE(109817), t164112, uint32_t(1)); }); })}; invoke(t164107, NM(166), SITE(109818), t164108, uint32_t(2)); }); });
(void)({ const Value t164113 = c2_73016; ({ const Value t164114[] = {({ const Value t164115 = B12_73009; ({ const Value t164116[] = {Value(13.0)}; invoke(t164115, NM(83), SITE(109819), t164116, uint32_t(1)); }); }), ({ const Value t164117 = B12_73009; ({ const Value t164118[] = {Value(y_73014)}; invoke(t164117, NM(241), SITE(109820), t164118, uint32_t(1)); }); })}; invoke(t164113, NM(165), SITE(109821), t164114, uint32_t(2)); }); });
(void)({ const Value t164119 = c2_73016; ({ const Value t164120[] = {({ const Value t164121 = F6_73013; ({ const Value t164122[] = {Value(13.0)}; invoke(t164121, NM(83), SITE(109822), t164122, uint32_t(1)); }); }), ({ const Value t164123 = F6_73013; ({ const Value t164124[] = {Value(y_73014)}; invoke(t164123, NM(241), SITE(109823), t164124, uint32_t(1)); }); })}; invoke(t164119, NM(165), SITE(109824), t164120, uint32_t(2)); }); });
(void)({ const Value t164125 = c2_73016; ({ const Value t164126[] = {({ const Value t164127 = F6_73013; ({ const Value t164128[] = {Value((-13.0))}; invoke(t164127, NM(83), SITE(109825), t164128, uint32_t(1)); }); }), ({ const Value t164129 = F6_73013; ({ const Value t164130[] = {Value(y_73014)}; invoke(t164129, NM(241), SITE(109826), t164130, uint32_t(1)); }); })}; invoke(t164125, NM(165), SITE(109827), t164126, uint32_t(2)); }); });
(void)({ const Value t164131 = c2_73016; invoke(t164131, NM(164), SITE(109828), nullptr, uint32_t(0)); });
(void)({ const Value t164138 = ({ const Value t164132 = K_73007; ({ const Value t164133[] = {({ const Value t164134 = K_73007; ({ const Value t164135[] = {({ const Value t164136 = T4_73010; ({ const Value t164137[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t164136, NM(630), SITE(109829), t164137, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L3_73017, NM(203), SITE(109830)))))}; invoke(t164134, NM(234), SITE(109831), t164135, uint32_t(3)); }); })}; invoke(t164132, NM(233), SITE(109832), t164133, uint32_t(1)); }); }); set(c2_73016, NM(25), t164138, SITE(109833)); t164138; });
(void)({ const Value t164139 = c2_73016; invoke(t164139, NM(161), SITE(109834), nullptr, uint32_t(0)); });
(void)({ const Value t164140 = P14_73012; ({ const Value t164141[] = {Value((-13.6)), Value((y_73014 - 0.1)), Value(27.2), Value(1.4), f11919(listed({Value(242.0), Value(240.0), Value(232.0)}), K_73007, T4_73010)}; invoke(t164140, NM(82), SITE(109835), t164141, uint32_t(5)); }); });
(void)({ const Value t164142 = P14_73012; ({ const Value t164143[] = {Value((-13.6)), Value((y_73014 + 0.1)), Value(27.2), Value(0.28), ({ const Value t164144 = K_73007; ({ const Value t164145[] = {({ const Value t164146 = T4_73010; ({ const Value t164147[] = {get(T4_73010, NM(865), SITE(109836))}; invoke(t164146, NM(630), SITE(109837), t164147, uint32_t(1)); }); })}; invoke(t164144, NM(233), SITE(109838), t164145, uint32_t(1)); }); }), Value(false)}; invoke(t164142, NM(82), SITE(109839), t164143, uint32_t(6)); }); });
(void)({ const Value t164148 = P14_73012; ({ const Value t164149[] = {Value((-13.6)), Value((y_73014 + 0.5)), Value(27.2), Value(0.28), f11919(listed({Value(92.0), Value(160.0), Value(164.0)}), K_73007, T4_73010), Value(false)}; invoke(t164148, NM(82), SITE(109840), t164149, uint32_t(6)); }); });
(void)({ const Value t164150 = P14_73012; ({ const Value t164151[] = {TX(4107), Value(0.0), Value((y_73014 + 0.16)), Value(0.9), ({ const Value t164152 = K_73007; ({ const Value t164153[] = {({ const Value t164154 = K_73007; ({ const Value t164155[] = {({ const Value t164156 = T4_73010; ({ const Value t164157[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t164156, NM(630), SITE(109841), t164157, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t164158[] = {get(L3_73017, NM(203), SITE(109842)), Value(0.02), Value(0.5)}; call(G.ease_223, undefined, t164158, uint32_t(3)); })}; invoke(t164154, NM(234), SITE(109843), t164155, uint32_t(3)); }); })}; invoke(t164152, NM(233), SITE(109844), t164153, uint32_t(1)); }); })}; invoke(t164150, NM(37), SITE(109845), t164151, uint32_t(5)); }); });
(void)({ const Value t164159[] = {K_73007, P14_73012, listed({listed({listed({Value((-13.6)), Value((y_73014 + 1.32))}), listed({Value(13.6), Value((y_73014 + 1.32))})})}), ({ Value t164161 = G.NEON3_2233; element(t164161, ({ Value t164160 = G.TUBES_2471; element(t164160, Jmod(num(get(i_73008, NM(106), SITE(109846))), 3.0)); })); }), Value(1.3)}; call(G.tube4_2240, undefined, t164159, uint32_t(5)); });
if (less(get(L3_73017, NM(203), SITE(109847)), Value(0.01), 1)) {
{
(void)({ const Value t164165 = ({ const Value t164162 = K_73007; ({ const Value t164163[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t164164[] = {get(L3_73017, NM(203), SITE(109848)), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t164164, uint32_t(3)); }))))}; invoke(t164162, NM(233), SITE(109849), t164163, uint32_t(2)); }); }); set(c2_73016, NM(25), t164165, SITE(109850)); t164165; });
{ double e_73020 = (-10.0);
for (; (e_73020 <= 10.0); (void)(e_73020 = (e_73020 + 4.0))) {
(void)({ const Value t164167 = c2_73016; ({ const Value t164168[] = {({ const Value t164169 = B12_73009; ({ const Value t164170[] = {Value(e_73020)}; invoke(t164169, NM(83), SITE(109851), t164170, uint32_t(1)); }); }), ({ const Value t164171 = B12_73009; ({ const Value t164172[] = {Value((y_73014 - 0.16))}; invoke(t164171, NM(241), SITE(109852), t164172, uint32_t(1)); }); }), Value((1.8 * num(get(B12_73009, NM(235), SITE(109853))))), Value(1.7)}; invoke(t164167, NM(44), SITE(109854), t164168, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// season2 83712
Value w11926(const Call& c) { Globals& G = *now_; (void)c;     Value K_73040 = c[0]; 
Value d_73041 = ({ const Value t164190[] = {K_73040}; call(G.doyOf2_2543, undefined, t164190, uint32_t(1)); });
return Value(({ double t164193 = (1.0 - num(({ const Value t164191[] = {d_73041, Value(95.0), Value(112.0)}; call(G.ease_223, undefined, t164191, uint32_t(3)); }))); Jmax(t164193, num(({ const Value t164192[] = {d_73041, Value(285.0), Value(300.0)}; call(G.ease_223, undefined, t164192, uint32_t(3)); }))); }));
}
// faded2 85512
Value w12065(const Call& c) { (void)c;     Value K_74002 = c[0]; Value a2_74003 = c[1]; Value f3_74004 = c[2]; 
Value g_74005 = get(get(K_74002, NM(128), SITE(111427)), NM(45), SITE(111428));
(void)({ Value t167164 = get(K_74002, NM(128), SITE(111429)); ({ const double t167163 = (num(g_74005) * num(a2_74003)); set(t167164, NM(45), Value(t167163), SITE(111430)); t167163; }); });
(void)call(f3_74004, undefined, nullptr, uint32_t(0));
(void)({ const Value t167165 = g_74005; set(get(K_74002, NM(128), SITE(111431)), NM(45), t167165, SITE(111432)); t167165; });
return undefined;
}
// son 85671
Value w12084(const Call& c) { Globals& G = *now_; (void)c;     Value K_74135 = c[0]; Value q2_74136 = c[1]; Value T4_74137 = c[2]; 
Value P14_74138 = ({ const Value t167507[] = {K_74135, T4_74137}; call(G.S0_2582, undefined, t167507, uint32_t(2)); }); Value f3_74139 = get(T4_74137, NM(161), SITE(111627)); double w_74140 = (num(get(K_74135, NM(123), SITE(111628))) * 3.4);
{ double e_74141 = 0.0;
for (; (e_74141 < 2.0); (e_74141 = (e_74141 + 1.0))) {
{
(void)({ const Value t167509 = P14_74138; ({ const Value t167510[] = {listed({listed({Value((0.5 + (e_74141 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_74141 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_74141 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_74141 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_74141 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_74141 * 0.5))), Value(0.0)})}), ({ const Value t167511[] = {(truthy(e_74141) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_74139, undefined, t167511, uint32_t(1)); })}; invoke(t167509, NM(481), SITE(111629), t167510, uint32_t(2)); }); });
(void)({ const Value t167512 = P14_74138; ({ const Value t167513[] = {Value((0.42 + (e_74141 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t167514[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_74139, undefined, t167514, uint32_t(1)); }), Value(false)}; invoke(t167512, NM(82), SITE(111630), t167513, uint32_t(6)); }); });
}
} }
(void)({ const Value t167515 = K_74135; ({ const Value t167516[] = {get(q2_74136, NM(77), SITE(111631)), get(q2_74136, NM(108), SITE(111632)), ({ Obj* t167517 = object(5); copyInto(t167517, ({ const Value t167518 = K_74135; ({ const Value t167519[] = {get(q2_74136, NM(110), SITE(111633))}; invoke(t167518, NM(353), SITE(111634), t167519, uint32_t(1)); }); })); t167517->put(NM(113), TX(625)); t167517->put(NM(114), Value(1.0)); t167517->put(NM(143), Value(1.0)); t167517->put(NM(144), TX(8362)); Value{t167517}; })}; invoke(t167515, NM(125), SITE(111635), t167516, uint32_t(3)); }); });
(void)({ const Value t167520 = K_74135; ({ const Value t167521[] = {add(get(q2_74136, NM(77), SITE(111636)), Value(2.4)), get(q2_74136, NM(108), SITE(111637)), ({ Obj* t167522 = object(5); copyInto(t167522, ({ const Value t167523 = K_74135; ({ const Value t167524[] = {add(get(q2_74136, NM(110), SITE(111638)), Value(1.0))}; invoke(t167523, NM(353), SITE(111639), t167524, uint32_t(1)); }); })); t167522->put(NM(114), Value(1.0)); t167522->put(NM(113), TX(61)); t167522->put(NM(143), Value(1.0)); t167522->put(NM(144), TX(7402)); Value{t167522}; })}; invoke(t167520, NM(125), SITE(111640), t167521, uint32_t(3)); }); });
(void)({ const Value t167525 = P14_74138; ({ const Value t167526[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_74140))))})})}), ({ const Value t167527[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_74139, undefined, t167527, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T4_74137, NM(235), SITE(111641))))))}; invoke(t167525, NM(246), SITE(111642), t167526, uint32_t(3)); }); });
(void)({ const Value t167528 = P14_74138; ({ const Value t167529[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t167530[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_74139, undefined, t167530, uint32_t(1)); })}; invoke(t167528, NM(245), SITE(111643), t167529, uint32_t(2)); }); });
(void)({ const Value t167531 = K_74135; ({ const Value t167532[] = {add(get(q2_74136, NM(77), SITE(111644)), Value(4.4)), get(q2_74136, NM(108), SITE(111645)), ({ Obj* t167533 = object(2); copyInto(t167533, ({ const Value t167534 = K_74135; ({ const Value t167535[] = {add(get(q2_74136, NM(110), SITE(111646)), Value(2.0))}; invoke(t167534, NM(353), SITE(111647), t167535, uint32_t(1)); }); })); t167533->put(NM(114), Value((-1.0))); Value{t167533}; })}; invoke(t167531, NM(125), SITE(111648), t167532, uint32_t(3)); }); });
(void)({ const Value t167536 = P14_74138; ({ const Value t167537[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t167538[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_74139, undefined, t167538, uint32_t(1)); })}; invoke(t167536, NM(481), SITE(111649), t167537, uint32_t(2)); }); });
(void)({ const Value t167539 = P14_74138; ({ const Value t167540[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t167541[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_74139, undefined, t167541, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T4_74137, NM(235), SITE(111650))))))}; invoke(t167539, NM(246), SITE(111651), t167540, uint32_t(3)); }); });
for (Walk t167542(listed({Value((-1.0)), Value(1.0)})); t167542.next();) { Value d_74142 = t167542.now();
(void)({ const Value t167543 = K_74135; ({ const Value t167544[] = {Value((({ double t167545 = (num(get(q2_74136, NM(77), SITE(111652))) - 3.0); (t167545 + (num(d_74142) * 0.42)); }) + (0.16 * std::sin((w_74140 * 0.5))))), get(q2_74136, NM(108), SITE(111653)), ({ Obj* t167546 = object(3); copyInto(t167546, ({ const Value t167547 = K_74135; ({ const Value t167548[] = {add(add(get(q2_74136, NM(110), SITE(111654)), Value(5.0)), d_74142)}; invoke(t167547, NM(353), SITE(111655), t167548, uint32_t(1)); }); })); t167546->put(NM(114), ((std::sin((w_74140 * 0.25)) > 0.0) ? Value((-num(d_74142))) : d_74142)); t167546->put(NM(113), ((std::sin(num(add(Value((w_74140 * 0.5)), d_74142))) > 0.0) ? TX(959) : TX(61))); Value{t167546}; })}; invoke(t167543, NM(125), SITE(111656), t167544, uint32_t(3)); }); });
}
return undefined;
}
// function 86994
Value w12193(const Call& c) { (void)c;     Value e_74471 = c[0]; 
return Value(less(get(get(e_74471, NM(120), SITE(112070)), NM(103), SITE(112071)), Value(0.2), 0));
}
// r 87757
Value f12264(double i_74759, Value sd_74757) { Globals& G = *now_; 
return ({ const Value t168711[] = {sd_74757, Value(61.0), Value(i_74759)}; call(G.hash_224, undefined, t168711, uint32_t(3)); });
}
// tiles2 88055
Value w12305(const Call& c) { (void)c;     Value B12_74997 = c[0]; Value l_74998 = c[1]; Value q2_74999 = c[2]; 
(void)({ const Value t169146 = B12_74997; ({ const Value t169147[] = {l_74998, q2_74999, Value(0.5)}; invoke(t169146, NM(245), SITE(112589), t169147, uint32_t(3)); }); });
const Value t169148 = B12_74997; needObject(t169148); Value c2_75000 = get(t169148, NM(128), SITE(112590)); Value xs_75001 = ({ const Value t169149 = l_74998; ({ const Value t169150[] = {Value(function(w12306, "", 1, {}, 2))}; invoke(t169149, NM(16), SITE(112591), t169150, uint32_t(1)); }); }); Value ys_75002 = ({ const Value t169151 = l_74998; ({ const Value t169152[] = {Value(function(w12307, "", 1, {}, 2))}; invoke(t169151, NM(16), SITE(112592), t169152, uint32_t(1)); }); }); double x02_75003 = num(({ const Value t169153 = global(NM(14), SITE(112593)); ({ Arr* t169154 = array(1); spread(t169154, xs_75001); const Value t169154r = invoke(t169153, NM(287), SITE(112594), t169154->a, uint32_t(t169154->n)); keep(t169154); t169154r; }); })); double x12_75004 = num(({ const Value t169155 = global(NM(14), SITE(112595)); ({ Arr* t169156 = array(1); spread(t169156, xs_75001); const Value t169156r = invoke(t169155, NM(288), SITE(112596), t169156->a, uint32_t(t169156->n)); keep(t169156); t169156r; }); })); double y02_75005 = num(({ const Value t169157 = global(NM(14), SITE(112597)); ({ Arr* t169158 = array(1); spread(t169158, ys_75002); const Value t169158r = invoke(t169157, NM(287), SITE(112598), t169158->a, uint32_t(t169158->n)); keep(t169158); t169158r; }); })); double y12_75006 = num(({ const Value t169159 = global(NM(14), SITE(112599)); ({ Arr* t169160 = array(1); spread(t169160, ys_75002); const Value t169160r = invoke(t169159, NM(288), SITE(112600), t169160->a, uint32_t(t169160->n)); keep(t169160); t169160r; }); }));
(void)({ const Value t169161 = c2_75000; invoke(t169161, NM(31), SITE(112601), nullptr, uint32_t(0)); });
(void)({ const Value t169162 = B12_74997; ({ const Value t169163[] = {l_74998}; invoke(t169162, NM(244), SITE(112602), t169163, uint32_t(1)); }); });
(void)({ const Value t169164 = c2_75000; invoke(t169164, NM(164), SITE(112603), nullptr, uint32_t(0)); });
(void)({ const Value t169165 = c2_75000; invoke(t169165, NM(290), SITE(112604), nullptr, uint32_t(0)); });
{ double y_75009 = (y02_75005 + 0.34);
for (; (y_75009 < y12_75006); (void)(y_75009 = (y_75009 + 0.34))) {
(void)({ const Value t169167 = B12_74997; ({ const Value t169168[] = {listed({listed({Value(x02_75003), Value(y_75009)}), listed({Value(x12_75004), Value(y_75009)})}), null, Value(0.0), Value(0.22)}; invoke(t169167, NM(48), SITE(112605), t169168, uint32_t(4)); }); });
} }
(void)({ const Value t169169 = c2_75000; invoke(t169169, NM(38), SITE(112606), nullptr, uint32_t(0)); });
return undefined;
}
// r 88184
Value f12316(double i_75101, Value sd_75088, Box* s2_75091) { Globals& G = *now_; 
return ({ const Value t169390[] = {add(sd_75088, Value((num(s2_75091->v) * 11.0))), Value(63.0), Value(i_75101)}; call(G.hash_224, undefined, t169390, uint32_t(3)); });
}
// function 88754
Value w12388(const Call& c) { (void)c;   const Value e_75381 = c.fn->held_()[0];  Value q2_75383 = c[0]; 
return Value(equal(element(q2_75383, 0.0), e_75381));
}
// lockFolk 91686
Value w12518(const Call& c) { (void)c;     Value q2_75786 = c[0]; 
Value l_75787 = Value(array());
{ Box* i_75788 = box(Value(0.0));
for (bool t170905 = false;; t170905 = true) { if (t170905) { i_75788 = box(i_75788->v); (i_75788->v = Value((num(i_75788->v) + 1.0)));
 } if (!({ Value t170906 = i_75788->v; less(t170906, get(q2_75786, NM(1583), SITE(113586)), 0); })) break;
(void)({ const Value t170907 = f3290(q2_75786, num(i_75788->v)); ({ const Value t170908[] = {Value(function(w12519, "", 2, {l_75787, Value(reinterpret_cast<uint64_t>(i_75788), 0)}, 2))}; invoke(t170907, NM(21), SITE(113587), t170908, uint32_t(1)); }); });
} }
return l_75787;
}
// function 92483
Value w12578(const Call& c) { (void)c;   const Value T4_76199 = c.fn->held_()[0];  Value q2_76204 = c[0]; 
return ({ const Value t172256 = T4_76199; ({ const Value t172257[] = {q2_76204}; invoke(t172256, NM(630), SITE(114369), t172257, uint32_t(1)); }); });
}
// mirror6 95180
Value w12788(const Call& c) { (void)c;     Value K_77334 = c[0]; Value x_77335 = c[1]; Value y_77336 = c[2]; Value w_77337 = c[3]; Value h4_77338 = c[4]; Value q2_77339 = c[5]; Value a2_77340 = c[6]; 
if (less(a2_77340, Value(0.02), 0)) {
return undefined;
}
const Value t174516 = K_77334; needObject(t174516); Value c2_77341 = get(t174516, NM(128), SITE(115617)); Value g_77342 = ({ const Value t174517 = c2_77341; ({ const Value t174518[] = {Value(0.0), y_77336, Value(0.0), add(y_77336, h4_77338)}; invoke(t174517, NM(265), SITE(115618), t174518, uint32_t(4)); }); });
(void)({ const Value t174519 = g_77342; ({ const Value t174520[] = {Value(0.0), ({ const Value t174521 = K_77334; ({ const Value t174522[] = {q2_77339, a2_77340}; invoke(t174521, NM(233), SITE(115619), t174522, uint32_t(2)); }); })}; invoke(t174519, NM(43), SITE(115620), t174520, uint32_t(2)); }); });
(void)({ const Value t174523 = g_77342; ({ const Value t174524[] = {Value(1.0), ({ const Value t174525 = K_77334; ({ const Value t174526[] = {q2_77339, Value(0.0)}; invoke(t174525, NM(233), SITE(115621), t174526, uint32_t(2)); }); })}; invoke(t174523, NM(43), SITE(115622), t174524, uint32_t(2)); }); });
(void)({ const Value t174527 = g_77342; set(c2_77341, NM(25), t174527, SITE(115623)); t174527; });
(void)({ const Value t174528 = c2_77341; ({ const Value t174529[] = {Value((num(x_77335) - (num(w_77337) / 2.0))), y_77336, w_77337, h4_77338}; invoke(t174528, NM(44), SITE(115624), t174529, uint32_t(4)); }); });
return undefined;
}
// neon 95461
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value K_77352 = c[0]; Value P14_77353 = c[1]; Value r_77354 = c[2]; Value i_77355 = c[3]; Value G16_77356 = c[4]; Value X_77357 = c[5]; 
Value u_77358 = ({ const Value t174535[] = {Value(1.0)}; call(r_77354, undefined, t174535, uint32_t(1)); }); double n3_77359 = (std::fabs(num(i_77355)) * 4.0);
if (less(u_77358, Value(0.1), 0)) {
{
(void)({ const Value t174536[] = {K_77352, P14_77353, r_77354, i_77355, G16_77356, X_77357}; call(G.cornershrineOr_3046, undefined, t174536, uint32_t(6)); });
return undefined;
}
}
if (less(u_77358, Value(0.24), 0)) {
{
(void)({ const Value t174537[] = {K_77352, P14_77353, Value(0.2), Value((num(G16_77356) - 0.4)), i_77355, X_77357, Value((5.0 + double(i32((num(({ const Value t174538[] = {Value(2.0)}; call(r_77354, undefined, t174538, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3042, undefined, t174537, uint32_t(7)); });
(void)f3478(K_77352, P14_77353, 2.0, 9.0, (num(G16_77356) - 4.0), 8.5, i_77355);
return undefined;
}
}

if (less(u_77358, Value(0.8), 0)) {
{
double w_77362 = (less(u_77358, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t174539[] = {K_77352, X_77357, G16_77356, Value(function(w12796, "", 0, {K_77352, P14_77353, G16_77356, Value(w_77362), Value(n3_77359), X_77357}, 2)), Value(function(w12797, "", 0, {K_77352, P14_77353, G16_77356, Value(w_77362), Value(n3_77359), X_77357}, 2))}; call(G.pair_3044, undefined, t174539, uint32_t(5)); });
}
} else {
(void)({ const Value t174540[] = {K_77352, P14_77353, Value(0.0), G16_77356, Value((n3_77359 + 1.0)), X_77357, made(SHAPE(1896), {Value((7.0 + double(i32((num(({ const Value t174541[] = {Value(3.0)}; call(r_77354, undefined, t174541, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3040, undefined, t174540, uint32_t(7)); });
}
return undefined;
}
// toriipath 97273
Value w12869(const Call& c) { Globals& G = *now_; (void)c;     Value K_77797 = c[0]; Value i_77798 = c[1]; Value T4_77799 = c[2]; 
Value P14_77800 = ({ const Value t175517[] = {K_77797, T4_77799}; call(G.at6_3069, undefined, t175517, uint32_t(2)); }); Value s2_77801 = get(i_77798, NM(106), SITE(116110)); Value f3_77802 = ({ const Value t175518[] = {K_77797}; call(G.near6_2235, undefined, t175518, uint32_t(1)); }); double n3_77803 = 26.0; double dir_77804 = (less(({ const Value t175519 = T4_77799; ({ const Value t175520[] = {Value(1.0)}; invoke(t175519, NM(126), SITE(116111), t175520, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t175521[] = {K_77797, P14_77800, listed({listed({Value((-20.0)), Value(20.0), TX(2330)}), listed({Value((-13.0)), Value(24.0), TX(2330)}), listed({Value((-5.0)), Value(21.0), TX(2330)}), listed({Value(4.0), Value(25.0), TX(2330)}), listed({Value(12.0), Value(22.0), TX(2330)}), listed({Value(20.0), Value(19.0), TX(2330)})}), s2_77801}; call(G.trees_3074, undefined, t175521, uint32_t(4)); });

(void)({ const Value t175522 = P14_77800; ({ const Value t175523[] = {({ Arr* t175524 = array(4); t175524->push(listed({Value((num(element(f12870(Value(0.0), dir_77804), 0.0)) - (dir_77804 * 3.0))), Value((-1.0))})); spread(t175524, ({ const Value t175525 = global(NM(154), SITE(116112)); ({ const Value t175526[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12871, "", 2, {Value(dir_77804)}, 2))}; invoke(t175525, NM(100), SITE(116113), t175526, uint32_t(2)); }); })); t175524->push(listed({add(element(f12870(Value(1.0), dir_77804), 0.0), Value((dir_77804 * 4.0))), Value(10.6)})); t175524->push(listed({add(element(f12870(Value(1.0), dir_77804), 0.0), Value((dir_77804 * 9.0))), Value(8.0), add(element(f12870(Value(1.0), dir_77804), 0.0), Value((dir_77804 * 13.0))), Value((-1.0))})); Value{t175524}; }), ({ const Value t175527[] = {listed({Value(83.0), Value(96.0), Value(63.0)})}; call(f3_77802, undefined, t175527, uint32_t(1)); })}; invoke(t175522, NM(481), SITE(116114), t175523, uint32_t(2)); }); });
(void)({ const Value t175528 = P14_77800; ({ const Value t175529[] = {listed({({ const Value t175530 = global(NM(154), SITE(116115)); ({ const Value t175531[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12872, "", 2, {Value(dir_77804)}, 2))}; invoke(t175530, NM(100), SITE(116116), t175531, uint32_t(2)); }); })}), ({ const Value t175532[] = {listed({Value(160.0), Value(152.0), Value(138.0)})}; call(f3_77802, undefined, t175532, uint32_t(1)); }), Value(Jmax(2.0, (0.9 * num(get(P14_77800, NM(235), SITE(116117))))))}; invoke(t175528, NM(246), SITE(116118), t175529, uint32_t(3)); }); });
{ double e_77811 = n3_77803;
for (; (e_77811 >= 0.0); (e_77811 = (e_77811 - 1.0))) {
{
const Value t175534 = listOf(f12870(Value((e_77811 / n3_77803)), dir_77804)); Value x_77812 = element(t175534, 0.0); Value y_77813 = element(t175534, 1.0); Value h4_77814 = ({ const Value t175535[] = {Value(5.2), Value(2.3), Value(std::sqrt((e_77811 / n3_77803)))}; call(G.mix3_221, undefined, t175535, uint32_t(3)); });
(void)({ const Value t175536 = get(K_77797, NM(128), SITE(116119)); invoke(t175536, NM(31), SITE(116120), nullptr, uint32_t(0)); });
(void)({ const Value t175537 = get(K_77797, NM(128), SITE(116121)); ({ const Value t175538[] = {Value(0.0), Value(({ double t175539 = (-num(y_77813)); (t175539 * num(get(P14_77800, NM(235), SITE(116122)))); }))}; invoke(t175537, NM(180), SITE(116123), t175538, uint32_t(2)); }); });
(void)({ const Value t175540[] = {K_77797, P14_77800, x_77812, h4_77814, ((Jmod(e_77811, 5.0) == 3.0) ? listed({Value(190.0), Value(74.0), Value(48.0)}) : G.VERM_2947), made(SHAPE(1906), {Value(1.0)})}; call(G.torii_2973, undefined, t175540, uint32_t(6)); });
(void)({ const Value t175541 = get(K_77797, NM(128), SITE(116124)); invoke(t175541, NM(38), SITE(116125), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t175542[] = {K_77797, P14_77800, Value((num(element(f12870(Value(0.0), dir_77804), 0.0)) - (dir_77804 * 4.4))), Value(1.0)}; call(G.foxes_3095, undefined, t175542, uint32_t(4)); });
if (less(({ const Value t175543[] = {K_77797}; call(G.eve3_2962, undefined, t175543, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t175544(listed({Value(0.1), Value(0.35), Value(0.6)})); t175544.next();) { Value u_77815 = t175544.now();
{
const Value t175545 = listOf(f12870(u_77815, dir_77804)); Value x_77816 = element(t175545, 0.0); Value y_77817 = element(t175545, 1.0);
(void)({ const Value t175546[] = {K_77797, ({ const Value t175547 = P14_77800; ({ const Value t175548[] = {x_77816}; invoke(t175547, NM(83), SITE(116126), t175548, uint32_t(1)); }); }), ({ const Value t175549 = P14_77800; ({ const Value t175550[] = {add(y_77817, Value(2.4))}; invoke(t175549, NM(241), SITE(116127), t175550, uint32_t(1)); }); }), Value((4.0 * num(get(P14_77800, NM(235), SITE(116128))))), G.WARM22_2943, Value((0.4 * num(({ const Value t175551[] = {K_77797}; call(G.eve3_2962, undefined, t175551, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t175546, uint32_t(6)); });
}
}
}
if (less(get(get(K_77797, NM(171), SITE(116129)), NM(263), SITE(116130)), Value(0.3), 1)) {
(void)({ const Value t175552[] = {K_77797, ({ Value t175553 = get(i_77798, NM(77), SITE(116131)); add(t175553, element(f12870(Value(0.0), dir_77804), 0.0)); }), Value((num(get(i_77798, NM(108), SITE(116132))) - 0.4)), Value(2.0), s2_77801, Value(5.0), made(SHAPE(104), {TX(624)})}; call(G.crowd_3071, undefined, t175552, uint32_t(7)); });
}
return undefined;
}
// sawmill 97318
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value K_77836 = c[0]; Value i_77837 = c[1]; Value T4_77838 = c[2]; 
Value P14_77839 = ({ const Value t175612[] = {K_77836, T4_77838}; call(G.at6_3069, undefined, t175612, uint32_t(2)); }); Value f3_77840 = ({ const Value t175613[] = {K_77836}; call(G.near6_2235, undefined, t175613, uint32_t(1)); }); Value s2_77841 = get(i_77837, NM(106), SITE(116164));
(void)({ const Value t175614 = P14_77839; ({ const Value t175615[] = {Value((-10.0)), Value(0.0), Value(22.0), Value(5.0), ({ const Value t175616[] = {listed({Value(140.0), Value(122.0), Value(100.0)})}; call(f3_77840, undefined, t175616, uint32_t(1)); })}; invoke(t175614, NM(82), SITE(116165), t175615, uint32_t(5)); }); });
(void)({ const Value t175617 = P14_77839; ({ const Value t175618[] = {Value((-9.0)), Value(0.0), Value(20.0), Value(3.8), ({ const Value t175619[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; call(f3_77840, undefined, t175619, uint32_t(1)); })}; invoke(t175617, NM(82), SITE(116166), t175618, uint32_t(5)); }); });
(void)({ const Value t175620 = P14_77839; ({ const Value t175621[] = {listed({listed({Value((-11.0)), Value(4.8)}), listed({Value((-10.0)), Value(7.4)}), listed({Value(12.0), Value(7.4)}), listed({Value(13.0), Value(4.8)})}), ({ const Value t175622[] = {listed({Value(110.0), Value(126.0), Value(130.0)})}; call(f3_77840, undefined, t175622, uint32_t(1)); })}; invoke(t175620, NM(245), SITE(116167), t175621, uint32_t(2)); }); });
{ double j_77842 = 0.0;
for (; (j_77842 < 3.0); (j_77842 = (j_77842 + 1.0))) {
{
double a2_77843 = ((-26.0) + (j_77842 * 5.2));
{ double y_77844 = 0.0;
for (; (y_77844 < 4.0); (y_77844 = (y_77844 + 1.0))) {
{ double e_77845 = 0.0;
for (; ({ double t175626 = e_77845; (t175626 < (5.0 - y_77844)); }); (e_77845 = (e_77845 + 1.0))) {
(void)({ const Value t175627 = P14_77839; ({ const Value t175628[] = {Value(({ double t175629 = (a2_77843 + (e_77845 * 0.92)); (t175629 + (y_77844 * 0.46)); })), Value((0.46 + (y_77844 * 0.8))), Value(0.45), ({ const Value t175630[] = {({ const Value t175631 = K_77836; ({ const Value t175632[] = {listed({Value(196.0), Value(154.0), Value(106.0)}), listed({Value(170.0), Value(126.0), Value(84.0)}), ({ const Value t175633[] = {s2_77841, Value(j_77842), Value(({ double t175634 = (y_77844 * 5.0); (t175634 + e_77845); }))}; call(G.hash_224, undefined, t175633, uint32_t(3)); })}; invoke(t175631, NM(234), SITE(116168), t175632, uint32_t(3)); }); })}; call(f3_77840, undefined, t175630, uint32_t(1)); })}; invoke(t175627, NM(231), SITE(116169), t175628, uint32_t(4)); }); });
} }
} }
}
} }
{ double e_77846 = 0.0;
for (; (e_77846 < 4.0); (e_77846 = (e_77846 + 1.0))) {
{
double a2_77847 = (14.5 + (e_77846 * 3.4));
(void)({ const Value t175636 = P14_77839; ({ const Value t175637[] = {Value(a2_77847), Value(0.0), Value(2.8), add(Value(2.0), ({ const Value t175638 = T4_77838; ({ const Value t175639[] = {Value(e_77846)}; invoke(t175638, NM(126), SITE(116170), t175639, uint32_t(1)); }); })), ({ const Value t175640[] = {listed({Value(214.0), Value(178.0), Value(126.0)})}; call(f3_77840, undefined, t175640, uint32_t(1)); })}; invoke(t175636, NM(82), SITE(116171), t175637, uint32_t(5)); }); });
(void)({ const Value t175641 = P14_77839; ({ const Value t175642[] = {({ const Value t175643 = global(NM(154), SITE(116172)); ({ const Value t175644[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w12875, "", 2, {Value(a2_77847)}, 2))}; invoke(t175643, NM(100), SITE(116173), t175644, uint32_t(2)); }); }), ({ const Value t175645[] = {listed({Value(166.0), Value(128.0), Value(86.0)})}; call(f3_77840, undefined, t175645, uint32_t(1)); }), Value(0.8)}; invoke(t175641, NM(246), SITE(116174), t175642, uint32_t(3)); }); });
}
} }
(void)({ const Value t175646[] = {K_77836, add(get(i_77837, NM(77), SITE(116175)), Value(4.0)), Value((num(get(i_77837, NM(108), SITE(116176))) - 3.0)), TX(2346), Value(1.0), s2_77841}; call(G.park3_3072, undefined, t175646, uint32_t(6)); });
(void)({ const Value t175647[] = {K_77836, P14_77839, Value(9.0), Value(7.4), Value(0.8), Value(6.0), Value(0.3), s2_77841}; call(G.steam_3011, undefined, t175647, uint32_t(8)); });
return undefined;
}
// bloom2 99194
Value w13067(const Call& c) { Globals& G = *now_; (void)c;     Value K_79139 = c[0]; Value q2_79140 = c[1]; Value T4_79141 = c[2]; Value col_79142 = c[3]; Value a2_79143 = c[4]; Value h4_79144 = c[5]; 
Value P14_79145 = ({ const Value t179423[] = {K_79139, T4_79141}; call(G.at7_3108, undefined, t179423, uint32_t(2)); }); Value f3_79146 = ({ const Value t179424[] = {K_79139}; call(G.near6_2235, undefined, t179424, uint32_t(1)); }); double n3_79147 = 60.0; Value l_79148 = Value(array());
{ double e_79149 = 0.0;
for (; (e_79149 < n3_79147); (e_79149 = (e_79149 + 1.0))) {
{
double x_79150 = ((-10.0) + ((20.0 * num(({ double t179427 = e_79149; add(Value(t179427), ({ const Value t179426[] = {get(q2_79140, NM(110), SITE(118247)), Value(e_79149)}; call(G.hash_224, undefined, t179426, uint32_t(2)); })); }))) / n3_79147));
(void)({ const Value t179428 = l_79148; ({ const Value t179429[] = {listed({listed({Value(x_79150), Value(0.0)}), listed({Value((x_79150 + (0.05 * std::sin(({ double t179430 = (num(get(K_79139, NM(123), SITE(118248))) * 1.4); (t179430 + e_79149); }))))), Value((num(h4_79144) * (0.6 + (0.4 * num(({ const Value t179431[] = {get(q2_79140, NM(110), SITE(118249)), Value(e_79149), Value(2.0)}; call(G.hash_224, undefined, t179431, uint32_t(3)); }))))))})})}; invoke(t179428, NM(2), SITE(118250), t179429, uint32_t(1)); }); });
}
} }
(void)({ const Value t179432 = P14_79145; ({ const Value t179433[] = {l_79148, ({ const Value t179434[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_79146, undefined, t179434, uint32_t(1)); }), Value(1.0)}; invoke(t179432, NM(246), SITE(118251), t179433, uint32_t(3)); }); });
if (less(a2_79143, Value(0.05), 1)) {
{
const Value t179435 = K_79139; needObject(t179435); Value c2_79151 = get(t179435, NM(128), SITE(118252));
(void)({ const Value t179442 = ({ const Value t179436 = K_79139; ({ const Value t179437[] = {({ const Value t179438 = K_79139; ({ const Value t179439[] = {({ const Value t179440 = get(K_79139, NM(171), SITE(118253)); ({ const Value t179441[] = {col_79142}; invoke(t179440, NM(267), SITE(118254), t179441, uint32_t(1)); }); }), get(get(K_79139, NM(171), SITE(118255)), NM(78), SITE(118256)), Value(0.12)}; invoke(t179438, NM(234), SITE(118257), t179439, uint32_t(3)); }); }), a2_79143}; invoke(t179436, NM(233), SITE(118258), t179437, uint32_t(2)); }); }); set(c2_79151, NM(25), t179442, SITE(118259)); t179442; });
(void)({ const Value t179443 = c2_79151; invoke(t179443, NM(159), SITE(118260), nullptr, uint32_t(0)); });
for (Walk t179444(l_79148); t179444.next();) { const Value t179445 = listOf(t179444.now()); const Value t179446 = listOf(element(t179445, 1.0)); Value x_79152 = element(t179446, 0.0); Value y_79153 = element(t179446, 1.0);
{
double d_79154 = Jmax(0.8, (0.055 * num(get(P14_79145, NM(235), SITE(118261))))); Value v_79155 = ({ const Value t179447[] = {Value(double(i32((num(x_79152) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3016, undefined, t179447, uint32_t(2)); });
{ double e_79156 = 0.0;
for (; (e_79156 < 4.0); (e_79156 = (e_79156 + 1.0))) {
{
Value X_79157 = ({ const Value t179449 = P14_79145; ({ const Value t179450[] = {add(x_79152, Value((0.1 * ((num(({ const Value t179451[] = {add(Value((e_79156 * 3.0)), v_79155), Value(5.0)}; call(G.mod2_3016, undefined, t179451, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t179449, NM(83), SITE(118262), t179450, uint32_t(1)); }); }); Value Y_79158 = ({ const Value t179452 = P14_79145; ({ const Value t179453[] = {Value((num(y_79153) - (e_79156 * 0.07)))}; invoke(t179452, NM(241), SITE(118263), t179453, uint32_t(1)); }); });
(void)({ const Value t179454 = c2_79151; ({ const Value t179455[] = {add(X_79157, Value(d_79154)), Y_79158}; invoke(t179454, NM(166), SITE(118264), t179455, uint32_t(2)); }); });
(void)({ const Value t179456 = c2_79151; ({ const Value t179457[] = {X_79157, Y_79158, Value(d_79154), Value(0.0), Value(7.0)}; invoke(t179456, NM(175), SITE(118265), t179457, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t179458 = c2_79151; invoke(t179458, NM(161), SITE(118266), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// SHORE2 99657
Value w13112(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79333 = c[0]; Value X_79334 = c[1]; 
return Value(({ double t179753 = (92.0 + (14.0 * num(({ const Value t179751[] = {sd_79333, Value(620.0), Value((num(X_79334) / 420.0))}; call(G.noise_225, undefined, t179751, uint32_t(3)); })))); (t179753 + (5.0 * num(({ const Value t179752[] = {sd_79333, Value(621.0), Value((num(X_79334) / 120.0))}; call(G.noise_225, undefined, t179752, uint32_t(3)); })))); }));
}
// species 99933
Value w13126(const Call& c) { (void)c;     Value r_79377 = c[0]; 
return (less(r_79377, Value(0.36), 0) ? listed({TX(2330), Value(10.0), Value(18.0)}) : (less(r_79377, Value(0.56), 0) ? listed({TX(8538), Value(8.0), Value(13.0)}) : (less(r_79377, Value(0.74), 0) ? listed({TX(2313), Value(5.0), Value(8.0)}) : (less(r_79377, Value(0.88), 0) ? listed({TX(2356), Value(3.0), Value(5.0)}) : listed({TX(8537), Value(6.0), Value(11.0)})))));
}
// function 100565
Value w13172(const Call& c) { (void)c;   const Value oy2_79557 = c.fn->held_()[0]; const Value k22_79559 = c.fn->held_()[1]; const Value m4_79555 = c.fn->held_()[2];  Value Y_79568 = c[0]; 
return Value(((num(oy2_79557) - (num(Y_79568) / num(k22_79559))) / num(m4_79555)));
}
// function 101437
Value w13222(const Call& c) { (void)c;   const double a2_79761 = num(c.fn->held_()[0]);  Value t_79765 = c[0]; 
return Value(less(get(t_79765, NM(75), SITE(118975)), Value(a2_79761), 1));
}
// build 101458
Value w13229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_79785 = c[0]; Value P14_79786 = c[1]; Value at14_79787 = c[2]; Value step4_79788 = c[3]; Value fine_79789 = c[4]; Value out10_79790 = c[5]; 
Value lines4_79791 = ({ const Value t180532 = self; ({ const Value t180533[] = {get(element(P14_79786, 0.0), NM(77), SITE(119001)), get(element(P14_79786, (num(lengthOf(P14_79786, SITE(119002))) - 1.0)), NM(77), SITE(119003))}; invoke(t180532, NM(197), SITE(119004), t180533, uint32_t(2)); }); });
if (!truthy(lengthOf(lines4_79791, SITE(119005)))) {
return undefined;
}
Value c2_79792 = get(self, NM(128), SITE(119006));
for (Walk t180534(lines4_79791); t180534.next();) { Value l_79793 = t180534.now();
{
Value w_79794 = get(l_79793, NM(299), SITE(119007)); Value o_79795 = get(l_79793, NM(394), SITE(119008));
{ double i_79804 = 0.0;
for (; ({ double t180536 = i_79804; (t180536 < (num(lengthOf(P14_79786, SITE(119009))) - 1.0)); }); (i_79804 = (i_79804 + 1.0))) {
{
Value a2_79805 = element(P14_79786, i_79804); Value b_79806 = element(P14_79786, (i_79804 + 1.0)); double ea_79807 = f13231(get(a2_79805, NM(77), SITE(119010)), l_79793); double eb_79808 = f13231(get(b_79806, NM(77), SITE(119011)), l_79793);
if ((Jmax(ea_79807, eb_79808) < (-78.0))) {
continue;
}
Value A3_79809 = ({ const Value t180537 = self; ({ const Value t180538[] = {l_79793, get(a2_79805, NM(77), SITE(119012))}; invoke(t180537, NM(53), SITE(119013), t180538, uint32_t(2)); }); }); Value B12_79810 = ({ const Value t180539 = self; ({ const Value t180540[] = {l_79793, get(b_79806, NM(77), SITE(119014))}; invoke(t180539, NM(53), SITE(119015), t180540, uint32_t(2)); }); }); Value ga_79811 = ({ const Value t180541 = self; ({ const Value t180542[] = {l_79793, get(a2_79805, NM(77), SITE(119016)), TX(2099)}; invoke(t180541, NM(53), SITE(119017), t180542, uint32_t(3)); }); }); Value gb_79812 = ({ const Value t180543 = self; ({ const Value t180544[] = {l_79793, get(b_79806, NM(77), SITE(119018)), TX(2099)}; invoke(t180543, NM(53), SITE(119019), t180544, uint32_t(3)); }); }); double da_79813 = (num(A3_79809) - num(ga_79811)); double db5_79814 = (num(B12_79810) - num(gb_79812));
if ((Jmin(ea_79807, eb_79808) > (-8.0))) {
{
if (truthy(({ const Value t180545 = get(l_79793, NM(131), SITE(119020)); truthy(t180545) ? t180545 : Value((Jmax(da_79813, db5_79814) > 6.5)); }))) {
{
double t_79826 = 1.7;
(void)({ Value t180546 = add(o_79795, w_79794); double t180547 = (num(A3_79809) - t_79826); Value t180548 = listed({add(o_79795, w_79794), A3_79809}); Value t180549 = add(o_79795, w_79794); double t180550 = (num(B12_79810) - t_79826); Value t180551 = listed({add(o_79795, w_79794), B12_79810}); f13235(t180546, Value(t180547), t180548, t180549, Value(t180550), t180551, get(l_79793, NM(341), SITE(119021)), MISSING, L3_79785, at14_79787, a2_79805, b_79806, o_79795); });
(void)({ Value t180552 = add(o_79795, w_79794); Value t180553 = listed({add(o_79795, w_79794), add(A3_79809, Value((truthy(get(l_79793, NM(131), SITE(119022))) ? 1.0 : 0.5)))}); Value t180554 = add(o_79795, w_79794); Value t180555 = listed({add(o_79795, w_79794), add(B12_79810, Value((truthy(get(l_79793, NM(131), SITE(119023))) ? 1.0 : 0.5)))}); f13235(t180552, A3_79809, t180553, t180554, B12_79810, t180555, f13232(get(l_79793, NM(341), SITE(119024)), 1.08), MISSING, L3_79785, at14_79787, a2_79805, b_79806, o_79795); });
(void)({ double t180556 = (num(o_79795) - num(w_79794)); double t180557 = (num(A3_79809) - t_79826); Value t180558 = listed({add(o_79795, w_79794), Value((num(A3_79809) - t_79826))}); double t180559 = (num(o_79795) - num(w_79794)); double t180560 = (num(B12_79810) - t_79826); Value t180561 = listed({add(o_79795, w_79794), Value((num(B12_79810) - t_79826))}); f13235(Value(t180556), Value(t180557), t180558, Value(t180559), Value(t180560), t180561, f13232(get(l_79793, NM(341), SITE(119025)), 0.48), MISSING, L3_79785, at14_79787, a2_79805, b_79806, o_79795); });
(void)({ Value t180562 = add(o_79795, w_79794); Value t180563 = listed({Value((num(o_79795) - num(w_79794))), A3_79809}); Value t180564 = add(o_79795, w_79794); Value t180565 = listed({Value((num(o_79795) - num(w_79794))), B12_79810}); f13235(t180562, A3_79809, t180563, t180564, B12_79810, t180565, f13230(G.STONE4_3230, c2_79792), 0.0, L3_79785, at14_79787, a2_79805, b_79806, o_79795); });
(void)({ double t180566 = (num(o_79795) - num(w_79794)); Value t180567 = listed({Value((num(o_79795) - num(w_79794))), add(A3_79809, Value((truthy(get(l_79793, NM(131), SITE(119026))) ? 1.0 : 0.5)))}); double t180568 = (num(o_79795) - num(w_79794)); Value t180569 = listed({Value((num(o_79795) - num(w_79794))), add(B12_79810, Value((truthy(get(l_79793, NM(131), SITE(119027))) ? 1.0 : 0.5)))}); f13235(Value(t180566), A3_79809, t180567, Value(t180568), B12_79810, t180569, f13232(get(l_79793, NM(341), SITE(119028)), 0.8), MISSING, L3_79785, at14_79787, a2_79805, b_79806, o_79795); });
if (((Jmod(Jround(num(get(a2_79805, NM(77), SITE(119029)))), 40.0) == 0.0) && ({ Value t180571 = get(a2_79805, NM(77), SITE(119030)); less(t180571, Value(({ Value t180570 = get(l_79793, NM(77), SITE(119031)); (num(t180570) - num(get(l_79793, NM(345), SITE(119032)))); })), 1); }))) {
{
double h4_79827 = (1.5 + (truthy(get(l_79793, NM(131), SITE(119033))) ? 0.0 : 0.5)); double f3_79828 = (Jmin(num(ga_79811), num(A3_79809)) - 2.0); Value g_79829 = ({ const Value t180572[] = {a2_79805, Value(0.0), Value(0.0)}; call(at14_79787, undefined, t180572, uint32_t(3)); }); Value dx_79830 = ({ double t180575 = (-num(element(({ const Value t180573[] = {a2_79805, Value(0.0), Value(0.0)}; call(at14_79787, undefined, t180573, uint32_t(3)); }), 0.0))); add(Value(t180575), element(({ const Value t180574[] = {b_79806, Value(0.0), Value(0.0)}; call(at14_79787, undefined, t180574, uint32_t(3)); }), 0.0)); }); Value dz_79831 = ({ double t180577 = (-num(element(g_79829, 2.0))); add(Value(t180577), element(({ const Value t180576[] = {b_79806, Value(0.0), Value(0.0)}; call(at14_79787, undefined, t180576, uint32_t(3)); }), 2.0)); }); double n3_79832 = ({ const double t180578 = Jhypot(num(dx_79830), num(dz_79831)); truthy(t180578) ? t180578 : 1.0; });
for (Walk t180579((truthy(get(l_79793, NM(131), SITE(119034))) ? listed({Value(((-num(w_79794)) + 1.6)), Value((num(w_79794) - 1.6))}) : listed({Value(0.0)}))); t180579.next();) { Value m3_79835 = t180579.now();
{
double r_79836 = (truthy(get(l_79793, NM(131), SITE(119035))) ? (h4_79827 * 0.62) : (num(w_79794) * 0.86)); double x02_79837 = (num(add(o_79795, m3_79835)) - r_79836); Value x12_79838 = add(add(o_79795, m3_79835), Value(r_79836));
(void)({ const Value t180580 = L3_79785; ({ const Value t180581[] = {({ const Value t180582[] = {a2_79805, Value(x02_79837), Value(f3_79828)}; call(at14_79787, undefined, t180582, uint32_t(3)); }), ({ const Value t180583[] = {a2_79805, x12_79838, Value(f3_79828)}; call(at14_79787, undefined, t180583, uint32_t(3)); }), ({ const Value t180584[] = {a2_79805, x12_79838, Value((num(A3_79809) - t_79826))}; call(at14_79787, undefined, t180584, uint32_t(3)); }), ({ const Value t180585[] = {a2_79805, Value(x02_79837), Value((num(A3_79809) - t_79826))}; call(at14_79787, undefined, t180585, uint32_t(3)); }), f13232(get(l_79793, NM(341), SITE(119036)), 0.72), Value(3.0)}; invoke(t180580, NM(1623), SITE(119037), t180581, uint32_t(6)); }); });
(void)({ const Value t180586 = L3_79785; ({ const Value t180587[] = {({ const Value t180588[] = {a2_79805, x12_79838, Value(f3_79828)}; call(at14_79787, undefined, t180588, uint32_t(3)); }), f13236(({ const Value t180589[] = {a2_79805, x12_79838, Value(f3_79828)}; call(at14_79787, undefined, t180589, uint32_t(3)); }), dx_79830, n3_79832, dz_79831), f13236(({ const Value t180590[] = {a2_79805, x12_79838, Value((num(A3_79809) - t_79826))}; call(at14_79787, undefined, t180590, uint32_t(3)); }), dx_79830, n3_79832, dz_79831), ({ const Value t180591[] = {a2_79805, x12_79838, Value((num(A3_79809) - t_79826))}; call(at14_79787, undefined, t180591, uint32_t(3)); }), f13232(get(l_79793, NM(341), SITE(119038)), 0.92), Value(3.0)}; invoke(t180586, NM(1623), SITE(119039), t180587, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_79813, db5_79814) > (-0.6))) {
{
Value wa_79839 = add(w_79794, Value((Jmax(0.3, (da_79813 + 0.8)) * 1.5))); Value wb_79840 = add(w_79794, Value((Jmax(0.3, (db5_79814 + 0.8)) * 1.5))); Value C5_79841 = f13230(({ const Value t180592[] = {get(({ const Value t180593 = c2_79792; ({ const Value t180594[] = {get(a2_79805, NM(77), SITE(119040)), get(l_79793, NM(108), SITE(119041)), ga_79811, Value((-1.0))}; invoke(t180593, NM(1703), SITE(119042), t180594, uint32_t(4)); }); }), NM(128), SITE(119043)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_3241, undefined, t180592, uint32_t(3)); }), c2_79792);
(void)({ Value t180595 = add(o_79795, wa_79839); double t180596 = (num(ga_79811) - 0.8); Value t180597 = listed({add(o_79795, w_79794), A3_79809}); Value t180598 = add(o_79795, wb_79840); double t180599 = (num(gb_79812) - 0.8); Value t180600 = listed({add(o_79795, w_79794), B12_79810}); f13235(t180595, Value(t180596), t180597, t180598, Value(t180599), t180600, f13232(C5_79841, 0.94), 0.0, L3_79785, at14_79787, a2_79805, b_79806, o_79795); });
(void)({ Value t180601 = add(o_79795, w_79794); Value t180602 = listed({Value((num(o_79795) - num(w_79794))), A3_79809}); Value t180603 = add(o_79795, w_79794); Value t180604 = listed({Value((num(o_79795) - num(w_79794))), B12_79810}); f13235(t180601, A3_79809, t180602, t180603, B12_79810, t180604, f13230(G.STONE4_3230, c2_79792), 0.0, L3_79785, at14_79787, a2_79805, b_79806, o_79795); });
(void)({ double t180605 = (num(o_79795) - num(w_79794)); Value t180606 = listed({Value((num(o_79795) - num(wa_79839))), Value((num(ga_79811) - 0.8))}); double t180607 = (num(o_79795) - num(w_79794)); Value t180608 = listed({Value((num(o_79795) - num(wb_79840))), Value((num(gb_79812) - 0.8))}); f13235(Value(t180605), A3_79809, t180606, Value(t180607), B12_79810, t180608, f13232(C5_79841, 0.84), 0.0, L3_79785, at14_79787, a2_79805, b_79806, o_79795); });
}
}
}
if (truthy(({ const Value t180609 = fine_79789; !truthy(t180609) ? t180609 : Value((Jmax(da_79813, db5_79814) > (-0.6))); }))) {
for (Walk t180610((less(w_79794, Value(4.0), 1) ? listed({Value(((-num(w_79794)) * 0.46)), Value((num(w_79794) * 0.46))}) : listed({Value(0.0)}))); t180610.next();) { Value m3_79842 = t180610.now();
for (Walk t180611(listed({Value((-0.72)), Value(0.72)})); t180611.next();) { Value e_79843 = t180611.now();
{
Value x_79844 = add(add(o_79795, m3_79842), e_79843);
(void)({ Value t180612 = add(x_79844, Value(0.07)); Value t180613 = add(A3_79809, Value(0.16)); Value t180614 = listed({Value((num(x_79844) - 0.07)), add(A3_79809, Value(0.16))}); Value t180615 = add(x_79844, Value(0.07)); Value t180616 = add(B12_79810, Value(0.16)); Value t180617 = listed({Value((num(x_79844) - 0.07)), add(B12_79810, Value(0.16))}); f13235(t180612, t180613, t180614, t180615, t180616, t180617, G.STEEL4_3229, MISSING, L3_79785, at14_79787, a2_79805, b_79806, o_79795); });
(void)({ Value t180618 = add(x_79844, Value(0.07)); Value t180619 = listed({add(x_79844, Value(0.07)), add(A3_79809, Value(0.16))}); Value t180620 = add(x_79844, Value(0.07)); Value t180621 = listed({add(x_79844, Value(0.07)), add(B12_79810, Value(0.16))}); f13235(t180618, A3_79809, t180619, t180620, B12_79810, t180621, f13232(G.STEEL4_3229, 0.7), MISSING, L3_79785, at14_79787, a2_79805, b_79806, o_79795); });
}
}
}
}
if (truthy(({ const Value t180623 = ({ const Value t180622 = get(l_79793, NM(1068), SITE(119044)); !truthy(t180622) ? t180622 : fine_79789; }); !truthy(t180623) ? t180623 : Value((Jmax(da_79813, db5_79814) > (-0.6))); }))) {
{
double x_79845 = ((num(o_79795) - num(w_79794)) + 0.5); double y_79846 = (truthy(get(l_79793, NM(131), SITE(119045))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_79805, NM(77), SITE(119046)))), 50.0) == 0.0)) {
{
(void)({ const Value t180624 = c2_79792; ({ const Value t180625[] = {L3_79785, ({ Obj* t180626 = object(2); copyInto(t180626, a2_79805); t180626->put(NM(200), A3_79809); Value{t180626}; }), at14_79787, Value(x_79845), Value(0.24), Value(y_79846), Value(0.2), G.POLE_3233, Value(0.01)}; invoke(t180624, NM(880), SITE(119047), t180625, uint32_t(9)); }); });
(void)({ const Value t180627 = c2_79792; ({ const Value t180628[] = {L3_79785, ({ Obj* t180629 = object(2); copyInto(t180629, a2_79805); t180629->put(NM(200), A3_79809); Value{t180629}; }), at14_79787, Value((x_79845 + (num(w_79794) * 0.62))), Value((num(w_79794) * 1.24)), Value(0.12), Value(0.1), G.POLE_3233, Value((y_79846 - 0.5))}; invoke(t180627, NM(880), SITE(119048), t180628, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_79807), std::fabs(eb_79808)) < 76.0)) {
{
double ra_79848 = f13237(ea_79807); double rb_79849 = f13237(eb_79808);
if (((ra_79848 + rb_79849) > 0.0)) {
{
double low9_79851 = (truthy(get(l_79793, NM(131), SITE(119049))) ? 24.0 : 13.0); double ha_79852 = Jmax(low9_79851, (da_79813 + 6.0)); double hb_79853 = Jmax(low9_79851, (db5_79814 + 6.0)); Value R3_79854 = add(w_79794, Value(24.0)); Value C5_79855 = ({ const Value t180630 = c2_79792; ({ const Value t180631[] = {get(a2_79805, NM(77), SITE(119050))}; invoke(t180630, NM(1408), SITE(119051), t180631, uint32_t(1)); }); });
{ double j_79862 = 0.0;
for (; (j_79862 < 6.0); (j_79862 = (j_79862 + 1.0))) {
{
const Value t180633 = listOf(f13238(ra_79848, ga_79811, j_79862, ha_79852, o_79795, R3_79854)); Value x02_79863 = element(t180633, 0.0); Value y02_79864 = element(t180633, 1.0); const Value t180634 = listOf(f13238(ra_79848, ga_79811, (j_79862 + 1.0), ha_79852, o_79795, R3_79854)); Value x12_79865 = element(t180634, 0.0); Value y12_79866 = element(t180634, 1.0); const Value t180635 = listOf(f13238(rb_79849, gb_79812, j_79862, hb_79853, o_79795, R3_79854)); Value u0_79867 = element(t180635, 0.0); Value v0_79868 = element(t180635, 1.0); const Value t180636 = listOf(f13238(rb_79849, gb_79812, (j_79862 + 1.0), hb_79853, o_79795, R3_79854)); Value u1_79869 = element(t180636, 0.0); Value v1_79870 = element(t180636, 1.0);
(void)({ const Value t180637 = L3_79785; ({ const Value t180638[] = {({ const Value t180639[] = {a2_79805, x02_79863, y02_79864}; call(at14_79787, undefined, t180639, uint32_t(3)); }), ({ const Value t180640[] = {b_79806, u0_79867, v0_79868}; call(at14_79787, undefined, t180640, uint32_t(3)); }), ({ const Value t180641[] = {b_79806, u1_79869, v1_79870}; call(at14_79787, undefined, t180641, uint32_t(3)); }), ({ const Value t180642[] = {a2_79805, x12_79865, y12_79866}; call(at14_79787, undefined, t180642, uint32_t(3)); }), f13230(f13232(C5_79855, (0.8 + (0.1 * j_79862))), c2_79792), Value(4.0), listed({Value(Jmod(num(get(a2_79805, NM(77), SITE(119052))), 4000.0)), Value((num(y02_79864) * 3.0))}), listed({Value(Jmod(num(get(b_79806, NM(77), SITE(119053))), 4000.0)), Value((num(v0_79868) * 3.0))}), listed({Value(Jmod(num(get(b_79806, NM(77), SITE(119054))), 4000.0)), Value((num(v1_79870) * 3.0))}), listed({Value(Jmod(num(get(a2_79805, NM(77), SITE(119055))), 4000.0)), Value((num(y12_79866) * 3.0))})}; invoke(t180637, NM(1623), SITE(119056), t180638, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_79789)) {
{
Value h4_79871 = Value(array());
{ Value X_79872 = get(element(P14_79786, 0.0), NM(77), SITE(119057));
for (; ({ Value t180645 = X_79872; less(t180645, add(get(element(P14_79786, (num(lengthOf(P14_79786, SITE(119058))) - 1.0)), NM(77), SITE(119059)), Value(0.1)), 2); }); (void)(X_79872 = ({ Value t180643 = X_79872; add(t180643, Value(G.PACE2_3239)); }))) {
(void)({ const Value t180646 = h4_79871; ({ const Value t180647[] = {({ const Value t180648 = self; ({ const Value t180649[] = {l_79793, X_79872}; invoke(t180648, NM(53), SITE(119060), t180649, uint32_t(2)); }); })}; invoke(t180646, NM(2), SITE(119061), t180647, uint32_t(1)); }); });
} }
(void)({ const Value t180650 = get(out10_79790, NM(440), SITE(119062)); ({ const Value t180651[] = {made(SHAPE(624), {TX(2207), get(element(P14_79786, 0.0), NM(77), SITE(119063)), Value(true), Value(true), made(SHAPE(1934), {Value(true), get(l_79793, NM(77), SITE(119064)), get(l_79793, NM(108), SITE(119065)), get(l_79793, NM(106), SITE(119066)), get(l_79793, NM(85), SITE(119067)), get(l_79793, NM(394), SITE(119068)), get(l_79793, NM(345), SITE(119069)), get(l_79793, NM(299), SITE(119070)), h4_79871})})}; invoke(t180650, NM(2), SITE(119071), t180651, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// nose 102916
Value w13307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80259 = c[0]; Value d_80260 = c[1]; Value c2_80261 = c[2]; Value t181134 = c[3]; if (t181134.undef()) t181134 = Value(0.0); Value h4_80262 = t181134; 
(void)({ const Value t181135 = self; ({ const Value t181136[] = {add(X_80259, Value(1.2)), d_80260}; invoke(t181135, NM(53), SITE(119384), t181136, uint32_t(2)); }); });
double w_80263 = 1.76; Value x_80264 = add(X_80259, Value(0.35)); Value D9_80265 = add(d_80260, Value(4.2)); double T4_80266 = (less(h4_80262, Value(0.4), 0) ? 1.62 : 1.4); bool on13_80267 = less(h4_80262, Value(0.5), 0);
(void)({ const Value t181137 = self; ({ const Value t181138[] = {x_80264, add(x_80264, Value(w_80263)), d_80260, D9_80265, Value(0.28), Value(0.82), c2_80261}; invoke(t181137, NM(82), SITE(119385), t181138, uint32_t(7)); }); });
(void)({ const Value t181139 = self; ({ const Value t181140[] = {listed({listed({add(x_80264, Value(0.1)), Value(0.82), add(d_80260, Value((on13_80267 ? 0.5 : 1.1)))}), listed({Value((num(add(x_80264, Value(w_80263))) - 0.1)), Value(0.82), add(d_80260, Value((on13_80267 ? 0.5 : 1.1)))}), listed({Value((num(add(x_80264, Value(w_80263))) - 0.24)), Value(T4_80266), add(d_80260, Value((on13_80267 ? 0.95 : 1.9)))}), listed({add(x_80264, Value(0.24)), Value(T4_80266), add(d_80260, Value((on13_80267 ? 0.95 : 1.9)))})}), get(G.C2_3305, NM(266), SITE(119386))}; invoke(t181139, NM(641), SITE(119387), t181140, uint32_t(2)); }); });
(void)({ const Value t181141 = self; ({ const Value t181142[] = {add(x_80264, Value(0.24)), Value((num(add(x_80264, Value(w_80263))) - 0.24)), add(d_80260, Value((on13_80267 ? 0.95 : 1.9))), Value((num(D9_80265) - 1.0)), Value(T4_80266), Value(T4_80266), ({ const Value t181143[] = {c2_80261, Value(1.05)}; call(G.dim6_3304, undefined, t181143, uint32_t(2)); })}; invoke(t181141, NM(418), SITE(119388), t181142, uint32_t(7)); }); });
for (Walk t181144(listed({listed({add(x_80264, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_80264, Value(w_80263))) - 0.1)), Value(0.78)})})); t181144.next();) { const Value t181145 = listOf(t181144.now()); Value q2_80268 = element(t181145, 0.0); Value f3_80269 = element(t181145, 1.0);
(void)({ const Value t181146 = self; ({ const Value t181147[] = {listed({listed({q2_80268, Value(0.82), add(d_80260, Value(0.6))}), listed({q2_80268, Value(0.82), Value((num(D9_80265) - 0.4))}), listed({add(q2_80268, Value((less(f3_80269, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T4_80266), Value((num(D9_80265) - 1.0))}), listed({add(q2_80268, Value((less(f3_80269, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T4_80266), add(d_80260, Value(1.4))})}), ({ const Value t181148[] = {get(G.C2_3305, NM(266), SITE(119389)), f3_80269}; call(G.dim6_3304, undefined, t181148, uint32_t(2)); })}; invoke(t181146, NM(641), SITE(119390), t181147, uint32_t(2)); }); });
}
for (Walk t181149(listed({Value(0.08), Value((w_80263 - 0.42))})); t181149.next();) { Value q2_80270 = t181149.now();
(void)({ const Value t181150 = self; ({ const Value t181151[] = {add(x_80264, q2_80270), add(add(x_80264, q2_80270), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_80260) - 0.015)), (on13_80267 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t181150, NM(341), SITE(119391), t181151, uint32_t(6)); }); });
}
(void)({ const Value t181152 = self; ({ const Value t181153[] = {Value((num(add(x_80264, Value((w_80263 / 2.0)))) - 0.26)), add(add(x_80264, Value((w_80263 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_80260) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t181152, NM(341), SITE(119392), t181153, uint32_t(6)); }); });
for (Walk t181154(listed({Value(0.06), Value((w_80263 - 0.28))})); t181154.next();) { Value q2_80271 = t181154.now();
(void)({ const Value t181155 = self; ({ const Value t181156[] = {add(x_80264, q2_80271), add(add(x_80264, q2_80271), Value(0.22)), Value(0.0), Value(0.3), add(d_80260, Value(0.1)), get(G.C2_3305, NM(747), SITE(119393))}; invoke(t181155, NM(341), SITE(119394), t181156, uint32_t(6)); }); });
}
(void)({ const Value t181157 = self; ({ const Value t181158[] = {Value((num(x_80264) - 0.01)), add(d_80260, Value(0.5)), add(d_80260, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3305, NM(747), SITE(119395))}; invoke(t181157, NM(84), SITE(119396), t181158, uint32_t(6)); }); });
(void)({ const Value t181159 = self; ({ const Value t181160[] = {Value((num(x_80264) - 0.01)), Value((num(D9_80265) - 1.2)), Value((num(D9_80265) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3305, NM(747), SITE(119397))}; invoke(t181159, NM(84), SITE(119398), t181160, uint32_t(6)); }); });
(void)({ const Value t181161 = self; ({ const Value t181162[] = {add(add(x_80264, Value(w_80263)), Value(0.01)), add(d_80260, Value(0.5)), add(d_80260, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3305, NM(747), SITE(119399))}; invoke(t181161, NM(84), SITE(119400), t181162, uint32_t(6)); }); });
(void)({ const Value t181163 = self; ({ const Value t181164[] = {add(add(x_80264, Value(w_80263)), Value(0.01)), Value((num(D9_80265) - 1.2)), Value((num(D9_80265) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3305, NM(747), SITE(119401))}; invoke(t181163, NM(84), SITE(119402), t181164, uint32_t(6)); }); });
return undefined;
}
// function 103071
Value w13327(const Call& c) { (void)c;     Value q2_80396 = c[0]; 
return element(q2_80396, 2.0);
}
// drum 103101
Value w13330(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80416 = c[0]; Value d_80417 = c[1]; Value y02_80418 = c[2]; Value y12_80419 = c[3]; Value r_80420 = c[4]; Value c2_80421 = c[5]; Value top2_80422 = c[6]; 
if (!truthy(get(self, NM(1698), SITE(119549)))) {
{
(void)({ const Value t181444 = self; ({ const Value t181445[] = {Value((num(X_80416) - num(r_80420))), add(X_80416, r_80420), y02_80418, y12_80419, Value((num(d_80417) - num(r_80420))), ({ const Value t181446[] = {c2_80421, Value(0.92)}; call(G.dim6_3304, undefined, t181446, uint32_t(2)); })}; invoke(t181444, NM(341), SITE(119550), t181445, uint32_t(6)); }); });
(void)({ const Value t181447 = self; ({ const Value t181448[] = {add(X_80416, Value((num(r_80420) * 0.5))), add(X_80416, r_80420), y02_80418, y12_80419, Value(((num(d_80417) - num(r_80420)) - 0.005)), ({ const Value t181449[] = {c2_80421, Value(0.76)}; call(G.dim6_3304, undefined, t181449, uint32_t(2)); })}; invoke(t181447, NM(341), SITE(119551), t181448, uint32_t(6)); }); });
return undefined;
}
}
double n3_80423 = 8.0;
{ double i_80427 = 0.0;
for (; (i_80427 < n3_80423); (i_80427 = (i_80427 + 1.0))) {
(void)({ const Value t181451 = self; ({ const Value t181452[] = {listed({f13331(Value(i_80427), y02_80418, X_80416, r_80420, d_80417), f13331(Value((i_80427 + 1.0)), y02_80418, X_80416, r_80420, d_80417), f13331(Value((i_80427 + 1.0)), y12_80419, X_80416, r_80420, d_80417), f13331(Value(i_80427), y12_80419, X_80416, r_80420, d_80417)}), ({ const Value t181453[] = {c2_80421, Value((0.84 + (0.14 * std::cos((((i_80427 * M_PI) / 4.0) + 3.9)))))}; call(G.dim6_3304, undefined, t181453, uint32_t(2)); })}; invoke(t181451, NM(641), SITE(119552), t181452, uint32_t(2)); }); });
} }
if (truthy(top2_80422)) {
for (Walk t181454(listed({Value(0.0), Value(2.0), Value(4.0)})); t181454.next();) { Value i_80428 = t181454.now();
(void)({ const Value t181455 = self; ({ const Value t181456[] = {listed({f13331(i_80428, y12_80419, X_80416, r_80420, d_80417), f13331(add(i_80428, Value(1.0)), y12_80419, X_80416, r_80420, d_80417), f13331(add(i_80428, Value(2.0)), y12_80419, X_80416, r_80420, d_80417), (equal(i_80428, Value(4.0)) ? f13331(Value(7.0), y12_80419, X_80416, r_80420, d_80417) : f13331(add(i_80428, Value(3.0)), y12_80419, X_80416, r_80420, d_80417))}), ({ const Value t181457[] = {c2_80421, Value(1.06)}; call(G.dim6_3304, undefined, t181457, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t181455, NM(641), SITE(119553), t181456, uint32_t(4)); }); });
}
}
return undefined;
}
// runs3 103471
Value w13359(const Call& c) { Globals& G = *now_; (void)c;     Value s2_80690 = c[0]; 
return ({ const Value t182034 = G.RUN3_3314; const Value t182035 = s2_80690; Value t182033 = element(t182034, t182035); if (!truthy(t182033)) { t182033 = ({ const Value t182036 = Value(function(w13360, "", 0, {s2_80690}, 2)); call(t182036, undefined, nullptr, uint32_t(0)); }); put(t182034, t182035, t182033); } t182033; });
}
// up 104077
Value w13413(const Call& c) { (void)c;      
return TX(8741);
}
// build 104525
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value K_81181 = c[0]; Value X_81182 = c[1]; Value near13_81183 = c[2]; Value s2_81184 = c[3]; 
Value n3_81185 = get(K_81181, NM(115), SITE(120599));
if ((less(s2_81184, Value(0.0), 0) && (equal(n3_81185, Value((-1.0))) || equal(n3_81185, Value(2.0))))) {
(void)({ const Value t183637 = get(G.SITES_3319, NM(63), SITE(120600)); ({ const Value t183638[] = {K_81181, X_81182, near13_81183, s2_81184}; invoke(t183637, NM(449), SITE(120601), t183638, uint32_t(4)); }); });
} else {
{
(void)({ const Value t183639[] = {K_81181, X_81182, Value((num(near13_81183) * 0.7)), s2_81184, made(SHAPE(1430), {Value((less(n3_81185, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_6587, undefined, t183639, uint32_t(5)); });
if (((Jmod(num(n3_81185), 2.0) == 0.0) && less(X_81182, Value(700.0), 0))) {
(void)({ const Value t183640 = K_81181; ({ const Value t183641[] = {Value((num(X_81182) - 2.6)), Value(3.0)}; invoke(t183640, NM(3104), SITE(120602), t183641, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 105795
Value w13520(const Call& c) { (void)c;   const Value a2_81525 = c.fn->held_()[0]; const Value b_81526 = c.fn->held_()[1];  Value h4_81536 = c[0]; 
return Value((({ Value t184288 = get(h4_81536, NM(96), SITE(121078)); less(t184288, Value((num(a2_81525) - 60.0)), 1); }) && ({ Value t184289 = get(h4_81536, NM(95), SITE(121079)); less(t184289, add(b_81526, Value(60.0)), 0); })));
}
// hoop 106022
Value f13581(double s2_81789, double wide4_81790, double d_81791, Value q2_81792, Value side7_81793, double kind3_81794, Value F6_81721, double N8_81734, Value L3_81720, Value pt_81722, Value A3_81732) { if (missing(kind3_81794)) kind3_81794 = 18.0; 
Value f3_81795 = ({ const Value t184669[] = {Value(s2_81789)}; call(F6_81721, undefined, t184669, uint32_t(1)); }); Value g_81796 = ({ const Value t184670[] = {Value((s2_81789 + wide4_81790))}; call(F6_81721, undefined, t184670, uint32_t(1)); }); Value h4_81797 = add(get(f3_81795, NM(1675), SITE(121356)), Value(1.4));
{ double j_81798 = 0.0;
for (; (j_81798 < N8_81734); (j_81798 = (j_81798 + 1.0))) {
{
double u_81799 = (j_81798 / N8_81734); double v_81800 = ((j_81798 + 1.0) / N8_81734);
(void)({ const Value t184672 = L3_81720; ({ const Value t184673[] = {f13562(f3_81795, Value(u_81799), Value(d_81791), pt_81722, A3_81732), f13562(g_81796, Value(u_81799), Value(d_81791), pt_81722, A3_81732), f13562(g_81796, Value(v_81800), Value(d_81791), pt_81722, A3_81732), f13562(f3_81795, Value(v_81800), Value(d_81791), pt_81722, A3_81732), q2_81792, Value(kind3_81794)}; invoke(t184672, NM(1623), SITE(121357), t184673, uint32_t(6)); }); });
if (truthy(side7_81793)) {
(void)({ const Value t184674 = L3_81720; ({ const Value t184675[] = {f13562(f3_81795, Value(u_81799), Value(0.0), pt_81722, A3_81732), f13562(f3_81795, Value(u_81799), Value(d_81791), pt_81722, A3_81732), f13562(f3_81795, Value(v_81800), Value(d_81791), pt_81722, A3_81732), f13562(f3_81795, Value(v_81800), Value(0.0), pt_81722, A3_81732), side7_81793, Value(kind3_81794)}; invoke(t184674, NM(1623), SITE(121358), t184675, uint32_t(6)); }); });
}
}
} }
for (Walk t184676(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_81797, Value((-1.0))})})); t184676.next();) { const Value t184677 = listOf(t184676.now()); Value o_81801 = element(t184677, 0.0); Value i_81802 = element(t184677, 1.0);
{
(void)({ const Value t184678 = L3_81720; ({ const Value t184679[] = {({ const Value t184680[] = {f3_81795, add(o_81801, Value((num(i_81802) * d_81791))), Value(0.2)}; call(pt_81722, undefined, t184680, uint32_t(3)); }), ({ const Value t184681[] = {g_81796, add(o_81801, Value((num(i_81802) * d_81791))), Value(0.2)}; call(pt_81722, undefined, t184681, uint32_t(3)); }), ({ const Value t184682[] = {g_81796, add(o_81801, Value((num(i_81802) * d_81791))), Value(3.2)}; call(pt_81722, undefined, t184682, uint32_t(3)); }), ({ const Value t184683[] = {f3_81795, add(o_81801, Value((num(i_81802) * d_81791))), Value(3.2)}; call(pt_81722, undefined, t184683, uint32_t(3)); }), q2_81792, Value(kind3_81794)}; invoke(t184678, NM(1623), SITE(121359), t184679, uint32_t(6)); }); });
if (truthy(side7_81793)) {
(void)({ const Value t184684 = L3_81720; ({ const Value t184685[] = {({ const Value t184686[] = {f3_81795, o_81801, Value(0.2)}; call(pt_81722, undefined, t184686, uint32_t(3)); }), ({ const Value t184687[] = {f3_81795, add(o_81801, Value((num(i_81802) * d_81791))), Value(0.2)}; call(pt_81722, undefined, t184687, uint32_t(3)); }), ({ const Value t184688[] = {f3_81795, add(o_81801, Value((num(i_81802) * d_81791))), Value(3.2)}; call(pt_81722, undefined, t184688, uint32_t(3)); }), ({ const Value t184689[] = {f3_81795, o_81801, Value(3.2)}; call(pt_81722, undefined, t184689, uint32_t(3)); }), side7_81793, Value(kind3_81794)}; invoke(t184684, NM(1623), SITE(121360), t184685, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 106388
Value w13659(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_82296 = c.fn->held_()[0]; const Value flat10_82297 = c.fn->held_()[1]; const Value X2_82295 = c.fn->held_()[2];  Value K_82299 = c[0]; 
(void)({ const Value t185401 = get(get(K_82299, NM(171), SITE(121719)), NM(203), SITE(121720)); set(self, NM(203), t185401, SITE(121721)); t185401; });
(void)f3231(({ Obj* t185402 = object(2); copyInto(t185402, K_82299); t185402->put(NM(119), ({ Obj* t185403 = object(2); copyInto(t185403, get(K_82299, NM(119), SITE(121722))); t185403->put(NM(40), Value(function(w13660, "height", 0, {g_82296}, 2))); Value{t185403}; })); Value{t185402}; }), flat10_82297, X2_82295, 50.0);
return undefined;
}
// lights 108351
Value w13850(const Call& c) { Globals& G = *now_; (void)c;      
return G.lights2_6639;
}
// move 108810
Value w13887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_83191 = c[0]; 
Value S37_83192 = get(self, NM(598), SITE(122812)); Value K_83193 = get(self, NM(986), SITE(122813)); Value B12_83194 = get(self, NM(796), SITE(122814)); Value Z6_83195 = get(self, NM(620), SITE(122815)); Value wind_83196 = get(self, NM(273), SITE(122816));
{ double i_83197 = 0.0;
for (; ({ double t186715 = i_83197; less(Value(t186715), lengthOf(S37_83192, SITE(122817)), 0); }); (void)(i_83197 = (i_83197 + 9.0))) {
if (less(element(S37_83192, (i_83197 + 4.0)), Value(0.0), 1)) {
{
if (({ Value t186720 = ({ const Value t186716 = S37_83192; const Value t186717 = Value((i_83197 + 5.0)); const Value t186718 = element(t186716, t186717); const Value t186719 = add(t186718, dt_83191); put(t186716, t186717, t186719); t186719; }); less(t186720, element(S37_83192, (i_83197 + 4.0)), 3); })) {
{
(void)({ const double t186721 = 0.0; put(S37_83192, Value((i_83197 + 4.0)), Value(t186721)); t186721; });
continue;
}
}
Value m3_83198 = ({ Value t186722 = G.SM_3467; element(t186722, element(S37_83192, (i_83197 + 6.0))); }); double d_83199 = std::exp(((-num(element(m3_83198, 5.0))) * num(dt_83191)));
(void)({ double t186724 = (i_83197 + 2.0); ({ const Value t186723 = add(wind_83196, Value(((num(element(S37_83192, (i_83197 + 2.0))) - num(wind_83196)) * d_83199))); put(S37_83192, Value(t186724), t186723); t186723; }); });
(void)({ double t186727 = (i_83197 + 3.0); ({ const double t186726 = ({ double t186725 = (num(element(S37_83192, (i_83197 + 3.0))) * d_83199); (t186725 + (num(element(m3_83198, 4.0)) * num(dt_83191))); }); put(S37_83192, Value(t186727), Value(t186726)); t186726; }); });
(void)({ const Value t186728 = S37_83192; const Value t186729 = Value(i_83197); const Value t186730 = element(t186728, t186729); const Value t186731 = add(t186730, Value((num(element(S37_83192, (i_83197 + 2.0))) * num(dt_83191)))); put(t186728, t186729, t186731); t186731; });
(void)({ double t186734 = (i_83197 + 1.0); ({ const double t186733 = Jmax(0.03, num(({ Value t186732 = element(S37_83192, (i_83197 + 1.0)); add(t186732, Value((num(element(S37_83192, (i_83197 + 3.0))) * num(dt_83191)))); }))); put(S37_83192, Value(t186734), Value(t186733)); t186733; }); });
}
}
} }
{ double i_83200 = 0.0;
for (; ({ double t186736 = i_83200; less(Value(t186736), lengthOf(K_83193, SITE(122818)), 0); }); (void)(i_83200 = (i_83200 + 6.0))) {
if (less(element(K_83193, (i_83200 + 4.0)), Value(0.0), 1)) {
{
(void)({ const Value t186737 = K_83193; const Value t186738 = Value((i_83200 + 4.0)); const Value t186739 = element(t186737, t186738); const double t186740 = (num(t186739) - num(dt_83191)); put(t186737, t186738, Value(t186740)); t186740; });
{
double q2_83201 = std::exp(((-1.6) * num(dt_83191)));
(void)({ const Value t186741 = K_83193; const Value t186742 = Value((i_83200 + 2.0)); const Value t186743 = element(t186741, t186742); const double t186744 = (num(t186743) * q2_83201); put(t186741, t186742, Value(t186744)); t186744; });
(void)({ double t186747 = (i_83200 + 3.0); ({ const double t186746 = ({ double t186745 = (num(element(K_83193, (i_83200 + 3.0))) * q2_83201); (t186745 - (G.G11_3460 * num(dt_83191))); }); put(K_83193, Value(t186747), Value(t186746)); t186746; }); });
}
(void)({ const Value t186748 = K_83193; const Value t186749 = Value(i_83200); const Value t186750 = element(t186748, t186749); const Value t186751 = add(t186750, Value((num(element(K_83193, (i_83200 + 2.0))) * num(dt_83191)))); put(t186748, t186749, t186751); t186751; });
(void)({ const Value t186752 = K_83193; const Value t186753 = Value((i_83200 + 1.0)); const Value t186754 = element(t186752, t186753); const Value t186755 = add(t186754, Value((num(element(K_83193, (i_83200 + 3.0))) * num(dt_83191)))); put(t186752, t186753, t186755); t186755; });
if (less(element(K_83193, (i_83200 + 1.0)), Value(0.0), 0)) {
{
(void)({ const double t186756 = 0.0; put(K_83193, Value((i_83200 + 1.0)), Value(t186756)); t186756; });
(void)({ const Value t186757 = K_83193; const Value t186758 = Value((i_83200 + 3.0)); const Value t186759 = element(t186757, t186758); const double t186760 = (num(t186759) * (-0.35)); put(t186757, t186758, Value(t186760)); t186760; });
(void)({ const Value t186761 = K_83193; const Value t186762 = Value((i_83200 + 2.0)); const Value t186763 = element(t186761, t186762); const double t186764 = (num(t186763) * 0.7); put(t186761, t186762, Value(t186764)); t186764; });
}
}
}
}
} }
{ double i_83202 = 0.0;
for (; ({ double t186766 = i_83202; less(Value(t186766), lengthOf(B12_83194, SITE(122819)), 0); }); (void)(i_83202 = (i_83202 + 11.0))) {
if ((less(element(B12_83194, (i_83202 + 9.0)), Value(0.0), 1) && less(element(B12_83194, (i_83202 + 9.0)), Value(3.0), 0))) {
{
{
double j_83212 = ((i_83202 / 11.0) * 3.0);
(void)({ const Value t186767 = Z6_83195; const Value t186768 = Value(j_83212); const Value t186769 = element(t186767, t186768); const Value t186770 = add(t186769, Value((num(element(Z6_83195, (j_83212 + 1.0))) * num(dt_83191)))); put(t186767, t186768, t186770); t186770; });
if (equal(element(B12_83194, (i_83202 + 3.0)), Value(0.0))) {
(void)({ const Value t186771 = Z6_83195; const Value t186772 = Value((j_83212 + 1.0)); const Value t186773 = element(t186771, t186772); const double t186774 = (num(t186773) * std::exp(((-num(dt_83191)) * 4.0))); put(t186771, t186772, Value(t186774)); t186774; });
}
}
Value ty_83203 = element(B12_83194, (i_83202 + 8.0)); bool cap4_83204 = ((equal(ty_83203, get(G.BIT_3472, NM(593), SITE(122820))) || equal(ty_83203, get(G.BIT_3472, NM(35), SITE(122821)))) || equal(ty_83203, get(G.BIT_3472, NM(539), SITE(122822)))); bool round13_83205 = (cap4_83204 || equal(ty_83203, get(G.BIT_3472, NM(747), SITE(122823))));
if (equal(element(B12_83194, (i_83202 + 9.0)), Value(2.0))) {
{
(void)({ const Value t186775 = B12_83194; const Value t186776 = Value((i_83202 + 10.0)); const Value t186777 = element(t186775, t186776); const Value t186778 = add(t186777, dt_83191); put(t186775, t186776, t186778); t186778; });
double left_83213 = (2.3 - num(element(B12_83194, (i_83202 + 10.0))));
(void)({ const Value t186779 = B12_83194; const Value t186780 = Value(i_83202); const Value t186781 = element(t186779, t186780); const Value t186782 = add(t186781, Value((num(element(B12_83194, (i_83202 + 2.0))) * num(dt_83191)))); put(t186779, t186780, t186782); t186782; });
(void)({ const Value t186783 = B12_83194; const Value t186784 = Value((i_83202 + 2.0)); const Value t186785 = element(t186783, t186784); const double t186786 = (num(t186785) * std::exp(((-num(dt_83191)) * 2.2))); put(t186783, t186784, Value(t186786)); t186786; });
if ((left_83213 < 0.02)) {
{
(void)({ const double t186787 = 3.0; put(B12_83194, Value((i_83202 + 9.0)), Value(t186787)); t186787; });
(void)({ const double t186788 = 0.03; put(B12_83194, Value((i_83202 + 1.0)), Value(t186788)); t186788; });
}
} else {
(void)({ const Value t186789 = B12_83194; const Value t186790 = Value((i_83202 + 4.0)); const Value t186791 = element(t186789, t186790); const Value t186792 = add(t186791, Value((((5.2 * Jpow((left_83213 / 2.3), (-0.42))) * G.TAU56_3459) * num(dt_83191)))); put(t186789, t186790, t186792); t186792; });
}
continue;
}
}
double air_83206 = (((equal(ty_83203, get(G.BIT_3472, NM(1167), SITE(122824))) || equal(ty_83203, get(G.BIT_3472, NM(3152), SITE(122825)))) || equal(ty_83203, get(G.BIT_3472, NM(578), SITE(122826)))) ? 0.5 : 0.08); double V3_83207 = ({ Value t186793 = element(B12_83194, (i_83202 + 2.0)); Jhypot(num(t186793), num(element(B12_83194, (i_83202 + 3.0)))); }); double dr_83208 = std::exp(((((-air_83206) * V3_83207) * num(dt_83191)) * 0.12));
(void)({ const Value t186794 = B12_83194; const Value t186795 = Value((i_83202 + 2.0)); const Value t186796 = element(t186794, t186795); const double t186797 = (num(t186796) * dr_83208); put(t186794, t186795, Value(t186797)); t186797; });
(void)({ double t186800 = (i_83202 + 3.0); ({ const double t186799 = ({ double t186798 = (num(element(B12_83194, (i_83202 + 3.0))) * dr_83208); (t186798 - (G.G11_3460 * num(dt_83191))); }); put(B12_83194, Value(t186800), Value(t186799)); t186799; }); });
(void)({ const Value t186801 = B12_83194; const Value t186802 = Value(i_83202); const Value t186803 = element(t186801, t186802); const Value t186804 = add(t186803, Value((num(element(B12_83194, (i_83202 + 2.0))) * num(dt_83191)))); put(t186801, t186802, t186804); t186804; });
if (truthy(({ const Value t186808 = ({ const Value t186807 = get(self, NM(870), SITE(122827)); !truthy(t186807) ? t186807 : Value(({ Value t186806 = element(B12_83194, i_83202); less(t186806, Value((num(({ const Value t186805 = get(self, NM(3153), SITE(122828)); !t186805.none() ? t186805 : Value((num(get(get(self, NM(3154), SITE(122829)), NM(534), SITE(122830))) - 1.2)); })) - 0.1)), 0); })); }); !truthy(t186808) ? t186808 : Value(less(element(B12_83194, (i_83202 + 2.0)), Value(0.0), 0)); }))) {
(void)({ const Value t186809 = B12_83194; const Value t186810 = Value((i_83202 + 2.0)); const Value t186811 = element(t186809, t186810); const double t186812 = (num(t186811) * (-0.25)); put(t186809, t186810, Value(t186812)); t186812; });
}
(void)({ const Value t186813 = B12_83194; const Value t186814 = Value((i_83202 + 1.0)); const Value t186815 = element(t186813, t186814); const Value t186816 = add(t186815, Value((num(element(B12_83194, (i_83202 + 3.0))) * num(dt_83191)))); put(t186813, t186814, t186816); t186816; });
(void)({ const Value t186817 = B12_83194; const Value t186818 = Value((i_83202 + 4.0)); const Value t186819 = element(t186817, t186818); const Value t186820 = add(t186819, Value((num(element(B12_83194, (i_83202 + 5.0))) * num(dt_83191)))); put(t186817, t186818, t186820); t186820; });
Value low9_83209 = (round13_83205 ? element(B12_83194, (i_83202 + 6.0)) : Value(Jmax(0.015, ({ double t186822 = (({ double t186821 = std::fabs(std::sin(num(element(B12_83194, (i_83202 + 4.0))))); (t186821 * num(element(B12_83194, (i_83202 + 6.0)))); }) * 0.5); (t186822 + (num(element(B12_83194, (i_83202 + 7.0))) * 0.5)); }))));
if (less(element(B12_83194, (i_83202 + 1.0)), low9_83209, 3)) {
continue;
}
(void)({ const Value t186823 = low9_83209; put(B12_83194, Value((i_83202 + 1.0)), t186823); t186823; });
Value vy_83210 = element(B12_83194, (i_83202 + 3.0));
if (less(vy_83210, Value((-0.35)), 0)) {
{
(void)({ double t186826 = (i_83202 + 3.0); ({ const double t186825 = ({ double t186824 = (-num(vy_83210)); (t186824 * num(element(G.BOUNCE_3473, ty_83203))); }); put(B12_83194, Value(t186826), Value(t186825)); t186825; }); });
(void)({ const Value t186827 = B12_83194; const Value t186828 = Value((i_83202 + 2.0)); const Value t186829 = element(t186827, t186828); const double t186830 = (num(t186829) * (1.0 - (num(element(G.GRIP_3474, ty_83203)) * 0.4))); put(t186827, t186828, Value(t186830)); t186830; });
(void)({ double t186834 = (i_83202 + 5.0); ({ const double t186833 = (round13_83205 ? ({ double t186831 = (-num(element(B12_83194, (i_83202 + 2.0)))); (t186831 / num(element(B12_83194, (i_83202 + 6.0)))); }) : ({ double t186832 = (num(element(B12_83194, (i_83202 + 5.0))) * 0.6); (t186832 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 2.0)); })); put(B12_83194, Value(t186834), Value(t186833)); t186833; }); });
continue;
}
}
(void)({ const double t186835 = 0.0; put(B12_83194, Value((i_83202 + 3.0)), Value(t186835)); t186835; });
double f3_83211 = (({ double t186837 = ({ Value t186836 = element(G.GRIP_3474, ty_83203); (num(t186836) * G.G11_3460); }); (t186837 * (cap4_83204 ? 0.35 : (equal(ty_83203, get(G.BIT_3472, NM(747), SITE(122831))) ? 0.4 : 1.0))); }) * num(dt_83191));
(void)({ double t186840 = (i_83202 + 2.0); ({ const double t186839 = ((std::fabs(num(element(B12_83194, (i_83202 + 2.0)))) <= f3_83211) ? 0.0 : ({ Value t186838 = element(B12_83194, (i_83202 + 2.0)); (num(t186838) - (Jsign(num(element(B12_83194, (i_83202 + 2.0)))) * f3_83211)); })); put(B12_83194, Value(t186840), Value(t186839)); t186839; }); });
if (round13_83205) {
(void)({ double t186843 = (i_83202 + 5.0); ({ const double t186842 = ({ double t186841 = (-num(element(B12_83194, (i_83202 + 2.0)))); (t186841 / num(element(B12_83194, (i_83202 + 6.0)))); }); put(B12_83194, Value(t186843), Value(t186842)); t186842; }); });
} else {
{
double flat10_83214 = (Jround((num(element(B12_83194, (i_83202 + 4.0))) / M_PI)) * M_PI);
(void)({ const Value t186844 = B12_83194; const Value t186845 = Value((i_83202 + 4.0)); const Value t186846 = element(t186844, t186845); const Value t186847 = add(t186846, Value(({ double t186848 = (flat10_83214 - num(element(B12_83194, (i_83202 + 4.0)))); (t186848 * Jmin(1.0, (num(dt_83191) * 14.0))); }))); put(t186844, t186845, t186847); t186847; });
(void)({ const Value t186849 = B12_83194; const Value t186850 = Value((i_83202 + 5.0)); const Value t186851 = element(t186849, t186850); const double t186852 = (num(t186851) * std::exp(((-num(dt_83191)) * 12.0))); put(t186849, t186850, Value(t186852)); t186852; });
}
}
if (cap4_83204) {
{
if (((!truthy(get(self, NM(1976), SITE(122832))) || less(get(get(self, NM(1976), SITE(122833)), NM(122), SITE(122834)), Value(0.9), 1)) && (std::fabs(num(element(B12_83194, (i_83202 + 2.0)))) < 0.45))) {
{
(void)({ const double t186853 = 2.0; put(B12_83194, Value((i_83202 + 9.0)), Value(t186853)); t186853; });
(void)({ const double t186854 = 0.0; put(B12_83194, Value((i_83202 + 10.0)), Value(t186854)); t186854; });
(void)({ const double t186855 = 0.0; put(B12_83194, Value((i_83202 + 4.0)), Value(t186855)); t186855; });
}
}
}
} else {
if ((equal(element(B12_83194, (i_83202 + 2.0)), Value(0.0)) && (std::fabs(num(element(B12_83194, (i_83202 + 5.0)))) < 0.2))) {
{
(void)({ const double t186856 = 3.0; put(B12_83194, Value((i_83202 + 9.0)), Value(t186856)); t186856; });
if (!round13_83205) {
{
(void)({ double t186858 = (i_83202 + 4.0); ({ const double t186857 = (Jround((num(element(B12_83194, (i_83202 + 4.0))) / M_PI)) * M_PI); put(B12_83194, Value(t186858), Value(t186857)); t186857; }); });
(void)({ double t186860 = (i_83202 + 1.0); ({ const double t186859 = (num(element(B12_83194, (i_83202 + 7.0))) * 0.5); put(B12_83194, Value(t186860), Value(t186859)); t186859; }); });
}
}
}
}
}
}
}
} }
return undefined;
}
// ditch 110243
Value w13926(const Call& c) { (void)c;     Value w_83346 = c[0]; Value X_83347 = c[1]; 
return Value(((equal(get(get(w_83346, NM(78), SITE(123130)), NM(49), SITE(123131)), TX(33)) && !truthy(get(w_83346, NM(92), SITE(123132)))) && (less(({ const Value t187199 = w_83346; ({ const Value t187200[] = {X_83347, Value(function(w13927, "", 1, {}, 2))}; invoke(t187199, NM(302), SITE(123133), t187200, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t187201 = w_83346; ({ const Value t187202[] = {X_83347, Value(function(w13928, "", 1, {}, 2))}; invoke(t187201, NM(302), SITE(123134), t187202, uint32_t(2)); }); }), Value(0.6), 1))));
}
// function 110922
Value w14029(const Call& c) { (void)c;     Value v_83838 = c[0]; 
return Value((num(v_83838) * 0.8));
}
// function 110922
Value w14030(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value X2_83839 = c[0]; 
return ({ const Value t188312 = self; ({ const Value t188313[] = {({ const Value t188314[] = {get(({ const Value t188315 = self; ({ const Value t188316[] = {X2_83839, Value(55.0), Value(0.0), Value((-1.0))}; invoke(t188315, NM(1703), SITE(124189), t188316, uint32_t(4)); }); }), NM(128), SITE(124190)), listed({Value(112.0), Value(106.0), Value(90.0)}), Value(0.45)}; call(G.mixc10_3572, undefined, t188314, uint32_t(3)); }), Value(0.9)}; invoke(t188312, NM(281), SITE(124191), t188313, uint32_t(2)); }); });
}
// lamp 112623
Value w14279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_85297 = c[0]; Value d_85298 = c[1]; Value t191414 = c[2]; if (t191414.undef()) t191414 = (equal(kind3_85297, TX(1857)) ? TX(1426) : (truthy(({ const Value t191415 = regex(TX(8807), ""); ({ const Value t191416[] = {kind3_85297}; invoke(t191415, NM(210), SITE(127361), t191416, uint32_t(1)); }); })) ? TX(45) : TX(1596))); Value col_85299 = t191414; 
Value p_85300 = ({ Value t191418 = ({ const Value t191417[] = {d_85298}; call(G.path3_3603, undefined, t191417, uint32_t(1)); }); element(t191418, (equal(kind3_85297, TX(1421)) ? 0.0 : 1.0)); }); Value raw_85301 = (equal(Value(kindOf(col_85299)), TX(100)) ? element(get(self, NM(135), SITE(127362)), col_85299) : col_85299); Value glass3_85302 = ({ const Value t191419[] = {raw_85301, get(get(self, NM(135), SITE(127363)), NM(6), SITE(127364)), Value(1.0)}; call(G.ruby_1273, undefined, t191419, uint32_t(3)); }); bool red_85303 = !equal(glass3_85302, raw_85301); Value on13_85304 = (equal(get(get(self, NM(112), SITE(127367)), NM(204), SITE(127368)), TX(8809)) ? Value(1.0) : ({ const Value t191423 = ({ Value t191421; t191421 = ({ const Value t191422 = get(get(self, NM(112), SITE(127365)), NM(204), SITE(127366)); if (t191422.none()) goto L191420; element(t191422, (equal(kind3_85297, TX(46)) ? TX(160) : (equal(kind3_85297, TX(1421)) ? TX(4885) : (equal(kind3_85297, TX(8808)) ? TX(180) : kind3_85297)))); }); L191420: t191421; }); truthy(t191423) ? t191423 : Value(0.0); }));
(void)({ const bool t191424 = true; set(self, NM(314), Value(t191424), SITE(127369)); t191424; });
(void)({ const Value t191425 = self; ({ const Value t191426[] = {p_85300, glass3_85302, Value(1.0)}; invoke(t191425, NM(3234), SITE(127370), t191426, uint32_t(3)); }); });
if (red_85303) {
(void)({ const Value t191427 = self; ({ const Value t191428[] = {p_85300, Value(0.8), listed({Value(11.0), Value(8.0), Value(9.0)}), Value(0.85)}; invoke(t191427, NM(48), SITE(127371), t191428, uint32_t(4)); }); });
} else {
(void)({ const Value t191429 = self; ({ const Value t191430[] = {p_85300, Value(0.35), listed({Value(8.0), Value(9.0), Value(10.0)}), Value(0.55)}; invoke(t191429, NM(48), SITE(127372), t191430, uint32_t(4)); }); });
}
if (truthy(get(get(self, NM(112), SITE(127373)), NM(476), SITE(127374)))) {
{
Value n3_85305 = ({ const Value t191431[] = {d_85298}; call(G.nums2_3604, undefined, t191431, uint32_t(1)); }); Value x_85306 = ({ const Value t191432 = n3_85305; ({ const Value t191433[] = {Value(function(w14280, "", 2, {}, 2))}; invoke(t191432, NM(52), SITE(127375), t191433, uint32_t(1)); }); }); Value y_85307 = ({ const Value t191434 = n3_85305; ({ const Value t191435[] = {Value(function(w14281, "", 2, {}, 2))}; invoke(t191434, NM(52), SITE(127376), t191435, uint32_t(1)); }); });
(void)({ const Value t191436 = get(get(self, NM(112), SITE(127377)), NM(476), SITE(127378)); ({ const Value t191437[] = {made(SHAPE(2047), {kind3_85297, ({ const Value t191448 = ({ const Value t191438 = self; ({ const Value t191439[] = {d_85298}; invoke(t191438, NM(82), SITE(127379), t191439, uint32_t(1)); }); }); truthy(t191448) ? t191448 : listed({({ const Value t191440 = global(NM(14), SITE(127380)); ({ Arr* t191441 = array(1); spread(t191441, x_85306); const Value t191441r = invoke(t191440, NM(287), SITE(127381), t191441->a, uint32_t(t191441->n)); keep(t191441); t191441r; }); }), ({ const Value t191442 = global(NM(14), SITE(127382)); ({ Arr* t191443 = array(1); spread(t191443, y_85307); const Value t191443r = invoke(t191442, NM(287), SITE(127383), t191443->a, uint32_t(t191443->n)); keep(t191443); t191443r; }); }), ({ const Value t191444 = global(NM(14), SITE(127384)); ({ Arr* t191445 = array(1); spread(t191445, x_85306); const Value t191445r = invoke(t191444, NM(288), SITE(127385), t191445->a, uint32_t(t191445->n)); keep(t191445); t191445r; }); }), ({ const Value t191446 = global(NM(14), SITE(127386)); ({ Arr* t191447 = array(1); spread(t191447, y_85307); const Value t191447r = invoke(t191446, NM(288), SITE(127387), t191447->a, uint32_t(t191447->n)); keep(t191447); t191447r; }); })}); })})}; invoke(t191436, NM(2), SITE(127388), t191437, uint32_t(1)); }); });
}
}
if (less(on13_85304, Value(0.01), 1)) {
{
(void)({ const Value t191449 = self; ({ const Value t191450[] = {p_85300, element(G.GLOW_3609, kind3_85297), on13_85304}; invoke(t191449, NM(3234), SITE(127389), t191450, uint32_t(3)); }); });
(void)({ const Value t191451 = self; ({ const Value t191452[] = {p_85300, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((((equal(kind3_85297, TX(160)) || (equal(kind3_85297, TX(46)) && !truthy(({ Value t191454; t191454 = ({ const Value t191455 = get(get(self, NM(112), SITE(127390)), NM(204), SITE(127391)); if (t191455.none()) goto L191453; get(t191455, NM(535), SITE(127392)); }); L191453: t191454; })))) ? 0.04 : 0.12) * num(on13_85304)))}; invoke(t191451, NM(3234), SITE(127393), t191452, uint32_t(3)); }); });
}
}
(void)({ const bool t191456 = false; set(self, NM(314), Value(t191456), SITE(127394)); t191456; });
return undefined;
}
// back 114792
Value w14382(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85635 = c[0]; 
for (Walk t192349(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t192349.next();) { const Value t192350 = listOf(t192349.now()); Value y_85636 = element(t192350, 0.0); Value x_85637 = element(t192350, 1.0);
(void)({ const Value t192351 = P14_85635; ({ const Value t192352[] = {({ const Value t192353[] = {Value((num(x_85637) - 4.0)), y_85636, add(x_85637, Value(3.0)), add(y_85636, Value(6.0)), Value(1.4)}; call(G.bx_3625, undefined, t192353, uint32_t(5)); }), TX(2503), Value(0.8)}; invoke(t192351, NM(96), SITE(127676), t192352, uint32_t(3)); }); });
}
(void)({ const Value t192354 = P14_85635; ({ const Value t192355[] = {TX(8877), Value(0.9), TX(2498), Value(0.9)}; invoke(t192354, NM(183), SITE(127677), t192355, uint32_t(4)); }); });
(void)({ const Value t192356 = P14_85635; ({ const Value t192357[] = {TX(8878), Value(0.6), TX(2498), Value(0.7)}; invoke(t192356, NM(1799), SITE(127678), t192357, uint32_t(4)); }); });
(void)({ const Value t192358[] = {P14_85635, ({ const Value t192359[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_3624, undefined, t192359, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_3667, undefined, t192358, uint32_t(4)); });
(void)({ const Value t192360[] = {P14_85635, Value(36.0), Value(57.0), TX(2503), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_6670, undefined, t192360, uint32_t(7)); });
(void)({ const Value t192361 = P14_85635; ({ const Value t192362[] = {({ const Value t192363[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx_3625, undefined, t192363, uint32_t(5)); }), TX(1424)}; invoke(t192361, NM(181), SITE(127679), t192362, uint32_t(2)); }); });
(void)({ const Value t192364[] = {P14_85635, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(8879), Value(true), Value(1.6)}; call(G.lam_6667, undefined, t192364, uint32_t(5)); });
(void)({ const Value t192365 = P14_85635; ({ const Value t192366[] = {({ const Value t192367[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx_3625, undefined, t192367, uint32_t(5)); }), TX(2503)}; invoke(t192365, NM(181), SITE(127680), t192366, uint32_t(2)); }); });
(void)({ const Value t192368 = P14_85635; ({ const Value t192369[] = {({ const Value t192370[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx_3625, undefined, t192370, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t192368, NM(181), SITE(127681), t192369, uint32_t(3)); }); });
(void)({ const Value t192371[] = {P14_85635, Value(95.0), TX(1830), Value((-30.0))}; call(G.plate4_6671, undefined, t192371, uint32_t(4)); });
(void)({ const Value t192372 = P14_85635; ({ const Value t192373[] = {TX(1421), ({ const Value t192374[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx_3625, undefined, t192374, uint32_t(5)); })}; invoke(t192372, NM(257), SITE(127682), t192373, uint32_t(2)); }); });
(void)({ const Value t192375[] = {P14_85635, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_3640, undefined, t192375, uint32_t(4)); });
return undefined;
}
// discs 115009
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85666 = c[0]; Value x_85667 = c[1]; Value r_85668 = c[2]; Value l_85669 = c[3]; Value t192603 = c[4]; if (t192603.undef()) t192603 = TX(2503); Value rim4_85670 = t192603; 
for (Walk t192604(l_85669); t192604.next();) { const Value t192605 = listOf(t192604.now()); Value k_85671 = element(t192605, 0.0); Value y_85672 = element(t192605, 1.0);
{
(void)({ const Value t192606 = P14_85666; ({ const Value t192607[] = {({ const Value t192608[] = {x_85667, y_85672, add(r_85668, Value(1.3))}; call(G.ov_3626, undefined, t192608, uint32_t(3)); }), rim4_85670}; invoke(t192606, NM(96), SITE(127738), t192607, uint32_t(2)); }); });
(void)({ const Value t192609 = P14_85666; ({ const Value t192610[] = {k_85671, ({ const Value t192611[] = {x_85667, y_85672, r_85668}; call(G.ov_3626, undefined, t192611, uint32_t(3)); })}; invoke(t192609, NM(257), SITE(127739), t192610, uint32_t(2)); }); });
if (truthy(({ const Value t192612[] = {P14_85666}; call(G.dim9_3634, undefined, t192612, uint32_t(1)); }))) {
(void)({ const Value t192613 = P14_85666; ({ const Value t192614[] = {({ const Value t192615[] = {x_85667, y_85672, r_85668}; call(G.ov_3626, undefined, t192615, uint32_t(3)); }), Value((num(y_85672) - num(r_85668))), add(y_85672, r_85668), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t192613, NM(1800), SITE(127740), t192614, uint32_t(4)); }); });
}
}
}
return undefined;
}
// tape 116115
Value w14479(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85836 = c[0]; Value x_85837 = c[1]; Value y02_85838 = c[2]; Value y12_85839 = c[3]; 
{ Value y_85840 = y02_85838;
for (; ({ Value t193876 = y_85840; less(t193876, Value((num(y12_85839) - 14.0)), 0); }); (void)(y_85840 = add(y_85840, Value(24.0)))) {
(void)({ const Value t193877 = P14_85836; ({ const Value t193878[] = {({ const Value t193879[] = {Value((num(x_85837) - 2.0)), y_85840, add(x_85837, Value(2.0)), add(y_85840, Value(16.0))}; call(G.bx_3625, undefined, t193879, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t193877, NM(96), SITE(128086), t193878, uint32_t(3)); }); });
} }
{ double q2_85841 = 6.0;
for (; ({ double t193881 = q2_85841; (t193881 < (num(x_85837) - 10.0)); }); (void)(q2_85841 = (q2_85841 + 24.0))) {
(void)({ const Value t193882 = P14_85836; ({ const Value t193883[] = {({ const Value t193884[] = {Value(q2_85841), Value((num(y12_85839) - 4.0)), Value((q2_85841 + 16.0)), y12_85839}; call(G.bx_3625, undefined, t193884, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t193882, NM(96), SITE(128087), t193883, uint32_t(3)); }); });
} }
return undefined;
}
// back 117375
Value w14580(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86088 = c[0]; 
(void)({ const Value t195126[] = {P14_86088, ({ const Value t195127[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t195127, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one6_3668, undefined, t195126, uint32_t(5)); });
(void)({ const Value t195128[] = {P14_86088, ({ const Value t195129[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_3627, undefined, t195129, uint32_t(5)); }), Value(function(w14581, "", 0, {P14_86088}, 2))}; call(G.inside9_3632, undefined, t195128, uint32_t(3)); });
(void)({ const Value t195130[] = {P14_86088, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents2_3688, undefined, t195130, uint32_t(6)); });
(void)({ const Value t195131 = P14_86088; ({ const Value t195132[] = {({ const Value t195133[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3625, undefined, t195133, uint32_t(5)); }), Value(0.7), TX(2498), Value(0.7)}; invoke(t195131, NM(183), SITE(128477), t195132, uint32_t(4)); }); });
(void)({ const Value t195134[] = {P14_86088, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(9034), Value(true), Value(3.0)}; call(G.lam_6667, undefined, t195134, uint32_t(5)); });
(void)({ const Value t195135[] = {P14_86088, Value(36.0), Value(66.0), TX(1446), Value(126.0), Value(121.0)}; call(G.bump2_6670, undefined, t195135, uint32_t(6)); });
(void)({ const Value t195136 = P14_86088; ({ const Value t195137[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t195136, NM(570), SITE(128478), t195137, uint32_t(4)); }); });
(void)({ const Value t195138 = P14_86088; ({ const Value t195139[] = {TX(1421), ({ const Value t195140[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3625, undefined, t195140, uint32_t(5)); })}; invoke(t195138, NM(257), SITE(128479), t195139, uint32_t(2)); }); });
for (Walk t195141(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t195141.next();) { Value x_86089 = t195141.now();
(void)({ const Value t195142 = P14_86088; ({ const Value t195143[] = {({ const Value t195144[] = {Value((num(x_86089) - 4.0)), Value(349.0), add(x_86089, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3625, undefined, t195144, uint32_t(5)); }), TX(45)}; invoke(t195142, NM(181), SITE(128480), t195143, uint32_t(2)); }); });
}
(void)({ const Value t195145[] = {P14_86088, Value(108.0), Value(340.0)}; call(G.tops_3704, undefined, t195145, uint32_t(3)); });
(void)({ const Value t195146[] = {P14_86088, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2542)}; call(G.rungs_3669, undefined, t195146, uint32_t(7)); });
(void)({ const Value t195147[] = {P14_86088, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3640, undefined, t195147, uint32_t(4)); });
(void)({ const Value t195148 = P14_86088; ({ const Value t195149[] = {({ const Value t195150[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3625, undefined, t195150, uint32_t(5)); }), TX(8806)}; invoke(t195148, NM(96), SITE(128481), t195149, uint32_t(2)); }); });
(void)({ const Value t195151 = P14_86088; ({ const Value t195152[] = {({ const Value t195153[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3625, undefined, t195153, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t195151, NM(181), SITE(128482), t195152, uint32_t(3)); }); });
return undefined;
}
// crowd2 117860
Value w14606(const Call& c) { (void)c;     Value P14_86188 = c[0]; Value l_86189 = c[1]; Value t195819 = c[2]; if (t195819.undef()) t195819 = Value(0.9); Value s2_86190 = t195819; 
return ({ const Value t195820 = l_86189; ({ const Value t195821[] = {Value(function(w14607, "", 1, {P14_86188, s2_86190}, 2))}; invoke(t195820, NM(21), SITE(128720), t195821, uint32_t(1)); }); });
}
// first 118402
Value w14647(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86296 = c[0]; 
(void)({ const Value t196412[] = {P14_86296, Value(92.0), Value(50.0), Value(34.0)}; call(G.wire2_3740, undefined, t196412, uint32_t(4)); });
Value d_86297 = ({ const Value t196413[] = {Value((-44.0)), Value(298.0), Value(44.0), Value(326.0), Value(8.0)}; call(G.bx_3625, undefined, t196413, uint32_t(5)); });
(void)({ const Value t196414 = P14_86296; ({ const Value t196415[] = {d_86297, TX(2525)}; invoke(t196414, NM(181), SITE(128910), t196415, uint32_t(2)); }); });
(void)({ const Value t196416 = P14_86296; ({ const Value t196417[] = {d_86297, Value(298.0), Value(326.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196416, NM(236), SITE(128911), t196417, uint32_t(4)); }); });
(void)({ const Value t196418 = P14_86296; ({ const Value t196419[] = {d_86297, Value(0.6), TX(1424), Value(0.7)}; invoke(t196418, NM(183), SITE(128912), t196419, uint32_t(4)); }); });
(void)({ const Value t196420 = P14_86296; ({ const Value t196421[] = {({ const Value t196422[] = {Value(66.0), Value(292.0), Value(69.0), Value(322.0)}; call(G.bx_3625, undefined, t196422, uint32_t(4)); }), TX(2542)}; invoke(t196420, NM(96), SITE(128913), t196421, uint32_t(2)); }); });
(void)({ const Value t196423 = P14_86296; ({ const Value t196424[] = {({ const Value t196425[] = {Value(67.5), Value(322.0), Value(4.0)}; call(G.ov_3626, undefined, t196425, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t196423, NM(96), SITE(128914), t196424, uint32_t(3)); }); });
return undefined;
}
// face 118618
Value w14668(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86332 = c[0]; 
(void)({ const Value t196666 = P14_86332; ({ const Value t196667[] = {({ const Value t196668[] = {Value((-28.0)), Value(60.0), Value(28.0), Value(65.0)}; call(G.bx_3625, undefined, t196668, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t196666, NM(181), SITE(128983), t196667, uint32_t(3)); }); });
return undefined;
}
// mirror7 123516
Value w14895(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87558 = c[0]; Value x_87559 = c[1]; Value y_87560 = c[2]; Value t206315 = c[3]; if (t206315.undef()) t206315 = Value(34.0); Value w_87561 = t206315; Value t206316 = c[4]; if (t206316.undef()) t206316 = Value(9.0); Value h4_87562 = t206316; 
(void)(y_87560 = add(y_87560, Value(7.0)));
(void)({ const Value t206317 = P14_87558; ({ const Value t206318[] = {({ const Value t206319[] = {x_87559, add(({ Value t206320 = y_87560; add(t206320, Value((num(h4_87562) / 2.0))); }), Value(12.0)), Value(4.0), Value(24.0)}; call(G.box7_3833, undefined, t206319, uint32_t(4)); }), TX(1424)}; invoke(t206317, NM(181), SITE(132244), t206318, uint32_t(2)); }); });
(void)({ const Value t206321 = P14_87558; ({ const Value t206322[] = {({ const Value t206323[] = {x_87559, y_87560, w_87561, h4_87562, Value(3.0)}; call(G.box7_3833, undefined, t206323, uint32_t(5)); }), TX(1424)}; invoke(t206321, NM(181), SITE(132245), t206322, uint32_t(2)); }); });
(void)({ const Value t206324 = P14_87558; ({ const Value t206325[] = {({ const Value t206326[] = {x_87559, y_87560, Value((num(w_87561) - 2.4)), Value((num(h4_87562) - 2.4)), Value(2.0)}; call(G.box7_3833, undefined, t206326, uint32_t(5)); }), Value(({ Value t206327 = y_87560; (num(t206327) - (num(h4_87562) / 2.0)); })), ({ Value t206328 = y_87560; add(t206328, Value((num(h4_87562) / 2.0))); }), listed({listed({Value(0.0), listed({Value(58.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(104.0), Value(120.0), Value(128.0)})})})}; invoke(t206324, NM(236), SITE(132246), t206325, uint32_t(4)); }); });
return undefined;
}
// draw 126241
Value w15015(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88223 = c[0]; 
Value d_88224 = TX(11909);
(void)({ const Value t210984 = P14_88223; ({ const Value t210985[] = {d_88224, listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t210984, NM(181), SITE(134084), t210985, uint32_t(2)); }); });
(void)({ const Value t210986 = P14_88223; ({ const Value t210987[] = {d_88224, Value((-14.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), listed({Value(122.0), Value(128.0), Value(132.0)}), Value(0.35)})})}; invoke(t210986, NM(236), SITE(134085), t210987, uint32_t(4)); }); });
(void)({ const Value t210988 = P14_88223; ({ const Value t210989[] = {d_88224, Value(0.45), TX(1424), Value(0.8)}; invoke(t210988, NM(183), SITE(134086), t210989, uint32_t(4)); }); });
(void)({ const Value t210990[] = {P14_88223, Value(19.2), Value(2.5), listed({Value(54.0), Value(58.0), Value(62.0)}), listed({Value(128.0), Value(134.0), Value(138.0)})}; call(G.rim3_3875, undefined, t210990, uint32_t(5)); });
Value p_88225 = TX(11910);
(void)({ const Value t210991 = P14_88223; ({ const Value t210992[] = {p_88225, listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t210991, NM(181), SITE(134087), t210992, uint32_t(2)); }); });
(void)({ const Value t210993 = P14_88223; ({ const Value t210994[] = {p_88225, Value(0.35), TX(1424), Value(0.8)}; invoke(t210993, NM(183), SITE(134088), t210994, uint32_t(4)); }); });
{ double i_88226 = (-3.0);
for (; (i_88226 < 4.0); (i_88226 = (i_88226 + 1.0))) {
(void)({ const Value t210996 = P14_88223; ({ const Value t210997[] = {glue({TX(1643), Value(((-2.6) + (i_88226 * 0.3))), TX(1), Value((i_88226 * 0.9)), TX(2495), Value((4.0 - (std::fabs(i_88226) * 0.4))), TX(1), Value(((i_88226 * 0.9) - 0.4))}), Value(0.22), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.7)}; invoke(t210996, NM(183), SITE(134089), t210997, uint32_t(4)); }); });
} }
return undefined;
}
// function 131046
Value w15265(const Call& c) { Globals& G = *now_; (void)c;     Value a2_89775 = c[0]; Value b_89776 = c[1]; 
return ({ const Value t219531[] = {a2_89775, b_89776}; call(G.add9_3972, undefined, t219531, uint32_t(2)); });
}
// warm 131860
Value w15378(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm13_4292;
}
// function 132101
Value w15412(const Call& c) { (void)c;     Value c2_90381 = c[0]; 
return Value((num(c2_90381) / 255.0));
}
// function 132163
Value w15417(const Call& c) { (void)c;   Box* L3_90388 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_90389 = c.fn->held_()[1]; const Value m3_90390 = c.fn->held_()[2];  Value e_90393 = c[0]; Value i_90394 = c[1]; 
Value q2_90395 = ({ const Value t220880 = L3_90388->v; ({ const Value t220881[] = {e_90393}; invoke(t220880, NM(267), SITE(138296), t220881, uint32_t(1)); }); });
{ double k_90396 = 0.0;
for (; (k_90396 < 3.0); (k_90396 = (k_90396 + 1.0))) {
(void)({ double t220886 = ({ double t220884 = (num(i_90394) * 4.0); (t220884 + k_90396); }); ({ const double t220885 = (({ Value t220883 = element(q2_90395, k_90396); (num(t220883) - num(element(z_90389, k_90396))); }) / 255.0); put(m3_90390, Value(t220886), Value(t220885)); t220885; }); });
} }
return undefined;
}
// solids 133301
Value w15505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91034 = c[0]; Value K_91035 = c[1]; Value L3_91036 = c[2]; 
Value beam2_91037 = Value(function(w15506, "beam2", 1, {A3_91034, K_91035, L3_91036, self}, 2));
for (Walk t222650((truthy(({ const Value t222652 = get(self, NM(844), SITE(139851)); !truthy(t222652) ? t222652 : Value(!truthy(get(A3_91034, NM(3307), SITE(139852)))); })) ? ({ Arr* t222651 = array(2); spread(t222651, get(self, NM(183), SITE(139848))); t222651->push(get(self, NM(844), SITE(139849))); Value{t222651}; }) : get(self, NM(183), SITE(139850)))); t222650.next();) { Value q2_91039 = t222650.now();
{
Value o_91040 = get(q2_91039, NM(112), SITE(139853)); Value lit6_91041 = ({ const Value t222654 = (truthy(o_91040) ? ({ const Value t222653[] = {o_91040}; call(beam2_91037, undefined, t222653, uint32_t(1)); }) : get(q2_91039, NM(204), SITE(139854))); set(q2_91039, NM(247), t222654, SITE(139855)); t222654; }); Value brake_91042 = (truthy(o_91040) ? Value((less(get(o_91040, NM(535), SITE(139856)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_91039, NM(535), SITE(139857)));
double back5_91043 = (truthy(({ const Value t222655[] = {q2_91039, A3_91034}; call(G.shows_4071, undefined, t222655, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t222656 = A3_91034; ({ const Value t222657[] = {({ Value t222658 = get(K_91035, NM(77), SITE(139858)); add(t222658, get(q2_91039, NM(217), SITE(139859))); })}; invoke(t222656, NM(2194), SITE(139860), t222657, uint32_t(1)); }); });
(void)({ const Value t222659 = A3_91034; ({ const Value t222660[] = {get(q2_91039, NM(221), SITE(139861)), listed({get(q2_91039, NM(7), SITE(139862)), get(q2_91039, NM(8), SITE(139863)), get(q2_91039, NM(108), SITE(139864))}), get(q2_91039, NM(95), SITE(139865)), get(q2_91039, NM(169), SITE(139866)), get(q2_91039, NM(543), SITE(139867)), listed({Value((less(lit6_91041, Value(0.1), 1) ? back5_91043 : 0.0)), Value((num(brake_91042) * back5_91043)), lit6_91041}), K_91035, L3_91036, Value(less(get(q2_91039, NM(217), SITE(139868)), Value(260.0), 1)), get(q2_91039, NM(3083), SITE(139869))}; invoke(t222659, NM(6), SITE(139870), t222660, uint32_t(10)); }); });
}
}
if (truthy(({ const Value t222661 = get(A3_91034, NM(3307), SITE(139871)); !truthy(t222661) ? t222661 : get(self, NM(844), SITE(139872)); }))) {
{
Value q2_91044 = get(self, NM(844), SITE(139873));
(void)({ const Value t222662 = A3_91034; ({ const Value t222663[] = {get(K_91035, NM(77), SITE(139874))}; invoke(t222662, NM(2194), SITE(139875), t222663, uint32_t(1)); }); });
(void)({ const Value t222664 = A3_91034; ({ const Value t222665[] = {get(q2_91044, NM(221), SITE(139876)), listed({get(q2_91044, NM(7), SITE(139877)), get(q2_91044, NM(8), SITE(139878)), get(q2_91044, NM(108), SITE(139879))}), get(q2_91044, NM(95), SITE(139880)), get(q2_91044, NM(169), SITE(139881)), get(q2_91044, NM(543), SITE(139882)), listed({Value(0.0), Value(0.0), Value(0.0)}), K_91035, L3_91036, Value(3.0)}; invoke(t222664, NM(6), SITE(139883), t222665, uint32_t(9)); }); });
}
}
return undefined;
}
// glow 133315
Value w15507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91045 = c[0]; Value K_91046 = c[1]; Value L3_91047 = c[2]; Value time_91048 = c[3]; 
Value e_91049 = get(A3_91045, NM(802), SITE(139885)); double far7_91050 = Jmax(30.0, num(get(get(K_91046, NM(120), SITE(139886)), NM(184), SITE(139887)))); Value dark5_91051 = get(L3_91047, NM(203), SITE(139888)); double seen2_91052 = Jmax(num(dark5_91051), (0.8 * num(({ const Value t222668[] = {({ const Value t222669 = get(K_91046, NM(1369), SITE(139889)); truthy(t222669) ? t222669 : Value(0.0); })}; call(G.clamp4_220, undefined, t222668, uint32_t(1)); }))));
for (Walk t222670((truthy(({ const Value t222672 = get(self, NM(844), SITE(139893)); !truthy(t222672) ? t222672 : get(A3_91045, NM(3308), SITE(139894)); })) ? ({ Arr* t222671 = array(2); spread(t222671, get(self, NM(183), SITE(139890))); t222671->push(get(self, NM(844), SITE(139891))); Value{t222671}; }) : get(self, NM(183), SITE(139892)))); t222670.next();) { Value q2_91053 = t222670.now();
{
const Value t222673 = q2_91053; needObject(t222673); Value p_91054 = get(t222673, NM(221), SITE(139895)); Value o_91055 = get(t222673, NM(112), SITE(139896)); Value M7_91056 = ({ const Value t222674[] = {get(q2_91053, NM(95), SITE(139897)), get(q2_91053, NM(169), SITE(139898)), get(q2_91053, NM(543), SITE(139899))}; call(G.turnOf2_3621, undefined, t222674, uint32_t(3)); }); Value P14_91057 = Value(function(w15508, "P14", 3, {q2_91053, M7_91056}, 2)); double dist_91058 = ({ double t222677 = ({ Value t222675 = get(q2_91053, NM(7), SITE(139900)); (num(t222675) - num(element(e_91049, 0.0))); }); Jhypot(t222677, ({ Value t222676 = get(q2_91053, NM(108), SITE(139901)); (num(t222676) - num(element(e_91049, 2.0))); })); }); double air_91059 = std::exp((((-1.2) * dist_91058) / far7_91050)); double away3_91060 = ({ double t222682 = ({ double t222679 = ({ Value t222678 = element(e_91049, 0.0); (num(t222678) - num(get(q2_91053, NM(7), SITE(139902)))); }); (t222679 * num(element(M7_91056, 8.0))); }); (t222682 + ({ double t222681 = ({ Value t222680 = element(e_91049, 2.0); (num(t222680) - num(get(q2_91053, NM(108), SITE(139903)))); }); (t222681 * num(element(M7_91056, 10.0))); })); }); double see3_91061 = (away3_91060 / Jmax(1.0, dist_91058)); Value lit6_91062 = ({ const Value t222683 = get(q2_91053, NM(247), SITE(139904)); truthy(t222683) ? t222683 : Value(0.0); }); double grow3_91063 = (1.0 + (dist_91058 * 0.006)); double vo_91064 = (truthy(o_91055) ? ({ Value t222685 = ({ const Value t222684 = get(o_91055, NM(167), SITE(139905)); truthy(t222684) ? t222684 : Value(0.0); }); (num(t222685) * num(get(A3_91045, NM(382), SITE(139906)))); }) : 0.0); Value run9_91065 = (truthy(({ const Value t222689 = get(A3_91045, NM(822), SITE(139910)); !truthy(t222689) ? t222689 : o_91055; })) ? listed({({ Value t222686 = element(get(A3_91045, NM(822), SITE(139907)), 0.0); add(t222686, Value((num(element(M7_91056, 8.0)) * vo_91064))); }), ({ Value t222687 = element(get(A3_91045, NM(822), SITE(139908)), 1.0); add(t222687, Value((num(element(M7_91056, 9.0)) * vo_91064))); }), ({ Value t222688 = element(get(A3_91045, NM(822), SITE(139909)), 2.0); add(t222688, Value((num(element(M7_91056, 10.0)) * vo_91064))); })}) : null); bool last4_91066 = (!truthy(o_91055) || ({ Value t222697 = get(q2_91053, NM(115), SITE(139911)); equal(t222697, Value((num(({ const Value t222696 = ({ Value t222691; t222691 = ({ const Value t222695 = ({ const Value t222694 = ({ const Value t222692 = get(get(A3_91045, NM(1665), SITE(139912)), NM(1389), SITE(139913)); ({ const Value t222693[] = {element(get(o_91055, NM(3300), SITE(139914)), 0.0)}; invoke(t222692, NM(176), SITE(139915), t222693, uint32_t(1)); }); }); if (t222694.none()) goto L222690; get(t222694, NM(531), SITE(139916)); }); if (t222695.none()) goto L222690; lengthOf(t222695, SITE(139917)); }); L222690: t222691; }); truthy(t222696) ? t222696 : Value(1.0); })) - 1.0))); }));
if (((see3_91061 > 0.05) && last4_91066)) {
{
bool br_91070 = (truthy(o_91055) ? less(get(o_91055, NM(535), SITE(139918)), Value(0.3), 1) : less(get(q2_91053, NM(535), SITE(139919)), Value(0.05), 1));
for (Walk t222698(get(p_91054, NM(552), SITE(139920))); t222698.next();) { Value l_91071 = t222698.now();
{
Value two7_91072 = get(l_91071, NM(56), SITE(139921));
if ((((equal(two7_91072, TX(1857)) || equal(two7_91072, TX(2517))) || equal(two7_91072, TX(180))) || equal(two7_91072, TX(1491)))) {
continue;
}
double a2_91073 = ((((br_91070 && !equal(two7_91072, TX(160))) ? 0.85 : (((less(lit6_91062, Value(0.1), 1) && !equal(two7_91072, TX(4885))) && !equal(two7_91072, TX(1421))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen2_91052))) * air_91059);
if ((a2_91073 > 0.02)) {
{
bool mid5_91074 = equal(two7_91072, TX(1421)); Value r_91075 = (mid5_91074 ? Value(0.06) : ({ const Value t222699[] = {get(l_91071, NM(126), SITE(139922)), Value(0.05), Value(0.22)}; call(G.clamp4_220, undefined, t222699, uint32_t(3)); }));
(void)({ const Value t222700 = self; ({ const Value t222701[] = {A3_91045, P14_91057, l_91071, add(get(l_91071, NM(108), SITE(139923)), Value(0.04)), Value(((num(r_91075) * (br_91070 ? 3.4 : 2.4)) * grow3_91063)), G.RED17_4060, Value((mid5_91074 ? (a2_91073 * 0.7) : a2_91073)), run9_91065}; invoke(t222700, NM(2518), SITE(139924), t222701, uint32_t(8)); }); });
if ((br_91070 && !mid5_91074)) {
(void)({ const Value t222702 = self; ({ const Value t222703[] = {A3_91045, P14_91057, l_91071, add(get(l_91071, NM(108), SITE(139925)), Value(0.05)), Value(((num(r_91075) * 1.7) * grow3_91063)), G.HOT2_4059, Value(a2_91073)}; invoke(t222702, NM(2518), SITE(139926), t222703, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t222704 = (((see3_91061 > 0.05) && last4_91066) && (dist_91058 < 160.0)); !t222704 ? Value(t222704) : (truthy(o_91055) ? Value(less(get(o_91055, NM(1165), SITE(139927)), Value((-0.05)), 0)) : get(q2_91053, NM(533), SITE(139928))); }))) {
{
for (Walk t222705(get(p_91054, NM(552), SITE(139929))); t222705.next();) { Value l_91076 = t222705.now();
if (equal(get(l_91076, NM(56), SITE(139930)), TX(2517))) {
{
(void)({ const Value t222706 = self; ({ const Value t222707[] = {A3_91045, P14_91057, l_91076, add(get(l_91076, NM(108), SITE(139931)), Value(0.05)), Value(((Jmax(0.05, num(get(l_91076, NM(126), SITE(139932)))) * 2.6) * grow3_91063)), G.WHITE29_4063, Value(((0.55 + (0.35 * num(dark5_91051))) * air_91059))}; invoke(t222706, NM(2518), SITE(139933), t222707, uint32_t(7)); }); });
(void)({ const Value t222708 = self; ({ const Value t222709[] = {A3_91045, P14_91057, l_91076, add(get(l_91076, NM(108), SITE(139934)), Value(0.06)), Value(((Jmax(0.04, num(get(l_91076, NM(126), SITE(139935)))) * 1.2) * grow3_91063)), G.WHITE29_4063, Value((0.95 * air_91059))}; invoke(t222708, NM(2518), SITE(139936), t222709, uint32_t(7)); }); });
}
}
}
if ((less(dark5_91051, Value(0.1), 1) && (dist_91058 < 60.0))) {
(void)({ const Value t222710 = A3_91045; ({ const Value t222711[] = {f15508(Value(0.0), Value(0.04), Value(((num(get(p_91054, NM(58), SITE(139937))) / 2.0) + 1.0)), q2_91053, M7_91056), Value(1.8), G.WHITE29_4063, Value((0.16 * num(dark5_91051))), Value(true)}; invoke(t222710, NM(824), SITE(139938), t222711, uint32_t(5)); }); });
}
}
}
if ((((last4_91066 && (see3_91061 > 0.0)) && less(dark5_91051, Value(0.1), 1)) && (dist_91058 < 60.0))) {
{
bool br_91077 = (truthy(o_91055) ? less(get(o_91055, NM(535), SITE(139939)), Value(0.3), 1) : less(get(q2_91053, NM(535), SITE(139940)), Value(0.05), 1)); double a2_91078 = ((br_91077 ? 0.13 : (less(lit6_91062, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_91051));
if ((a2_91078 > 0.02)) {
(void)({ const Value t222712 = A3_91045; ({ const Value t222713[] = {f15508(Value(0.0), Value(0.04), Value(((num(get(p_91054, NM(58), SITE(139941))) / 2.0) + 0.5)), q2_91053, M7_91056), Value(1.5), G.RED17_4060, Value(a2_91078), Value(true)}; invoke(t222712, NM(824), SITE(139942), t222713, uint32_t(5)); }); });
}
}
}
if (((see3_91061 < (-0.05)) && (!truthy(o_91055) || equal(get(q2_91053, NM(115), SITE(139943)), Value(0.0))))) {
{
Value fl_91079 = ({ const Value t222717 = ({ Value t222715; t222715 = ({ const Value t222716 = o_91055; if (t222716.none()) goto L222714; get(t222716, NM(571), SITE(139944)); }); L222714: t222715; }); !truthy(t222717) ? t222717 : Value((Jmod((num(time_91048) * 5.0), 1.0) < 0.5)); }); double a2_91080 = (({ double t222718 = (num(lit6_91062) * (0.18 + (0.82 * num(dark5_91051)))); Jmax(t222718, (truthy(fl_91079) ? 1.0 : 0.0)); }) * air_91059);
if ((a2_91080 > 0.02)) {
{
for (Walk t222719(get(p_91054, NM(359), SITE(139945))); t222719.next();) { Value l_91081 = t222719.now();
if ((equal(get(l_91081, NM(56), SITE(139946)), TX(180)) || equal(get(l_91081, NM(56), SITE(139947)), TX(1491)))) {
(void)({ const Value t222720 = self; ({ const Value t222721[] = {A3_91045, P14_91057, l_91081, Value((num(get(l_91081, NM(108), SITE(139948))) - 0.04)), Value((({ Value t222723 = ({ const Value t222722[] = {get(l_91081, NM(126), SITE(139949)), Value(0.06), Value(0.2)}; call(G.clamp4_220, undefined, t222722, uint32_t(3)); }); (num(t222723) * (truthy(fl_91079) ? 7.0 : 4.2)); }) * grow3_91063)), G.WARM23_4058, Value((0.9 * a2_91080)), run9_91065}; invoke(t222720, NM(2518), SITE(139950), t222721, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t222728 = ({ const Value t222725 = o_91055; !truthy(t222725) ? t222725 : ({ const Value t222724 = get(o_91055, NM(569), SITE(139951)); truthy(t222724) ? t222724 : get(o_91055, NM(379), SITE(139952)); }); }); !truthy(t222728) ? t222728 : ({ const Value t222727 = get(o_91055, NM(569), SITE(139953)); truthy(t222727) ? t222727 : Value((Jmod(num(add(time_91048, Value((num(({ const Value t222726 = get(o_91055, NM(49), SITE(139954)); truthy(t222726) ? t222726 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_91082 = (truthy(get(o_91055, NM(569), SITE(139956))) ? 0.0 : (less(get(o_91055, NM(379), SITE(139955)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back5_91083 = (see3_91061 > 0.0);
if ((back5_91083 ? last4_91066 : equal(get(q2_91053, NM(115), SITE(139957)), Value(0.0)))) {
for (Walk t222729((truthy(right_91082) ? listed({Value(right_91082)}) : listed({Value((-1.0)), Value(1.0)}))); t222729.next();) { Value x_91084 = t222729.now();
{
double z_91085 = (back5_91083 ? ((num(get(p_91054, NM(58), SITE(139958))) / 2.0) + 0.03) : (((-num(get(p_91054, NM(58), SITE(139959)))) / 2.0) - 0.03));
(void)({ const Value t222730 = A3_91045; ({ const Value t222731[] = {({ double t222733 = ((num(x_91084) * num(get(p_91054, NM(4), SITE(139960)))) * 0.4); f15508(Value(t222733), ({ const Value t222732[] = {Value((num(get(p_91054, NM(182), SITE(139961))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_220, undefined, t222732, uint32_t(3)); }), Value(z_91085), q2_91053, M7_91056); }), Value((0.17 * grow3_91063)), G.AMBER4_4061, Value((0.9 * air_91059))}; invoke(t222730, NM(824), SITE(139962), t222731, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t222737 = ({ Value t222735; t222735 = ({ const Value t222736 = o_91055; if (t222736.none()) goto L222734; get(t222736, NM(575), SITE(139963)); }); L222734: t222735; }); !truthy(t222737) ? t222737 : Value(equal(get(q2_91053, NM(115), SITE(139964)), Value(0.0))); }))) {
{
Value b_91086 = ({ const Value t222738 = get(p_91054, NM(573), SITE(139965)); truthy(t222738) ? t222738 : listed({Value(20.0), Value(55.0), Value(((num(get(p_91054, NM(182), SITE(139966))) * 100.0) + 4.0)), Value(((num(get(p_91054, NM(182), SITE(139967))) * 100.0) + 14.0))}); }); double n3_91087 = ((Jmod((num(time_91048) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_91088 = (equal(get(o_91055, NM(72), SITE(139968)), TX(45)) || (equal(get(o_91055, NM(72), SITE(139969)), TX(295)) && (n3_91087 > 0.0)));
(void)({ const Value t222739 = A3_91045; ({ const Value t222740[] = {({ double t222743 = ((n3_91087 * num(({ Value t222741 = element(b_91086, 0.0); add(t222741, element(b_91086, 1.0)); }))) / 200.0); f15508(Value(t222743), Value((num(({ Value t222742 = element(b_91086, 2.0); add(t222742, element(b_91086, 3.0)); })) / 200.0)), Value(0.0), q2_91053, M7_91056); }), Value(((0.4 + (0.5 * num(dark5_91051))) * grow3_91063)), (red_91088 ? G.RED17_4060 : G.BLUE2_4062), Value((0.95 * air_91059))}; invoke(t222739, NM(824), SITE(139970), t222740, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_221; undefined; });
(void)({ G.ease_223; undefined; });
return undefined;
}
// function 134421
Value w15608(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_91597 = c[0]; Value i_91598 = c[1]; 
return add(v2_91597, element(get(self, NM(802), SITE(141254)), i_91598));
}
// front6 134714
Value f15632(Value q2_91809) { 
Value l_91810 = ({ const Value t224814 = ({ Value t224811; t224811 = ({ const Value t224812 = get(get(q2_91809, NM(221), SITE(141752)), NM(359), SITE(141753)); if (t224812.none()) goto L224810; ({ const Value t224813[] = {Value(function(w15633, "", 1, {}, 2))}; invoke(t224812, NM(52), SITE(141754), t224813, uint32_t(1)); }); }); L224810: t224811; }); truthy(t224814) ? t224814 : Value(array()); }); Value low9_91811 = ({ const Value t224817 = ({ const Value t224815 = l_91810; ({ const Value t224816[] = {Value(function(w15634, "", 1, {}, 2))}; invoke(t224815, NM(355), SITE(141755), t224816, uint32_t(1)); }); }); truthy(t224817) ? t224817 : element(l_91810, 0.0); });
return (truthy(low9_91811) ? made(SHAPE(2149), {Value(((std::fabs(num(get(low9_91811, NM(7), SITE(141757)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_91811, NM(7), SITE(141756)))))), get(low9_91811, NM(8), SITE(141758)), Value((num(get(get(q2_91809, NM(221), SITE(141759)), NM(58), SITE(141760))) / 2.0))}) : made(SHAPE(2149), {Value((num(get(get(q2_91809, NM(221), SITE(141761)), NM(4), SITE(141762))) * 0.36)), Value(0.66), Value((num(get(get(q2_91809, NM(221), SITE(141763)), NM(58), SITE(141764))) / 2.0))}));
}
// door 135956
Value w15753(const Call& c) { (void)c;     Value D9_92336 = c[0]; 
Value I2_92337 = TX(13601);
(void)({ const Value t226560 = D9_92336; ({ const Value t226561[] = {I2_92337, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t226560, NM(181), SITE(142659), t226561, uint32_t(2)); }); });
(void)({ const Value t226562 = D9_92336; ({ const Value t226563[] = {I2_92337, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t226562, NM(47), SITE(142660), t226563, uint32_t(4)); }); });
(void)({ const Value t226564 = D9_92336; ({ const Value t226565[] = {TX(13602), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t226564, NM(236), SITE(142661), t226565, uint32_t(2)); }); });
(void)({ const Value t226566 = D9_92336; ({ const Value t226567[] = {TX(13603), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t226566, NM(183), SITE(142662), t226567, uint32_t(4)); }); });
(void)({ const Value t226568 = D9_92336; ({ const Value t226569[] = {({ const Value t226570 = D9_92336; ({ const Value t226571[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t226570, NM(15), SITE(142663), t226571, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(3.0)}; invoke(t226568, NM(181), SITE(142664), t226569, uint32_t(4)); }); });
(void)({ const Value t226572 = D9_92336; ({ const Value t226573[] = {({ const Value t226574 = D9_92336; ({ const Value t226575[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t226574, NM(15), SITE(142665), t226575, uint32_t(3)); }); }), Value(0.4), TX(2542), Value(0.7), Value(3.0)}; invoke(t226572, NM(47), SITE(142666), t226573, uint32_t(5)); }); });
(void)({ const Value t226576 = D9_92336; ({ const Value t226577[] = {({ const Value t226578 = D9_92336; ({ const Value t226579[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t226578, NM(82), SITE(142667), t226579, uint32_t(5)); }); }), TX(2524), Value(0.9), Value(1.2)}; invoke(t226576, NM(181), SITE(142668), t226577, uint32_t(4)); }); });
return undefined;
}
// function 136985
Value w15837(const Call& c) { (void)c;   const Value b_92670 = c.fn->held_()[0]; const Value t_92671 = c.fn->held_()[1];  Value v_92672 = c[0]; Value i_92673 = c[1]; 
return add(v_92672, Value(((num(element(b_92670, i_92673)) - num(v_92672)) * num(t_92671))));
}
// kneel 137696
Value w15901(const Call& c) { Globals& G = *now_; (void)c;     Value o_92948 = c[0]; Value u_92949 = c[1]; 
(void)({ const Value t228417[] = {o_92948, Value(0.5), Value(16.0), Value(24.0), TX(13710), TX(180)}; call(G.pose2_4241, undefined, t228417, uint32_t(6)); });
(void)({ const double t228418 = 0.28; put(o_92948, Value(3.0), Value(t228418)); t228418; });
(void)({ const double t228419 = (-0.3); put(o_92948, Value(6.0), Value(t228419)); t228419; });
(void)({ const double t228420 = 0.165; put(o_92948, Value(7.0), Value(t228420)); t228420; });
(void)({ const double t228421 = ((-62.0) * G.D5_4199); put(o_92948, Value(8.0), Value(t228421)); t228421; });
(void)({ const Value t228422 = o_92948; const Value t228423 = Value(11.0); const Value t228424 = element(t228422, t228423); const Value t228425 = add(t228424, Value((0.05 * std::sin((num(u_92949) * 2.2))))); put(t228422, t228423, t228425); t228425; });
return undefined;
}
// walk2 138300
Value w15932(const Call& c) { (void)c;     Value x_93072 = c[0]; Value o_93073 = c[1]; 
return ({ Obj* t228788 = object(3); t228788->put(NM(916), TX(62)); t228788->put(NM(7), x_93072); copyInto(t228788, o_93073); Value{t228788}; });
}
// options 138371
Value w15946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_93113 = c[0]; 
if (({ Value t228841 = get(o_93113, NM(422), SITE(144208)); !equal(t228841, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t228842 = get(o_93113, NM(422), SITE(144209)); set(self, NM(422), t228842, SITE(144210)); t228842; });
if (!truthy(get(self, NM(422), SITE(144211)))) {
(void)({ const Value t228843 = self; invoke(t228843, NM(1635), SITE(144212), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// exhale 138516
Value w15957(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_93155 = c[0]; Value life_93156 = c[1]; Value size2_93157 = c[2]; Value t229074 = c[3]; if (t229074.undef()) t229074 = Value(1.0); Value push_93158 = t229074; 
if (truthy(get(self, NM(1197), SITE(144484)))) {
{
double f3_93163 = (1.0 - num(({ const Value t229075[] = {Value(((num(({ const Value t229076 = get(self, NM(2131), SITE(144485)); truthy(t229076) ? t229076 : Value(0.0); })) - 0.5) / 1.8))}; call(G.clamp18_4203, undefined, t229075, uint32_t(1)); })));
if (((f3_93163 <= 0.0) || less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(f3_93163), 1))) {
return undefined;
}
(void)(life_93156 = Value((num(life_93156) * (0.3 + (0.25 * f3_93163)))));
(void)(size2_93157 = Value((num(size2_93157) * (0.5 + (0.25 * f3_93163)))));
(void)(push_93158 = Value(1.6));
}
}
Value g_93159 = get(self, NM(3154), SITE(144486)); Value x_93160 = get(self, NM(222), SITE(144487)); bool up6_93161 = equal(get(self, NM(56), SITE(144488)), TX(1285)); Value n3_93162 = lengthOf(get(g_93159, NM(1720), SITE(144489)), SITE(144490));
{ double i_93164 = (less(n3_93162, Value(2.0), 1) ? double(i32((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * num(n3_93162))) | i32(0.0)) : 0.0); double k_93165 = 0.0;
for (; (k_93165 < Jmin(num(n3_93162), 2.0)); (k_93165 = (k_93165 + 1.0)), (void)(i_93164 = Jmod((i_93164 + 1.0), num(n3_93162)))) {
{
Value q2_93166 = ({ Value t229078 = get(g_93159, NM(1720), SITE(144491)); element(t229078, i_93164); });
(void)({ const Value t229079 = self; ({ const Value t229080[] = {get(q2_93166, NM(7), SITE(144492)), get(q2_93166, NM(8), SITE(144493))}; invoke(t229079, NM(927), SITE(144494), t229080, uint32_t(2)); }); });
(void)({ const Value t229081 = self; ({ const Value t229082[] = {type_93155, add(x_93160, get(self, NM(1813), SITE(144495))), get(self, NM(3399), SITE(144496)), Value(({ Value t229085 = get(self, NM(167), SITE(144497)); (num(t229085) - ({ Value t229084 = (up6_93161 ? Value(0.3) : ({ const Value t229083[] = {Value(0.6), Value(1.6)}; call(G.between3_3466, undefined, t229083, uint32_t(2)); })); (num(t229084) * num(push_93158)); })); })), (up6_93161 ? Value(({ Value t229087 = ({ const Value t229086[] = {Value(1.2), Value(2.4)}; call(G.between3_3466, undefined, t229086, uint32_t(2)); }); (num(t229087) * num(push_93158)); })) : ({ const Value t229088[] = {Value(0.0), Value(0.35)}; call(G.between3_3466, undefined, t229088, uint32_t(2)); })), Value(({ Value t229090 = life_93156; (num(t229090) * num(({ const Value t229089[] = {Value(0.8), Value(1.2)}; call(G.between3_3466, undefined, t229089, uint32_t(2)); }))); })), size2_93157}; invoke(t229081, NM(792), SITE(144498), t229082, uint32_t(7)); }); });
}
} }
return undefined;
}
// hex11 140160
Value w16063(const Call& c) { (void)c;     Value s2_93983 = c[0]; 
Value q2_93984 = ({ const Value t231781 = regex(TX(13372), "i"); ({ const Value t231782[] = {({ const Value t231783 = s2_93983; truthy(t231783) ? t231783 : TX(2); })}; invoke(t231781, NM(229), SITE(146741), t231782, uint32_t(1)); }); });
return (truthy(q2_93984) ? ({ const Value t231784 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t231785[] = {Value(function(w16064, "", 1, {q2_93984}, 2))}; invoke(t231784, NM(16), SITE(146742), t231785, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// under 141017
Value w16129(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94484 = c[0]; Value t_94485 = c[1]; Value r_94486 = c[2]; Value b_94487 = c[3]; 
return ({ const Value t232953 = get(self, NM(2401), SITE(147830)); !truthy(t232953) ? t232953 : ({ const Value t232951 = ({ Arr* t232948 = array(2); spread(t232948, ({ const Value t232949 = get(get(self, NM(1448), SITE(147831)), NM(798), SITE(147832)); truthy(t232949) ? t232949 : Value(array()); })); spread(t232948, ({ const Value t232950 = get(get(self, NM(1448), SITE(147833)), NM(3395), SITE(147834)); truthy(t232950) ? t232950 : Value(array()); })); Value{t232948}; }); ({ const Value t232952[] = {Value(function(w16130, "", 1, {l_94484, r_94486, t_94485, b_94487}, 2))}; invoke(t232951, NM(55), SITE(147835), t232952, uint32_t(1)); }); }); });
}
// broken 141238
Value w16162(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94597 = c[0]; Value rival_94598 = c[1]; Value dt_94599 = c[2]; Value s2_94600 = c[3]; 
Value sc_94601 = get(self, NM(1983), SITE(148255)); Value a2_94602 = ({ Value t233318 = G.ART_1313; element(t233318, get(self, NM(56), SITE(148256))); }); Value g_94603 = get(sc_94601, NM(3154), SITE(148257)); Value W8_94604 = ({ const Value t233320 = self; Value t233319 = get(t233320, NM(1437), SITE(148258)); if (!truthy(t233319)) { t233319 = construct(get(self, NM(3516), SITE(148260)), nullptr, uint32_t(0)); set(t233320, NM(1437), t233319, SITE(148259)); } t233319; }); Value l_94605 = Value(array());
if (truthy(({ const Value t233321 = get(sc_94601, NM(422), SITE(148261)); !truthy(t233321) ? t233321 : g_94603; }))) {
{
Value coat3_94616 = get(({ const Value t233322[] = {get(self, NM(56), SITE(148262))}; call(G.worn_1266, undefined, t233322, uint32_t(1)); }), NM(128), SITE(148263)); Value k_94617 = add(add(get(self, NM(56), SITE(148264)), TX(488)), coat3_94616);
if (!equal(({ Value t233324; t233324 = ({ const Value t233325 = get(W8_94604, NM(128), SITE(148265)); if (t233325.none()) goto L233323; get(t233325, NM(49), SITE(148266)); }); L233323: t233324; }), k_94617)) {
(void)({ const Value t233326 = W8_94604; ({ const Value t233327[] = {({ Obj* t233328 = object(2); copyInto(t233328, ({ Value t233329 = get(self, NM(56), SITE(148267)); Value t233330 = get(sc_94601, NM(56), SITE(148268)); f16163(t233329, t233330, get(sc_94601, NM(395), SITE(148269)), coat3_94616, k_94617); })); t233328->put(NM(1910), Value(({ Value t233332 = get(get(sc_94601, NM(128), SITE(148270)), NM(1910), SITE(148271)); (num(t233332) - (num(({ Value t233331 = get(g_94603, NM(532), SITE(148272)); add(t233331, get(g_94603, NM(534), SITE(148273))); })) / 2.0)); }))); Value{t233328}; })}; invoke(t233326, NM(928), SITE(148274), t233327, uint32_t(1)); }); });
}
(void)({ const Value t233333 = W8_94604; ({ const Value t233334[] = {sc_94601, Value(({ Value t233339 = ({ Value t233336 = get(sc_94601, NM(222), SITE(148275)); add(t233336, Value((num(({ Value t233335 = get(g_94603, NM(532), SITE(148276)); add(t233335, get(g_94603, NM(534), SITE(148277))); })) / 2.0))); }); (num(t233339) - ({ Value t233338 = ({ const Value t233337 = get(t_94597, NM(1752), SITE(148278)); truthy(t233337) ? t233337 : Value(0.0); }); (num(t233338) - (num(lengthOf(a2_94602, SITE(148279))) / 2.0)); })); })), dt_94599}; invoke(t233333, NM(2464), SITE(148280), t233334, uint32_t(3)); }); });
(void)({ const Value t233340 = l_94605; ({ const Value t233341[] = {listed({W8_94604, made(SHAPE(2232), {s2_94600, Value(0.0)})})}; invoke(t233340, NM(2), SITE(148281), t233341, uint32_t(1)); }); });
}
}
Value V3_94607 = ({ const Value t233343 = self; Value t233342 = get(t233343, NM(3518), SITE(148282)); if (!truthy(t233342)) { t233342 = construct(get(self, NM(3516), SITE(148284)), nullptr, uint32_t(0)); set(t233343, NM(3518), t233342, SITE(148283)); } t233342; });
if (truthy(({ const Value t233347 = ({ const Value t233345 = rival_94598; !truthy(t233345) ? t233345 : Value(({ Value t233344 = get(rival_94598, NM(1925), SITE(148285)); !equal(t233344, ({ 0.0; undefined; })); })); }); !truthy(t233347) ? t233347 : Value(({ Value t233346 = get(rival_94598, NM(1752), SITE(148286)); less(t233346, get(rival_94598, NM(1925), SITE(148287)), 3); })); }))) {
{
Value i_94618 = get(rival_94598, NM(56), SITE(148288)); Value A3_94619 = element(G.ART_1313, i_94618); Value k_94620 = add(i_94618, get(rival_94598, NM(64), SITE(148289)));
if (!equal(({ Value t233349; t233349 = ({ const Value t233350 = get(V3_94607, NM(128), SITE(148290)); if (t233350.none()) goto L233348; get(t233350, NM(49), SITE(148291)); }); L233348: t233349; }), k_94620)) {
(void)({ const Value t233351 = V3_94607; ({ const Value t233352[] = {({ Obj* t233353 = object(2); copyInto(t233353, ({ Value t233357 = (equal(i_94618, Value(5.0)) ? TX(8791) : (less(lengthOf(A3_94619, SITE(148292)), Value(2.6), 0) ? TX(1226) : TX(2518))); f16163(i_94618, t233357, Value(2000.0), ({ Value t233355; t233355 = ({ const Value t233356 = get(rival_94598, NM(1019), SITE(148293)); if (t233356.none()) goto L233354; get(t233356, NM(128), SITE(148294)); }); L233354: t233355; }), k_94620); })); t233353->put(NM(1910), Value((num(lengthOf(A3_94619, SITE(148295))) * 0.22))); Value{t233353}; })}; invoke(t233351, NM(928), SITE(148296), t233352, uint32_t(1)); }); });
}
Value v_94621 = ({ const Value t233361 = ({ Value t233359; t233359 = ({ const Value t233360 = get(self, NM(3519), SITE(148297)); if (t233360.none()) goto L233358; get(t233360, NM(167), SITE(148298)); }); L233358: t233359; }); truthy(t233361) ? t233361 : Value(0.0); });
if (!truthy(get(V3_94607, NM(101), SITE(148299)))) {
{
(void)({ const Value t233362 = V3_94607; ({ const Value t233363[] = {made(SHAPE(2233), {TX(1110), Value(Jmax(20.0, (num(v_94621) * 3.6))), add(i_94618, Value(1.0))})}; invoke(t233362, NM(930), SITE(148300), t233363, uint32_t(1)); }); });
(void)({ const double t233365 = ({ Value t233364 = get(rival_94598, NM(1752), SITE(148301)); (num(t233364) - (num(lengthOf(A3_94619, SITE(148302))) / 2.0)); }); set(V3_94607, NM(100), Value(t233365), SITE(148303)); t233365; });
}
}
(void)({ const Value t233366 = V3_94607; ({ const Value t233367[] = {Value(({ double t233369 = ({ Value t233368 = get(rival_94598, NM(1752), SITE(148304)); (num(t233368) - (num(lengthOf(A3_94619, SITE(148305))) / 2.0)); }); (t233369 - num(get(V3_94607, NM(100), SITE(148306)))); })), v_94621}; invoke(t233366, NM(480), SITE(148307), t233367, uint32_t(2)); }); });
(void)({ const Value t233370 = V3_94607; ({ const Value t233371[] = {dt_94599}; invoke(t233370, NM(397), SITE(148308), t233371, uint32_t(1)); }); });
(void)({ const Value t233372 = V3_94607; set(rival_94598, NM(1437), t233372, SITE(148309)); t233372; });
(void)({ const Value t233373 = l_94605; ({ const Value t233374[] = {listed({V3_94607, made(SHAPE(2232), {add(s2_94600, get(V3_94607, NM(100), SITE(148310))), Value((-3.7))})})}; invoke(t233373, NM(2), SITE(148311), t233374, uint32_t(1)); }); });
}
} else {
if (truthy(get(V3_94607, NM(101), SITE(148312)))) {
(void)({ const Value t233375 = V3_94607; invoke(t233375, NM(178), SITE(148313), nullptr, uint32_t(0)); });
}
}
return l_94605;
}
// frame 141591
Value w16178(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_94765 = get(self, NM(77), SITE(148980));
if ((({ Value t234050 = get(self, NM(1667), SITE(148981)); equal(t234050, get(q2_94765, NM(4), SITE(148982))); }) && ({ Value t234051 = get(self, NM(2560), SITE(148983)); equal(t234051, get(q2_94765, NM(182), SITE(148984))); }))) {
return get(self, NM(3526), SITE(148985));
}
(void)({ const Value t234052 = get(q2_94765, NM(4), SITE(148986)); set(self, NM(1667), t234052, SITE(148987)); t234052; });
(void)({ const Value t234053 = get(q2_94765, NM(182), SITE(148988)); set(self, NM(2560), t234053, SITE(148989)); t234053; });
Value r_94766 = ({ const Value t234054 = get(q2_94765, NM(324), SITE(148990)); invoke(t234054, NM(11), SITE(148991), nullptr, uint32_t(0)); }); bool full_94767 = ({ Value t234055 = get(r_94766, NM(27), SITE(148992)); less(t234055, Value((num(global(NM(9), SITE(148993))) - 2.0)), 3); }); bool wide4_94768 = (full_94767 && less(global(NM(10), SITE(148994)), Value(520.0), 2)); Value hands2_94770 = ({ const Value t234061 = ({ const Value t234056 = get(get(global(NM(5), SITE(148995)), NM(6), SITE(148996)), NM(18), SITE(148997)); ({ const Value t234057[] = {TX(4747)}; invoke(t234056, NM(2342), SITE(148998), t234057, uint32_t(1)); }); }); truthy(t234061) ? t234061 : ({ const bool t234060 = !wide4_94768; !t234060 ? Value(t234060) : ({ const Value t234058 = get(get(global(NM(5), SITE(148999)), NM(6), SITE(149000)), NM(18), SITE(149001)); ({ const Value t234059[] = {TX(1743)}; invoke(t234058, NM(2342), SITE(149002), t234059, uint32_t(1)); }); }); }); });
Value open11_94771 = ({ const bool t234062 = wide4_94768; !t234062 ? Value(t234062) : call(G.roomy_65, undefined, nullptr, uint32_t(0)); }); Value L3_94772 = (wide4_94768 ? f16179(TX(4799)) : null); Value R3_94773 = (wide4_94768 ? f16179(TX(4800)) : null); Value both_94774 = (truthy(({ const Value t234065 = L3_94772; !truthy(t234065) ? t234065 : Value(!truthy(hands2_94770)); })) ? listed({Value(({ Value t234063 = get(L3_94772, NM(300), SITE(149003)); Jmin(num(t234063), num(get(R3_94773, NM(300), SITE(149004)))); })), Value(({ Value t234064 = get(L3_94772, NM(12), SITE(149005)); Jmax(num(t234064), num(get(R3_94773, NM(12), SITE(149006)))); }))}) : listed({Value(6.0), Value((num(global(NM(9), SITE(149007))) - 6.0))}));
return ({ const Value t234093 = made(SHAPE(2247), {get(r_94766, NM(12), SITE(149008)), get(r_94766, NM(13), SITE(149009)), Value(wide4_94768), hands2_94770, Value(full_94767), Value((truthy(({ const bool t234069 = !wide4_94768; !t234069 ? Value(t234069) : ({ const Value t234067 = get(get(global(NM(5), SITE(149012)), NM(6), SITE(149013)), NM(18), SITE(149014)); ({ const Value t234068[] = {TX(1743)}; invoke(t234067, NM(2342), SITE(149015), t234068, uint32_t(1)); }); }); })) ? ({ Value t234066 = get(f16179(TX(4799)), NM(13), SITE(149010)); (num(t234066) - num(get(r_94766, NM(13), SITE(149011)))); }) : 0.0)), (truthy(({ const bool t234071 = wide4_94768; !t234071 ? Value(t234071) : hands2_94770; })) ? get(f16179(TX(13791)), NM(12), SITE(149016)) : ({ Value t234070 = element(both_94774, 0.0); add(t234070, Value(((wide4_94768 && !truthy(hands2_94770)) ? 8.0 : 0.0))); })), Value((truthy(({ const bool t234075 = wide4_94768; !t234075 ? Value(t234075) : hands2_94770; })) ? ({ Value t234072 = global(NM(9), SITE(149017)); (num(t234072) - num(get(f16179(TX(13791)), NM(300), SITE(149018)))); }) : ({ double t234074 = ({ Value t234073 = global(NM(9), SITE(149019)); (num(t234073) - num(element(both_94774, 1.0))); }); (t234074 + ((wide4_94768 && !truthy(hands2_94770)) ? 8.0 : 0.0)); }))), (wide4_94768 ? add(get(f16179(TX(13792)), NM(12), SITE(149020)), Value(2.0)) : Value((full_94767 ? 14.0 : 6.0))), Value((wide4_94768 ? (({ Value t234076 = global(NM(9), SITE(149021)); (num(t234076) - num(get(f16179(TX(13792)), NM(300), SITE(149022)))); }) + 2.0) : (full_94767 ? 14.0 : 6.0))), (wide4_94768 ? get(f16179(TX(13791)), NM(1864), SITE(149023)) : Value(((full_94767 && less(global(NM(9), SITE(149026)), Value(760.0), 2)) ? Jmax(0.0, ({ Value t234077 = get(f16179(TX(13791)), NM(1864), SITE(149024)); (num(t234077) - num(get(r_94766, NM(13), SITE(149025)))); })) : 0.0))), ({ const Value t234081 = ({ Value t234079; t234079 = ({ const Value t234080 = f16179(TX(13791)); if (t234080.none()) goto L234078; get(t234080, NM(40), SITE(149027)); }); L234078: t234079; }); truthy(t234081) ? t234081 : Value(0.0); }), ({ const Value t234086 = ({ const bool t234085 = wide4_94768; !t234085 ? Value(t234085) : ({ Value t234083; t234083 = ({ const Value t234084 = f16179(TX(13793)); if (t234084.none()) goto L234082; get(t234084, NM(300), SITE(149028)); }); L234082: t234083; }); }); truthy(t234086) ? t234086 : global(NM(9), SITE(149029)); }), Value(0.597), (truthy(open11_94771) ? add(({ Value t234087 = get(f16179(TX(13794)), NM(12), SITE(149030)); add(t234087, call(G.block_68, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_94768 ? ({ double t234090 = ({ Value t234088 = global(NM(10), SITE(149031)); (num(t234088) - num(get(f16179(TX(13792)), NM(1864), SITE(149032)))); }); (t234090 + (truthy(({ const Value t234089 = open11_94771; !truthy(t234089) ? t234089 : hands2_94770; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_94768 ? ({ Value t234092 = global(NM(10), SITE(149033)); (num(t234092) - num((truthy(({ const Value t234091 = open11_94771; !truthy(t234091) ? t234091 : hands2_94770; })) ? add(get(f16179(TX(13792)), NM(1864), SITE(149034)), Value(5.0)) : Value((num(get(f16179(TX(13795)), NM(13), SITE(149035))) - 5.0))))); }) : 0.0))}); set(self, NM(3526), t234093, SITE(149036)); t234093; });
}
// crossing 142526
Value w16301(const Call& c) { (void)c;     Value g_95098 = c[0]; Value finish2_95099 = c[1]; 
{ double k_95100 = 1.0;
for (; ({ double t235003 = k_95100; less(Value(t235003), lengthOf(g_95098, SITE(149939)), 0); }); (k_95100 = (k_95100 + 1.0))) {
if (less(element(g_95098, k_95100), finish2_95099, 3)) {
return Value((({ double t235006 = (k_95100 - 1.0); (t235006 + ({ double t235005 = (num(finish2_95099) - num(element(g_95098, (k_95100 - 1.0)))); (t235005 / ({ Value t235004 = element(g_95098, k_95100); (num(t235004) - num(element(g_95098, (k_95100 - 1.0)))); })); })); }) / 10.0));
}
} }
return null;
}
// pulledUp 143071
Value w16337(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_95177 = c[0]; 
Value n3_95178 = get(self, NM(937), SITE(150435));
if (truthy(get(n3_95178, NM(856), SITE(150436)))) {
return undefined;
}
if ((less(left_95177, Value(8.0), 0) && !truthy(get(n3_95178, NM(3609), SITE(150437))))) {
{
(void)({ const bool t235546 = true; set(n3_95178, NM(3609), Value(t235546), SITE(150438)); t235546; });
if (less(left_95177, Value(3.0), 0)) {
(void)({ const Value t235547 = self; ({ const Value t235548[] = {Value(2.0), TX(13980), made(SHAPE(2260), {Value(0.7)})}; invoke(t235547, NM(2763), SITE(150439), t235548, uint32_t(3)); }); });
} else {
(void)({ const Value t235549 = self; ({ const Value t235550[] = {Value(0.8), Value(2.0), listed({TX(13980), TX(731), TX(13967)}), made(SHAPE(2260), {Value(0.5)})}; invoke(t235549, NM(3590), SITE(150440), t235550, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t235552 = ({ const Value t235551 = get(n3_95178, NM(952), SITE(150441)); truthy(t235551) ? t235551 : get(n3_95178, NM(1925), SITE(150442)); }); !truthy(t235552) ? t235552 : Value(!truthy(get(n3_95178, NM(1204), SITE(150443)))); }))) {
return ({ const Value t235553 = self; invoke(t235553, NM(3600), SITE(150444), nullptr, uint32_t(0)); });
}
(void)({ const Value t235554 = self; ({ const Value t235555[] = {Value(0.25), Value(1.0), listed({TX(974), TX(1220)}), made(SHAPE(2265), {Value(0.15), Value(0.6)})}; invoke(t235554, NM(3590), SITE(150445), t235555, uint32_t(4)); }); });
return undefined;
}
// function 143243
Value w16351(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_95248 = c[0]; Value b_95249 = c[1]; 
return Value(({ Value t235878 = ({ const Value t235875 = ({ Value t235874 = get(self, NM(2872), SITE(150716)); element(t235874, get(a2_95248, NM(49), SITE(150717))); }); !t235875.none() ? t235875 : Value((-99.0)); }); (num(t235878) - num(({ const Value t235877 = ({ Value t235876 = get(self, NM(2872), SITE(150718)); element(t235876, get(b_95249, NM(49), SITE(150719))); }); !t235877.none() ? t235877 : Value((-99.0)); }))); }));
}
// up3 143645
Value w16409(const Call& c) { Globals& G = *now_; (void)c;     Value x_95428 = c[0]; Value a2_95429 = c[1]; Value b_95430 = c[2]; 
Value t_95431 = ({ const Value t236525[] = {Value(({ double t236526 = (num(x_95428) - num(a2_95429)); (t236526 / (num(b_95430) - num(a2_95429))); }))}; call(G.lim3_4385, undefined, t236525, uint32_t(1)); });
return Value(({ double t236527 = (num(t_95431) * num(t_95431)); (t236527 * (3.0 - (2.0 * num(t_95431)))); }));
}
// hours 143651
Value w16411(const Call& c) { Globals& G = *now_; (void)c;     Value e_95434 = c[0]; Value a2_95435 = c[1]; Value b_95436 = c[2]; Value t236530 = c[3]; if (t236530.undef()) t236530 = Value(0.25); Value f3_95437 = t236530; 
return Value(({ Value t236533 = ({ const Value t236531[] = {get(e_95434, NM(102), SITE(151401)), Value((num(a2_95435) - num(f3_95437))), a2_95435}; call(G.up3_4386, undefined, t236531, uint32_t(3)); }); (num(t236533) * (1.0 - num(({ const Value t236532[] = {get(e_95434, NM(102), SITE(151402)), b_95436, add(b_95436, f3_95437)}; call(G.up3_4386, undefined, t236532, uint32_t(3)); })))); }));
}
// function 143749
Value w16501(const Call& c) { Globals& G = *now_; (void)c;     Value e_95529 = c[0]; 
return Value(({ double t237190 = ({ double t237188 = ({ double t237187 = ({ Value t237184 = ({ const Value t237182[] = {e_95529, TX(52), TX(7981), TX(14022), TX(1903), TX(14015)}; call(G.at12_4388, undefined, t237182, uint32_t(6)); }); (num(t237184) * num(({ Value t237183 = get(e_95529, NM(326), SITE(151721)); add(t237183, Value((0.6 * num(get(e_95529, NM(3658), SITE(151722)))))); }))); }); (t237187 * num(({ const Value t237185 = e_95529; ({ const Value t237186[] = {Value(235.0), Value(110.0)}; invoke(t237185, NM(395), SITE(151723), t237186, uint32_t(2)); }); }))); }); (t237188 * (truthy(get(e_95529, NM(1326), SITE(151724))) ? 1.5 : 0.5)); }); (t237190 * num(({ const Value t237189[] = {get(e_95529, NM(104), SITE(151725)), Value(12.0), Value(17.0)}; call(G.up3_4386, undefined, t237189, uint32_t(3)); }))); }));
}
// function 143771
Value w16522(const Call& c) { Globals& G = *now_; (void)c;     Value e_95550 = c[0]; 
return Value((({ Value t237311 = ({ Value t237309 = ({ const Value t237306 = e_95550; ({ const Value t237307[] = {TX(8146)}; invoke(t237306, NM(53), SITE(151787), t237307, uint32_t(1)); }); }); add(t237309, ({ const Value t237308[] = {e_95550, TX(8198)}; call(G.at12_4388, undefined, t237308, uint32_t(2)); })); }); (num(t237311) * num(({ Value t237310 = get(e_95550, NM(263), SITE(151788)); add(t237310, Value((0.5 * num(get(e_95550, NM(3658), SITE(151789)))))); }))); }) * 0.35));
}
// function 143830
Value w16577(const Call& c) { Globals& G = *now_; (void)c;     Value e_95605 = c[0]; 
return Value((({ Value t237782 = (equal(get(e_95605, NM(78), SITE(151985)), TX(53)) ? ({ const Value t237774[] = {e_95605, TX(14037), TX(14021)}; call(G.at12_4388, undefined, t237774, uint32_t(3)); }) : ({ Value t237780 = ({ const Value t237775 = e_95605; ({ const Value t237776[] = {TX(155)}; invoke(t237775, NM(53), SITE(151981), t237776, uint32_t(1)); }); }); add(t237780, Value((equal(get(e_95605, NM(78), SITE(151984)), TX(653)) ? ({ Value t237779 = ({ const Value t237777 = e_95605; ({ const Value t237778[] = {TX(199)}; invoke(t237777, NM(53), SITE(151982), t237778, uint32_t(1)); }); }); (num(t237779) * (equal(get(e_95605, NM(376), SITE(151983)), TX(2085)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t237782) * num(({ const Value t237781[] = {get(e_95605, NM(1145), SITE(151986)), Value(0.35), Value(0.6)}; call(G.up3_4386, undefined, t237781, uint32_t(3)); }))); }) * 2.0));
}
// function 143902
Value w16634(const Call& c) { Globals& G = *now_; (void)c;     Value e_95665 = c[0]; 
return ({ const Value t237991 = ({ const Value t237990[] = {Value(18.0), Value(21.5)}; call(G.run6_4405, undefined, t237990, uint32_t(2)); }); ({ const Value t237992[] = {e_95665}; call(t237991, undefined, t237992, uint32_t(1)); }); });
}
// function 144081
Value w16771(const Call& c) { (void)c;     Value e_95807 = c[0]; 
return ({ const Value t238954 = e_95807; ({ const Value t238955[] = {TX(199)}; invoke(t238954, NM(53), SITE(152616), t238955, uint32_t(1)); }); });
}
// function 145183
Value w16911(const Call& c) { (void)c;   const Value late3_96305 = c.fn->held_()[0];  Value k2_96320 = c[0]; 
return Value(!truthy(({ const Value t240941 = late3_96305; ({ const Value t240942[] = {k2_96320}; invoke(t240941, NM(277), SITE(154440), t240942, uint32_t(1)); }); })));
}
// cue 145238
Value w16917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96333 = c[0]; Value wait_96334 = c[1]; Value dB_96335 = c[2]; Value t240997 = c[3]; if (t240997.undef()) t240997 = Value(object()); const Value t240998 = t240997; needObject(t240998); Value t240999 = get(t240998, NM(738), SITE(154507)); if (t240999.undef()) t240999 = Value(0.0); Value pan3_96336 = t240999; Value t241000 = get(t240998, NM(337), SITE(154508)); if (t241000.undef()) t241000 = Value(0.0); Value far7_96337 = t241000; Value t241001 = get(t240998, NM(1587), SITE(154509)); if (t241001.undef()) t241001 = null; Value rate_96338 = t241001; Value t241002 = get(t240998, NM(2088), SITE(154510)); if (t241002.undef()) t241002 = TX(2); Value group6_96339 = t241002; Value t241003 = get(t240998, NM(3603), SITE(154511)); if (t241003.undef()) t241003 = Value(1.0); Value pri_96340 = t241003; Value t241004 = get(t240998, NM(217), SITE(154512)); if (t241004.undef()) t241004 = Value(0.0); Value d_96341 = t241004; Value t241005 = get(t240998, NM(438), SITE(154513)); if (t241005.undef()) t241005 = Value(0.0); Value bend3_96342 = t241005; Value t241006 = get(t240998, NM(2328), SITE(154514)); if (t241006.undef()) t241006 = Value(false); Value radio3_96343 = t241006; 
if ((!truthy(element(get(self, NM(3571), SITE(154515)), k_96333)) || less(get(self, NM(119), SITE(154516)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t241007 = get(self, NM(445), SITE(154517)); ({ const Value t241008[] = {made(SHAPE(2331), {k_96333, add(get(self, NM(122), SITE(154518)), wait_96334), dB_96335, ({ const Value t241009[] = {pan3_96336, Value((-1.0)), Value(1.0)}; call(G.lim5_4420, undefined, t241009, uint32_t(3)); }), far7_96337, ({ const Value t241011 = rate_96338; !t241011.none() ? t241011 : Value((0.985 + (0.03 * num(({ const Value t241010 = self; invoke(t241010, NM(1267), SITE(154519), nullptr, uint32_t(0)); }))))); }), group6_96339, pri_96340, d_96341, bend3_96342, radio3_96343})}; invoke(t241007, NM(2), SITE(154520), t241008, uint32_t(1)); }); });
if (truthy(({ const Value t241013 = ({ const Value t241012 = self; invoke(t241012, NM(3623), SITE(154521), nullptr, uint32_t(0)); }); !truthy(t241013) ? t241013 : Value(equal(get(get(get(self, NM(182), SITE(154522)), NM(1986), SITE(154523)), NM(520), SITE(154524)), TX(13991))); }))) {
(void)({ const Value t241014 = self; ({ const Value t241015[] = {k_96333}; invoke(t241014, NM(1206), SITE(154525), t241015, uint32_t(1)); }); });
}
return undefined;
}
// play 146001
static Sleeper g16994(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_96665 = c[0]; 
(void)({ const Value t242110 = self; invoke(t242110, NM(942), SITE(155609), nullptr, uint32_t(0)); });
Value c2_96666 = get(get(self, NM(182), SITE(155610)), NM(1986), SITE(155611)); Value n3_96667 = ({ const Value t242111 = made(SHAPE(2346), {q2_96665, c2_96666}); set(self, NM(937), t242111, SITE(155612)); t242111; });
if (!equal(get(self, NM(1986), SITE(155613)), c2_96666)) {
(void)({ const Value t242112 = self; ({ const Value t242113[] = {c2_96666}; invoke(t242112, NM(449), SITE(155614), t242113, uint32_t(1)); }); });
}
{ bool t242116 = false; Value t242115; try {
Value r_96668 = (co_await Wait{({ const Value t242117[] = {({ const Value t242118[] = {add(TX(14108), get(q2_96665, NM(3749), SITE(155616))), TX(13384)}; construct(global(NM(3253), SITE(155617)), t242118, uint32_t(2)); })}; call(global(NM(1206), SITE(155615)), undefined, t242117, uint32_t(1)); })}); Value b_96669 = (co_await Wait{({ const Value t242119 = r_96668; invoke(t242119, NM(3624), SITE(155618), nullptr, uint32_t(0)); })}); Value buf2_96670 = (co_await Wait{({ const Value t242120[] = {Value(function(w16995, "", 2, {c2_96666, b_96669}, 2))}; construct(global(NM(2945), SITE(155619)), t242120, uint32_t(1)); })});
if (truthy(get(n3_96667, NM(2127), SITE(155620)))) {
co_return undefined;
}
Value a2_96671 = ({ const Value t242121 = self; invoke(t242121, NM(490), SITE(155621), nullptr, uint32_t(0)); });
if ((!equal(get(a2_96671, NM(551), SITE(155622)), q2_96665) || ({ Value t242122 = get(a2_96671, NM(53), SITE(155623)); less(t242122, Value((num(get(buf2_96670, NM(3646), SITE(155624))) - 1.0)), 1); }))) {
co_return undefined;
}
bool line8_96672 = equal(get(q2_96665, NM(22), SITE(155625)), TX(512)); double from3_96673 = ((line8_96672 && ({ Value t242123 = get(a2_96671, NM(53), SITE(155627)); less(t242123, Value(G.LATE4_4440), 0); })) ? 0.0 : Jmax(0.0, num(get(a2_96671, NM(53), SITE(155626)))));
Value s2_96674 = ({ const Value t242124 = c2_96666; invoke(t242124, NM(3642), SITE(155628), nullptr, uint32_t(0)); }); Value g_96675 = ({ const Value t242125 = c2_96666; invoke(t242125, NM(3637), SITE(155629), nullptr, uint32_t(0)); }); Value t_96676 = ({ Value t242126 = add(get(c2_96666, NM(3619), SITE(155630)), Value(0.03)); add(t242126, Value(Jmax(0.0, (-num(get(a2_96671, NM(53), SITE(155631))))))); });
(void)({ const Value t242127 = buf2_96670; set(s2_96674, NM(1659), t242127, SITE(155632)); t242127; });
(void)({ const Value t242128 = get(g_96675, NM(624), SITE(155633)); ({ const Value t242129[] = {Value(0.0), t_96676}; invoke(t242128, NM(3644), SITE(155634), t242129, uint32_t(2)); }); });
(void)({ const Value t242130 = get(g_96675, NM(624), SITE(155635)); ({ const Value t242131[] = {({ const Value t242132[] = {get(q2_96665, NM(901), SITE(155636))}; call(G.db3_4441, undefined, t242132, uint32_t(1)); }), add(t_96676, Value((truthy(from3_96673) ? 0.4 : 0.02)))}; invoke(t242130, NM(3645), SITE(155637), t242131, uint32_t(2)); }); });
(void)({ const Value t242133 = s2_96674; ({ const Value t242134[] = {g_96675}; invoke(t242133, NM(3629), SITE(155638), t242134, uint32_t(1)); }); });
(void)({ const Value t242135 = g_96675; ({ const Value t242136[] = {get(self, NM(431), SITE(155639))}; invoke(t242135, NM(3629), SITE(155640), t242136, uint32_t(1)); }); });
(void)({ const Value t242137 = s2_96674; ({ const Value t242138[] = {t_96676, Value(from3_96673)}; invoke(t242137, NM(930), SITE(155641), t242138, uint32_t(2)); }); });
(void)({ const Value t242139 = s2_96674; set(n3_96667, NM(843), t242139, SITE(155642)); t242139; });
}
 catch (Thrown& t242114) { t242116 = true; t242115 = t242114.v; } if (t242116) { 
if (equal(get(self, NM(937), SITE(155643)), n3_96667)) {
(void)({ const Value t242140 = null; set(self, NM(937), t242140, SITE(155644)); t242140; });
}
(void)({ const Value t242142 = add(({ const Value t242141 = self; invoke(t242141, NM(1993), SITE(155645), nullptr, uint32_t(0)); }), Value(20.0)); set(self, NM(1556), t242142, SITE(155646)); t242142; });
} }
co_return undefined;
}
Value w16994(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16994(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 146200
Value w17023(const Call& c) { (void)c;   const Value H6_96753 = c.fn->held_()[0];  Value a2_96763 = c[0]; Value b_96764 = c[1]; 
return Value(({ Value t242395 = element(H6_96753, get(a2_96763, NM(49), SITE(155873))); (num(t242395) - num(element(H6_96753, get(b_96764, NM(49), SITE(155874))))); }));
}
// function 146381
Value w17072(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_96896 = c.fn->held_()[0];  Value q2_96908 = c[0]; 
return lengthOf(({ const Value t242834 = self; ({ const Value t242835[] = {q2_96908, fig_96896}; invoke(t242834, NM(80), SITE(156163), t242835, uint32_t(2)); }); }), SITE(156164));
}
// clamp22 146499
Value w17114(const Call& c) { (void)c;     Value x_97005 = c[0]; Value t243059 = c[1]; if (t243059.undef()) t243059 = Value(0.0); Value a2_97006 = t243059; Value t243060 = c[2]; if (t243060.undef()) t243060 = Value(1.0); Value b_97007 = t243060; 
return (less(x_97005, a2_97006, 0) ? a2_97006 : (less(x_97005, b_97007, 1) ? b_97007 : x_97005));
}
// storeys 148309
Value w17273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_97938 = c[0]; Value PY_97939 = c[1]; Value m3_97940 = c[2]; Value foot8_97941 = c[3]; 
const Value t245662 = get(self, NM(986), SITE(158556)); needObject(t245662); Value c2_97942 = get(t245662, NM(128), SITE(158557)); Value box10_97943 = get(t245662, NM(82), SITE(158558)); Value right_97944 = get(t245662, NM(300), SITE(158559)); Value L3_97945 = get(t245662, NM(171), SITE(158560)); Value s2_97946 = get(t245662, NM(77), SITE(158561)); Value H6_97947 = get(get(G.SITES_3319, NM(2089), SITE(158562)), NM(249), SITE(158563)); Value top2_97948 = ({ const Value t245663[] = {H6_97947, Value(0.0)}; call(PY_97939, undefined, t245663, uint32_t(2)); }); double up6_97949 = (3.3 * num(m3_97940)); double slab2_97950 = (0.42 * num(m3_97940)); double D9_97951 = (26.0 * num(m3_97940)); Value x02_97952 = ({ const Value t245664[] = {Value(((std::floor((num(s2_97946) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_97938, undefined, t245664, uint32_t(2)); }); double P82_97953 = ({ Value t245667 = ({ const Value t245665[] = {Value(8.0), Value(6.0)}; call(PX_97938, undefined, t245665, uint32_t(2)); }); (num(t245667) - num(({ const Value t245666[] = {Value(0.0), Value(6.0)}; call(PX_97938, undefined, t245666, uint32_t(2)); }))); });
{ double i_97954 = 0.0; Value y_97955 = top2_97948;
for (; (({ Value t245669 = y_97955; less(t245669, Value((num(get(box10_97943, NM(8), SITE(158564))) - up6_97949)), 1); }) && (i_97954 < 9.0)); (i_97954 = (i_97954 + 1.0)), (void)(y_97955 = Value((num(y_97955) - up6_97949)))) {
{
double k_97956 = Jpow(0.62, (i_97954 + 1.0));
(void)({ const Value t245674 = ({ const Value t245670[] = {({ const Value t245671[] = {get(L3_97945, NM(13), SITE(158565)), ({ const Value t245672 = L3_97945; ({ const Value t245673[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t245672, NM(267), SITE(158566), t245673, uint32_t(1)); }); }), Value(k_97956)}; call(G.mixc2_1626, undefined, t245671, uint32_t(3)); })}; call(G.css2_1625, undefined, t245670, uint32_t(1)); }); set(c2_97942, NM(25), t245674, SITE(158567)); t245674; });
(void)({ const Value t245675 = c2_97942; ({ const Value t245676[] = {get(box10_97943, NM(7), SITE(158568)), Value((num(y_97955) - up6_97949)), get(box10_97943, NM(4), SITE(158569)), Value(((up6_97949 - slab2_97950) + 1.0))}; invoke(t245675, NM(44), SITE(158570), t245676, uint32_t(4)); }); });
Value lamp8_97957 = ({ const Value t245677[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_97956) + 0.12))}; call(G.css2_1625, undefined, t245677, uint32_t(2)); }); Value far7_97958 = ({ const Value t245678[] = {({ const Value t245679[] = {get(L3_97945, NM(13), SITE(158571)), ({ const Value t245680 = L3_97945; ({ const Value t245681[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t245680, NM(267), SITE(158572), t245681, uint32_t(1)); }); }), Value(k_97956)}; call(G.mixc2_1626, undefined, t245679, uint32_t(3)); })}; call(G.css2_1625, undefined, t245678, uint32_t(1)); }); Value car3_97959 = ({ const Value t245682[] = {({ const Value t245683[] = {get(L3_97945, NM(13), SITE(158573)), ({ const Value t245684 = L3_97945; ({ const Value t245685[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t245684, NM(267), SITE(158574), t245685, uint32_t(1)); }); }), Value(k_97956)}; call(G.mixc2_1626, undefined, t245683, uint32_t(3)); })}; call(G.css2_1625, undefined, t245682, uint32_t(1)); });
(void)({ D9_97951; undefined; });
{ double n3_97960 = 0.0;
for (; (n3_97960 < 24.0); (n3_97960 = (n3_97960 + 1.0))) {
{
Value x_97961 = add(x02_97952, Value((n3_97960 * P82_97953))); double id_97962 = ({ double t245687 = (std::floor((num(s2_97946) / 8.0)) - 10.0); (t245687 + n3_97960); });
if ((less(x_97961, add(right_97944, Value(P82_97953)), 1) || less(x_97961, Value((num(get(box10_97943, NM(7), SITE(158575))) - P82_97953)), 0))) {
continue;
}
(void)({ const Value t245688 = far7_97958; set(c2_97942, NM(25), t245688, SITE(158576)); t245688; });
(void)({ const Value t245689 = c2_97942; ({ const Value t245690[] = {x_97961, Value((num(y_97955) - up6_97949)), Value((0.5 * num(m3_97940))), Value((up6_97949 - slab2_97950))}; invoke(t245689, NM(44), SITE(158577), t245690, uint32_t(4)); }); });
if (less(({ const Value t245691[] = {Value(83.0), Value(i_97954), Value(id_97962)}; call(G.hash_224, undefined, t245691, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t245692 = lamp8_97957; set(c2_97942, NM(25), t245692, SITE(158578)); t245692; });
(void)({ const Value t245693 = c2_97942; ({ const Value t245694[] = {Value(({ Value t245695 = add(x_97961, Value((P82_97953 * 0.5))); (num(t245695) - (1.1 * num(m3_97940))); })), Value(({ double t245696 = (num(y_97955) - up6_97949); (t245696 + (0.16 * num(m3_97940))); })), Value((2.2 * num(m3_97940))), Value(Jmax(1.0, (0.09 * num(m3_97940))))}; invoke(t245693, NM(44), SITE(158579), t245694, uint32_t(4)); }); });
}
}
(void)({ const Value t245697 = car3_97959; set(c2_97942, NM(25), t245697, SITE(158580)); t245697; });
{ double e_97963 = 0.0;
for (; (e_97963 < 3.0); (e_97963 = (e_97963 + 1.0))) {
if (less(({ const Value t245699[] = {Value(84.0), Value(i_97954), Value(id_97962), Value(e_97963)}; call(G.hash_224, undefined, t245699, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_97964 = add(x_97961, Value((({ double t245700 = (((0.9 + (e_97963 * 2.05)) * num(m3_97940)) * P82_97953); (t245700 / (8.0 * num(m3_97940))); }) * 1.02))); double w_97965 = (((1.5 * P82_97953) / 8.0) / 1.0); double g_97966 = (num(y_97955) - slab2_97950);
(void)({ const Value t245701 = c2_97942; invoke(t245701, NM(159), SITE(158581), nullptr, uint32_t(0)); });
(void)({ const Value t245702 = c2_97942; ({ const Value t245703[] = {q2_97964, Value((g_97966 - (0.1 * num(m3_97940))))}; invoke(t245702, NM(166), SITE(158582), t245703, uint32_t(2)); }); });
(void)({ const Value t245704 = c2_97942; ({ const Value t245705[] = {q2_97964, Value((g_97966 - (0.72 * num(m3_97940))))}; invoke(t245704, NM(165), SITE(158583), t245705, uint32_t(2)); }); });
(void)({ const Value t245706 = c2_97942; ({ const Value t245707[] = {add(q2_97964, Value((w_97965 * 0.14))), Value((g_97966 - (0.8 * num(m3_97940))))}; invoke(t245706, NM(165), SITE(158584), t245707, uint32_t(2)); }); });
(void)({ const Value t245708 = c2_97942; ({ const Value t245709[] = {add(q2_97964, Value((w_97965 * 0.24))), Value((g_97966 - (1.36 * num(m3_97940))))}; invoke(t245708, NM(165), SITE(158585), t245709, uint32_t(2)); }); });
(void)({ const Value t245710 = c2_97942; ({ const Value t245711[] = {add(q2_97964, Value((w_97965 * 0.76))), Value((g_97966 - (1.36 * num(m3_97940))))}; invoke(t245710, NM(165), SITE(158586), t245711, uint32_t(2)); }); });
(void)({ const Value t245712 = c2_97942; ({ const Value t245713[] = {add(q2_97964, Value((w_97965 * 0.86))), Value((g_97966 - (0.8 * num(m3_97940))))}; invoke(t245712, NM(165), SITE(158587), t245713, uint32_t(2)); }); });
(void)({ const Value t245714 = c2_97942; ({ const Value t245715[] = {add(q2_97964, Value(w_97965)), Value((g_97966 - (0.72 * num(m3_97940))))}; invoke(t245714, NM(165), SITE(158588), t245715, uint32_t(2)); }); });
(void)({ const Value t245716 = c2_97942; ({ const Value t245717[] = {add(q2_97964, Value(w_97965)), Value((g_97966 - (0.1 * num(m3_97940))))}; invoke(t245716, NM(165), SITE(158589), t245717, uint32_t(2)); }); });
(void)({ const Value t245718 = c2_97942; invoke(t245718, NM(161), SITE(158590), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t245724 = ({ const Value t245719[] = {({ const Value t245720 = L3_97945; ({ const Value t245721[] = {({ const Value t245722 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t245723[] = {Value(function(w17274, "", 1, {Value(k_97956)}, 2))}; invoke(t245722, NM(16), SITE(158591), t245723, uint32_t(1)); }); })}; invoke(t245720, NM(267), SITE(158592), t245721, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t245719, uint32_t(1)); }); set(c2_97942, NM(25), t245724, SITE(158593)); t245724; });
(void)({ const Value t245725 = c2_97942; ({ const Value t245726[] = {get(box10_97943, NM(7), SITE(158594)), Value((num(y_97955) - slab2_97950)), get(box10_97943, NM(4), SITE(158595)), Value(slab2_97950)}; invoke(t245725, NM(44), SITE(158596), t245726, uint32_t(4)); }); });
(void)({ const Value t245732 = ({ const Value t245727[] = {({ const Value t245728 = L3_97945; ({ const Value t245729[] = {({ const Value t245730 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t245731[] = {Value(function(w17275, "", 1, {Value(k_97956)}, 2))}; invoke(t245730, NM(16), SITE(158597), t245731, uint32_t(1)); }); })}; invoke(t245728, NM(267), SITE(158598), t245729, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t245727, uint32_t(1)); }); set(c2_97942, NM(25), t245732, SITE(158599)); t245732; });
(void)({ const Value t245733 = c2_97942; ({ const Value t245734[] = {get(box10_97943, NM(7), SITE(158600)), Value((num(y_97955) - (slab2_97950 * 0.16))), get(box10_97943, NM(4), SITE(158601)), Value((slab2_97950 * 0.16))}; invoke(t245733, NM(44), SITE(158602), t245734, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 148400
Value w17286(const Call& c) { (void)c;   const Value f3_98023 = c.fn->held_()[0];  Value v_98026 = c[0]; Value i_98027 = c[1]; 
return Value(Jmin(250.0, (num(v_98026) * num(element(f3_98023, i_98027)))));
}
// X 148453
Value f17292(Value q2_98077, Value box10_98058, Value K_98056, Value s2_98060, Value k_98055) { 
return ({ Value t246013 = ({ Value t246012 = get(box10_98058, NM(7), SITE(158865)); add(t246012, Value(({ Value t246011 = get(box10_98058, NM(4), SITE(158866)); (num(t246011) * num(get(K_98056, NM(53), SITE(158867)))); }))); }); add(t246013, Value(((num(q2_98077) - num(s2_98060)) * num(k_98055)))); });
}
// line 149883
Value w17420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_98611 = c[0]; Value e_98612 = c[1]; Value y_98613 = c[2]; Value m3_98614 = c[3]; 
Value cab3_98615 = ({ const Value t247837 = ({ const Value t247835 = get(get(global(NM(5), SITE(160979)), NM(6), SITE(160980)), NM(18), SITE(160981)); ({ const Value t247836[] = {TX(4817)}; invoke(t247835, NM(2342), SITE(160982), t247836, uint32_t(1)); }); }); !truthy(t247837) ? t247837 : get(self, NM(1472), SITE(160983)); }); Value x_98616 = (truthy(cab3_98615) ? Value(({ double t247840 = (num(e_98612) - 210.0); Jmin(t247840, num(({ const Value t247838 = get(self, NM(1472), SITE(160984)); ({ const Value t247839[] = {l_98611, Value((num(y_98613) - 17.0)), e_98612, y_98613, Value(1.0)}; invoke(t247838, NM(470), SITE(160985), t247839, uint32_t(5)); }); }))); })) : l_98611);
return made(SHAPE(2246), {x_98616, Value((num(e_98612) - num(x_98616))), y_98613, Value((num(e_98612) - num((truthy(m3_98614) ? (truthy(cab3_98615) ? Value(Jmin(num(x_98616), num(({ const Value t247841 = get(self, NM(1472), SITE(160986)); ({ const Value t247842[] = {m3_98614, Value((num(y_98613) - 17.0)), x_98616, y_98613, Value(1.0)}; invoke(t247841, NM(470), SITE(160987), t247842, uint32_t(5)); }); })))) : m3_98614) : x_98616))))});
}
// function 150831
Value w17530(const Call& c) { (void)c;      
return undefined;
}
// act 151932
Value w17697(const Call& c) { (void)c;     Value x_99171 = c[0]; 
(void)({ const double t249242 = 1.0; set(get(x_99171, NM(181), SITE(162391)), NM(1999), Value(t249242), SITE(162392)); t249242; });
return undefined;
}
// ask 152177
Value w17752(const Call& c) { (void)c;     Value x_99238 = c[0]; 
return listed({TX(2), (truthy(get(get(x_99238, NM(181), SITE(162513)), NM(1192), SITE(162514))) ? listed({listed({TX(14362), TX(15199), TX(15200)}), listed({TX(9), TX(15201), TX(15202)})}) : listed({listed({TX(9), TX(15203), TX(15204)}), listed({TX(14362), TX(15205), TX(15206)})}))});
}
// none 152183
Value w17756(const Call& c) { (void)c;      
return TX(15216);
}
// tease 152226
Value w17770(const Call& c) { (void)c;      
return TX(15275);
}
// function 152332
Value w17813(const Call& c) { (void)c;     Value x_99290 = c[0]; 
return Value(less(get(x_99290, NM(1992), SITE(162623)), Value(3.0), 1));
}
// plus 152828
Value w17875(const Call& c) { Globals& G = *now_; (void)c;     Value v_99402 = c[0]; 
return ({ Value t249500 = (less(v_99402, Value(0.0), 1) ? TX(4788) : TX(2)); add(t249500, ({ const Value t249499[] = {v_99402}; call(G.money_4599, undefined, t249499, uint32_t(1)); })); });
}
// advert 153075
Value w17948(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99547 = c[0]; 
return listed({Value((0.82 + (0.11 * num(({ const Value t249762[] = {car3_99547}; call(G.told3_4736, undefined, t249762, uint32_t(1)); }))))), Value((0.92 + (0.06 * num(({ const Value t249763[] = {car3_99547}; call(G.told3_4736, undefined, t249763, uint32_t(1)); })))))});
}
// classFor 153445
Value w17998(const Call& c) { (void)c;     Value s2_99627 = c[0]; 
Value c2_99628 = ({ const Value t249926 = element(({ const Value t249924 = ({ const Value t249922 = ({ const Value t249920 = get(s2_99627, NM(1389), SITE(163012)); ({ const Value t249921[] = {Value(function(w17999, "", 1, {}, 2))}; invoke(t249920, NM(52), SITE(163013), t249921, uint32_t(1)); }); }); ({ const Value t249923[] = {Value(function(w18000, "", 1, {}, 2))}; invoke(t249922, NM(16), SITE(163014), t249923, uint32_t(1)); }); }); ({ const Value t249925[] = {Value(function(w18001, "", 2, {}, 2))}; invoke(t249924, NM(67), SITE(163015), t249925, uint32_t(1)); }); }), 0.0); !t249926.none() ? t249926 : Value(15.0); });
return (less(c2_99628, Value(11.6), 0) ? TX(3574) : (less(c2_99628, Value(13.6), 0) ? TX(3329) : TX(15371)));
}
// function 154055
Value w18143(const Call& c) { (void)c;     Value c2_99875 = c[0]; 
return Value(!truthy(get(c2_99875, NM(2082), SITE(163602))));
}
// function 154056
Value w18145(const Call& c) { (void)c;   const Value keep4_99874 = c.fn->held_()[0];  Value c2_99878 = c[0]; 
return ({ const Value t250748 = get(c2_99878, NM(2082), SITE(163603)); truthy(t250748) ? t250748 : Value((equal(c2_99878, keep4_99874) && (f4983(keep4_99874) < 1500.0))); });
}
// roadRubber 154493
Value w18206(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100016 = c[0]; Value e_100017 = c[1]; 
Value c2_100018 = ({ const Value t251291[] = {s2_100016}; call(G.carOf_4810, undefined, t251291, uint32_t(1)); });
return ({ const Value t251297 = ({ const Value t251296 = ({ const Value t251295 = ({ const Value t251294 = c2_100018; !truthy(t251294) ? t251294 : ({ const Value t251292 = listed({TX(3008), TX(3020)}); ({ const Value t251293[] = {get(get(c2_100018, NM(1693), SITE(164073)), NM(56), SITE(164074))}; invoke(t251292, NM(277), SITE(164075), t251293, uint32_t(1)); }); }); }); !truthy(t251295) ? t251295 : Value(f18207(get(c2_100018, NM(110), SITE(164076)))); }); !truthy(t251296) ? t251296 : get(e_100017, NM(1977), SITE(164077)); }); !truthy(t251297) ? t251297 : Value(f18207(get(get(e_100017, NM(1977), SITE(164078)), NM(110), SITE(164079)))); });
}
// oneIn 155100
Value w18227(const Call& c) { Globals& G = *now_; (void)c;     Value p_100063 = c[0]; 
double n3_100064 = Jmax(2.0, Jround((1.0 / num(p_100063))));
return glue({TX(15656), ({ const Value t251387 = element(G.WORD2_4828, n3_100064); truthy(t251387) ? t251387 : ((n3_100064 < 18.0) ? TX(15657) : ((n3_100064 < 30.0) ? TX(15658) : TX(3273))); })});
}
// refsOf 155505
Value w18252(const Call& c) { (void)c;     Value s2_100119 = c[0]; 
return ({ Arr* t251504 = array(3); spread(t251504, (truthy(get(s2_100119, NM(2022), SITE(164268))) ? listed({TX(3283)}) : Value(array()))); spread(t251504, ({ const Value t251505 = get(s2_100119, NM(1389), SITE(164269)); ({ const Value t251506[] = {Value(function(w18253, "", 1, {}, 2))}; invoke(t251505, NM(16), SITE(164270), t251506, uint32_t(1)); }); })); spread(t251504, ({ const Value t251507 = get(s2_100119, NM(2028), SITE(164271)); ({ const Value t251508[] = {Value(function(w18254, "", 2, {}, 2))}; invoke(t251507, NM(16), SITE(164272), t251508, uint32_t(1)); }); })); Value{t251504}; });
}
// function 155774
Value w18399(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100394 = c.fn->held_()[0];  Value v_100402 = c[0]; 
return ({ const Value t252872[] = {glue({TX(16130), ({ const Value t252873[] = {v_100402}; call(G.money_4599, undefined, t252873, uint32_t(1)); })}), listed({TX(3006), v_100402}), made(SHAPE(2487), {v_100402, glue({TX(16131), ({ const Value t252874[] = {Value((num(v_100402) * 1.12))}; call(G.money_4599, undefined, t252874, uint32_t(1)); }), TX(2794)}), (({ Value t252876 = get(get(s2_100394, NM(1920), SITE(165689)), NM(3886), SITE(165690)); less(t252876, ({ const Value t252875[] = {s2_100394}; call(G.stamp2_4713, undefined, t252875, uint32_t(1)); }), 1); }) ? TX(15513) : TX(2))})}; call(G.ch_4856, undefined, t252872, uint32_t(3)); });
}
// function 158183
Value w18707(const Call& c) { (void)c;   const Value o_101130 = c.fn->held_()[0]; const double a2_101131 = num(c.fn->held_()[1]);  Value p_101132 = c[0]; 
return ({ const Value t254801 = p_101132; ({ const Value t254802[] = {Value(0.0), Value(0.0), Value(function(w18708, "", 1, {o_101130}, 2)), Value(a2_101131)}; invoke(t254801, NM(431), SITE(167562), t254802, uint32_t(4)); }); });
}
// function 158226
Value w18722(const Call& c) { (void)c;     Value c2_101161 = c[0]; 
if (!equal(get(get(c2_101161, NM(77), SITE(167617)), NM(2205), SITE(167618)), TX(3943))) {
return undefined;
}
(void)({ const Value t254857 = c2_101161; ({ const Value t254858[] = {TX(3943), Value(function(w18723, "", 1, {c2_101161}, 2))}; invoke(t254857, NM(2207), SITE(167619), t254858, uint32_t(2)); }); });
return undefined;
}
// function 159795
Value w18942(const Call& c) { (void)c;   const double o_101625 = num(c.fn->held_()[0]); const Value t_101623 = c.fn->held_()[1]; const Value s2_101622 = c.fn->held_()[2];  Value p_101628 = c[0]; 
return ({ const Value t256141 = p_101628; ({ const Value t256142[] = {Value(0.0), Value(0.0), Value(function(w18943, "", 1, {Value(o_101625)}, 2)), Value(({ double t256145 = (0.02 * std::sin((num(t_101623) * 0.8))); (t256145 + ({ double t256144 = (num(({ const Value t256143 = get(s2_101622, NM(2189), SITE(168569)); truthy(t256143) ? t256143 : Value(0.0); })) * 0.2); (t256144 * std::sin((num(t_101623) * 5.0))); })); }))}; invoke(t256141, NM(431), SITE(168570), t256142, uint32_t(4)); }); });
}
// function 159817
Value w18946(const Call& c) { (void)c;     Value c2_101641 = c[0]; 
return ({ const Value t256175 = c2_101641; ({ const Value t256176[] = {TX(4178), Value(function(w18947, "", 1, {c2_101641}, 2))}; invoke(t256175, NM(2207), SITE(168594), t256176, uint32_t(2)); }); });
}
// function 160076
Value w19000(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101765 = c[0]; 
const Value t256526 = c2_101765; needObject(t256526); Value P14_101766 = get(t256526, NM(630), SITE(168888)); Value w_101767 = ({ const Value t256527[] = {TX(2873), get(P14_101766, NM(447), SITE(168889))}; construct(G.Way2_4924, t256527, uint32_t(2)); }); double x_101768 = (num(get(P14_101766, NM(128), SITE(168890))) - 0.7);
(void)({ const Value t256530 = ({ const Value t256528 = w_101767; ({ const Value t256529[] = {add(get(P14_101766, NM(183), SITE(168891)), Value(0.1)), Value(1.1)}; invoke(t256528, NM(916), SITE(168892), t256529, uint32_t(2)); }); }); ({ const Value t256531[] = {Value(1.0)}; invoke(t256530, NM(641), SITE(168893), t256531, uint32_t(1)); }); });
Value t0_101769 = get(w_101767, NM(122), SITE(168894));
(void)({ const Value t256548 = ({ const Value t256546 = ({ const Value t256544 = ({ const Value t256542 = ({ const Value t256540 = ({ const Value t256538 = ({ const Value t256536 = ({ const Value t256534 = ({ const Value t256532 = w_101767; ({ const Value t256533[] = {TX(926), Value(1.1)}; invoke(t256532, NM(920), SITE(168895), t256533, uint32_t(2)); }); }); ({ const Value t256535[] = {Value(x_101768), Value(1.2)}; invoke(t256534, NM(916), SITE(168896), t256535, uint32_t(2)); }); }); ({ const Value t256537[] = {Value(1.0)}; invoke(t256536, NM(641), SITE(168897), t256537, uint32_t(1)); }); }); ({ const Value t256539[] = {TX(1115), Value(1.2)}; invoke(t256538, NM(920), SITE(168898), t256539, uint32_t(2)); }); }); ({ const Value t256541[] = {TX(1059), Value(3.8), made(SHAPE(879), {made(SHAPE(928), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t256540, NM(920), SITE(168899), t256541, uint32_t(3)); }); }); ({ const Value t256543[] = {TX(762), Value(1.4)}; invoke(t256542, NM(920), SITE(168900), t256543, uint32_t(2)); }); }); ({ const Value t256545[] = {TX(792), Value(2.0)}; invoke(t256544, NM(920), SITE(168901), t256545, uint32_t(2)); }); }); ({ const Value t256547[] = {get(P14_101766, NM(447), SITE(168902)), Value(1.1)}; invoke(t256546, NM(916), SITE(168903), t256547, uint32_t(2)); }); }); invoke(t256548, NM(75), SITE(168904), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_101767, NM(122), SITE(168905)), Value(array()), listed({listed({add(t0_101769, Value((M_PI / 9.0))), TX(16530), Value((-5.0)), Value(0.45)})}), Value(function(w19001, "at", 1, {t0_101769, w_101767, P14_101766}, 2))});
}
// function 160413
Value w19057(const Call& c) { (void)c;   const Value shop2_101843 = c.fn->held_()[0]; const bool truck3_101855 = truthy(c.fn->held_()[1]);  Value p2_101895 = c[0]; 
if (equal(get(get(shop2_101843, NM(551), SITE(169145)), NM(1923), SITE(169146)), TX(2578))) {
{
(void)({ const Value t256985 = p2_101895; ({ const Value t256986[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t256985, NM(315), SITE(169147), t256986, uint32_t(3)); }); });
(void)({ const Value t256987 = p2_101895; ({ const Value t256988[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(7011)}; invoke(t256987, NM(221), SITE(169148), t256988, uint32_t(2)); }); });
(void)({ const Value t256989 = p2_101895; ({ const Value t256990[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(7011)}; invoke(t256989, NM(221), SITE(169149), t256990, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_101843, NM(551), SITE(169150)), NM(1923), SITE(169151)), TX(4387))) {
{
(void)({ const Value t256991 = p2_101895; ({ const Value t256992[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t256991, NM(315), SITE(169152), t256992, uint32_t(3)); }); });
for (Walk t256993(listed({Value((-0.3)), Value(0.3)})); t256993.next();) { Value a2_101896 = t256993.now();
(void)({ const Value t256994 = p2_101895; ({ const Value t256995[] = {a2_101896, Value(0.0), Value(function(w19058, "", 1, {}, 2))}; invoke(t256994, NM(431), SITE(169153), t256995, uint32_t(3)); }); });
}
}
} else {
if (truck3_101855) {
{
(void)({ const Value t256996 = p2_101895; ({ const Value t256997[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(7011)}; invoke(t256996, NM(126), SITE(169154), t256997, uint32_t(5)); }); });
for (Walk t256998(listed({Value((-0.7)), Value(0.55)})); t256998.next();) { Value a2_101898 = t256998.now();
(void)({ const Value t256999 = p2_101895; ({ const Value t257000[] = {a2_101898, Value((-0.02)), Value(0.16), Value(0.14), TX(16548)}; invoke(t256999, NM(126), SITE(169155), t257000, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t257001 = p2_101895; ({ const Value t257002[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t257001, NM(315), SITE(169156), t257002, uint32_t(3)); }); });
for (Walk t257003(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t257003.next();) { Value a2_101899 = t257003.now();
(void)({ const Value t257004 = p2_101895; ({ const Value t257005[] = {a2_101899, Value(0.0), Value(0.1), Value(0.1), TX(7011)}; invoke(t257004, NM(126), SITE(169157), t257005, uint32_t(5)); }); });
}
(void)({ const Value t257006 = p2_101895; ({ const Value t257007[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(16589)}; invoke(t257006, NM(126), SITE(169158), t257007, uint32_t(5)); }); });
(void)({ const Value t257008 = p2_101895; ({ const Value t257009[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(16590)}; invoke(t257008, NM(126), SITE(169159), t257009, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// loader 160629
Value w19090(const Call& c) { Globals& G = *now_; (void)c;     Value p_102014 = c[0]; Value t_102015 = c[1]; Value u_102016 = c[2]; Value load_102017 = c[3]; Value t257292 = c[4]; if (t257292.undef()) t257292 = Value(function(w19091, "what", 1, {}, 2)); Value what_102018 = t257292; 
double hy2_102020 = (0.5 + (num(u_102016) * 1.5)); Value lamp8_102021 = TX(7128);
(void)({ const Value t257293 = p_102014; ({ const Value t257294[] = {Value(0.6), Value(1.7), Value(0.5)}; invoke(t257293, NM(315), SITE(169351), t257294, uint32_t(3)); }); });
(void)({ const Value t257295 = p_102014; ({ const Value t257296[] = {listed({listed({Value(0.2), Value(1.15)}), listed({Value((-1.25)), Value((hy2_102020 + 0.22))})}), TX(16630), Value(0.13)}; invoke(t257295, NM(255), SITE(169352), t257296, uint32_t(3)); }); });
(void)({ const Value t257297 = p_102014; ({ const Value t257298[] = {listed({listed({Value(0.35), Value(0.8)}), listed({Value((-0.45)), Value((num(({ const Value t257299[] = {Value(1.15), Value((hy2_102020 + 0.22)), Value(0.5)}; call(G.mix25_5078, undefined, t257299, uint32_t(3)); })) - 0.06))})}), TX(4156), Value(0.07)}; invoke(t257297, NM(255), SITE(169353), t257298, uint32_t(3)); }); });
(void)({ const Value t257300 = p_102014; ({ const Value t257301[] = {Value((-1.5)), Value((hy2_102020 + 0.1)), Value(0.32), Value(0.3), TX(16631)}; invoke(t257300, NM(126), SITE(169354), t257301, uint32_t(5)); }); });
for (Walk t257302(listed({Value(0.0)})); t257302.next();) { Value a2_102022 = t257302.now();
(void)({ const Value t257303 = p_102014; ({ const Value t257304[] = {listed({listed({Value((-1.45)), Value((hy2_102020 + 0.1))}), listed({Value((-2.35)), Value((hy2_102020 + 0.02))}), listed({Value((-2.35)), Value((hy2_102020 - 0.03))}), listed({Value((-1.45)), Value((hy2_102020 - 0.03))})}), TX(1636)}; invoke(t257303, NM(221), SITE(169355), t257304, uint32_t(2)); }); });
}
if (truthy(load_102017)) {
(void)({ const Value t257305 = p_102014; ({ const Value t257306[] = {Value((-1.95)), Value((hy2_102020 - 0.02)), Value(function(w19092, "", 1, {what_102018, t_102015}, 2))}; invoke(t257305, NM(431), SITE(169356), t257306, uint32_t(3)); }); });
}
(void)({ const Value t257307 = p_102014; ({ const Value t257308[] = {Value((-0.1)), Value(0.72), Value(1.3), Value(0.42), TX(16632), G.INK13_5082, Value(0.06)}; invoke(t257307, NM(126), SITE(169357), t257308, uint32_t(7)); }); });
(void)({ const Value t257309 = p_102014; ({ const Value t257310[] = {Value(0.75), Value(0.95), Value(1.0), Value(0.85), Value(0.0), TX(210), Value(0.07)}; invoke(t257309, NM(126), SITE(169358), t257310, uint32_t(7)); }); });
(void)({ const Value t257311 = p_102014; ({ const Value t257312[] = {listed({listed({Value(0.72), Value(0.9)}), listed({Value(1.85), Value(0.9)}), listed({Value(1.75), Value(2.35)}), listed({Value(0.86), Value(2.35)})}), TX(16633), G.INK13_5082, Value(0.02)}; invoke(t257311, NM(221), SITE(169359), t257312, uint32_t(4)); }); });
(void)({ const Value t257313 = p_102014; ({ const Value t257314[] = {Value(0.72), Value(2.33), Value(1.16), Value(0.1), TX(16632), G.INK13_5082, Value(0.03)}; invoke(t257313, NM(126), SITE(169360), t257314, uint32_t(7)); }); });
(void)({ const Value t257315 = p_102014; ({ const Value t257316[] = {listed({listed({Value(0.42), Value(1.14)}), listed({Value(0.42), Value(1.75)})}), TX(210), Value(0.06)}; invoke(t257315, NM(255), SITE(169361), t257316, uint32_t(3)); }); });
(void)({ const Value t257317 = p_102014; ({ const Value t257318[] = {Value((-0.02)), Value(0.95), Value(0.07), lamp8_102021}; invoke(t257317, NM(112), SITE(169362), t257318, uint32_t(4)); }); });
(void)({ const Value t257319 = p_102014; ({ const Value t257320[] = {Value((-0.4)), Value(0.9), Value(1.4), listed({Value(255.0), Value(230.0), Value(160.0)}), Value(0.3)}; invoke(t257319, NM(314), SITE(169363), t257320, uint32_t(5)); }); });
for (Walk t257321(listed({listed({Value(0.08), Value(0.46)}), listed({Value(1.45), Value(0.8)})})); t257321.next();) { const Value t257322 = listOf(t257321.now()); Value x_102025 = element(t257322, 0.0); Value r_102026 = element(t257322, 1.0);
(void)({ const Value t257323 = p_102014; ({ const Value t257324[] = {x_102025, r_102026, Value(function(w19094, "", 1, {r_102026, t_102015}, 2))}; invoke(t257323, NM(431), SITE(169364), t257324, uint32_t(3)); }); });
}
return undefined;
}
// view 160686
Value w19110(const Call& c) { Globals& G = *now_; (void)c;   const double a2_102070 = num(c.fn->held_()[0]);  Value t_102076 = c[0]; 
return listed({Value((a2_102070 + 0.9)), Value(1.15), ({ const Value t257433[] = {Value(1.35), Value(1.6), ({ const Value t257434[] = {t_102076, Value(0.0), Value(5.0)}; call(G.S19_5083, undefined, t257434, uint32_t(3)); })}; call(G.mix25_5078, undefined, t257433, uint32_t(3)); })});
}
// at 160691
Value w19115(const Call& c) { (void)c;   const double a2_102083 = num(c.fn->held_()[0]); const Value z_102084 = c.fn->held_()[1];  Value t_102085 = c[0]; 
return made(SHAPE(1024), {listed({made(SHAPE(917), {TX(2873), Value((a2_102083 + 0.45)), Value(1.0), (less(t_102085, Value(3.4), 0) ? TX(941) : TX(959)), t_102085}), ({ const Value t257451 = z_102084; ({ const Value t257452[] = {t_102085}; invoke(t257451, NM(53), SITE(169429), t257452, uint32_t(1)); }); })})});
}
// function 162318
Value w19244(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102410 = c[0]; 
const Value t258026 = c2_102410; needObject(t258026); Value P14_102411 = get(t258026, NM(630), SITE(169854)); Value a2_102412 = get(P14_102411, NM(447), SITE(169855)); Value h4_102413 = ({ const Value t258027[] = {TX(2877), a2_102412}; construct(G.Way2_4924, t258027, uint32_t(2)); });
(void)({ const Value t258030 = ({ const Value t258028 = h4_102413; ({ const Value t258029[] = {add(a2_102412, Value(0.5)), Value(1.0), made(SHAPE(104), {TX(626)})}; invoke(t258028, NM(916), SITE(169856), t258029, uint32_t(3)); }); }); ({ const Value t258031[] = {Value((-1.0))}; invoke(t258030, NM(641), SITE(169857), t258031, uint32_t(1)); }); });
Value t0_102414 = get(h4_102413, NM(122), SITE(169858));
(void)({ const Value t258038 = ({ const Value t258036 = ({ const Value t258034 = ({ const Value t258032 = h4_102413; ({ const Value t258033[] = {TX(627), Value(4.4), made(SHAPE(104), {TX(626)})}; invoke(t258032, NM(920), SITE(169859), t258033, uint32_t(3)); }); }); ({ const Value t258035[] = {TX(762), Value(2.0)}; invoke(t258034, NM(920), SITE(169860), t258035, uint32_t(2)); }); }); ({ const Value t258037[] = {a2_102412}; invoke(t258036, NM(916), SITE(169861), t258037, uint32_t(1)); }); }); invoke(t258038, NM(75), SITE(169862), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(h4_102413, NM(122), SITE(169863)), listed({listed({Value(5.4), TX(2877), TX(16677)})}), ({ const Value t258039 = listed({Value(1.57), Value(3.67)}); ({ const Value t258040[] = {Value(function(w19245, "", 1, {t0_102414}, 2))}; invoke(t258039, NM(16), SITE(169864), t258040, uint32_t(1)); }); }), Value(function(w19246, "at", 1, {h4_102413, a2_102412, P14_102411}, 2))});
}
// function 162543
Value w19315(const Call& c) { (void)c;     Value c2_102606 = c[0]; 
return Value(!looseEqual(get(c2_102606, NM(457), SITE(170247)), null));
}
// say 162727
Value w19346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102654 = c[0]; Value t258662 = c[1]; if (t258662.undef()) t258662 = Value(object()); const Value t258663 = t258662; needObject(t258663); Value t258664 = get(t258663, NM(419), SITE(170370)); if (t258664.undef()) t258664 = TX(2877); Value room8_102655 = t258664; Value t258665 = get(t258663, NM(624), SITE(170371)); if (t258665.undef()) t258665 = Value(1.0); Value gain2_102656 = t258665; Value t258666 = get(t258663, NM(738), SITE(170372)); if (t258666.undef()) t258666 = Value(0.0); Value pan3_102657 = t258666; Value t258667 = get(t258663, NM(542), SITE(170373)); if (t258667.undef()) t258667 = Value(0.0); Value behind6_102658 = t258667; Value as_102659 = get(t258663, NM(2163), SITE(170374)); Value t258668 = get(t258663, NM(854), SITE(170375)); if (t258668.undef()) t258668 = Value(0.0); Value wait_102660 = t258668; 
Value x_102661 = get(self, NM(1986), SITE(170376)); Value k_102662 = ({ const Value t258669 = self; ({ const Value t258670[] = {id_102654, as_102659}; invoke(t258669, NM(3956), SITE(170377), t258670, uint32_t(2)); }); }); Value g_102663 = ({ const Value t258671 = self; invoke(t258671, NM(624), SITE(170378), nullptr, uint32_t(0)); });
(void)({ const Value t258672 = null; set(self, NM(1642), t258672, SITE(170379)); t258672; });
if (truthy(({ const Value t258690 = ({ const Value t258678 = ({ const Value t258677 = ({ const Value t258676 = ({ const Value t258673 = x_102661; !truthy(t258673) ? t258673 : g_102663; }); !truthy(t258676) ? t258676 : Value(!truthy(({ const Value t258674 = self; ({ const Value t258675[] = {k_102662}; invoke(t258674, NM(57), SITE(170380), t258675, uint32_t(1)); }); }))); }); !truthy(t258677) ? t258677 : get(self, NM(2692), SITE(170381)); }); !truthy(t258678) ? t258678 : Value(!truthy(get(self, NM(16), SITE(170382)))); }); truthy(t258690) ? t258690 : ({ const Value t258689 = ({ const Value t258686 = ({ const Value t258683 = ({ const Value t258682 = ({ Value t258680; t258680 = element(({ const Value t258681 = get(self, NM(16), SITE(170383)); if (t258681.none()) goto L258679; get(t258681, NM(3571), SITE(170384)); }), k_102662); L258679: t258680; }); !truthy(t258682) ? t258682 : x_102661; }); !truthy(t258683) ? t258683 : g_102663; }); !truthy(t258686) ? t258686 : Value(!truthy(({ const Value t258684 = self; ({ const Value t258685[] = {k_102662}; invoke(t258684, NM(57), SITE(170385), t258685, uint32_t(1)); }); }))); }); !truthy(t258689) ? t258689 : Value(({ Value t258688 = get(self, NM(1556), SITE(170386)); less(t258688, ({ const Value t258687 = global(NM(511), SITE(170387)); invoke(t258687, NM(937), SITE(170388), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at14_102664 = ({ Value t258692 = ({ const Value t258691 = global(NM(511), SITE(170389)); invoke(t258691, NM(937), SITE(170390), nullptr, uint32_t(0)); }); add(t258692, Value((num(wait_102660) * 1000.0))); });
(void)({ const Value t258693 = made(SHAPE(2644), {id_102654, made(SHAPE(2645), {room8_102655, gain2_102656, pan3_102657, behind6_102658, as_102659}), at14_102664, add(at14_102664, Value(2000.0))}); set(self, NM(1642), t258693, SITE(170391)); t258693; });
Value p_102665 = ({ Value t258695; t258695 = element(element(({ const Value t258696 = get(self, NM(16), SITE(170392)); if (t258696.none()) goto L258694; get(t258696, NM(3571), SITE(170393)); }), k_102662), 5.0); L258694: t258695; });
if ((!looseEqual(p_102665, null) && !truthy(element(get(self, NM(921), SITE(170394)), p_102665)))) {
(void)({ const Value t258697 = self; ({ const Value t258698[] = {x_102661, listed({element(get(get(self, NM(16), SITE(170395)), NM(907), SITE(170396)), p_102665)})}; invoke(t258697, NM(567), SITE(170397), t258698, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_102661) || !equal(get(x_102661, NM(520), SITE(170398)), TX(13991))) || !truthy(g_102663)) || !less(gain2_102656, Value(0.0), 1)) || !truthy(({ const Value t258699 = self; ({ const Value t258700[] = {k_102662}; invoke(t258699, NM(57), SITE(170399), t258700, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t258702 = listOf(element(get(get(self, NM(16), SITE(170400)), NM(3571), SITE(170401)), k_102662)); Value at14_102666 = element(t258702, 0.0); Value len2_102667 = element(t258702, 1.0); Value t258703 = element(t258702, 5.0); if (t258703.undef()) t258703 = Value(0.0); Value part_102668 = t258703; Value P14_102669 = element(get(self, NM(3955), SITE(170402)), part_102668); Value b_102670 = ({ const Value t258704 = x_102661; ({ const Value t258705[] = {get(P14_102669, NM(3955), SITE(170403)), at14_102666, len2_102667}; invoke(t258704, NM(3201), SITE(170404), t258705, uint32_t(3)); }); });
if (!truthy(b_102670)) {
return Value(0.0);
}
Value who4_102671 = ({ const Value t258706 = element(element(get(get(self, NM(16), SITE(170405)), NM(3571), SITE(170406)), k_102662), 6.0); truthy(t258706) ? t258706 : element(id_102654, 0.0); });
(void)({ const Value t258707 = self; ({ const Value t258708[] = {who4_102671}; invoke(t258707, NM(2374), SITE(170407), t258708, uint32_t(1)); }); });
Value s2_102672 = ({ const Value t258709 = x_102661; invoke(t258709, NM(3642), SITE(170408), nullptr, uint32_t(0)); }); Value v_102673 = ({ const Value t258710 = x_102661; invoke(t258710, NM(3637), SITE(170409), nullptr, uint32_t(0)); });
(void)({ const Value t258711 = b_102670; set(s2_102672, NM(1659), t258711, SITE(170410)); t258711; });
(void)({ Value t258716 = get(v_102673, NM(624), SITE(170411)); ({ const double t258715 = ({ Value t258714 = ({ const Value t258712[] = {gain2_102656, Value(0.0), Value(2.0)}; call(G.lim7_5181, undefined, t258712, uint32_t(3)); }); (num(t258714) * (1.0 - (0.35 * num(({ const Value t258713[] = {behind6_102658, Value(0.0), Value(1.0)}; call(G.lim7_5181, undefined, t258713, uint32_t(3)); }))))); }); set(t258716, NM(495), Value(t258715), SITE(170412)); t258715; }); });
Value e_102674 = s2_102672;
if (less(behind6_102658, Value(0.0), 1)) {
{
Value l_102677 = ({ const Value t258717 = x_102661; invoke(t258717, NM(3638), SITE(170413), nullptr, uint32_t(0)); });
(void)({ const Value t258718 = TX(13989); set(l_102677, NM(89), t258718, SITE(170414)); t258718; });
(void)({ Value t258721 = get(l_102677, NM(3639), SITE(170415)); ({ const double t258720 = ((7000.0 * (1.0 - num(({ const Value t258719[] = {behind6_102658, Value(0.0), Value(1.0)}; call(G.lim7_5181, undefined, t258719, uint32_t(3)); })))) + 1300.0); set(t258721, NM(495), Value(t258720), SITE(170416)); t258720; }); });
(void)({ const Value t258722 = s2_102672; ({ const Value t258723[] = {l_102677}; invoke(t258722, NM(3629), SITE(170417), t258723, uint32_t(1)); }); });
(void)(e_102674 = l_102677);
}
}
for (Walk t258724(listed({listed({TX(16707), Value(220.0), element(({ const Value t258726[] = {room8_102655}; call(G.tone2_5187, undefined, t258726, uint32_t(1)); }), 0.0)}), listed({TX(16708), Value(2600.0), element(({ const Value t258727[] = {room8_102655}; call(G.tone2_5187, undefined, t258727, uint32_t(1)); }), 1.0)})})); t258724.next();) { const Value t258725 = listOf(t258724.now()); Value type_102678 = element(t258725, 0.0); Value f3_102679 = element(t258725, 1.0); Value db5_102680 = element(t258725, 2.0);
if (truthy(get(x_102661, NM(3638), SITE(170418)))) {
{
Value l_102681 = ({ const Value t258728 = x_102661; invoke(t258728, NM(3638), SITE(170419), nullptr, uint32_t(0)); });
(void)({ const Value t258729 = type_102678; set(l_102681, NM(89), t258729, SITE(170420)); t258729; });
(void)({ const Value t258730 = f3_102679; set(get(l_102681, NM(3639), SITE(170421)), NM(495), t258730, SITE(170422)); t258730; });
if (truthy(get(l_102681, NM(624), SITE(170423)))) {
{
(void)({ const Value t258731 = db5_102680; set(get(l_102681, NM(624), SITE(170424)), NM(495), t258731, SITE(170425)); t258731; });
if (equal(type_102678, TX(16708))) {
(void)({ const Value t258732 = self; ({ const Value t258733[] = {get(l_102681, NM(624), SITE(170426)), db5_102680, add(get(x_102661, NM(3619), SITE(170427)), Value(Jmax(0.0, num(wait_102660)))), len2_102667}; invoke(t258732, NM(363), SITE(170428), t258733, uint32_t(4)); }); });
}
}
}
(void)({ const Value t258734 = e_102674; ({ const Value t258735[] = {l_102681}; invoke(t258734, NM(3629), SITE(170429), t258735, uint32_t(1)); }); });
(void)(e_102674 = l_102681);
}
}
}
(void)({ const Value t258736 = e_102674; ({ const Value t258737[] = {v_102673}; invoke(t258736, NM(3629), SITE(170430), t258737, uint32_t(1)); }); });
Value to_102675 = ({ const Value t258738 = self; ({ const Value t258739[] = {room8_102655}; invoke(t258738, NM(419), SITE(170431), t258739, uint32_t(1)); }); });
if (truthy(get(x_102661, NM(3647), SITE(170432)))) {
{
Value p_102682 = ({ const Value t258740 = x_102661; invoke(t258740, NM(3647), SITE(170433), nullptr, uint32_t(0)); });
(void)({ Value t258743 = get(p_102682, NM(738), SITE(170434)); ({ const double t258742 = (num(({ const Value t258741[] = {pan3_102657, Value((-1.0)), Value(1.0)}; call(G.lim7_5181, undefined, t258741, uint32_t(3)); })) * 0.7); set(t258743, NM(495), Value(t258742), SITE(170435)); t258742; }); });
(void)({ const Value t258744 = v_102673; ({ const Value t258745[] = {p_102682}; invoke(t258744, NM(3629), SITE(170436), t258745, uint32_t(1)); }); });
(void)({ const Value t258746 = p_102682; ({ const Value t258747[] = {get(self, NM(585), SITE(170437))}; invoke(t258746, NM(3629), SITE(170438), t258747, uint32_t(1)); }); });
}
} else {
(void)({ const Value t258748 = v_102673; ({ const Value t258749[] = {get(self, NM(585), SITE(170439))}; invoke(t258748, NM(3629), SITE(170440), t258749, uint32_t(1)); }); });
}
(void)({ const Value t258750 = v_102673; ({ const Value t258751[] = {to_102675}; invoke(t258750, NM(3629), SITE(170441), t258751, uint32_t(1)); }); });
Value q2_102676 = made(SHAPE(2646), {s2_102672, v_102673});
(void)({ const Value t258752 = get(self, NM(101), SITE(170442)); ({ const Value t258753[] = {who4_102671, q2_102676}; invoke(t258752, NM(179), SITE(170443), t258753, uint32_t(2)); }); });
(void)({ const Value t258754 = Value(function(w19347, "", 0, {who4_102671, q2_102676, v_102673, self}, 2)); set(s2_102672, NM(3649), t258754, SITE(170444)); t258754; });
(void)({ const Value t258755 = s2_102672; ({ const Value t258756[] = {(less(wait_102660, Value(0.0), 1) ? add(get(x_102661, NM(3619), SITE(170445)), wait_102660) : Value(0.0))}; invoke(t258755, NM(930), SITE(170446), t258756, uint32_t(1)); }); });
return len2_102667;
}
 catch (Thrown& t258701) { (void)t258701; Value e_102683 = t258701.v;
(void)({ const Value t258757 = global(NM(2276), SITE(170447)); ({ const Value t258758[] = {TX(14120), id_102654, e_102683}; invoke(t258757, NM(36), SITE(170448), t258758, uint32_t(3)); }); });
return Value(0.0);
} }
}
// ctx 163501
Value w19433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2659), {get(self, NM(445), SITE(171370)), get(self, NM(425), SITE(171371)), get(get(self, NM(167), SITE(171372)), NM(115), SITE(171373)), ({ const Value t259704 = get(get(self, NM(551), SITE(171374)), NM(1019), SITE(171375)); truthy(t259704) ? t259704 : Value(0.0); }), get(get(self, NM(167), SITE(171376)), NM(908), SITE(171377))});
}
// function 163903
Value w19508(const Call& c) { (void)c;     Value p2_103172 = c[0]; 
(void)({ const Value t260534 = p2_103172; ({ const Value t260535[] = {TX(16750), Value(0.0), TX(16751), Value(0.01)}; invoke(t260534, NM(217), SITE(172217), t260535, uint32_t(4)); }); });
(void)({ const Value t260536 = p2_103172; ({ const Value t260537[] = {TX(16752), Value(0.0), Value((-0.015)), Value(0.06), TX(16753)}; invoke(t260536, NM(122), SITE(172218), t260537, uint32_t(5)); }); });
return undefined;
}
// function 164021
Value w19543(const Call& c) { (void)c;   const Value id_103228 = c.fn->held_()[0];  Value q2_103234 = c[0]; 
return Value(({ Value t260767 = get(q2_103234, NM(49), SITE(172444)); equal(t260767, Value(num(id_103228))); }));
}
// function 164753
Value w19657(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_103523 = c[0]; 
return ({ const Value t261436 = G.Film_5272; ({ const Value t261437[] = {q2_103523, ({ const Value t261438 = self; ({ const Value t261439[] = {q2_103523}; invoke(t261438, NM(928), SITE(172992), t261439, uint32_t(1)); }); })}; invoke(t261436, NM(2894), SITE(172993), t261437, uint32_t(2)); }); });
}
// end 165248
Value w19726(const Call& c) { (void)c;     Value l_103832 = c[0]; 
return ({ Value t262092 = get(({ const Value t262088 = l_103832; ({ const Value t262089[] = {Value((-1.0))}; invoke(t262088, NM(53), SITE(173335), t262089, uint32_t(1)); }); }), NM(235), SITE(173336)); add(t262092, Value((num(lengthOf(get(({ const Value t262090 = l_103832; ({ const Value t262091[] = {Value((-1.0))}; invoke(t262090, NM(53), SITE(173337), t262091, uint32_t(1)); }); }), NM(1383), SITE(173338)), SITE(173339))) / 2.0))); });
}
// box10 165979
Value f19819(Value a2_104170, Value b_104171, Value c3_104172, Value d_104173, Value col_104174, Value x_104152) { Globals& G = *now_; 
(void)({ const Value t263230 = col_104174; set(x_104152, NM(25), t263230, SITE(174284)); t263230; });
(void)({ const Value t263231 = x_104152; ({ const Value t263232[] = {a2_104170, b_104171, c3_104172, d_104173}; invoke(t263231, NM(44), SITE(174285), t263232, uint32_t(4)); }); });
(void)({ const Value t263233 = G.INK17_5335; set(x_104152, NM(158), t263233, SITE(174286)); t263233; });
(void)({ const double t263234 = 1.0; set(x_104152, NM(162), Value(t263234), SITE(174287)); t263234; });
(void)({ const Value t263235 = x_104152; ({ const Value t263236[] = {a2_104170, b_104171, c3_104172, d_104173}; invoke(t263235, NM(361), SITE(174288), t263236, uint32_t(4)); }); });
return undefined;
}
// calendar 166255
Value w19836(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263619 = self; needObject(t263619); Value x_104329 = get(t263619, NM(7), SITE(174654)); Value L3_104330 = get(t263619, NM(171), SITE(174655)); Value T4_104331 = get(t263619, NM(828), SITE(174656)); Value c2_104332 = get(L3_104330, NM(1118), SITE(174657)); Value k_104333 = get(c2_104332, NM(4), SITE(174658)); Value p_104334 = ({ const Value t263620[] = {x_104329, k_104333}; construct(G.Pen5_5333, t263620, uint32_t(2)); }); Value on13_104335 = (equal(get(self, NM(101), SITE(174660)), TX(3006)) ? get(self, NM(122), SITE(174659)) : Value((-1.0))); double z_104336 = (num(k_104333) * num(get(get(self, NM(1341), SITE(174661)), NM(77), SITE(174662))));
(void)({ const Value t263621 = p_104334; ({ const Value t263622[] = {add(get(c2_104332, NM(7), SITE(174663)), Value(2.0)), add(get(c2_104332, NM(8), SITE(174664)), Value(4.0)), Value(function(w19837, "", 1, {}, 2))}; invoke(t263621, NM(53), SITE(174665), t263622, uint32_t(3)); }); });
(void)({ const Value t263623 = p_104334; ({ const Value t263624[] = {get(c2_104332, NM(7), SITE(174666)), get(c2_104332, NM(8), SITE(174667)), Value(function(w19838, "", 1, {Value(z_104336), on13_104335, T4_104331, self}, 2))}; invoke(t263623, NM(53), SITE(174668), t263624, uint32_t(3)); }); });
return undefined;
}
// n0 166400
Value f19858(double s2_104447) { Globals& G = *now_; 
return (truthy(s2_104447) ? add(element(G.LOTTIME_5331, (s2_104447 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 166888
Value w19937(const Call& c) { (void)c;   const Value w_104687 = c.fn->held_()[0]; const Value h4_104688 = c.fn->held_()[1];  Value __104692 = c[0]; Value j_104693 = c[1]; 
return listed({Value(({ double t264509 = (num(w_104687) / 2.0); (t264509 - ((num(add(j_104693, Value(1.0))) * num(w_104687)) / 13.0)); })), Value(({ double t264510 = (-num(h4_104688)); (t264510 + (truthy(Jmod(num(j_104693), 2.0)) ? 0.004 : 0.0)); }))});
}
// function 167198
Value w19977(const Call& c) { Globals& G = *now_; (void)c;   const Value e_104867 = c.fn->held_()[0];  const Value t265023 = listOf(c[0]); Value q2_104872 = element(t265023, 0.0); Value r_104873 = element(t265023, 1.0); 
return Value(Jround(num(({ const Value t265024[] = {q2_104872, r_104873, e_104867}; call(G.mix37_5388, undefined, t265024, uint32_t(3)); }))));
}
// function 167203
Value w19980(const Call& c) { (void)c;     Value q2_104887 = c[0]; 
return Value((less(element(q2_104887, 0.0), Value(0.0), 1) && less(element(q2_104887, 0.0), Value(2.2), 0)));
}
// board8 167519
Value w20023(const Call& c) { Globals& G = *now_; (void)c;     Value p_105106 = c[0]; Value w_105107 = c[1]; Value h4_105108 = c[2]; Value t265426 = c[3]; if (t265426.undef()) t265426 = Value(0.0); Value y_105109 = t265426; 
(void)({ const Value t265427 = p_105106; ({ const Value t265428[] = {Value((-0.05)), Value((num(y_105109) - 0.05)), add(w_105107, Value(0.1)), add(h4_105108, Value(0.1)), TX(17293), Value(0.0)}; invoke(t265427, NM(126), SITE(175801), t265428, uint32_t(6)); }); });
{ double i_105110 = 0.0;
for (; ({ double t265430 = (i_105110 * 0.19); less(Value(t265430), add(h4_105108, Value(0.1)), 0); }); (i_105110 = (i_105110 + 1.0))) {
{
(void)({ const Value t265431 = p_105106; ({ const Value t265432[] = {listed({listed({Value(0.0), add(y_105109, Value((i_105110 * 0.19)))}), listed({w_105107, add(y_105109, Value((i_105110 * 0.19)))})}), TX(17294), Value(0.004)}; invoke(t265431, NM(183), SITE(175802), t265432, uint32_t(3)); }); });
{ double n3_105111 = 0.0;
for (; (n3_105111 < 9.0); (n3_105111 = (n3_105111 + 1.0))) {
{
double a2_105112 = (num(({ const Value t265434[] = {Value(i_105110), Value(n3_105111)}; call(G.hash_224, undefined, t265434, uint32_t(2)); })) * num(w_105107)); Value b_105113 = ({ Value t265436 = add(add(y_105109, Value((i_105110 * 0.19))), Value(0.02)); add(t265436, Value((0.15 * num(({ const Value t265435[] = {Value(i_105110), Value(n3_105111), Value(2.0)}; call(G.hash_224, undefined, t265435, uint32_t(3)); }))))); });
(void)({ const Value t265437 = p_105106; ({ const Value t265438[] = {listed({listed({Value(a2_105112), b_105113}), listed({Value(((a2_105112 + 0.1) + (0.2 * num(({ const Value t265439[] = {Value(i_105110), Value(n3_105111), Value(3.0)}; call(G.hash_224, undefined, t265439, uint32_t(3)); }))))), add(b_105113, Value(0.004))})}), TX(17295), Value(0.0025)}; invoke(t265437, NM(183), SITE(175803), t265438, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// live 167931
Value w20088(const Call& c) { Globals& G = *now_; (void)c;     Value p_105294 = c[0]; Value t_105295 = c[1]; 
Value u_105296 = ({ const Value t265898[] = {t_105295, Value(2.6), Value(3.6)}; call(G.st3_5365, undefined, t265898, uint32_t(3)); }); Value v_105297 = ({ const Value t265899[] = {t_105295, Value(4.0), Value(4.8)}; call(G.st3_5365, undefined, t265899, uint32_t(3)); }); Value x_105298 = ({ const Value t265900[] = {Value(3.05), Value(2.35), u_105296}; call(G.mix38_5410, undefined, t265900, uint32_t(3)); });
(void)({ const Value t265901[] = {p_105294, x_105298, TX(17364), made(SHAPE(2742), {t_105295, Value((less(t_105295, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_105295, Value(2.5), 0) ? made(SHAPE(1363), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_105295, Value(5.0), 0) ? made(SHAPE(1363), {listed({({ const Value t265902[] = {Value(0.3), Value(0.46), v_105297}; call(G.mix38_5410, undefined, t265902, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1374), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t265903[] = {Value((num(t_105295) * 5.0))}; call(G.sin9_5413, undefined, t265903, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t265904[] = {Value((num(t_105295) * 2.0))}; call(G.sin9_5413, undefined, t265904, uint32_t(1)); }))))})))})}; call(G.man2_5418, undefined, t265901, uint32_t(4)); });
(void)({ const Value t265905[] = {p_105294, Value(5.0), Value(0.6)}; call(G.bar2_5437, undefined, t265905, uint32_t(3)); });
(void)({ const Value t265906[] = {p_105294, Value(0.75)}; call(G.till_5438, undefined, t265906, uint32_t(2)); });
if (less(t_105295, Value(2.5), 0)) {
(void)({ const Value t265907[] = {p_105294, Value(3.5), Value(1.09), TX(1738)}; call(G.cup3_5428, undefined, t265907, uint32_t(4)); });
} else {
if (less(t_105295, Value(4.8), 0)) {
(void)({ const Value t265908[] = {p_105294, Value((num(x_105298) - num(({ const Value t265909[] = {Value(0.32), Value(0.48), v_105297}; call(G.mix38_5410, undefined, t265909, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_105297))))), TX(1738)}; call(G.cup3_5428, undefined, t265908, uint32_t(4)); });
}
}
Value c2_105299 = (less(t_105295, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t265910(({ Arr* t265911 = array(2); spread(t265911, c2_105299); t265911->push(Value(1.66)); Value{t265911}; })); t265910.next();) { Value a2_105300 = t265910.now();
(void)({ const Value t265912[] = {p_105294, a2_105300, Value(0.99), TX(1738)}; call(G.cup3_5428, undefined, t265912, uint32_t(4)); });
}
for (Walk t265913(({ Arr* t265914 = array(2); spread(t265914, c2_105299); t265914->push(Value(1.66)); Value{t265914}; })); t265913.next();) { Value a2_105301 = t265913.now();
(void)({ const Value t265915[] = {p_105294, t_105295, a2_105301, Value(1.12)}; call(G.steam3_5426, undefined, t265915, uint32_t(4)); });
}
return undefined;
}
// function 168090
Value w20110(const Call& c) { (void)c;   const Value x_105357 = c.fn->held_()[0]; const double r_105358 = num(c.fn->held_()[1]); const Value t_105356 = c.fn->held_()[2];  Value p2_105360 = c[0]; 
(void)({ const Value t266090 = p2_105360; ({ const Value t266091[] = {Value(0.0), Value(0.0), Value(function(w20111, "", 1, {}, 2)), Value(({ double t266092 = ((-num(x_105357)) / r_105358); (t266092 * (less(t_105356, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t266090, NM(431), SITE(176089), t266091, uint32_t(4)); }); });
return undefined;
}
// box 168214
Value w20130(const Call& c) { (void)c;     Value q2_105409 = c[0]; 
return made(SHAPE(2732), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4409), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(468), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(3930), Value((-10.0)), Value(0.2)})}), Value(function(w20131, "back", 3, {}, 2)), Value(function(w20135, "live", 2, {}, 2))});
}
// van 168401
Value w20162(const Call& c) { (void)c;     Value q2_105493 = c[0]; 
return made(SHAPE(2726), {Value(9.4), Value(8.6), listed({TX(1799), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(977), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1031), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4409), Value((-11.0)), Value(0.3)})}), Value(function(w20163, "live", 2, {}, 2))});
}
// tint 168415
Value w20167(const Call& c) { (void)c;     Value c2_105501 = c[0]; 
return c2_105501;
}
// function 168751
Value w20226(const Call& c) { (void)c;   const Value E2_105653 = c.fn->held_()[0]; const Value t_105655 = c.fn->held_()[1];  Value p2_105659 = c[0]; 
return ({ const Value t267003 = E2_105653; ({ const Value t267004[] = {p2_105659, t_105655}; invoke(t267003, NM(787), SITE(176510), t267004, uint32_t(2)); }); });
}
// sleeve 168783
Value w20229(const Call& c) { (void)c;     Value p_105663 = c[0]; Value q2_105664 = c[1]; Value c2_105665 = c[2]; Value w_105666 = c[3]; 
return ({ const Value t267010 = p_105663; ({ const Value t267011[] = {q2_105664, c2_105665, w_105666}; invoke(t267010, NM(255), SITE(176514), t267011, uint32_t(3)); }); });
}
// thistle 169177
Value w20261(const Call& c) { (void)c;     Value p_105832 = c[0]; Value a2_105833 = c[1]; Value b_105834 = c[2]; Value t267270 = c[3]; if (t267270.undef()) t267270 = Value(1.0); Value s2_105835 = t267270; 
return ({ const Value t267271 = p_105832; ({ const Value t267272[] = {a2_105833, b_105834, Value(function(w20262, "", 1, {}, 2)), Value(0.0), s2_105835}; invoke(t267271, NM(431), SITE(176625), t267272, uint32_t(5)); }); });
}
// function 169464
Value w20312(const Call& c) { Globals& G = *now_; (void)c;     Value p_105986 = c[0]; Value w_105987 = c[1]; Value h4_105988 = c[2]; 
(void)({ const Value t267685[] = {p_105986, w_105987, add(h4_105988, Value(0.1)), Value((-0.05))}; call(G.board8_5440, undefined, t267685, uint32_t(4)); });
(void)({ const Value t267686 = p_105986; ({ const Value t267687[] = {Value(0.2), Value(0.02), Value(function(w20313, "", 1, {}, 2)), Value(0.05)}; invoke(t267686, NM(431), SITE(176848), t267687, uint32_t(4)); }); });
(void)({ const Value t267688 = p_105986; ({ const Value t267689[] = {Value(0.1), Value(0.2), Value(function(w20314, "", 1, {}, 2))}; invoke(t267688, NM(431), SITE(176849), t267689, uint32_t(3)); }); });
(void)({ const Value t267690 = p_105986; ({ const Value t267691[] = {Value(0.075), Value(0.06), Value(function(w20315, "", 1, {}, 2)), Value(0.3)}; invoke(t267690, NM(431), SITE(176850), t267691, uint32_t(4)); }); });
return undefined;
}
// function 169481
Value w20314(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105992 = c[0]; 
(void)({ const Value t267714 = p2_105992; ({ const Value t267715[] = {Value(0.0), Value(0.0), Value(0.085), TX(17158), G.INK21_5463, Value(0.002)}; invoke(t267714, NM(112), SITE(176858), t267715, uint32_t(6)); }); });
(void)({ const Value t267716 = p2_105992; ({ const Value t267717[] = {Value(0.0), Value(0.0), Value(0.068), TX(17293), G.INK21_5463, Value(0.001)}; invoke(t267716, NM(112), SITE(176859), t267717, uint32_t(6)); }); });
(void)({ const Value t267718 = p2_105992; ({ const Value t267719[] = {Value((-0.03)), Value((-0.03)), Value(0.06), Value(0.05), TX(4473), G.INK21_5463, Value(0.002)}; invoke(t267718, NM(126), SITE(176860), t267719, uint32_t(7)); }); });
(void)({ const Value t267720 = p2_105992; ({ const Value t267721[] = {Value((-0.022)), Value((-0.012)), Value(0.044), Value(0.016), TX(16872), Value(0.0)}; invoke(t267720, NM(126), SITE(176861), t267721, uint32_t(6)); }); });
return undefined;
}
// clockhand 170407
Value w20467(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106377 = c[0]; 
return ({ const Value t268938[] = {Value(0.86), Value(0.0), Value(function(w20468, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(158.0), Value(144.0), Value(134.0)}), listed({listed({Value(0.36), Value(0.36), Value(0.5), Value(0.42), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.6)})}), (equal(get(q2_106377, NM(917), SITE(177383)), TX(9)) ? listed({listed({Value(1.0), TX(4397), Value((-14.0)), Value(0.5)}), listed({Value(2.2), TX(4401), Value((-4.0)), Value(0.5)})}) : listed({listed({Value(0.6), TX(4401), Value((-8.0)), Value(0.5)}), listed({Value(1.6), TX(4401), Value((-8.0)), Value(0.5)}), listed({Value(2.6), TX(4401), Value((-8.0)), Value(0.5)}), listed({Value(3.6), TX(4401), Value((-8.0)), Value(0.5)})})), Value(function(w20469, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t268938, uint32_t(4)); });
}
// live 170438
Value w20478(const Call& c) { Globals& G = *now_; (void)c;     Value p_106409 = c[0]; Value t_106410 = c[1]; Value q3_106411 = c[2]; 
bool away3_106412 = (equal(get(q3_106411, NM(917), SITE(177407)), TX(14795)) && less(({ const Value t268991[] = {q3_106411, t_106410}; call(G.now3_5512, undefined, t268991, uint32_t(2)); }), Value(0.4), 1)); Value b_106413 = add(({ const Value t268992[] = {q3_106411, Value(1.9)}; call(G.pit2_5510, undefined, t268992, uint32_t(2)); }), Value(0.06));
if (away3_106412) {
(void)({ const Value t268993 = p_106409; ({ const Value t268994[] = {Value(0.1), Value(((num(get(q3_106411, NM(200), SITE(177408))) * 0.3) - 0.04)), Value(function(w20479, "", 1, {}, 2))}; invoke(t268993, NM(431), SITE(177409), t268994, uint32_t(3)); }); });
}
(void)f5983(p_106409, TX(2453), (away3_106412 ? 0.74 : 0.4), b_106413, 1.9, made(SHAPE(2825), {t_106410, TX(2111), Value((away3_106412 ? (-1.0) : 1.0)), Value(((({ Value t268998 = ({ Value t268996; t268996 = ({ const Value t268997 = get(q3_106411, NM(457), SITE(177410)); if (t268997.none()) goto L268995; get(t268997, NM(1996), SITE(177411)); }); L268995: t268996; }); !equal(t268998, ({ 0.0; undefined; })); }) && !away3_106412) ? 0.06 : 0.0)), ({ const Value t268999 = q3_106411; ({ const Value t269000[] = {TX(2453), t_106410}; invoke(t268999, NM(2281), SITE(177412), t269000, uint32_t(2)); }); }), (truthy(get(q3_106411, NM(917), SITE(177413))) ? TX(2) : TX(4645)), (away3_106412 ? TX(2) : (((Jmod(num(t_106410), 9.0) > 6.6) && (Jmod(num(t_106410), 9.0) < 7.4)) ? TX(4626) : TX(2))), Value((!truthy(get(q3_106411, NM(917), SITE(177414))) && !truthy(get(q3_106411, NM(523), SITE(177415))))), Value(0.4)}));
return undefined;
}
// live 171068
Value w20613(const Call& c) { Globals& G = *now_; (void)c;     Value p_106831 = c[0]; Value t_106832 = c[1]; Value q3_106833 = c[2]; 
double j_106834 = (truthy(get(q3_106833, NM(523), SITE(177884))) ? 0.0 : ({ double t270028 = (std::fabs(num(({ const Value t270026[] = {Value((num(t_106832) * 7.0))}; call(G.sin11_5466, undefined, t270026, uint32_t(1)); }))) * 0.012); (t270028 * (0.6 + (0.4 * num(({ const Value t270027[] = {Value((num(t_106832) * 0.9))}; call(G.sin11_5466, undefined, t270027, uint32_t(1)); }))))); }));
(void)({ double t270032 = ((num(({ const Value t270029[] = {q3_106833, Value(1.2)}; call(G.pit2_5510, undefined, t270029, uint32_t(2)); })) - 0.12) + j_106834); f5983(p_106831, TX(2453), 0.54, Value(t270032), 1.2, made(SHAPE(2849), {t_106832, TX(919), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4673), TX(4673), Value(function(w20614, "what", 1, {}, 2)), TX(4646), ((Jmod(num(t_106832), 5.0) < 3.0) ? TX(4626) : TX(2)), Value((-0.12)), Value(1.0), ({ const Value t270030 = q3_106833; ({ const Value t270031[] = {TX(2453), t_106832}; invoke(t270030, NM(2281), SITE(177885), t270031, uint32_t(2)); }); }), Value(!truthy(get(q3_106833, NM(523), SITE(177886)))), Value(0.0)})); });
(void)({ const Value t270033 = p_106831; ({ const Value t270034[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_106833, NM(200), SITE(177887))) * 0.16)), TX(17901), G.INK21_5463, Value(0.0), Value(0.005)}; invoke(t270033, NM(126), SITE(177888), t270034, uint32_t(8)); }); });
(void)({ const Value t270035 = p_106831; ({ const Value t270036[] = {Value((-0.1)), Value(((num(get(q3_106833, NM(200), SITE(177889))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(234), Value(0.0)}; invoke(t270035, NM(126), SITE(177890), t270036, uint32_t(6)); }); });
return undefined;
}
// busy 171198
Value w20641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(217), SITE(177980))) && !truthy(get(self, NM(1726), SITE(177981)))) && !truthy(get(self, NM(523), SITE(177982)))) && less(get(self, NM(1858), SITE(177983)), Value(45.0), 0)));
}
// put 171427
Value w20669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_107011 = c[0]; Value S37_107012 = c[1]; 
Value x_107013 = ({ const Value t270543 = get(self, NM(3520), SITE(178299)); invoke(t270543, NM(1986), SITE(178300), nullptr, uint32_t(0)); });
(void)({ const Value t270544 = art2_107011; ({ const Value t270545[] = {made(SHAPE(2859), {({ const Value t270546 = listed({get(S37_107012, NM(49), SITE(178301)), get(S37_107012, NM(179), SITE(178302)), get(get(x_107013, NM(77), SITE(178303)), NM(106), SITE(178304)), get(x_107013, NM(115), SITE(178305)), get(get(get(x_107013, NM(77), SITE(178306)), NM(1978), SITE(178307)), NM(75), SITE(178308))}); invoke(t270546, NM(17), SITE(178309), nullptr, uint32_t(0)); }), get(S37_107012, NM(179), SITE(178310)), get(S37_107012, NM(49), SITE(178311)), get(x_107013, NM(115), SITE(178312)), ({ const Value t270547 = self; ({ const Value t270548[] = {S37_107012}; invoke(t270547, NM(907), SITE(178313), t270548, uint32_t(1)); }); }), x_107013, ({ const Value t270549 = get(self, NM(3520), SITE(178314)); invoke(t270549, NM(844), SITE(178315), nullptr, uint32_t(0)); }), get(S37_107012, NM(1933), SITE(178316))})}; invoke(t270544, NM(448), SITE(178317), t270545, uint32_t(1)); }); });
return undefined;
}
// function 171895
Value w20744(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_107121 = c[0]; 
return Value(({ Value t271208 = get(x_107121, NM(49), SITE(179034)); equal(t271208, get(self, NM(101), SITE(179035))); }));
}
// function 172154
Value w20820(const Call& c) { (void)c;     Value f3_107291 = c[0]; 
return Value(!equal(element(f3_107291, 0.0), TX(3646)));
}
// function 172157
Value w20823(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_107297 = c[0]; 
return glue({TX(18207), Value((num(({ const Value t271900 = get(self, NM(74), SITE(179782)); ({ const Value t271901[] = {c2_107297}; invoke(t271900, NM(2), SITE(179783), t271901, uint32_t(1)); }); })) - 1.0)), TX(13916), (truthy(get(c2_107297, NM(852), SITE(179784))) ? TX(13917) : TX(2)), TX(13923), ({ const Value t271902[] = {get(c2_107297, NM(1948), SITE(179785))}; call(G.h3_5539, undefined, t271902, uint32_t(1)); }), (truthy(({ const Value t271904[] = {c2_107297}; call(G.sum4_5542, undefined, t271904, uint32_t(1)); })) ? glue({TX(18082), ({ const Value t271903[] = {c2_107297}; call(G.sum4_5542, undefined, t271903, uint32_t(1)); }), TX(18068)}) : TX(2)), TX(4834)});
}
// side7 172184
Value w20833(const Call& c) { Globals& G = *now_; (void)c;   const Value r_107311 = c.fn->held_()[0];  const Value t271940 = c[0]; needObject(t271940); Value i_107318 = get(t271940, NM(110), SITE(179834)); Value coat3_107319 = get(t271940, NM(1019), SITE(179835)); Value by3_107320 = get(t271940, NM(1503), SITE(179836)); Value name_107321 = c[1]; Value dial_107322 = c[2]; Value wait_107323 = c[3]; Value note2_107324 = c[4]; 
return glue({TX(18080), ({ const Value t271941[] = {made(SHAPE(2880), {i_107318, coat3_107319, by3_107320})}; call(G.pic_5532, undefined, t271941, uint32_t(1)); }), TX(13848), ({ const Value t271942[] = {name_107321}; call(G.h3_5539, undefined, t271942, uint32_t(1)); }), TX(14307), ({ const Value t271943[] = {note2_107324}; call(G.h3_5539, undefined, t271943, uint32_t(1)); }), TX(4794), (truthy(({ const Value t271946 = dial_107322; !truthy(t271946) ? t271946 : get(r_107311, NM(2048), SITE(179838)); })) ? glue({TX(18244), ({ const Value t271944 = dial_107322; ({ const Value t271945[] = {Value(2.0)}; invoke(t271944, NM(174), SITE(179837), t271945, uint32_t(1)); }); }), TX(18245)}) : TX(2)), TX(17034), ({ const Value t271947[] = {wait_107323}; call(G.h3_5539, undefined, t271947, uint32_t(1)); }), TX(18246)});
}
// talks 174100
Value w21123(const Call& c) { Globals& G = *now_; (void)c;      
return glue({({ const Value t273672[] = {TX(18518), TX(18519), G.TALK_4445, get(get(G.S36_5579, NM(2281), SITE(181523)), NM(2281), SITE(181524))}; call(G.ask_5786, undefined, t273672, uint32_t(4)); }), (truthy(get(get(G.S36_5579, NM(2281), SITE(181531)), NM(2281), SITE(181532))) ? ({ Value t273675 = (truthy(lengthOf(get(G.pa_5561, NM(977), SITE(181527)), SITE(181528))) ? ({ const Value t273673[] = {TX(18520), TX(18521), G.WHO_4447, get(get(G.S36_5579, NM(2281), SITE(181525)), NM(907), SITE(181526))}; call(G.ask_5786, undefined, t273673, uint32_t(4)); }) : TX(2)); add(t273675, ({ const Value t273674[] = {TX(18522), TX(18523), G.WILD4_4446, get(get(G.S36_5579, NM(2281), SITE(181529)), NM(1039), SITE(181530))}; call(G.ask_5786, undefined, t273674, uint32_t(4)); })); }) : TX(2)), ({ const Value t273676[] = {TX(18524), TX(18525), listed({TX(18526), TX(18527), TX(18528), TX(18529)}), get(get(G.S36_5579, NM(2281), SITE(181533)), NM(1686), SITE(181534))}; call(G.ask_5786, undefined, t273676, uint32_t(4)); })});
}
// doing 174145
Value w21155(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107769 = c[0]; 
return ({ const Value t273902 = ({ const Value t273900 = G.ACTIONS_4545; ({ const Value t273901[] = {Value(function(w21156, "", 1, {c2_107769}, 2))}; invoke(t273900, NM(52), SITE(181785), t273901, uint32_t(1)); }); }); ({ const Value t273903[] = {Value(function(w21157, "", 1, {}, 2))}; invoke(t273902, NM(16), SITE(181786), t273903, uint32_t(1)); }); });
}
// blip 174717
Value w21267(const Call& c) { Globals& G = *now_; (void)c;     Value on13_107892 = c[0]; 
return ({ const Value t274494 = G.runs4_5831; ({ const Value t274495[] = {on13_107892}; invoke(t274494, NM(4023), SITE(182290), t274495, uint32_t(1)); }); });
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)w154, "germanykit.js:34 tree"},
{(const void*)w164, "germanykit.js:65 fill"},
{(const void*)f186, "waterface.js:40 skyAt2"},
{(const void*)f187, "waterface.js:40 body3"},
{(const void*)w188, "waterface.js:43 function"},
{(const void*)f213, "germanchurches.js:49 h4"},
{(const void*)f239, "alpsview.js:27 X"},
{(const void*)f250, "alpsview.js:168 fronts"}, {(const void*)w250, "alpsview.js:168 fronts"},
{(const void*)f252, "alpsview.js:176 gallery"}, {(const void*)w252, "alpsview.js:176 gallery"},
{(const void*)w345, "road.js:138 function"},
{(const void*)f408, "road.js:170 blend4"}, {(const void*)w408, "road.js:170 blend4"},
{(const void*)f502, "roadsolid.js:19 follow"},
{(const void*)w564, "figure.js:206 cup"},
{(const void*)f823, "roadstop.js:49 shopFront"},
{(const void*)w872, "restplace.js:49 function"},
{(const void*)g962, "stationlocal.js:91 function"}, {(const void*)w962, "stationlocal.js:91 function"},
{(const void*)w1023, "stationlocal.js:123 function"},
{(const void*)w1076, "stationlocal.js:159 function"},
{(const void*)g1078, "stationlocal.js:159 function"}, {(const void*)w1078, "stationlocal.js:159 function"},
{(const void*)w1128, "stationwild.js:24 function"},
{(const void*)g1132, "stationwild.js:27 function"}, {(const void*)w1132, "stationwild.js:27 function"},
{(const void*)g1262, "stationrest.js:51 function"}, {(const void*)w1262, "stationrest.js:51 function"},
{(const void*)g1264, "stationrest.js:52 function"}, {(const void*)w1264, "stationrest.js:52 function"},
{(const void*)g1272, "stationrest.js:55 function"}, {(const void*)w1272, "stationrest.js:55 function"},
{(const void*)w1309, "stationrest.js:71 function"},
{(const void*)w1341, "stationmoonrest.js:30 function"},
{(const void*)g1371, "stationmoonrest.js:46 function"}, {(const void*)w1371, "stationmoonrest.js:46 function"},
{(const void*)g1379, "stationplays.js:28 visit"}, {(const void*)w1379, "stationplays.js:28 visit"},
{(const void*)g1453, "stationmoon.js:34 function"}, {(const void*)w1453, "stationmoon.js:34 function"},
{(const void*)w1601, "carart.js:1237 f3"},
{(const void*)f1613, "carart.js:1296 parts3"},
{(const void*)f1825, "groundwork.js:16 Y"},
{(const void*)f1943, "light.js:115 q3"},
{(const void*)f2004, "roadview.js:337 hi"},
{(const void*)f2016, "roadview.js:358 shimmer"},
{(const void*)f2033, "roadview.js:391 trees3"}, {(const void*)w2033, "roadview.js:391 trees3"},
{(const void*)w2056, "roadview.js:427 function"},
{(const void*)f2132, "roadview.js:595 at14"},
{(const void*)f2230, "roadview.js:171 isSea"},
{(const void*)f2440, "nevadaview.js:314 r"},
{(const void*)f2539, "nevadacanyon.js:31 rocks"},
{(const void*)f2549, "nevadacanyon.js:51 r"},
{(const void*)w2818, "asiaplaces.js:117 function"},
{(const void*)w2836, "africaplaces.js:35 function"},
{(const void*)f2931, "floridaview.js:325 hotel2"}, {(const void*)w2931, "floridaview.js:325 hotel2"},
{(const void*)f3008, "moonlock.js:52 soon2"},
{(const void*)w3019, "moonlock.js:80 function"},
{(const void*)f3055, "mooncity.js:45 frame"},
{(const void*)w3187, "mooncity.js:193 function"},
{(const void*)f3460, "japantokyo.js:135 flats_"}, {(const void*)w3460, "japantokyo.js:135 flats_"},
{(const void*)w3536, "japantokyo.js:231 function"},
{(const void*)w3599, "japansights.js:83 function"},
{(const void*)f3689, "coarse.js:81 base10"},
{(const void*)w3691, "steam.js:7 function"},
{(const void*)w3692, "steam.js:9 function"},
{(const void*)f3744, "borewall.js:27 half0"},
{(const void*)f3746, "borewall.js:28 girth"},
{(const void*)f3803, "fans.js:31 h4"},
{(const void*)w3831, "sites.js:315 function"},
{(const void*)f3859, "sites.js:344 tape2"},
{(const void*)f3874, "mend.js:17 lines4"},
{(const void*)f3895, "stop.js:16 near13"},
{(const void*)w3949, "form3.js:84 function"},
{(const void*)w3965, "form3.js:139 function"},
{(const void*)w3996, "form3.js:118 function"},
{(const void*)w4159, "meet.js:10 z"},
{(const void*)f4334, "skin.js:22 mean"},
{(const void*)w4530, "solid.js:136 function"},
{(const void*)w4545, "solid.js:151 function"},
{(const void*)f4558, "traffic.js:27 at14"},
{(const void*)w4639, "rows.js:8 function"},
{(const void*)w4658, "moonview.js:39 function"},
{(const void*)f4691, "sides.js:15 V3"},
{(const void*)f4840, "builder.js:116 plan8"},
{(const void*)f4911, "builder.js:71 willing"},
{(const void*)f5066, "career.js:532 finish"},
{(const void*)w5230, "shopyard.js:7 function"},
{(const void*)f5303, "shopmarta.js:10 put6"},
{(const void*)w5336, "shopunder.js:33 view"},
{(const void*)w5475, "shopdrive.js:49 function"},
{(const void*)w5503, "shophome.js:57 function"},
{(const void*)w5532, "shophome.js:69 function"},
{(const void*)w5536, "shophome.js:71 function"},
{(const void*)f5558, "shopshed.js:22 diesel"},
{(const void*)w5612, "shopshed.js:184 view"},
{(const void*)w5622, "shopshed.js:193 function"},
{(const void*)w5702, "shopshed.js:272 fx"},
{(const void*)w5725, "shopshed.js:296 function"},
{(const void*)w5751, "shoppaint.js:47 function"},
{(const void*)w5769, "shopacts.js:29 at"},
{(const void*)w5935, "shopbig.js:24 at"},
{(const void*)w5990, "storynear.js:75 function"},
{(const void*)f6050, "main.js:217 spray"},
{(const void*)f6052, "main.js:318 roofed2"},
{(const void*)w6088, "main.js:620 send"},
{(const void*)w6228, "draw.js:236 function"},
{(const void*)w6277, "dials2.js:48 live"},
{(const void*)w6414, "dials2.js:399 function"},
{(const void*)w6522, "dials.js:144 over"},
{(const void*)w6571, "dials.js:248 back"},
{(const void*)w6592, "dials.js:305 live"},
{(const void*)w6646, "dials.js:404 back"},
{(const void*)w6692, "dials.js:445 pos"},
{(const void*)w6705, "dials.js:462 back"},
{(const void*)w6715, "dials.js:496 bare"},
{(const void*)w6809, "clocks.js:206 reach"},
{(const void*)w6867, "clocks.js:292 lcd"},
{(const void*)w6952, "noise.js:2 clamp4"},
{(const void*)w6991, "motion.js:75 metres"},
{(const void*)w7075, "mould.js:15 grown"},
{(const void*)w7114, "water.js:41 pick"},
{(const void*)w7132, "water.js:81 wet"},
{(const void*)f7144, "germanyview.js:6 X"}, {(const void*)w7144, "germanyview.js:6 X"},
{(const void*)w7281, "alpsview.js:7 near2"},
{(const void*)w7311, "alpsview.js:59 peakcable"},
{(const void*)w7525, "germanyland.js:60 has2"},
{(const void*)w7567, "germanyregions.js:7 winter"},
{(const void*)w7613, "germanylittles.js:45 whitegate"},
{(const void*)w7633, "germanylittles.js:82 cafe"},
{(const void*)w7697, "roadfine.js:6 line2"},
{(const void*)w7778, "roadfast.js:24 car"},
{(const void*)w7823, "roadclose.js:14 slip"},
{(const void*)w7877, "roadroom.js:12 constructor"},
{(const void*)w7962, "roadround.js:10 side"},
{(const void*)w8012, "traffic.js:103 want"},
{(const void*)w8019, "traffic.js:180 function"},
{(const void*)w8065, "figure.js:40 siteat"},
{(const void*)w8080, "figure.js:56 dance"},
{(const void*)w8107, "figure.js:83 shoulder"},
{(const void*)w8179, "fauna.js:113 spell"},
{(const void*)w8305, "stationroom.js:7 hash2"},
{(const void*)w8341, "roadstop.js:48 tint"},
{(const void*)w8403, "roadstop.js:184 function"},
{(const void*)w8408, "restplace.js:15 paintOf"},
{(const void*)g8416, "stationlocal.js:5 function"}, {(const void*)w8416, "stationlocal.js:5 function"},
{(const void*)w8456, "stationrest.js:25 seats"},
{(const void*)w8473, "stationmoonrest.js:10 flight"},
{(const void*)g8480, "stationplays.js:70 function"}, {(const void*)w8480, "stationplays.js:70 function"},
{(const void*)w8542, "stationplays.js:106 function"},
{(const void*)w8589, "stationlife.js:45 function"},
{(const void*)w8593, "stationlife.js:50 look"},
{(const void*)g8595, "stationlife.js:54 shop"}, {(const void*)w8595, "stationlife.js:54 shop"},
{(const void*)f8647, "stationlife.js:114 shut3"},
{(const void*)w8649, "stationlife.js:124 constructor"},
{(const void*)w8667, "stationlife.js:148 function"},
{(const void*)w8700, "stationlife.js:184 function"},
{(const void*)w8737, "stationlife.js:224 function"},
{(const void*)w8753, "stationlife.js:247 function"},
{(const void*)w8782, "stationlife.js:262 hat"},
{(const void*)w8786, "stationlife.js:262 cone"},
{(const void*)w8806, "stationlife.js:266 siren"},
{(const void*)w8877, "carlines.js:69 constructor"},
{(const void*)w8919, "paint.js:92 function"},
{(const void*)w8957, "carart.js:1294 knobs"},
{(const void*)w8980, "carart.js:1331 tailAt"},
{(const void*)w9017, "shopwrecks.js:1 net"},
{(const void*)w9121, "roadage.js:76 function"},
{(const void*)w9188, "roadage.js:159 ageOf"},
{(const void*)w9362, "wild.js:71 cone"},
{(const void*)w9365, "wild.js:77 yard"},
{(const void*)f9441, "weatherview.js:77 band5"},
{(const void*)w9535, "shopthings.js:97 bottles"},
{(const void*)w9539, "shopthings.js:103 function"},
{(const void*)w9686, "light.js:14 lin1"},
{(const void*)w9736, "roadview.js:43 lean"},
{(const void*)w9741, "roadview.js:57 shore"},
{(const void*)w9780, "roadview.js:125 set2"},
{(const void*)f9898, "alpsvillage.js:50 h4"},
{(const void*)w9971, "alpsregions.js:5 day2"},
{(const void*)w9978, "alpsregions.js:7 between2"},
{(const void*)w9988, "alpsregions.js:36 species"},
{(const void*)w10006, "alpslittles.js:9 Pk"},
{(const void*)w10208, "nevadaview.js:276 function"},
{(const void*)w10247, "nevadaland.js:6 golden"},
{(const void*)w10378, "nevadasights.js:10 hidden"},
{(const void*)w10392, "nevadasights.js:23 shed"},
{(const void*)w10410, "nevadasights.js:47 natbridge"},
{(const void*)w10469, "nevadasights.js:115 lakesail"},
{(const void*)w10489, "nevadasights.js:137 minetown"},
{(const void*)w10580, "nevadalittles.js:86 mascots"},
{(const void*)w10667, "nevadalittles.js:189 roadcrew"},
{(const void*)f10859, "africalittles.js:39 r"},
{(const void*)w11073, "africamarket.js:13 greens"},
{(const void*)f11370, "asiaplaces.js:199 step4"},
{(const void*)w11396, "asiaplaces.js:231 teapickers"},
{(const void*)w11469, "africaplaces.js:148 function"},
{(const void*)w11474, "africaplaces.js:156 tentsouk"},
{(const void*)w11489, "africaplaces.js:172 function"},
{(const void*)w11546, "africa.js:9 night4"},
{(const void*)w11719, "asia.js:106 species"},
{(const void*)w11875, "floridaview.js:260 boatforsale"},
{(const void*)w11918, "floridaview.js:354 roof"},
{(const void*)w11926, "floridaplaces.js:9 season2"},
{(const void*)w12065, "floridaplaces.js:251 faded2"},
{(const void*)w12084, "floridaplaces.js:276 son"},
{(const void*)w12193, "florida.js:109 function"},
{(const void*)f12264, "moonstamp.js:50 r"},
{(const void*)w12305, "moontown.js:16 tiles2"},
{(const void*)f12316, "moontown.js:39 r"},
{(const void*)w12388, "moontown.js:133 function"},
{(const void*)w12518, "moonlockview.js:123 lockFolk"},
{(const void*)w12578, "moonstation.js:72 function"},
{(const void*)w12788, "japantokyo.js:87 mirror6"},
{(const void*)w12794, "japantokyo.js:153 neon"},
{(const void*)w12869, "japanplaces.js:40 toriipath"},
{(const void*)w12874, "japanplaces.js:42 sawmill"},
{(const void*)w13067, "japanlittles.js:154 bloom2"},
{(const void*)w13112, "japan.js:25 SHORE2"},
{(const void*)w13126, "japan.js:69 species"},
{(const void*)w13172, "stamps.js:24 function"},
{(const void*)w13222, "rails.js:19 function"},
{(const void*)w13229, "rails.js:25 build"},
{(const void*)w13307, "sites.js:47 nose"},
{(const void*)w13327, "sites.js:71 function"},
{(const void*)w13330, "sites.js:76 drum"},
{(const void*)w13359, "sites.js:122 runs3"},
{(const void*)w13413, "sites.js:206 up"},
{(const void*)w13444, "sites.js:284 build"},
{(const void*)w13520, "moon.js:23 function"},
{(const void*)f13581, "moon.js:81 hoop"},
{(const void*)w13659, "moon.js:150 function"},
{(const void*)w13850, "meet.js:1 lights"},
{(const void*)w13887, "loose.js:50 move"},
{(const void*)w13926, "wetland.js:6 ditch"},
{(const void*)w14029, "scene.js:122 function"},
{(const void*)w14030, "scene.js:122 function"},
{(const void*)w14279, "pen.js:38 lamp"},
{(const void*)w14382, "traffic.js:177 back"},
{(const void*)w14395, "traffic.js:208 discs"},
{(const void*)w14479, "traffic.js:342 tape"},
{(const void*)w14580, "traffic.js:510 back"},
{(const void*)w14606, "traffic.js:567 crowd2"},
{(const void*)w14647, "traffic.js:636 first"},
{(const void*)w14668, "traffic.js:657 face"},
{(const void*)w14895, "street.js:16 mirror7"},
{(const void*)w15015, "icons.js:510 draw"},
{(const void*)w15265, "out.js:17 function"},
{(const void*)w15378, "ride.js:1 warm"},
{(const void*)w15412, "moonview.js:23 function"},
{(const void*)w15417, "moonview.js:48 function"},
{(const void*)w15505, "others.js:56 solids"},
{(const void*)w15507, "others.js:59 glow"},
{(const void*)w15608, "view.js:79 function"},
{(const void*)f15632, "view.js:136 front6"},
{(const void*)w15753, "icons.js:34 door"},
{(const void*)w15837, "glass.js:3 function"},
{(const void*)w15901, "scene.js:136 kneel"},
{(const void*)w15932, "scene.js:252 walk2"},
{(const void*)w15946, "scene.js:274 options"},
{(const void*)w15957, "scene.js:314 exhale"},
{(const void*)w16063, "crash.js:9 hex11"},
{(const void*)w16129, "ride.js:48 under"},
{(const void*)w16162, "strip.js:27 broken"},
{(const void*)w16178, "strip.js:79 frame"},
{(const void*)w16301, "rival.js:19 crossing"},
{(const void*)w16337, "crowd.js:157 pulledUp"},
{(const void*)w16351, "crowd.js:217 function"},
{(const void*)w16409, "surroundlife.js:6 up3"},
{(const void*)w16411, "surroundlife.js:7 hours"},
{(const void*)w16501, "surroundlife.js:100 function"},
{(const void*)w16522, "surroundlife.js:122 function"},
{(const void*)w16577, "surroundlife.js:180 function"},
{(const void*)w16634, "surroundlife.js:212 function"},
{(const void*)w16771, "surround.js:164 function"},
{(const void*)w16911, "station.js:127 function"},
{(const void*)w16917, "station.js:138 cue"},
{(const void*)g16994, "radio.js:47 play"}, {(const void*)w16994, "radio.js:47 play"},
{(const void*)w17023, "announcer.js:48 function"},
{(const void*)w17072, "announcer.js:94 function"},
{(const void*)w17114, "stage.js:4 clamp22"},
{(const void*)w17273, "venue.js:143 storeys"},
{(const void*)w17286, "venue.js:158 function"},
{(const void*)f17292, "venue.js:164 X"},
{(const void*)w17420, "tour.js:167 line"},
{(const void*)w17530, "rumble.js:41 function"},
{(const void*)w17697, "story.js:306 act"},
{(const void*)w17752, "story.js:401 ask"},
{(const void*)w17756, "story.js:405 none"},
{(const void*)w17770, "story.js:430 tease"},
{(const void*)w17813, "story.js:510 function"},
{(const void*)w17875, "career.js:189 plus"},
{(const void*)w17948, "career.js:315 advert"},
{(const void*)w17998, "career.js:464 classFor"},
{(const void*)w18143, "career.js:591 function"},
{(const void*)w18145, "career.js:591 function"},
{(const void*)w18206, "career.js:667 roadRubber"},
{(const void*)w18227, "career.js:815 oneIn"},
{(const void*)w18252, "career.js:920 refsOf"},
{(const void*)w18399, "career.js:1048 function"},
{(const void*)w18707, "shopollie.js:103 function"},
{(const void*)w18722, "shopollie.js:109 function"},
{(const void*)w18942, "shophome.js:89 function"},
{(const void*)w18946, "shophome.js:91 function"},
{(const void*)w19000, "shophome.js:136 function"},
{(const void*)w19057, "shopshed.js:54 function"},
{(const void*)w19090, "shopshed.js:94 loader"},
{(const void*)w19110, "shopshed.js:109 view"},
{(const void*)w19115, "shopshed.js:111 at"},
{(const void*)w19244, "shoplife.js:31 function"},
{(const void*)w19315, "shoplife.js:56 function"},
{(const void*)w19346, "shopvoice.js:54 say"},
{(const void*)w19433, "shop.js:51 ctx"},
{(const void*)w19508, "shop.js:116 function"},
{(const void*)w19543, "shopview.js:40 function"},
{(const void*)w19657, "shopfilm.js:41 function"},
{(const void*)w19726, "firstplaces.js:103 end"},
{(const void*)f19819, "firstevening.js:105 box10"},
{(const void*)w19836, "firstevening.js:147 calendar"},
{(const void*)f19858, "firstevening.js:175 n0"},
{(const void*)w19937, "tin.js:99 function"},
{(const void*)w19977, "lastweek.js:65 function"},
{(const void*)w19980, "lastweek.js:66 function"},
{(const void*)w20023, "weekcard.js:54 board8"},
{(const void*)w20088, "weekcard.js:116 live"},
{(const void*)w20110, "weekcard.js:131 function"},
{(const void*)w20130, "weekcard.js:145 box"},
{(const void*)w20162, "weekcard.js:169 van"},
{(const void*)w20167, "weekcard.js:170 tint"},
{(const void*)w20226, "weekcard.js:214 function"},
{(const void*)w20229, "storynear.js:23 sleeve"},
{(const void*)w20261, "storyart.js:40 thistle"},
{(const void*)w20312, "storyart.js:90 function"},
{(const void*)w20314, "storyart.js:90 function"},
{(const void*)w20467, "storyart.js:171 clockhand"},
{(const void*)w20478, "storyart.js:175 live"},
{(const void*)w20613, "storyart.js:223 live"},
{(const void*)w20641, "storyart.js:244 busy"},
{(const void*)w20669, "storyview.js:33 put"},
{(const void*)w20744, "careerview.js:112 function"},
{(const void*)w20820, "careerview.js:197 function"},
{(const void*)w20823, "careerview.js:198 function"},
{(const void*)w20833, "careerview.js:208 side7"},
{(const void*)w21123, "main.js:354 talks"},
{(const void*)w21155, "main.js:378 doing"},
{(const void*)w21267, "main.js:478 blip"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
