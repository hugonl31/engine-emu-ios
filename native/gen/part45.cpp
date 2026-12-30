#include "game.hpp"
// free4 8525
bool f11(Value a2_7100, Value b_7101, bool all6_7102, Value items_7092) { 
return !truthy(({ const Value t150 = items_7092; ({ const Value t151[] = {Value(function(w12, "", 1, {Value(all6_7102), b_7101, a2_7100}, 2))}; invoke(t150, NM(55), SITE(94), t151, uint32_t(1)); }); }));
}
// fittings 9160
Value f26(Value w_7180, Value t_7181, double a2_7182, double b_7183, Value K_7184) { Globals& G = *now_; if (missing(K_7184)) K_7184 = ({ const Value t258[] = {w_7180, t_7181}; call(G.kitOf2_296, undefined, t258, uint32_t(2)); }); 
Value l_7185 = Value(array()); double len2_7186 = ({ Value t259 = get(t_7181, NM(75), SITE(165)); (num(t259) - num(get(t_7181, NM(77), SITE(166)))); });
if ((len2_7186 > 180.0)) {
(void)({ Value t260 = get(K_7184, NM(79), SITE(167)); double t261 = Jmin((num(get(K_7184, NM(79), SITE(168))) * 0.5), (len2_7186 * 0.5)); f27(t260, t261, listed({get(K_7184, NM(80), SITE(169))}), TX(49), a2_7182, t_7181, len2_7186, b_7183, l_7185); });
}
(void)({ Value t262 = get(K_7184, NM(81), SITE(170)); f27(t262, Jmin(64.0, (len2_7186 * 0.32)), listed({Value((-1.0)), Value(1.0)}), TX(50), a2_7182, t_7181, len2_7186, b_7183, l_7185); });
(void)({ Value t263 = get(K_7184, NM(82), SITE(171)); f27(t263, 25.0, listed({Value((-1.0)), Value(1.0)}), TX(51), a2_7182, t_7181, len2_7186, b_7183, l_7185); });
return l_7185;
}
// stem2 9987
bool f86(Value l_7613, Value sh3_7595, Value all6_7599, Value name_7594, Value kind3_7597) { Globals& G = *now_; 
return (equal(l_7613, get(sh3_7595, NM(209), SITE(657))) || ((((!!truthy(get(sh3_7595, NM(208), SITE(658))) && less(lengthOf(all6_7599, SITE(659)), Value(1.0), 1)) && less(element(({ const Value t913[] = {listed({l_7613})}; call(G.box_373, undefined, t913, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t914 = regex(TX(96), ""); ({ const Value t915[] = {name_7594}; invoke(t914, NM(210), SITE(660), t915, uint32_t(1)); }); }))) && !equal(kind3_7597, TX(95))));
}
// at14 10537
Value f148(Value g_8050, double u_8051) { Globals& G = *now_; 
double j_8052 = ({ double t1362 = (num(lengthOf(g_8050, SITE(883))) - 2.0); Jmin(t1362, double(i32((u_8051 * (num(lengthOf(g_8050, SITE(884))) - 1.0))) | i32(0.0))); }); double v_8053 = ((u_8051 * (num(lengthOf(g_8050, SITE(885))) - 1.0)) - j_8052);
return listed({({ const Value t1363[] = {element(element(g_8050, j_8052), 0.0), element(element(g_8050, (j_8052 + 1.0)), 0.0), Value(v_8053)}; call(G.mix3_221, undefined, t1363, uint32_t(3)); }), ({ const Value t1364[] = {element(element(g_8050, j_8052), 1.0), element(element(g_8050, (j_8052 + 1.0)), 1.0), Value(v_8053)}; call(G.mix3_221, undefined, t1364, uint32_t(3)); })});
}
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
// X 13243
Value f233(Value a2_8877, Value x_8842, Value m3_8844) { 
return add(x_8842, Value((num(a2_8877) * num(m3_8844))));
}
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
// function 19597
Value w436(const Call& c) { (void)c;   const Value b_10015 = c.fn->held_()[0]; const Value a2_10014 = c.fn->held_()[1]; const Value kind4_10016 = c.fn->held_()[2]; const Value out10_10017 = c.fn->held_()[3];  Value c2_10018 = c[0]; 
for (Walk t5302(get(c2_10018, NM(440), SITE(3402))); t5302.next();) { Value i_10019 = t5302.now();
if (((less(get(i_10019, NM(77), SITE(3403)), b_10015, 0) && less(({ const Value t5303 = get(i_10019, NM(75), SITE(3404)); !t5303.none() ? t5303 : get(i_10019, NM(77), SITE(3405)); }), a2_10014, 3)) && (!truthy(kind4_10016) || equal(get(i_10019, NM(56), SITE(3406)), kind4_10016)))) {
(void)({ const Value t5304 = out10_10017; ({ const Value t5305[] = {i_10019}; invoke(t5304, NM(2), SITE(3407), t5305, uint32_t(1)); }); });
}
}
return undefined;
}
// function 19604
Value w439(const Call& c) { (void)c;   const Value s2_10022 = c.fn->held_()[0];  Value i_10027 = c[0]; 
return Value(less(get(i_10027, NM(77), SITE(3411)), s2_10022, 1));
}
// headload 25941
Value w649(const Call& c) { (void)c;   const Value area5_10980 = c.fn->held_()[0]; const Value S37_10982 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value disc_10981 = c.fn->held_()[3];   
(void)({ const Value t8187[] = {listed({listed({Value((num(element(S37_10982, 0.0)) - 0.26)), add(element(S37_10982, 1.0), Value(0.34))}), listed({add(element(S37_10982, 0.0), Value(0.32)), add(element(S37_10982, 1.0), Value(0.34))}), listed({add(element(S37_10982, 0.0), Value(0.24)), add(element(S37_10982, 1.0), Value(0.52))}), listed({Value((num(element(S37_10982, 0.0)) - 0.18)), add(element(S37_10982, 1.0), Value(0.52))})}), ({ const Value t8188[] = {TX(437)}; call(tint4_10977, undefined, t8188, uint32_t(1)); })}; call(area5_10980, undefined, t8187, uint32_t(2)); });
{ double i_11046 = 0.0;
for (; (i_11046 < 4.0); (i_11046 = (i_11046 + 1.0))) {
(void)({ const Value t8190[] = {Value(({ double t8191 = (num(element(S37_10982, 0.0)) - 0.15); (t8191 + (i_11046 * 0.12)); })), add(element(S37_10982, 1.0), Value(0.55)), Value(0.07), ({ const Value t8192[] = {({ Value t8193 = listed({TX(348), TX(438), TX(430), TX(348)}); element(t8193, i_11046); })}; call(tint4_10977, undefined, t8192, uint32_t(1)); }), Value(false)}; call(disc_10981, undefined, t8190, uint32_t(5)); });
} }
return undefined;
}
// face 28232
Value f722(Value c2_11726, Value K_11727, Value q2_11728, Value skin3_11729, Value base10_11730) { Globals& G = *now_; 
double e_11731 = (truthy(get(q2_11728, NM(781), SITE(7006))) ? 0.024 : 0.032);
(void)({ const Value t10916 = c2_11726; invoke(t10916, NM(159), SITE(7007), nullptr, uint32_t(0)); });
for (Walk t10917(listed({Value((-1.0)), Value(1.0)})); t10917.next();) { Value s2_11732 = t10917.now();
{
(void)({ const Value t10918 = c2_11726; ({ const Value t10919[] = {Value(((num(s2_11732) * (truthy(get(q2_11728, NM(781), SITE(7008))) ? 0.078 : 0.082)) + e_11731)), Value(0.085)}; invoke(t10918, NM(166), SITE(7009), t10919, uint32_t(2)); }); });
(void)({ const Value t10920 = c2_11726; ({ const Value t10921[] = {Value((num(s2_11732) * (truthy(get(q2_11728, NM(781), SITE(7010))) ? 0.078 : 0.082))), Value(0.085), Value((e_11731 * 0.8)), Value(e_11731), Value(0.0), Value(0.0), Value(G.TAU17_917)}; invoke(t10920, NM(160), SITE(7011), t10921, uint32_t(7)); }); });
}
}
(void)({ const Value t10922 = K_11727; invoke(t10922, NM(47), SITE(7012), nullptr, uint32_t(0)); });
(void)({ const Value t10923 = K_11727; ({ const Value t10924[] = {(truthy(get(q2_11728, NM(781), SITE(7013))) ? ({ const Value t10925[] = {base10_11730, TX(585), Value(0.25)}; call(G.blend3_880, undefined, t10925, uint32_t(3)); }) : ({ const Value t10926[] = {skin3_11729, base10_11730, Value(0.25)}; call(G.blend3_880, undefined, t10926, uint32_t(3)); }))}; invoke(t10923, NM(161), SITE(7014), t10924, uint32_t(1)); }); });
if (truthy(get(q2_11728, NM(781), SITE(7015)))) {
{
(void)({ const Value t10927 = c2_11726; invoke(t10927, NM(159), SITE(7016), nullptr, uint32_t(0)); });
double n3_11733 = 22.0;
{ double i_11734 = 0.0;
for (; (i_11734 <= n3_11733); (i_11734 = (i_11734 + 1.0))) {
{
double a2_11735 = ({ double t10929 = (i_11734 / n3_11733); (t10929 * G.TAU17_917); }); double k_11736 = (truthy(double(i32(i_11734) & i32(1.0))) ? 1.1 : 0.97); double low9_11737 = (less(({ const Value t10930[] = {Value(a2_11735)}; call(G.sin4_918, undefined, t10930, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t10931 = c2_11726; const Value t10932 = element(t10931, (truthy(i_11734) ? TX(102) : TX(103))); ({ const Value t10933[] = {Value(((num(({ const Value t10934[] = {Value(a2_11735)}; call(G.cos4_919, undefined, t10934, uint32_t(1)); })) * 0.096) * k_11736)), Value((0.072 + (((num(({ const Value t10935[] = {Value(a2_11735)}; call(G.sin4_918, undefined, t10935, uint32_t(1)); })) * 0.1) * k_11736) * low9_11737)))}; call(t10932, t10931, t10933, uint32_t(2)); }); });
}
} }
(void)({ const Value t10936 = c2_11726; invoke(t10936, NM(164), SITE(7017), nullptr, uint32_t(0)); });
(void)({ const Value t10937 = K_11727; invoke(t10937, NM(47), SITE(7018), nullptr, uint32_t(0)); });
(void)({ const Value t10938 = K_11727; ({ const Value t10939[] = {({ const Value t10940[] = {base10_11730, TX(584), Value(0.2)}; call(G.blend3_880, undefined, t10940, uint32_t(3)); })}; invoke(t10938, NM(161), SITE(7019), t10939, uint32_t(1)); }); });
}
}
(void)({ const Value t10941 = c2_11726; invoke(t10941, NM(159), SITE(7020), nullptr, uint32_t(0)); });
(void)({ const Value t10942 = c2_11726; ({ const Value t10943[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU17_917)}; invoke(t10942, NM(160), SITE(7021), t10943, uint32_t(7)); }); });
if (!truthy(get(q2_11728, NM(781), SITE(7022)))) {
(void)({ const Value t10944 = K_11727; invoke(t10944, NM(47), SITE(7023), nullptr, uint32_t(0)); });
}
(void)({ const Value t10945 = K_11727; ({ const Value t10946[] = {base10_11730}; invoke(t10945, NM(161), SITE(7024), t10946, uint32_t(1)); }); });
(void)({ const Value t10947 = c2_11726; invoke(t10947, NM(159), SITE(7025), nullptr, uint32_t(0)); });
(void)({ const Value t10948[] = {c2_11726, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_927, undefined, t10948, uint32_t(2)); });
(void)({ const Value t10949 = K_11727; ({ const Value t10950[] = {skin3_11729}; invoke(t10949, NM(161), SITE(7026), t10950, uint32_t(1)); }); });
(void)({ const Value t10951 = c2_11726; invoke(t10951, NM(159), SITE(7027), nullptr, uint32_t(0)); });
(void)({ const Value t10952 = c2_11726; ({ const Value t10953[] = {Value((-0.05)), Value(0.12)}; invoke(t10952, NM(166), SITE(7028), t10953, uint32_t(2)); }); });
(void)({ const Value t10954 = c2_11726; ({ const Value t10955[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t10954, NM(212), SITE(7029), t10955, uint32_t(4)); }); });
(void)({ const Value t10956 = c2_11726; ({ const Value t10957[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t10956, NM(212), SITE(7030), t10957, uint32_t(4)); }); });
(void)({ const Value t10958 = K_11727; ({ const Value t10959[] = {({ const Value t10960[] = {base10_11730, TX(445), Value(0.5)}; call(G.blend3_880, undefined, t10960, uint32_t(3)); }), Value(0.011)}; invoke(t10958, NM(307), SITE(7031), t10959, uint32_t(2)); }); });
for (Walk t10961(listed({Value((-1.0)), Value(1.0)})); t10961.next();) { Value s2_11738 = t10961.now();
(void)({ const Value t10962 = K_11727; ({ const Value t10963[] = {Value((num(s2_11738) * 0.027)), Value(0.096), Value(0.0105), TX(574)}; invoke(t10962, NM(805), SITE(7032), t10963, uint32_t(4)); }); });
}
if (truthy(get(K_11727, NM(197), SITE(7033)))) {
{
(void)({ const Value t10964 = c2_11726; invoke(t10964, NM(159), SITE(7034), nullptr, uint32_t(0)); });
(void)({ const Value t10965 = c2_11726; ({ const Value t10966[] = {Value((-0.008)), Value(0.05)}; invoke(t10965, NM(166), SITE(7035), t10966, uint32_t(2)); }); });
(void)({ const Value t10967 = c2_11726; ({ const Value t10968[] = {Value((-0.004)), Value(0.044)}; invoke(t10967, NM(165), SITE(7036), t10968, uint32_t(2)); }); });
(void)({ const Value t10969 = c2_11726; ({ const Value t10970[] = {Value(0.008), Value(0.05)}; invoke(t10969, NM(166), SITE(7037), t10970, uint32_t(2)); }); });
(void)({ const Value t10971 = c2_11726; ({ const Value t10972[] = {Value(0.004), Value(0.044)}; invoke(t10971, NM(165), SITE(7038), t10972, uint32_t(2)); }); });
(void)({ const Value t10973 = K_11727; ({ const Value t10974[] = {TX(575), Value(0.006)}; invoke(t10973, NM(307), SITE(7039), t10974, uint32_t(2)); }); });
(void)({ const Value t10975 = c2_11726; invoke(t10975, NM(159), SITE(7040), nullptr, uint32_t(0)); });
(void)({ const Value t10976 = c2_11726; ({ const Value t10977[] = {Value((-0.024)), Value(0.024)}; invoke(t10976, NM(166), SITE(7041), t10977, uint32_t(2)); }); });
(void)({ const Value t10978 = c2_11726; ({ const Value t10979[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t10978, NM(212), SITE(7042), t10979, uint32_t(4)); }); });
(void)({ const Value t10980 = K_11727; ({ const Value t10981[] = {TX(576), Value(0.0055)}; invoke(t10980, NM(307), SITE(7043), t10981, uint32_t(2)); }); });
}
}
return undefined;
}
// function 29579
Value w764(const Call& c) { (void)c;     Value u_12140 = c[0]; 
return Value(!equal(get(u_12140, NM(135), SITE(7778)), TX(638)));
}
// function 31037
Value w881(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_12722 = c.fn->held_()[0]; const Value X_12730 = c.fn->held_()[1]; const double T4_12727 = num(c.fn->held_()[2]); const Value Y_12731 = c.fn->held_()[3];  const Value t13520 = listOf(c[0]); Value a2_12755 = element(t13520, 0.0); Value b_12756 = element(t13520, 1.0); Value e_12757 = element(t13520, 2.0); Value f3_12758 = element(t13520, 3.0); Value deep4_12759 = element(t13520, 4.0); Value j_12760 = c[1]; 
if (less(deep4_12759, Value(2.0), 1)) {
return undefined;
}
{ double v_12761 = 0.0;
for (; (v_12761 < 5.0); (v_12761 = (v_12761 + 1.0))) {
{
double u_12762 = (0.25 + (0.75 * num(({ const Value t13522[] = {j_12760, Value(v_12761), Value(5.0)}; call(G.hash_224, undefined, t13522, uint32_t(3)); })))); double A3_12763 = ({ double t13526 = ({ double t13523 = (num(f3_12758) - num(b_12756)); std::atan2(t13523, (num(e_12757) - num(a2_12755))); }); (t13526 + ({ double t13525 = (truthy(double(i32(v_12761) & i32(1.0))) ? 1.0 : (-1.0)); (t13525 * (0.35 + (0.5 * num(({ const Value t13524[] = {j_12760, Value(v_12761), Value(6.0)}; call(G.hash_224, undefined, t13524, uint32_t(3)); }))))); })); }); double R3_12764 = (0.035 + (0.045 * num(({ const Value t13527[] = {j_12760, Value(v_12761), Value(7.0)}; call(G.hash_224, undefined, t13527, uint32_t(3)); })))); Value p_12765 = add(a2_12755, Value(((num(e_12757) - num(a2_12755)) * u_12762))); Value w2_12766 = add(b_12756, Value(((num(f3_12758) - num(b_12756)) * u_12762)));
(void)({ const Value t13528 = c2_12722; ({ const Value t13529[] = {add(X_12730, Value((num(p_12765) * T4_12727))), Value((num(Y_12731) - (num(w2_12766) * T4_12727)))}; invoke(t13528, NM(166), SITE(8701), t13529, uint32_t(2)); }); });
(void)({ const Value t13530 = c2_12722; ({ const Value t13531[] = {add(X_12730, Value((num(add(p_12765, Value((std::cos(A3_12763) * R3_12764)))) * T4_12727))), Value((num(Y_12731) - (num(add(w2_12766, Value((std::sin(A3_12763) * R3_12764)))) * T4_12727)))}; invoke(t13530, NM(165), SITE(8702), t13531, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 31110
Value w884(const Call& c) { (void)c;     Value v_12782 = c[0]; 
return Value((num(v_12782) * 0.82));
}
// function 31835
Value w975(const Call& c) { (void)c;     Value b_13014 = c[0]; 
return ({ const Value t14857 = b_13014; ({ const Value t14858[] = {Value(1.0)}; invoke(t14857, NM(924), SITE(9448), t14858, uint32_t(1)); }); });
}
// function 32110
Value w1013(const Call& c) { (void)c;     Value q2_13096 = c[0]; 
return Value(({ const bool t15413 = true; set(q2_13096, NM(928), Value(t15413), SITE(9856)); t15413; }));
}
// function 32482
Value w1077(const Call& c) { (void)c;   const Value S37_13225 = c.fn->held_()[0]; const Value p_13230 = c.fn->held_()[1]; const Value d_13231 = c.fn->held_()[2];  Value a2_13232 = c[0]; Value i_13233 = c[1]; 
return ({ const Value t16266 = Value(function(w1078, "", 0, {S37_13225, i_13233, a2_13232, p_13230, d_13231}, 0)); call(t16266, undefined, nullptr, uint32_t(0)); });
}
// function 32903
static Sleeper g1133(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13359 = c[0]; 
Value v_13360 = (co_await Each{({ const Value t17234 = S37_13359; ({ const Value t17235[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17234, NM(930), SITE(11037), t17235, uint32_t(1)); }); })});
if (!truthy(v_13360)) {
co_return undefined;
}
Value a2_13361 = ({ const Value t17236 = v_13360; ({ const Value t17237[] = {TX(684)}; invoke(t17236, NM(924), SITE(11038), t17237, uint32_t(1)); }); });
(void)({ const Value t17238 = S37_13359; ({ const Value t17239[] = {({ const Value t17240 = a2_13361; ({ const Value t17241[] = {Value(16.0)}; invoke(t17240, NM(360), SITE(11039), t17241, uint32_t(1)); }); })}; invoke(t17238, NM(317), SITE(11040), t17239, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17242 = S37_13359; ({ const Value t17243[] = {Value(9.0)}; invoke(t17242, NM(856), SITE(11041), t17243, uint32_t(1)); }); })});
Value off3_13362 = ({ const Value t17244 = S37_13359; ({ const Value t17245[] = {TX(1128), v_13360, Value((-12.0))}; invoke(t17244, NM(937), SITE(11042), t17245, uint32_t(3)); }); }); Value b_13363 = ({ const Value t17246 = S37_13359; ({ const Value t17247[] = {TX(1129), get(v_13360, NM(7), SITE(11043)), Value((num(get(v_13360, NM(108), SITE(11044))) - 0.1)), made(SHAPE(236), {Value(((num(get(v_13360, NM(58), SITE(11045))) / 2.0) - 0.3))})}; invoke(t17246, NM(927), SITE(11046), t17247, uint32_t(4)); }); }); Value n3_13364 = ({ const Value t17248 = S37_13359; ({ const Value t17249[] = {TX(684), ({ const Value t17250 = S37_13359; ({ const Value t17251[] = {TX(12), TX(9)}; invoke(t17250, NM(919), SITE(11047), t17251, uint32_t(2)); }); })}; invoke(t17248, NM(920), SITE(11048), t17249, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17252 = n3_13364; ({ const Value t17253[] = {Value((num(get(v_13360, NM(533), SITE(11049))) - 1.5)), get(v_13360, NM(84), SITE(11050))}; invoke(t17252, NM(918), SITE(11051), t17253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17254 = n3_13364; ({ const Value t17255[] = {TX(780), Value(4.0)}; invoke(t17254, NM(922), SITE(11052), t17255, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17256 = n3_13364; ({ const Value t17257[] = {TX(792), Value(2.0)}; invoke(t17256, NM(922), SITE(11053), t17257, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17258 = S37_13359; ({ const Value t17259[] = {Value(function(w1134, "", 0, {a2_13361}, 2)), Value(40.0)}; invoke(t17258, NM(935), SITE(11054), t17259, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17260 = a2_13361; ({ const Value t17261[] = {add(get(v_13360, NM(7), SITE(11055)), Value(0.6)), get(v_13360, NM(84), SITE(11056)), made(SHAPE(191), {Value(true)})}; invoke(t17260, NM(918), SITE(11057), t17261, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17262 = a2_13361; ({ const Value t17263[] = {TX(470), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t17262, NM(922), SITE(11058), t17263, uint32_t(3)); }); })});
(void)call(off3_13362, undefined, nullptr, uint32_t(0));
(void)({ const bool t17264 = true; set(b_13363, NM(928), Value(t17264), SITE(11059)); t17264; });
(void)({ const Value t17265 = S37_13359; ({ const Value t17266[] = {TX(1130), Value((-14.0)), v_13360}; invoke(t17265, NM(902), SITE(11060), t17266, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17267 = S37_13359; ({ const Value t17268[] = {({ const Value t17269 = a2_13361; ({ const Value t17270[] = {TX(792), Value(2.0)}; invoke(t17269, NM(922), SITE(11061), t17270, uint32_t(2)); }); }), ({ const Value t17271 = n3_13364; ({ const Value t17272[] = {TX(941), Value(2.0)}; invoke(t17271, NM(922), SITE(11062), t17272, uint32_t(2)); }); })}; invoke(t17267, NM(270), SITE(11063), t17268, uint32_t(2)); }); })});
(void)({ const Value t17273 = S37_13359; ({ const Value t17274[] = {({ const Value t17275 = n3_13364; invoke(t17275, NM(924), SITE(11064), nullptr, uint32_t(0)); })}; invoke(t17273, NM(317), SITE(11065), t17274, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17276 = v_13360; ({ const Value t17277[] = {a2_13361}; invoke(t17276, NM(931), SITE(11066), t17277, uint32_t(1)); }); })});
(void)({ const Value t17278 = v_13360; invoke(t17278, NM(932), SITE(11067), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17279 = S37_13359; ({ const Value t17280[] = {Value(1.4)}; invoke(t17279, NM(856), SITE(11068), t17280, uint32_t(1)); }); })});
(void)({ const Value t17281 = v_13360; invoke(t17281, NM(933), SITE(11069), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33298
static Sleeper g1179(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13462 = c[0]; 
Value a2_13463 = ({ const Value t17990 = S37_13462; ({ const Value t17991[] = {TX(718), TX(12)}; invoke(t17990, NM(920), SITE(11587), t17991, uint32_t(2)); }); }); Value D9_13464 = ({ const Value t17992[] = {S37_13462}; call(G.door_1109, undefined, t17992, uint32_t(1)); });
(void)(co_await Each{({ const Value t17993 = a2_13463; ({ const Value t17994[] = {Value(16.0), made(SHAPE(240), {Value(false)})}; invoke(t17993, NM(360), SITE(11588), t17994, uint32_t(2)); }); })});
(void)({ const double t17995 = 1.0; set(a2_13463, NM(145), Value(t17995), SITE(11589)); t17995; });
(void)(co_await Each{({ const Value t17996 = a2_13463; ({ const Value t17997[] = {D9_13464, get(G.Z_1125, NM(111), SITE(11590)), made(SHAPE(191), {Value(true)})}; invoke(t17996, NM(918), SITE(11591), t17997, uint32_t(3)); }); })});
(void)({ const Value t17998 = S37_13462; ({ const Value t17999[] = {TX(1139), Value((-20.0)), a2_13463}; invoke(t17998, NM(902), SITE(11592), t17999, uint32_t(3)); }); });
Value b_13465 = ({ const Value t18000 = S37_13462; ({ const Value t18001[] = {TX(907), TX(687)}; invoke(t18000, NM(920), SITE(11593), t18001, uint32_t(2)); }); });
(void)({ const Value t18002 = TX(626); set(b_13465, NM(57), t18002, SITE(11594)); t18002; });
(void)({ const Value t18003 = S37_13462; ({ const Value t18004[] = {TX(1053), Value((-8.0)), b_13465}; invoke(t18003, NM(902), SITE(11595), t18004, uint32_t(3)); }); });
{ Box* i_13466 = box(Value(0.0));
for (bool t18005 = false;; t18005 = true) { if (t18005) { i_13466 = box(i_13466->v); (i_13466->v = Value((num(i_13466->v) + 1.0)));
 } if (!less(i_13466->v, Value(3.0), 0)) break;
{
Value x_13467 = add(D9_13464, Value((truthy(double(i32(num(i_13466->v)) & i32(1.0))) ? (-5.0) : 5.0)));
(void)(co_await Each{({ const Value t18006 = S37_13462; ({ const Value t18007[] = {({ const Value t18008 = a2_13463; ({ const Value t18009[] = {x_13467, get(G.Z_1125, NM(111), SITE(11596)), made(SHAPE(191), {Value(true)})}; invoke(t18008, NM(918), SITE(11597), t18009, uint32_t(3)); }); }), ({ const Value t18010 = Value(function(w1180, "", 0, {S37_13462, b_13465, x_13467, Value(reinterpret_cast<uint64_t>(i_13466), 0)}, 0)); call(t18010, undefined, nullptr, uint32_t(0)); })}; invoke(t18006, NM(270), SITE(11598), t18007, uint32_t(2)); }); })});
}
} }
if (truthy(({ const Value t18011 = S37_13462; ({ const Value t18012[] = {Value(0.5)}; invoke(t18011, NM(221), SITE(11599), t18012, uint32_t(1)); }); }))) {
{
(void)({ const Value t18013 = S37_13462; ({ const Value t18014[] = {TX(967), Value((-12.0)), a2_13463}; invoke(t18013, NM(902), SITE(11600), t18014, uint32_t(3)); }); });
(void)({ const double t18015 = 0.0; set(a2_13463, NM(145), Value(t18015), SITE(11601)); t18015; });
(void)({ const Value t18016 = S37_13462; ({ const Value t18017[] = {TX(694), add(get(a2_13463, NM(7), SITE(11602)), Value(0.4)), get(G.Z_1125, NM(111), SITE(11603)), Value(60.0)}; invoke(t18016, NM(933), SITE(11604), t18017, uint32_t(4)); }); });
(void)({ const Value t18018 = S37_13462; ({ const Value t18019[] = {TX(694), add(get(a2_13463, NM(7), SITE(11605)), Value(0.7)), get(G.Z_1125, NM(111), SITE(11606)), Value(60.0)}; invoke(t18018, NM(933), SITE(11607), t18019, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18020 = a2_13463; ({ const Value t18021[] = {TX(1005), Value(1.6)}; invoke(t18020, NM(922), SITE(11608), t18021, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18022 = S37_13462; ({ const Value t18023[] = {({ const Value t18024 = a2_13463; ({ const Value t18025[] = {TX(790), Value(3.0)}; invoke(t18024, NM(922), SITE(11609), t18025, uint32_t(2)); }); }), ({ const Value t18026 = b_13465; ({ const Value t18027[] = {TX(762), Value(3.0)}; invoke(t18026, NM(922), SITE(11610), t18027, uint32_t(2)); }); })}; invoke(t18022, NM(270), SITE(11611), t18023, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18028 = a2_13463; ({ const Value t18029[] = {TX(1059), Value(3.0)}; invoke(t18028, NM(922), SITE(11612), t18029, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18030 = b_13465; ({ const Value t18031[] = {TX(470), Value(1.6)}; invoke(t18030, NM(922), SITE(11613), t18031, uint32_t(2)); }); })});
(void)({ const Value t18032 = S37_13462; ({ const Value t18033[] = {({ const Value t18034 = a2_13463; invoke(t18034, NM(447), SITE(11614), nullptr, uint32_t(0)); })}; invoke(t18032, NM(317), SITE(11615), t18033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18035 = b_13465; invoke(t18035, NM(447), SITE(11616), nullptr, uint32_t(0)); })});
}
} else {
{
(void)(co_await Each{({ const Value t18036 = a2_13463; ({ const Value t18037[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18036, NM(924), SITE(11617), t18037, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18038 = b_13465; ({ const Value t18039[] = {TX(1040), Value(3.0)}; invoke(t18038, NM(922), SITE(11618), t18039, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18040 = b_13465; ({ const Value t18041[] = {TX(923), Value(2.4)}; invoke(t18040, NM(922), SITE(11619), t18041, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18042 = b_13465; invoke(t18042, NM(447), SITE(11620), nullptr, uint32_t(0)); })});
}
}
co_return undefined;
}
Value w1179(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1179(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34172
Value w1283(const Call& c) { (void)c;   const Value at14_13704 = c.fn->held_()[0]; const Value S37_13700 = c.fn->held_()[1];  Value a2_13705 = c[0]; Value i_13706 = c[1]; 
return ({ const Value t19818 = a2_13705; ({ const Value t19819[] = {add(at14_13704, Value(((num(i_13706) - 1.0) * 0.9))), ({ Value t19820 = get(S37_13700, NM(108), SITE(12795)); add(t19820, Value(((num(i_13706) - 1.0) * 0.14))); }), made(SHAPE(191), {Value(true)})}; invoke(t19818, NM(918), SITE(12796), t19819, uint32_t(3)); }); });
}
// function 34269
Value w1294(const Call& c) { (void)c;   const Value S37_13727 = c.fn->held_()[0];  Value a2_13737 = c[0]; Value i_13738 = c[1]; 
return ({ const Value t20018 = a2_13737; ({ const Value t20019[] = {Value(({ double t20020 = (num(get(S37_13727, NM(7), SITE(12928))) - 0.9); (t20020 + (num(i_13738) * 1.8)); })), get(S37_13727, NM(108), SITE(12929))}; invoke(t20018, NM(918), SITE(12930), t20019, uint32_t(2)); }); });
}
// function 34620
static Sleeper g1331(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13863 = c[0]; 
Value o_13864 = ({ const Value t20740 = S37_13863; ({ const Value t20741[] = {({ const Value t20742 = S37_13863; ({ const Value t20743[] = {TX(718), TX(672), TX(721)}; invoke(t20742, NM(919), SITE(13410), t20743, uint32_t(3)); }); }), TX(12)}; invoke(t20740, NM(920), SITE(13411), t20741, uint32_t(2)); }); }); Value d_13865 = ({ const Value t20744 = S37_13863; ({ const Value t20745[] = {({ const Value t20746 = S37_13863; ({ const Value t20747[] = {TX(956), TX(1134), TX(1269)}; invoke(t20746, NM(919), SITE(13412), t20747, uint32_t(3)); }); }), o_13864, made(SHAPE(184), {Value(false)})}; invoke(t20744, NM(921), SITE(13413), t20745, uint32_t(3)); }); }); Value b_13866 = ({ const Value t20748 = S37_13863; ({ const Value t20749[] = {TX(945), Value(0.0), Value((num(get(S37_13863, NM(108), SITE(13414))) - 0.04)), made(SHAPE(189), {TX(962)})}; invoke(t20748, NM(927), SITE(13415), t20749, uint32_t(4)); }); });
(void)({ const bool t20750 = true; set(b_13866, NM(952), Value(t20750), SITE(13416)); t20750; });
(void)(co_await Each{({ const Value t20751 = o_13864; ({ const Value t20752[] = {Value((num(get(S37_13863, NM(7), SITE(13417))) - 3.0)), get(S37_13863, NM(108), SITE(13418)), G.slow2_1119}; invoke(t20751, NM(918), SITE(13419), t20752, uint32_t(3)); }); })});
(void)({ const double t20753 = 1.0; set(o_13864, NM(114), Value(t20753), SITE(13420)); t20753; });
{ double i_13867 = 0.0;
for (; ({ double t20757 = i_13867; less(Value(t20757), ({ const Value t20755 = S37_13863; ({ const Value t20756[] = {Value(2.0), Value(3.0)}; invoke(t20755, NM(919), SITE(13421), t20756, uint32_t(2)); }); }), 0); }); (i_13867 = (i_13867 + 1.0))) {
{
(void)({ const Value t20758 = add(get(o_13864, NM(7), SITE(13422)), Value(0.3)); set(b_13866, NM(7), t20758, SITE(13423)); t20758; });
(void)({ const double t20759 = 1.1; set(b_13866, NM(635), Value(t20759), SITE(13424)); t20759; });
(void)({ const bool t20760 = false; set(b_13866, NM(952), Value(t20760), SITE(13425)); t20760; });
Value to_13868 = ({ Value t20763 = get(S37_13863, NM(7), SITE(13426)); add(t20763, ({ const Value t20761 = S37_13863; ({ const Value t20762[] = {Value(1.6), Value(3.2)}; invoke(t20761, NM(115), SITE(13427), t20762, uint32_t(2)); }); })); }); Value high4_13869 = ({ const Value t20764 = S37_13863; ({ const Value t20765[] = {Value(1.6), Value(2.6)}; invoke(t20764, NM(115), SITE(13428), t20765, uint32_t(2)); }); });
(void)({ const bool t20766 = true; set(d_13865, NM(923), Value(t20766), SITE(13429)); t20766; });
(void)(co_await Each{({ const Value t20767 = o_13864; ({ const Value t20768[] = {TX(935), Value(0.5)}; invoke(t20767, NM(922), SITE(13430), t20768, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20769 = S37_13863; ({ const Value t20770[] = {({ const Value t20771[] = {S37_13863, b_13866, to_13868, Value(0.0), high4_13869}; call(G.lob_6064, undefined, t20771, uint32_t(5)); }), ({ const Value t20772 = d_13865; ({ const Value t20773[] = {Value((num(to_13868) - 1.0)), Value((num(get(S37_13863, NM(108), SITE(13431))) - 0.1)), made(SHAPE(181), {Value(Jmax(1.2, ({ double t20775 = (num(to_13868) - num(get(d_13865, NM(7), SITE(13432)))); (t20775 / num(({ const Value t20774[] = {Value(1.1), Value(0.0), high4_13869}; call(G.flight_1122, undefined, t20774, uint32_t(3)); }))); })))})}; invoke(t20772, NM(918), SITE(13433), t20773, uint32_t(3)); }); })}; invoke(t20769, NM(270), SITE(13434), t20770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20776 = d_13865; ({ const Value t20777[] = {Value((num(to_13868) - 0.3)), Value((num(get(S37_13863, NM(108), SITE(13435))) - 0.1))}; invoke(t20776, NM(918), SITE(13436), t20777, uint32_t(2)); }); })});
(void)({ const double t20778 = 0.9; set(d_13865, NM(761), Value(t20778), SITE(13437)); t20778; });
(void)(co_await Each{({ const Value t20779 = S37_13863; ({ const Value t20780[] = {Value(0.6)}; invoke(t20779, NM(856), SITE(13438), t20780, uint32_t(1)); }); })});
(void)({ const double t20781 = 0.0; set(d_13865, NM(761), Value(t20781), SITE(13439)); t20781; });
(void)({ const bool t20782 = true; set(b_13866, NM(952), Value(t20782), SITE(13440)); t20782; });
(void)(co_await Each{({ const Value t20783 = d_13865; ({ const Value t20784[] = {add(get(o_13864, NM(7), SITE(13441)), Value(0.7)), Value((num(get(S37_13863, NM(108), SITE(13442))) - 0.1)), made(SHAPE(181), {Value(2.4)})}; invoke(t20783, NM(918), SITE(13443), t20784, uint32_t(3)); }); })});
(void)({ const double t20785 = (-1.0); set(d_13865, NM(114), Value(t20785), SITE(13444)); t20785; });
(void)(co_await Each{({ const Value t20786 = o_13864; ({ const Value t20787[] = {TX(789), Value(1.6)}; invoke(t20786, NM(922), SITE(13445), t20787, uint32_t(2)); }); })});
}
} }
(void)({ const bool t20788 = true; set(b_13866, NM(928), Value(t20788), SITE(13446)); t20788; });
(void)({ const bool t20789 = false; set(d_13865, NM(923), Value(t20789), SITE(13447)); t20789; });
(void)(co_await Each{({ const Value t20790 = o_13864; ({ const Value t20791[] = {Value((-1.0)), G.slow2_1119}; invoke(t20790, NM(924), SITE(13448), t20791, uint32_t(2)); }); })});
co_return undefined;
}
Value w1331(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1331(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34736
static Sleeper g1336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13895 = c[0]; 
Value r_13896 = ({ const Value t20986 = S37_13895; ({ const Value t20987[] = {TX(1277), Value((num(element(get(S37_13895, NM(322), SITE(13571)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(267), {Value(1.0), TX(1278)})}; invoke(t20986, NM(927), SITE(13572), t20987, uint32_t(4)); }); });
for (Walk t20988(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t20988.next();) { Value x_13897 = t20988.now();
{
if ((less(x_13897, element(get(S37_13895, NM(322), SITE(13573)), 0.0), 0) || less(x_13897, element(get(S37_13895, NM(322), SITE(13574)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t20989 = S37_13895; ({ const Value t20990[] = {r_13896, Value((num(x_13897) - 0.3)), Value(0.9)}; invoke(t20989, NM(969), SITE(13575), t20990, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20991 = S37_13895; ({ const Value t20992[] = {Value(1.4)}; invoke(t20991, NM(856), SITE(13576), t20992, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20993 = S37_13895; ({ const Value t20994[] = {r_13896, add(x_13897, Value(0.3)), Value(0.4)}; invoke(t20993, NM(969), SITE(13577), t20994, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20995 = S37_13895; ({ const Value t20996[] = {Value(2.2)}; invoke(t20995, NM(856), SITE(13578), t20996, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t20997 = S37_13895; ({ const Value t20998[] = {r_13896, Value((G.BIN_1085 + 0.2)), Value(0.9)}; invoke(t20997, NM(969), SITE(13579), t20998, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20999 = S37_13895; ({ const Value t21000[] = {Value(2.6)}; invoke(t20999, NM(856), SITE(13580), t21000, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21001 = S37_13895; ({ const Value t21002[] = {r_13896, add(element(get(S37_13895, NM(322), SITE(13581)), 1.0), Value(2.0)), Value(1.2)}; invoke(t21001, NM(969), SITE(13582), t21002, uint32_t(3)); }); })});
(void)({ const bool t21003 = true; set(r_13896, NM(928), Value(t21003), SITE(13583)); t21003; });
co_return undefined;
}
Value w1336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 35102
static Sleeper g1379(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14013 = c[0]; Value car3_14014 = c[1]; 
Value N8_14015 = get(S37_14013, NM(939), SITE(14038)); Value work2_14016 = ({ const Value t21726 = listed({TX(1284), TX(946), TX(1285), TX(1286), TX(1287)}); ({ const Value t21727[] = {get(get(car3_14014, NM(236), SITE(14039)), NM(135), SITE(14040))}; invoke(t21726, NM(277), SITE(14041), t21727, uint32_t(1)); }); }); Value who4_14017 = (truthy(({ const Value t21734 = work2_14016; !truthy(t21734) ? t21734 : ({ const Value t21732 = S37_14013; ({ const Value t21733[] = {Value(0.6)}; invoke(t21732, NM(221), SITE(14044), t21733, uint32_t(1)); }); }); })) ? ({ const Value t21728 = S37_14013; ({ const Value t21729[] = {TX(679), TX(689), TX(987)}; invoke(t21728, NM(919), SITE(14042), t21729, uint32_t(3)); }); }) : ({ const Value t21730 = S37_14013; ({ const Value t21731[] = {TX(672), TX(886), TX(672), TX(886), TX(39), TX(671), TX(718), TX(912)}; invoke(t21730, NM(919), SITE(14043), t21731, uint32_t(8)); }); })); Value d_14018 = ({ const Value t21735 = car3_14014; ({ const Value t21736[] = {who4_14017}; invoke(t21735, NM(924), SITE(14045), t21736, uint32_t(1)); }); }); Value others_14019 = (((equal(get(get(car3_14014, NM(236), SITE(14047)), NM(135), SITE(14048)), TX(1288)) || equal(get(get(car3_14014, NM(236), SITE(14049)), NM(135), SITE(14050)), TX(1289))) || equal(get(get(car3_14014, NM(236), SITE(14051)), NM(135), SITE(14052)), TX(1160))) ? Value(0.0) : ({ const Value t21737 = S37_14013; ({ const Value t21738[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t21737, NM(919), SITE(14046), t21738, uint32_t(7)); }); })); Value more7_14020 = Value(array());
{ double i_14023 = 0.0;
for (; less(Value(i_14023), others_14019, 0); (i_14023 = (i_14023 + 1.0))) {
(void)({ const Value t21740 = more7_14020; ({ const Value t21741[] = {({ const Value t21742 = S37_14013; ({ const Value t21743[] = {({ const Value t21744[] = {S37_14013, car3_14014, Value(i_14023), d_14018}; call(G.rider2_6078, undefined, t21744, uint32_t(4)); })}; invoke(t21742, NM(317), SITE(14053), t21743, uint32_t(1)); }); })}; invoke(t21740, NM(2), SITE(14054), t21741, uint32_t(1)); }); });
} }
if (truthy(({ const Value t21748 = ({ const Value t21747 = ({ const Value t21745 = S37_14013; ({ const Value t21746[] = {Value(0.22)}; invoke(t21745, NM(221), SITE(14055), t21746, uint32_t(1)); }); }); !truthy(t21747) ? t21747 : Value(!truthy(work2_14016)); }); !truthy(t21748) ? t21748 : Value(!truthy(get(get(S37_14013, NM(873), SITE(14056)), NM(917), SITE(14057)))); }))) {
(void)({ const Value t21749 = more7_14020; ({ const Value t21750[] = {({ const Value t21751 = S37_14013; ({ const Value t21752[] = {({ const Value t21753[] = {S37_14013, car3_14014}; call(G.walkies_6079, undefined, t21753, uint32_t(2)); })}; invoke(t21751, NM(317), SITE(14058), t21752, uint32_t(1)); }); })}; invoke(t21749, NM(2), SITE(14059), t21750, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t21754 = d_14018; ({ const Value t21755[] = {({ const Value t21756 = S37_14013; ({ const Value t21757[] = {TX(730), TX(1054), TX(60), TX(61)}; invoke(t21756, NM(919), SITE(14060), t21757, uint32_t(4)); }); }), ({ const Value t21758 = S37_14013; ({ const Value t21759[] = {Value(1.0), Value(3.0)}; invoke(t21758, NM(115), SITE(14061), t21759, uint32_t(2)); }); })}; invoke(t21754, NM(922), SITE(14062), t21755, uint32_t(2)); }); })});
Value X_14021 = add(get(car3_14014, NM(533), SITE(14063)), Value(0.5)); Value F6_14022 = (less(get(car3_14014, NM(108), SITE(14066)), Value(18.0), 1) ? get(car3_14014, NM(84), SITE(14064)) : get(car3_14014, NM(84), SITE(14065)));
if (!equal(get(get(S37_14013, NM(929), SITE(14067)), NM(56), SITE(14068)), TX(41))) {
{
(void)(co_await Each{({ const Value t21760 = d_14018; ({ const Value t21761[] = {X_14021, F6_14022}; invoke(t21760, NM(918), SITE(14069), t21761, uint32_t(2)); }); })});
(void)({ const double t21762 = (-1.0); set(d_14018, NM(114), Value(t21762), SITE(14070)); t21762; });
(void)(co_await Each{({ const Value t21763 = d_14018; ({ const Value t21764[] = {TX(657), Value(1.5)}; invoke(t21763, NM(922), SITE(14071), t21764, uint32_t(2)); }); })});
Value T4_14024 = ({ const Value t21765 = S37_14013; ({ const Value t21766[] = {Value(16.0), Value(44.0)}; invoke(t21765, NM(115), SITE(14072), t21766, uint32_t(2)); }); });
if (truthy(({ const Value t21767 = S37_14013; ({ const Value t21768[] = {Value(0.3)}; invoke(t21767, NM(221), SITE(14073), t21768, uint32_t(1)); }); }))) {
{
Value t0_14025 = get(S37_14013, NM(122), SITE(14074));
(void)(co_await Each{({ const Value t21769 = d_14018; ({ const Value t21770[] = {Value((num(get(car3_14014, NM(359), SITE(14075))) - 0.8)), F6_14022}; invoke(t21769, NM(918), SITE(14076), t21770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21771[] = {S37_14013, d_14018, car3_14014}; call(G.wash_6075, undefined, t21771, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21772 = S37_14013; ({ const Value t21773[] = {Value(function(w1380, "", 0, {S37_14013, t0_14025, T4_14024}, 2)), Value(60.0)}; invoke(t21772, NM(935), SITE(14077), t21773, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t21774 = S37_14013; ({ const Value t21775[] = {Value(0.2)}; invoke(t21774, NM(221), SITE(14078), t21775, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21776 = d_14018; ({ const Value t21777[] = {TX(657), Value((num(T4_14024) * 0.4)), made(SHAPE(104), {TX(1082)})}; invoke(t21776, NM(922), SITE(14079), t21777, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21778 = d_14018; ({ const Value t21779[] = {Value((num(get(car3_14014, NM(359), SITE(14080))) - 0.4)), F6_14022}; invoke(t21778, NM(918), SITE(14081), t21779, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21780[] = {S37_14013, d_14018, car3_14014}; call(G.oil_6076, undefined, t21780, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t21781 = d_14018; ({ const Value t21782[] = {TX(657), T4_14024, made(SHAPE(272), {TX(1082), Value(60.0)})}; invoke(t21781, NM(922), SITE(14082), t21782, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t21783 = S37_14013; ({ const Value t21784[] = {Value(0.12)}; invoke(t21783, NM(221), SITE(14083), t21784, uint32_t(1)); }); }))) {
{
(void)({ const Value t21785 = S37_14013; ({ const Value t21786[] = {TX(986), Value((-22.0)), d_14018}; invoke(t21785, NM(902), SITE(14084), t21786, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21787 = d_14018; ({ const Value t21788[] = {TX(926), Value(2.2)}; invoke(t21787, NM(922), SITE(14085), t21788, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21789 = S37_14013; ({ const Value t21790[] = {Value(0.1)}; invoke(t21789, NM(221), SITE(14086), t21790, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21791 = d_14018; ({ const Value t21792[] = {TX(686), Value(2.0)}; invoke(t21791, NM(922), SITE(14087), t21792, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21793 = S37_14013; ({ const Value t21794[] = {Value(0.75)}; invoke(t21793, NM(221), SITE(14088), t21794, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21795 = d_14018; ({ const Value t21796[] = {({ const Value t21797 = S37_14013; ({ const Value t21798[] = {Value(9.0), Value(34.0)}; invoke(t21797, NM(115), SITE(14089), t21798, uint32_t(2)); }); })}; invoke(t21795, NM(360), SITE(14090), t21796, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21799[] = {S37_14013, d_14018, car3_14014}; call(G.bought_6077, undefined, t21799, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t21800 = S37_14013; ({ const Value t21801[] = {Value(0.5)}; invoke(t21800, NM(221), SITE(14091), t21801, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21802 = d_14018; ({ const Value t21803[] = {({ const Value t21804 = S37_14013; ({ const Value t21805[] = {Value(14.0), Value(40.0)}; invoke(t21804, NM(115), SITE(14092), t21805, uint32_t(2)); }); })}; invoke(t21802, NM(360), SITE(14093), t21803, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t21806[] = {S37_14013, d_14018, ({ const Value t21807 = S37_14013; ({ const Value t21808[] = {Value(20.0), Value(60.0)}; invoke(t21807, NM(115), SITE(14094), t21808, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t21806, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t21809 = S37_14013; ({ const Value t21810[] = {Value(function(w1381, "", 0, {more7_14020}, 2)), Value(150.0)}; invoke(t21809, NM(935), SITE(14095), t21810, uint32_t(2)); }); })});
if (truthy(({ const Value t21811 = S37_14013; ({ const Value t21812[] = {Value(0.15)}; invoke(t21811, NM(221), SITE(14096), t21812, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21813 = d_14018; ({ const Value t21814[] = {Value((num(get(car3_14014, NM(533), SITE(14097))) - 0.5)), F6_14022}; invoke(t21813, NM(918), SITE(14098), t21814, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21815 = d_14018; ({ const Value t21816[] = {TX(765), Value(1.6)}; invoke(t21815, NM(922), SITE(14099), t21816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21817 = d_14018; ({ const Value t21818[] = {TX(762), Value(1.5)}; invoke(t21817, NM(922), SITE(14100), t21818, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21819 = car3_14014; ({ const Value t21820[] = {d_14018}; invoke(t21819, NM(931), SITE(14101), t21820, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21821 = S37_14013; ({ const Value t21822[] = {Value(1.0)}; invoke(t21821, NM(856), SITE(14102), t21822, uint32_t(1)); }); })});
(void)({ const Value t21823 = car3_14014; invoke(t21823, NM(932), SITE(14103), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21824 = S37_14013; ({ const Value t21825[] = {Value(1.4)}; invoke(t21824, NM(856), SITE(14104), t21825, uint32_t(1)); }); })});
(void)({ const Value t21826 = car3_14014; invoke(t21826, NM(933), SITE(14105), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39447
Value w1508(const Call& c) { (void)c;   const double W8_14575 = num(c.fn->held_()[0]); const Value c2_14489 = c.fn->held_()[1]; const Value q2_14495 = c.fn->held_()[2]; const Value o_14494 = c.fn->held_()[3]; const Value wag_14501 = c.fn->held_()[4]; const bool moving_14502 = truthy(c.fn->held_()[5]); const double ph_14506 = num(c.fn->held_()[6]);   
(void)({ const double t23912 = W8_14575; set(c2_14489, NM(162), Value(t23912), SITE(15634)); t23912; });
(void)({ const Value t23913 = c2_14489; ({ const Value t23914[] = {get(q2_14495, NM(182), SITE(15635))}; invoke(t23913, NM(163), SITE(15636), t23914, uint32_t(1)); }); });
if (truthy(get(q2_14495, NM(209), SITE(15637)))) {
{
(void)f1503(0.0, q2_14495, o_14494, wag_14501, moving_14502, ph_14506, c2_14489);
(void)({ const double t23915 = W8_14575; set(c2_14489, NM(162), Value(t23915), SITE(15638)); t23915; });
(void)({ const Value t23916 = c2_14489; invoke(t23916, NM(163), SITE(15639), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_14495, NM(1005), SITE(15640)))) {
(void)({ const Value t23917 = c2_14489; ({ const Value t23918[] = {get(q2_14495, NM(1005), SITE(15641))}; invoke(t23917, NM(163), SITE(15642), t23918, uint32_t(1)); }); });
}
if (truthy(({ const Value t23919 = get(q2_14495, NM(1006), SITE(15643)); !truthy(t23919) ? t23919 : get(o_14494, NM(1007), SITE(15644)); }))) {
(void)({ const Value t23920 = c2_14489; ({ const Value t23921[] = {get(q2_14495, NM(1006), SITE(15645))}; invoke(t23920, NM(163), SITE(15646), t23921, uint32_t(1)); }); });
}
return undefined;
}
// function 39529
Value w1512(const Call& c) { (void)c;   const Value C5_14498 = c.fn->held_()[0]; const Value c2_14489 = c.fn->held_()[1]; const Value q2_14495 = c.fn->held_()[2];   
(void)({ const Value t23961 = get(C5_14498, NM(181), SITE(15696)); set(c2_14489, NM(25), t23961, SITE(15697)); t23961; });
(void)({ const Value t23962 = c2_14489; ({ const Value t23963[] = {get(q2_14495, NM(96), SITE(15698))}; invoke(t23962, NM(161), SITE(15699), t23963, uint32_t(1)); }); });
return undefined;
}
// function 41705
Value w1557(const Call& c) { (void)c;     Value q2_15084 = c[0]; 
return element(q2_15084, 0.0);
}
// function 44831
Value w1643(const Call& c) { (void)c;   const Value ctx_15557 = c.fn->held_()[0]; const Value tone3_15575 = c.fn->held_()[1];  Value r_15650 = c[0]; 
Value g_15651 = ({ const Value t26203 = ctx_15557; ({ const Value t26204[] = {Value(0.0), r_15650, Value(0.0), Value((-num(r_15650)))}; invoke(t26203, NM(265), SITE(17270), t26204, uint32_t(4)); }); });
(void)({ const Value t26205 = g_15651; ({ const Value t26206[] = {Value(0.0), ({ const Value t26207[] = {TX(1488)}; call(tone3_15575, undefined, t26207, uint32_t(1)); })}; invoke(t26205, NM(43), SITE(17271), t26206, uint32_t(2)); }); });
(void)({ const Value t26208 = g_15651; ({ const Value t26209[] = {Value(0.35), ({ const Value t26210[] = {TX(1489)}; call(tone3_15575, undefined, t26210, uint32_t(1)); })}; invoke(t26208, NM(43), SITE(17272), t26209, uint32_t(2)); }); });
(void)({ const Value t26211 = g_15651; ({ const Value t26212[] = {Value(1.0), ({ const Value t26213[] = {TX(1490)}; call(tone3_15575, undefined, t26213, uint32_t(1)); })}; invoke(t26211, NM(43), SITE(17273), t26212, uint32_t(2)); }); });
return g_15651;
}
// function 45958
Value w1695(const Call& c) { (void)c;     Value t_15945 = c[0]; 
return ({ const Value t27494 = regex(TX(1591), ""); ({ const Value t27495[] = {t_15945}; invoke(t27494, NM(210), SITE(18241), t27495, uint32_t(1)); }); });
}
// function 49127
Value w1757(const Call& c) { (void)c;     Value d_16958 = c[0]; 
return ({ Value t29118 = ({ const Value t29116 = d_16958; invoke(t29116, NM(1267), SITE(19060), nullptr, uint32_t(0)); }); add(t29118, Value((num(({ const Value t29117 = d_16958; invoke(t29117, NM(1268), SITE(19061), nullptr, uint32_t(0)); })) / 60.0))); });
}
// star 51902
Value f1769(Value p_17035, Value s2_17036) { Globals& G = *now_; if (missing(s2_17036)) s2_17036 = Value(object()); 
Value R3_17037 = ({ const Value t29331[] = {Value(17.0)}; call(G.rng_1559, undefined, t29331, uint32_t(1)); }); Value steel_17038 = ({ const Value t29332 = p_17035; ({ const Value t29333[] = {Value((-0.1)), Value(0.0), Value(0.1), Value(0.0), listed({Value(0.0), TX(1656)}), listed({Value(0.4), TX(1657)}), listed({Value(1.0), TX(1658)})}; invoke(t29332, NM(236), SITE(19165), t29333, uint32_t(7)); }); });
{ Box* q2_17039 = box(Value(0.0));
for (bool t29334 = false;; t29334 = true) { if (t29334) { q2_17039 = box(q2_17039->v); (q2_17039->v = Value((num(q2_17039->v) + 1.0)));
 } if (!less(q2_17039->v, Value(9.0), 0)) break;
(void)({ const Value t29335 = p_17035; ({ const Value t29336[] = {Value(0.0), Value(0.0), Value(function(w1770, "", 1, {Value(reinterpret_cast<uint64_t>(q2_17039), 0), steel_17038, s2_17036, R3_17037}, 2)), Value((({ Value t29337 = q2_17039->v; (num(t29337) * num(G.TAU29_1557)); }) / 9.0))}; invoke(t29335, NM(431), SITE(19166), t29336, uint32_t(4)); }); });
} }
(void)({ const Value t29338 = p_17035; ({ const Value t29339[] = {Value(0.0), Value(0.0), Value(0.25), ({ const Value t29340 = p_17035; ({ const Value t29341[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(1659)}), listed({Value(1.0), TX(1656)})}; invoke(t29340, NM(236), SITE(19167), t29341, uint32_t(6)); }); })}; invoke(t29338, NM(112), SITE(19168), t29339, uint32_t(4)); }); });
(void)({ const Value t29342 = p_17035; ({ const Value t29343[] = {Value(0.0), Value(0.0), Value(0.232), Value(0.0), TX(1660), Value(0.013)}; invoke(t29342, NM(112), SITE(19169), t29343, uint32_t(6)); }); });
{ Box* n3_17048 = box(Value(0.0));
for (bool t29344 = false;; t29344 = true) { if (t29344) { n3_17048 = box(n3_17048->v); (n3_17048->v = Value((num(n3_17048->v) + 1.0)));
 } if (!less(n3_17048->v, Value(18.0), 0)) break;
if (((Jmod(num(n3_17048->v), 9.0) > 3.0) || less(n3_17048->v, Value(9.0), 1))) {
(void)({ const Value t29345 = p_17035; ({ const Value t29346[] = {({ const Value t29348 = ({ const Value t29347[] = {Value(0.011)}; call(G.hex2_1565, undefined, t29347, uint32_t(1)); }); ({ const Value t29349[] = {Value(function(w1771, "", 1, {Value(reinterpret_cast<uint64_t>(n3_17048), 0)}, 2))}; invoke(t29348, NM(16), SITE(19170), t29349, uint32_t(1)); }); }), TX(1661), G.INK4_1558, Value(0.002)}; invoke(t29345, NM(221), SITE(19171), t29346, uint32_t(4)); }); });
}
} }
(void)({ const Value t29350[] = {p_17035, ({ const Value t29351 = listed({listed({Value(0.176), Value(0.074)}), listed({Value(0.137), Value(0.137)}), listed({Value(0.074), Value(0.176)}), listed({Value(0.0), Value(0.192)})}); ({ const Value t29352[] = {Value(function(w1772, "", 1, {}, 2))}; invoke(t29351, NM(16), SITE(19172), t29352, uint32_t(1)); }); }), Value(0.017)}; call(G.bolts_1566, undefined, t29350, uint32_t(3)); });
(void)({ const Value t29353 = p_17035; ({ const Value t29354[] = {Value(0.0), Value(0.0), Value(0.155), ({ const Value t29355 = p_17035; ({ const Value t29356[] = {Value((-0.1)), Value(0.1), Value(0.1), Value((-0.1)), listed({Value(0.0), TX(1662)}), listed({Value(1.0), TX(1663)})}; invoke(t29355, NM(236), SITE(19173), t29356, uint32_t(6)); }); })}; invoke(t29353, NM(112), SITE(19174), t29354, uint32_t(4)); }); });
{ double n3_17053 = 0.0;
for (; (n3_17053 < 12.0); (n3_17053 = (n3_17053 + 1.0))) {
{
double a2_17054 = ({ Value t29358 = call(R3_17037, undefined, nullptr, uint32_t(0)); (num(t29358) * num(G.TAU29_1557)); });
(void)({ const Value t29359 = p_17035; ({ const Value t29360[] = {listed({listed({Value((std::cos(a2_17054) * 0.165)), Value((std::sin(a2_17054) * 0.165))}), listed({Value((std::cos((a2_17054 + 0.1)) * (0.18 + (num(call(R3_17037, undefined, nullptr, uint32_t(0))) * 0.03)))), Value((std::sin((a2_17054 + 0.1)) * (0.18 + (num(call(R3_17037, undefined, nullptr, uint32_t(0))) * 0.03))))})}), TX(1664), Value(0.003)}; invoke(t29359, NM(183), SITE(19175), t29360, uint32_t(3)); }); });
}
} }
(void)({ const Value t29361 = p_17035; ({ const Value t29362[] = {Value((-0.1)), Value((-0.142)), Value(0.2), Value(0.07), TX(1665), Value(0.0), Value(0.01)}; invoke(t29361, NM(126), SITE(19176), t29362, uint32_t(7)); }); });
(void)({ const Value t29363 = p_17035; ({ const Value t29364[] = {TX(1666), Value(0.0), TX(1665), Value(0.009)}; invoke(t29363, NM(217), SITE(19177), t29364, uint32_t(4)); }); });
if ((({ Value t29365 = get(p_17035, NM(135), SITE(19178)); (num(t29365) * num(get(G.Pen2_1493, NM(108), SITE(19179)))); }) > 190.0)) {
(void)({ const Value t29366 = p_17035; ({ const Value t29367[] = {TX(1667), Value(0.0), Value((-0.124)), Value(0.04), TX(1668), TX(11), Value(600.0)}; invoke(t29366, NM(122), SITE(19180), t29367, uint32_t(7)); }); });
}
(void)({ const Value t29368 = p_17035; ({ const Value t29369[] = {Value(0.0), Value(0.0), Value(function(w1773, "", 1, {}, 2)), Value((-0.3))}; invoke(t29368, NM(431), SITE(19181), t29369, uint32_t(4)); }); });
if (!equal(get(s2_17036, NM(1274), SITE(19182)), Value(0.0))) {
{
(void)({ const Value t29370 = p_17035; ({ const Value t29371[] = {Value(0.3), Value((-0.42)), Value(function(w1774, "", 1, {}, 2)), Value((-0.35))}; invoke(t29370, NM(431), SITE(19183), t29371, uint32_t(4)); }); });
(void)({ const Value t29372 = p_17035; ({ const Value t29373[] = {Value((-0.235)), Value((-0.5)), Value(function(w1775, "", 1, {}, 2)), Value(0.5)}; invoke(t29372, NM(431), SITE(19184), t29373, uint32_t(4)); }); });
(void)({ const Value t29374 = p_17035; ({ const Value t29375[] = {Value(0.13), Value((-0.6)), Value(function(w1776, "", 1, {}, 2)), Value((-0.3))}; invoke(t29374, NM(431), SITE(19185), t29375, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1769(const Call& c) { (void)c;  return Value(f1769(c[0], c[1])); }
// function 51956
Value w1779(const Call& c) { (void)c;   const double lo_17070 = num(c.fn->held_()[0]); const double hi_17071 = num(c.fn->held_()[1]);  Value p2_17074 = c[0]; 
return ({ const Value t29473 = p2_17074; ({ const Value t29474[] = {Value((-0.13)), Value(lo_17070), Value(0.26), Value((hi_17071 - lo_17070)), TX(1682), Value(0.0), Value(0.02)}; invoke(t29473, NM(126), SITE(19229), t29474, uint32_t(7)); }); });
}
// col 53779
Value f1938(Value x_18217, Value out10_18218, double o_18219, Value SL__18220, Value az_18041, Value angle_18035, double D9_18034) { Globals& G = *now_; if (missing(SL__18220)) SL__18220 = G.SL_1658; 
double da_18221 = ({ double t31612 = std::fabs((num(az_18041) - num(({ const Value t31611[] = {x_18217}; call(angle_18035, undefined, t31611, uint32_t(1)); })))); Jmod(t31612, G.TAU31_1627); });
if ((da_18221 > M_PI)) {
(void)(da_18221 = ({ double t31613 = G.TAU31_1627; (t31613 - da_18221); }));
}
Value i_18222 = ({ const Value t31614[] = {G.VA_1619, Value((da_18221 / D9_18034)), G.W4_1640}; call(G.near4_1639, undefined, t31614, uint32_t(3)); });
{ double v_18223 = 0.0;
for (; ({ double t31616 = v_18223; less(Value(t31616), G.NV_1630, 0); }); (v_18223 = (v_18223 + 1.0))) {
{
double l_18224 = 0.0; double a2_18225 = 0.0; double b_18226 = 0.0;
{ double k_18227 = 0.0;
for (; (k_18227 < 4.0); (k_18227 = (k_18227 + 1.0))) {
{
Value w_18228 = ({ Value t31618 = G.W4_1640; element(t31618, k_18227); });
if (!truthy(w_18228)) {
continue;
}
double j_18229 = (({ double t31620 = (num(add(Value(({ double t31619 = v_18223; (t31619 * num(G.NA_1631)); })), i_18222)) - 1.0); (t31620 + k_18227); }) * 3.0);
(void)(l_18224 = ({ double t31621 = l_18224; (t31621 + (num(w_18228) * num(element(SL__18220, j_18229)))); }));
(void)(a2_18225 = ({ double t31622 = a2_18225; (t31622 + (num(w_18228) * num(element(SL__18220, (j_18229 + 1.0))))); }));
(void)(b_18226 = ({ double t31623 = b_18226; (t31623 + (num(w_18228) * num(element(SL__18220, (j_18229 + 2.0))))); }));
}
} }
(void)({ double t31625 = (o_18219 + (v_18223 * 3.0)); ({ const double t31624 = l_18224; put(out10_18218, Value(t31625), Value(t31624)); t31624; }); });
(void)({ double t31627 = ((o_18219 + (v_18223 * 3.0)) + 1.0); ({ const double t31626 = a2_18225; put(out10_18218, Value(t31627), Value(t31626)); t31626; }); });
(void)({ double t31629 = ((o_18219 + (v_18223 * 3.0)) + 2.0); ({ const double t31628 = b_18226; put(out10_18218, Value(t31629), Value(t31628)); t31628; }); });
}
} }
return undefined;
}
// finely 53953
Value f1957(Value T4_18320, Value into2_18321, double W8_18322, double H6_18323) { Globals& G = *now_; 
Value row7_18324 = ({ const Value t31734[] = {Value((G.TX_1656 * 3.0))}; construct(global(NM(510), SITE(20377)), t31734, uint32_t(1)); }); double S37_18326 = 8.0; double C5_18327 = (std::ceil((W8_18322 / S37_18326)) + 1.0); Value at14_18328 = Value(array()); Value a2_18329 = ({ const Value t31735[] = {Value((C5_18327 * 3.0))}; construct(global(NM(510), SITE(20378)), t31735, uint32_t(1)); });
{ double k_18335 = 0.0;
for (; (k_18335 < C5_18327); (k_18335 = (k_18335 + 1.0))) {
(void)({ const Value t31737 = at14_18328; ({ const Value t31738[] = {({ double t31741 = ({ double t31740 = (G.TX_1656 - 1.0); Jmin(t31740, ({ double t31739 = (((k_18335 * S37_18326) + 0.5) / W8_18322); (t31739 * (G.TX_1656 - 1.0)); })); }); f1958(t31741, G.TX_1656); })}; invoke(t31737, NM(2), SITE(20379), t31738, uint32_t(1)); }); });
} }
{ double y_18336 = 0.0;
for (; (y_18336 < H6_18323); (y_18336 = (y_18336 + 1.0))) {
{
const Value t31745 = listOf(({ double t31744 = ({ double t31743 = ((y_18336 + 0.5) / H6_18323); (t31743 * (G.TY_1657 - 1.0)); }); f1958(t31744, G.TY_1657); })); Value i_18337 = element(t31745, 0.0); Value p_18338 = element(t31745, 1.0); Value q2_18339 = element(t31745, 2.0); Value r_18340 = element(t31745, 3.0); Value s2_18341 = element(t31745, 4.0); double o0_18342 = (({ double t31746 = Jmax(0.0, (num(i_18337) - 1.0)); (t31746 * G.TX_1656); }) * 4.0); double o1_18343 = ((num(i_18337) * G.TX_1656) * 4.0); double o2_18344 = (({ Value t31747 = add(i_18337, Value(1.0)); (num(t31747) * G.TX_1656); }) * 4.0); double o3_18345 = (({ double t31749 = ({ double t31748 = (G.TY_1657 - 1.0); Jmin(t31748, num(add(i_18337, Value(2.0)))); }); (t31749 * G.TX_1656); }) * 4.0);
{ double x_18348 = 0.0; double n3_18349 = 0.0;
for (; ({ double t31751 = x_18348; (t31751 < G.TX_1656); }); (x_18348 = (x_18348 + 1.0))) {
{ double e_18350 = 0.0;
for (; (e_18350 < 3.0); (e_18350 = (e_18350 + 1.0)), (n3_18349 = (n3_18349 + 1.0))) {
{
double j_18351 = ({ double t31753 = (x_18348 * 4.0); (t31753 + e_18350); });
(void)({ double t31758 = n3_18349; ({ const double t31757 = ({ double t31756 = ({ double t31755 = ({ double t31754 = (num(p_18338) * num(element(T4_18320, (o0_18342 + j_18351)))); (t31754 + (num(q2_18339) * num(element(T4_18320, (o1_18343 + j_18351))))); }); (t31755 + (num(r_18340) * num(element(T4_18320, (o2_18344 + j_18351))))); }); (t31756 + (num(s2_18341) * num(element(T4_18320, (o3_18345 + j_18351))))); }); put(row7_18324, Value(t31758), Value(t31757)); t31757; }); });
}
} }
} }
{ double k_18352 = 0.0;
for (; (k_18352 < C5_18327); (k_18352 = (k_18352 + 1.0))) {
{
const Value t31760 = listOf(element(at14_18328, k_18352)); Value i2_18353 = element(t31760, 0.0); Value p2_18354 = element(t31760, 1.0); Value q3_18355 = element(t31760, 2.0); Value r4_18356 = element(t31760, 3.0); Value s3_18357 = element(t31760, 4.0); double b0_18358 = (Jmax(0.0, (num(i2_18353) - 1.0)) * 3.0); double b1_18359 = (num(i2_18353) * 3.0); double b2_18360 = (b1_18359 + 3.0); double b3_18361 = (({ double t31761 = (G.TX_1656 - 1.0); Jmin(t31761, num(add(i2_18353, Value(2.0)))); }) * 3.0);
{ double e_18362 = 0.0;
for (; (e_18362 < 3.0); (e_18362 = (e_18362 + 1.0))) {
(void)({ double t31768 = ({ double t31766 = (k_18352 * 3.0); (t31766 + e_18362); }); ({ const double t31767 = ({ double t31765 = ({ double t31764 = ({ double t31763 = (num(p2_18354) * num(element(row7_18324, (b0_18358 + e_18362)))); (t31763 + (num(q3_18355) * num(element(row7_18324, (b1_18359 + e_18362))))); }); (t31764 + (num(r4_18356) * num(element(row7_18324, (b2_18360 + e_18362))))); }); (t31765 + (num(s3_18357) * num(element(row7_18324, (b3_18361 + e_18362))))); }); put(a2_18329, Value(t31768), Value(t31767)); t31767; }); });
} }
}
} }
double o_18346 = ((y_18336 * W8_18322) * 4.0); double g_18347 = double(i32(double(u32(Jimul((y_18336 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_18363 = 0.0; double x_18364 = 0.0;
for (; (x_18364 < W8_18322); (k_18363 = (k_18363 + 1.0))) {
{
Value R3_18365 = element(a2_18329, (k_18363 * 3.0)); Value G16_18366 = element(a2_18329, ((k_18363 * 3.0) + 1.0)); Value B12_18367 = element(a2_18329, ((k_18363 * 3.0) + 2.0));
double dR_18368 = (({ Value t31770 = element(a2_18329, ((k_18363 * 3.0) + 3.0)); (num(t31770) - num(R3_18365)); }) / S37_18326); double dG_18369 = (({ Value t31771 = element(a2_18329, ((k_18363 * 3.0) + 4.0)); (num(t31771) - num(G16_18366)); }) / S37_18326); double dB_18370 = (({ Value t31772 = element(a2_18329, ((k_18363 * 3.0) + 5.0)); (num(t31772) - num(B12_18367)); }) / S37_18326);
{ double n3_18371 = Jmin(S37_18326, (W8_18322 - x_18364));
for (; (n3_18371 > 0.0); (n3_18371 = (n3_18371 - 1.0)), (x_18364 = (x_18364 + 1.0)), (void)(o_18346 = (o_18346 + 4.0))) {
{
(void)({ double t31777 = o_18346; ({ const double t31776 = (num(({ Value t31775 = R3_18365; add(t31775, ({ Value t31774 = G.GRAIN_226; element(t31774, g_18347); })); })) - 0.5); put(into2_18321, Value(t31777), Value(t31776)); t31776; }); });
(void)({ double t31781 = (o_18346 + 1.0); ({ const double t31780 = (num(({ Value t31779 = G16_18366; add(t31779, ({ Value t31778 = G.GRAIN_226; element(t31778, double(i32((g_18347 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_18321, Value(t31781), Value(t31780)); t31780; }); });
(void)({ double t31785 = (o_18346 + 2.0); ({ const double t31784 = (num(({ Value t31783 = B12_18367; add(t31783, ({ Value t31782 = G.GRAIN_226; element(t31782, double(i32((g_18347 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_18321, Value(t31785), Value(t31784)); t31784; }); });
(void)({ const double t31786 = 255.0; put(into2_18321, Value((o_18346 + 3.0)), Value(t31786)); t31786; });
(void)(g_18347 = double(i32((g_18347 + 1.0)) & i32(8191.0)));
(void)(R3_18365 = add(R3_18365, Value(dR_18368)));
(void)(G16_18366 = add(G16_18366, Value(dG_18369)));
(void)(B12_18367 = add(B12_18367, Value(dB_18370)));
}
} }
}
} }
}
} }
return undefined;
}
// across2 55874
Value f1994(Value z_19021, Value q2_19022, Value flat10_19023, Value al_19024, Box* ground5_18659, Box* c2_18567, Value box10_18568, Box* right_18602, Box* L3_18624, Box* w_18572, Box* sunX_18609, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; if (missing(q2_19022)) q2_19022 = ground5_18659->v; if (missing(flat10_19023)) flat10_19023 = Value(false); if (missing(al_19024)) al_19024 = Value(1.0); 
Value g_19025 = ({ const Value t33874 = c2_18567->v; ({ const Value t33875[] = {get(box10_18568, NM(7), SITE(21890)), Value(0.0), right_18602->v, Value(0.0)}; invoke(t33874, NM(265), SITE(21891), t33875, uint32_t(4)); }); }); double a2_19026 = f2235(z_19021, airy2_18664, L3_18624, st4_18570, here3_18595);
double lit__19027 = (less(get(L3_18624->v, NM(619), SITE(21893)), Value(0.01), 1) ? ({ double t33877 = (0.14 + (0.11 * num(({ const Value t33876[] = {z_19021, Value(60.0), Value(600.0)}; call(G.ease_223, undefined, t33876, uint32_t(3)); })))); (t33877 * num(get(L3_18624->v, NM(619), SITE(21892)))); }) : 0.0);
{ double i_19028 = 0.0;
for (; (i_19028 <= 4.0); (i_19028 = (i_19028 + 1.0))) {
{
double d_19029 = ({ double t33880 = (num(({ Value t33879 = get(box10_18568, NM(7), SITE(21894)); add(t33879, Value(((num(w_18572->v) * i_19028) / 4.0))); })) - num(sunX_18609->v)); (t33880 / (num(w_18572->v) * 0.42)); });
(void)({ const Value t33881 = g_19025; ({ const Value t33882[] = {Value((i_19028 / 4.0)), ({ const Value t33883[] = {({ const Value t33884[] = {({ const Value t33885[] = {q2_19022, (truthy(flat10_19023) ? get(L3_18624->v, NM(337), SITE(21895)) : ({ const Value t33886 = L3_18624->v; ({ const Value t33887[] = {Value((i_19028 / 4.0))}; invoke(t33886, NM(1325), SITE(21896), t33887, uint32_t(1)); }); })), Value(a2_19026)}; call(G.mixc2_1626, undefined, t33885, uint32_t(3)); }), ({ const Value t33888 = L3_18624->v; ({ const Value t33889[] = {Value((i_19028 / 4.0))}; invoke(t33888, NM(348), SITE(21897), t33889, uint32_t(1)); }); }), Value((lit__19027 + ((0.16 * num(get(L3_18624->v, NM(1326), SITE(21898)))) * std::exp(((-d_19029) * d_19029)))))}; call(G.mixc2_1626, undefined, t33884, uint32_t(3)); }), al_19024}; call(G.css2_1625, undefined, t33883, uint32_t(2)); })}; invoke(t33881, NM(43), SITE(21899), t33882, uint32_t(2)); }); });
}
} }
return g_19025;
}
Value w1994(const Call& c) { (void)c; Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_18568 = c.fn->held_()[2]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st4_18570 = c.fn->held_()[8]; Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f1994(c[0], c[1], c[2], c[3], ground5_18659, c2_18567, box10_18568, right_18602, L3_18624, w_18572, sunX_18609, airy2_18664, st4_18570, here3_18595)); }
// trees3 56347
Value f2033(Value n3_19328, Value z_19329, Box* f3_18588, Box* dz_18580, Box* s2_18590, Box* carX_18598, Value box10_18568, Box* right_18602, Box* smear_18667, Box* WX_18625, Box* land_18585, Value world_18569, Box* RG_18581, Box* blocked_18715, Value st4_18570, Box* PX_18603, Box* PY_18604, Box* bot_18601, Box* bare6_18615, Box* GOLDS_18652, Box* L3_18624, Box* SUN2_18626, Box* SOFT8_18627, Box* onGround_18630, Box* seaNow_18691, Box* CASTS_18628, Box* LEAFS2_18651, Box* autumn2_18614, Box* c2_18567, Box* tone3_18666, Box* frost_18656, Box* ground5_18659, Box* mo_18574, Box* airy2_18664, Box* sunD_18608, Box* white2_18618, Box* line8_18662, Box* yh_18600, Box* H0_18597, Box* ROW6_18629, Box* snowy7_18655, Box* here3_18595, Box* tunnels_18711, Box* stations_18712, Box* sunX_18609, Box* w_18572) { Globals& G = *now_; 
Value slot_19330 = element(G.SLOT_1732, n3_19328); double m3_19331 = (num(f3_18588->v) / num(add(z_19329, dz_18580->v))); double a2_19332 = std::floor(({ double t34669 = ((num(s2_18590->v) - (((num(carX_18598->v) - num(get(box10_18568, NM(7), SITE(22322)))) + 40.0) / m3_19331)) / num(slot_19330)); (t34669 - (14.0 / num(slot_19330))); })); double b_19333 = std::ceil(({ double t34670 = (num(add(s2_18590->v, Value((((num(right_18602->v) - num(carX_18598->v)) + 40.0) / m3_19331)))) / num(slot_19330)); (t34670 + (14.0 / num(slot_19330))); })); double blur3_19334 = (num(smear_18667->v) * m3_19331); bool close3_19335 = less(z_19329, Value(100.0), 0); Value sets2_19336 = ({ const Value t34672 = G.drawRoad_6183; Value t34671 = get(t34672, NM(1415), SITE(22323)); if (!truthy(t34671)) { t34671 = construct(global(NM(396), SITE(22325)), nullptr, uint32_t(0)); set(t34672, NM(1415), t34671, SITE(22324)); } t34671; }); Value strip5_19337 = (truthy(WX_18625->v) ? get(WX_18625->v, NM(1169), SITE(22326)) : Value(0.0)); Value bald_19338 = ({ const Value t34674 = G.drawRoad_6183; Value t34673 = get(t34674, NM(666), SITE(22327)); if (!truthy(t34673)) { t34673 = construct(global(NM(396), SITE(22329)), nullptr, uint32_t(0)); set(t34674, NM(666), t34673, SITE(22328)); } t34673; });
for (Walk t34675(({ const Value t34676 = sets2_19336; invoke(t34676, NM(1296), SITE(22330), nullptr, uint32_t(0)); })); t34675.next();) { Value q2_19343 = t34675.now();
(void)({ const double t34677 = 0.0; set(q2_19343, NM(54), Value(t34677), SITE(22331)); t34677; });
}
for (Walk t34678(({ const Value t34679 = bald_19338; invoke(t34679, NM(1296), SITE(22332), nullptr, uint32_t(0)); })); t34678.next();) { Value q2_19344 = t34678.now();
(void)({ const double t34680 = 0.0; set(q2_19344, NM(54), Value(t34680), SITE(22333)); t34680; });
}
bool any2_19339 = false;
Value wood4_19340 = element(({ const Value t34682 = land_18585->v; Value t34681 = get(t34682, NM(898), SITE(22334)); if (!truthy(t34681)) { t34681 = ({ const Value t34683 = G.Z3_1693; ({ const Value t34684[] = {Value(function(w2034, "", 0, {}, 2))}; invoke(t34683, NM(16), SITE(22336), t34684, uint32_t(1)); }); }); set(t34682, NM(898), t34681, SITE(22335)); } t34681; }), n3_19328); Value grow3_19341 = Value(function(w2035, "grow3", 1, {world_18569, n3_19328, slot_19330, Value(reinterpret_cast<uint64_t>(RG_18581), 0), Value(close3_19335), z_19329, Value(reinterpret_cast<uint64_t>(land_18585), 0), Value(reinterpret_cast<uint64_t>(blocked_18715), 0), Value(reinterpret_cast<uint64_t>(tunnels_18711), 0), Value(reinterpret_cast<uint64_t>(stations_18712), 0)}, 2));
if (truthy(get(st4_18570, NM(1416), SITE(22337)))) {
return grow3_19341;
}
{ double i_19361 = a2_19332;
for (; (i_19361 <= b_19333); (i_19361 = (i_19361 + 1.0))) {
{
double at14_19362 = double(i32(i_19361) & i32(511.0));
if (({ Value t34686 = element(get(wood4_19340, NM(110), SITE(22338)), at14_19362); !equal(t34686, Value(i_19361)); })) {
{
(void)({ Value t34688 = get(wood4_19340, NM(110), SITE(22339)); ({ const double t34687 = i_19361; put(t34688, Value(at14_19362), Value(t34687)); t34687; }); });
(void)({ Value t34690 = get(wood4_19340, NM(167), SITE(22340)); ({ const Value t34689 = f2035(Value(i_19361), world_18569, n3_19328, slot_19330, RG_18581, close3_19335, z_19329, land_18585, blocked_18715, tunnels_18711, stations_18712); put(t34690, Value(at14_19362), t34689); t34689; }); });
}
}
Value o_19363 = element(get(wood4_19340, NM(167), SITE(22341)), at14_19362);
if (!truthy(o_19363)) {
continue;
}
if (!equal(get(o_19363, NM(181), SITE(22342)), f3_18588->v)) {
{
(void)({ const Value t34691 = f3_18588->v; set(o_19363, NM(181), t34691, SITE(22343)); t34691; });
(void)({ const double t34696 = ({ Value t34695 = get(o_19363, NM(200), SITE(22344)); Jmin(num(t34695), num(({ const Value t34692 = land_18585->v; ({ const Value t34693[] = {n3_19328, f3_18588->v, Value(({ double t34694 = (num(get(o_19363, NM(83), SITE(22345))) * num(f3_18588->v)); (t34694 / (G.STEP7_1694 * num(z_19329))); }))}; invoke(t34692, NM(1377), SITE(22346), t34693, uint32_t(3)); }); }))); }); set(o_19363, NM(188), Value(t34696), SITE(22347)); t34696; });
}
}
const Value t34697 = o_19363; needObject(t34697); Value X_19364 = get(t34697, NM(83), SITE(22348)); Value name_19365 = get(t34697, NM(64), SITE(22349)); Value j_19366 = get(t34697, NM(356), SITE(22350)); Value H6_19367 = get(o_19363, NM(188), SITE(22351)); double tall2_19368 = (num(get(o_19363, NM(428), SITE(22352))) * m3_19331); Value l_19369 = ({ const Value t34700 = ({ const bool t34699 = (tall2_19368 > 40.0); !t34699 ? Value(t34699) : ({ Value t34698 = G.SHAPES2_1729; element(t34698, add(name_19365, TX(104))); }); }); truthy(t34700) ? t34700 : element(G.SHAPES2_1729, name_19365); }); Value sh3_19370 = element(l_19369, std::floor(({ Value t34701 = get(o_19363, NM(919), SITE(22353)); (num(t34701) * num(lengthOf(l_19369, SITE(22354)))); }))); Value px3_19371 = f2216(X_19364, z_19329, carX_18598, s2_18590, f3_18588, dz_18580); double py2_19372 = (f2217(H6_19367, z_19329, yh_18600, H0_18597, f3_18588, dz_18580) + 1.5);
if (((less(Value((py2_19372 - tall2_19368)), bot_18601->v, 1) || less(px3_19371, Value((num(get(box10_18568, NM(7), SITE(22355))) - tall2_19368)), 0)) || less(px3_19371, add(right_18602->v, Value(tall2_19368)), 1))) {
continue;
}
Value lost2_19373 = (truthy(({ const Value t34705 = ({ const bool t34704 = (less(strip5_19337, Value(0.0), 1) && less(bare6_18615->v, Value(0.5), 2)); !t34704 ? Value(t34704) : element(GOLDS_18652->v, name_19365); }); !truthy(t34705) ? t34705 : Value(!equal(name_19365, TX(88))); })) ? ({ const Value t34702[] = {Value(((num(strip5_19337) - (0.8 * num(({ const Value t34703[] = {get(world_18569, NM(106), SITE(22356)), Value(598.0), Value(i_19361)}; call(G.hash_224, undefined, t34703, uint32_t(3)); })))) / 0.16))}; call(G.clamp4_220, undefined, t34702, uint32_t(1)); }) : Value(0.0)); double b2_19374 = (less(lost2_19373, Value(0.0), 1) ? Jround((num(lost2_19373) * 10.0)) : 0.0);
(void)(any2_19339 = true);
if (truthy(({ const double t34706 = b2_19374; !truthy(t34706) ? Value(t34706) : Value(less(z_19329, Value(500.0), 0)); }))) {
{
Value q3_19377 = ({ const Value t34707 = bald_19338; ({ const Value t34708[] = {name_19365}; invoke(t34707, NM(176), SITE(22357), t34708, uint32_t(1)); }); });
if (!truthy(q3_19377)) {
(void)({ const Value t34709 = bald_19338; ({ const Value t34710[] = {name_19365, (q3_19377 = Value(array()))}; invoke(t34709, NM(179), SITE(22358), t34710, uint32_t(2)); }); });
}
(void)({ const Value t34711 = q3_19377; ({ const Value t34712[] = {sh3_19370, px3_19371, Value(py2_19372), Value(tall2_19368), Value(i_19361)}; invoke(t34711, NM(2), SITE(22359), t34712, uint32_t(5)); }); });
}
}
if (((b2_19374 > 9.0) && less(z_19329, Value(500.0), 0))) {
continue;
}
Value key7_19375 = add(name_19365, ({ const Value t34713 = global(NM(1417), SITE(22360)); ({ const Value t34714[] = {add(add(Value(48.0), j_19366), Value((3.0 * b2_19374)))}; invoke(t34713, NM(1418), SITE(22361), t34714, uint32_t(1)); }); }));
Value q2_19376 = ({ const Value t34715 = sets2_19336; ({ const Value t34716[] = {key7_19375}; invoke(t34715, NM(176), SITE(22362), t34716, uint32_t(1)); }); });
if (!truthy(q2_19376)) {
(void)({ const Value t34717 = sets2_19336; ({ const Value t34718[] = {key7_19375, (q2_19376 = Value(array()))}; invoke(t34717, NM(179), SITE(22363), t34718, uint32_t(2)); }); });
}
(void)({ const Value t34719 = q2_19376; ({ const Value t34720[] = {({ const Value t34725 = ({ const Value t34724 = ({ const bool t34722 = less(Value(tall2_19368), ({ const Value t34721 = get(sh3_19370, NM(1419), SITE(22364)); truthy(t34721) ? t34721 : Value(11.0); }), 0); !t34722 ? Value(t34722) : get(sh3_19370, NM(337), SITE(22365)); }); truthy(t34724) ? t34724 : ({ const bool t34723 = (tall2_19368 < 62.0); !t34723 ? Value(t34723) : get(sh3_19370, NM(553), SITE(22366)); }); }); truthy(t34725) ? t34725 : sh3_19370; }), px3_19371, Value(py2_19372), Value(tall2_19368), Value(i_19361)}; invoke(t34719, NM(2), SITE(22367), t34720, uint32_t(5)); }); });
}
} }
if (!any2_19339) {
return f2030(n3_19328, z_19329, CASTS_18628, c2_18567, ROW6_18629, L3_18624, SUN2_18626, SOFT8_18627, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
}
Value stems_19342 = get(get(world_18569, NM(78), SITE(22368)), NM(897), SITE(22369));
if (((less(get(L3_18624->v, NM(262), SITE(22370)), Value(0.02), 1) && less(z_19329, Value(700.0), 0)) && !truthy(get(st4_18570, NM(1342), SITE(22371))))) {
for (Walk t34726(({ const Value t34727 = sets2_19336; invoke(t34727, NM(1296), SITE(22372), nullptr, uint32_t(0)); })); t34726.next();) { Value l_19378 = t34726.now();
{ double i_19379 = 0.0;
for (; ({ double t34729 = i_19379; less(Value(t34729), lengthOf(l_19378, SITE(22373)), 0); }); (void)(i_19379 = (i_19379 + 5.0))) {
{
Value T5_19380 = element(l_19378, (i_19379 + 3.0)); Value o_19381 = ({ Value t34730 = get(wood4_19340, NM(167), SITE(22374)); element(t34730, double(i32(num(element(l_19378, (i_19379 + 4.0)))) & i32(511.0))); });
if (less(T5_19380, Value(3.0), 1)) {
{
Value k2_19382 = ({ Value t34734 = f72(element(l_19378, i_19379)); double t34735 = (7.0 - num(dz_18580->v)); double t34736 = (truthy(({ const Value t34731 = seaNow_18691->v; !truthy(t34731) ? t34731 : Value(less(z_19329, Value(300.0), 0)); })) ? 5.0 : 1000000000.0); f78(SUN2_18626->v, SOFT8_18627->v, o_19381, onGround_18630->v, z_19329, T5_19380, m3_19331, t34734, t34735, t34736, (truthy(({ const Value t34733 = ({ const bool t34732 = less(bare6_18615->v, Value(0.5), 1); !t34732 ? Value(t34732) : element(GOLDS_18652->v, get(o_19381, NM(64), SITE(22375))); }); !truthy(t34733) ? t34733 : Value(!equal(get(o_19381, NM(64), SITE(22376)), TX(88))); })) ? 0.55 : 1.0)); });
(void)({ const Value t34737 = CASTS_18628->v; ({ const Value t34738[] = {made(SHAPE(16), {get(k2_19382, NM(199), SITE(22377)), get(k2_19382, NM(75), SITE(22378))})}; invoke(t34737, NM(2), SITE(22379), t34738, uint32_t(1)); }); });
}
}
}
} }
}
}
(void)f2030(n3_19328, z_19329, CASTS_18628, c2_18567, ROW6_18629, L3_18624, SUN2_18626, SOFT8_18627, PX_18603, PY_18604, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597);
for (Walk t34739(bald_19338); t34739.next();) { const Value t34740 = listOf(t34739.now()); Value name_19383 = element(t34740, 0.0); Value l_19384 = element(t34740, 1.0);
if (truthy(lengthOf(l_19384, SITE(22380)))) {
(void)f2058(l_19384, name_19383, z_19329, blur3_19334, tone3_18666, L3_18624, c2_18567, WX_18625, frost_18656, ground5_18659, snowy7_18655, white2_18618, airy2_18664, st4_18570, here3_18595);
}
}
for (Walk t34741(sets2_19336); t34741.next();) { const Value t34742 = listOf(t34741.now()); Value key7_19385 = element(t34742, 0.0); Value l_19386 = element(t34742, 1.0);
{
if (!truthy(lengthOf(l_19386, SITE(22381)))) {
continue;
}
Value name_19387 = ({ const Value t34743 = key7_19385; ({ const Value t34744[] = {Value(0.0), Value((-1.0))}; invoke(t34743, NM(211), SITE(22382), t34744, uint32_t(2)); }); }); double code_19388 = (num(({ const Value t34745 = key7_19385; ({ const Value t34746[] = {Value((num(lengthOf(key7_19385, SITE(22383))) - 1.0))}; invoke(t34745, NM(150), SITE(22384), t34746, uint32_t(1)); }); })) - 48.0); double j_19389 = Jmod(code_19388, 3.0); double thin2_19390 = (1.0 - (double(i32((code_19388 / 3.0)) | i32(0.0)) * (less(z_19329, Value(500.0), 0) ? 0.1 : 0.07))); Value g_19391 = element(GOLDS_18652->v, name_19387); Value base10_19392 = ({ const Value t34747 = element(LEAFS2_18651->v, name_19387); truthy(t34747) ? t34747 : get(LEAFS2_18651->v, NM(15), SITE(22385)); }); Value naked_19393 = ({ const Value t34756 = ({ const Value t34755 = g_19391; !truthy(t34755) ? t34755 : ({ const bool t34754 = less(bare6_18615->v, Value(0.5), 1); t34754 ? Value(t34754) : ({ const Value t34753 = get(get(world_18569, NM(78), SITE(22386)), NM(1344), SITE(22387)); !truthy(t34753) ? t34753 : Value((({ Value t34752 = ({ const Value t34748 = global(NM(14), SITE(22388)); ({ Arr* t34749 = array(1); spread(t34749, base10_19392); const Value t34749r = invoke(t34748, NM(288), SITE(22389), t34749->a, uint32_t(t34749->n)); keep(t34749); t34749r; }); }); (num(t34752) - num(({ const Value t34750 = global(NM(14), SITE(22390)); ({ Arr* t34751 = array(1); spread(t34751, base10_19392); const Value t34751r = invoke(t34750, NM(287), SITE(22391), t34751->a, uint32_t(t34751->n)); keep(t34751); t34751r; }); }))); }) < 32.0)); }); }); }); !truthy(t34756) ? t34756 : Value(!equal(name_19387, TX(88))); }); Value leaf4_19394 = (truthy(g_19391) ? ({ const Value t34757[] = {({ const Value t34758[] = {base10_19392, g_19391, Value((num(autumn2_18614->v) * (0.35 + (0.32 * j_19389))))}; call(G.mixc2_1626, undefined, t34758, uint32_t(3)); }), listed({Value(96.0), Value(84.0), Value(70.0)}), Value((num(bare6_18615->v) * 0.8))}; call(G.mixc2_1626, undefined, t34757, uint32_t(3)); }) : base10_19392); double u_19395 = (0.86 + (0.14 * j_19389)); Value day17_19396 = ({ const Value t34759 = L3_18624->v; ({ const Value t34760[] = {listed({Value((num(element(leaf4_19394, 0.0)) * u_19395)), Value((num(element(leaf4_19394, 1.0)) * u_19395)), Value((num(element(leaf4_19394, 2.0)) * u_19395))})}; invoke(t34759, NM(267), SITE(22392), t34760, uint32_t(1)); }); });
if (truthy(({ const Value t34761 = naked_19393; !truthy(t34761) ? t34761 : Value(less(z_19329, Value(500.0), 0)); }))) {
{
(void)f2058(l_19386, name_19387, z_19329, blur3_19334, tone3_18666, L3_18624, c2_18567, WX_18625, frost_18656, ground5_18659, snowy7_18655, white2_18618, airy2_18664, st4_18570, here3_18595);
continue;
}
}
(void)({ const double t34762 = thin2_19390; set(c2_18567->v, NM(45), Value(t34762), SITE(22393)); t34762; });
Value paint4_19397 = ({ const Value t34763[] = {f2236(z_19329, f2232((truthy(naked_19393) ? ({ const Value t34764[] = {day17_19396, ground5_18659->v, Value(0.35)}; call(G.mixc2_1626, undefined, t34764, uint32_t(3)); }) : day17_19396), Value(0.45), snowy7_18655, white2_18618), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(22394)), Value((0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22395))))))}; call(G.mixc2_1626, undefined, t34763, uint32_t(3)); }); Value soft9_19398 = (truthy(({ const Value t34767 = mo_18574->v; !truthy(t34767) ? t34767 : Value(less(z_19329, Value(200.0), 0)); })) ? ({ const Value t34765 = mo_18574->v; ({ const Value t34766[] = {Value(m3_19331)}; invoke(t34765, NM(857), SITE(22396), t34766, uint32_t(1)); }); }) : Value(0.0));
if (less(soft9_19398, Value(1.5), 1)) {
{
if (truthy(WX_18625->v)) {
(void)(G.BEND_1738 = ({ const Value t34768 = WX_18625->v; ({ const Value t34769[] = {carX_18598->v, Value(0.0), name_19387}; invoke(t34768, NM(438), SITE(22397), t34769, uint32_t(3)); }); }));
}
(void)({ const Value t34770[] = {c2_18567->v, G.css2_1625, G.poly_1739, l_19386, soft9_19398, paint4_19397, name_19387}; call(G.soften_280, undefined, t34770, uint32_t(7)); });
}
} else {
{
double tk_19399 = ((less(z_19329, Value(1200.0), 0) && (blur3_19334 < 12.0)) ? ({ double t34771 = (num(get(L3_18624->v, NM(1326), SITE(22398))) * (1.0 - (blur3_19334 / 12.0))); (t34771 * (1.0 - (0.6 * f2234(z_19329, st4_18570, here3_18595)))); }) : 0.0); bool own9_19400 = less(z_19329, Value(1200.0), 0);
if ((tk_19399 > 0.02)) {
{
(void)f2036(0.0, undefined, c2_18567, l_19386, tk_19399, WX_18625, name_19387, blur3_19334, sunX_18609, w_18572);
(void)({ Value t34778 = c2_18567->v; ({ const Value t34777 = ({ const Value t34772[] = {({ const Value t34773[] = {paint4_19397, ({ const Value t34774[] = {({ const Value t34775 = L3_18624->v; ({ const Value t34776[] = {leaf4_19394}; invoke(t34775, NM(204), SITE(22399), t34776, uint32_t(1)); }); }), get(L3_18624->v, NM(231), SITE(22400)), Value(0.68)}; call(G.mixc2_1626, undefined, t34774, uint32_t(3)); }), Value((0.25 + (0.72 * tk_19399)))}; call(G.mixc2_1626, undefined, t34773, uint32_t(3)); })}; call(G.css2_1625, undefined, t34772, uint32_t(1)); }); set(t34778, NM(25), t34777, SITE(22401)); t34777; }); });
(void)({ const Value t34779[] = {Value(function(w2037, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.plain_438, undefined, t34779, uint32_t(1)); });
}
}
(void)({ Value t34784 = c2_18567->v; ({ const Value t34783 = ({ const Value t34780[] = {((tk_19399 > 0.002) ? ({ const Value t34781[] = {paint4_19397, get(L3_18624->v, NM(78), SITE(22402)), Value(((0.5 * tk_19399) * (1.0 - num(({ const Value t34782[] = {Value(std::fabs(num(sunD_18608->v))), Value(0.5), Value(1.4)}; call(G.ease_223, undefined, t34782, uint32_t(3)); })))))}; call(G.mixc2_1626, undefined, t34781, uint32_t(3)); }) : paint4_19397)}; call(G.css2_1625, undefined, t34780, uint32_t(1)); }); set(t34784, NM(25), t34783, SITE(22403)); t34783; }); });
(void)f2036(1.0, Value(!own9_19400), c2_18567, l_19386, tk_19399, WX_18625, name_19387, blur3_19334, sunX_18609, w_18572);
(void)({ const Value t34785[] = {Value(function(w2038, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.plain_438, undefined, t34785, uint32_t(1)); });
if (own9_19400) {
{
(void)f2036(2.0, undefined, c2_18567, l_19386, tk_19399, WX_18625, name_19387, blur3_19334, sunX_18609, w_18572);
if (((less(z_19329, Value(700.0), 0) && !truthy(({ const Value t34786 = get(element(l_19386, 0.0), NM(621), SITE(22404)); !truthy(t34786) ? t34786 : Value(less(soft9_19398, Value(1.5), 2)); }))) && !truthy(({ Value t34788; t34788 = ({ const Value t34789 = stems_19342; if (t34789.none()) goto L34787; element(t34789, name_19387); }); L34787: t34788; })))) {
(void)f2036(1.0, undefined, c2_18567, l_19386, tk_19399, WX_18625, name_19387, blur3_19334, sunX_18609, w_18572);
}
}
}
}
}
if (truthy(({ const bool t34790 = ((less(white2_18618->v, Value(0.2), 1) && less(z_19329, Value(300.0), 0)) && (blur3_19334 < 14.0)); !t34790 ? Value(t34790) : get(element(l_19386, 0.0), NM(243), SITE(22405)); }))) {
{
(void)({ Value t34795 = c2_18567->v; ({ const Value t34794 = ({ const Value t34791[] = {({ const Value t34792[] = {get(L3_18624->v, NM(78), SITE(22406)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t34793 = (0.2 + (0.16 * num(get(L3_18624->v, NM(325), SITE(22407))))); (t34793 + (0.64 * num(get(L3_18624->v, NM(263), SITE(22408))))); }))}; call(G.mixc2_1626, undefined, t34792, uint32_t(3)); }), Value((0.85 * num(white2_18618->v)))}; call(G.css2_1625, undefined, t34791, uint32_t(2)); }); set(t34795, NM(25), t34794, SITE(22409)); t34794; }); });
(void)f2042(l_19386, Value(function(w2039, "", 1, {l_19386, Value(reinterpret_cast<uint64_t>(WX_18625), 0), name_19387, Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2)), undefined, c2_18567);
}
}
if (truthy(({ const Value t34797 = ({ const Value t34796 = get(element(l_19386, 0.0), NM(621), SITE(22410)); !truthy(t34796) ? t34796 : Value(less(z_19329, Value(900.0), 0)); }); !truthy(t34797) ? t34797 : Value(less(soft9_19398, Value(1.5), 2)); }))) {
{
(void)({ Value t34808 = c2_18567->v; ({ const Value t34807 = ({ const Value t34798[] = {({ const Value t34799[] = {f2236(z_19329, ({ const Value t34800 = L3_18624->v; ({ const Value t34801[] = {({ const Value t34805 = ({ Value t34803; t34803 = ({ const Value t34804 = get(get(world_18569, NM(78), SITE(22411)), NM(898), SITE(22412)); if (t34804.none()) goto L34802; element(t34804, name_19387); }); L34802: t34803; }); truthy(t34805) ? t34805 : listed({Value(92.0), Value(76.0), Value(62.0)}); })}; invoke(t34800, NM(267), SITE(22413), t34801, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(22414)), Value((0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22415))))))}; call(G.mixc2_1626, undefined, t34799, uint32_t(3)); }), Value((1.0 - (0.5 * num(({ const Value t34806[] = {Value((blur3_19334 / 20.0))}; call(G.clamp4_220, undefined, t34806, uint32_t(1)); })))))}; call(G.css2_1625, undefined, t34798, uint32_t(2)); }); set(t34808, NM(25), t34807, SITE(22416)); t34807; }); });
(void)({ Value t34812 = Value(function(w2040, "", 1, {l_19386, Value(reinterpret_cast<uint64_t>(WX_18625), 0), name_19387, Value(reinterpret_cast<uint64_t>(c2_18567), 0), Value(blur3_19334)}, 2)); f2042(l_19386, t34812, Value((less(z_19329, Value(700.0), 0) && !truthy(({ Value t34810; t34810 = ({ const Value t34811 = stems_19342; if (t34811.none()) goto L34809; element(t34811, name_19387); }); L34809: t34810; })))), c2_18567); });
}
}
if (truthy(({ const Value t34817 = ({ const Value t34816 = ({ Value t34814; t34814 = ({ const Value t34815 = stems_19342; if (t34815.none()) goto L34813; element(t34815, name_19387); }); L34813: t34814; }); !truthy(t34816) ? t34816 : Value(less(z_19329, Value(500.0), 0)); }); !truthy(t34817) ? t34817 : Value(less((less(soft9_19398, Value(1.5), 1) ? soft9_19398 : Value(blur3_19334)), Value(14.0), 0)); }))) {
{
(void)({ Value t34823 = c2_18567->v; ({ const Value t34822 = ({ const Value t34818[] = {({ const Value t34819[] = {f2236(z_19329, f2232(({ const Value t34820 = L3_18624->v; ({ const Value t34821[] = {element(stems_19342, name_19387)}; invoke(t34820, NM(267), SITE(22417), t34821, uint32_t(1)); }); }), Value(0.3), snowy7_18655, white2_18618), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(22418)), Value((0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22419))))))}; call(G.mixc2_1626, undefined, t34819, uint32_t(3)); })}; call(G.css2_1625, undefined, t34818, uint32_t(1)); }); set(t34823, NM(25), t34822, SITE(22420)); t34822; }); });
(void)f2042(l_19386, Value(function(w2041, "", 1, {l_19386, name_19387, Value(reinterpret_cast<uint64_t>(WX_18625), 0), Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2)), Value(1.0), c2_18567);
}
}
if (less(z_19329, Value(700.0), 0)) {
{
(void)({ Value t34829 = c2_18567->v; ({ const Value t34828 = ({ const Value t34824[] = {({ const Value t34825[] = {line8_18662->v, day17_19396, Value((0.3 * num(get(L3_18624->v, NM(263), SITE(22421)))))}; call(G.mixc2_1626, undefined, t34825, uint32_t(3)); }), Value(({ double t34827 = ((close3_19335 ? 0.42 : 0.3) * (1.0 - num(({ const Value t34826[] = {Value(((less(soft9_19398, Value(1.5), 1) ? (num(soft9_19398) * 1.6) : blur3_19334) / 16.0))}; call(G.clamp4_220, undefined, t34826, uint32_t(1)); })))); (t34827 * (1.0 - f2234(z_19329, st4_18570, here3_18595))); }))}; call(G.css2_1625, undefined, t34824, uint32_t(2)); }); set(t34829, NM(158), t34828, SITE(22422)); t34828; }); });
(void)({ const double t34830 = 0.8; set(c2_18567->v, NM(162), Value(t34830), SITE(22423)); t34830; });
(void)({ const Value t34831 = c2_18567->v; invoke(t34831, NM(163), SITE(22424), nullptr, uint32_t(0)); });
}
}
if (((less(z_19329, Value(480.0), 0) && less(soft9_19398, Value(1.5), 2)) && (blur3_19334 < 20.0))) {
(void)f2045(l_19386, name_19387, paint4_19397, leaf4_19394, z_19329, (1.0 - num(({ const Value t34832[] = {Value(((blur3_19334 - 5.0) / 15.0))}; call(G.clamp4_220, undefined, t34832, uint32_t(1)); }))), c2_18567, L3_18624, airy2_18664, WX_18625, st4_18570, here3_18595);
}
if ((((less(z_19329, Value(100.0), 0) && less(({ Value t34833 = get(L3_18624->v, NM(282), SITE(22425)); add(t34833, get(L3_18624->v, NM(262), SITE(22426))); }), Value(0.02), 1)) && (blur3_19334 < 9.0)) && (((equal(name_19387, TX(82)) || equal(name_19387, TX(1773))) || equal(name_19387, TX(88))) || equal(name_19387, TX(110))))) {
{
(void)({ const Value t34834 = c2_18567->v; invoke(t34834, NM(159), SITE(22427), nullptr, uint32_t(0)); });
{ double i_19417 = 0.0;
for (; ({ double t34836 = i_19417; less(Value(t34836), lengthOf(l_19386, SITE(22428)), 0); }); (void)(i_19417 = (i_19417 + 5.0))) {
{
Value T5_19418 = element(l_19386, (i_19417 + 3.0));
if (truthy(WX_18625->v)) {
(void)(G.BEND_1738 = ({ const Value t34837 = WX_18625->v; ({ const Value t34838[] = {element(l_19386, (i_19417 + 1.0)), element(l_19386, (i_19417 + 4.0)), name_19387}; invoke(t34837, NM(438), SITE(22429), t34838, uint32_t(3)); }); }));
}
(void)({ const Value t34839[] = {c2_18567->v, element(l_19386, i_19417), ({ Value t34841 = element(l_19386, (i_19417 + 1.0)); add(t34841, Value(({ double t34840 = (num(T5_19418) * 0.055); (t34840 * num(get(L3_18624->v, NM(84), SITE(22430)))); }))); }), Value(({ Value t34842 = element(l_19386, (i_19417 + 2.0)); (num(t34842) - (num(T5_19418) * 0.27)); })), Value((num(T5_19418) * 0.66)), Value(0.92)}; call(G.poly_1739, undefined, t34839, uint32_t(6)); });
}
} }
(void)({ Value t34849 = c2_18567->v; ({ const Value t34848 = ({ const Value t34843[] = {({ const Value t34844[] = {({ const Value t34845 = L3_18624->v; ({ const Value t34846[] = {leaf4_19394}; invoke(t34845, NM(204), SITE(22431), t34846, uint32_t(1)); }); }), get(L3_18624->v, NM(231), SITE(22432)), Value(0.16)}; call(G.mixc2_1626, undefined, t34844, uint32_t(3)); }), Value(((0.4 * ({ Value t34847 = get(L3_18624->v, NM(262), SITE(22433)); Jmax(num(t34847), (0.6 * num(get(L3_18624->v, NM(282), SITE(22434))))); })) * (1.0 - (blur3_19334 / 9.0))))}; call(G.css2_1625, undefined, t34843, uint32_t(2)); }); set(t34849, NM(25), t34848, SITE(22435)); t34848; }); });
(void)({ const Value t34850 = c2_18567->v; invoke(t34850, NM(161), SITE(22436), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.BEND_1738 = Value(0.0));
(void)({ const double t34851 = 1.0; set(c2_18567->v, NM(45), Value(t34851), SITE(22437)); t34851; });
return undefined;
}
Value w2033(const Call& c) { (void)c; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_18568 = c.fn->held_()[4]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_18625 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_18569 = c.fn->held_()[9]; Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* blocked_18715 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value st4_18570 = c.fn->held_()[12]; Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GOLDS_18652 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* SUN2_18626 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* SOFT8_18627 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* onGround_18630 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* CASTS_18628 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* LEAFS2_18651 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunD_18608 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* ROW6_18629 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* snowy7_18655 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* tunnels_18711 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* stations_18712 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[43].b); return Value(f2033(c[0], c[1], f3_18588, dz_18580, s2_18590, carX_18598, box10_18568, right_18602, smear_18667, WX_18625, land_18585, world_18569, RG_18581, blocked_18715, st4_18570, PX_18603, PY_18604, bot_18601, bare6_18615, GOLDS_18652, L3_18624, SUN2_18626, SOFT8_18627, onGround_18630, seaNow_18691, CASTS_18628, LEAFS2_18651, autumn2_18614, c2_18567, tone3_18666, frost_18656, ground5_18659, mo_18574, airy2_18664, sunD_18608, white2_18618, line8_18662, yh_18600, H0_18597, ROW6_18629, snowy7_18655, here3_18595, tunnels_18711, stations_18712, sunX_18609, w_18572)); }
// H6 58850
double f2207(Value X_20637, Value world_18569) { 
return (num(({ const Value t38467 = world_18569; ({ const Value t38468[] = {X_20637}; invoke(t38467, NM(40), SITE(24558), t38468, uint32_t(1)); }); })) - 0.12);
}
// dry6 55008
Value f2233(Value q2_20736, Value world_18569, Box* bare6_18615) { Globals& G = *now_; 
return (truthy(get(get(world_18569, NM(78), SITE(24584)), NM(848), SITE(24585))) ? q2_20736 : ({ const Value t38540[] = {q2_20736, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_18615->v) * 0.3))}; call(G.mixc2_1626, undefined, t38540, uint32_t(3)); }));
}
Value w2233(const Call& c) { (void)c; const Value world_18569 = c.fn->held_()[0]; Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2233(c[0], world_18569, bare6_18615)); }
// foot8 64396
Value f2495(Value K2_22320, Value P15_22321, Value glow_2_22322, Value k_22281, Value W8_22279, Value H6_22280, Value tops2_22289) { Globals& G = *now_; 
if (equal(k_22281, Value(6.0))) {
for (Walk t41364(listed({listed({Value(0.0), Value(0.82)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.7), Value(0.9)})})); t41364.next();) { const Value t41365 = listOf(t41364.now()); Value a2_22323 = element(t41365, 0.0); Value h4_22324 = element(t41365, 1.0);
{
double w_22325 = 0.32; double d_22326 = ((w_22325 * 0.3) * num(W8_22279));
(void)({ const Value t41366[] = {K2_22320, P15_22321, listed({listed({Value((num(W8_22279) * num(a2_22323))), Value(0.0)}), listed({Value((num(W8_22279) * num(a2_22323))), Value(((num(H6_22280) * num(h4_22324)) - d_22326))}), listed({Value((num(W8_22279) * num(add(a2_22323, Value((w_22325 * 0.2)))))), Value((num(H6_22280) * num(h4_22324)))}), listed({Value((num(W8_22279) * num(add(a2_22323, Value((w_22325 * 0.8)))))), Value((num(H6_22280) * num(h4_22324)))}), listed({Value((num(W8_22279) * num(add(a2_22323, Value(w_22325))))), Value(((num(H6_22280) * num(h4_22324)) - d_22326))}), listed({Value((num(W8_22279) * num(add(a2_22323, Value(w_22325))))), Value(0.0)})}), glow_2_22322, Value(0.42)}; call(G.LIT3_1977, undefined, t41366, uint32_t(5)); });
}
}
} else {
(void)({ const Value t41367[] = {K2_22320, P15_22321, ({ Arr* t41368 = array(3); t41368->push(listed({Value(0.0), Value(0.0)})); spread(t41368, ({ const Value t41369 = tops2_22289; ({ const Value t41370[] = {Value(function(w2496, "", 1, {W8_22279, H6_22280}, 2))}; invoke(t41369, NM(16), SITE(26431), t41370, uint32_t(1)); }); })); t41368->push(listed({W8_22279, Value(0.0)})); Value{t41368}; }), glow_2_22322, Value(0.42)}; call(G.LIT3_1977, undefined, t41367, uint32_t(5)); });
}
return undefined;
}
// skyline2 64432
Value f2500(Value K_22339, Value zr_22340) { Globals& G = *now_; 
const Value t41396 = K_22339; needObject(t41396); Value world_22341 = get(t41396, NM(119), SITE(26467)); Value sd_22342 = get(world_22341, NM(106), SITE(26468)); Value on13_22343 = ({ const Value t41397[] = {K_22339, TX(1911)}; call(G.share_1953, undefined, t41397, uint32_t(2)); }); Value towns2_22344 = ({ const Value t41398 = get(K_22339, NM(197), SITE(26469)); ({ const Value t41399[] = {Value(function(w2501, "", 1, {}, 2))}; invoke(t41398, NM(52), SITE(26470), t41399, uint32_t(1)); }); }); Value great__22345 = ({ const Value t41400 = towns2_22344; ({ const Value t41401[] = {Value(function(w2502, "", 1, {K_22339}, 2))}; invoke(t41400, NM(472), SITE(26471), t41401, uint32_t(1)); }); });
Value set__22347 = (equal(zr_22340, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_22340, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t41402(set__22347); t41402.next();) { const Value t41403 = listOf(t41402.now()); Value z_22355 = element(t41403, 0.0); Value G16_22356 = element(t41403, 1.0); Value lo_22357 = element(t41403, 2.0); Value hi_22358 = element(t41403, 3.0); Value w0_22359 = element(t41403, 4.0); Value w1_22360 = element(t41403, 5.0); Value p_22361 = element(t41403, 6.0);
{
double m3_22362 = ({ Value t41404 = get(K_22339, NM(181), SITE(26472)); (num(t41404) / num(add(z_22355, get(K_22339, NM(285), SITE(26473))))); }); Value xl_22363 = ({ const Value t41405 = K_22339; ({ const Value t41406[] = {get(K_22339, NM(77), SITE(26474)), z_22355}; invoke(t41405, NM(296), SITE(26475), t41406, uint32_t(2)); }); }); double a2_22364 = (std::floor((({ Value t41407 = get(K_22339, NM(77), SITE(26476)); (num(t41407) - ((num(xl_22363) - num(get(get(K_22339, NM(82), SITE(26477)), NM(7), SITE(26478)))) / m3_22362)); }) / num(G16_22356))) - 2.0); double b_22365 = (std::ceil((num(({ Value t41408 = get(K_22339, NM(77), SITE(26479)); add(t41408, Value(((num(get(K_22339, NM(300), SITE(26480))) - num(xl_22363)) / m3_22362))); })) / num(G16_22356))) + 1.0);
{ Box* g_22366 = box(Value(a2_22364));
for (bool t41409 = false;; t41409 = true) { if (t41409) { g_22366 = box(g_22366->v); (g_22366->v = Value((num(g_22366->v) + 1.0)));
 } if (!less(g_22366->v, Value(b_22365), 2)) break;
{
Value r_22367 = Value(function(w2506, "r", 1, {sd_22342, zr_22340, Value(reinterpret_cast<uint64_t>(g_22366), 0)}, 2)); double X_22368 = (num(({ Value t41410 = g_22366->v; add(t41410, Value((0.24 * num(f2506(Value(1.0), sd_22342, zr_22340, g_22366))))); })) * num(G16_22356)); Value W8_22369 = ({ const Value t41411[] = {w0_22359, w1_22360, f2506(Value(2.0), sd_22342, zr_22340, g_22366)}; call(G.mix3_221, undefined, t41411, uint32_t(3)); }); Value H6_22370 = ({ const Value t41412[] = {lo_22357, hi_22358, Value(Jpow(num(f2506(Value(3.0), sd_22342, zr_22340, g_22366)), 1.3))}; call(G.mix3_221, undefined, t41412, uint32_t(3)); });
if ((((less(f2506(Value(0.0), sd_22342, zr_22340, g_22366), p_22361, 1) || less(({ const Value t41413[] = {Value((X_22368 + (num(W8_22369) / 2.0)))}; call(on13_22343, undefined, t41413, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t41414 = towns2_22344; ({ const Value t41415[] = {Value(function(w2507, "", 1, {Value(X_22368), W8_22369}, 2))}; invoke(t41414, NM(55), SITE(26481), t41415, uint32_t(1)); }); }))) || !f2503(X_22368, W8_22369, z_22355, great__22345, K_22339))) {
continue;
}
Value x_22371 = ({ const Value t41416 = K_22339; ({ const Value t41417[] = {Value(X_22368), z_22355}; invoke(t41416, NM(296), SITE(26482), t41417, uint32_t(2)); }); }); Value y_22372 = add(({ const Value t41418 = K_22339; ({ const Value t41419[] = {({ const Value t41420 = get(K_22339, NM(78), SITE(26483)); ({ const Value t41421[] = {Value((X_22368 + (num(W8_22369) / 2.0))), z_22355}; invoke(t41420, NM(53), SITE(26484), t41421, uint32_t(2)); }); }), z_22355}; invoke(t41418, NM(297), SITE(26485), t41419, uint32_t(2)); }); }), Value(2.0));
if ((less(x_22371, add(get(K_22339, NM(300), SITE(26486)), Value(20.0)), 1) || ({ Value t41422 = add(x_22371, Value((num(W8_22369) * m3_22362))); less(t41422, Value((num(get(get(K_22339, NM(82), SITE(26487)), NM(7), SITE(26488))) - 20.0)), 0); }))) {
continue;
}
double s2_22373 = double(i32(num(add(Value((num(g_22366->v) * 13.0)), zr_22340))) & i32(1023.0));
(void)({ const Value t41423 = K_22339; ({ const Value t41424[] = {glue({TX(1268), zr_22340, TX(115), g_22366->v}), x_22371, y_22372, Value(m3_22362), listed({Value((-2.0)), add(H6_22370, Value(6.0)), add(W8_22369, Value(3.0)), Value((equal(zr_22340, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2508, "", 2, {zr_22340, W8_22369, H6_22370, Value(s2_22373), world_22341, Value(X_22368), towns2_22344, G16_22356, Value(reinterpret_cast<uint64_t>(g_22366), 0), sd_22342}, 2)), Value(function(w2509, "", 1, {x_22371, y_22372, Value(m3_22362), z_22355, r_22367}, 2))}; invoke(t41423, NM(638), SITE(26489), t41424, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// function 64449
Value w2509(const Call& c) { Globals& G = *now_; (void)c;   const Value x_22371 = c.fn->held_()[0]; const Value y_22372 = c.fn->held_()[1]; const double m3_22362 = num(c.fn->held_()[2]); const Value z_22355 = c.fn->held_()[3]; const Value r_22367 = c.fn->held_()[4];  Value K2_22380 = c[0]; 
return f126(K2_22380, made(SHAPE(33), {x_22371, y_22372, Value(m3_22362), ({ const Value t41454[] = {K2_22380, z_22355}; call(G.near23_1820, undefined, t41454, uint32_t(2)); }), ({ const Value t41455 = K2_22380; ({ const Value t41456[] = {({ const Value t41457 = K2_22380; ({ const Value t41458[] = {get(K2_22380, NM(48), SITE(26509)), get(get(K2_22380, NM(171), SITE(26510)), NM(274), SITE(26511)), ({ const Value t41459 = K2_22380; ({ const Value t41460[] = {z_22355}; invoke(t41459, NM(292), SITE(26512), t41460, uint32_t(1)); }); })}; invoke(t41457, NM(234), SITE(26513), t41458, uint32_t(3)); }); }), Value(0.6)}; invoke(t41455, NM(233), SITE(26514), t41456, uint32_t(2)); }); }), r_22367}), undefined);
}
// function 64700
Value w2536(const Call& c) { (void)c;   const double X_22517 = num(c.fn->held_()[0]); const double G16_22511 = num(c.fn->held_()[1]);  Value t_22520 = c[0]; 
return Value(((equal(get(t_22520, NM(56), SITE(26738)), TX(52)) && less(Value(X_22517), add(get(t_22520, NM(77), SITE(26739)), Value(60.0)), 1)) && ((X_22517 + G16_22511) < (num(get(t_22520, NM(75), SITE(26740))) - 60.0))));
}
// lo 73115
Value f2703(double X_23741, Value PY_23725, Value land_23723, Value n3_23710, Value K_23709, double dx2_23731, Value z2_23728) { 
return ({ const Value t44487[] = {({ Value t44491 = get(({ Value t44488 = get(land_23723, NM(611), SITE(28380)); element(t44488, add(n3_23710, Value(1.0))); }), NM(182), SITE(28381)); element(t44491, ({ const Value t44489 = land_23723; ({ const Value t44490[] = {add(n3_23710, Value(1.0)), get(K_23709, NM(181), SITE(28382)), Value(Jround((X_23741 / dx2_23731)))}; invoke(t44489, NM(1380), SITE(28383), t44490, uint32_t(3)); }); })); }), z2_23728}; call(PY_23725, undefined, t44487, uint32_t(2)); });
}
// kind3 75568
double f2793(double X_24528, Value sd_24520) { Globals& G = *now_; 
return (less(({ const Value t46243[] = {sd_24520, Value(2320.0), Value((X_24528 / 1900.0))}; call(G.noise_225, undefined, t46243, uint32_t(3)); }), Value((-0.05)), 1) ? 1.0 : 2.0);
}
// at14 81812
Value f2908(double e_25686, Value x_25681, Value g_25684, double R3_25683, Value y_25682) { 
return listed({add(x_25681, Value((num(element(element(g_25684, e_25686), 0.0)) * R3_25683))), Value((num(y_25682) - (num(element(element(g_25684, e_25686), 1.0)) * R3_25683)))});
}
// airboat 82712
Value f2914(Value K_25726, Value P14_25727, Value mat5_25728, Value seed2_25729, Value run9_25730, bool on13_25731) { Globals& G = *now_; 
const Value t48625 = K_25726; needObject(t48625); Value c2_25732 = get(t48625, NM(128), SITE(30726)); Value css12_25733 = get(t48625, NM(233), SITE(30727)); Value time_25734 = get(t48625, NM(123), SITE(30728));
(void)({ const Value t48626 = P14_25727; ({ const Value t48627[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t48628[] = {({ Value t48629 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t48629, Jmod(num(seed2_25729), 3.0)); })}; call(mat5_25728, undefined, t48628, uint32_t(1)); })}; invoke(t48626, NM(481), SITE(30729), t48627, uint32_t(2)); }); });
(void)({ const Value t48630 = P14_25727; ({ const Value t48631[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t48632[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_25728, undefined, t48632, uint32_t(1)); }), Value(1.2)}; invoke(t48630, NM(246), SITE(30730), t48631, uint32_t(3)); }); });
(void)({ const Value t48633 = P14_25727; ({ const Value t48634[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t48635[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_25728, undefined, t48635, uint32_t(1)); })}; invoke(t48633, NM(82), SITE(30731), t48634, uint32_t(5)); }); });
(void)({ const Value t48636 = c2_25732; invoke(t48636, NM(159), SITE(30732), nullptr, uint32_t(0)); });
(void)({ const Value t48637 = c2_25732; ({ const Value t48638[] = {({ const Value t48639 = P14_25727; ({ const Value t48640[] = {Value((-2.3))}; invoke(t48639, NM(83), SITE(30733), t48640, uint32_t(1)); }); }), ({ const Value t48641 = P14_25727; ({ const Value t48642[] = {Value(1.7)}; invoke(t48641, NM(241), SITE(30734), t48642, uint32_t(1)); }); }), Value((0.26 * num(get(P14_25727, NM(235), SITE(30735))))), Value((1.12 * num(get(P14_25727, NM(235), SITE(30736))))), Value(0.0), Value(0.0), Value(G.TAU42_2464)}; invoke(t48637, NM(160), SITE(30737), t48638, uint32_t(7)); }); });
(void)({ const Value t48643 = get(P14_25727, NM(239), SITE(30738)); set(c2_25732, NM(158), t48643, SITE(30739)); t48643; });
(void)({ const Value t48649 = ({ const Value t48644[] = {({ const Value t48645 = K_25726; ({ const Value t48646[] = {({ const Value t48647 = get(K_25726, NM(171), SITE(30740)); ({ const Value t48648[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t48647, NM(267), SITE(30741), t48648, uint32_t(1)); }); }), get(get(K_25726, NM(171), SITE(30742)), NM(78), SITE(30743)), Value(0.1)}; invoke(t48645, NM(234), SITE(30744), t48646, uint32_t(3)); }); }), Value((on13_25731 ? 0.5 : 0.18))}; call(css12_25733, undefined, t48644, uint32_t(2)); }); set(c2_25732, NM(25), t48649, SITE(30745)); t48649; });
(void)({ const Value t48650 = c2_25732; invoke(t48650, NM(161), SITE(30746), nullptr, uint32_t(0)); });
(void)({ const Value t48651 = c2_25732; invoke(t48651, NM(163), SITE(30747), nullptr, uint32_t(0)); });
if (!on13_25731) {
(void)({ const Value t48652 = P14_25727; ({ const Value t48653[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t48654[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_25728, undefined, t48654, uint32_t(1)); }), Value(1.4)}; invoke(t48652, NM(246), SITE(30748), t48653, uint32_t(3)); }); });
}
(void)({ const Value t48655 = P14_25727; ({ const Value t48656[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t48657[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_25728, undefined, t48657, uint32_t(1)); })}; invoke(t48655, NM(245), SITE(30749), t48656, uint32_t(2)); }); });
if (on13_25731) {
{
(void)({ const Value t48658 = P14_25727; ({ const Value t48659[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t48660[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_25728, undefined, t48660, uint32_t(1)); }), Value(false)}; invoke(t48658, NM(231), SITE(30750), t48659, uint32_t(5)); }); });
(void)({ const Value t48661 = P14_25727; ({ const Value t48662[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t48663[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_25728, undefined, t48663, uint32_t(1)); }), Value(false)}; invoke(t48661, NM(82), SITE(30751), t48662, uint32_t(6)); }); });
for (Walk t48664(listed({Value(0.55), Value(0.95)})); t48664.next();) { Value x_25735 = t48664.now();
{
(void)({ const Value t48665 = P14_25727; ({ const Value t48666[] = {x_25735, Value(1.85), Value(0.14), ({ const Value t48667[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_25728, undefined, t48667, uint32_t(1)); }), Value(false)}; invoke(t48665, NM(231), SITE(30752), t48666, uint32_t(5)); }); });
(void)({ const Value t48668 = P14_25727; ({ const Value t48669[] = {Value((num(x_25735) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t48670[] = {({ Value t48671 = G.SHADE_2472; element(t48671, Jmod(num(add(seed2_25729, Value((less(x_25735, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_25728, undefined, t48670, uint32_t(1)); }), Value(false)}; invoke(t48668, NM(82), SITE(30753), t48669, uint32_t(6)); }); });
}
}
(void)({ const Value t48672 = P14_25727; ({ const Value t48673[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t48674[] = {({ const Value t48675 = K_25726; ({ const Value t48676[] = {get(get(K_25726, NM(171), SITE(30754)), NM(274), SITE(30755)), G.WHITE15_2465, Value((0.5 * num(get(get(K_25726, NM(171), SITE(30756)), NM(263), SITE(30757)))))}; invoke(t48675, NM(234), SITE(30758), t48676, uint32_t(3)); }); }), Value(0.5)}; call(css12_25733, undefined, t48674, uint32_t(2)); }), Value(false)}; invoke(t48672, NM(245), SITE(30759), t48673, uint32_t(3)); }); });
}
}
(void)({ run9_25730; undefined; });
(void)({ time_25734; undefined; });
return undefined;
}
// hotel2 83425
Value f2931(Value K_25818, Value P14_25819, Value r_25820, Value mat5_25821, Value i_25822, Value G16_25823, Value X_25824) { Globals& G = *now_; 
const Value t48775 = K_25818; needObject(t48775); Value L3_25825 = get(t48775, NM(171), SITE(30850)); double fl_25826 = (2.0 + double(i32((num(({ const Value t48776[] = {Value(1.0)}; call(r_25820, undefined, t48776, uint32_t(1)); })) * 2.6)) | i32(0.0))); double h4_25827 = 3.1; double y02_25828 = 4.0; double top2_25829 = (y02_25828 + (fl_25826 * h4_25827)); double a2_25830 = 0.7; double w_25831 = ({ double t48778 = (num(G16_25823) - 1.6); (t48778 - (2.4 * num(({ const Value t48777[] = {Value(2.0)}; call(r_25820, undefined, t48777, uint32_t(1)); })))); }); double mid__25832 = (a2_25830 + (w_25831 / 2.0)); double kind3_25833 = double(i32((num(({ const Value t48779[] = {Value(3.0)}; call(r_25820, undefined, t48779, uint32_t(1)); })) * 4.0)) | i32(0.0)); Value wall4_25834 = ({ const Value t48780[] = {({ Value t48782 = G.PASTEL_2469; element(t48782, double(i32((num(({ const Value t48781[] = {Value(4.0)}; call(r_25820, undefined, t48781, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_25821, undefined, t48780, uint32_t(1)); }); Value trim_25835 = ({ const Value t48783[] = {({ Value t48785 = G.TRIM_2470; element(t48785, double(i32((num(({ const Value t48784[] = {Value(5.0)}; call(r_25820, undefined, t48784, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_25821, undefined, t48783, uint32_t(1)); }); Value pale2_25836 = ({ const Value t48786[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_25821, undefined, t48786, uint32_t(1)); }); Value col_25837 = ({ Value t48789 = G.NEON3_2233; element(t48789, ({ Value t48788 = G.TUBES_2471; element(t48788, double(i32((num(({ const Value t48787[] = {Value(6.0)}; call(r_25820, undefined, t48787, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value two7_25838 = ({ Value t48792 = G.NEON3_2233; element(t48792, ({ Value t48791 = G.TUBES_2471; element(t48791, double(i32((num(({ const Value t48790[] = {Value(7.0)}; call(r_25820, undefined, t48790, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); Value name_25839 = ({ Value t48794 = G.HOTELS_2525; element(t48794, Jmod((Jmod(({ double t48793 = (num(i_25822) * 5.0); (t48793 + double(i32(num(get(get(K_25818, NM(119), SITE(30851)), NM(106), SITE(30852)))) | i32(0.0))); }), 12.0) + 12.0), 12.0)); }); bool big3_25840 = less(get(P14_25819, NM(235), SITE(30853)), Value(4.0), 1); bool vert_25841 = ((kind3_25833 == 2.0) || ((!(kind3_25833 == 1.0) && less(lengthOf(name_25839, SITE(30854)), Value(8.0), 0)) && less(({ const Value t48795[] = {Value(15.0)}; call(r_25820, undefined, t48795, uint32_t(1)); }), Value(0.6), 0))); Value sign4_25842 = ({ const Value t48796 = K_25818; ({ const Value t48797[] = {({ const Value t48798 = col_25837; ({ const Value t48799[] = {Value(function(w2932, "", 1, {}, 2))}; invoke(t48798, NM(16), SITE(30855), t48799, uint32_t(1)); }); }), col_25837, ({ const Value t48800[] = {get(L3_25825, NM(203), SITE(30856)), Value(0.0), Value(0.3)}; call(G.ease_223, undefined, t48800, uint32_t(3)); })}; invoke(t48796, NM(234), SITE(30857), t48797, uint32_t(3)); }); }); double W8_25843 = ((kind3_25833 == 2.0) ? (w_25831 * 0.3) : (w_25831 * 0.26)); bool night11_25844 = less(get(L3_25825, NM(203), SITE(30858)), Value(0.01), 1);
if ((kind3_25833 == 1.0)) {
(void)({ const Value t48801 = P14_25819; ({ const Value t48802[] = {listed({listed({Value(a2_25830), Value(0.0)}), listed({Value(a2_25830), Value(top2_25829)}), listed({Value(((a2_25830 + w_25831) - 2.4)), Value(top2_25829)}), listed({Value((a2_25830 + w_25831)), Value(top2_25829), Value((a2_25830 + w_25831)), Value((top2_25829 - 2.4))}), listed({Value((a2_25830 + w_25831)), Value(0.0)})}), wall4_25834}; invoke(t48801, NM(481), SITE(30859), t48802, uint32_t(2)); }); });
} else {
(void)({ const Value t48803 = P14_25819; ({ const Value t48804[] = {Value(a2_25830), Value(0.0), Value(w_25831), Value(top2_25829), wall4_25834}; invoke(t48803, NM(82), SITE(30860), t48804, uint32_t(5)); }); });
}
double cx_25845 = ((kind3_25833 == 2.0) ? ((a2_25830 + (W8_25843 / 2.0)) + 0.6) : mid__25832); double H6_25846 = ((kind3_25833 == 2.0) ? 4.2 : (1.5 + (1.2 * num(({ const Value t48805[] = {Value(9.0)}; call(r_25820, undefined, t48805, uint32_t(1)); })))));
(void)({ const Value t48806 = P14_25819; ({ const Value t48807[] = {Value((a2_25830 - 0.1)), Value((top2_25829 - 0.15)), Value((w_25831 + ((kind3_25833 == 1.0) ? (-2.0) : 0.2))), Value(0.5), trim_25835}; invoke(t48806, NM(82), SITE(30861), t48807, uint32_t(5)); }); });
if (!(kind3_25833 == 1.0)) {
{
(void)({ const Value t48808 = P14_25819; ({ const Value t48809[] = {listed({listed({Value((cx_25845 - W8_25843)), Value(top2_25829)}), listed({Value((cx_25845 - W8_25843)), Value((top2_25829 + (H6_25846 * 0.4)))}), listed({Value((cx_25845 - (W8_25843 * 0.62))), Value((top2_25829 + (H6_25846 * 0.4)))}), listed({Value((cx_25845 - (W8_25843 * 0.62))), Value((top2_25829 + (H6_25846 * 0.75)))}), listed({Value((cx_25845 - (W8_25843 * 0.3))), Value((top2_25829 + (H6_25846 * 0.75)))}), listed({Value((cx_25845 - (W8_25843 * 0.3))), Value((top2_25829 + H6_25846))}), listed({Value((cx_25845 + (W8_25843 * 0.3))), Value((top2_25829 + H6_25846))}), listed({Value((cx_25845 + (W8_25843 * 0.3))), Value((top2_25829 + (H6_25846 * 0.75)))}), listed({Value((cx_25845 + (W8_25843 * 0.62))), Value((top2_25829 + (H6_25846 * 0.75)))}), listed({Value((cx_25845 + (W8_25843 * 0.62))), Value((top2_25829 + (H6_25846 * 0.4)))}), listed({Value((cx_25845 + W8_25843)), Value((top2_25829 + (H6_25846 * 0.4)))}), listed({Value((cx_25845 + W8_25843)), Value(top2_25829)})}), wall4_25834}; invoke(t48808, NM(245), SITE(30862), t48809, uint32_t(2)); }); });
(void)({ const Value t48810 = P14_25819; ({ const Value t48811[] = {Value((cx_25845 - (W8_25843 * 0.62))), Value((y02_25828 - 0.4)), Value((W8_25843 * 1.24)), Value(((top2_25829 - y02_25828) + (H6_25846 * 0.75))), wall4_25834, Value(true)}; invoke(t48810, NM(82), SITE(30863), t48811, uint32_t(6)); }); });
}
}
{ double e_25852 = 0.0;
for (; (e_25852 < fl_25826); (e_25852 = (e_25852 + 1.0))) {
{
double y_25853 = ((y02_25828 + (e_25852 * h4_25827)) + 0.75);
if ((kind3_25833 == 1.0)) {
{
{ double q2_25854 = 0.0;
for (; (q2_25854 < 6.0); (q2_25854 = (q2_25854 + 1.0))) {
(void)({ const Value t48814 = P14_25819; ({ const Value t48815[] = {Value(((a2_25830 + 0.8) + ((q2_25854 * (w_25831 - 1.6)) / 6.0))), Value(y_25853), Value((((w_25831 - 1.6) / 6.0) - 0.12)), Value(1.5), ({ const Value t48816[] = {K_25818, ({ const Value t48817[] = {i_25822, Value(e_25852), Value(q2_25854)}; call(G.hash_224, undefined, t48817, uint32_t(3)); })}; call(G.pane3_2237, undefined, t48816, uint32_t(2)); }), Value(big3_25840)}; invoke(t48814, NM(82), SITE(30864), t48815, uint32_t(6)); }); });
} }
(void)({ const Value t48818 = P14_25819; ({ const Value t48819[] = {Value((a2_25830 - 0.1)), Value((y_25853 + 1.62)), Value((w_25831 + 0.3)), Value(0.22), trim_25835}; invoke(t48818, NM(82), SITE(30865), t48819, uint32_t(5)); }); });
(void)({ const Value t48820 = P14_25819; ({ const Value t48821[] = {Value((a2_25830 - 0.1)), Value((y_25853 - 0.3)), Value((w_25831 + 0.3)), Value(0.16), pale2_25836, Value(false)}; invoke(t48820, NM(82), SITE(30866), t48821, uint32_t(6)); }); });
}
} else {
{
Value l_25855 = listed({listed({Value((a2_25830 + 0.8)), Value(((cx_25845 - (W8_25843 * 0.62)) - 0.4))}), listed({Value(((cx_25845 + (W8_25843 * 0.62)) + 0.4)), Value(((a2_25830 + w_25831) - 0.8))})});
for (Walk t48822(l_25855); t48822.next();) { const Value t48823 = listOf(t48822.now()); Value p_25856 = element(t48823, 0.0); Value q2_25857 = element(t48823, 1.0);
{
double n3_25858 = Jmax(0.0, std::floor(((num(q2_25857) - num(p_25856)) / 2.3)));
{ double v_25859 = 0.0;
for (; (v_25859 < n3_25858); (v_25859 = (v_25859 + 1.0))) {
{
double x_25860 = (num(add(p_25856, Value((({ double t48825 = (v_25859 + 0.5); (t48825 * (num(q2_25857) - num(p_25856))); }) / n3_25858)))) - 0.85);
(void)({ const Value t48826 = P14_25819; ({ const Value t48827[] = {Value(x_25860), Value(y_25853), Value(1.7), Value(1.5), ({ const Value t48828[] = {K_25818, ({ const Value t48829[] = {i_25822, Value(e_25852), Value(double(i32(num(add(Value(v_25859), p_25856))) | i32(0.0)))}; call(G.hash_224, undefined, t48829, uint32_t(3)); })}; call(G.pane3_2237, undefined, t48828, uint32_t(2)); }), Value(big3_25840)}; invoke(t48826, NM(82), SITE(30867), t48827, uint32_t(6)); }); });
if (big3_25840) {
(void)({ const Value t48830 = P14_25819; ({ const Value t48831[] = {listed({listed({listed({Value((x_25860 + 0.85)), Value(y_25853)}), listed({Value((x_25860 + 0.85)), Value((y_25853 + 1.5))})})}), ({ const Value t48832 = K_25818; ({ const Value t48833[] = {G.BLACK14_2467, Value(0.3)}; invoke(t48832, NM(233), SITE(30868), t48833, uint32_t(2)); }); }), Value(0.7)}; invoke(t48830, NM(246), SITE(30869), t48831, uint32_t(3)); }); });
}
}
} }
if (truthy(n3_25858)) {
(void)({ const Value t48834 = P14_25819; ({ const Value t48835[] = {Value((num(p_25856) - 0.2)), Value((y_25853 + 1.62)), Value(((num(q2_25857) - num(p_25856)) + 0.4)), Value(0.24), pale2_25836}; invoke(t48834, NM(82), SITE(30870), t48835, uint32_t(5)); }); });
}
}
}
if (((less(({ const Value t48836[] = {Value(10.0)}; call(r_25820, undefined, t48836, uint32_t(1)); }), Value(0.5), 0) && !(kind3_25833 == 2.0)) && !(less(lengthOf(name_25839, SITE(30871)), Value(8.0), 0) && less(({ const Value t48837[] = {Value(15.0)}; call(r_25820, undefined, t48837, uint32_t(1)); }), Value(0.6), 0)))) {
(void)({ const Value t48838 = P14_25819; ({ const Value t48839[] = {Value((cx_25845 - 0.9)), Value(y_25853), Value(1.8), Value(1.5), ({ const Value t48840[] = {K_25818, ({ const Value t48841[] = {i_25822, Value(e_25852), Value(77.0)}; call(G.hash_224, undefined, t48841, uint32_t(3)); })}; call(G.pane3_2237, undefined, t48840, uint32_t(2)); }), Value(big3_25840)}; invoke(t48838, NM(82), SITE(30872), t48839, uint32_t(6)); }); });
}
}
}
}
} }
if (!(kind3_25833 == 1.0)) {
{
Value fins_25861 = (less(({ const Value t48842[] = {Value(10.0)}; call(r_25820, undefined, t48842, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(((-W8_25843) * 0.5)), Value((W8_25843 * 0.5))}) : (vert_25841 ? listed({Value((-1.1)), Value(1.1)}) : listed({Value((-0.8)), Value(0.0), Value(0.8)})));
(void)({ const Value t48843 = P14_25819; ({ const Value t48844[] = {({ const Value t48845 = fins_25861; ({ const Value t48846[] = {Value(function(w2933, "", 1, {Value(cx_25845), Value(y02_25828), Value(top2_25829), Value(H6_25846)}, 2))}; invoke(t48845, NM(16), SITE(30873), t48846, uint32_t(1)); }); }), trim_25835, Value(Jmax(1.4, (0.26 * num(get(P14_25819, NM(235), SITE(30874))))))}; invoke(t48843, NM(246), SITE(30875), t48844, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t48847 = P14_25819; ({ const Value t48848[] = {({ Arr* t48849 = array(3); t48849->push(listed({listed({Value((a2_25830 + 1.0)), Value((top2_25829 + 1.1))}), listed({Value(((a2_25830 + w_25831) - 3.0)), Value((top2_25829 + 1.1))})})); t48849->push(listed({listed({Value((a2_25830 + 1.0)), Value((top2_25829 + 0.6))}), listed({Value(((a2_25830 + w_25831) - 3.0)), Value((top2_25829 + 0.6))})})); spread(t48849, ({ const Value t48850 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t48851[] = {Value(function(w2934, "", 1, {Value(a2_25830), Value(w_25831), Value(top2_25829)}, 2))}; invoke(t48850, NM(16), SITE(30876), t48851, uint32_t(1)); }); })); Value{t48849}; }), pale2_25836, Value(1.1)}; invoke(t48847, NM(246), SITE(30877), t48848, uint32_t(3)); }); });
(void)({ const Value t48852 = P14_25819; ({ const Value t48853[] = {listed({listed({listed({Value((a2_25830 + 3.0)), Value((top2_25829 + 0.4))}), listed({Value((a2_25830 + 3.0)), Value((top2_25829 + 6.0))})})}), trim_25835, Value(1.5)}; invoke(t48852, NM(246), SITE(30878), t48853, uint32_t(3)); }); });
for (Walk t48854(listed({Value(1.4), Value(2.8)})); t48854.next();) { Value x_25864 = t48854.now();
(void)({ const Value t48855 = P14_25819; ({ const Value t48856[] = {Value(((a2_25830 + w_25831) - num(x_25864))), Value(2.2), Value(0.45), ({ const Value t48857[] = {K_25818, ({ const Value t48858[] = {Value(11.0)}; call(r_25820, undefined, t48858, uint32_t(1)); })}; call(G.pane3_2237, undefined, t48857, uint32_t(2)); })}; invoke(t48855, NM(231), SITE(30879), t48856, uint32_t(4)); }); });
}
}
}
(void)({ const Value t48859 = P14_25819; ({ const Value t48860[] = {Value((a2_25830 + 0.5)), Value(0.5), Value((w_25831 - 1.0)), Value(2.6), ({ const Value t48861 = K_25818; ({ const Value t48862[] = {({ const Value t48863 = K_25818; ({ const Value t48864[] = {({ const Value t48865 = L3_25825; ({ const Value t48866[] = {listed({Value(86.0), Value(78.0), Value(74.0)})}; invoke(t48865, NM(267), SITE(30880), t48866, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.8 * num(get(L3_25825, NM(203), SITE(30881)))))}; invoke(t48863, NM(234), SITE(30882), t48864, uint32_t(3)); }); })}; invoke(t48861, NM(233), SITE(30883), t48862, uint32_t(1)); }); })}; invoke(t48859, NM(82), SITE(30884), t48860, uint32_t(5)); }); });
{ double e_25865 = 0.0;
for (; (e_25865 < 4.0); (e_25865 = (e_25865 + 1.0))) {
(void)({ const Value t48868 = P14_25819; ({ const Value t48869[] = {Value(((a2_25830 + 1.2) + ((e_25865 * (w_25831 - 2.6)) / 4.0))), Value(0.7), Value((((w_25831 - 2.6) / 4.0) - 0.4)), Value(2.1), ({ const Value t48870 = K_25818; ({ const Value t48871[] = {({ const Value t48872 = K_25818; ({ const Value t48873[] = {({ const Value t48874 = L3_25825; ({ const Value t48875[] = {listed({Value(112.0), Value(146.0), Value(152.0)})}; invoke(t48874, NM(267), SITE(30885), t48875, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_25825, NM(203), SITE(30886)))))}; invoke(t48872, NM(234), SITE(30887), t48873, uint32_t(3)); }); })}; invoke(t48870, NM(233), SITE(30888), t48871, uint32_t(1)); }); }), Value(false)}; invoke(t48868, NM(82), SITE(30889), t48869, uint32_t(6)); }); });
} }
(void)f263(K_25818, P14_25819, Value((a2_25830 + 1.0)), 0.7, (w_25831 - 2.4), 2.1, i_25822, get(L3_25825, NM(203), SITE(30890)));
(void)({ const Value t48876 = P14_25819; ({ const Value t48877[] = {Value((a2_25830 - 0.5)), Value(3.1), Value((w_25831 + 1.0)), Value(0.5), pale2_25836}; invoke(t48876, NM(82), SITE(30891), t48877, uint32_t(5)); }); });
(void)({ const Value t48878 = P14_25819; ({ const Value t48879[] = {Value((a2_25830 - 0.5)), Value(3.1), Value((w_25831 + 1.0)), Value(0.16), trim_25835, Value(false)}; invoke(t48878, NM(82), SITE(30892), t48879, uint32_t(6)); }); });
(void)({ const Value t48880 = P14_25819; ({ const Value t48881[] = {({ const Value t48882 = global(NM(154), SITE(30893)); ({ const Value t48883[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2935, "", 2, {Value(a2_25830), Value(w_25831)}, 2))}; invoke(t48882, NM(100), SITE(30894), t48883, uint32_t(2)); }); }), pale2_25836, Value(Jmax(1.3, (0.2 * num(get(P14_25819, NM(235), SITE(30895))))))}; invoke(t48880, NM(246), SITE(30896), t48881, uint32_t(3)); }); });
(void)({ const Value t48884 = P14_25819; ({ const Value t48885[] = {Value((a2_25830 - 0.3)), Value(0.0), Value((w_25831 + 0.6)), Value(0.75), ({ const Value t48886[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(mat5_25821, undefined, t48886, uint32_t(1)); })}; invoke(t48884, NM(82), SITE(30897), t48885, uint32_t(5)); }); });
if (less(({ const Value t48887[] = {Value(12.0)}; call(r_25820, undefined, t48887, uint32_t(1)); }), Value(0.75), 0)) {
{
Value q2_25868 = ({ const Value t48888[] = {({ Value t48890 = G.SHADE_2472; element(t48890, double(i32((num(({ const Value t48889[] = {Value(13.0)}; call(r_25820, undefined, t48889, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25821, undefined, t48888, uint32_t(1)); });
{ double e_25869 = 0.0;
for (; (e_25869 < 3.0); (e_25869 = (e_25869 + 1.0))) {
(void)({ const Value t48892[] = {K_25818, P14_25819, Value(((a2_25830 + 2.0) + ((e_25869 * (w_25831 - 4.0)) / 2.0))), Value(2.9), q2_25868, Value(0.0)}; call(G.parasol2_2513, undefined, t48892, uint32_t(6)); });
} }
}
}
if (less(get(L3_25825, NM(203), SITE(30898)), Value(0.97), 0)) {
{
{ double e_25870 = 0.0;
for (; (e_25870 < 3.0); (e_25870 = (e_25870 + 1.0))) {
if (less(({ const Value t48894[] = {Value((20.0 + e_25870))}; call(r_25820, undefined, t48894, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t48895 = K_25818; ({ const Value t48896[] = {({ Value t48897 = add(add(X_25824, Value(a2_25830)), Value(2.6)); add(t48897, Value(((e_25870 * w_25831) * 0.3))); }), Value(58.6), ({ Obj* t48898 = object(3); copyInto(t48898, ({ const Value t48899 = K_25818; ({ const Value t48900[] = {Value(({ double t48901 = (num(i_25822) * 3.0); (t48901 + e_25870); }))}; invoke(t48899, NM(353), SITE(30899), t48900, uint32_t(1)); }); })); t48898->put(NM(113), (truthy(double(i32(e_25870) & i32(1.0))) ? TX(866) : TX(61))); t48898->put(NM(114), Value((less(({ const Value t48902[] = {Value((24.0 + e_25870))}; call(r_25820, undefined, t48902, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t48898}; })}; invoke(t48895, NM(125), SITE(30900), t48896, uint32_t(3)); }); });
}
} }
}
}
double t_25847 = Jmod((Jmod(num(get(get(K_25818, NM(121), SITE(30901)), NM(122), SITE(30902))), 24.0) + 24.0), 24.0); double on13_25848 = ({ Value t48907 = ({ const Value t48903[] = {Value(t_25847), Value(16.5), Value(17.5)}; call(G.ease_223, undefined, t48903, uint32_t(3)); }); Jmax(num(t48907), (1.0 - num(({ const Value t48904[] = {Value(t_25847), Value((3.0 + (2.0 * num(({ const Value t48905[] = {Value(14.0)}; call(r_25820, undefined, t48905, uint32_t(1)); }))))), Value((3.6 + (2.0 * num(({ const Value t48906[] = {Value(14.0)}; call(r_25820, undefined, t48906, uint32_t(1)); })))))}; call(G.ease_223, undefined, t48904, uint32_t(3)); })))); }); double wink_25849 = ((less(({ const Value t48908[] = {i_25822, Value(5.0)}; call(G.hash_224, undefined, t48908, uint32_t(2)); }), Value(0.12), 0) && less(({ const Value t48909[] = {i_25822, Value(std::floor((num(get(K_25818, NM(123), SITE(30903))) * 7.0)))}; call(G.hash_224, undefined, t48909, uint32_t(2)); }), Value(0.25), 0)) ? 0.35 : 1.0); double lit6_25850 = (on13_25848 * wink_25849);
if ((kind3_25833 == 1.0)) {
(void)({ const Value t48910[] = {K_25818, P14_25819, name_25839, Value((mid__25832 - 0.6)), Value((top2_25829 + 1.5)), Value(1.35), sign4_25842, Value(lit6_25850)}; call(G.neonText2_2241, undefined, t48910, uint32_t(8)); });
} else {
if (vert_25841) {
{
Value n3_25871 = lengthOf(name_25839, SITE(30904)); double sh3_25872 = Jmin(1.1, ((((top2_25829 + (H6_25846 * 0.6)) - y02_25828) - 0.4) / num(n3_25871)));
{ double q2_25873 = 0.0;
for (; less(Value(q2_25873), n3_25871, 0); (q2_25873 = (q2_25873 + 1.0))) {
(void)({ const Value t48912[] = {K_25818, P14_25819, element(name_25839, q2_25873), Value(cx_25845), Value(((top2_25829 + (H6_25846 * 0.62)) - ((q2_25873 + 1.0) * sh3_25872))), Value((sh3_25872 * 0.92)), sign4_25842, Value(lit6_25850)}; call(G.neonText2_2241, undefined, t48912, uint32_t(8)); });
} }
}
} else {
(void)({ const Value t48913[] = {K_25818, P14_25819, name_25839, Value(cx_25845), Value(3.75), Value(1.15), sign4_25842, Value(lit6_25850)}; call(G.neonText2_2241, undefined, t48913, uint32_t(8)); });
}
}
if ((night11_25844 || (kind3_25833 == 1.0))) {
{ double e_25874 = 0.0;
for (; (e_25874 < fl_25826); (e_25874 = (e_25874 + 1.0))) {
{
double y_25875 = ((y02_25828 + (e_25874 * h4_25827)) + 2.4);
(void)({ const Value t48915[] = {K_25818, P14_25819, ((kind3_25833 == 1.0) ? listed({listed({listed({Value(a2_25830), Value((y_25875 + 0.3))}), listed({Value((a2_25830 + w_25831)), Value((y_25875 + 0.3))})})}) : listed({listed({listed({Value((a2_25830 + 0.6)), Value((y_25875 + 0.24))}), listed({Value(((cx_25845 - (W8_25843 * 0.62)) - 0.2)), Value((y_25875 + 0.24))})}), listed({listed({Value(((cx_25845 + (W8_25843 * 0.62)) + 0.2)), Value((y_25875 + 0.24))}), listed({Value(((a2_25830 + w_25831) - 0.6)), Value((y_25875 + 0.24))})})})), (truthy(double(i32(e_25874) & i32(1.0))) ? two7_25838 : col_25837), Value(1.2), Value(lit6_25850)}; call(G.tube4_2240, undefined, t48915, uint32_t(6)); });
}
} }
}
if (night11_25844) {
{
(void)({ const Value t48916[] = {K_25818, P14_25819, listed({listed({listed({Value((a2_25830 - 0.5)), Value(3.06)}), listed({Value(((a2_25830 + w_25831) + 0.5)), Value(3.06)})})}), two7_25838, Value(1.3), Value(lit6_25850)}; call(G.tube4_2240, undefined, t48916, uint32_t(6)); });
if (!(kind3_25833 == 1.0)) {
(void)({ const Value t48917[] = {K_25818, P14_25819, listed({listed({listed({Value((cx_25845 - W8_25843)), Value((top2_25829 + 0.1))}), listed({Value((cx_25845 - W8_25843)), Value((top2_25829 + (H6_25846 * 0.4)))}), listed({Value((cx_25845 - (W8_25843 * 0.62))), Value((top2_25829 + (H6_25846 * 0.4)))}), listed({Value((cx_25845 - (W8_25843 * 0.62))), Value((top2_25829 + (H6_25846 * 0.75)))}), listed({Value((cx_25845 - (W8_25843 * 0.3))), Value((top2_25829 + (H6_25846 * 0.75)))}), listed({Value((cx_25845 - (W8_25843 * 0.3))), Value((top2_25829 + H6_25846))}), listed({Value((cx_25845 + (W8_25843 * 0.3))), Value((top2_25829 + H6_25846))}), listed({Value((cx_25845 + (W8_25843 * 0.3))), Value((top2_25829 + (H6_25846 * 0.75)))}), listed({Value((cx_25845 + (W8_25843 * 0.62))), Value((top2_25829 + (H6_25846 * 0.75)))}), listed({Value((cx_25845 + (W8_25843 * 0.62))), Value((top2_25829 + (H6_25846 * 0.4)))}), listed({Value((cx_25845 + W8_25843)), Value((top2_25829 + (H6_25846 * 0.4)))}), listed({Value((cx_25845 + W8_25843)), Value((top2_25829 + 0.1))})})}), col_25837, Value(1.3), Value(lit6_25850)}; call(G.tube4_2240, undefined, t48917, uint32_t(6)); });
}
(void)({ const Value t48918[] = {K_25818, ({ const Value t48919 = P14_25819; ({ const Value t48920[] = {Value(cx_25845)}; invoke(t48919, NM(83), SITE(30905), t48920, uint32_t(1)); }); }), ({ const Value t48921 = P14_25819; ({ const Value t48922[] = {Value((top2_25829 - 2.0))}; invoke(t48921, NM(241), SITE(30906), t48922, uint32_t(1)); }); }), Value((9.0 * num(get(P14_25819, NM(235), SITE(30907))))), col_25837, Value(((0.24 * num(get(L3_25825, NM(203), SITE(30908)))) * lit6_25850))}; call(G.glow2_2239, undefined, t48918, uint32_t(6)); });
}
}
(void)({ double t48926 = (9.0 + (4.0 * num(({ const Value t48923[] = {Value(16.0)}; call(r_25820, undefined, t48923, uint32_t(1)); })))); double t48927 = ((num(i_25822) * 7.0) + 1.0); Value t48928 = ({ const Value t48924[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_25821, undefined, t48924, uint32_t(1)); }); f2910(K_25818, P14_25819, Value((-0.4)), Value(t48926), Value(t48927), t48928, (less(({ const Value t48925[] = {Value(17.0)}; call(r_25820, undefined, t48925, uint32_t(1)); }), Value(0.6), 0) ? TX(2048) : TX(2049))); });
return undefined;
}
Value w2931(const Call& c) { (void)c;  return Value(f2931(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// comet 90714
Value f3249(Value c2_28060, double w_28061) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_28062 = ({ const Value t54152 = G.tails_2794; ({ const Value t54153[] = {TX(1597)}; invoke(t54152, NM(176), SITE(34061), t54153, uint32_t(1)); }); });
if (!truthy(el2_28062)) {
{
(void)(el2_28062 = ({ const Value t54154 = global(NM(5), SITE(34062)); ({ const Value t54155[] = {TX(18)}; invoke(t54154, NM(39), SITE(34063), t54155, uint32_t(1)); }); }));
(void)({ const double t54156 = 300.0; set(el2_28062, NM(27), Value(t54156), SITE(34064)); t54156; });
(void)({ const double t54157 = 110.0; set(el2_28062, NM(40), Value(t54157), SITE(34065)); t54157; });
Value g_28064 = ({ const Value t54158 = el2_28062; ({ const Value t54159[] = {TX(19)}; invoke(t54158, NM(41), SITE(34066), t54159, uint32_t(1)); }); });
Value im_28065 = ({ Value t54161; t54161 = ({ const Value t54162 = g_28064; if (t54162.none()) goto L54160; const Value t54163 = get(t54162, NM(628), SITE(34067)); if (t54163.none()) goto L54160; ({ const Value t54164[] = {Value(300.0), Value(110.0)}; call(t54163, t54162, t54164, uint32_t(2)); }); }); L54160: t54161; });
if (!truthy(({ Value t54166; t54166 = ({ const Value t54167 = im_28065; if (t54167.none()) goto L54165; get(t54167, NM(629), SITE(34068)); }); L54165: t54166; }))) {
return undefined;
}
{ double j_28066 = 0.0;
for (; (j_28066 < 110.0); (j_28066 = (j_28066 + 1.0))) {
{ double i_28067 = 0.0;
for (; (i_28067 < 300.0); (i_28067 = (i_28067 + 1.0))) {
{
double u_28068 = ((i_28067 - 14.0) / 286.0); double v_28069 = (j_28066 - 55.0); double o_28070 = (({ double t54170 = (j_28066 * 300.0); (t54170 + i_28067); }) * 4.0);
Box* R3_28071 = box(Value(0.0)); Box* G16_28072 = box(Value(0.0)); Box* B12_28073 = box(Value(0.0));

if ((u_28068 > 0.0)) {
{
(void)f3250(((-6.0) * u_28068), (1.3 + (8.0 * u_28068)), (0.75 * Jpow((1.0 - u_28068), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_28069, u_28068, R3_28071, G16_28072, B12_28073);
(void)f3250(((9.0 * u_28068) + ((24.0 * u_28068) * u_28068)), (1.8 + (21.0 * u_28068)), (0.62 * Jpow((1.0 - u_28068), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_28069, u_28068, R3_28071, G16_28072, B12_28073);
}
}
double r_28075 = Jhypot((i_28067 - 14.0), v_28069);
double h5_28076 = ((1.25 * std::exp((-Jpow((r_28075 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r_28075) / 7.0))) * Jmax(0.0, (1.0 - (r_28075 / 14.0)))));
(void)(R3_28071->v = add(R3_28071->v, Value((236.0 * h5_28076))));
(void)(G16_28072->v = add(G16_28072->v, Value((248.0 * h5_28076))));
(void)(B12_28073->v = add(B12_28073->v, Value((255.0 * h5_28076))));
double a2_28077 = Jmin(1.0, (({ Value t54171 = R3_28071->v; Value t54172 = G16_28072->v; Jmax(Jmax(num(t54171), num(t54172)), num(B12_28073->v)); }) / 255.0));
(void)({ Value t54174 = get(im_28065, NM(629), SITE(34069)); ({ const double t54173 = (truthy(a2_28077) ? (num(R3_28071->v) / a2_28077) : 0.0); put(t54174, Value(o_28070), Value(t54173)); t54173; }); });
(void)({ Value t54176 = get(im_28065, NM(629), SITE(34070)); ({ const double t54175 = (truthy(a2_28077) ? (num(G16_28072->v) / a2_28077) : 0.0); put(t54176, Value((o_28070 + 1.0)), Value(t54175)); t54175; }); });
(void)({ Value t54178 = get(im_28065, NM(629), SITE(34071)); ({ const double t54177 = (truthy(a2_28077) ? (num(B12_28073->v) / a2_28077) : 0.0); put(t54178, Value((o_28070 + 2.0)), Value(t54177)); t54177; }); });
(void)({ const double t54179 = (255.0 * a2_28077); put(get(im_28065, NM(629), SITE(34072)), Value((o_28070 + 3.0)), Value(t54179)); t54179; });
}
} }
} }
(void)({ const Value t54180 = g_28064; ({ const Value t54181[] = {im_28065, Value(0.0), Value(0.0)}; invoke(t54180, NM(630), SITE(34073), t54181, uint32_t(3)); }); });
(void)({ const Value t54182 = G.tails_2794; ({ const Value t54183[] = {TX(1597), el2_28062}; invoke(t54182, NM(179), SITE(34074), t54183, uint32_t(2)); }); });
}
}
(void)({ const bool t54184 = true; set(c2_28060, NM(1155), Value(t54184), SITE(34075)); t54184; });
double h4_28063 = (w_28061 * 0.5);
(void)({ const Value t54185 = c2_28060; ({ const Value t54186[] = {el2_28062, Value((((-w_28061) * 14.0) / 300.0)), Value((((-h4_28063) * 55.0) / 110.0)), Value(w_28061), Value(((h4_28063 * 0.74) / 0.74))}; invoke(t54185, NM(46), SITE(34076), t54186, uint32_t(5)); }); });
return undefined;
}
// r 95284
Value f3454(double n3_29800, Value s2_29778) { Globals& G = *now_; 
return ({ const Value t57978[] = {s2_29778, Value(n3_29800), Value(31.0)}; call(G.hash_224, undefined, t57978, uint32_t(3)); });
}
// flats_ 95342
Value f3460(Value K_29830, Value P14_29831, Value a2_29832, Value w_29833, Value s2_29834, Value X_29835, Value fl_29836, Value Z6_29837) { Globals& G = *now_; if (missing(Z6_29837)) Z6_29837 = Value(G.FZ_3015); 
const Value t57983 = K_29830; needObject(t57983); Value L3_29838 = get(t57983, NM(171), SITE(36300)); Value f3_29839 = ({ const Value t57984[] = {K_29830}; call(G.near6_2235, undefined, t57984, uint32_t(1)); }); double h4_29841 = 2.95; double g_29842 = 3.6; double top2_29843 = (g_29842 + (num(fl_29836) * h4_29841)); Value ti_29844 = ({ Value t57985 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t57985, double(i32((num(f3461(1.0, s2_29834)) * 5.0)) | i32(0.0))); }); double n3_29845 = Jmax(2.0, double(i32((num(w_29833) / 3.4)) | i32(0.0))); bool fine_29846 = ((less(get(get(K_29830, NM(120), SITE(36301)), NM(103), SITE(36302)), Value(0.05), 0) && less(get(L3_29838, NM(263), SITE(36303)), Value(0.4), 1)) && less(({ const Value t57986[] = {K_29830}; call(G.hourOf_2951, undefined, t57986, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t57987[] = {K_29830, P14_29831, X_29835, a2_29832, w_29833, Value(top2_29843), Z6_29837, Value(11.0), ({ const Value t57988[] = {({ const Value t57989 = ti_29844; ({ const Value t57990[] = {Value(function(w3462, "", 1, {}, 2))}; invoke(t57989, NM(16), SITE(36304), t57990, uint32_t(1)); }); })}; call(f3_29839, undefined, t57988, uint32_t(1)); })}; call(G.flank2_3023, undefined, t57987, uint32_t(9)); });
(void)({ const Value t57991 = P14_29831; ({ const Value t57992[] = {a2_29832, Value(0.0), w_29833, Value(top2_29843), ({ const Value t57993[] = {ti_29844}; call(f3_29839, undefined, t57993, uint32_t(1)); })}; invoke(t57991, NM(82), SITE(36305), t57992, uint32_t(5)); }); });
(void)({ const Value t57994[] = {K_29830, P14_29831, add(a2_29832, Value(0.2)), Value(g_29842), Value((num(w_29833) - 0.4)), Value((num(fl_29836) * h4_29841)), Value((n3_29845 * 2.0)), fl_29836, s2_29834, made(SHAPE(531), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_2969, undefined, t57994, uint32_t(10)); });
Value rail3_29847 = ({ const Value t57995[] = {({ const Value t57996 = ti_29844; ({ const Value t57997[] = {Value(function(w3463, "", 1, {}, 2))}; invoke(t57996, NM(16), SITE(36306), t57997, uint32_t(1)); }); })}; call(f3_29839, undefined, t57995, uint32_t(1)); });
{ double e_29851 = 0.0;
for (; less(Value(e_29851), fl_29836, 0); (e_29851 = (e_29851 + 1.0))) {
{
(void)({ const Value t57999 = P14_29831; ({ const Value t58000[] = {add(a2_29832, Value(0.1)), Value(((g_29842 + (e_29851 * h4_29841)) + 0.08)), Value((num(w_29833) - 0.2)), Value(0.92), rail3_29847, Value(false)}; invoke(t57999, NM(82), SITE(36307), t58000, uint32_t(6)); }); });
if (less(get(P14_29831, NM(235), SITE(36308)), Value(5.0), 1)) {
{ double k_29852 = 0.0;
for (; (k_29852 < n3_29845); (k_29852 = (k_29852 + 1.0))) {
{
Value v_29853 = ({ const Value t58002[] = {s2_29834, Value(e_29851), Value((k_29852 + 9.0))}; call(G.hash_224, undefined, t58002, uint32_t(3)); });
if ((fine_29846 && less(v_29853, Value(0.22), 0))) {
(void)({ const Value t58003 = P14_29831; ({ const Value t58004[] = {({ Value t58005 = add(a2_29832, Value(0.4)); add(t58005, Value(((k_29852 * num(w_29833)) / n3_29845))); }), Value(((g_29842 + (e_29851 * h4_29841)) + 0.2)), Value(((num(w_29833) / n3_29845) * 0.5)), Value(0.9), ({ const Value t58006[] = {({ const Value t58007[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_29853) * 4.5))}; call(G.pickOf2_3017, undefined, t58007, uint32_t(2)); })}; call(f3_29839, undefined, t58006, uint32_t(1)); }), Value(false)}; invoke(t58003, NM(82), SITE(36309), t58004, uint32_t(6)); }); });
} else {
if (less(v_29853, Value(0.8), 1)) {
(void)({ const Value t58008 = P14_29831; ({ const Value t58009[] = {({ Value t58010 = add(a2_29832, Value(0.3)); add(t58010, Value((((k_29852 + 0.6) * num(w_29833)) / n3_29845))); }), Value(((g_29842 + (e_29851 * h4_29841)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t58011[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_29839, undefined, t58011, uint32_t(1)); }), Value(false)}; invoke(t58008, NM(82), SITE(36310), t58009, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t58012 = P14_29831; ({ const Value t58013[] = {({ const Value t58016 = ({ const Value t58014 = global(NM(154), SITE(36311)); ({ const Value t58015[] = {made(SHAPE(11), {Value((n3_29845 + 1.0))}), Value(function(w3464, "", 2, {a2_29832, w_29833, Value(n3_29845), Value(g_29842), Value(top2_29843)}, 2))}; invoke(t58014, NM(100), SITE(36312), t58015, uint32_t(2)); }); }); ({ const Value t58017[] = {({ const Value t58018 = global(NM(154), SITE(36313)); ({ const Value t58019[] = {made(SHAPE(11), {fl_29836}), Value(function(w3465, "", 2, {a2_29832, Value(g_29842), Value(h4_29841), w_29833}, 2))}; invoke(t58018, NM(100), SITE(36314), t58019, uint32_t(2)); }); })}; invoke(t58016, NM(386), SITE(36315), t58017, uint32_t(1)); }); }), ({ const Value t58020[] = {K_29830, Value(0.22)}; call(G.shade7_2970, undefined, t58020, uint32_t(2)); }), Value(0.7)}; invoke(t58012, NM(246), SITE(36316), t58013, uint32_t(3)); }); });
(void)({ const Value t58021 = P14_29831; ({ const Value t58022[] = {Value((num(a2_29832) - 0.05)), Value(top2_29843), add(w_29833, Value(0.1)), Value(0.5), ({ const Value t58023[] = {({ const Value t58024 = ti_29844; ({ const Value t58025[] = {Value(function(w3466, "", 1, {}, 2))}; invoke(t58024, NM(16), SITE(36317), t58025, uint32_t(1)); }); })}; call(f3_29839, undefined, t58023, uint32_t(1)); })}; invoke(t58021, NM(82), SITE(36318), t58022, uint32_t(5)); }); });
if (less(f3461(2.0, s2_29834), Value(0.5), 0)) {
(void)({ const Value t58026 = P14_29831; ({ const Value t58027[] = {add(a2_29832, Value((num(w_29833) * 0.3))), Value((top2_29843 + 0.5)), Value(2.6), Value(2.1), ({ const Value t58028[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_29839, undefined, t58028, uint32_t(1)); })}; invoke(t58026, NM(82), SITE(36319), t58027, uint32_t(5)); }); });
}
if (less(f3461(3.0, s2_29834), Value(0.5), 0)) {
{
(void)({ Value t58029 = add(a2_29832, Value(0.2)); double t58030 = (num(w_29833) * 0.5); f3444(K_29830, P14_29831, t58029, t58030, g_29842, add(s2_29834, Value(5.0)), X_29835, undefined); });
(void)({ const Value t58031 = P14_29831; ({ const Value t58032[] = {add(a2_29832, Value((num(w_29833) * 0.56))), Value(0.0), Value((num(w_29833) * 0.4)), Value((g_29842 - 0.6)), ({ const Value t58033 = K_29830; ({ const Value t58034[] = {({ const Value t58035 = K_29830; ({ const Value t58036[] = {({ const Value t58037 = L3_29838; ({ const Value t58038[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t58037, NM(267), SITE(36320), t58038, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t58039[] = {K_29830}; call(G.eve3_2962, undefined, t58039, uint32_t(1)); }))))}; invoke(t58035, NM(234), SITE(36321), t58036, uint32_t(3)); }); })}; invoke(t58033, NM(233), SITE(36322), t58034, uint32_t(1)); }); })}; invoke(t58031, NM(82), SITE(36323), t58032, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t58040 = P14_29831; ({ const Value t58041[] = {add(a2_29832, Value(0.2)), Value(0.0), Value((num(w_29833) - 0.4)), Value((g_29842 - 0.3)), ({ const Value t58042[] = {({ const Value t58043 = ti_29844; ({ const Value t58044[] = {Value(function(w3467, "", 1, {}, 2))}; invoke(t58043, NM(16), SITE(36324), t58044, uint32_t(1)); }); })}; call(f3_29839, undefined, t58042, uint32_t(1)); })}; invoke(t58040, NM(82), SITE(36325), t58041, uint32_t(5)); }); });
(void)({ const Value t58045 = P14_29831; ({ const Value t58046[] = {add(a2_29832, Value((num(w_29833) * 0.4))), Value(0.0), Value((num(w_29833) * 0.2)), Value(2.5), ({ const Value t58047 = K_29830; ({ const Value t58048[] = {({ const Value t58049 = K_29830; ({ const Value t58050[] = {({ const Value t58051 = L3_29838; ({ const Value t58052[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t58051, NM(267), SITE(36326), t58052, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t58053[] = {K_29830}; call(G.eve3_2962, undefined, t58053, uint32_t(1)); }))))}; invoke(t58049, NM(234), SITE(36327), t58050, uint32_t(3)); }); })}; invoke(t58047, NM(233), SITE(36328), t58048, uint32_t(1)); }); })}; invoke(t58045, NM(82), SITE(36329), t58046, uint32_t(5)); }); });
{ double e_29860 = 0.0;
for (; (e_29860 < 3.0); (e_29860 = (e_29860 + 1.0))) {
(void)({ const Value t58055 = P14_29831; ({ const Value t58056[] = {({ const Value t58057[] = {Value(({ double t58058 = (num(s2_29834) * 3.0); (t58058 + e_29860); })), add(a2_29832, Value((num(w_29833) * (0.1 + (0.12 * e_29860))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t58057, uint32_t(7)); }), ({ const Value t58059[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_29839, undefined, t58059, uint32_t(1)); }), Value(false)}; invoke(t58055, NM(245), SITE(36330), t58056, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3460(const Call& c) { (void)c;  return Value(f3460(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// has9 95961
Value w3533(const Call& c) { (void)c;   const Value l_30303 = c.fn->held_()[0];  Value q2_30306 = restArgs(c, 0); 
return ({ const Value t59207 = l_30303; ({ const Value t59208[] = {Value(function(w3534, "", 1, {q2_30306}, 2))}; invoke(t59207, NM(55), SITE(36882), t59208, uint32_t(1)); }); });
}
// scramble 96432
Value f3570(Value K_30525, Value i_30526, Value T4_30527) { Globals& G = *now_; 
Value P14_30528 = ({ const Value t59793[] = {K_30525, T4_30527}; call(G.at6_3069, undefined, t59793, uint32_t(2)); }); Value f3_30529 = ({ const Value t59794[] = {K_30525}; call(G.near6_2235, undefined, t59794, uint32_t(1)); }); const Value t59795 = K_30525; needObject(t59795); Value L3_30530 = get(t59795, NM(171), SITE(37149)); Value c2_30531 = get(t59795, NM(128), SITE(37150)); Value s2_30532 = get(i_30526, NM(106), SITE(37151)); const Value t59796 = T4_30527; needObject(t59796); Value r_30533 = get(t59796, NM(126), SITE(37152));
(void)({ const Value t59797 = P14_30528; ({ const Value t59798[] = {Value((-24.0)), Value(0.0), Value(15.0), Value(36.0), ({ const Value t59799[] = {listed({Value(148.0), Value(152.0), Value(154.0)})}; call(f3_30529, undefined, t59799, uint32_t(1)); })}; invoke(t59797, NM(82), SITE(37153), t59798, uint32_t(5)); }); });
(void)({ const Value t59800[] = {K_30525, P14_30528, Value((-23.4)), Value(4.0), Value(13.8), Value(31.0), Value(6.0), Value(9.0), s2_30532, made(SHAPE(534), {Value(0.8), Value(0.6)})}; call(G.panes4_2969, undefined, t59800, uint32_t(10)); });
(void)({ const Value t59801[] = {K_30525, P14_30528, Value((-23.0)), Value(14.0), Value(13.0), Value(9.0), Value(0.0), s2_30532}; call(G.face2_3078, undefined, t59801, uint32_t(8)); });
(void)({ const Value t59802[] = {K_30525, P14_30528, Value((-22.6)), Value(25.0), Value(5.0), Value(9.0), Value(1.0), add(s2_30532, Value(3.0))}; call(G.face2_3078, undefined, t59802, uint32_t(8)); });
{ double e_30539 = 0.0;
for (; (e_30539 < 4.0); (e_30539 = (e_30539 + 1.0))) {
(void)({ const Value t59804[] = {K_30525, P14_30528, Value(((-16.4) + (e_30539 * 1.85))), Value(24.6), Value(1.6), Value(9.4), ({ const Value t59805[] = {get(G.WORD_2959, NM(1001), SITE(37154)), ({ const Value t59806[] = {Value((20.0 + e_30539))}; call(r_30533, undefined, t59806, uint32_t(1)); })}; call(G.pickOf2_3017, undefined, t59805, uint32_t(2)); }), ({ Value t59808 = G.BAND_2949; element(t59808, ({ const Value t59807[] = {add(s2_30532, Value(e_30539)), Value(8.0)}; call(G.mod2_3016, undefined, t59807, uint32_t(2)); })); }), made(SHAPE(552), {Value(1.0)})}; call(G.plate3_2968, undefined, t59804, uint32_t(9)); });
} }
(void)({ const Value t59809 = P14_30528; ({ const Value t59810[] = {Value(9.0), Value(0.0), Value(15.0), Value(30.0), ({ const Value t59811[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_30529, undefined, t59811, uint32_t(1)); })}; invoke(t59809, NM(82), SITE(37155), t59810, uint32_t(5)); }); });
(void)({ const Value t59812[] = {K_30525, P14_30528, Value(9.6), Value(14.4), Value(13.8), Value(15.0), Value(6.0), Value(4.0), add(s2_30532, Value(9.0)), made(SHAPE(534), {Value(0.8), Value(0.6)})}; call(G.panes4_2969, undefined, t59812, uint32_t(10)); });
(void)({ const Value t59813[] = {K_30525, P14_30528, Value(9.8), Value(5.4), Value(13.4), Value(8.0), Value(2.0), add(s2_30532, Value(6.0))}; call(G.face2_3078, undefined, t59813, uint32_t(8)); });
(void)({ const Value t59814[] = {K_30525, P14_30528, Value(10.0), Value(30.4), Value(13.0), Value(3.2), ({ const Value t59815[] = {get(G.WORD_2959, NM(1642), SITE(37156)), ({ const Value t59816[] = {Value(3.0)}; call(r_30533, undefined, t59816, uint32_t(1)); })}; call(G.pickOf2_3017, undefined, t59815, uint32_t(2)); }), ({ Value t59818 = G.BAND_2949; element(t59818, ({ const Value t59817[] = {add(s2_30532, Value(2.0)), Value(8.0)}; call(G.mod2_3016, undefined, t59817, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2968, undefined, t59814, uint32_t(9)); });
Value g_30534 = ({ const Value t59819 = c2_30531; ({ const Value t59820[] = {({ const Value t59821 = P14_30528; ({ const Value t59822[] = {Value((-9.0))}; invoke(t59821, NM(83), SITE(37157), t59822, uint32_t(1)); }); }), Value(0.0), ({ const Value t59823 = P14_30528; ({ const Value t59824[] = {Value(9.0)}; invoke(t59823, NM(83), SITE(37158), t59824, uint32_t(1)); }); }), Value(0.0)}; invoke(t59819, NM(265), SITE(37159), t59820, uint32_t(4)); }); }); Value ga_30535 = ({ const Value t59825 = L3_30530; ({ const Value t59826[] = {listed({Value(96.0), Value(122.0), Value(142.0)})}; invoke(t59825, NM(267), SITE(37160), t59826, uint32_t(1)); }); }); Value hi_30536 = ({ const Value t59827 = K_30525; ({ const Value t59828[] = {ga_30535, get(L3_30530, NM(274), SITE(37161)), Value(0.45)}; invoke(t59827, NM(234), SITE(37162), t59828, uint32_t(3)); }); });
(void)({ const Value t59829 = g_30534; ({ const Value t59830[] = {Value(0.0), ({ const Value t59831 = K_30525; ({ const Value t59832[] = {({ const Value t59833 = K_30525; ({ const Value t59834[] = {ga_30535, G.BLACK20_2945, Value(0.3)}; invoke(t59833, NM(234), SITE(37163), t59834, uint32_t(3)); }); })}; invoke(t59831, NM(233), SITE(37164), t59832, uint32_t(1)); }); })}; invoke(t59829, NM(43), SITE(37165), t59830, uint32_t(2)); }); });
(void)({ const Value t59835 = g_30534; ({ const Value t59836[] = {Value(0.36), ({ const Value t59837 = K_30525; ({ const Value t59838[] = {hi_30536}; invoke(t59837, NM(233), SITE(37166), t59838, uint32_t(1)); }); })}; invoke(t59835, NM(43), SITE(37167), t59836, uint32_t(2)); }); });
(void)({ const Value t59839 = g_30534; ({ const Value t59840[] = {Value(1.0), ({ const Value t59841 = K_30525; ({ const Value t59842[] = {({ const Value t59843 = K_30525; ({ const Value t59844[] = {ga_30535, G.BLACK20_2945, Value(0.34)}; invoke(t59843, NM(234), SITE(37168), t59844, uint32_t(3)); }); })}; invoke(t59841, NM(233), SITE(37169), t59842, uint32_t(1)); }); })}; invoke(t59839, NM(43), SITE(37170), t59840, uint32_t(2)); }); });
(void)({ const Value t59845 = P14_30528; ({ const Value t59846[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(27.0), g_30534}; invoke(t59845, NM(82), SITE(37171), t59846, uint32_t(5)); }); });
{ double e_30540 = 1.0;
for (; (e_30540 < 9.0); (e_30540 = (e_30540 + 1.0))) {
(void)({ const Value t59848 = P14_30528; ({ const Value t59849[] = {Value((-9.0)), Value((e_30540 * 3.0)), Value(18.0), Value(0.3), ({ const Value t59850[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(f3_30529, undefined, t59850, uint32_t(1)); }), Value(false)}; invoke(t59848, NM(82), SITE(37172), t59849, uint32_t(6)); }); });
} }
if (less(({ const Value t59851[] = {K_30525}; call(G.eve3_2962, undefined, t59851, uint32_t(1)); }), Value(0.03), 1)) {
{
{ double e_30541 = 0.0;
for (; (e_30541 < 8.0); (e_30541 = (e_30541 + 1.0))) {
if (((e_30541 < 3.0) || less(({ const Value t59853[] = {Value((30.0 + e_30541))}; call(r_30533, undefined, t59853, uint32_t(1)); }), Value(0.8), 0))) {
(void)({ const Value t59854 = P14_30528; ({ const Value t59855[] = {Value((-9.0)), Value(((e_30541 * 3.0) + 0.4)), Value(18.0), Value(2.4), ({ const Value t59856 = K_30525; ({ const Value t59857[] = {({ const Value t59858 = K_30525; ({ const Value t59859[] = {G.WARM22_2943, G.COOL5_2944, ({ const Value t59860[] = {Value((40.0 + e_30541))}; call(r_30533, undefined, t59860, uint32_t(1)); })}; invoke(t59858, NM(234), SITE(37173), t59859, uint32_t(3)); }); }), Value((0.5 * num(({ const Value t59861[] = {K_30525}; call(G.eve3_2962, undefined, t59861, uint32_t(1)); }))))}; invoke(t59856, NM(233), SITE(37174), t59857, uint32_t(2)); }); }), Value(false)}; invoke(t59854, NM(82), SITE(37175), t59855, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t59862[] = {K_30525, P14_30528, Value((-6.2)), Value(18.6), Value(12.4), Value(3.0), ({ Value t59864 = listed({TX(2296), TX(2297), TX(2298)}); element(t59864, ({ const Value t59863[] = {s2_30532, Value(3.0)}; call(G.mod2_3016, undefined, t59863, uint32_t(2)); })); }), listed({Value(226.0), Value(60.0), Value(110.0)}), Value(object())}; call(G.plate3_2968, undefined, t59862, uint32_t(9)); });
(void)({ const Value t59865 = P14_30528; ({ const Value t59866[] = {Value((-8.4)), Value(0.1), Value(16.8), Value(2.6), ({ const Value t59867 = K_30525; ({ const Value t59868[] = {({ const Value t59869 = K_30525; ({ const Value t59870[] = {({ const Value t59871 = L3_30530; ({ const Value t59872[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t59871, NM(267), SITE(37176), t59872, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(214.0)}), Value((0.3 + (0.65 * num(({ const Value t59873[] = {K_30525}; call(G.eve3_2962, undefined, t59873, uint32_t(1)); })))))}; invoke(t59869, NM(234), SITE(37177), t59870, uint32_t(3)); }); })}; invoke(t59867, NM(233), SITE(37178), t59868, uint32_t(1)); }); })}; invoke(t59865, NM(82), SITE(37179), t59866, uint32_t(5)); }); });
(void)({ const Value t59874 = P14_30528; ({ const Value t59875[] = {Value((-24.6)), Value(0.0), Value(16.0), Value(3.4), ({ const Value t59876[] = {K_30525, ({ Value t59878 = G.BAND_2949; element(t59878, ({ const Value t59877[] = {s2_30532, Value(8.0)}; call(G.mod2_3016, undefined, t59877, uint32_t(2)); })); }), Value(0.8)}; call(G.lit5_2964, undefined, t59876, uint32_t(3)); })}; invoke(t59874, NM(82), SITE(37180), t59875, uint32_t(5)); }); });
(void)({ const Value t59879 = P14_30528; ({ const Value t59880[] = {({ const Value t59881[] = {get(G.WORD_2959, NM(861), SITE(37181)), ({ const Value t59882[] = {Value(4.0)}; call(r_30533, undefined, t59882, uint32_t(1)); })}; call(G.pickOf2_3017, undefined, t59881, uint32_t(2)); }), Value((-16.6)), Value(1.3), Value(1.1), ({ const Value t59883 = K_30525; ({ const Value t59884[] = {G.WHITE23_2942, Value(0.95)}; invoke(t59883, NM(233), SITE(37182), t59884, uint32_t(2)); }); })}; invoke(t59879, NM(37), SITE(37183), t59880, uint32_t(5)); }); });
(void)({ const Value t59885 = P14_30528; ({ const Value t59886[] = {Value(9.0), Value(0.0), Value(15.0), Value(3.6), ({ const Value t59887[] = {listed({Value(70.0), Value(76.0), Value(84.0)})}; call(f3_30529, undefined, t59887, uint32_t(1)); })}; invoke(t59885, NM(82), SITE(37184), t59886, uint32_t(5)); }); });
(void)({ const Value t59888 = P14_30528; ({ const Value t59889[] = {Value(9.5), Value(0.2), Value(14.0), Value(2.5), ({ const Value t59890 = K_30525; ({ const Value t59891[] = {({ const Value t59892 = K_30525; ({ const Value t59893[] = {({ const Value t59894 = L3_30530; ({ const Value t59895[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; invoke(t59894, NM(267), SITE(37185), t59895, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.25 + (0.7 * num(({ const Value t59896[] = {K_30525}; call(G.eve3_2962, undefined, t59896, uint32_t(1)); })))))}; invoke(t59892, NM(234), SITE(37186), t59893, uint32_t(3)); }); })}; invoke(t59890, NM(233), SITE(37187), t59891, uint32_t(1)); }); })}; invoke(t59888, NM(82), SITE(37188), t59889, uint32_t(5)); }); });
double y_30537 = (-1.05);
(void)({ const Value t59897 = P14_30528; ({ const Value t59898[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value(9.0), Value(0.0)}), listed({Value(10.4), Value((-1.5))}), listed({Value((-10.4)), Value((-1.5))})}), ({ const Value t59899[] = {listed({Value(74.0), Value(76.0), Value(80.0)})}; call(f3_30529, undefined, t59899, uint32_t(1)); }), Value(false)}; invoke(t59897, NM(245), SITE(37189), t59898, uint32_t(3)); }); });
{ double e_30542 = 0.0;
for (; (e_30542 < 11.0); (e_30542 = (e_30542 + 1.0))) {
{
double x_30543 = ((-8.2) + (e_30542 * 1.62));
(void)({ const Value t59901 = P14_30528; ({ const Value t59902[] = {listed({listed({Value(x_30543), Value((-0.16))}), listed({Value((x_30543 + 0.8)), Value((-0.16))}), listed({Value(((x_30543 + 0.8) + ((x_30543 + 0.8) * 0.12))), Value(y_30537)}), listed({Value((x_30543 + (x_30543 * 0.12))), Value(y_30537)})}), ({ const Value t59903[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(f3_30529, undefined, t59903, uint32_t(1)); }), Value(false)}; invoke(t59901, NM(245), SITE(37190), t59902, uint32_t(3)); }); });
}
} }
double walk5_30538 = Jmod(num(({ double t59905 = (num(get(K_30525, NM(123), SITE(37191))) * 0.036); add(Value(t59905), ({ const Value t59904[] = {Value(5.0)}; call(r_30533, undefined, t59904, uint32_t(1)); })); })), 1.0);
(void)({ const Value t59906[] = {K_30525, Value((num(get(i_30526, NM(77), SITE(37192))) - 13.0)), Value((num(get(i_30526, NM(108), SITE(37193))) - 0.6)), Value(6.0), s2_30532, Value(7.0)}; call(G.crowd_3071, undefined, t59906, uint32_t(6)); });
(void)({ const Value t59907[] = {K_30525, add(get(i_30526, NM(77), SITE(37194)), Value(13.0)), Value((num(get(i_30526, NM(108), SITE(37195))) - 0.6)), Value(6.0), add(s2_30532, Value(1.0)), Value(7.0)}; call(G.crowd_3071, undefined, t59907, uint32_t(6)); });
{ double e_30544 = 0.0;
for (; (e_30544 < 9.0); (e_30544 = (e_30544 + 1.0))) {
{
double d_30545 = (truthy(double(i32(e_30544) & i32(1.0))) ? 1.0 : (-1.0)); double u_30546 = (((walk5_30538 * 34.0) - 4.0) - (2.4 * num(({ const Value t59909[] = {s2_30532, Value(e_30544), Value(8.0)}; call(G.hash_224, undefined, t59909, uint32_t(3)); })))); Value a2_30547 = ({ const Value t59910[] = {Value(u_30546), Value(0.0), Value(26.0), Value(2.0)}; call(G.fadeAt_3012, undefined, t59910, uint32_t(4)); });
if (less(a2_30547, Value(0.02), 1)) {
{
Value g0_30548 = get(c2_30531, NM(45), SITE(37196));
(void)({ const double t59911 = (num(g0_30548) * num(a2_30547)); set(c2_30531, NM(45), Value(t59911), SITE(37197)); t59911; });
(void)({ const Value t59912 = K_30525; ({ const Value t59913[] = {add(get(i_30526, NM(77), SITE(37198)), Value((d_30545 * (u_30546 - 13.0)))), Value(({ double t59914 = (num(get(i_30526, NM(108), SITE(37199))) - 0.3); (t59914 - (0.5 * Jmod(e_30544, 3.0))); })), ({ Obj* t59915 = object(4); copyInto(t59915, ({ const Value t59916 = K_30525; ({ const Value t59917[] = {Value(({ double t59918 = (num(s2_30532) * 3.0); (t59918 + e_30544); }))}; invoke(t59916, NM(353), SITE(37200), t59917, uint32_t(1)); }); })); t59915->put(NM(114), Value(d_30545)); t59915->put(NM(111), Value(((u_30546 / 0.72) * M_PI))); t59915->put(NM(57), ((Jmod(e_30544, 4.0) == 1.0) ? TX(72) : ({ 0.0; undefined; }))); Value{t59915}; })}; invoke(t59912, NM(125), SITE(37201), t59913, uint32_t(3)); }); });
(void)({ const Value t59919 = g0_30548; set(c2_30531, NM(45), t59919, SITE(37202)); t59919; });
}
}
}
} }
(void)f3571(K_30525, P14_30528, (-10.6), 0.0, s2_30532);
(void)f3571(K_30525, P14_30528, 10.6, 1.0, s2_30532);
return undefined;
}
Value w3570(const Call& c) { (void)c;  return Value(f3570(c[0], c[1], c[2])); }
// function 101342
Value w3701(const Call& c) { (void)c;   const Value ro_31640 = c.fn->held_()[0];  Value p2_31663 = c[0]; 
return add(f3698(p2_31663), Value(0.4));
}
// stream4 102377
Value f3782(Value sc_32368, Value L3_32369, Value out10_32370, Value col_32371, Value bank7_32372) { Globals& G = *now_; 
Value w_32373 = get(sc_32368, NM(4), SITE(38938));
for (Walk t63484(({ const Value t63485 = w_32373; ({ const Value t63486[] = {Value((num(get(out10_32370, NM(77), SITE(38939))) - 700.0)), add(({ Value t63487 = get(out10_32370, NM(77), SITE(38940)); add(t63487, get(out10_32370, NM(58), SITE(38941))); }), Value(700.0)), TX(56)}; invoke(t63485, NM(74), SITE(38942), t63486, uint32_t(3)); }); })); t63484.next();) { Value b_32374 = t63484.now();
{
if (truthy(({ const Value t63489 = ({ const bool t63488 = less(get(b_32374, NM(451), SITE(38943)), Value(15.0), 0); t63488 ? Value(t63488) : get(b_32374, NM(371), SITE(38944)); }); truthy(t63489) ? t63489 : get(get(w_32373, NM(78), SITE(38945)), NM(848), SITE(38946)); }))) {
continue;
}
bool dry6_32375 = (equal(get(get(w_32373, NM(78), SITE(38947)), NM(49), SITE(38948)), TX(53)) || equal(get(get(w_32373, NM(78), SITE(38949)), NM(49), SITE(38950)), TX(34))); Value bed3_32376 = (dry6_32375 ? ({ const Value t63492 = ({ const Value t63490[] = {Value((num(({ Value t63491 = get(b_32374, NM(77), SITE(38951)); add(t63491, get(b_32374, NM(75), SITE(38952))); })) / 2.0))}; call(bank7_32372, undefined, t63490, uint32_t(1)); }); ({ const Value t63493[] = {Value(function(w3783, "", 2, {}, 2))}; invoke(t63492, NM(16), SITE(38953), t63493, uint32_t(1)); }); }) : col_32371); double c0_32377 = (num(({ Value t63494 = get(b_32374, NM(77), SITE(38954)); add(t63494, get(b_32374, NM(75), SITE(38955))); })) / 2.0); double turn5_32378 = (less(({ const Value t63495[] = {Value(double(i32(num(get(b_32374, NM(77), SITE(38956)))) | i32(0.0))), Value(5.0)}; call(G.hash_224, undefined, t63495, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
Value Z6_32382 = listed({Value(38.0)});
while (less(element(Z6_32382, (num(lengthOf(Z6_32382, SITE(38957))) - 1.0)), Value(430.0), 0)) {
(void)({ const Value t63496 = Z6_32382; ({ const Value t63497[] = {Value((num(element(Z6_32382, (num(lengthOf(Z6_32382, SITE(38958))) - 1.0))) * 1.09))}; invoke(t63496, NM(2), SITE(38959), t63497, uint32_t(1)); }); });
}
for (Walk t63498(listed({Value((-1.0)), Value(1.0)})); t63498.next();) { Value side7_32395 = t63498.now();
{
Value last4_32396 = null;
{ Box* i_32397 = box(Value(0.0));
for (bool t63499 = false;; t63499 = true) { if (t63499) { i_32397 = box(i_32397->v); (i_32397->v = Value((num(i_32397->v) + 1.0)));
 } if (!({ Value t63500 = i_32397->v; less(t63500, lengthOf(Z6_32382, SITE(38960)), 0); })) break;
{
Value z_32398 = element(Z6_32382, i_32397->v); Value X_32399 = f3785(z_32398, side7_32395, c0_32377, sc_32368, b_32374, turn5_32378);
if (({ Value t63503 = ({ const Value t63501 = get(sc_32368, NM(78), SITE(38961)); ({ const Value t63502[] = {X_32399, z_32398, side7_32395}; invoke(t63501, NM(306), SITE(38962), t63502, uint32_t(3)); }); }); less(t63503, Value((num(get(b_32374, NM(451), SITE(38963))) * 0.45)), 0); })) {
break;
}
if (({ double t63505 = std::fabs(({ double t63504 = (num(X_32399) - num(get(out10_32370, NM(77), SITE(38964)))); (t63504 - (num(get(out10_32370, NM(58), SITE(38965))) / 2.0)); })); (t63505 > ((num(get(out10_32370, NM(58), SITE(38966))) / 2.0) + 60.0)); })) {
{
(void)(last4_32396 = null);
continue;
}
}
Value q2_32400 = ({ const Value t63506 = listed({Value((-9.0)), Value((-4.0)), Value(4.0), Value(9.0)}); ({ const Value t63507[] = {Value(function(w3787, "", 1, {X_32399, z_32398, side7_32395, sc_32368, out10_32370}, 2))}; invoke(t63506, NM(16), SITE(38967), t63507, uint32_t(1)); }); }); Value n3_32401 = (({ Value t63510 = add(i_32397->v, Value(1.0)); less(t63510, lengthOf(Z6_32382, SITE(38969)), 0); }) ? ({ const Value t63508 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t63509[] = {Value(function(w3788, "", 1, {z_32398, Z6_32382, Value(reinterpret_cast<uint64_t>(i_32397), 0), side7_32395, Value(c0_32377), sc_32368, b_32374, Value(turn5_32378), out10_32370}, 2))}; invoke(t63508, NM(16), SITE(38968), t63509, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t63511 = sc_32368; ({ const Value t63512[] = {X_32399, z_32398, get(element(q2_32400, 1.0), NM(182), SITE(38970))}; invoke(t63511, NM(1471), SITE(38971), t63512, uint32_t(3)); }); }), null)) {
{
(void)(last4_32396 = null);
continue;
}
}
double y_32402 = (({ Value t63523 = ({ const Value t63513 = global(NM(14), SITE(38972)); ({ Arr* t63514 = array(2); spread(t63514, ({ const Value t63515 = q2_32400; ({ const Value t63516[] = {Value(function(w3789, "", 1, {}, 2))}; invoke(t63515, NM(16), SITE(38973), t63516, uint32_t(1)); }); })); spread(t63514, ({ const Value t63517 = n3_32401; ({ const Value t63518[] = {Value(function(w3790, "", 1, {}, 2))}; invoke(t63517, NM(16), SITE(38974), t63518, uint32_t(1)); }); })); const Value t63514r = invoke(t63513, NM(288), SITE(38975), t63514->a, uint32_t(t63514->n)); keep(t63514); t63514r; }); }); Jmin(num(t63523), num(add(({ const Value t63519 = global(NM(14), SITE(38976)); ({ Arr* t63520 = array(1); spread(t63520, ({ const Value t63521 = q2_32400; ({ const Value t63522[] = {Value(function(w3791, "", 1, {}, 2))}; invoke(t63521, NM(16), SITE(38977), t63522, uint32_t(1)); }); })); const Value t63520r = invoke(t63519, NM(287), SITE(38978), t63520->a, uint32_t(t63520->n)); keep(t63520); t63520r; }); }), Value(3.0)))); }) + 0.2); Value now4_32404 = made(SHAPE(577), {X_32399, Value(y_32402), f3792(element(q2_32400, 1.0), y_32402, out10_32370), f3792(element(q2_32400, 2.0), y_32402, out10_32370), ({ Value t63524 = element(q2_32400, 0.0); f3792(t63524, (num(get(element(q2_32400, 0.0), NM(182), SITE(38979))) - 0.6), out10_32370); }), ({ Value t63525 = element(q2_32400, 3.0); f3792(t63525, (num(get(element(q2_32400, 3.0), NM(182), SITE(38980))) - 0.6), out10_32370); })});
if (truthy(({ const Value t63528 = ({ const Value t63526 = last4_32396; !truthy(t63526) ? t63526 : Value(less(X_32399, get(out10_32370, NM(77), SITE(38981)), 3)); }); !truthy(t63528) ? t63528 : Value(less(X_32399, ({ Value t63527 = get(out10_32370, NM(77), SITE(38982)); add(t63527, get(out10_32370, NM(58), SITE(38983))); }), 0)); }))) {
{

(void)({ const Value t63529 = L3_32369; ({ const Value t63530[] = {get(last4_32396, NM(183), SITE(38984)), get(last4_32396, NM(126), SITE(38985)), get(now4_32404, NM(126), SITE(38986)), get(now4_32404, NM(183), SITE(38987)), bed3_32376, Value((dry6_32375 ? 0.0 : 1.0)), f3793(0.0, X_32399, z_32398), f3793(8.0, X_32399, z_32398), listed({Value((Jmod(num(X_32399), 4000.0) + 8.0)), add(z_32398, Value(9.0))}), listed({Value(Jmod(num(X_32399), 4000.0)), add(z_32398, Value(9.0))})}; invoke(t63529, NM(1625), SITE(38988), t63530, uint32_t(10)); }); });
Value g_32413 = ({ const Value t63531[] = {X_32399}; call(bank7_32372, undefined, t63531, uint32_t(1)); });
(void)({ const Value t63532 = L3_32369; ({ const Value t63533[] = {get(last4_32396, NM(1094), SITE(38989)), get(last4_32396, NM(183), SITE(38990)), get(now4_32404, NM(183), SITE(38991)), get(now4_32404, NM(1094), SITE(38992)), ({ const Value t63534[] = {g_32413, Value(0.92)}; call(G.dim5_3278, undefined, t63534, uint32_t(2)); }), Value(0.0), f3793(0.0, X_32399, z_32398), f3793(5.0, X_32399, z_32398), f3793(5.0, X_32399, z_32398), f3793(0.0, X_32399, z_32398)}; invoke(t63532, NM(1625), SITE(38993), t63533, uint32_t(10)); }); });
(void)({ const Value t63535 = L3_32369; ({ const Value t63536[] = {get(last4_32396, NM(126), SITE(38994)), get(last4_32396, NM(1682), SITE(38995)), get(now4_32404, NM(1682), SITE(38996)), get(now4_32404, NM(126), SITE(38997)), g_32413, Value(0.0), f3793(0.0, X_32399, z_32398), f3793(5.0, X_32399, z_32398), f3793(5.0, X_32399, z_32398), f3793(0.0, X_32399, z_32398)}; invoke(t63535, NM(1625), SITE(38998), t63536, uint32_t(10)); }); });
}
}
(void)(last4_32396 = now4_32404);
}
} }
}
}
}
}
return undefined;
}
// x 102613
Value f3812(double t_32559, Value a2_32550, Value b_32551) { 
return ({ Value t63736 = element(a2_32550, 0.0); add(t63736, Value((({ Value t63735 = element(b_32551, 0.0); (num(t63735) - num(element(a2_32550, 0.0))); }) * t_32559))); });
}
// rag 104723
double f3837(Value k_32738, double j_32739, bool whole3_32729, Value h4_32727, double w_32725) { 
return (whole3_32729 ? 0.0 : ((0.34 * (num(({ const Value t64096[] = {Value((92.0 + j_32739)), k_32738}; call(h4_32727, undefined, t64096, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_32725 / 1.4))));
}
// function 104723
Value w3839(const Call& c) { (void)c;   const Value X_32722 = c.fn->held_()[0]; const double n3_32730 = num(c.fn->held_()[1]); const double e_32732 = num(c.fn->held_()[2]); const Value h4_32727 = c.fn->held_()[3]; const Value o_32724 = c.fn->held_()[4]; const double w_32725 = num(c.fn->held_()[5]); const bool whole3_32729 = truthy(c.fn->held_()[6]);  Value u_32742 = c[0]; Value k_32743 = c[1]; 
return listed({({ Value t64099 = add(X_32722, u_32742); add(t64099, Value((equal(k_32743, Value(n3_32730)) ? (-e_32732) : (truthy(k_32743) ? (0.2 * (num(({ const Value t64098[] = {Value(94.0), k_32743}; call(h4_32727, undefined, t64098, uint32_t(2)); })) - 0.5)) : (e_32732 * 0.5))))); }), ({ Value t64100 = add(o_32724, Value(w_32725)); add(t64100, Value(f3837(k_32743, 1.0, whole3_32729, h4_32727, w_32725))); })});
}
// function 104841
Value w3857(const Call& c) { (void)c;   const Value L3_32652 = c.fn->held_()[0]; const Value R3_32653 = c.fn->held_()[1]; const Value out10_32651 = c.fn->held_()[2];  Value i_32858 = c[0]; Value X_32859 = c[1]; Value h4_32860 = c[2]; 
if (less(({ const Value t64217[] = {Value(0.0)}; call(h4_32860, undefined, t64217, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_32861 = ({ Value t64219 = add(L3_32652, Value(1.0)); add(t64219, Value((7.6 * num(({ const Value t64218[] = {Value(1.0)}; call(h4_32860, undefined, t64218, uint32_t(1)); }))))); }); double k_32862 = ((num(({ const Value t64220[] = {Value(2.0)}; call(h4_32860, undefined, t64220, uint32_t(1)); })) - 0.5) * 5.0); double g_32863 = (5.0 + (9.0 * num(({ const Value t64221[] = {Value(3.0)}; call(h4_32860, undefined, t64221, uint32_t(1)); }))));
for (Walk t64222(listed({Value(0.0), Value(1.45)})); t64222.next();) { Value e_32864 = t64222.now();
{
Value l_32865 = Value(array());
{ double j_32866 = 0.0;
for (; (j_32866 < 6.0); (j_32866 = (j_32866 + 1.0))) {
{
double u_32867 = (j_32866 / 5.0);
Value oo_32868 = add(add(o_32861, e_32864), Value(((k_32862 * u_32867) * u_32867)));
(void)({ const Value t64224 = l_32865; ({ const Value t64225[] = {listed({add(X_32859, Value((g_32863 * u_32867))), Value(Jmax(num(L3_32652), Jmin(num(R3_32653), num(oo_32868))))})}; invoke(t64224, NM(2), SITE(39265), t64225, uint32_t(1)); }); });
}
} }
(void)({ const Value t64226 = out10_32651; ({ const Value t64227[] = {made(SHAPE(584), {l_32865, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t64226, NM(2), SITE(39266), t64227, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// at_ 107590
double f3984(Value y2_33722, Value p_33698, Value q2_33699) { Globals& G = *now_; 
Value g_33723 = ({ const Value t66064[] = {p_33698, ({ const Value t66065[] = {y2_33722, add(get(q2_33699, NM(224), SITE(40724)), Value(0.02)), Value((num(get(q2_33699, NM(225), SITE(40725))) - 0.02))}; call(G.clamp4_220, undefined, t66065, uint32_t(3)); })}; call(G.span5_3403, undefined, t66064, uint32_t(2)); });
return (truthy(g_33723) ? (({ Value t66066 = element(g_33723, 1.0); (num(t66066) - num(element(g_33723, 0.0))); }) / 2.0) : 0.0);
}
// function 107679
Value w4007(const Call& c) { (void)c;     Value a2_33834 = c[0]; Value b_33835 = c[1]; 
return Value((num(a2_33834) - num(b_33835)));
}
// function 107680
Value w4010(const Call& c) { (void)c;   const Value st4_33821 = c.fn->held_()[0];  Value y_33839 = c[0]; Value i_33840 = c[1]; 
return Value((num(y_33839) - num(element(st4_33821, i_33840))));
}
// function 107816
Value w4035(const Call& c) { (void)c;     Value m3_33982 = c[0]; 
return made(SHAPE(599), {m3_33982, f4032(get(m3_33982, NM(183), SITE(40912))), get(m3_33982, NM(450), SITE(40913))});
}
// function 107831
Value w4044(const Call& c) { (void)c;   const Value p_34002 = c.fn->held_()[0];  Value e_34004 = c[0]; 
return Value(equal(element(e_34004, 0.0), p_34002));
}
// function 108079
Value w4066(const Call& c) { (void)c;     Value s2_34159 = c[0]; Value i_34160 = c[1]; 
(void)({ const Value t66585 = i_34160; set(s2_34159, NM(1729), t66585, SITE(41140)); t66585; });
return undefined;
}
// at 108213
Value w4091(const Call& c) { (void)c;   const Value at14_34286 = c.fn->held_()[0]; const Value y02_34320 = c.fn->held_()[1]; const Value out10_34276 = c.fn->held_()[2]; const Value off3_34278 = c.fn->held_()[3]; const Value sg_34282 = c.fn->held_()[4]; const Value cols_34284 = c.fn->held_()[5]; const Value sc_34274 = c.fn->held_()[6]; const Value M7_34283 = c.fn->held_()[7];  Value x_34323 = c[0]; Value y_34324 = c[1]; Value b_34325 = c[2]; 
Value q2_34326 = f4085(x_34323, b_34325, off3_34278, sg_34282, cols_34284, sc_34274, M7_34283, out10_34276);
return listed({element(q2_34326, 0.0), add(Value((num(y02_34320) - num(get(out10_34276, NM(8), SITE(41314))))), y_34324), element(q2_34326, 1.0)});
}
// pole2 109585
Value f4182(double o_34854, double h4_34855, double lean5_34856, Value L3_34754, Value F6_34770, Value bam_34847, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { 
for (Walk t68068(listed({Value(0.0), Value(0.13)})); t68068.next();) { Value e_34857 = t68068.now();
(void)({ const Value t68069 = L3_34754; ({ const Value t68070[] = {f4186(F6_34770, Value((num(add(Value(o_34854), e_34857)) - 0.05)), Value(0.0), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(F6_34770, add(add(Value(o_34854), e_34857), Value(0.05)), Value(0.0), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(F6_34770, add(add(add(Value(o_34854), e_34857), Value(0.05)), Value(lean5_34856)), Value(h4_34855), out10_34755, cache2_34760, sc_34753, S03_34757), f4186(F6_34770, Value(((num(add(Value(o_34854), e_34857)) - 0.05) + lean5_34856)), Value(h4_34855), out10_34755, cache2_34760, sc_34753, S03_34757), f4187(bam_34847, (truthy(e_34857) ? 0.84 : 1.0)), Value(3.0)}; invoke(t68069, NM(1625), SITE(42097), t68070, uint32_t(6)); }); });
}
return undefined;
}
// function 109540
Value w4195(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_34755 = c.fn->held_()[0]; const Value cache2_34760 = c.fn->held_()[1]; const Value sc_34753 = c.fn->held_()[2]; const Value S03_34757 = c.fn->held_()[3];  Value v_34946 = c[0]; 
return ({ Value t68094 = element(v_34946, 0.0); double t68095 = ({ double t68093 = (G.EL2_3501 - 0.15); (t68093 - num(element(v_34946, 2.0))); }); f4186(t68094, Value(t68095), element(v_34946, 1.0), out10_34755, cache2_34760, sc_34753, S03_34757); });
}
// sx 112745
Value f4328(Value z_35800, Value A3_35768) { 
return ({ Value t69437 = get(A3_35768, NM(7), SITE(42997)); add(t69437, Value((num(z_35800) * num(get(A3_35768, NM(135), SITE(42998)))))); });
}
// big3 112854
bool f4346(Value n3_35917, Value d_35897) { 
return (({ double t69501 = std::fabs(num(element(element(d_35897, 0.0), n3_35917))); double t69502 = std::fabs(num(element(element(d_35897, 1.0), n3_35917))); Jmax(Jmax(t69501, t69502), std::fabs(num(element(element(d_35897, 2.0), n3_35917)))); }) > 1.5);
}
// flip4 113518
Value f4480(Value p_36587) { 
return listed({Value((-num(element(p_36587, 0.0)))), element(p_36587, 1.0), element(p_36587, 2.0)});
}
Value w4480(const Call& c) { (void)c;  return Value(f4480(c[0])); }
// metal 113744
Value f4523(double t_36927, Value T4_36913, double S37_36097, double N8_36914, double TT_36099) { 
return listed({Value(((equal(get(T4_36913, NM(135), SITE(43889)), Value(6.0)) ? 71.0 : 58.0) / S37_36097)), Value((((S37_36097 - 6.0) - (std::sin((((t_36927 / N8_36914) * 2.0) * M_PI)) * 5.0)) / TT_36099))});
}
// round9 113930
Value f4549(Value P14_37058, Value s2_37059, Value k_37060) { Globals& G = *now_; if (missing(k_37060)) k_37060 = Value(1.0); 
Value d_37061 = ({ const Value t71142[] = {s2_37059}; call(G.shell2_3630, undefined, t71142, uint32_t(1)); }); Value h4_37062 = element(element(s2_37059, (num(lengthOf(s2_37059, SITE(43927))) - 1.0)), 1.0); Value y_37063 = element(element(s2_37059, 0.0), 1.0); double w_37064 = num(({ const Value t71143 = global(NM(14), SITE(43928)); ({ Arr* t71144 = array(1); spread(t71144, ({ const Value t71145 = s2_37059; ({ const Value t71146[] = {Value(function(w4550, "", 1, {}, 2))}; invoke(t71145, NM(16), SITE(43929), t71146, uint32_t(1)); }); })); const Value t71144r = invoke(t71143, NM(288), SITE(43930), t71144->a, uint32_t(t71144->n)); keep(t71144); t71144r; }); }));
(void)({ const Value t71147 = P14_37058; ({ const Value t71148[] = {d_37061, y_37063, h4_37062, listed({listed({Value(0.0), G.SH_3633, Value(0.55)}), listed({Value(0.14), G.SH_3633, Value(0.27)}), listed({Value(0.4), G.SH_3633, Value(0.0)})})}; invoke(t71147, NM(236), SITE(43931), t71148, uint32_t(4)); }); });
(void)({ const Value t71149 = P14_37058; ({ const Value t71150[] = {d_37061, y_37063, h4_37062, listed({listed({Value(0.7), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value((0.25 + (0.2 * num(k_37060))))})})}; invoke(t71149, NM(236), SITE(43932), t71150, uint32_t(4)); }); });
double a2_37065 = (0.15 + (0.2 * num(k_37060)));
(void)({ const Value t71151 = P14_37058; ({ const Value t71152[] = {d_37061, Value((-w_37064)), Value(w_37064), listed({listed({Value(0.0), G.SH_3633, Value(a2_37065)}), listed({Value(0.05), G.SH_3633, Value((a2_37065 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_37060)))), G.SH_3633, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_37060)))), G.SH_3633, Value(0.0)}), listed({Value(0.95), G.SH_3633, Value((a2_37065 * 0.45))}), listed({Value(1.0), G.SH_3633, Value(a2_37065)})})}; invoke(t71151, NM(1803), SITE(43933), t71152, uint32_t(4)); }); });
return undefined;
}
// line6 118900
Value f4619(Value p_37392, Value shut3_37393) { Globals& G = *now_; 
Value n3_37394 = lengthOf(p_37392, SITE(44406));

Value o_37398 = glue({TX(1643), ({ const Value t72290[] = {get(element(p_37392, 0.0), NM(7), SITE(44407))}; call(G.n2_3752, undefined, t72290, uint32_t(1)); }), TX(1), ({ const Value t72291[] = {get(element(p_37392, 0.0), NM(8), SITE(44408))}; call(G.n2_3752, undefined, t72291, uint32_t(1)); })});
{ double i_37411 = 0.0;
for (; ({ double t72293 = i_37411; less(Value(t72293), (truthy(shut3_37393) ? n3_37394 : Value((num(n3_37394) - 1.0))), 0); }); (i_37411 = (i_37411 + 1.0))) {
{
Value a2_37412 = f4620(i_37411, shut3_37393, p_37392, n3_37394); Value b_37413 = f4620((i_37411 + 1.0), shut3_37393, p_37392, n3_37394); double l_37414 = (f4621(a2_37412, b_37413) / 3.0); Value g_37415 = f4622(i_37411, undefined, shut3_37393, p_37392, n3_37394); Value h4_37416 = f4622((i_37411 + 1.0), undefined, shut3_37393, p_37392, n3_37394);
(void)(o_37398 = ({ Value t72314 = o_37398; add(t72314, ((!truthy(g_37415) && !truthy(h4_37416)) ? glue({TX(2502), ({ const Value t72294[] = {get(b_37413, NM(7), SITE(44409))}; call(G.n2_3752, undefined, t72294, uint32_t(1)); }), TX(1), ({ const Value t72295[] = {get(b_37413, NM(8), SITE(44410))}; call(G.n2_3752, undefined, t72295, uint32_t(1)); })}) : glue({TX(2526), ({ const Value t72296[] = {(truthy(g_37415) ? ({ Value t72297 = get(a2_37412, NM(7), SITE(44411)); add(t72297, Value((num(element(g_37415, 0.0)) * l_37414))); }) : ({ Value t72299 = get(a2_37412, NM(7), SITE(44412)); add(t72299, Value((({ Value t72298 = get(b_37413, NM(7), SITE(44413)); (num(t72298) - num(get(a2_37412, NM(7), SITE(44414)))); }) / 3.0))); }))}; call(G.n2_3752, undefined, t72296, uint32_t(1)); }), TX(1), ({ const Value t72300[] = {(truthy(g_37415) ? ({ Value t72301 = get(a2_37412, NM(8), SITE(44415)); add(t72301, Value((num(element(g_37415, 1.0)) * l_37414))); }) : ({ Value t72303 = get(a2_37412, NM(8), SITE(44416)); add(t72303, Value((({ Value t72302 = get(b_37413, NM(8), SITE(44417)); (num(t72302) - num(get(a2_37412, NM(8), SITE(44418)))); }) / 3.0))); }))}; call(G.n2_3752, undefined, t72300, uint32_t(1)); }), TX(197), ({ const Value t72304[] = {Value((truthy(h4_37416) ? ({ Value t72305 = get(b_37413, NM(7), SITE(44419)); (num(t72305) - (num(element(h4_37416, 0.0)) * l_37414)); }) : ({ Value t72307 = get(b_37413, NM(7), SITE(44420)); (num(t72307) - (({ Value t72306 = get(b_37413, NM(7), SITE(44421)); (num(t72306) - num(get(a2_37412, NM(7), SITE(44422)))); }) / 3.0)); })))}; call(G.n2_3752, undefined, t72304, uint32_t(1)); }), TX(1), ({ const Value t72308[] = {Value((truthy(h4_37416) ? ({ Value t72309 = get(b_37413, NM(8), SITE(44423)); (num(t72309) - (num(element(h4_37416, 1.0)) * l_37414)); }) : ({ Value t72311 = get(b_37413, NM(8), SITE(44424)); (num(t72311) - (({ Value t72310 = get(b_37413, NM(8), SITE(44425)); (num(t72310) - num(get(a2_37412, NM(8), SITE(44426)))); }) / 3.0)); })))}; call(G.n2_3752, undefined, t72308, uint32_t(1)); }), TX(197), ({ const Value t72312[] = {get(b_37413, NM(7), SITE(44427))}; call(G.n2_3752, undefined, t72312, uint32_t(1)); }), TX(1), ({ const Value t72313[] = {get(b_37413, NM(8), SITE(44428))}; call(G.n2_3752, undefined, t72313, uint32_t(1)); })}))); }));
}
} }
return ({ Value t72315 = o_37398; add(t72315, (truthy(shut3_37393) ? TX(2503) : TX(2))); });
}
// function 133618
Value w4668(const Call& c) { (void)c;     Value n4_37673 = c[0]; 
return Value((num(n4_37673) * 0.46));
}
// bone 138029
Value f4706(Value ax2_37969, Value ay2_37970, Value bx2_37971, Value by3_37972, Value l1_37973, Value l2_37974, Value side7_37975) { Globals& G = *now_; 
double dx_37976 = (num(bx2_37971) - num(ax2_37969)); double dy_37977 = (num(by3_37972) - num(ay2_37970)); double d_37978 = ({ double t73330 = dx_37976; Jhypot(t73330, dy_37977); });
double top2_37979 = (num(add(l1_37973, l2_37974)) - 0.003);
if ((d_37978 > top2_37979)) {
{
double f3_37982 = (top2_37979 / d_37978);
(void)(dx_37976 = (dx_37976 * f3_37982));
(void)(dy_37977 = (dy_37977 * f3_37982));
(void)(d_37978 = top2_37979);
}
}
if ((d_37978 < 0.08)) {
{
(void)(d_37978 = 0.08);
(void)(dy_37977 = (-d_37978));
(void)(dx_37976 = 0.0);
}
}
double a2_37980 = ({ double t73334 = ({ double t73333 = ({ double t73331 = (num(l1_37973) * num(l1_37973)); (t73331 - (num(l2_37974) * num(l2_37974))); }); (t73333 + ({ double t73332 = d_37978; (t73332 * d_37978); })); }); (t73334 / (2.0 * d_37978)); }); double h4_37981 = (std::sqrt(Jmax(0.0, ((num(l1_37973) * num(l1_37973)) - (a2_37980 * a2_37980)))) * num(side7_37975));
(void)({ Value t73338 = G.J3_4248; ({ const Value t73337 = add(ax2_37969, Value(({ double t73336 = ({ double t73335 = (dx_37976 * a2_37980); (t73335 - (dy_37977 * h4_37981)); }); (t73336 / d_37978); }))); put(t73338, Value(0.0), t73337); t73337; }); });
(void)({ Value t73342 = G.J3_4248; ({ const Value t73341 = add(ay2_37970, Value(({ double t73340 = ({ double t73339 = (dy_37977 * a2_37980); (t73339 + (dx_37976 * h4_37981)); }); (t73340 / d_37978); }))); put(t73342, Value(1.0), t73341); t73341; }); });
(void)({ Value t73344 = G.J3_4248; ({ const Value t73343 = add(ax2_37969, Value(dx_37976)); put(t73344, Value(2.0), t73343); t73343; }); });
(void)({ Value t73346 = G.J3_4248; ({ const Value t73345 = add(ay2_37970, Value(dy_37977)); put(t73346, Value(3.0), t73345); t73345; }); });
return undefined;
}
Value w4706(const Call& c) { (void)c;  return Value(f4706(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 142512
Value w4775(const Call& c) { (void)c;   const Value q2_38395 = c.fn->held_()[0];  Value a2_38398 = c[0]; Value v_38399 = c[1]; Value i_38400 = c[2]; 
return add(a2_38398, Value((num(v_38399) * num(element(q2_38395, i_38400)))));
}
// hands2 150990
Value f4872(Value x_38837) { 
return ({ Arr* t75133 = array(3); t75133->push(TX(2880)); t75133->push(TX(2884)); spread(t75133, (truthy(({ const Value t75134 = listed({TX(51), TX(2908)}); ({ const Value t75135[] = {get(x_38837, NM(1785), SITE(46590))}; invoke(t75134, NM(277), SITE(46591), t75135, uint32_t(1)); }); })) ? listed({TX(2885)}) : Value(array()))); Value{t75133}; });
}
// engine 151069
Value w4881(const Call& c) { (void)c;   const Value free4_38594 = c.fn->held_()[0]; Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38565 = c.fn->held_()[2]; Box* ready7_38570 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_38564 = c.fn->held_()[4]; Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_38597 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_38580 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_38563 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_38572 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_38596 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_38571 = c.fn->held_()[13]; Box* pick7_38573 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_38586 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_38588 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_38855 = c[0]; Value id_38856 = c[1]; Value k_38857 = c[2]; Value from3_38858 = c[3]; 
(void)({ const Value t75171[] = {s2_38855}; call(free4_38594, undefined, t75171, uint32_t(1)); });
Value c2_38859 = ({ const Value t75172[] = {s2_38855, id_38856}; call(own8_38569->v, undefined, t75172, uint32_t(2)); }); Value q2_38860 = f4878(s2_38855, c2_38859, k_38857, need3_38565, stamp3_38568); const Value t75175 = listOf(({ const Value t75173 = Value(toStr(from3_38858)); ({ const Value t75174[] = {TX(115)}; invoke(t75173, NM(20), SITE(46622), t75174, uint32_t(1)); }); })); Value w_38861 = element(t75175, 0.0); Value donor_38862 = element(t75175, 1.0); Value f3_38863 = element(get(q2_38860, NM(100), SITE(46623)), w_38861);
(void)({ const Value t75176[] = {f3_38863, TX(2913)}; call(need3_38565, undefined, t75176, uint32_t(2)); });
(void)({ const Value t75177[] = {Value(less(lengthOf(f4852(s2_38855), SITE(46624)), Value(2.0), 0)), TX(2914)}; call(need3_38565, undefined, t75177, uint32_t(2)); });
Value e_38864 = made(SHAPE(724), {Value(({ const Value t75178 = s2_38855; const double t75180 = num(get(t75178, NM(49), SITE(46625))); const double t75181 = (t75180 + 1.0); set(t75178, NM(49), Value(t75181), SITE(46626)); t75180; })), k_38857, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_38861, TX(1351))) {
{
Value d_38865 = ({ const Value t75182[] = {s2_38855, donor_38862}; call(own8_38569->v, undefined, t75182, uint32_t(2)); });
(void)({ const Value t75183[] = {({ const Value t75194 = ({ const Value t75189 = ({ const Value t75188 = ({ const Value t75186 = ({ const Value t75184 = f4856(s2_38855, d_38865, stamp3_38568); !truthy(t75184) ? t75184 : Value(!equal(d_38865, c2_38859)); }); !truthy(t75186) ? t75186 : Value(({ Value t75185 = get(d_38865, NM(110), SITE(46627)); equal(t75185, get(q2_38860, NM(1839), SITE(46628))); })); }); !truthy(t75188) ? t75188 : ({ const Value t75187[] = {s2_38855, d_38865}; call(ready7_38570->v, undefined, t75187, uint32_t(2)); }); }); !truthy(t75189) ? t75189 : Value(!truthy(get(d_38865, NM(1958), SITE(46629)))); }); !truthy(t75194) ? t75194 : Value(({ Value t75193 = ({ Value t75191; t75191 = ({ const Value t75192 = get(s2_38855, NM(1959), SITE(46630)); if (t75192.none()) goto L75190; get(t75192, NM(101), SITE(46631)); }); L75190: t75191; }); !equal(t75193, get(d_38865, NM(49), SITE(46632))); })); }), TX(2915)}; call(need3_38565, undefined, t75183, uint32_t(2)); });
(void)({ const Value t75195[] = {s2_38855}; call(evening2_38564, undefined, t75195, uint32_t(1)); });
Value mine5_38866 = Value(function(w4882, "mine5", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2));
(void)({ const Value t75196 = global(NM(50), SITE(46633)); ({ const Value t75197[] = {e_38864, made(SHAPE(725), {Value(Jround(num(get(d_38865, NM(1839), SITE(46634))))), Value(Jround(num(get(d_38865, NM(1920), SITE(46635))))), get(d_38865, NM(1500), SITE(46636)), get(d_38865, NM(1919), SITE(46637)), ({ const Value t75198 = get(d_38865, NM(1911), SITE(46638)); ({ const Value t75199[] = {mine5_38866}; invoke(t75198, NM(52), SITE(46639), t75199, uint32_t(1)); }); }), Value(1.0)})}; invoke(t75196, NM(427), SITE(46640), t75197, uint32_t(2)); }); });
(void)({ const Value t75202 = ({ const Value t75200 = get(d_38865, NM(1911), SITE(46641)); ({ const Value t75201[] = {Value(function(w4883, "", 1, {mine5_38866, Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2))}; invoke(t75200, NM(52), SITE(46642), t75201, uint32_t(1)); }); }); set(d_38865, NM(1911), t75202, SITE(46643)); t75202; });
(void)({ const Value t75203 = global(NM(50), SITE(46644)); ({ const Value t75204[] = {d_38865, made(SHAPE(726), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t75203, NM(427), SITE(46645), t75204, uint32_t(2)); }); });
(void)({ const Value t75207 = ({ const Value t75205 = get(s2_38855, NM(1934), SITE(46646)); ({ const Value t75206[] = {Value(function(w4884, "", 1, {d_38865}, 2))}; invoke(t75205, NM(52), SITE(46647), t75206, uint32_t(1)); }); }); set(s2_38855, NM(1934), t75207, SITE(46648)); t75207; });
(void)({ const Value t75208[] = {s2_38855, TX(2880), get(d_38865, NM(110), SITE(46649)), TX(2916), listed({TX(1110)}), Value(3.0)}; call(show4_38597->v, undefined, t75208, uint32_t(6)); });
(void)({ const Value t75209[] = {s2_38855, glue({TX(2917), ({ const Value t75210[] = {get(d_38865, NM(110), SITE(46650))}; call(the2_38580->v, undefined, t75210, uint32_t(1)); }), TX(2918)})}; call(note2_38561->v, undefined, t75209, uint32_t(2)); });
}
} else {
{
(void)({ const Value t75211[] = {s2_38855, get(f3_38863, NM(477), SITE(46651))}; call(cash3_38563->v, undefined, t75211, uint32_t(2)); });
(void)({ const Value t75212[] = {s2_38855, Value((-num(get(f3_38863, NM(477), SITE(46652))))), TX(2919)}; call(pay2_38562->v, undefined, t75212, uint32_t(3)); });
const Value t75213 = listOf(get(f3_38863, NM(1916), SITE(46653))); Value l_38870 = element(t75213, 0.0); Value h4_38871 = element(t75213, 1.0);
(void)({ const double t75215 = Jround(num(({ const Value t75214[] = {s2_38855, l_38870, h4_38871}; call(between6_38572->v, undefined, t75214, uint32_t(3)); }))); set(e_38864, NM(1916), Value(t75215), SITE(46654)); t75215; });
if (truthy(get(f3_38863, NM(1975), SITE(46655)))) {
(void)({ const double t75216 = 0.0; set(e_38864, NM(1500), Value(t75216), SITE(46656)); t75216; });
} else {
{
(void)({ const double t75217 = 1.0; set(e_38864, NM(403), Value(t75217), SITE(46657)); t75217; });
(void)({ const double t75219 = Jround(num(({ const Value t75218[] = {s2_38855, Value(35.0), Value(90.0)}; call(between6_38572->v, undefined, t75218, uint32_t(3)); }))); set(e_38864, NM(1917), Value(t75219), SITE(46658)); t75219; });
Value can5_38872 = ({ const Value t75221 = ({ const Value t75220[] = {get(q2_38860, NM(929), SITE(46659))}; call(canHave2_38596->v, undefined, t75220, uint32_t(1)); }); ({ const Value t75222[] = {Value(function(w4885, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38558), 0)}, 2))}; invoke(t75221, NM(52), SITE(46660), t75222, uint32_t(1)); }); });
if (truthy(({ const Value t75223[] = {s2_38855, Value(0.4)}; call(hit2_38571, undefined, t75223, uint32_t(2)); }))) {
(void)({ const Value t75224 = get(e_38864, NM(1911), SITE(46661)); ({ const Value t75225[] = {made(SHAPE(696), {({ const Value t75226[] = {s2_38855, can5_38872}; call(pick7_38573->v, undefined, t75226, uint32_t(2)); }), Value(false)})}; invoke(t75224, NM(2), SITE(46662), t75225, uint32_t(1)); }); });
}
}
}
(void)({ const Value t75227[] = {s2_38855, (truthy(get(f3_38863, NM(1975), SITE(46667))) ? glue({({ const Value t75228[] = {get(q2_38860, NM(140), SITE(46663))}; call(cap4_38586->v, undefined, t75228, uint32_t(1)); }), TX(2920), ({ const Value t75229[] = {get(f3_38863, NM(477), SITE(46664))}; call(money2_38588->v, undefined, t75229, uint32_t(1)); }), TX(2921)}) : glue({({ const Value t75230[] = {get(q2_38860, NM(140), SITE(46665))}; call(cap4_38586->v, undefined, t75230, uint32_t(1)); }), TX(2922), ({ const Value t75231[] = {get(f3_38863, NM(477), SITE(46666))}; call(money2_38588->v, undefined, t75231, uint32_t(1)); }), TX(2923)}))}; call(note2_38561->v, undefined, t75227, uint32_t(2)); });
}
}
(void)f4854(s2_38855, TX(2739), e_38864);
return undefined;
}
// function 155407
Value w5164(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39838 = c.fn->held_()[0];  Value c3_39850 = c[0]; 
return ({ const Value t78713 = ({ const Value t78712[] = {s2_39838, c3_39850}; call(G.ready6_4711, undefined, t78712, uint32_t(2)); }); truthy(t78713) ? t78713 : Value(less(get(c3_39850, NM(1839), SITE(50026)), Value(20.0), 1)); });
}
// function 156540
Value w5245(const Call& c) { (void)c;     Value p2_40154 = c[0]; 
for (Walk t79563(listed({Value(0.15), Value(0.85)})); t79563.next();) { Value a2_40155 = t79563.now();
(void)({ const Value t79564 = p2_40154; ({ const Value t79565[] = {add(a2_40155, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1636), Value(0.02)}; invoke(t79564, NM(112), SITE(50659), t79565, uint32_t(6)); }); });
}
(void)({ const Value t79566 = p2_40154; ({ const Value t79567[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(3823), Value(0.025)}; invoke(t79566, NM(183), SITE(50660), t79567, uint32_t(3)); }); });
(void)({ const Value t79568 = p2_40154; ({ const Value t79569[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(3823), Value(0.025)}; invoke(t79568, NM(183), SITE(50661), t79569, uint32_t(3)); }); });
(void)({ const Value t79570 = p2_40154; ({ const Value t79571[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(3823), Value(0.025)}; invoke(t79570, NM(183), SITE(50662), t79571, uint32_t(3)); }); });
return undefined;
}
// function 156597
Value w5262(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40183 = c[0]; 
return ({ const Value t79611 = p2_40183; ({ const Value t79612[] = {Value(0.26), Value(0.06), G.jacket_1537, Value(0.0), Value(0.88)}; invoke(t79611, NM(431), SITE(50691), t79612, uint32_t(5)); }); });
}
// function 158390
Value w5420(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40686 = c.fn->held_()[0];  Value p4_40704 = c[0]; 
return ({ const Value t80786[] = {p4_40704, made(SHAPE(865), {t_40686, Value(1.0)})}; call(G.mouse_1545, undefined, t80786, uint32_t(2)); });
}
// engine2 158437
Value f5427(Value c2_40729) { Globals& G = *now_; 
const Value t80827 = c2_40729; needObject(t80827); Value G16_40730 = get(t80827, NM(425), SITE(51405)); Value d_40731 = ({ const Value t80828[] = {G16_40730}; call(G.side5_4997, undefined, t80828, uint32_t(1)); }); double y02_40732 = (0.24 + G.DECK3_4953); Value clear2_40733 = add(({ Value t80829 = get(G16_40730, NM(2180), SITE(51406)); add(t80829, Value(G.DECK3_4953)); }), Value(0.12)); double far7_40734 = (Jmax((less(d_40731, Value(0.0), 1) ? ({ Value t80830 = get(G16_40730, NM(532), SITE(51407)); (num(t80830) - num(get(G16_40730, NM(1915), SITE(51408)))); }) : ({ Value t80831 = get(G16_40730, NM(1915), SITE(51409)); (num(t80831) - num(get(G16_40730, NM(534), SITE(51410)))); })), 0.5) + 0.62); Value mx_40735 = ({ Value t80832 = get(G16_40730, NM(1915), SITE(51411)); add(t80832, Value((num(d_40731) * far7_40734))); });
return made(SHAPE(848), {TX(1110), listed({({ Value t80833 = get(G16_40730, NM(1915), SITE(51412)); add(t80833, Value((num(d_40731) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2885), TX(1110)})}), ({ Arr* t80834 = array(3); spread(t80834, ({ const Value t80835[] = {Value(0.25), Value(2.7)}; call(G.hauled_5000, undefined, t80835, uint32_t(2)); })); t80834->push(listed({Value(3.07), TX(3941), Value((-2.0))})); t80834->push(listed({Value(3.1), TX(3939), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t80834}; }), Value(function(w5428, "at", 1, {Value(y02_40732), clear2_40733, G16_40730, d_40731, mx_40735}, 0))});
}
Value w5427(const Call& c) { (void)c;  return Value(f5427(c[0])); }
// function 158801
Value w5449(const Call& c) { (void)c;   const Value dim12_40810 = c.fn->held_()[0]; const Value D9_40808 = c.fn->held_()[1]; const Value d_40809 = c.fn->held_()[2];  Value p3_40861 = c[0]; 
(void)({ const Value t81154 = p3_40861; ({ const Value t81155[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t81156[] = {get(D9_40808, NM(1056), SITE(51600))}; call(dim12_40810, undefined, t81156, uint32_t(1)); })}; invoke(t81154, NM(112), SITE(51601), t81155, uint32_t(4)); }); });
(void)({ const Value t81157 = p3_40861; ({ const Value t81158[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_40809, Value(0.4), 0) ? TX(4109) : ({ const Value t81159[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim12_40810, undefined, t81159, uint32_t(1)); }))}; invoke(t81157, NM(112), SITE(51602), t81158, uint32_t(4)); }); });
(void)({ const Value t81160 = p3_40861; ({ const Value t81161[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t81162[] = {get(D9_40808, NM(1056), SITE(51603))}; call(dim12_40810, undefined, t81162, uint32_t(1)); }), Value(0.035)}; invoke(t81160, NM(183), SITE(51604), t81161, uint32_t(3)); }); });
(void)({ const Value t81163 = p3_40861; ({ const Value t81164[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t81165[] = {get(D9_40808, NM(1056), SITE(51605))}; call(dim12_40810, undefined, t81165, uint32_t(1)); }), Value(0.035)}; invoke(t81163, NM(183), SITE(51606), t81164, uint32_t(3)); }); });
return undefined;
}
// function 158872
Value w5460(const Call& c) { (void)c;   const double W8_40822 = num(c.fn->held_()[0]); const Value dim12_40810 = c.fn->held_()[1]; const Value D9_40808 = c.fn->held_()[2];  Value p2_40889 = c[0]; 
(void)({ const Value t81279 = p2_40889; ({ const Value t81280[] = {Value((-0.7)), Value(0.0), Value((W8_40822 + 1.4)), Value(2.62), ({ const Value t81281[] = {get(D9_40808, NM(341), SITE(51651))}; call(dim12_40810, undefined, t81281, uint32_t(1)); })}; invoke(t81279, NM(126), SITE(51652), t81280, uint32_t(5)); }); });
(void)({ const Value t81282 = p2_40889; ({ const Value t81283[] = {Value((-0.8)), Value(2.62), Value((W8_40822 + 1.6)), Value(0.14), ({ const Value t81284[] = {TX(4127)}; call(dim12_40810, undefined, t81284, uint32_t(1)); })}; invoke(t81282, NM(126), SITE(51653), t81283, uint32_t(5)); }); });
for (Walk t81285(listed({listed({Value(0.0), Value((-0.62))}), listed({Value(1.0), Value((2.0 - 0.9))}), listed({Value(2.0), Value(2.82)})})); t81285.next();) { const Value t81286 = listOf(t81285.now()); Value n3_40890 = element(t81286, 0.0); Value a2_40891 = element(t81286, 1.0);
{
(void)({ const Value t81287 = p2_40889; ({ const Value t81288[] = {Value((num(a2_40891) - 0.05)), Value(0.0), Value((1.66 + 0.1)), Value(2.12), ({ const Value t81289[] = {TX(4128)}; call(dim12_40810, undefined, t81289, uint32_t(1)); })}; invoke(t81287, NM(126), SITE(51654), t81288, uint32_t(5)); }); });
(void)({ const Value t81290 = p2_40889; ({ const Value t81291[] = {a2_40891, Value(0.02), Value(1.66), Value(2.03), ({ const Value t81292[] = {element(listed({TX(4129), get(D9_40808, NM(861), SITE(51655)), TX(4130)}), n3_40890)}; call(dim12_40810, undefined, t81292, uint32_t(1)); })}; invoke(t81290, NM(126), SITE(51656), t81291, uint32_t(5)); }); });
{ double y_40892 = 0.16;
for (; (y_40892 < 2.0); (void)(y_40892 = (y_40892 + 0.16))) {
(void)({ const Value t81294 = p2_40889; ({ const Value t81295[] = {listed({listed({a2_40891, Value(y_40892)}), listed({add(a2_40891, Value(1.66)), Value(y_40892)})}), TX(4131), Value(0.012)}; invoke(t81294, NM(183), SITE(51657), t81295, uint32_t(3)); }); });
} }
(void)({ const Value t81296 = p2_40889; ({ const Value t81297[] = {add(a2_40891, Value(0.75)), Value(0.92), Value(0.16), Value(0.05), ({ const Value t81298[] = {TX(1661)}; call(dim12_40810, undefined, t81298, uint32_t(1)); })}; invoke(t81296, NM(126), SITE(51658), t81297, uint32_t(5)); }); });
if (!equal(n3_40890, Value(1.0))) {
(void)({ const Value t81299 = p2_40889; ({ const Value t81300[] = {Value(toStr(add(Value(16.0), n3_40890))), add(a2_40891, Value(0.83)), Value(2.2), Value(0.16), ({ const Value t81301[] = {TX(4132)}; call(dim12_40810, undefined, t81301, uint32_t(1)); })}; invoke(t81299, NM(122), SITE(51659), t81300, uint32_t(5)); }); });
}
}
}
(void)({ const Value t81302 = p2_40889; ({ const Value t81303[] = {TX(4133), Value(2.4), Value(1.62), Value(0.1), ({ const Value t81304[] = {TX(4132)}; call(dim12_40810, undefined, t81304, uint32_t(1)); })}; invoke(t81302, NM(122), SITE(51660), t81303, uint32_t(5)); }); });
(void)({ const Value t81305 = p2_40889; ({ const Value t81306[] = {TX(4134), Value(2.4), Value(1.5), Value(0.1), ({ const Value t81307[] = {TX(4135)}; call(dim12_40810, undefined, t81307, uint32_t(1)); })}; invoke(t81305, NM(122), SITE(51661), t81306, uint32_t(5)); }); });
return undefined;
}
// function 159956
Value w5543(const Call& c) { (void)c;   const Value p2_41101 = c.fn->held_()[0];  const Value t82110 = listOf(c[0]); Value y_41102 = element(t82110, 0.0); Value q2_41103 = element(t82110, 1.0); 
(void)({ const Value t82111 = p2_41101; ({ const Value t82112[] = {listed({listed({Value(0.0), y_41102}), listed({Value(0.07), y_41102})}), TX(4245), Value(0.006)}; invoke(t82111, NM(183), SITE(52089), t82112, uint32_t(3)); }); });
(void)({ const Value t82113 = p2_41101; ({ const Value t82114[] = {q2_41103, Value(0.09), Value((num(y_41102) - 0.012)), Value(0.034), TX(4245), TX(12)}; invoke(t82113, NM(122), SITE(52090), t82114, uint32_t(6)); }); });
return undefined;
}
// at 160943
Value w5618(const Call& c) { Globals& G = *now_; (void)c;   const double t0_41321 = num(c.fn->held_()[0]); const double t1_41322 = num(c.fn->held_()[1]); const Value X_41320 = c.fn->held_()[2]; const Value G16_41319 = c.fn->held_()[3]; const Value d_41317 = c.fn->held_()[4]; const Value f3_41324 = c.fn->held_()[5];  Value t_41327 = c[0]; 
bool run9_41328 = less(t_41327, Value(0.6), 1); double down5_41329 = ({ double t82697 = (Jpow(num(({ const Value t82695[] = {Value(((num(t_41327) - t0_41321) / (t1_41322 - t0_41321)))}; call(G.clamp38_5079, undefined, t82695, uint32_t(1)); })), 2.0) * 0.85); (t82697 + (0.15 * num(({ const Value t82696[] = {t_41327, Value((t0_41321 - 0.4)), Value(t0_41321)}; call(G.S19_5083, undefined, t82696, uint32_t(3)); })))); }); double bump3_41330 = (Jmax(0.0, (1.0 - (std::fabs(((num(t_41327) - t1_41322) - 0.1)) * 10.0))) * 0.012); Value a2_41331 = ({ const Value t82698[] = {Value((-0.05)), Value(G.CHIN_5104), Value(down5_41329)}; call(G.mix25_5078, undefined, t82698, uint32_t(3)); }); Value y_41332 = ({ Value t82699 = listed({listed({Value(0.0), X_41320, TX(762)}), listed({Value(t0_41321), X_41320, TX(926)}), listed({Value(9.6), X_41320, TX(61)}), listed({Value(10.4), Value((num(X_41320) - 0.5)), TX(788)}), listed({Value(12.0), Value((num(X_41320) - 0.5)), TX(61)}), listed({Value(13.3), Value((num(get(G16_41319, NM(128), SITE(52386))) - 0.1)), TX(4364)}), listed({Value(14.6), Value((num(get(G16_41319, NM(128), SITE(52387))) - 0.1)), TX(792)})}); f5320(t_41327, TX(2880), t82699, made(SHAPE(183), {Value((-1.0))})); }); Value z_41333 = ({ Value t82700 = listed({listed({Value(0.0), add(X_41320, Value(0.85)), TX(941)}), listed({Value((t0_41321 + 0.4)), add(X_41320, Value(0.85)), TX(682)}), listed({Value(8.6), add(X_41320, Value(0.85)), TX(762)})}); f5320(t_41327, TX(2776), t82700, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(898), {made(SHAPE(899), {Value(true), Value(run9_41328), add(a2_41331, Value(bump3_41330)), Value((run9_41328 ? (0.014 * std::sin((num(t_41327) * 34.0))) : 0.0))}), listed({z_41333, y_41332}), listed({({ const Value t82701[] = {d_41317, G16_41319, add(a2_41331, Value(bump3_41330)), Value(0.0), Value((run9_41328 ? (0.01 * std::sin((num(t_41327) * 34.0))) : 0.0))}; call(G.ghost_5108, undefined, t82701, uint32_t(5)); })}), made(SHAPE(900), {Value(Jmin(num(t_41327), 12.4)), Value(Jmax(0.0, (num(t_41327) - 11.85))), ({ const Value t82702[] = {t_41327, Value(7.0), Value(9.0)}; call(G.S19_5083, undefined, t82702, uint32_t(3)); })}), made(SHAPE(901), {Value(less(t_41327, Value(12.4), 3))}), Value(function(w5619, "fx", 3, {Value(run9_41328), G16_41319, d_41317, t_41327, Value(t1_41322)}, 2)), listed({Value(function(w5620, "", 1, {t_41327, Value(t1_41322), G16_41319, f3_41324}, 2))})});
}
// x 161030
double f5646(Value t_41419) { Globals& G = *now_; 
return ((-9.0) * ({ double t82820 = (1.0 - (num(({ const Value t82818[] = {Value(Jmin(1.0, (num(t_41419) / 4.0)))}; call(G.ease17_5080, undefined, t82818, uint32_t(1)); })) * 0.2)); (t82820 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82819[] = {Value((num(t_41419) / 4.0))}; call(G.clamp38_5079, undefined, t82819, uint32_t(1)); }))), 2.0)))); }));
}
// function 161192
Value w5709(const Call& c) { (void)c;   const Value P14_41579 = c.fn->held_()[0];  Value p_41604 = c[0]; 
(void)({ const Value t83120 = p_41604; ({ const Value t83121[] = {glue({TX(1643), Value((num(get(P14_41579, NM(12), SITE(52707))) - 0.2)), TX(4432), Value((num(get(P14_41579, NM(128), SITE(52708))) - 2.7)), TX(4433), Value((num(get(P14_41579, NM(128), SITE(52709))) - 1.9)), TX(4434), get(P14_41579, NM(128), SITE(52710)), TX(4435), add(get(P14_41579, NM(300), SITE(52711)), Value(1.0)), TX(4436), Value((num(get(P14_41579, NM(12), SITE(52712))) - 0.2)), TX(3696)}), TX(4437), Value(0.0)}; invoke(t83120, NM(217), SITE(52713), t83121, uint32_t(3)); }); });
return undefined;
}
// function 161563
Value w5775(const Call& c) { Globals& G = *now_; (void)c;   const double R3_41884 = num(c.fn->held_()[0]);  Value p2_41897 = c[0]; 
return ({ const Value t83716[] = {p2_41897, made(SHAPE(965), {Value(R3_41884), null})}; call(G.hub_1505, undefined, t83716, uint32_t(2)); });
}
// impulse 162632
Value f5868(Value kind3_42236, Value rate_42237, Value rnd5_42238) { Globals& G = *now_; if (missing(rnd5_42238)) rnd5_42238 = f5872(7.0); 
Value R3_42239 = element(G.ROOMS3_5185, kind3_42236); const Value t84299 = listOf(get(R3_42239, NM(177), SITE(53399))); Value L3_42240 = element(t84299, 0.0); Value W8_42241 = element(t84299, 1.0); Value H6_42242 = element(t84299, 2.0); bool open11_42243 = !truthy(H6_42242); double c2_42244 = 343.0; double d0_42245 = num(({ const Value t84300 = global(NM(14), SITE(53400)); ({ Arr* t84301 = array(1); spread(t84301, ({ const Value t84302 = get(R3_42239, NM(100), SITE(53401)); ({ const Value t84303[] = {Value(function(w5869, "", 2, {R3_42239}, 2))}; invoke(t84302, NM(16), SITE(53402), t84303, uint32_t(1)); }); })); const Value t84301r = invoke(t84300, NM(1724), SITE(53403), t84301->a, uint32_t(t84301->n)); keep(t84301); t84301r; }); })); double n3_42246 = std::ceil((num(rate_42237) * Jmax(0.12, (num(get(R3_42239, NM(1470), SITE(53404))) * 0.9)))); Value out10_42247 = listed({({ const Value t84304[] = {Value(n3_42246)}; construct(global(NM(510), SITE(53405)), t84304, uint32_t(1)); }), ({ const Value t84305[] = {Value(n3_42246)}; construct(global(NM(510), SITE(53406)), t84305, uint32_t(1)); })});
{ double x_42250 = (-2.0);
for (; (x_42250 <= 2.0); (x_42250 = (x_42250 + 1.0))) {
{ double y_42251 = (-2.0);
for (; (y_42251 <= 2.0); (y_42251 = (y_42251 + 1.0))) {
{ double z_42252 = (-2.0);
for (; (z_42252 <= 2.0); (z_42252 = (z_42252 + 1.0))) {
{
double b_42253 = ({ double t84310 = ({ double t84309 = std::fabs(x_42250); (t84309 + std::fabs(y_42251)); }); (t84310 + std::fabs(z_42252)); });
if (truthy(({ const bool t84316 = (!truthy(b_42253) || (b_42253 > 2.0)); t84316 ? Value(t84316) : ({ const bool t84315 = open11_42243; !t84315 ? Value(t84315) : ({ const Value t84314 = ({ const Value t84313 = ({ const Value t84312 = ({ const double t84311 = x_42250; truthy(t84311) ? Value(t84311) : Value((y_42251 > 0.0)); }); truthy(t84312) ? t84312 : Value((z_42252 > 0.0)); }); truthy(t84313) ? t84313 : Value((z_42252 < (-1.0))); }); truthy(t84314) ? t84314 : Value((y_42251 < (-1.0))); }); }); }))) {
continue;
}

Value p_42255 = listed({({ double t84317 = x_42250; f5870(t84317, element(get(R3_42239, NM(100), SITE(53407)), 0.0), L3_42240); }), ({ double t84318 = y_42251; f5870(t84318, element(get(R3_42239, NM(100), SITE(53408)), 1.0), W8_42241); }), (open11_42243 ? (truthy(z_42252) ? Value((-num(element(get(R3_42239, NM(100), SITE(53409)), 2.0)))) : element(get(R3_42239, NM(100), SITE(53410)), 2.0)) : ({ double t84319 = z_42252; f5870(t84319, element(get(R3_42239, NM(100), SITE(53411)), 2.0), H6_42242); }))}); Value d_42256 = ({ const Value t84320 = p_42255; ({ const Value t84321[] = {Value(function(w5871, "", 2, {R3_42239}, 2))}; invoke(t84320, NM(16), SITE(53412), t84321, uint32_t(1)); }); }); double far7_42257 = num(({ const Value t84322 = global(NM(14), SITE(53413)); ({ Arr* t84323 = array(1); spread(t84323, d_42256); const Value t84323r = invoke(t84322, NM(1724), SITE(53414), t84323->a, uint32_t(t84323->n)); keep(t84323); t84323r; }); })); double t_42258 = ((far7_42257 - d0_42245) / c2_42244); double g_42259 = ((({ Value t84324 = get(R3_42239, NM(2265), SITE(53415)); (num(t84324) * Jpow(num(get(R3_42239, NM(341), SITE(53416))), b_42253)); }) * d0_42245) / far7_42257); double side7_42260 = (num(element(d_42256, 0.0)) / far7_42257);
for (Walk t84325(listed({Value(0.0), Value(1.0)})); t84325.next();) { Value e_42266 = t84325.now();
{
double i_42267 = (((t_42258 + ((truthy(e_42266) ? (-side7_42260) : side7_42260) * 0.00025)) + 0.00025) * num(rate_42237)); double k_42268 = std::floor(i_42267); double f3_42269 = (i_42267 - k_42268);
double a2_42270 = (g_42259 * (1.0 + ((truthy(e_42266) ? side7_42260 : (-side7_42260)) * 0.35)));
for (Walk t84326(listed({listed({Value(k_42268), Value(((1.0 - f3_42269) * 0.6))}), listed({Value((k_42268 + 1.0)), Value(((0.4 * (1.0 - f3_42269)) + (0.6 * f3_42269)))}), listed({Value((k_42268 + 2.0)), Value((0.4 * f3_42269))})})); t84326.next();) { const Value t84327 = listOf(t84326.now()); Value j_42271 = element(t84327, 0.0); Value w_42272 = element(t84327, 1.0);
if (less(j_42271, Value(n3_42246), 0)) {
(void)({ const Value t84328 = element(out10_42247, e_42266); const Value t84329 = j_42271; const Value t84330 = element(t84328, t84329); const Value t84331 = add(t84330, Value((a2_42270 * num(w_42272)))); put(t84328, t84329, t84331); t84331; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R3_42239, NM(488), SITE(53417)))) {
for (Walk t84332(out10_42247); t84332.next();) { Value o_42273 = t84332.now();
{
double start3_42274 = ((2.2 * Jcbrt(((num(L3_42240) * num(W8_42241)) * num(H6_42242)))) / c2_42244);
double low9_42275 = 0.0; double sum5_42276 = 0.0;
Value tail3_42277 = ({ const Value t84333[] = {Value(n3_42246)}; construct(global(NM(510), SITE(53418)), t84333, uint32_t(1)); });
{ double i_42279 = std::floor((start3_42274 * num(rate_42237)));
for (; (i_42279 < n3_42246); (i_42279 = (i_42279 + 1.0))) {
{
double t_42280 = (i_42279 / num(rate_42237)); double a2_42281 = Jpow(10.0, (((-3.0) * t_42280) / num(get(R3_42239, NM(1470), SITE(53419))))); Value k_42282 = ({ const Value t84335[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_42280) * ({ double t84336 = (1.0 / num(get(R3_42239, NM(1503), SITE(53420)))); (t84336 - (1.0 / num(get(R3_42239, NM(1470), SITE(53421))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_5181, undefined, t84335, uint32_t(3)); });
(void)(low9_42275 = ({ double t84338 = low9_42275; (t84338 + (({ double t84337 = ((num(call(rnd5_42238, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t84337 - low9_42275); }) * num(k_42282))); }));
double v_42283 = ((({ double t84339 = low9_42275; (t84339 / std::sqrt((num(k_42282) / (2.0 - num(k_42282))))); }) * a2_42281) * Jmin(1.0, ((t_42280 - start3_42274) / 0.012)));
(void)({ const double t84340 = v_42283; put(tail3_42277, Value(i_42279), Value(t84340)); t84340; });
(void)(sum5_42276 = (sum5_42276 + (v_42283 * v_42283)));
}
} }
double g_42278 = ({ Value t84341 = get(R3_42239, NM(488), SITE(53422)); (num(t84341) / std::sqrt(sum5_42276)); });
{ double i_42284 = 0.0;
for (; (i_42284 < n3_42246); (i_42284 = (i_42284 + 1.0))) {
(void)({ const Value t84343 = o_42273; const Value t84344 = Value(i_42284); const Value t84345 = element(t84343, t84344); const Value t84346 = add(t84345, Value((num(element(tail3_42277, i_42284)) * g_42278))); put(t84343, t84344, t84346); t84346; });
} }
}
}
}
return out10_42247;
}
// rust 164117
Value f5877(Value p_42296, Value G16_42297, Value much2_42298) { Globals& G = *now_; 
Value q2_42299 = ({ const Value t84364[] = {({ const Value t84365[] = {get(G16_42297, NM(110), SITE(53448))}; call(G.bodyOf_87, undefined, t84365, uint32_t(1)); })}; call(G.archOf_1314, undefined, t84364, uint32_t(1)); }); Value cx_42300 = ({ Value t84370 = get(get(G16_42297, NM(533), SITE(53449)), NM(7), SITE(53450)); add(t84370, ({ const Value t84369 = ({ Value t84367; t84367 = ({ const Value t84368 = q2_42299; if (t84368.none()) goto L84366; get(t84368, NM(237), SITE(53451)); }); L84366: t84367; }); truthy(t84369) ? t84369 : Value(0.0); })); }); Value cy_42301 = ({ Value t84376 = ({ const Value t84371 = get(get(G16_42297, NM(533), SITE(53452)), NM(8), SITE(53453)); !t84371.none() ? t84371 : get(get(G16_42297, NM(533), SITE(53454)), NM(126), SITE(53455)); }); add(t84376, ({ const Value t84375 = ({ Value t84373; t84373 = ({ const Value t84374 = q2_42299; if (t84374.none()) goto L84372; get(t84374, NM(238), SITE(53456)); }); L84372: t84373; }); truthy(t84375) ? t84375 : Value(0.0); })); }); Value R3_42302 = ({ const Value t84380 = ({ Value t84378; t84378 = ({ const Value t84379 = q2_42299; if (t84379.none()) goto L84377; get(t84379, NM(126), SITE(53457)); }); L84377: t84378; }); truthy(t84380) ? t84380 : add(get(get(G16_42297, NM(533), SITE(53458)), NM(126), SITE(53459)), Value(0.05)); }); double n1_42303 = (2.0 + Jround((num(much2_42298) * 3.0))); Value x02_42304 = add(({ Value t84381 = get(get(G16_42297, NM(533), SITE(53460)), NM(7), SITE(53461)); add(t84381, get(get(G16_42297, NM(533), SITE(53462)), NM(126), SITE(53463))); }), Value(0.2)); double x12_42305 = (({ Value t84382 = get(get(G16_42297, NM(359), SITE(53464)), NM(7), SITE(53465)); (num(t84382) - num(get(get(G16_42297, NM(359), SITE(53466)), NM(126), SITE(53467)))); }) - 0.2); Value at14_42306 = (truthy(q2_42299) ? Value(function(w5878, "", 2, {cx_42300, cy_42301}, 2)) : Value(function(w5879, "", 2, {x02_42304, Value(x12_42305), G16_42297, R3_42302}, 2)));
{ Box* n3_42311 = box(Value(0.0));
for (bool t84383 = false;; t84383 = true) { if (t84383) { n3_42311 = box(n3_42311->v); (n3_42311->v = Value((num(n3_42311->v) + 1.0)));
 } if (!less(n3_42311->v, Value(n1_42303), 0)) break;
{
Value mid5_42312 = ({ Value t84384 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t84384, n3_42311->v); }); double half5_42313 = (0.09 + ({ double t84385 = (0.11 * num(much2_42298)); (t84385 * (1.0 - (0.13 * num(n3_42311->v)))); })); double deep4_42314 = ({ double t84386 = (0.022 + (0.034 * num(much2_42298))); (t84386 * (1.0 - (0.12 * num(n3_42311->v)))); }); double N8_42315 = 14.0;
(void)({ const Value t84387 = p_42296; ({ const Value t84388[] = {f5880(1.0, N8_42315, n3_42311, at14_42306, mid5_42312, half5_42313, R3_42302, deep4_42314), TX(4542), Value(0.0)}; invoke(t84387, NM(221), SITE(53468), t84388, uint32_t(3)); }); });
(void)({ const Value t84389 = p_42296; ({ const Value t84390[] = {f5880(0.66, N8_42315, n3_42311, at14_42306, mid5_42312, half5_42313, R3_42302, deep4_42314), TX(4543), Value(0.0)}; invoke(t84389, NM(221), SITE(53469), t84390, uint32_t(3)); }); });
(void)({ const Value t84391 = p_42296; ({ const Value t84392[] = {f5880(0.3, N8_42315, n3_42311, at14_42306, mid5_42312, half5_42313, R3_42302, deep4_42314), TX(4544), Value(0.0)}; invoke(t84391, NM(221), SITE(53470), t84392, uint32_t(3)); }); });
{ double m3_42323 = 0.0;
for (; (m3_42323 < 4.0); (m3_42323 = (m3_42323 + 1.0))) {
{
const Value t84396 = listOf(({ const Value t84394[] = {add(mid5_42312, Value((((m3_42323 - 1.5) * half5_42313) * 0.62))), add(R3_42302, Value((deep4_42314 * (1.25 + (0.5 * Jmod(num(({ double t84395 = (m3_42323 * 5.0); add(Value(t84395), n3_42311->v); })), 3.0))))))}; call(at14_42306, undefined, t84394, uint32_t(2)); })); Value x_42324 = element(t84396, 0.0); Value y_42325 = element(t84396, 1.0); double r_42326 = (0.005 + (0.0035 * Jmod(num(({ double t84397 = m3_42323; add(Value(t84397), n3_42311->v); })), 3.0)));
(void)({ const Value t84398 = p_42296; ({ const Value t84399[] = {x_42324, y_42325, Value(r_42326), TX(4545), Value(0.0)}; invoke(t84398, NM(112), SITE(53471), t84399, uint32_t(5)); }); });
(void)({ const Value t84400 = p_42296; ({ const Value t84401[] = {Value((num(x_42324) - (r_42326 * 0.25))), add(y_42325, Value((r_42326 * 0.3))), Value((r_42326 * 0.6)), TX(4546), Value(0.0)}; invoke(t84400, NM(112), SITE(53472), t84401, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// back 170289
Value w5997(const Call& c) { Globals& G = *now_; (void)c;   const double held5_42832 = num(c.fn->held_()[0]);  Value p_42833 = c[0]; Value w_42834 = c[1]; Value h4_42835 = c[2]; 
(void)({ const Value t85433[] = {p_42833, w_42834, h4_42835, ({ Obj* t85434 = object(4); copyInto(t85434, G.NIGHTFIELD_5505); t85434->put(NM(2298), Value(1.0)); t85434->put(NM(2299), Value(0.8)); t85434->put(NM(2300), Value(0.22)); Value{t85434}; })}; call(G.strip3_5500, undefined, t85433, uint32_t(4)); });
if (truthy(held5_42832)) {
{
(void)({ const Value t85435[] = {p_42833, Value((-0.1)), Value(2.0), Value(0.3)}; call(G.rail2_5476, undefined, t85435, uint32_t(4)); });
(void)({ const Value t85436[] = {p_42833, Value(3.5), Value(6.0), Value(0.3)}; call(G.rail2_5476, undefined, t85436, uint32_t(4)); });
(void)({ const Value t85437 = p_42833; ({ const Value t85438[] = {TX(4718), ({ const Value t85439 = p_42833; ({ const Value t85440[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.94), listed({Value(0.0), TX(4719)}), listed({Value(0.45), TX(4720)}), listed({Value(1.0), TX(1625)})}; invoke(t85439, NM(236), SITE(54321), t85440, uint32_t(7)); }); })}; invoke(t85437, NM(217), SITE(54322), t85438, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t85441[] = {p_42833, Value((-0.1)), Value(1.7), Value(0.3), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5476, undefined, t85441, uint32_t(5)); });
(void)({ const Value t85442[] = {p_42833, Value(4.1), Value(6.0), Value(0.3), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5476, undefined, t85442, uint32_t(5)); });
(void)({ const Value t85443 = p_42833; ({ const Value t85444[] = {Value(1.7), Value(0.62), Value(function(w5998, "", 1, {}, 2)), Value((-0.55))}; invoke(t85443, NM(431), SITE(54323), t85444, uint32_t(4)); }); });
(void)({ const Value t85445 = p_42833; ({ const Value t85446[] = {Value(4.1), Value(0.62), Value(function(w5999, "", 1, {}, 2)), Value(0.5)}; invoke(t85445, NM(431), SITE(54324), t85446, uint32_t(4)); }); });
}
}
(void)({ const Value t85447[] = {p_42833, w_42834, Value(0.08), TX(4721), TX(4722), Value(80.0)}; call(G.grass2_5471, undefined, t85447, uint32_t(6)); });
return undefined;
}
// function 175038
Value w6078(const Call& c) { (void)c;   const Value base10_43068 = c.fn->held_()[0];  const Value t86553 = listOf(c[0]); Value a2_43070 = element(t86553, 0.0); Value q2_43071 = element(t86553, 1.0); 
return ({ const Value t86554 = q2_43071; !truthy(t86554) ? t86554 : Value(!equal(q2_43071, element(base10_43068, a2_43070))); });
}
// under 30
Value w6116(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_190;
}
// function 319
Value w6144(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t87644 = self; invoke(t87644, NM(2462), SITE(56744), nullptr, uint32_t(0)); });
}
// evened 425
Value w6153(const Call& c) { (void)c;     Box* l_43272 = box(c[0]); 
{ double n3_43273 = 0.0;
for (; (n3_43273 < 2.0); (n3_43273 = (n3_43273 + 1.0))) {
{
Value a2_43274 = l_43272->v;
(void)(l_43272->v = Value(array()));
(void)({ const Value t87749 = a2_43274; ({ const Value t87750[] = {Value(function(w6154, "", 2, {a2_43274, Value(reinterpret_cast<uint64_t>(l_43272), 0)}, 2))}; invoke(t87749, NM(21), SITE(56886), t87750, uint32_t(1)); }); });
}
} }
return l_43272->v;
}
// back 1151
Value w6268(const Call& c) { (void)c;   const Value DIN3_43697 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value TOP13_43706 = c.fn->held_()[2]; const Value bodyOf3_43696 = c.fn->held_()[3]; const Value figured_43714 = c.fn->held_()[4]; const Value LEAN0_43704 = c.fn->held_()[5];  Value p_43803 = c[0]; Value S37_43804 = c[1]; Value D9_43805 = c[2]; 
Value x_43806 = get(p_43803, NM(7), SITE(57695));
(void)({ const Value t88683 = p_43803; ({ const Value t88684[] = {row({-150.0, -72.0, -128.0, -100.0, 128.0, -100.0, 150.0, -72.0, 150.0, 88.0, 138.0, 99.0, -138.0, 99.0, -150.0, 88.0}), Value(12.0), TX(5163), TX(218), Value(1.4)}; invoke(t88683, NM(278), SITE(57696), t88684, uint32_t(5)); }); });
(void)({ const Value t88685 = p_43803; ({ const Value t88686[] = {Value((-143.0)), Value((-90.0)), Value(286.0), Value(182.0), Value(9.0), ({ const Value t88687 = p_43803; ({ const Value t88688[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(92.0), TX(5164), TX(5165), TX(5166), TX(5167)}; invoke(t88687, NM(1062), SITE(57697), t88688, uint32_t(8)); }); })}; invoke(t88685, NM(82), SITE(57698), t88686, uint32_t(6)); }); });
(void)({ const Value t88689 = x_43806; invoke(t88689, NM(31), SITE(57699), nullptr, uint32_t(0)); });
(void)({ const Value t88690 = x_43806; invoke(t88690, NM(290), SITE(57700), nullptr, uint32_t(0)); });
{ double i_43807 = 0.0;
for (; (i_43807 < 90.0); (i_43807 = (i_43807 + 1.0))) {
(void)({ const Value t88692 = p_43803; ({ const Value t88693[] = {(truthy(Jmod(i_43807, 3.0)) ? TX(2424) : TX(1478)), Value(0.7), Value((-143.0)), Value(((-90.0) + (i_43807 * 2.05))), Value(143.0), Value(((-90.0) + (i_43807 * 2.05)))}; invoke(t88692, NM(48), SITE(57701), t88693, uint32_t(6)); }); });
} }
(void)({ const Value t88694 = x_43806; invoke(t88694, NM(38), SITE(57702), nullptr, uint32_t(0)); });
for (Walk t88695(listed({Value((-69.0)), Value(69.0)})); t88695.next();) { Value m3_43808 = t88695.now();
{
(void)({ const Value t88696 = p_43803; ({ const Value t88697[] = {m3_43808, Value(27.0), Value(68.0), TX(5168)}; invoke(t88696, NM(231), SITE(57703), t88697, uint32_t(4)); }); });
(void)({ const Value t88698 = p_43803; ({ const Value t88699[] = {m3_43808, Value(27.0), Value(66.8), Value(2.6), ({ const Value t88700 = p_43803; ({ const Value t88701[] = {m3_43808, Value(27.0), Value(67.0)}; invoke(t88700, NM(1047), SITE(57704), t88701, uint32_t(3)); }); })}; invoke(t88698, NM(47), SITE(57705), t88699, uint32_t(5)); }); });
(void)({ const Value t88702 = p_43803; ({ const Value t88703[] = {m3_43808, Value(27.0), Value(63.5), TX(1691), TX(4548)}; invoke(t88702, NM(683), SITE(57706), t88703, uint32_t(5)); }); });
}
}
(void)({ const Value t88704 = p_43803; ({ const Value t88705[] = {S37_43804, Value(61.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5169), TX(5169), TX(5170)}), TX(5171)})}; invoke(t88704, NM(2508), SITE(57707), t88705, uint32_t(3)); }); });
(void)({ const Value t88706 = p_43803; ({ const Value t88707[] = {S37_43804, get(S37_43804, NM(1097), SITE(57708)), get(S37_43804, NM(288), SITE(57709)), Value(61.6), Value(2.4), TX(5171)}; invoke(t88706, NM(901), SITE(57710), t88707, uint32_t(6)); }); });
(void)({ const Value t88708 = p_43803; ({ const Value t88709[] = {S37_43804, Value(42.0), Value(12.5), TX(5169), made(SHAPE(1112), {DIN3_43697, TX(5172)})}; invoke(t88708, NM(2509), SITE(57711), t88709, uint32_t(5)); }); });
(void)({ const Value t88710 = p_43803; ({ const Value t88711[] = {TX(5173), Value((-69.0)), Value(46.0), Value(8.0), TX(5174)}; invoke(t88710, NM(596), SITE(57712), t88711, uint32_t(5)); }); });
(void)({ const Value t88712 = p_43803; ({ const Value t88713[] = {add(TX(5175), get(S37_43804, NM(2510), SITE(57713))), Value((-69.0)), Value(12.0), Value(7.0), TX(5174)}; invoke(t88712, NM(596), SITE(57714), t88713, uint32_t(5)); }); });
(void)f6266(p_43803, 69.0, 27.0, 65.0, f6255(D9_43805, TOP13_43706, bodyOf3_43696), undefined, figured_43714, LEAN0_43704, U2_43695);
(void)({ const Value t88714 = p_43803; ({ const Value t88715[] = {get(U2_43695, NM(115), SITE(57715)), Value(69.0), Value(46.0), Value(8.0), TX(5174)}; invoke(t88714, NM(596), SITE(57716), t88715, uint32_t(5)); }); });
for (Walk t88716(({ const Value t88718 = listed({TX(5131), TX(3837), TX(5132)}); invoke(t88718, NM(51), SITE(57717), nullptr, uint32_t(0)); })); t88716.next();) { const Value t88717 = listOf(t88716.now()); Value i_43809 = element(t88717, 0.0); Value n3_43810 = element(t88717, 1.0);
{
double X_43811 = ((num(i_43809) - 1.0) * 60.0);
(void)({ const Value t88719 = p_43803; ({ const Value t88720[] = {Value(X_43811), Value((-65.0)), Value(22.0), TX(5168)}; invoke(t88719, NM(231), SITE(57718), t88720, uint32_t(4)); }); });
(void)({ const Value t88721 = p_43803; ({ const Value t88722[] = {Value(X_43811), Value((-65.0)), Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1113), {Value(4.0), n3_43810, TX(5176), Value(1.4), TX(5169), Value(7.4), Value(0.5), (truthy(i_43809) ? TX(5171) : null)})}; invoke(t88721, NM(1133), SITE(57719), t88722, uint32_t(6)); }); });
}
}
return undefined;
}
// cut3 1809
Value f6314(Value X_44099, double y_44100, double w_44101, double h4_44102, double c2_44103) { 
return listed({Value(((num(X_44099) - (w_44101 / 2.0)) + c2_44103)), Value((y_44100 - (h4_44102 / 2.0))), Value((num(add(X_44099, Value((w_44101 / 2.0)))) - c2_44103)), Value((y_44100 - (h4_44102 / 2.0))), add(X_44099, Value((w_44101 / 2.0))), Value(((y_44100 - (h4_44102 / 2.0)) + c2_44103)), add(X_44099, Value((w_44101 / 2.0))), Value(((y_44100 + (h4_44102 / 2.0)) - c2_44103)), Value((num(add(X_44099, Value((w_44101 / 2.0)))) - c2_44103)), Value((y_44100 + (h4_44102 / 2.0))), Value(((num(X_44099) - (w_44101 / 2.0)) + c2_44103)), Value((y_44100 + (h4_44102 / 2.0))), Value((num(X_44099) - (w_44101 / 2.0))), Value(((y_44100 + (h4_44102 / 2.0)) - c2_44103)), Value((num(X_44099) - (w_44101 / 2.0))), Value(((y_44100 - (h4_44102 / 2.0)) + c2_44103))});
}
// function 2621
Value w6382(const Call& c) { (void)c;   const Value p_44594 = c.fn->held_()[0];  const Value t90922 = listOf(c[0]); Value c2_44607 = element(t90922, 0.0); Value on13_44608 = element(t90922, 1.0); Value i_44609 = c[1]; 
Value X_44610 = element(listed({Value((-12.0)), Value(12.0), Value((-8.0)), Value(8.0)}), i_44609); Value y_44611 = element(listed({Value((-62.0)), Value((-62.0)), Value((-48.0)), Value((-48.0))}), i_44609);
(void)({ const Value t90923 = p_44594; ({ const Value t90924[] = {X_44610, y_44611, Value(4.0), (truthy(on13_44608) ? c2_44607 : TX(5658))}; invoke(t90923, NM(231), SITE(58998), t90924, uint32_t(4)); }); });
(void)({ const Value t90925 = p_44594; ({ const Value t90926[] = {X_44610, y_44611, Value(4.0), Value(0.7), TX(5566)}; invoke(t90925, NM(47), SITE(58999), t90926, uint32_t(5)); }); });
return undefined;
}
// q2 5763
Value w6639(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46080 = c.fn->held_()[0];  Value i_46086 = c[0]; Value f3_46087 = c[1]; 
return ({ const Value t94628 = p_46080; ({ Arr* t94629 = array(5); spread(t94629, element(get(self, NM(200), SITE(61321)), i_46086)); t94629->push(Value((-120.0))); t94629->push(Value(120.0)); t94629->push(f3_46087); t94629->push(TX(5623)); const Value t94629r = invoke(t94628, NM(2513), SITE(61322), t94629->a, uint32_t(t94629->n)); keep(t94629); t94629r; }); });
}
// X 6197
Value w6690(const Call& c) { (void)c;     Value f3_46283 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_46283))));
}
// function 7191
Value w6795(const Call& c) { Globals& G = *now_; (void)c;   const Value v_46799 = c.fn->held_()[0]; const Value p_46798 = c.fn->held_()[1];  const Value t96411 = listOf(c[0]); Value n3_46801 = element(t96411, 0.0); Value f3_46802 = element(t96411, 1.0); Value i_46803 = c[1]; 
bool hot3_46804 = ((equal(i_46803, Value(2.0)) && less(get(v_46799, NM(1471), SITE(62818)), Value(112.0), 1)) || (equal(i_46803, Value(1.0)) && less(get(v_46799, NM(2322), SITE(62819)), Value(135.0), 1)));
(void)({ const Value t96412 = p_46798; ({ const Value t96413[] = {n3_46801, Value((-7.4)), Value(((-2.6) + (num(i_46803) * 2.6))), Value(1.1), TX(6377), TX(12)}; invoke(t96412, NM(2553), SITE(62820), t96413, uint32_t(6)); }); });
(void)({ const Value t96414[] = {p_46798, Value((-0.8)), Value(((-3.0) + (num(i_46803) * 2.6))), Value(8.2), Value(0.9), f3_46802, (hot3_46804 ? TX(6344) : element(listed({TX(6378), TX(6379), TX(6380)}), i_46803))}; call(G.bar_174, undefined, t96414, uint32_t(7)); });
return undefined;
}
// function 7425
Value w6825(const Call& c) { (void)c;     Value c3_46886 = c[0]; 
return Value(equal(get(c3_46886, NM(135), SITE(62996)), TX(40)));
}
// now 8235
Value w6928(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97866 = get(G.TICK_204, NM(122), SITE(64241)); !t97866.none() ? t97866 : ({ const Value t97865 = global(NM(1028), SITE(64242)); invoke(t97865, NM(939), SITE(64243), nullptr, uint32_t(0)); }); });
}
// built 8307
Value w6935(const Call& c) { (void)c;     Value q2_47363 = c[0]; 
if (!truthy(get(q2_47363, NM(115), SITE(64293)))) {
return Value(1.0);
}
double n3_47364 = 0.0;
for (Walk t97919(get(q2_47363, NM(440), SITE(64294))); t97919.next();) { Value i_47365 = t97919.now();
if (!equal(i_47365, ({ 0.0; undefined; }))) {
(n3_47364 = (n3_47364 + 1.0));
}
}
return Value(Jmin(1.0, ({ double t97920 = n3_47364; (t97920 / num(get(q2_47363, NM(115), SITE(64295)))); })));
}
// function 8356
Value w6945(const Call& c) { (void)c;     Value p_47391 = c[0]; 
return Value(less(element(p_47391, 1.0), Value(0.999), 0));
}
// ground 8820
Value w6993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47579 = c[0]; Value X_47580 = c[1]; Value eye4_47581 = c[2]; Value k_47582 = c[3]; Value w_47583 = c[4]; Value y02_47584 = c[5]; Value y12_47585 = c[6]; Value col_47586 = c[7]; Value t98451 = c[8]; if (t98451.undef()) t98451 = Value(6.0); Value n3_47587 = t98451; 
double v_47588 = std::fabs(num(get(self, NM(167), SITE(64695)))); Value q2_47589 = ({ const Value t98452[] = {Value(v_47588), Value(8.0), Value(30.0)}; call(G.ease_223, undefined, t98452, uint32_t(3)); });
if ((!truthy(get(self, NM(1457), SITE(64696))) || less(q2_47589, Value(0.02), 0))) {
return undefined;
}
double sm_47590 = (v_47588 * 0.03);
(void)({ const Value t98453 = col_47586; set(c2_47579, NM(158), t98453, SITE(64697)); t98453; });
(void)({ const double t98454 = 1.0; set(c2_47579, NM(162), Value(t98454), SITE(64698)); t98454; });
(void)({ const Value t98455 = c2_47579; const Value t98457 = get(t98455, NM(45), SITE(64699)); const double t98458 = (num(t98457) * num(q2_47589)); set(t98455, NM(45), Value(t98458), SITE(64700)); t98458; });
(void)({ const Value t98459 = c2_47579; invoke(t98459, NM(159), SITE(64701), nullptr, uint32_t(0)); });
{ double e_47591 = 0.0;
for (; less(Value(e_47591), n3_47587, 0); (e_47591 = (e_47591 + 1.0))) {
{
Value y_47592 = ({ const Value t98461[] = {y02_47584, y12_47585, Value(((e_47591 + 0.5) / num(n3_47587)))}; call(G.mix3_221, undefined, t98461, uint32_t(3)); }); double gap3_47593 = (6.0 + (1.7 * e_47591));
{ double i_47594 = (std::floor(((num(eye4_47581) - sm_47590) / gap3_47593)) - 1.0);
for (; ({ double t98463 = (i_47594 * gap3_47593); less(Value(t98463), add(add(eye4_47581, Value((num(w_47583) / num(k_47582)))), Value(sm_47590)), 0); }); (i_47594 = (i_47594 + 1.0))) {
{
Value r_47595 = ({ const Value t98464[] = {Value(77.0), Value((1600.0 + e_47591)), Value(i_47594)}; call(G.hash_224, undefined, t98464, uint32_t(3)); });
if (less(r_47595, Value(0.55), 1)) {
continue;
}
double m3_47596 = (({ double t98465 = i_47594; (t98465 + (num(r_47595) / 0.55)); }) * gap3_47593); double l_47597 = (0.2 + (sm_47590 * (0.4 + (0.77 * num(({ const Value t98466[] = {Value(78.0), Value((1600.0 + e_47591)), Value(i_47594)}; call(G.hash_224, undefined, t98466, uint32_t(3)); }))))));
(void)({ const Value t98467 = c2_47579; ({ const Value t98468[] = {({ const Value t98469[] = {Value((m3_47596 - l_47597))}; call(X_47580, undefined, t98469, uint32_t(1)); }), y_47592}; invoke(t98467, NM(166), SITE(64702), t98468, uint32_t(2)); }); });
(void)({ const Value t98470 = c2_47579; ({ const Value t98471[] = {({ const Value t98472[] = {Value((m3_47596 + l_47597))}; call(X_47580, undefined, t98472, uint32_t(1)); }), y_47592}; invoke(t98470, NM(165), SITE(64703), t98471, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98473 = c2_47579; invoke(t98473, NM(163), SITE(64704), nullptr, uint32_t(0)); });
(void)({ const Value t98474 = c2_47579; const Value t98476 = get(t98474, NM(45), SITE(64705)); const double t98477 = (num(t98476) / num(q2_47589)); set(t98474, NM(45), Value(t98477), SITE(64706)); t98477; });
return undefined;
}
// function 11281
Value w7129(const Call& c) { (void)c;     Value p_48301 = c[0]; Value q2_48302 = c[1]; 
return Value(({ bool t99546 = equal(get(q2_48302, NM(56), SITE(65577)), TX(2085)); (double(t99546) - double(equal(get(p_48301, NM(56), SITE(65578)), TX(2085)))); }));
}
// at14 13478
double f7295(double a2_49311, Value T4_49303) { 
return (num(get(T4_49303, NM(8), SITE(67192))) - (0.0 * a2_49311));
}
// foot8 13607
double f7310(double X_49413, Value K_49383, Value z_49391) { 
return (num(({ const Value t102379 = get(K_49383, NM(78), SITE(67450)); ({ const Value t102380[] = {Value(X_49413), z_49391}; invoke(t102379, NM(53), SITE(67451), t102380, uint32_t(2)); }); })) - 1.0);
}
// peakcable 13660
Value w7311(const Call& c) { Globals& G = *now_; (void)c;     Value K_49426 = c[0]; Value i_49427 = c[1]; Value T4_49428 = c[2]; 
Value P14_49429 = f126(K_49426, T4_49428, made(SHAPE(183), {Value((less(({ const Value t102381 = T4_49428; ({ const Value t102382[] = {Value(1.0)}; invoke(t102381, NM(126), SITE(67452), t102382, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double h4_49430 = (215.0 + (60.0 * num(({ const Value t102383 = T4_49428; ({ const Value t102384[] = {Value(2.0)}; invoke(t102383, NM(126), SITE(67453), t102384, uint32_t(1)); }); })))); double W8_49431 = 230.0; double peak3_49432 = 330.0; Value l_49435 = Value(array());
{ double a3_49449 = (peak3_49432 - W8_49431);
for (; (a3_49449 <= ((peak3_49432 + W8_49431) + 0.1)); (void)(a3_49449 = (a3_49449 + (W8_49431 / 20.0)))) {
(void)({ const Value t102386 = l_49435; ({ const Value t102387[] = {listed({Value(a3_49449), Value(f7313(a3_49449, peak3_49432, W8_49431, h4_49430, i_49427, K_49426, P14_49429))})}; invoke(t102386, NM(2), SITE(67454), t102387, uint32_t(1)); }); });
} }
Value foot8_49436 = Value(array());
{ double a3_49450 = (peak3_49432 + W8_49431);
for (; (a3_49450 >= ((peak3_49432 - W8_49431) - 0.1)); (void)(a3_49450 = (a3_49450 - (W8_49431 / 6.0)))) {
(void)({ const Value t102389 = foot8_49436; ({ const Value t102390[] = {listed({Value(a3_49450), Value((f7312(Value(a3_49450), K_49426, i_49427, P14_49429) - 2.0))})}; invoke(t102389, NM(2), SITE(67455), t102390, uint32_t(1)); }); });
} }
(void)({ const Value t102391 = P14_49429; ({ const Value t102392[] = {({ Arr* t102393 = array(2); spread(t102393, l_49435); spread(t102393, foot8_49436); Value{t102393}; }), ({ const Value t102394 = K_49426; ({ const Value t102395[] = {listed({Value(126.0), Value(122.0), Value(116.0)}), Value(0.35)}; invoke(t102394, NM(281), SITE(67456), t102395, uint32_t(2)); }); })}; invoke(t102391, NM(245), SITE(67457), t102392, uint32_t(2)); }); });
(void)({ const Value t102396 = P14_49429; ({ const Value t102397[] = {({ Arr* t102398 = array(5); t102398->push(listed({Value(peak3_49432), Value(f7313(peak3_49432, peak3_49432, W8_49431, h4_49430, i_49427, K_49426, P14_49429))})); spread(t102398, ({ const Value t102399 = l_49435; ({ const Value t102400[] = {Value(function(w7314, "", 1, {Value(peak3_49432)}, 2))}; invoke(t102399, NM(52), SITE(67458), t102400, uint32_t(1)); }); })); t102398->push(listed({Value((peak3_49432 + W8_49431)), Value((f7312(Value((peak3_49432 + W8_49431)), K_49426, i_49427, P14_49429) - 1.0))})); t102398->push(listed({Value((peak3_49432 + 60.0)), Value((f7312(Value((peak3_49432 + 60.0)), K_49426, i_49427, P14_49429) - 1.0))})); t102398->push(listed({Value((peak3_49432 + 26.0)), Value((h4_49430 * 0.5))})); Value{t102398}; }), Value(0.16)}; invoke(t102396, NM(250), SITE(67459), t102397, uint32_t(2)); }); });
Value v_49437 = Value(array());
{ double e_49452 = 0.0;
for (; (e_49452 < 16.0); (e_49452 = (e_49452 + 1.0))) {
{
double a3_49453 = (peak3_49432 + (((num(({ const Value t102402 = T4_49428; ({ const Value t102403[] = {Value(3.0), Value(e_49452)}; invoke(t102402, NM(126), SITE(67460), t102403, uint32_t(2)); }); })) - 0.5) * W8_49431) * 1.5)); double b_49454 = ({ double t102406 = f7313(a3_49453, peak3_49432, W8_49431, h4_49430, i_49427, K_49426, P14_49429); (t102406 * (0.35 + (0.6 * num(({ const Value t102404 = T4_49428; ({ const Value t102405[] = {Value(4.0), Value(e_49452)}; invoke(t102404, NM(126), SITE(67461), t102405, uint32_t(2)); }); }))))); });
if ((b_49454 > (f7312(Value(a3_49453), K_49426, i_49427, P14_49429) + 20.0))) {
(void)({ const Value t102407 = v_49437; ({ const Value t102408[] = {listed({listed({Value(a3_49453), Value(b_49454)}), listed({Value((a3_49453 + 2.0)), Value((b_49454 - 9.0))}), listed({Value((a3_49453 + (6.0 * (num(({ const Value t102409 = T4_49428; ({ const Value t102410[] = {Value(5.0), Value(e_49452)}; invoke(t102409, NM(126), SITE(67462), t102410, uint32_t(2)); }); })) - 0.3)))), Value((b_49454 - 20.0))})})}; invoke(t102407, NM(2), SITE(67463), t102408, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t102411 = P14_49429; ({ const Value t102412[] = {v_49437, ({ const Value t102413 = K_49426; ({ const Value t102414[] = {listed({Value(14.0), Value(16.0), Value(18.0)}), Value(0.3)}; invoke(t102413, NM(233), SITE(67464), t102414, uint32_t(2)); }); }), Value(Jmax(0.6, (0.5 * num(get(P14_49429, NM(235), SITE(67465))))))}; invoke(t102411, NM(246), SITE(67466), t102412, uint32_t(3)); }); });
if (less(get(K_49426, NM(332), SITE(67467)), Value(0.3), 1)) {
(void)({ const Value t102415[] = {K_49426, P14_49429, ({ const Value t102416 = l_49435; ({ const Value t102417[] = {Value(function(w7315, "", 1, {K_49426, i_49427, P14_49429}, 2))}; invoke(t102416, NM(52), SITE(67468), t102417, uint32_t(1)); }); }), Value(function(w7316, "", 1, {T4_49428, K_49426, i_49427, P14_49429}, 2))}; call(G.cap_552, undefined, t102415, uint32_t(4)); });
}
{ double e_49457 = 0.0;
for (; (e_49457 < 22.0); (e_49457 = (e_49457 + 1.0))) {
{
double a3_49458 = ((peak3_49432 - W8_49431) + (((2.0 * W8_49431) * ({ double t102421 = e_49457; (t102421 + (0.8 * num(({ const Value t102419 = T4_49428; ({ const Value t102420[] = {Value(6.0), Value(e_49457)}; invoke(t102419, NM(126), SITE(67469), t102420, uint32_t(2)); }); })))); })) / 22.0));
(void)({ const Value t102422 = P14_49429; ({ const Value t102423[] = {Value(a3_49458), Value(({ double t102428 = (f7312(Value(a3_49458), K_49426, i_49427, P14_49429) - 0.5); (t102428 + ({ double t102427 = (({ double t102424 = f7313(a3_49458, peak3_49432, W8_49431, h4_49430, i_49427, K_49426, P14_49429); (t102424 - f7312(Value(a3_49458), K_49426, i_49427, P14_49429)); }) * 0.12); (t102427 * num(({ const Value t102425 = T4_49428; ({ const Value t102426[] = {Value(7.0), Value(e_49457)}; invoke(t102425, NM(126), SITE(67470), t102426, uint32_t(2)); }); }))); })); })), Value((13.0 + (8.0 * num(({ const Value t102429 = T4_49428; ({ const Value t102430[] = {Value(8.0), Value(e_49457)}; invoke(t102429, NM(126), SITE(67471), t102430, uint32_t(2)); }); }))))), TX(105), Value(e_49457)}; invoke(t102422, NM(261), SITE(67472), t102423, uint32_t(5)); }); });
}
} }
double mast4_49438 = 178.0; double top2_49439 = (h4_49430 - 1.0); Value a0_49440 = listed({Value(6.0), Value(8.0)}); Value a1_49441 = listed({Value(mast4_49438), Value((f7313(mast4_49438, peak3_49432, W8_49431, h4_49430, i_49427, K_49426, P14_49429) + 26.0))}); Value a2_49442 = listed({Value((peak3_49432 - 10.0)), Value((top2_49439 + 6.0))});
(void)({ const Value t102431 = P14_49429; ({ const Value t102432[] = {Value((peak3_49432 - 14.0)), Value((h4_49430 - 9.0)), Value(30.0), Value(11.0), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t102431, NM(82), SITE(67473), t102432, uint32_t(5)); }); });
(void)({ const Value t102433 = P14_49429; ({ const Value t102434[] = {listed({listed({Value((peak3_49432 - 16.0)), Value((h4_49430 + 2.0))}), listed({Value((peak3_49432 - 14.0)), Value((h4_49430 + 7.0))}), listed({Value((peak3_49432 + 14.0)), Value((h4_49430 + 4.5))}), listed({Value((peak3_49432 + 17.0)), Value((h4_49430 + 1.5))})}), ({ const Value t102435 = P14_49429; ({ const Value t102436[] = {listed({Value(120.0), Value(84.0), Value(70.0)})}; invoke(t102435, NM(249), SITE(67474), t102436, uint32_t(1)); }); })}; invoke(t102433, NM(245), SITE(67475), t102434, uint32_t(2)); }); });
(void)({ const Value t102437 = P14_49429; ({ const Value t102438[] = {Value((peak3_49432 - 10.0)), Value((h4_49430 - 4.0)), Value(6.0), Value(1.0), Value(4.2), Value(0.0), Value(2.8), Value(2.6), get(i_49427, NM(106), SITE(67476)), made(SHAPE(427), {Value(1.0)})}; invoke(t102437, NM(254), SITE(67477), t102438, uint32_t(10)); }); });
(void)({ const Value t102439 = P14_49429; ({ const Value t102440[] = {listed({listed({Value((mast4_49438 - 4.0)), Value((f7313(mast4_49438, peak3_49432, W8_49431, h4_49430, i_49427, K_49426, P14_49429) - 4.0))}), listed({Value((mast4_49438 - 1.2)), element(a1_49441, 1.0)}), listed({Value((mast4_49438 + 1.2)), element(a1_49441, 1.0)}), listed({Value((mast4_49438 + 4.0)), Value((f7313(mast4_49438, peak3_49432, W8_49431, h4_49430, i_49427, K_49426, P14_49429) - 4.0))})}), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t102439, NM(245), SITE(67478), t102440, uint32_t(2)); }); });
(void)({ const Value t102441 = P14_49429; ({ const Value t102442[] = {listed({listed({listed({Value((mast4_49438 - 5.0)), element(a1_49441, 1.0)}), listed({Value((mast4_49438 + 5.0)), element(a1_49441, 1.0)})})}), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(Jmax(1.0, (1.2 * num(get(P14_49429, NM(235), SITE(67479))))))}; invoke(t102441, NM(246), SITE(67480), t102442, uint32_t(3)); }); });
for (Walk t102443(listed({Value(0.0), Value(2.4)})); t102443.next();) { Value o_49464 = t102443.now();
{
Value q2_49465 = Value(array());
{ double e_49466 = 0.0;
for (; (e_49466 <= 26.0); (e_49466 = (e_49466 + 1.0))) {
{
const Value t102445 = listOf(f7318((e_49466 / 26.0), a0_49440, a1_49441, a2_49442)); Value a3_49467 = element(t102445, 0.0); Value b_49468 = element(t102445, 1.0);
(void)({ const Value t102446 = q2_49465; ({ const Value t102447[] = {listed({a3_49467, Value((num(b_49468) - num(o_49464)))})}; invoke(t102446, NM(2), SITE(67481), t102447, uint32_t(1)); }); });
}
} }
(void)({ const Value t102448 = P14_49429; ({ const Value t102449[] = {listed({q2_49465}), get(P14_49429, NM(239), SITE(67482)), Value(0.7)}; invoke(t102448, NM(246), SITE(67483), t102449, uint32_t(3)); }); });
}
}
double u_49445 = ((1.0 - std::cos(num(({ double t102450 = (num(get(K_49426, NM(123), SITE(67484))) / 42.0); add(Value(t102450), get(i_49427, NM(106), SITE(67485))); })))) / 2.0);
if (less(get(get(K_49426, NM(171), SITE(67486)), NM(352), SITE(67487)), Value((-5.0)), 1)) {
for (Walk t102451(listed({listed({Value(u_49445), Value(0.0)}), listed({Value((1.0 - u_49445)), Value(2.4)})})); t102451.next();) { const Value t102452 = listOf(t102451.now()); Value q2_49469 = element(t102452, 0.0); Value o_49470 = element(t102452, 1.0);
{
const Value t102453 = listOf(f7318((0.03 + (0.94 * num(q2_49469))), a0_49440, a1_49441, a2_49442)); Value a3_49471 = element(t102453, 0.0); Value b_49472 = element(t102453, 1.0); double s2_49473 = Jmax(1.0, (1.5 / num(get(P14_49429, NM(235), SITE(67488)))));
(void)({ const Value t102454 = P14_49429; ({ const Value t102455[] = {listed({listed({listed({a3_49471, Value((num(b_49472) - num(o_49470)))}), listed({a3_49471, Value(((num(b_49472) - num(o_49470)) - (3.4 * s2_49473)))})})}), get(P14_49429, NM(239), SITE(67489)), Value(0.8)}; invoke(t102454, NM(246), SITE(67490), t102455, uint32_t(3)); }); });
(void)({ const Value t102456 = P14_49429; ({ const Value t102457[] = {Value((num(a3_49471) - (3.0 * s2_49473))), Value(((num(b_49472) - num(o_49470)) - (6.4 * s2_49473))), Value((6.0 * s2_49473)), Value((3.2 * s2_49473)), listed({Value(186.0), Value(58.0), Value(48.0)})}; invoke(t102456, NM(82), SITE(67491), t102457, uint32_t(5)); }); });
(void)({ Value t102460 = get(P14_49429, NM(128), SITE(67492)); ({ const Value t102459 = ({ const Value t102458[] = {K_49426, Value(0.8)}; call(G.css__553, undefined, t102458, uint32_t(2)); }); set(t102460, NM(25), t102459, SITE(67493)); t102459; }); });
(void)({ const Value t102461 = get(P14_49429, NM(128), SITE(67494)); ({ const Value t102462[] = {Value(({ Value t102467 = ({ const Value t102463 = P14_49429; ({ const Value t102464[] = {Value((num(a3_49471) - (2.5 * s2_49473)))}; invoke(t102463, NM(83), SITE(67495), t102464, uint32_t(1)); }); }); Jmin(num(t102467), num(({ const Value t102465 = P14_49429; ({ const Value t102466[] = {add(a3_49471, Value((2.5 * s2_49473)))}; invoke(t102465, NM(83), SITE(67496), t102466, uint32_t(1)); }); }))); })), ({ const Value t102468 = P14_49429; ({ const Value t102469[] = {Value(((num(b_49472) - num(o_49470)) - (3.7 * s2_49473)))}; invoke(t102468, NM(241), SITE(67497), t102469, uint32_t(1)); }); }), Value(((5.0 * s2_49473) * num(get(P14_49429, NM(235), SITE(67498))))), Value(((1.3 * s2_49473) * num(get(P14_49429, NM(235), SITE(67499)))))}; invoke(t102461, NM(44), SITE(67500), t102462, uint32_t(4)); }); });
}
}
}
(void)({ const Value t102470 = P14_49429; ({ const Value t102471[] = {Value((-20.0)), Value((f7312(Value((-20.0)), K_49426, i_49427, P14_49429) - 2.0)), Value(28.0), Value((11.0 - f7312(Value((-20.0)), K_49426, i_49427, P14_49429))), listed({Value(176.0), Value(168.0), Value(154.0)})}; invoke(t102470, NM(82), SITE(67501), t102471, uint32_t(5)); }); });
(void)({ const Value t102472 = P14_49429; ({ const Value t102473[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.0)), Value(13.0)}), listed({Value(8.0), Value(15.0)}), listed({Value(12.0), Value(10.0)})}), ({ const Value t102474 = P14_49429; ({ const Value t102475[] = {listed({Value(128.0), Value(74.0), Value(60.0)})}; invoke(t102474, NM(249), SITE(67502), t102475, uint32_t(1)); }); })}; invoke(t102472, NM(245), SITE(67503), t102473, uint32_t(2)); }); });
(void)({ const Value t102476 = P14_49429; ({ const Value t102477[] = {Value((-17.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.6), Value(0.0), Value(3.0), Value(2.4), add(get(i_49427, NM(106), SITE(67504)), Value(1.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t102476, NM(254), SITE(67505), t102477, uint32_t(10)); }); });
(void)({ const Value t102478 = P14_49429; ({ const Value t102479[] = {Value(3.4), Value((f7312(Value(4.0), K_49426, i_49427, P14_49429) - 1.0)), Value(2.0), Value((3.0 - (f7312(Value(4.0), K_49426, i_49427, P14_49429) * 0.5))), listed({Value(92.0), Value(70.0), Value(54.0)})}; invoke(t102478, NM(82), SITE(67506), t102479, uint32_t(5)); }); });
return undefined;
}
// css_ 13983
Value w7345(const Call& c) { Globals& G = *now_; (void)c;     Value K_49645 = c[0]; Value a2_49646 = c[1]; 
return ({ const Value t102943 = K_49645; ({ const Value t102944[] = {({ const Value t102945[] = {K_49645, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_49646) * num(({ const Value t102946 = get(K_49645, NM(171), SITE(67835)); ({ const Value t102947[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t102946, NM(101), SITE(67836), t102947, uint32_t(4)); }); }))))}; call(G.lamp_546, undefined, t102945, uint32_t(3)); })}; invoke(t102943, NM(233), SITE(67837), t102944, uint32_t(1)); }); });
}
// cairn 14761
Value w7383(const Call& c) { Globals& G = *now_; (void)c;     Value K_49944 = c[0]; Value q2_49945 = c[1]; Value T4_49946 = c[2]; 
const Value t104094 = K_49944; needObject(t104094); Value c2_49947 = get(t104094, NM(128), SITE(68724)); const Value t104095 = T4_49946; needObject(t104095); Value x_49948 = get(t104095, NM(7), SITE(68725)); Value y_49949 = get(t104095, NM(8), SITE(68726)); Value m3_49950 = get(t104095, NM(235), SITE(68727));
(void)({ const Value t104096 = T4_49946; ({ const Value t104097[] = {x_49948, y_49949, Value(0.6)}; invoke(t104096, NM(315), SITE(68728), t104097, uint32_t(3)); }); });
(void)({ const Value t104098 = get(T4_49946, NM(239), SITE(68729)); set(c2_49947, NM(158), t104098, SITE(68730)); t104098; });
(void)({ const double t104099 = 0.8; set(c2_49947, NM(162), Value(t104099), SITE(68731)); t104099; });
{ double e_49951 = 0.0;
for (; (e_49951 < 5.0); (e_49951 = (e_49951 + 1.0))) {
{
(void)({ const Value t104103 = ({ const Value t104101 = T4_49946; ({ const Value t104102[] = {listed({Value((124.0 + (e_49951 * 6.0))), Value((122.0 + (e_49951 * 5.0))), Value(118.0)})}; invoke(t104101, NM(161), SITE(68732), t104102, uint32_t(1)); }); }); set(c2_49947, NM(25), t104103, SITE(68733)); t104103; });
(void)({ const Value t104104 = c2_49947; invoke(t104104, NM(159), SITE(68734), nullptr, uint32_t(0)); });
(void)({ const Value t104105 = c2_49947; ({ const Value t104106[] = {add(x_49948, Value((((num(({ const Value t104107 = T4_49946; ({ const Value t104108[] = {Value(e_49951)}; invoke(t104107, NM(126), SITE(68735), t104108, uint32_t(1)); }); })) - 0.5) * 0.12) * num(m3_49950)))), Value((num(y_49949) - ((0.16 + (e_49951 * 0.27)) * num(m3_49950)))), Value(((0.62 - (e_49951 * 0.1)) * num(m3_49950))), Value((0.16 * num(m3_49950))), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t104105, NM(160), SITE(68736), t104106, uint32_t(7)); }); });
(void)({ const Value t104109 = c2_49947; invoke(t104109, NM(161), SITE(68737), nullptr, uint32_t(0)); });
(void)({ const Value t104110 = c2_49947; invoke(t104110, NM(163), SITE(68738), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// photo 14788
Value w7385(const Call& c) { Globals& G = *now_; (void)c;     Value K_49961 = c[0]; Value q2_49962 = c[1]; 
(void)({ const Value t104129 = K_49961; ({ const Value t104130[] = {get(q2_49962, NM(77), SITE(68750)), get(q2_49962, NM(108), SITE(68751)), ({ Obj* t104131 = object(4); copyInto(t104131, ({ const Value t104132 = K_49961; ({ const Value t104133[] = {get(q2_49962, NM(110), SITE(68752))}; invoke(t104132, NM(353), SITE(68753), t104133, uint32_t(1)); }); })); t104131->put(NM(57), TX(624)); t104131->put(NM(114), Value(1.0)); t104131->put(NM(143), Value(1.0)); Value{t104131}; })}; invoke(t104129, NM(125), SITE(68754), t104130, uint32_t(3)); }); });
(void)({ const Value t104134 = K_49961; ({ const Value t104135[] = {add(get(q2_49962, NM(77), SITE(68755)), Value(3.2)), get(q2_49962, NM(108), SITE(68756)), ({ Obj* t104136 = object(3); copyInto(t104136, ({ const Value t104137 = K_49961; ({ const Value t104138[] = {add(get(q2_49962, NM(110), SITE(68757)), Value(1.0))}; invoke(t104137, NM(353), SITE(68758), t104138, uint32_t(1)); }); })); t104136->put(NM(113), TX(959)); t104136->put(NM(114), Value((-1.0))); Value{t104136}; })}; invoke(t104134, NM(125), SITE(68759), t104135, uint32_t(3)); }); });
(void)({ const Value t104139 = K_49961; ({ const Value t104140[] = {add(get(q2_49962, NM(77), SITE(68760)), Value(4.0)), get(q2_49962, NM(108), SITE(68761)), ({ const Value t104141[] = {K_49961, add(get(q2_49962, NM(110), SITE(68762)), Value(2.0)), made(SHAPE(183), {Value((-1.0))})}; call(G.kid_555, undefined, t104141, uint32_t(3)); })}; invoke(t104139, NM(125), SITE(68763), t104140, uint32_t(3)); }); });
(void)({ const Value t104142 = K_49961; ({ const Value t104143[] = {made(SHAPE(434), {({ Value t104144 = listed({TX(312), TX(2058), TX(1289), TX(6552)}); element(t104144, Jmod(std::fabs(num(get(q2_49962, NM(110), SITE(68764)))), 4.0)); }), Value((num(get(q2_49962, NM(77), SITE(68765))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6568), Value(0.0), Value(1.0), Value(true)}), get(q2_49962, NM(108), SITE(68766)), get(get(K_49961, NM(119), SITE(68767)), NM(40), SITE(68768))}; invoke(t104142, NM(1475), SITE(68769), t104143, uint32_t(3)); }); });
return undefined;
}
// painter 14817
Value w7388(const Call& c) { (void)c;     Value K_49985 = c[0]; Value q2_49986 = c[1]; Value T4_49987 = c[2]; 
const Value t104194 = K_49985; needObject(t104194); Value c2_49988 = get(t104194, NM(128), SITE(68810)); const Value t104195 = T4_49987; needObject(t104195); Value x_49989 = get(t104195, NM(7), SITE(68811)); Value y_49990 = get(t104195, NM(8), SITE(68812)); Value m3_49991 = get(t104195, NM(235), SITE(68813));
(void)({ const Value t104196 = get(T4_49987, NM(239), SITE(68814)); set(c2_49988, NM(158), t104196, SITE(68815)); t104196; });
(void)({ const double t104197 = 1.0; set(c2_49988, NM(162), Value(t104197), SITE(68816)); t104197; });
(void)({ const Value t104198 = c2_49988; invoke(t104198, NM(159), SITE(68817), nullptr, uint32_t(0)); });
(void)({ const Value t104199 = c2_49988; ({ const Value t104200[] = {Value((num(x_49989) - (0.5 * num(m3_49991)))), y_49990}; invoke(t104199, NM(166), SITE(68818), t104200, uint32_t(2)); }); });
(void)({ const Value t104201 = c2_49988; ({ const Value t104202[] = {x_49989, Value((num(y_49990) - (1.8 * num(m3_49991))))}; invoke(t104201, NM(165), SITE(68819), t104202, uint32_t(2)); }); });
(void)({ const Value t104203 = c2_49988; ({ const Value t104204[] = {add(x_49989, Value((0.5 * num(m3_49991)))), y_49990}; invoke(t104203, NM(165), SITE(68820), t104204, uint32_t(2)); }); });
(void)({ const Value t104205 = c2_49988; invoke(t104205, NM(163), SITE(68821), nullptr, uint32_t(0)); });
(void)({ const Value t104208 = ({ const Value t104206 = T4_49987; ({ const Value t104207[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t104206, NM(161), SITE(68822), t104207, uint32_t(1)); }); }); set(c2_49988, NM(25), t104208, SITE(68823)); t104208; });
(void)({ const Value t104209 = c2_49988; invoke(t104209, NM(159), SITE(68824), nullptr, uint32_t(0)); });
(void)({ const Value t104210 = c2_49988; ({ const Value t104211[] = {Value((num(x_49989) - (0.5 * num(m3_49991)))), Value((num(y_49990) - (1.6 * num(m3_49991)))), Value((1.0 * num(m3_49991))), Value((0.75 * num(m3_49991)))}; invoke(t104210, NM(214), SITE(68825), t104211, uint32_t(4)); }); });
(void)({ const Value t104212 = c2_49988; invoke(t104212, NM(161), SITE(68826), nullptr, uint32_t(0)); });
(void)({ const Value t104213 = c2_49988; invoke(t104213, NM(163), SITE(68827), nullptr, uint32_t(0)); });
(void)({ const Value t104216 = ({ const Value t104214 = T4_49987; ({ const Value t104215[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t104214, NM(161), SITE(68828), t104215, uint32_t(1)); }); }); set(c2_49988, NM(25), t104216, SITE(68829)); t104216; });
(void)({ const Value t104217 = c2_49988; ({ const Value t104218[] = {Value((num(x_49989) - (0.44 * num(m3_49991)))), Value((num(y_49990) - (1.54 * num(m3_49991)))), Value((0.88 * num(m3_49991))), Value((0.3 * num(m3_49991)))}; invoke(t104217, NM(44), SITE(68830), t104218, uint32_t(4)); }); });
(void)({ const Value t104221 = ({ const Value t104219 = T4_49987; ({ const Value t104220[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t104219, NM(161), SITE(68831), t104220, uint32_t(1)); }); }); set(c2_49988, NM(25), t104221, SITE(68832)); t104221; });
(void)({ const Value t104222 = c2_49988; ({ const Value t104223[] = {Value((num(x_49989) - (0.44 * num(m3_49991)))), Value((num(y_49990) - (1.24 * num(m3_49991)))), Value((0.88 * num(m3_49991))), Value((0.33 * num(m3_49991)))}; invoke(t104222, NM(44), SITE(68833), t104223, uint32_t(4)); }); });
(void)({ const Value t104224 = K_49985; ({ const Value t104225[] = {add(get(q2_49986, NM(77), SITE(68834)), Value(1.1)), get(q2_49986, NM(108), SITE(68835)), ({ Obj* t104226 = object(5); copyInto(t104226, ({ const Value t104227 = K_49985; ({ const Value t104228[] = {get(q2_49986, NM(110), SITE(68836))}; invoke(t104227, NM(353), SITE(68837), t104228, uint32_t(1)); }); })); t104226->put(NM(113), TX(657)); t104226->put(NM(114), Value((-1.0))); t104226->put(NM(143), Value(2.0)); t104226->put(NM(144), TX(6536)); Value{t104226}; })}; invoke(t104224, NM(125), SITE(68838), t104225, uint32_t(3)); }); });
return undefined;
}
// tw 15679
Value f7431(double a2_50354, double b_50355, double d_50356, double h4_50357, double c2_50358, Value P14_50350, Value w_50351, Value s2_50352) { 
(void)({ const Value t105302 = P14_50350; ({ const Value t105303[] = {Value(a2_50354), Value(b_50355), Value(d_50356), Value(h4_50357), w_50351}; invoke(t105302, NM(255), SITE(69512), t105303, uint32_t(5)); }); });
(void)({ const Value t105304 = P14_50350; ({ const Value t105305[] = {listed({listed({Value((a2_50354 - 0.7)), Value((b_50355 + h4_50357))}), listed({Value((a2_50354 + (d_50356 / 2.0))), Value(((b_50355 + h4_50357) + c2_50358))}), listed({Value(((a2_50354 + d_50356) + 0.7)), Value((b_50355 + h4_50357))})}), ({ const Value t105306 = P14_50350; ({ const Value t105307[] = {s2_50352}; invoke(t105306, NM(249), SITE(69513), t105307, uint32_t(1)); }); })}; invoke(t105304, NM(245), SITE(69514), t105305, uint32_t(2)); }); });
return undefined;
}
// share 16439
Value w7488(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50803 = c[0]; Value X_50804 = c[1]; Value z_50805 = c[2]; 
return ({ const Value t106761[] = {sd_50803, X_50804, z_50805}; call(G.mesa_587, undefined, t106761, uint32_t(3)); });
}
// saw 16661
Value w7506(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50973 = c[0]; Value r_50974 = c[1]; Value s2_50975 = c[2]; 
double n3_50976 = (4.0 + double(i32((num(({ const Value t107117[] = {Value(2.0)}; call(r_50974, undefined, t107117, uint32_t(1)); })) * 4.0)) | i32(0.0))); double w_50977 = 9.0; double a2_50978 = (((-n3_50976) * w_50977) / 2.0); Value q2_50979 = ({ Value t107119 = G.BRICKS_594; element(t107119, double(i32((num(({ const Value t107118[] = {Value(3.0)}; call(r_50974, undefined, t107118, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
{ double e_50980 = 0.0;
for (; (e_50980 < n3_50976); (e_50980 = (e_50980 + 1.0))) {
{
(void)({ const Value t107121 = P14_50973; ({ const Value t107122[] = {listed({listed({Value((a2_50978 + (e_50980 * w_50977))), Value((-1.0))}), listed({Value((a2_50978 + (e_50980 * w_50977))), Value(11.0)}), listed({Value((a2_50978 + ((e_50980 + 1.0) * w_50977))), Value(7.0)}), listed({Value((a2_50978 + ((e_50980 + 1.0) * w_50977))), Value((-1.0))})}), q2_50979}; invoke(t107121, NM(245), SITE(70592), t107122, uint32_t(2)); }); });
(void)({ const Value t107123 = P14_50973; ({ const Value t107124[] = {Value(((a2_50978 + (e_50980 * w_50977)) + 1.0)), Value(2.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(2.6), Value(3.0), add(s2_50975, Value(e_50980)), made(SHAPE(427), {Value(1.0)})}; invoke(t107123, NM(254), SITE(70593), t107124, uint32_t(10)); }); });
}
} }
if (less(({ const Value t107125[] = {Value(4.0)}; call(r_50974, undefined, t107125, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t107126 = P14_50973; ({ const Value t107127[] = {Value((a2_50978 - 6.0)), Value((-1.0)), Value(3.4), Value((34.0 + (22.0 * num(({ const Value t107128[] = {Value(5.0)}; call(r_50974, undefined, t107128, uint32_t(1)); }))))), listed({Value(150.0), Value(92.0), Value(74.0)}), Value(2.2)}; invoke(t107126, NM(255), SITE(70594), t107127, uint32_t(6)); }); });
if (less(({ const Value t107129[] = {Value(6.0)}; call(r_50974, undefined, t107129, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t107130 = P14_50973; ({ const Value t107131[] = {Value((a2_50978 - 4.3)), Value((36.0 + (22.0 * num(({ const Value t107132[] = {Value(5.0)}; call(r_50974, undefined, t107132, uint32_t(1)); }))))), Value(1.4), Value(7.0), Value(34.0), Value(0.3), Value(8.0)}; invoke(t107130, NM(260), SITE(70595), t107131, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 18055
Value w7618(const Call& c) { (void)c;     Value b_51466 = c[0]; 
return listed({listed({Value((-8.0)), b_51466}), listed({Value((-2.6)), b_51466})});
}
// adcolumn 18211
Value w7631(const Call& c) { Globals& G = *now_; (void)c;     Value K_51559 = c[0]; Value q2_51560 = c[1]; Value T4_51561 = c[2]; 
Value P14_51562 = f126(K_51559, T4_51561, undefined);
(void)({ const Value t108375 = T4_51561; ({ const Value t108376[] = {get(T4_51561, NM(7), SITE(71378)), get(T4_51561, NM(8), SITE(71379)), Value(1.0)}; invoke(t108375, NM(315), SITE(71380), t108376, uint32_t(3)); }); });
(void)({ const Value t108377 = P14_51562; ({ const Value t108378[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t108377, NM(255), SITE(71381), t108378, uint32_t(5)); }); });
{ double e_51563 = 0.0;
for (; (e_51563 < 5.0); (e_51563 = (e_51563 + 1.0))) {
(void)({ const Value t108380 = P14_51562; ({ const Value t108381[] = {Value(((-0.62) + (Jmod(e_51563, 2.0) * 0.6))), Value((0.35 + (double(i32(e_51563) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t108383 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t108383, Jmod(double(i32(num(({ double t108382 = e_51563; add(Value(t108382), get(q2_51560, NM(110), SITE(71382))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t108380, NM(82), SITE(71383), t108381, uint32_t(6)); }); });
} }
(void)({ const Value t108384 = P14_51562; ({ const Value t108385[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t108384, NM(245), SITE(71384), t108385, uint32_t(2)); }); });
if (truthy(({ const Value t108386[] = {K_51559}; call(G.out_640, undefined, t108386, uint32_t(1)); }))) {
(void)({ const Value t108387 = K_51559; ({ const Value t108388[] = {({ Obj* t108389 = object(2); copyInto(t108389, q2_51560); t108389->put(NM(77), add(get(q2_51560, NM(77), SITE(71385)), Value(3.0))); Value{t108389}; }), Value(26.0), Value(1.2), ({ const Value t108390 = K_51559; ({ const Value t108391[] = {get(q2_51560, NM(110), SITE(71386))}; invoke(t108390, NM(353), SITE(71387), t108391, uint32_t(1)); }); }), TX(513), null}; invoke(t108387, NM(1477), SITE(71388), t108388, uint32_t(6)); }); });
}
return undefined;
}
// pt 18301
Value f7639(double a2_51614, Value o_51615, Value T4_51602, Value X_51604, Value d_51605, Value K_51600, Value P14_51608) { 
const Value t108529 = listOf(({ const Value t108526 = T4_51602; ({ const Value t108527[] = {Value(({ double t108528 = (num(X_51604) - (num(d_51605) * 3.8)); (t108528 + (a2_51614 * num(d_51605))); }))}; invoke(t108526, NM(53), SITE(71490), t108527, uint32_t(1)); }); })); Value x12_51616 = element(t108529, 0.0); Value y12_51617 = element(t108529, 1.0);
(void)({ const Value t108530 = K_51600; ({ const Value t108531[] = {get(P14_51608, NM(128), SITE(71491)), x12_51616, Value((num(y12_51617) - (0.62 * num(get(T4_51602, NM(235), SITE(71492)))))), get(T4_51602, NM(235), SITE(71493)), ({ Obj* t108532 = object(9); copyInto(t108532, o_51615); t108532->put(NM(130), ({ const Value t108533 = T4_51602; ({ const Value t108534[] = {get(o_51615, NM(128), SITE(71494))}; invoke(t108533, NM(161), SITE(71495), t108534, uint32_t(1)); }); })); t108532->put(NM(131), ({ const Value t108535 = T4_51602; ({ const Value t108536[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t108535, NM(161), SITE(71496), t108536, uint32_t(1)); }); })); t108532->put(NM(133), ({ const Value t108537 = T4_51602; ({ const Value t108538[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t108537, NM(161), SITE(71497), t108538, uint32_t(1)); }); })); t108532->put(NM(144), ({ const Value t108539 = T4_51602; ({ const Value t108540[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t108539, NM(161), SITE(71498), t108540, uint32_t(1)); }); })); t108532->put(NM(113), TX(866)); t108532->put(NM(114), d_51605); t108532->put(NM(48), get(T4_51602, NM(239), SITE(71499))); t108532->put(NM(123), get(K_51600, NM(123), SITE(71500))); Value{t108532}; })}; invoke(t108530, NM(1485), SITE(71501), t108531, uint32_t(5)); }); });
return undefined;
}
// function 18315
Value w7641(const Call& c) { (void)c;     Value a2_51622 = c[0]; 
return listed({listed({a2_51622, Value(2.9)}), listed({a2_51622, Value(3.9)})});
}
// function 22121
Value w7861(const Call& c) { (void)c;     Value e_52524 = c[0]; Value n3_52525 = c[1]; Value l_52526 = c[2]; 
Value off3_52527 = (truthy(n3_52525) ? element(get(element(l_52526, 0.0), NM(436), SITE(73680)), 0.0) : Value(0.0)); Value a2_52528 = add(off3_52527, get(e_52524, NM(532), SITE(73681))); Value b_52529 = add(off3_52527, get(e_52524, NM(533), SITE(73682)));
return made(SHAPE(1336), {Value((num(a2_52528) - num(b_52529))), Value((num(add(a2_52528, b_52529)) / 2.0))});
}
// where 22194
Value w7868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52543 = c[0]; Value b_52544 = c[1]; Value n3_52545 = c[2]; Value t_52546 = c[3]; Value rear2_52547 = c[4]; 
Value T4_52548 = get(self, NM(830), SITE(73724)); double cab3_52549 = (-(num(({ const Value t110982 = get(T4_52548, NM(4), SITE(73725)); ({ const Value t110983[] = {get(o_52543, NM(77), SITE(73726)), get(o_52543, NM(53), SITE(73727)), get(o_52543, NM(114), SITE(73728))}; invoke(t110982, NM(108), SITE(73729), t110983, uint32_t(3)); }); })) - 30.0)); double to_52550 = (({ Value t110986 = get(o_52543, NM(504), SITE(73735)); equal(t110986, ({ 0.0; undefined; })); }) ? cab3_52549 : (-(num(({ const Value t110984 = get(T4_52548, NM(4), SITE(73730)); ({ const Value t110985[] = {get(o_52543, NM(77), SITE(73731)), get(o_52543, NM(504), SITE(73732)), get(o_52543, NM(114), SITE(73733))}; invoke(t110984, NM(108), SITE(73734), t110985, uint32_t(3)); }); })) - 30.0))); double rate_52551 = ({ double t110992 = G.LANE2_790; (t110992 * ((({ Value t110990 = get(o_52543, NM(1993), SITE(73740)); !equal(t110990, ({ 0.0; undefined; })); }) || ({ Value t110991 = get(o_52543, NM(2730), SITE(73741)); !equal(t110991, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t110987 = get(get(T4_52548, NM(552), SITE(73736)), NM(601), SITE(73737)); ({ const Value t110988[] = {o_52543}; invoke(t110987, NM(1589), SITE(73738), t110988, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t110989 = get(o_52543, NM(2751), SITE(73739)); truthy(t110989) ? t110989 : Value(0.0); })))))); }); double way3_52552 = (truthy(n3_52545) ? (num(get(b_52544, NM(182), SITE(73742))) * 1.5) : (num(get(b_52544, NM(182), SITE(73743))) * 0.8)); double off3_52553 = ({ double t110995 = (num(get(b_52544, NM(8), SITE(73744))) - cab3_52549); (t110995 - (truthy(rear2_52547) ? ({ double t110994 = ({ double t110993 = std::tan(num(get(b_52544, NM(95), SITE(73745)))); (t110993 * num(get(b_52544, NM(182), SITE(73746)))); }); (t110994 * num(get(o_52543, NM(114), SITE(73747)))); }) : 0.0)); });
return ({ Value t110997 = add(Value(cab3_52549), ({ const Value t110996[] = {Value((to_52550 - cab3_52549)), Value(((-rate_52551) * num(t_52546))), Value((rate_52551 * num(t_52546)))}; call(G.clamp4_220, undefined, t110996, uint32_t(3)); })); add(t110997, Value((off3_52553 * std::exp((((-num(get(o_52543, NM(167), SITE(73748)))) * num(t_52546)) / Jmax(1.0, way3_52552)))))); });
}
// feel 22325
Value w7878(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_52624 = c[0]; Value white2_52625 = c[1]; Value made4_52626 = c[2]; 
(void)({ const double t111169 = Jmax(0.45, ({ double t111168 = ({ double t111167 = (1.0 - (0.32 * Jmin(1.0, ({ Value t111165 = ({ const Value t111163 = get(here3_52624, NM(103), SITE(73921)); truthy(t111163) ? t111163 : Value(0.0); }); Jmax(num(t111165), (num(({ const Value t111164 = get(here3_52624, NM(488), SITE(73922)); truthy(t111164) ? t111164 : Value(0.0); })) * 0.8)); })))); (t111167 - (0.5 * num(({ const Value t111166 = white2_52625; truthy(t111166) ? t111166 : Value(0.0); })))); }); (t111168 * (equal(made4_52626, TX(28)) ? 0.75 : 1.0)); })); set(self, NM(642), Value(t111169), SITE(73923)); t111169; });
return undefined;
}
// slip 22356
Value w7885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52650 = c[0]; Value z_52651 = c[1]; 
return Value((less(get(o_52650, NM(114), SITE(73942)), Value(0.0), 1) ? ({ double t111200 = (num(z_52651) - G.OURS_228); (t111200 / G.LANE_227); }) : ({ double t111203 = (num(get(get(o_52650, NM(554), SITE(73939)), NM(235), SITE(73940))) - 1.0); (t111203 - ({ double t111202 = (num(z_52651) - num(({ const Value t111201[] = {get(o_52650, NM(554), SITE(73941))}; call(G.base_234, undefined, t111201, uint32_t(1)); }))); (t111202 / G.LANE_227); })); })));
}
// y 22588
Value w7916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_52812 = c[0]; Value t111535 = c[1]; if (t111535.undef()) t111535 = get(get(self, NM(830), SITE(74229)), NM(467), SITE(74230)); Value q2_52813 = t111535; 
return Value(({ Value t111537 = ({ const Value t111536[] = {q2_52813, out10_52812}; call(G.oursAt_236, undefined, t111536, uint32_t(2)); }); (num(t111537) / G.LANE_227); }));
}
// function 23472
Value w7985(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k_53229 = c.fn->held_()[0];  Value o_53230 = c[0]; 
return ({ const Value t112844 = ({ const Value t112842 = ({ const Value t112840 = ({ const Value t112839 = get(o_53230, NM(523), SITE(75628)); truthy(t112839) ? t112839 : get(o_53230, NM(578), SITE(75629)); }); truthy(t112840) ? t112840 : get(o_53230, NM(1194), SITE(75630)); }); truthy(t112842) ? t112842 : Value((std::fabs(({ Value t112841 = get(o_53230, NM(77), SITE(75631)); (num(t112841) - num(get(self, NM(77), SITE(75632)))); })) < 90.0)); }); truthy(t112844) ? t112844 : Value(less(({ const Value t112843 = self; invoke(t112843, NM(1269), SITE(75633), nullptr, uint32_t(0)); }), k_53229, 0)); });
}
// want 23812
Value w8012(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53401 = c[0]; Value v_53402 = c[1]; Value st4_53403 = c[2]; Value N8_53404 = c[3]; 
bool moto2_53405 = less(N8_53404, Value(1.0), 1);
(void)({ const double t113361 = 99.0; set(self, NM(2605), Value(t113361), SITE(76226)); t113361; });
(void)({ const Value t113362 = null; set(self, NM(2517), t113362, SITE(76227)); t113362; });
(void)({ const bool t113363 = false; set(self, NM(949), Value(t113363), SITE(76228)); t113363; });
if (truthy(get(st4_53403, NM(854), SITE(76229)))) {
return Value(0.0);
}
if (truthy(({ const Value t113367 = ({ const Value t113364 = get(get(self, NM(552), SITE(76230)), NM(101), SITE(76231)); !truthy(t113364) ? t113364 : get(get(self, NM(552), SITE(76232)), NM(2760), SITE(76233)); }); !truthy(t113367) ? t113367 : Value(!truthy(({ const Value t113365 = get(self, NM(1194), SITE(76234)); ({ const Value t113366[] = {s2_53401}; invoke(t113365, NM(2798), SITE(76235), t113366, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t113368 = false; set(self, NM(84), Value(t113368), SITE(76236)); t113368; });
return ({ const Value t113369 = get(self, NM(552), SITE(76237)); ({ const Value t113370[] = {({ const Value t113371 = get(self, NM(2753), SITE(76238)); truthy(t113371) ? t113371 : Value(0.0); }), s2_53401, v_53402, N8_53404}; invoke(t113369, NM(2313), SITE(76239), t113370, uint32_t(4)); }); });
}
}
if (less(v_53402, Value((-0.3)), 0)) {
{
(void)({ const Value t113375 = ({ const bool t113374 = less(v_53402, Value((-5.0)), 1); !t113374 ? Value(t113374) : ({ const bool t113373 = less(v_53402, add(get(self, NM(1115), SITE(76240)), Value(0.002)), 1); t113373 ? Value(t113373) : ({ const Value t113372 = get(self, NM(84), SITE(76241)); !truthy(t113372) ? t113372 : Value(less(v_53402, Value((-1.5)), 1)); }); }); }); set(self, NM(84), t113375, SITE(76242)); t113375; });
if (!truthy(get(self, NM(84), SITE(76243)))) {
return ({ const Value t113376 = get(self, NM(552), SITE(76244)); ({ const Value t113377[] = {({ const Value t113378 = get(self, NM(2753), SITE(76245)); truthy(t113378) ? t113378 : Value(0.0); }), s2_53401, v_53402, N8_53404}; invoke(t113376, NM(2313), SITE(76246), t113377, uint32_t(4)); }); });
}
}
} else {
if (truthy(({ const Value t113379 = get(self, NM(1989), SITE(76247)); !truthy(t113379) ? t113379 : Value(!less(get(self, NM(924), SITE(76248)), Value((-0.45)), 0)); }))) {
(void)({ const bool t113380 = false; set(self, NM(84), Value(t113380), SITE(76249)); t113380; });
} else {
if (truthy(({ const bool t113384 = less(v_53402, Value(0.5), 0); t113384 ? Value(t113384) : ({ const bool t113383 = less(v_53402, Value(6.0), 0); !t113383 ? Value(t113383) : ({ const Value t113381 = self; ({ const Value t113382[] = {v_53402}; invoke(t113381, NM(2799), SITE(76250), t113382, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t113386 = ({ const Value t113385 = get(self, NM(84), SITE(76251)); truthy(t113385) ? t113385 : Value(less(v_53402, Value(5.0), 0)); }); set(self, NM(84), t113386, SITE(76252)); t113386; });
} else {
if (less(v_53402, Value(3.5), 1)) {
(void)({ const bool t113387 = false; set(self, NM(84), Value(t113387), SITE(76253)); t113387; });
}
}
}
}
if (truthy(({ const Value t113390 = get(self, NM(84), SITE(76254)); !truthy(t113390) ? t113390 : Value(!truthy(({ const Value t113388 = get(self, NM(1194), SITE(76255)); ({ const Value t113389[] = {s2_53401}; invoke(t113388, NM(2798), SITE(76256), t113389, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(924), SITE(76257)), Value(0.3), 1)) {
{
for (Walk t113391(get(self, NM(183), SITE(76258))); t113391.next();) { Value o_53413 = t113391.now();
if ((((less(get(o_53413, NM(114), SITE(76259)), Value(0.0), 1) && !truthy(get(o_53413, NM(523), SITE(76260)))) && less(get(o_53413, NM(53), SITE(76261)), Value(0.6), 0)) && ({ double t113394 = std::fabs((num(get(o_53413, NM(77), SITE(76262))) - num(s2_53401))); (t113394 < ({ double t113393 = ((num(({ Value t113392 = get(o_53413, NM(58), SITE(76263)); add(t113392, get(self, NM(58), SITE(76264))); })) / 2.0) + 2.0); (t113393 + (num(get(o_53413, NM(167), SITE(76265))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
return Value((-1.0));
}
}
if ((less(get(self, NM(924), SITE(76266)), Value((-0.35)), 0) && !truthy(({ const Value t113395 = get(self, NM(1194), SITE(76267)); ({ const Value t113396[] = {s2_53401}; invoke(t113395, NM(2798), SITE(76268), t113396, uint32_t(1)); }); })))) {
{
for (Walk t113397(get(self, NM(183), SITE(76269))); t113397.next();) { Value o_53414 = t113397.now();
if (((less(get(o_53414, NM(114), SITE(76270)), Value(0.0), 1) && !truthy(get(o_53414, NM(523), SITE(76271)))) && (less(get(o_53414, NM(53), SITE(76272)), Value(0.5), 0) || equal(get(o_53414, NM(519), SITE(76273)), Value(0.0))))) {
{
double d_53415 = (num(get(o_53414, NM(77), SITE(76274))) - num(s2_53401)); double g_53416 = (std::fabs(d_53415) - (num(({ Value t113398 = get(o_53414, NM(58), SITE(76275)); add(t113398, get(self, NM(58), SITE(76276))); })) / 2.0));
if (((g_53416 < 3.0) || (((d_53415 < 0.0) && less(get(o_53414, NM(167), SITE(76277)), v_53402, 1)) && ((g_53416 / (num(get(o_53414, NM(167), SITE(76278))) - num(v_53402))) < 3.0)))) {
return Value((-1.0));
}
}
}
}
}
}
if (truthy(({ const Value t113399 = get(get(self, NM(552), SITE(76279)), NM(101), SITE(76280)); truthy(t113399) ? t113399 : get(self, NM(933), SITE(76281)); }))) {
return ({ const Value t113400 = get(self, NM(552), SITE(76282)); ({ const Value t113401[] = {({ const Value t113402 = get(self, NM(2753), SITE(76283)); truthy(t113402) ? t113402 : Value(0.0); }), s2_53401, v_53402, N8_53404}; invoke(t113400, NM(2313), SITE(76284), t113401, uint32_t(4)); }); });
}
bool need3_53406 = false; bool slip3_53407 = less(get(self, NM(924), SITE(76285)), Value(0.6), 0); double t_53408 = 99.0; Value hit2_53409 = null;
for (Walk t113403(get(self, NM(183), SITE(76286))); t113403.next();) { Value o_53417 = t113403.now();
if ((((less(get(o_53417, NM(114), SITE(76287)), Value(0.0), 1) && !truthy(get(o_53417, NM(523), SITE(76288)))) && (less(get(o_53417, NM(53), SITE(76289)), Value(0.7), 0) || ((equal(get(o_53417, NM(519), SITE(76290)), Value(0.0)) && less(get(o_53417, NM(53), SITE(76291)), Value(1.1), 0)) && less(get(o_53417, NM(77), SITE(76292)), s2_53401, 1)))) && ((equal(get(o_53417, NM(519), SITE(76293)), Value(0.0)) || less(get(o_53417, NM(53), SITE(76294)), Value(0.3), 0)) || ((less(get(o_53417, NM(53), SITE(76295)), Value(0.62), 0) && ({ Value t113404 = get(o_53417, NM(77), SITE(76296)); less(t113404, Value((num(s2_53401) - 6.0)), 1); })) && ((num(get(o_53417, NM(77), SITE(76297))) - num(s2_53401)) < 14.0))))) {
{
double half5_53418 = (num(({ Value t113405 = get(o_53417, NM(58), SITE(76298)); add(t113405, get(self, NM(58), SITE(76299))); })) / 2.0); double gap3_53419 = ((num(get(o_53417, NM(77), SITE(76300))) - num(s2_53401)) - half5_53418); double rel_53420 = ({ double t113406 = Jmax(num(v_53402), num(get(self, NM(1022), SITE(76301)))); (t113406 - num(get(o_53417, NM(167), SITE(76302)))); });
if ((gap3_53419 > 0.0)) {
{
if ((rel_53420 > 0.6)) {
{
double q2_53421 = (gap3_53419 / rel_53420);
if (less(Value((q2_53421 - 2.8)), get(self, NM(2605), SITE(76303)), 0)) {
(void)({ const double t113407 = Jmax(0.0, (q2_53421 - 2.8)); set(self, NM(2605), Value(t113407), SITE(76304)); t113407; });
}
if ((gap3_53419 < ({ double t113408 = (rel_53420 * ((less(get(self, NM(918), SITE(76305)), Value(0.0), 1) && !moto2_53405) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t113408), (truthy(get(self, NM(1022), SITE(76306))) ? (5.0 + (num(v_53402) * 2.2)) : 0.0)); }))) {
{
(void)(need3_53406 = true);
(void)(slip3_53407 = false);
if ((q2_53421 < t_53408)) {
{
(void)(t_53408 = q2_53421);
(void)(hit2_53409 = o_53417);
}
}
}
}
}
} else {
if ((((rel_53420 > 0.02) && (gap3_53419 < 2.5)) || (less(get(self, NM(924), SITE(76307)), Value(0.3), 1) && (gap3_53419 < (2.0 + (num(v_53402) * 0.05)))))) {
{
(void)(need3_53406 = true);
(void)(slip3_53407 = false);
}
}
}
}
} else {
if ((gap3_53419 > ((-2.0) * half5_53418))) {
{
if ((less(get(self, NM(924), SITE(76308)), Value(0.12), 1) || less(get(o_53417, NM(53), SITE(76309)), Value((-0.25)), 0))) {
{
(void)(need3_53406 = true);
(void)(t_53408 = 0.0);
(void)(hit2_53409 = o_53417);
}
}
}
} else {
if ((less(get(self, NM(924), SITE(76310)), Value(0.3), 1) && (gap3_53419 > ((((-2.0) * half5_53418) - 2.0) - (Jmax(0.0, num(v_53402)) * 0.08))))) {
(void)(need3_53406 = true);
}
}
}
}
}
}
if (truthy(({ const bool t113409 = !moto2_53405; t113409 ? Value(t113409) : get(self, NM(84), SITE(76311)); }))) {
(void)({ const bool t113410 = false; set(self, NM(12), Value(t113410), SITE(76312)); t113410; });
}
if ((less(v_53402, Value(3.0), 1) && !less(get(self, NM(1022), SITE(76313)), Value(0.0), 1))) {
{
Value a2_53422 = ({ const Value t113411 = get(self, NM(833), SITE(76314)); ({ const Value t113412[] = {s2_53401, v_53402, N8_53404}; invoke(t113411, NM(956), SITE(76315), t113412, uint32_t(3)); }); });
if (!equal(a2_53422, null)) {
return a2_53422;
}
}
}
if ((!need3_53406 && !truthy(get(self, NM(12), SITE(76316))))) {
return Value(0.0);
}
if (truthy(({ const bool t113416 = (need3_53406 && slip3_53407); !t113416 ? Value(t113416) : ({ const bool t113415 = less(get(self, NM(924), SITE(76317)), Value(0.3), 1); t113415 ? Value(t113415) : ({ const Value t113414 = ({ const Value t113413 = hit2_53409; !truthy(t113413) ? t113413 : Value(less(get(hit2_53409, NM(53), SITE(76318)), Value((-0.25)), 0)); }); !truthy(t113414) ? t113414 : Value((t_53408 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t113417 = hit2_53409; !truthy(t113417) ? t113417 : Value(less(get(hit2_53409, NM(53), SITE(76319)), Value((-0.2)), 0)); }))) {
(void)({ Value t113420 = hit2_53409; ({ const double t113419 = Jmax(num(({ const Value t113418 = get(hit2_53409, NM(2232), SITE(76320)); truthy(t113418) ? t113418 : Value(0.0); })), 0.5); set(t113420, NM(2232), Value(t113419), SITE(76321)); t113419; }); });
}
return Value(0.42);
}
}
bool over21_53410 = less(get(self, NM(924), SITE(76322)), Value(0.75), 1); double more7_53411 = (truthy(hit2_53409) ? Jmax(0.0, (num(({ const Value t113421 = get(get(self, NM(552), SITE(76323)), NM(601), SITE(76324)); ({ const Value t113422[] = {hit2_53409, Value(1.85)}; invoke(t113421, NM(532), SITE(76325), t113422, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block7_53412 = false;
for (Walk t113423(get(self, NM(183), SITE(76326))); t113423.next();) { Value q2_53423 = t113423.now();
if (((less(get(q2_53423, NM(114), SITE(76327)), Value(0.0), 1) && !truthy(get(q2_53423, NM(523), SITE(76328)))) && ((less(get(q2_53423, NM(53), SITE(76329)), Value(0.45), 1) && less(get(q2_53423, NM(53), SITE(76330)), Value(1.5), 0)) || equal(get(q2_53423, NM(519), SITE(76331)), Value(1.0))))) {
{
double d_53424 = (num(get(q2_53423, NM(77), SITE(76332))) - num(s2_53401)); double g_53425 = (std::fabs(d_53424) - (num(({ Value t113424 = get(q2_53423, NM(58), SITE(76333)); add(t113424, get(self, NM(58), SITE(76334))); })) / 2.0)); double dv2_53426 = ((d_53424 > 0.0) ? (num(v_53402) - num(get(q2_53423, NM(167), SITE(76335)))) : (num(get(q2_53423, NM(167), SITE(76336))) - num(v_53402)));
if ((over21_53410 ? ((d_53424 > 0.0) && ((g_53425 < 0.8) || ((dv2_53426 > 0.0) && ((g_53425 / dv2_53426) < 1.5)))) : ((g_53425 < 2.5) || ((dv2_53426 > 0.0) && ((g_53425 / dv2_53426) < ((d_53424 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block7_53412 = true);
}
}
}
}
if ((!moto2_53405 && !over21_53410)) {
{
for (Walk t113425(get(self, NM(183), SITE(76337))); t113425.next();) { Value q2_53427 = t113425.now();
if ((((((less(get(q2_53427, NM(114), SITE(76338)), Value(0.0), 0) && !truthy(get(q2_53427, NM(523), SITE(76339)))) && less(get(q2_53427, NM(167), SITE(76340)), Value(4.0), 0)) && less(get(q2_53427, NM(53), SITE(76341)), Value((-1.45)), 1)) && ({ Value t113426 = get(q2_53427, NM(77), SITE(76342)); less(t113426, Value((num(s2_53401) - 6.0)), 1); })) && ({ double t113427 = (num(get(q2_53427, NM(77), SITE(76343))) - num(s2_53401)); (t113427 < (40.0 + (num(v_53402) * 7.0))); }))) {
(void)(block7_53412 = true);
}
}
}
}
if (truthy(({ const Value t113429 = ({ const bool t113428 = (less(get(self, NM(914), SITE(76344)), Value(0.0), 1) && !moto2_53405); !t113428 ? Value(t113428) : hit2_53409; }); !truthy(t113429) ? t113429 : Value((t_53408 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_53405 && !over21_53410) && !block7_53412) && need3_53406) && less(get(self, NM(924), SITE(76345)), Value(0.3), 0)) && !less(get(self, NM(918), SITE(76346)), Value(0.0), 1)) && !truthy(({ const Value t113430 = get(self, NM(833), SITE(76347)); ({ const Value t113431[] = {s2_53401, (less(get(self, NM(1022), SITE(76349)), v_53402, 1) ? Value((num(add(v_53402, get(self, NM(1022), SITE(76348)))) / 2.0)) : v_53402), hit2_53409, Value(t_53408)}; invoke(t113430, NM(2800), SITE(76350), t113431, uint32_t(4)); }); })))) {
{
if ((t_53408 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t113438 = ({ const Value t113437 = ({ const Value t113436 = ({ const Value t113434 = ({ const Value t113433 = ({ const bool t113432 = moto2_53405; !t113432 ? Value(t113432) : hit2_53409; }); !truthy(t113433) ? t113433 : Value(less(get(hit2_53409, NM(519), SITE(76351)), Value(0.0), 1)); }); !truthy(t113434) ? t113434 : Value(less(get(hit2_53409, NM(53), SITE(76352)), Value(0.25), 1)); }); !truthy(t113436) ? t113436 : Value(({ Value t113435 = get(hit2_53409, NM(53), SITE(76353)); less(t113435, add(get(self, NM(924), SITE(76354)), Value(0.1)), 1); })); }); !truthy(t113437) ? t113437 : Value(less(get(self, NM(924), SITE(76355)), Value(0.5), 0)); }); !truthy(t113438) ? t113438 : Value((t_53408 < (1.7 + more7_53411))); }))) {
{
(void)({ const bool t113439 = true; set(self, NM(949), Value(t113439), SITE(76356)); t113439; });
(void)({ const double t113440 = 1.0; set(hit2_53409, NM(1993), Value(t113440), SITE(76357)); t113440; });
(void)({ Value t113443 = hit2_53409; ({ const double t113442 = Jmax(num(({ const Value t113441 = get(hit2_53409, NM(2728), SITE(76358)); truthy(t113441) ? t113441 : Value(0.0); })), 0.5); set(t113443, NM(2728), Value(t113442), SITE(76359)); t113442; }); });
(void)({ const bool t113444 = true; set(hit2_53409, NM(1022), Value(t113444), SITE(76360)); t113444; });
return Value(0.0);
}
}
if (truthy(({ const Value t113446 = ({ const Value t113445 = hit2_53409; !truthy(t113445) ? t113445 : Value((less(get(self, NM(924), SITE(76361)), Value(0.6), 0) || block7_53412)); }); !truthy(t113446) ? t113446 : Value((t_53408 < (1.7 + more7_53411))); }))) {
{
(void)({ const bool t113447 = true; set(self, NM(949), Value(t113447), SITE(76362)); t113447; });
for (Walk t113448(get(self, NM(183), SITE(76363))); t113448.next();) { Value o_53428 = t113448.now();
if (((((((less(get(o_53428, NM(114), SITE(76364)), Value(0.0), 1) && !truthy(get(o_53428, NM(523), SITE(76365)))) && less(get(o_53428, NM(53), SITE(76366)), Value(0.45), 0)) && less(get(o_53428, NM(53), SITE(76367)), Value((-0.45)), 1)) && less(get(o_53428, NM(77), SITE(76368)), s2_53401, 1)) && less(v_53402, get(o_53428, NM(167), SITE(76369)), 1)) && (({ double t113451 = ({ double t113450 = (num(get(o_53428, NM(77), SITE(76370))) - num(s2_53401)); (t113450 - (num(({ Value t113449 = get(o_53428, NM(58), SITE(76371)); add(t113449, get(self, NM(58), SITE(76372))); })) / 2.0)); }); (t113451 / (num(v_53402) - num(get(o_53428, NM(167), SITE(76373))))); }) < (1.7 + more7_53411)))) {
{
(void)({ const double t113452 = (-0.5); set(o_53428, NM(1993), Value(t113452), SITE(76374)); t113452; });
(void)({ const double t113454 = Jmax(num(({ const Value t113453 = get(o_53428, NM(2728), SITE(76375)); truthy(t113453) ? t113453 : Value(0.0); })), 0.5); set(o_53428, NM(2728), Value(t113454), SITE(76376)); t113454; });
(void)({ const bool t113455 = true; set(o_53428, NM(1022), Value(t113455), SITE(76377)); t113455; });
}
}
}
}
}
if (!block7_53412) {
return ((less(N8_53404, Value(2.0), 1) && need3_53406) ? ({ const Value t113456 = self; ({ const Value t113457[] = {s2_53401, v_53402}; invoke(t113456, NM(2801), SITE(76378), t113457, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_53404, Value(2.0), 1) && less(get(self, NM(924), SITE(76379)), Value(1.4), 1))) {
return ({ const Value t113458 = self; ({ const Value t113459[] = {s2_53401, v_53402}; invoke(t113458, NM(2801), SITE(76380), t113459, uint32_t(2)); }); });
}
if (!need3_53406) {
{
if (over21_53410) {
(void)({ const bool t113460 = false; set(self, NM(12), Value(t113460), SITE(76381)); t113460; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t113467 = !over21_53410; !t113467 ? Value(t113467) : ({ const bool t113466 = (t_53408 > 1.15); t113466 ? Value(t113466) : ({ const Value t113465 = ({ const bool t113461 = less(get(self, NM(1022), SITE(76382)), Value(0.0), 1); !t113461 ? Value(t113461) : hit2_53409; }); !truthy(t113465) ? t113465 : Value(({ double t113464 = ({ double t113463 = (num(get(hit2_53409, NM(77), SITE(76383))) - num(s2_53401)); (t113463 - (num(({ Value t113462 = get(hit2_53409, NM(58), SITE(76384)); add(t113462, get(self, NM(58), SITE(76385))); })) / 2.0)); }); (t113464 > (1.15 * (num(v_53402) - num(get(hit2_53409, NM(167), SITE(76386)))))); })); }); }); }))) {
return Value(0.0);
}
if (over21_53410) {
(void)({ const bool t113468 = true; set(self, NM(949), Value(t113468), SITE(76387)); t113468; });
}
if (truthy(hit2_53409)) {
{
if (less(get(hit2_53409, NM(53), SITE(76388)), Value(0.45), 0)) {
(void)({ const double t113469 = 0.8; set(hit2_53409, NM(2232), Value(t113469), SITE(76389)); t113469; });
}
(void)({ const Value t113470 = hit2_53409; set(self, NM(2517), t113470, SITE(76390)); t113470; });
for (Walk t113471(get(self, NM(183), SITE(76391))); t113471.next();) { Value o_53429 = t113471.now();
if (((((((less(get(o_53429, NM(114), SITE(76392)), Value(0.0), 1) && !truthy(get(o_53429, NM(523), SITE(76393)))) && less(get(o_53429, NM(53), SITE(76394)), Value(0.45), 0)) && equal(get(o_53429, NM(519), SITE(76395)), Value(0.0))) && less(get(o_53429, NM(77), SITE(76396)), s2_53401, 1)) && less(v_53402, get(o_53429, NM(167), SITE(76397)), 1)) && (({ double t113474 = ({ double t113473 = (num(get(o_53429, NM(77), SITE(76398))) - num(s2_53401)); (t113473 - (num(({ Value t113472 = get(o_53429, NM(58), SITE(76399)); add(t113472, get(self, NM(58), SITE(76400))); })) / 2.0)); }); (t113474 / (num(v_53402) - num(get(o_53429, NM(167), SITE(76401))))); }) < 2.6))) {
(void)({ const double t113476 = Jmax(num(({ const Value t113475 = get(o_53429, NM(2232), SITE(76402)); truthy(t113475) ? t113475 : Value(0.0); })), 0.8); set(o_53429, NM(2232), Value(t113476), SITE(76403)); t113476; });
}
}
}
}
return Value(0.42);
}
// bend 24874
Value w8059(const Call& c) { Globals& G = *now_; (void)c;     Value t_53732 = c[0]; 
return made(SHAPE(1372), {Value(1.15), Value(0.84), listed({Value(0.12), Value((-0.52))}), listed({Value(0.05), Value((-0.5))}), Value((0.3 + (0.05 * num(({ const Value t114551[] = {Value((num(t_53732) * 2.0))}; call(G.sin2_844, undefined, t114551, uint32_t(1)); })))))});
}
// function 25967
Value w8165(const Call& c) { (void)c;   const Value s2_53864 = c.fn->held_()[0];  Value i_53866 = c[0]; 
return ({ const Value t114785[] = {({ Value t114786 = element(s2_53864, i_53866); add(t114786, element(s2_53864, i_53866)); }), Value(16.0)}; call(global(NM(1106), SITE(77664)), undefined, t114785, uint32_t(2)); });
}
// function 29152
Value w8243(const Call& c) { (void)c;   const double r_54209 = num(c.fn->held_()[0]); const Value v2_54208 = c.fn->held_()[1]; const bool on13_54210 = truthy(c.fn->held_()[2]);  Value __54211 = c[0]; Value i_54212 = c[1]; 
{ double e_54213 = (-r_54209);
for (; (e_54213 <= r_54209); (e_54213 = (e_54213 + 1.0))) {
if (equal(({ const Value t115350 = element(v2_54208, add(i_54212, Value(e_54213))); !t115350.none() ? t115350 : element(v2_54208, i_54212); }), Value(on13_54210))) {
return Value(on13_54210);
}
} }
return Value(!on13_54210);
}
// function 29211
Value w8253(const Call& c) { Globals& G = *now_; (void)c;   const Value i_54272 = c.fn->held_()[0]; const Value X_54265 = c.fn->held_()[1]; const Value R3_54268 = c.fn->held_()[2];  Value d_54273 = c[0]; 
return Value(({ double t115498 = std::fabs(((({ Value t115497 = get(i_54272, NM(77), SITE(78103)); (num(t115497) - num(get(G.STOP_672, NM(100), SITE(78104)))); }) - num(d_54273)) - num(X_54265))); less(Value(t115498), add(R3_54268, Value(8.0)), 0); }));
}
// hand 29765
static Sleeper g8336(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54519 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t116143 = S37_54519; ({ const Value t116144[] = {({ const Value t116145 = S37_54519; ({ const Value t116146[] = {Value(12.0), Value(70.0)}; invoke(t116145, NM(115), SITE(78637), t116146, uint32_t(2)); }); })}; invoke(t116143, NM(856), SITE(78638), t116144, uint32_t(1)); }); })});
if (truthy(get(self, NM(2818), SITE(78639)))) {
continue;
}
Value a2_54520 = ({ const Value t116147 = S37_54519; ({ const Value t116148[] = {({ Obj* t116149 = object(5); copyInto(t116149, ({ const Value t116150 = S37_54519; ({ const Value t116151[] = {({ const Value t116152 = S37_54519; ({ const Value t116153[] = {TX(718), TX(886), TX(672)}; invoke(t116152, NM(919), SITE(78640), t116153, uint32_t(3)); }); })}; invoke(t116150, NM(909), SITE(78641), t116151, uint32_t(1)); }); })); t116149->put(NM(57), ({ 0.0; undefined; })); t116149->put(NM(143), Value(0.0)); t116149->put(NM(667), Value(0.0)); t116149->put(NM(654), TX(1327)); Value{t116149}; }), get(get(self, NM(221), SITE(78642)), NM(79), SITE(78643)), add(get(G.IN_1049, NM(533), SITE(78644)), Value(0.1))}; invoke(t116147, NM(448), SITE(78645), t116148, uint32_t(3)); }); });
(void)({ const bool t116154 = true; set(a2_54520, NM(431), Value(t116154), SITE(78646)); t116154; });
if (truthy(({ const Value t116155 = S37_54519; ({ const Value t116156[] = {Value(0.65)}; invoke(t116155, NM(221), SITE(78647), t116156, uint32_t(1)); }); }))) {
{
(void)({ const Value t116157 = TX(51); set(a2_54520, NM(57), t116157, SITE(78648)); t116157; });
(void)({ const Value t116158 = TX(929); set(a2_54520, NM(458), t116158, SITE(78649)); t116158; });
(void)({ const Value t116159 = TX(428); set(a2_54520, NM(149), t116159, SITE(78650)); t116159; });
{ Value i_54521 = ({ const Value t116161 = S37_54519; ({ const Value t116162[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t116161, NM(919), SITE(78651), t116162, uint32_t(3)); }); });
for (; truthy(({ const double t116163 = num(i_54521); i_54521 = Value((t116163 - 1.0)); t116163; })); ) {
{
Value q2_54522 = ({ const Value t116164 = self; ({ const Value t116165[] = {S37_54519}; invoke(t116164, NM(826), SITE(78652), t116165, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t116166 = a2_54520; ({ const Value t116167[] = {get(q2_54522, NM(7), SITE(78653)), get(q2_54522, NM(108), SITE(78654)), made(SHAPE(1421), {Value(true), Value(true)})}; invoke(t116166, NM(918), SITE(78655), t116167, uint32_t(3)); }); })});
(void)({ const Value t116168 = ({ 0.0; undefined; }); set(a2_54520, NM(57), t116168, SITE(78656)); t116168; });
(void)({ const double t116169 = 0.0; set(a2_54520, NM(458), Value(t116169), SITE(78657)); t116169; });
{ Value n3_54523 = ({ const Value t116171 = S37_54519; ({ const Value t116172[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t116171, NM(919), SITE(78658), t116172, uint32_t(3)); }); });
for (; truthy(({ const double t116173 = num(n3_54523); n3_54523 = Value((t116173 - 1.0)); t116173; })); ) {
{
(void)(co_await Each{({ const Value t116174 = a2_54520; ({ const Value t116175[] = {TX(180), ({ const Value t116176 = S37_54519; ({ const Value t116177[] = {Value(1.0), Value(2.0)}; invoke(t116176, NM(115), SITE(78659), t116177, uint32_t(2)); }); })}; invoke(t116174, NM(922), SITE(78660), t116175, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t116178 = a2_54520; ({ const Value t116179[] = {TX(470), ({ const Value t116180 = S37_54519; ({ const Value t116181[] = {Value(0.8), Value(1.6)}; invoke(t116180, NM(115), SITE(78661), t116181, uint32_t(2)); }); })}; invoke(t116178, NM(922), SITE(78662), t116179, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t116182 = TX(626); set(a2_54520, NM(57), t116182, SITE(78663)); t116182; });
{ Value i_54524 = ({ const Value t116184 = S37_54519; ({ const Value t116185[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t116184, NM(919), SITE(78664), t116185, uint32_t(3)); }); });
for (; truthy(({ const double t116186 = num(i_54524); i_54524 = Value((t116186 - 1.0)); t116186; })); ) {
{
Value q2_54525 = ({ const Value t116187 = self; ({ const Value t116188[] = {S37_54519}; invoke(t116187, NM(826), SITE(78665), t116188, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t116189 = a2_54520; ({ const Value t116190[] = {get(q2_54525, NM(7), SITE(78666)), get(q2_54525, NM(108), SITE(78667)), made(SHAPE(1422), {Value(true), Value(0.8)})}; invoke(t116189, NM(918), SITE(78668), t116190, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t116191 = a2_54520; ({ const Value t116192[] = {TX(627), ({ const Value t116193 = S37_54519; ({ const Value t116194[] = {Value(4.0), Value(9.0)}; invoke(t116193, NM(115), SITE(78669), t116194, uint32_t(2)); }); }), made(SHAPE(104), {TX(626)})}; invoke(t116191, NM(922), SITE(78670), t116192, uint32_t(3)); }); })});
}
} }
(void)({ const Value t116195 = ({ 0.0; undefined; }); set(a2_54520, NM(57), t116195, SITE(78671)); t116195; });
}
}
(void)(co_await Each{({ const Value t116196 = a2_54520; ({ const Value t116197[] = {get(get(self, NM(221), SITE(78672)), NM(79), SITE(78673)), add(get(G.IN_1049, NM(533), SITE(78674)), Value(0.1)), made(SHAPE(1420), {Value(true)})}; invoke(t116196, NM(918), SITE(78675), t116197, uint32_t(3)); }); })});
(void)({ const bool t116198 = true; set(a2_54520, NM(928), Value(t116198), SITE(78676)); t116198; });
}
} }
co_return undefined;
}
Value w8336(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8336(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// park 30517
Value w8368(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value i_54633 = get(self, NM(110), SITE(78993)); Value land_54634 = get(get(get(self, NM(4), SITE(78994)), NM(78), SITE(78995)), NM(586), SITE(78996)); Value R3_54635 = ({ const Value t116661 = ({ Value t116660 = G.PARKED_1073; element(t116660, get(get(get(self, NM(4), SITE(78997)), NM(78), SITE(78998)), NM(49), SITE(78999))); }); truthy(t116661) ? t116661 : get(G.PARKED_1073, NM(536), SITE(79000)); }); Value c2_54636 = get(land_54634, NM(267), SITE(79001));
(void)({ const Value t116663 = self; Value t116662 = get(t116663, NM(939), SITE(79002)); if (!truthy(t116662)) { t116662 = made(SHAPE(396), {Value(0.0)}); set(t116663, NM(939), t116662, SITE(79003)); } t116662; });
for (Walk t116664(listed({listed({element(R3_54635, 0.0), Value(23.0), Value(0.8)}), listed({element(R3_54635, 1.0), Value((-26.0)), Value(0.55)})})); t116664.next();) { const Value t116665 = listOf(t116664.now()); Value l_54637 = element(t116665, 0.0); Value at14_54638 = element(t116665, 1.0); Value odds_54639 = element(t116665, 2.0);
{
if (less(({ const Value t116666 = self; invoke(t116666, NM(126), SITE(79004), nullptr, uint32_t(0)); }), odds_54639, 1)) {
continue;
}
Value k_54640 = element(l_54637, double(i32(({ Value t116668 = ({ const Value t116667 = self; invoke(t116667, NM(126), SITE(79005), nullptr, uint32_t(0)); }); (num(t116668) * num(lengthOf(l_54637, SITE(79006)))); })) | i32(0.0))); Value rear2_54641 = (equal(k_54640, TX(2572)) ? ({ Value t116671 = G.HAULS_1074; element(t116671, double(i32(({ Value t116670 = ({ const Value t116669 = self; invoke(t116669, NM(126), SITE(79007), nullptr, uint32_t(0)); }); (num(t116670) * num(lengthOf(G.HAULS_1074, SITE(79008)))); })) | i32(0.0))); }) : TX(2)); Value len2_54642 = get(f470(k_54640, rear2_54641), NM(58), SITE(79009)); Value g_54643 = made(SHAPE(1425), {TX(1526), get(G.YARD_1000, NM(830), SITE(79010)), Value(0.0), Value((-2.0)), k_54640, rear2_54641, Value(1.0), len2_54642, ({ Value t116672 = add(get(i_54633, NM(77), SITE(79011)), at14_54638); add(t116672, Value((less(at14_54638, Value(0.0), 1) ? ((num(len2_54642) / 2.0) - 7.0) : 0.0))); }), Value(0.0), Value(99.0), element(c2_54636, double(i32(({ Value t116674 = ({ const Value t116673 = self; invoke(t116673, NM(126), SITE(79012), nullptr, uint32_t(0)); }); (num(t116674) * num(lengthOf(c2_54636, SITE(79013)))); })) | i32(0.0))), TX(2413), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t116675 = self; invoke(t116675, NM(126), SITE(79014), nullptr, uint32_t(0)); })) * 1000000.0))), Value(true), Value(1000000000.0), Value(true), Value(true)});
(void)({ const Value t116676 = get(g_54643, NM(914), SITE(79015)); set(g_54643, NM(77), t116676, SITE(79016)); t116676; });
Value L3_54644 = (equal(Value(kindOf(get(land_54634, NM(1436), SITE(79020)))), TX(111)) ? ({ const Value t116677 = land_54634; ({ const Value t116678[] = {k_54640, get(self, NM(939), SITE(79017))}; invoke(t116677, NM(1436), SITE(79018), t116678, uint32_t(2)); }); }) : ({ Value t116680; t116680 = ({ const Value t116681 = get(land_54634, NM(1436), SITE(79019)); if (t116681.none()) goto L116679; element(t116681, k_54640); }); L116679: t116680; }));
if (truthy(({ const Value t116684 = L3_54644; !truthy(t116684) ? t116684 : Value(({ Value t116683 = ({ const Value t116682 = self; invoke(t116682, NM(126), SITE(79021), nullptr, uint32_t(0)); }); less(t116683, element(L3_54644, 1.0), 0); })); }))) {
(void)({ const Value t116687 = element(({ const Value t116685[] = {element(L3_54644, 0.0), ({ const Value t116686 = self; invoke(t116686, NM(126), SITE(79022), nullptr, uint32_t(0)); })}; call(G.pick2_737, undefined, t116685, uint32_t(2)); }), 0.0); set(g_54643, NM(570), t116687, SITE(79023)); t116687; });
}
(void)({ const Value t116688 = get(self, NM(183), SITE(79024)); ({ const Value t116689[] = {g_54643}; invoke(t116688, NM(2), SITE(79025), t116689, uint32_t(1)); }); });
}
}
return undefined;
}
// function 33891
static Sleeper g8461(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_54977 = c.fn->held_()[0]; const Value Q2_54969 = c.fn->held_()[1]; const Value i_54978 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t118024 = a2_54977; ({ const Value t118025[] = {element(element(Q2_54969, i_54978), 0.0), element(element(Q2_54969, i_54978), 1.0)}; invoke(t118024, NM(918), SITE(80215), t118025, uint32_t(2)); }); })});
(void)({ const Value t118026 = element(element(Q2_54969, i_54978), 2.0); set(a2_54977, NM(114), t118026, SITE(80216)); t118026; });
(void)({ const Value t118028 = ({ const Value t118027 = TX(866); set(a2_54977, NM(113), t118027, SITE(80217)); t118027; }); set(a2_54977, NM(458), t118028, SITE(80218)); t118028; });
co_return undefined;
}
Value w8461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35666
static Sleeper g8504(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55104 = c[0]; 
Value a2_55105 = ({ const Value t118751 = S37_55104; ({ const Value t118752[] = {({ const Value t118753 = S37_55104; ({ const Value t118754[] = {TX(718), TX(672), TX(886)}; invoke(t118753, NM(919), SITE(80761), t118754, uint32_t(3)); }); }), ({ const Value t118755 = S37_55104; ({ const Value t118756[] = {TX(12), TX(9)}; invoke(t118755, NM(919), SITE(80762), t118756, uint32_t(2)); }); })}; invoke(t118751, NM(920), SITE(80763), t118752, uint32_t(2)); }); }); Value b_55106 = ({ const Value t118757 = S37_55104; ({ const Value t118758[] = {TX(1226), add(get(S37_55104, NM(7), SITE(80764)), Value(0.6)), add(get(S37_55104, NM(108), SITE(80765)), Value(0.05))}; invoke(t118757, NM(927), SITE(80766), t118758, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118759 = a2_55105; ({ const Value t118760[] = {get(S37_55104, NM(7), SITE(80767)), get(S37_55104, NM(108), SITE(80768))}; invoke(t118759, NM(918), SITE(80769), t118760, uint32_t(2)); }); })});
(void)({ const Value t118761 = S37_55104; ({ const Value t118762[] = {TX(2101), Value((-20.0)), a2_55105}; invoke(t118761, NM(902), SITE(80770), t118762, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118763 = a2_55105; ({ const Value t118764[] = {TX(1115), Value(6.0), made(SHAPE(183), {Value(1.0)})}; invoke(t118763, NM(922), SITE(80771), t118764, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118765 = a2_55105; ({ const Value t118766[] = {TX(762), Value(2.0)}; invoke(t118765, NM(922), SITE(80772), t118766, uint32_t(2)); }); })});
(void)({ const Value t118767 = S37_55104; ({ const Value t118768[] = {TX(2101), Value((-20.0)), a2_55105}; invoke(t118767, NM(902), SITE(80773), t118768, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118769 = a2_55105; ({ const Value t118770[] = {TX(1115), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t118769, NM(922), SITE(80774), t118770, uint32_t(3)); }); })});
if (truthy(({ const Value t118771 = S37_55104; ({ const Value t118772[] = {Value(0.12)}; invoke(t118771, NM(221), SITE(80775), t118772, uint32_t(1)); }); }))) {
{
(void)({ const Value t118773 = S37_55104; ({ const Value t118774[] = {TX(6737), Value((-8.0)), a2_55105}; invoke(t118773, NM(902), SITE(80776), t118774, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118775 = a2_55105; ({ const Value t118776[] = {TX(926), Value(3.0)}; invoke(t118775, NM(922), SITE(80777), t118776, uint32_t(2)); }); })});
}
}
(void)({ const Value t118777 = S37_55104; ({ const Value t118778[] = {({ const Value t118779 = Value(function(w8505, "", 0, {a2_55105, b_55106}, 0)); call(t118779, undefined, nullptr, uint32_t(0)); })}; invoke(t118777, NM(317), SITE(80778), t118778, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118780 = a2_55105; invoke(t118780, NM(924), SITE(80779), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8504(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8504(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35678
static Sleeper g8505(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_55105 = c.fn->held_()[0]; const Value b_55106 = c.fn->held_()[1];  
while (!truthy(get(a2_55105, NM(928), SITE(80780)))) {
{
(void)({ const Value t118782 = ({ Value t118781 = get(a2_55105, NM(7), SITE(80781)); add(t118781, Value((num(get(a2_55105, NM(114), SITE(80782))) * 0.6))); }); set(b_55106, NM(7), t118782, SITE(80783)); t118782; });
(void)({ const Value t118783 = get(a2_55105, NM(114), SITE(80784)); set(b_55106, NM(114), t118783, SITE(80785)); t118783; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t118784 = true; set(b_55106, NM(928), Value(t118784), SITE(80786)); t118784; });
co_return undefined;
}
Value w8505(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8505(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36030
Value w8540(const Call& c) { (void)c;   const Value q2_55195 = c.fn->held_()[0]; const Value S37_55186 = c.fn->held_()[1];   
return ({ const Value t119545 = ({ const Value t119544 = ({ const Value t119542 = q2_55195; ({ const Value t119543[] = {Value(function(w8541, "", 1, {}, 2))}; invoke(t119542, NM(304), SITE(81296), t119543, uint32_t(1)); }); }); truthy(t119544) ? t119544 : get(get(S37_55186, NM(939), SITE(81297)), NM(787), SITE(81298)); }); truthy(t119545) ? t119545 : Value(less(get(get(S37_55186, NM(939), SITE(81299)), NM(947), SITE(81300)), Value(0.6), 1)); });
}
// function 37118
Value w8589(const Call& c) { (void)c;   const Value R3_55363 = c.fn->held_()[0];   
return Value(less(get(R3_55363, NM(371), SITE(81893)), Value(0.05), 0));
}
// into 37469
static Sleeper g8636(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value L3_55500 = c.fn->held_()[0]; const Value g_55499 = c.fn->held_()[1]; Value a2_55507 = c[0]; Value t120799 = c[1]; if (t120799.undef()) t120799 = Value(0.0); Value seat3_55508 = t120799; 
(void)(co_await Each{({ const Value t120800 = a2_55507; ({ const Value t120801[] = {Value(({ Value t120802 = add(get(self, NM(7), SITE(82284)), Value(0.3)); (num(t120802) - (num(seat3_55508) * 0.9)); })), ({ Value t120803 = get(self, NM(84), SITE(82285)); add(t120803, Value((num(seat3_55508) * 0.05))); })}; invoke(t120800, NM(918), SITE(82286), t120801, uint32_t(2)); }); })});
(void)({ const Value t120804 = L3_55500; ({ const Value t120805[] = {(truthy(({ const Value t120806 = L3_55500; ({ const Value t120807[] = {Value(0.5)}; invoke(t120806, NM(221), SITE(82287), t120807, uint32_t(1)); }); })) ? TX(1066) : TX(1165)), Value((-14.0)), self}; invoke(t120804, NM(902), SITE(82288), t120805, uint32_t(3)); }); });
(void)({ const bool t120808 = true; set(a2_55507, NM(928), Value(t120808), SITE(82289)); t120808; });
if (!truthy(seat3_55508)) {
(void)({ const bool t120809 = true; set(g_55499, NM(960), Value(t120809), SITE(82290)); t120809; });
}
co_return undefined;
}
Value w8636(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8636(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38040
Value w8739(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55849 = c.fn->held_()[0];  Value q2_55851 = c[0]; 
return ({ const Value t121828 = K_55849; ({ const Value t121829[] = {({ const Value t121830 = K_55849; ({ const Value t121831[] = {({ const Value t121832[] = {q2_55851}; call(G.hx4_1167, undefined, t121832, uint32_t(1)); })}; invoke(t121830, NM(872), SITE(83262), t121831, uint32_t(1)); }); })}; invoke(t121828, NM(233), SITE(83263), t121829, uint32_t(1)); }); });
}
// f3 44614
Value f8958(Value r_57093, double e_57094, Box* l_57089, double t_57091, Value R3_57086) { 
return ({ const Value t124282 = l_57089->v; ({ const Value t124283[] = {listed({Value((num(r_57093) * std::cos((t_57091 + (e_57094 / num(R3_57086)))))), Value((num(r_57093) * std::sin((t_57091 + (e_57094 / num(R3_57086))))))})}; invoke(t124282, NM(2), SITE(84839), t124283, uint32_t(1)); }); });
}
// hung 46105
Value w9015(const Call& c) { Globals& G = *now_; (void)c;      
return G.hung_1569;
}
// engine 46146
Value w9051(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_6150;
}
// bell2 47712
Value w9257(const Call& c) { (void)c;     Value x_58299 = c[0]; const Value t126254 = listOf(c[1]); Value m3_58300 = element(t126254, 0.0); Value w_58301 = element(t126254, 1.0); 
return Value(std::exp((-Jpow(((num(x_58299) - num(m3_58300)) / num(w_58301)), 2.0))));
}
// get 47923
Value w9273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_58361 = c[0]; Value kind3_58362 = c[1]; Value cw_58363 = c[2]; Value ch2_58364 = c[3]; Value seed2_58365 = c[4]; Value p_58366 = c[5]; Value seen2_58367 = c[6]; Value light4_58368 = c[7]; Value order3_58369 = c[8]; 
Value make6_58370 = Value(function(w9274, "make6", 2, {kind3_58362, cw_58363, ch2_58364, seed2_58365, p_58366, self}, 2));
Value q2_58371 = ({ const Value t126410 = ({ const Value t126407 = get(self, NM(440), SITE(85614)); ({ const Value t126408[] = {key7_58361}; invoke(t126407, NM(176), SITE(85615), t126408, uint32_t(1)); }); }); truthy(t126410) ? t126410 : ({ const Value t126409[] = {key7_58361, Value(0.0)}; call(make6_58370, undefined, t126409, uint32_t(2)); }); });
bool other2_58372 = ((((num(get(q2_58371, NM(619), SITE(85616))) / num(cw_58363)) < 0.6) || ((num(get(q2_58371, NM(619), SITE(85617))) / num(cw_58363)) > 2.2)) || !!truthy(({ const Value t126412 = get(q2_58371, NM(221), SITE(85618)); !truthy(t126412) ? t126412 : Value(({ Value t126411 = get(get(q2_58371, NM(221), SITE(85619)), NM(1139), SITE(85620)); !equal(t126411, get(p_58366, NM(1139), SITE(85621))); })); })));
if ((other2_58372 && !truthy(get(q2_58371, NM(675), SITE(85622))))) {
{
(void)({ const Value t126413 = self; ({ const Value t126414[] = {key7_58361, q2_58371}; invoke(t126413, NM(913), SITE(85623), t126414, uint32_t(2)); }); });
(void)(q2_58371 = ({ const Value t126415[] = {key7_58361, Value(0.0)}; call(make6_58370, undefined, t126415, uint32_t(2)); }));
}
} else {
if (other2_58372) {
{
Value e_58376 = get(q2_58371, NM(494), SITE(85624));
if (truthy(({ const Value t126419 = e_58376; !truthy(t126419) ? t126419 : ({ const bool t126418 = (!equal(get(e_58376, NM(619), SITE(85625)), cw_58363) && (((num(get(e_58376, NM(619), SITE(85626))) / num(cw_58363)) < 0.6) || ((num(get(e_58376, NM(619), SITE(85627))) / num(cw_58363)) > 2.2))); t126418 ? Value(t126418) : ({ const Value t126417 = get(e_58376, NM(221), SITE(85628)); !truthy(t126417) ? t126417 : Value(({ Value t126416 = get(get(e_58376, NM(221), SITE(85629)), NM(1139), SITE(85630)); !equal(t126416, get(p_58366, NM(1139), SITE(85631))); })); }); }); }))) {
{
(void)({ const Value t126420 = self; ({ const Value t126421[] = {get(e_58376, NM(193), SITE(85632)), e_58376}; invoke(t126420, NM(913), SITE(85633), t126421, uint32_t(2)); }); });
(void)({ const Value t126422 = null; set(q2_58371, NM(494), t126422, SITE(85634)); t126422; });
}
}
Value m3_58377 = ({ const Value t126424 = q2_58371; Value t126423 = get(t126424, NM(494), SITE(85635)); if (!truthy(t126423)) { t126423 = ({ const Value t126425[] = {add(TX(1752), key7_58361), get(q2_58371, NM(2645), SITE(85637))}; call(make6_58370, undefined, t126425, uint32_t(2)); }); set(t126424, NM(494), t126423, SITE(85636)); } t126423; });
if (truthy(({ const Value t126426 = self; ({ const Value t126427[] = {m3_58377, seen2_58367, light4_58368, Value(0.4)}; invoke(t126426, NM(517), SITE(85638), t126427, uint32_t(4)); }); }))) {
{
(void)({ const Value t126428 = get(self, NM(440), SITE(85639)); ({ const Value t126429[] = {get(m3_58377, NM(193), SITE(85640))}; invoke(t126428, NM(496), SITE(85641), t126429, uint32_t(1)); }); });
(void)({ const Value t126430 = key7_58361; set(m3_58377, NM(193), t126430, SITE(85642)); t126430; });
(void)({ const Value t126431 = get(self, NM(440), SITE(85643)); ({ const Value t126432[] = {key7_58361, m3_58377}; invoke(t126431, NM(179), SITE(85644), t126432, uint32_t(2)); }); });
(void)({ const Value t126433 = null; set(q2_58371, NM(494), t126433, SITE(85645)); t126433; });
if (truthy(get(q2_58371, NM(1205), SITE(85646)))) {
{
(void)({ const Value t126434 = self; ({ const Value t126435[] = {get(q2_58371, NM(1205), SITE(85647))}; invoke(t126434, NM(470), SITE(85648), t126435, uint32_t(1)); }); });
(void)({ const Value t126436 = null; set(q2_58371, NM(1205), t126436, SITE(85649)); t126436; });
}
}
(void)({ const Value t126437 = q2_58371; set(m3_58377, NM(1205), t126437, SITE(85650)); t126437; });
(void)(q2_58371 = m3_58377);
}
}
}
} else {
if (truthy(get(q2_58371, NM(494), SITE(85651)))) {
{
(void)({ const Value t126438 = self; ({ const Value t126439[] = {get(get(q2_58371, NM(494), SITE(85652)), NM(193), SITE(85653)), get(q2_58371, NM(494), SITE(85654))}; invoke(t126438, NM(913), SITE(85655), t126439, uint32_t(2)); }); });
(void)({ const Value t126440 = null; set(q2_58371, NM(494), t126440, SITE(85656)); t126440; });
}
}
}
}
return ({ const Value t126441 = self; ({ const Value t126442[] = {q2_58371, seen2_58367, light4_58368, order3_58369}; invoke(t126441, NM(517), SITE(85657), t126442, uint32_t(4)); }); });
}
// tick 49923
Value w9396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58993 = c[0]; Value here3_58994 = c[1]; 
(void)({ const Value t128811 = ({ Value t128810 = ({ const Value t128807 = get(self, NM(1755), SITE(87741)); truthy(t128807) ? t128807 : Value(0.0); }); add(t128810, Value((num(dt_58993) * num(({ const Value t128808[] = {Value(0.45), Value(1.35), ({ const Value t128809[] = {get(here3_58994, NM(103), SITE(87742)), Value(0.1), Value(0.85)}; call(G.ease_223, undefined, t128809, uint32_t(3)); })}; call(G.mix3_221, undefined, t128808, uint32_t(3)); }))))); }); set(self, NM(1755), t128811, SITE(87743)); t128811; });
return undefined;
}
// function 52038
Value w9600(const Call& c) { (void)c;   const Value s2_60396 = c.fn->held_()[0];  Value p2_60398 = c[0]; 
return f1784(p2_60398, s2_60396);
}
// function 52106
Value w9623(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_60472 = c.fn->held_()[0]; const Value t_60473 = c.fn->held_()[1]; const bool late3_60464 = truthy(c.fn->held_()[2]);  Value p3_60474 = c[0]; 
(void)({ const Value t131849 = p3_60474; ({ const Value t131850[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f9621(c2_60472, TX(7193), late3_60464), G.INK4_1558, Value(0.008)}; invoke(t131849, NM(221), SITE(90003), t131850, uint32_t(4)); }); });
(void)({ const Value t131851 = p3_60474; ({ const Value t131852[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f9621(TX(7194), TX(7195), late3_60464), G.INK4_1558, Value(0.008)}; invoke(t131851, NM(221), SITE(90004), t131852, uint32_t(4)); }); });
if (truthy(t_60473)) {
(void)({ const Value t131853 = p3_60474; ({ const Value t131854[] = {t_60473, Value(0.0), Value(0.1), Value(0.15), TX(7196)}; invoke(t131853, NM(122), SITE(90005), t131854, uint32_t(5)); }); });
}
return undefined;
}
// palm 59293
Value w9805(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61401 = c[0]; Value a2_61402 = c[1]; Value b_61403 = c[2]; Value h4_61404 = c[3]; Value t133682 = c[4]; if (t133682.undef()) t133682 = Value(0.0); Value n3_61405 = t133682; 
double lean5_61406 = ((num(({ const Value t133683[] = {n3_61405, Value(71.0)}; call(G.hash_224, undefined, t133683, uint32_t(2)); })) - 0.5) * 0.5); Value X_61407 = add(a2_61402, Value(lean5_61406)); Value Y_61408 = add(b_61403, h4_61404); bool near13_61409 = less(get(P14_61401, NM(235), SITE(91176)), Value(3.0), 1); Value bark2_61410 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t133684 = P14_61401; ({ const Value t133685[] = {listed({listed({Value((num(a2_61402) - 0.27)), b_61403}), listed({Value((num(add(a2_61402, Value((lean5_61406 * 0.5)))) - 0.19)), add(b_61403, Value((num(h4_61404) * 0.5)))}), listed({Value((num(X_61407) - 0.17)), Y_61408}), listed({add(X_61407, Value(0.17)), Y_61408}), listed({add(add(a2_61402, Value((lean5_61406 * 0.5))), Value(0.19)), add(b_61403, Value((num(h4_61404) * 0.5)))}), listed({add(a2_61402, Value(0.27)), b_61403})}), bark2_61410, Value(near13_61409)}; invoke(t133684, NM(245), SITE(91177), t133685, uint32_t(3)); }); });
if (less(get(P14_61401, NM(235), SITE(91178)), Value(9.0), 1)) {
(void)({ const Value t133686 = P14_61401; ({ const Value t133687[] = {({ const Value t133688 = global(NM(154), SITE(91179)); ({ const Value t133689[] = {made(SHAPE(11), {Value(double(i32((num(h4_61404) * 2.2)) | i32(0.0)))}), Value(function(w9806, "", 2, {h4_61404, a2_61402, Value(lean5_61406), b_61403}, 2))}; invoke(t133688, NM(100), SITE(91180), t133689, uint32_t(2)); }); }), ({ const Value t133690 = get(P14_61401, NM(988), SITE(91181)); ({ const Value t133691[] = {G.BLACK2_393, Value(0.28)}; invoke(t133690, NM(233), SITE(91182), t133691, uint32_t(2)); }); }), Value(0.8)}; invoke(t133686, NM(246), SITE(91183), t133687, uint32_t(3)); }); });
}

{ double e_61428 = 0.0;
for (; (e_61428 < 8.0); (e_61428 = (e_61428 + 1.0))) {
(void)({ double t133696 = ((-0.2) + ((1.4 * ({ double t133694 = e_61428; (t133694 + (0.5 * num(({ const Value t133693[] = {n3_61405, Value(e_61428), Value(3.0)}; call(G.hash_224, undefined, t133693, uint32_t(3)); })))); })) / 7.5)); double t133697 = (1.7 + (0.35 * num(({ const Value t133695[] = {n3_61405, Value(e_61428)}; call(G.hash_224, undefined, t133695, uint32_t(2)); })))); f9807(t133696, t133697, listed({Value(58.0), Value(84.0), Value(50.0)}), X_61407, Y_61408, P14_61401); });
} }
(void)({ const Value t133698 = P14_61401; ({ const Value t133699[] = {listed({listed({Value((num(X_61407) - 0.18)), Value((num(Y_61408) - 1.05))}), listed({Value((num(X_61407) - 0.42)), Value((num(Y_61408) - 0.3))}), listed({Value((num(X_61407) - 0.3)), add(Y_61408, Value(0.12))}), listed({add(X_61407, Value(0.3)), add(Y_61408, Value(0.12))}), listed({add(X_61407, Value(0.42)), Value((num(Y_61408) - 0.3))}), listed({add(X_61407, Value(0.18)), Value((num(Y_61408) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near13_61409)}; invoke(t133698, NM(245), SITE(91184), t133699, uint32_t(3)); }); });
{ double e_61429 = 0.0;
for (; (e_61429 < 9.0); (e_61429 = (e_61429 + 1.0))) {
(void)({ double t133704 = ((-0.12) + ((1.24 * ({ double t133702 = e_61429; (t133702 + (0.5 * num(({ const Value t133701[] = {n3_61405, Value(e_61429), Value(4.0)}; call(G.hash_224, undefined, t133701, uint32_t(3)); })))); })) / 8.5)); double t133705 = (1.9 + (0.4 * num(({ const Value t133703[] = {n3_61405, Value(e_61429), Value(1.0)}; call(G.hash_224, undefined, t133703, uint32_t(3)); })))); f9807(t133704, t133705, listed({Value(78.0), Value(108.0), Value(62.0)}), X_61407, Y_61408, P14_61401); });
} }
return undefined;
}
// function 59719
Value w9840(const Call& c) { Globals& G = *now_; (void)c;   const Value d_61686 = c.fn->held_()[0]; const Value i_61671 = c.fn->held_()[1]; const double deep4_61691 = num(c.fn->held_()[2]); const double h4_61680 = num(c.fn->held_()[3]);  const Value t134552 = listOf(c[0]); Value x_61703 = element(t134552, 0.0); Value y_61704 = element(t134552, 1.0); Value e_61705 = c[1]; 
return listed({add(x_61703, Value(({ double t134554 = (num(d_61686) * 4.0); (t134554 * (num(({ const Value t134553[] = {get(i_61671, NM(106), SITE(91660)), e_61705, add(d_61686, Value(11.0))}; call(G.hash_224, undefined, t134553, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_61704) - ((deep4_61691 * (0.25 + (0.9 * num(({ const Value t134555[] = {get(i_61671, NM(106), SITE(91661)), e_61705, add(d_61686, Value(12.0))}; call(G.hash_224, undefined, t134555, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_61704))) / h4_61680)))), Jmin(num(y_61704), (-20.0))))});
}
// function 60111
Value w9868(const Call& c) { (void)c;   const Value K_61928 = c.fn->held_()[0]; const Value mat5_61934 = c.fn->held_()[1]; const Value css12_61930 = c.fn->held_()[2]; const Value mixc16_61931 = c.fn->held_()[3]; const Value z_61929 = c.fn->held_()[4]; const Value L3_61932 = c.fn->held_()[5]; const double dark5_61933 = num(c.fn->held_()[6]);  Value q2_61937 = c[0]; 
return (less(get(K_61928, NM(332), SITE(92078)), Value(0.3), 1) ? f9867(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_61930, mixc16_61931, K_61928, z_61929, L3_61932, dark5_61933) : ({ const Value t135186[] = {({ const Value t135187[] = {({ const Value t135188 = K_61928; ({ const Value t135189[] = {z_61929, ({ const Value t135190 = L3_61932; ({ const Value t135191[] = {q2_61937}; invoke(t135190, NM(377), SITE(92075), t135191, uint32_t(1)); }); })}; invoke(t135188, NM(284), SITE(92076), t135189, uint32_t(2)); }); }), get(L3_61932, NM(78), SITE(92077)), Value(dark5_61933)}; call(mixc16_61931, undefined, t135187, uint32_t(3)); })}; call(css12_61930, undefined, t135186, uint32_t(1)); }));
}
// snow 60478
Value w9918(const Call& c) { (void)c;     Value e_62156 = c[0]; 
return Value((less(get(e_62156, NM(332), SITE(92466)), Value(0.5), 1) && less(get(e_62156, NM(203), SITE(92467)), Value(0.6), 0)));
}
// function 60563
Value w9938(const Call& c) { (void)c;   const Value c2_62246 = c.fn->held_()[0]; const double h4_62247 = num(c.fn->held_()[1]); const double full_62248 = num(c.fn->held_()[2]);  Value p_62249 = c[0]; Value e_62250 = c[1]; 
return ({ const Value t135926 = c2_62246; const Value t135927 = element(t135926, (truthy(e_62250) ? TX(102) : TX(103))); ({ const Value t135928[] = {get(p_62249, NM(7), SITE(92548)), Value(({ Value t135929 = get(p_62249, NM(8), SITE(92549)); (num(t135929) - ((h4_62247 * (0.8 + (0.4 * num(get(p_62249, NM(182), SITE(92550)))))) * (0.4 + (0.6 * full_62248)))); }))}; call(t135927, t135926, t135928, uint32_t(2)); }); });
}
// function 61097
Value w9994(const Call& c) { (void)c;     Value e_62442 = c[0]; 
return Value(less(get(get(e_62442, NM(120), SITE(92772)), NM(40), SITE(92773)), Value(1700.0), 0));
}
// species 61685
Value w10061(const Call& c) { (void)c;     Value r_62767 = c[0]; Value d_62768 = c[1]; Value H6_62769 = c[2]; 
return (less(r_62767, Value(0.45), 0) ? listed({TX(105), Value(12.0), Value(24.0)}) : (less(r_62767, Value(0.58), 0) ? listed({TX(1774), Value(12.0), Value(22.0)}) : (less(r_62767, Value(0.86), 0) ? listed({TX(82), Value(8.0), Value(15.0)}) : listed({TX(88), Value(1.2), Value(3.0)}))));
}
// P24 62047
Value w10086(const Call& c) { (void)c;     Value t_62841 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_62841 : ({ const Value t137144[] = {t_62841}; construct(global(NM(369), SITE(93302)), t137144, uint32_t(1)); }));
}
// roadrunner 63338
Value w10200(const Call& c) { Globals& G = *now_; (void)c;     Value K_63486 = c[0]; Value q2_63487 = c[1]; Value T4_63488 = c[2]; 
double span7_63489 = 60.0; double u_63490 = Jmod(num(({ double t139027 = (num(get(K_63486, NM(123), SITE(94459))) * 0.08); add(Value(t139027), ({ const Value t139025 = T4_63488; ({ const Value t139026[] = {Value(1.0)}; invoke(t139025, NM(126), SITE(94460), t139026, uint32_t(1)); }); })); })), 2.0); double a2_63491 = ((u_63490 < 1.0) ? u_63490 : (2.0 - u_63490)); double s2_63492 = ({ double t139030 = (num(({ const Value t139028[] = {Value(a2_63491), Value(0.1), Value(0.38)}; call(G.ease_223, undefined, t139028, uint32_t(3)); })) * 0.5); (t139030 + (num(({ const Value t139029[] = {Value(a2_63491), Value(0.6), Value(0.9)}; call(G.ease_223, undefined, t139029, uint32_t(3)); })) * 0.5)); }); bool run9_63493 = (((a2_63491 > 0.1) && (a2_63491 < 0.38)) || ((a2_63491 > 0.6) && (a2_63491 < 0.9))); double dir_63494 = ((u_63490 < 1.0) ? 1.0 : (-1.0)); Value X_63495 = add(get(q2_63487, NM(77), SITE(94461)), Value(((s2_63492 - 0.5) * span7_63489)));
(void)({ const Value t139031 = K_63486; ({ const Value t139032[] = {TX(777), X_63495, get(q2_63487, NM(108), SITE(94462)), made(SHAPE(399), {Value(dir_63494), (run9_63493 ? Value((((s2_63492 * span7_63489) / 0.22) * M_PI)) : ({ 0.0; undefined; })), TX(7477), Value(0.0)})}; invoke(t139031, NM(946), SITE(94463), t139032, uint32_t(4)); }); });
if ((run9_63493 && less(get(get(K_63486, NM(120), SITE(94464)), NM(488), SITE(94465)), Value(0.2), 0))) {
(void)({ const Value t139033 = K_63486; ({ const Value t139034[] = {Value((num(X_63495) - (dir_63494 * 0.4))), get(get(K_63486, NM(119), SITE(94466)), NM(40), SITE(94467)), get(q2_63487, NM(108), SITE(94468)), Value(dir_63494), Value(5.0), Value(6.0), Value(0.5), Value(0.3), Value(8.6)}; invoke(t139033, NM(665), SITE(94469), t139034, uint32_t(9)); }); });
}
return undefined;
}
// slickrock 63854
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value X_63789 = c[0]; Value z_63790 = c[1]; Value base10_63791 = c[2]; Value k_63792 = c[3]; Value sd_63793 = c[4]; 
double off3_63794 = Jmax(0.0, (num(z_63790) - 36.0)); Value q2_63795 = ({ const Value t139815[] = {sd_63793, add(Value(1440.0), k_63792), Value((num(X_63789) / ((num(z_63790) * 0.16) + 50.0)))}; call(G.noise_225, undefined, t139815, uint32_t(3)); }); Value R3_63796 = ({ const Value t139816[] = {sd_63793, add(Value(1430.0), k_63792), Value((num(X_63789) / ((num(z_63790) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t139816, uint32_t(3)); });
if (less(z_63790, Value(400.0), 0)) {
return Value(({ Value t139819 = ({ Value t139817 = add(base10_63791, Value((off3_63794 * (0.012 + (0.03 * num(R3_63796)))))); add(t139817, Value(((0.6 + (off3_63794 * 0.012)) * num(q2_63795)))); }); (num(t139819) - (1.6 * num(({ const Value t139818[] = {Value(off3_63794), Value(0.0), Value(30.0)}; call(G.ease_223, undefined, t139818, uint32_t(3)); })))); }));
}
Value H6_63797 = ({ const Value t139820 = element(G.WALL_1949, z_63790); !t139820.none() ? t139820 : Value((less(z_63790, Value(700.0), 0) ? 17.0 : (less(z_63790, Value(1300.0), 0) ? 40.0 : (less(z_63790, Value(2600.0), 0) ? 92.0 : (less(z_63790, Value(5000.0), 0) ? 170.0 : (less(z_63790, Value(9000.0), 0) ? 260.0 : (less(z_63790, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_63798 = ({ const Value t139821[] = {sd_63793, X_63789, z_63790}; call(G.mesa2_1948, undefined, t139821, uint32_t(3)); }); double up6_63799 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t139822[] = {sd_63793, add(Value(1764.0), k_63792), Value((num(X_63789) / ((num(z_63790) * 0.7) + 200.0)))}; call(G.noise_225, undefined, t139822, uint32_t(3)); })))));
return ({ Value t139828 = ({ Value t139825 = ({ Value t139824 = ({ Value t139823 = add(base10_63791, Value((off3_63794 * 0.01))); add(t139823, Value((6.0 * num(R3_63796)))); }); add(t139824, Value((1.6 * num(q2_63795)))); }); add(t139825, Value(((num(H6_63797) * num(M7_63798)) * up6_63799))); }); add(t139828, Value((({ double t139827 = (num(H6_63797) * 0.12); (t139827 * Jmax(0.0, num(({ const Value t139826[] = {sd_63793, add(Value(1766.0), k_63792), Value((num(X_63789) / ((num(z_63790) * 0.06) + 20.0)))}; call(G.noise_225, undefined, t139826, uint32_t(3)); })))); }) * num(M7_63798)))); });
}
// function 65942
Value w10408(const Call& c) { (void)c;   const double a2_64395 = num(c.fn->held_()[0]); const double b_64396 = num(c.fn->held_()[1]);  Value __64397 = c[0]; Value q2_64398 = c[1]; 
return listed({listed({Value(((a2_64395 + 1.0) + (num(q2_64398) * 1.4))), Value((b_64396 - 1.0))}), listed({Value(((a2_64395 + 1.0) + (num(q2_64398) * 1.4))), Value(((b_64396 + 5.4) + (num(q2_64398) * 0.34)))})});
}
// function 66805
Value w10481(const Call& c) { (void)c;     Value a2_64889 = c[0]; 
return listed({listed({Value((num(a2_64889) - 18.0)), Value((53.0 - ((num(a2_64889) - 10.0) * 0.3)))}), listed({a2_64889, Value((-6.0))})});
}
// function 67006
Value w10501(const Call& c) { Globals& G = *now_; (void)c;   const double a2_65026 = num(c.fn->held_()[0]); const double W8_65016 = num(c.fn->held_()[1]);  Value q2_65029 = c[0]; 
return listed({listed({Value((a2_65026 + ((num(q2_65029) * W8_65016) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * num(q2_65029)) / 6.0)))))}), listed({Value((a2_65026 + (W8_65016 * num(({ const Value t142727[] = {Value((num(q2_65029) / 6.0)), Value(0.3), Value(0.7)}; call(G.clamp4_220, undefined, t142727, uint32_t(3)); }))))), Value(3.0)})});
}
// dairy 67103
Value w10513(const Call& c) { Globals& G = *now_; (void)c;     Value K_65083 = c[0]; Value i_65084 = c[1]; Value T4_65085 = c[2]; 
Value P14_65086 = ({ const Value t142898[] = {K_65083, T4_65085, made(SHAPE(183), {Value((less(({ const Value t142899 = T4_65085; ({ const Value t142900[] = {Value(1.0)}; invoke(t142899, NM(126), SITE(96770), t142900, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142898, uint32_t(3)); });
{ double q2_65087 = 0.0;
for (; (q2_65087 < 2.0); (q2_65087 = (q2_65087 + 1.0))) {
{
double a2_65088 = ((-44.0) + (q2_65087 * 40.0));
(void)({ const Value t142902 = P14_65086; ({ const Value t142903[] = {Value(a2_65088), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t142902, NM(82), SITE(96771), t142903, uint32_t(5)); }); });
(void)({ const Value t142904 = P14_65086; ({ const Value t142905[] = {Value(a2_65088), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t142904, NM(82), SITE(96772), t142905, uint32_t(6)); }); });
(void)({ const Value t142906 = P14_65086; ({ const Value t142907[] = {({ const Value t142908 = global(NM(154), SITE(96773)); ({ const Value t142909[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w10514, "", 2, {Value(a2_65088)}, 2))}; invoke(t142908, NM(100), SITE(96774), t142909, uint32_t(2)); }); }), get(P14_65086, NM(239), SITE(96775)), Value(1.2)}; invoke(t142906, NM(246), SITE(96776), t142907, uint32_t(3)); }); });
(void)({ const Value t142910 = P14_65086; ({ const Value t142911[] = {listed({listed({Value((a2_65088 - 1.0)), Value(4.2)}), listed({Value((a2_65088 + 2.0)), Value(6.4)}), listed({Value((a2_65088 + 32.0)), Value(6.4)}), listed({Value((a2_65088 + 35.0)), Value(4.2)})}), ({ const Value t142912 = P14_65086; ({ const Value t142913[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t142912, NM(249), SITE(96777), t142913, uint32_t(1)); }); })}; invoke(t142910, NM(245), SITE(96778), t142911, uint32_t(2)); }); });
if (less(get(get(K_65083, NM(171), SITE(96779)), NM(203), SITE(96780)), Value(0.02), 1)) {
{ double e_65091 = 0.0;
for (; (e_65091 < 6.0); (e_65091 = (e_65091 + 1.0))) {
(void)({ const Value t142915 = P14_65086; ({ const Value t142916[] = {Value(((a2_65088 + 3.0) + (e_65091 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t142915, NM(257), SITE(96781), t142916, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t142917(listed({Value(34.0), Value(41.0)})); t142917.next();) { Value a2_65092 = t142917.now();
{
(void)({ const Value t142918 = P14_65086; ({ const Value t142919[] = {a2_65092, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t142918, NM(255), SITE(96782), t142919, uint32_t(5)); }); });
(void)({ const Value t142920 = P14_65086; ({ const Value t142921[] = {({ const Value t142922 = global(NM(154), SITE(96783)); ({ const Value t142923[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w10515, "", 2, {a2_65092}, 2))}; invoke(t142922, NM(100), SITE(96784), t142923, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t142920, NM(245), SITE(96785), t142921, uint32_t(2)); }); });
}
}
(void)({ const Value t142924 = K_65083; ({ const Value t142925[] = {({ Obj* t142926 = object(4); copyInto(t142926, i_65084); t142926->put(NM(77), Value((num(get(i_65084, NM(77), SITE(96786))) - 16.0))); t142926->put(NM(110), get(i_65084, NM(106), SITE(96787))); t142926->put(NM(126), get(T4_65085, NM(126), SITE(96788))); Value{t142926}; }), TX(6525), made(SHAPE(1233), {Value(10.0), Value(30.0), listed({listed({TX(7786), TX(7787)}), listed({TX(7787), TX(7786)})})})}; invoke(t142924, NM(1446), SITE(96789), t142925, uint32_t(3)); }); });
(void)({ const Value t142927 = P14_65086; ({ const Value t142928[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t142927, NM(246), SITE(96790), t142928, uint32_t(3)); }); });
return undefined;
}
// function 67218
Value w10531(const Call& c) { (void)c;   const Value q2_65172 = c.fn->held_()[0]; const Value K_65171 = c.fn->held_()[1];  Value X_65179 = c[0]; 
return (less(get(q2_65172, NM(108), SITE(96936)), Value(52.0), 0) ? ({ const Value t143102 = get(K_65171, NM(119), SITE(96931)); ({ const Value t143103[] = {X_65179}; invoke(t143102, NM(40), SITE(96932), t143103, uint32_t(1)); }); }) : ({ const Value t143104 = get(K_65171, NM(78), SITE(96933)); ({ const Value t143105[] = {X_65179, get(q2_65172, NM(108), SITE(96934))}; invoke(t143104, NM(53), SITE(96935), t143105, uint32_t(2)); }); }));
}
// sunkcar 67329
Value w10549(const Call& c) { Globals& G = *now_; (void)c;     Value K_65270 = c[0]; Value q2_65271 = c[1]; Value T4_65272 = c[2]; 
Value P14_65273 = f126(K_65270, T4_65272, made(SHAPE(183), {Value((less(({ const Value t143283 = T4_65272; ({ const Value t143284[] = {Value(1.0)}; invoke(t143283, NM(126), SITE(97050), t143284, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t143285 = get(K_65270, NM(128), SITE(97051)); invoke(t143285, NM(31), SITE(97052), nullptr, uint32_t(0)); });
(void)({ const Value t143286 = get(K_65270, NM(128), SITE(97053)); invoke(t143286, NM(159), SITE(97054), nullptr, uint32_t(0)); });
(void)({ const Value t143287 = get(K_65270, NM(128), SITE(97055)); ({ const Value t143288[] = {Value((num(get(T4_65272, NM(7), SITE(97056))) - 90.0)), Value((num(get(T4_65272, NM(8), SITE(97057))) - 200.0)), Value(180.0), Value(201.0)}; invoke(t143287, NM(214), SITE(97058), t143288, uint32_t(4)); }); });
(void)({ const Value t143289 = get(K_65270, NM(128), SITE(97059)); invoke(t143289, NM(290), SITE(97060), nullptr, uint32_t(0)); });
(void)({ const Value t143290 = get(K_65270, NM(128), SITE(97061)); ({ const Value t143291[] = {get(T4_65272, NM(7), SITE(97062)), get(T4_65272, NM(8), SITE(97063))}; invoke(t143290, NM(180), SITE(97064), t143291, uint32_t(2)); }); });
(void)({ const Value t143292 = get(K_65270, NM(128), SITE(97065)); ({ const Value t143293[] = {Value((0.16 * num(get(P14_65273, NM(114), SITE(97066)))))}; invoke(t143292, NM(556), SITE(97067), t143293, uint32_t(1)); }); });
(void)({ const Value t143294 = get(K_65270, NM(128), SITE(97068)); ({ const Value t143295[] = {Value((-num(get(T4_65272, NM(7), SITE(97069))))), Value((-num(get(T4_65272, NM(8), SITE(97070)))))}; invoke(t143294, NM(180), SITE(97071), t143295, uint32_t(2)); }); });
(void)({ const Value t143296 = P14_65273; ({ const Value t143297[] = {listed({listed({Value((-2.5)), Value((-0.6))}), listed({Value((-2.4)), Value(0.5)}), listed({Value((-1.4)), Value(0.62)}), listed({Value((-1.0)), Value(1.2)}), listed({Value(0.9), Value(1.16)}), listed({Value(1.3), Value(0.55)}), listed({Value(2.5), Value(0.3)}), listed({Value(2.5), Value((-0.6))})}), listed({Value(150.0), Value(96.0), Value(70.0)})}; invoke(t143296, NM(245), SITE(97072), t143297, uint32_t(2)); }); });
(void)({ const Value t143298 = P14_65273; ({ const Value t143299[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value((-0.7)), Value(1.05)}), listed({Value(0.7), Value(1.02)}), listed({Value(0.96), Value(0.58)})}), listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t143298, NM(245), SITE(97073), t143299, uint32_t(2)); }); });
(void)({ const Value t143300 = get(K_65270, NM(128), SITE(97074)); invoke(t143300, NM(38), SITE(97075), nullptr, uint32_t(0)); });
(void)({ const Value t143301 = P14_65273; ({ const Value t143302[] = {listed({listed({listed({Value((-3.0)), Value(0.02)}), listed({Value(3.0), Value(0.02)})})}), ({ const Value t143303 = K_65270; ({ const Value t143304[] = {({ const Value t143305 = K_65270; ({ const Value t143306[] = {get(get(K_65270, NM(171), SITE(97076)), NM(78), SITE(97077)), G.WHITE2_391, Value((0.3 * num(get(get(K_65270, NM(171), SITE(97078)), NM(263), SITE(97079)))))}; invoke(t143305, NM(234), SITE(97080), t143306, uint32_t(3)); }); }), Value(0.5)}; invoke(t143303, NM(233), SITE(97081), t143304, uint32_t(2)); }); }), Value(1.4)}; invoke(t143301, NM(246), SITE(97082), t143302, uint32_t(3)); }); });
return undefined;
}
// function 67835
Value w10601(const Call& c) { (void)c;     Value a2_65561 = c[0]; 
return listed({listed({a2_65561, Value(0.0)}), listed({Value((num(a2_65561) - 0.1)), Value(1.3)})});
}
// sheepdrive 67910
Value w10611(const Call& c) { Globals& G = *now_; (void)c;     Value K_65615 = c[0]; Value q2_65616 = c[1]; Value T4_65617 = c[2]; 
Value g_65618 = ({ const Value t144151[] = {K_65615, Value(90.0), Value(1.0), Value((num(({ const Value t144152 = T4_65617; ({ const Value t144153[] = {Value(1.0)}; invoke(t144152, NM(126), SITE(97599), t144153, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t144151, uint32_t(4)); }); Value d_65619 = ({ const Value t144154 = get(g_65618, NM(114), SITE(97600)); truthy(t144154) ? t144154 : Value(1.0); });
{ double e_65620 = 0.0;
for (; (e_65620 < 16.0); (e_65620 = (e_65620 + 1.0))) {
(void)({ const Value t144156 = K_65615; ({ const Value t144157[] = {TX(1235), Value(({ Value t144161 = ({ Value t144158 = get(q2_65616, NM(77), SITE(97601)); add(t144158, get(g_65618, NM(7), SITE(97602))); }); (num(t144161) - (num(d_65619) * ({ double t144160 = (e_65620 * 1.15); (t144160 + (num(({ const Value t144159[] = {get(q2_65616, NM(110), SITE(97603)), Value(e_65620)}; call(G.hash_224, undefined, t144159, uint32_t(2)); })) * 0.8)); }))); })), ({ Value t144163 = get(q2_65616, NM(108), SITE(97604)); add(t144163, Value((num(({ const Value t144162[] = {get(q2_65616, NM(110), SITE(97605)), Value(e_65620), Value(2.0)}; call(G.hash_224, undefined, t144162, uint32_t(3)); })) * 2.4))); }), made(SHAPE(428), {d_65619, Value(({ double t144164 = (num(get(K_65615, NM(123), SITE(97606))) * 4.0); (t144164 + (e_65620 * 1.7)); })), (truthy(Jmod(e_65620, 9.0)) ? TX(7836) : TX(634)), TX(7837)})}; invoke(t144156, NM(946), SITE(97607), t144157, uint32_t(4)); }); });
} }
(void)({ const Value t144165 = K_65615; ({ const Value t144166[] = {TX(513), Value(({ Value t144168 = ({ Value t144167 = get(q2_65616, NM(77), SITE(97608)); add(t144167, get(g_65618, NM(7), SITE(97609))); }); (num(t144168) - (num(d_65619) * 20.6)); })), get(q2_65616, NM(108), SITE(97610)), made(SHAPE(428), {d_65619, Value((num(get(K_65615, NM(123), SITE(97611))) * 7.0)), TX(7838), TX(7830)})}; invoke(t144165, NM(946), SITE(97612), t144166, uint32_t(4)); }); });
(void)f2555(K_65615, q2_65616, ({ Value t144169 = get(g_65618, NM(7), SITE(97613)); (num(t144169) - (num(d_65619) * 23.6)); }), d_65619, 1.0, T4_65617, MISSING);
return undefined;
}
// down 68451
Value w10681(const Call& c) { Globals& G = *now_; (void)c;     Value K_65986 = c[0]; Value P14_65987 = c[1]; Value t_65988 = c[2]; Value a2_65989 = c[3]; Value top2_65990 = c[4]; Value h4_65991 = c[5]; Value col_65992 = c[6]; Value t145015 = c[7]; if (t145015.undef()) t145015 = Value(1.0); Value on13_65993 = t145015; 
{ double e_65994 = 0.0;
for (; ({ double t145017 = e_65994; less(Value(t145017), lengthOf(t_65988, SITE(98147)), 0); }); (e_65994 = (e_65994 + 1.0))) {
(void)({ const Value t145018[] = {K_65986, P14_65987, element(t_65988, e_65994), a2_65989, Value((num(top2_65990) - (((e_65994 + 1.0) * num(h4_65991)) * 1.02))), h4_65991, col_65992, on13_65993}; call(G.neonText_1892, undefined, t145018, uint32_t(8)); });
} }
return undefined;
}
// species 69650
Value w10749(const Call& c) { (void)c;     Value r_66413 = c[0]; 
return (less(r_66413, Value(0.6), 0) ? listed({TX(7538), Value(0.8), Value(2.0)}) : (less(r_66413, Value(0.82), 0) ? listed({TX(7717), Value(2.0), Value(4.6)}) : listed({TX(7539), Value(0.8), Value(1.8)})));
}
// q2 71594
Value f11017(double a2_67757, double h4_67758, double x_67751, double d_67753, double k_67755, double b_67752) { 
return listed({Value((x_67751 + ((a2_67757 * d_67753) * k_67755))), Value((b_67752 + (h4_67758 * k_67755)))});
}
// function 72084
Value w11035(const Call& c) { (void)c;   const Value K_67823 = c.fn->held_()[0]; const Value i_67824 = c.fn->held_()[1]; const Value T4_67825 = c.fn->held_()[2]; const Value w_67826 = c.fn->held_()[3]; const double n3_67829 = num(c.fn->held_()[4]);  Value __67835 = c[0]; Value e_67836 = c[1]; 
return Value(({ Value t149780 = ({ const Value t149776 = K_67823; ({ const Value t149777[] = {({ const Value t149778 = get(K_67823, NM(78), SITE(101063)); ({ const Value t149779[] = {Value(f11034(e_67836, i_67824, w_67826, n3_67829)), get(i_67824, NM(108), SITE(101064))}; invoke(t149778, NM(53), SITE(101065), t149779, uint32_t(2)); }); }), get(i_67824, NM(108), SITE(101066))}; invoke(t149776, NM(297), SITE(101067), t149777, uint32_t(2)); }); }); (num(t149780) - num(get(T4_67825, NM(8), SITE(101068)))); }));
}
// P26 72781
Value w11132(const Call& c) { (void)c;     Value t_68133 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_68133 : ({ const Value t150659[] = {t_68133}; construct(global(NM(369), SITE(101590)), t150659, uint32_t(1)); }));
}
// bloom 72919
Value w11158(const Call& c) { Globals& G = *now_; (void)c;     Value P14_68241 = c[0]; Value s2_68242 = c[1]; Value x_68243 = c[2]; Value y_68244 = c[3]; Value rx_68245 = c[4]; Value ry_68246 = c[5]; Value a2_68247 = c[6]; Value b_68248 = c[7]; 
{ double e_68249 = 0.0;
for (; (e_68249 < 11.0); (e_68249 = (e_68249 + 1.0))) {
{
Value q2_68250 = ({ double t150852 = (e_68249 * 2.4); add(Value(t150852), ({ const Value t150851[] = {s2_68242, Value(e_68249)}; call(G.hash_224, undefined, t150851, uint32_t(2)); })); }); double d_68251 = std::sqrt(((e_68249 + 0.5) / 11.0)); double k_68252 = (0.24 + (0.14 * num(({ const Value t150853[] = {s2_68242, Value(e_68249), Value(3.0)}; call(G.hash_224, undefined, t150853, uint32_t(3)); }))));
(void)({ const Value t150854 = P14_68241; ({ const Value t150855[] = {({ const Value t150856[] = {add(s2_68242, Value(e_68249)), add(x_68243, Value((((std::cos(num(q2_68250)) * num(rx_68245)) * d_68251) * 0.86))), add(y_68244, Value((((std::sin(num(q2_68250)) * num(ry_68246)) * d_68251) * 0.86))), Value((num(rx_68245) * k_68252)), Value(((num(ry_68246) * k_68252) * 1.05)), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t150856, uint32_t(7)); }), (truthy(Jmod(e_68249, 3.0)) ? a2_68247 : b_68248), Value(false)}; invoke(t150854, NM(245), SITE(101717), t150855, uint32_t(3)); }); });
}
} }
return undefined;
}
// elephant 74806
Value w11270(const Call& c) { Globals& G = *now_; (void)c;     Value K_69197 = c[0]; Value q2_69198 = c[1]; Value T4_69199 = c[2]; 
double dir_69200 = (less(({ const Value t153557 = T4_69199; ({ const Value t153558[] = {Value(1.0)}; invoke(t153557, NM(126), SITE(103435), t153558, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69201 = (Jmod(({ double t153561 = (num(get(K_69197, NM(123), SITE(103436))) * 0.9); (t153561 + (num(({ const Value t153559 = T4_69199; ({ const Value t153560[] = {Value(2.0)}; invoke(t153559, NM(126), SITE(103437), t153560, uint32_t(1)); }); })) * 60.0)); }), 70.0) - 35.0); Value X_69202 = add(get(q2_69198, NM(77), SITE(103438)), Value((dir_69200 * u_69201))); const Value t153563 = listOf(({ const Value t153562[] = {K_69197, X_69202, get(q2_69198, NM(108), SITE(103439))}; call(G.foot4_2280, undefined, t153562, uint32_t(3)); })); Value x_69203 = element(t153563, 0.0); Value y_69204 = element(t153563, 1.0); Value m3_69205 = element(t153563, 2.0); Value P14_69206 = ({ const Value t153564[] = {K_69197, x_69203, y_69204, m3_69205, get(T4_69199, NM(239), SITE(103440)), Value(dir_69200)}; call(G.pen5_2238, undefined, t153564, uint32_t(6)); }); Value f3_69207 = get(T4_69199, NM(161), SITE(103441));
(void)({ const Value t153565 = K_69197; ({ const Value t153566[] = {TX(1041), X_69202, get(q2_69198, NM(108), SITE(103442)), made(SHAPE(1778), {Value(dir_69200), Value((u_69201 * 1.1)), Value((0.1 * std::sin((num(get(K_69197, NM(123), SITE(103443))) * 0.4)))), TX(8066), TX(8067), Value((num(get(K_69197, NM(123), SITE(103444))) * 0.9)), TX(8068)})}; invoke(t153565, NM(946), SITE(103445), t153566, uint32_t(4)); }); });
(void)({ const Value t153567 = P14_69206; ({ const Value t153568[] = {Value((-1.1)), Value(2.62), Value(1.3), Value(0.5), ({ const Value t153569[] = {listed({Value(150.0), Value(90.0), Value(60.0)})}; call(f3_69207, undefined, t153569, uint32_t(1)); })}; invoke(t153567, NM(82), SITE(103446), t153568, uint32_t(5)); }); });
{ double e_69208 = 0.0;
for (; (e_69208 < 5.0); (e_69208 = (e_69208 + 1.0))) {
(void)({ const Value t153571 = P14_69206; ({ const Value t153572[] = {listed({listed({Value(((-1.1) + (e_69208 * 0.26))), Value(3.1)}), listed({Value(((-1.0) + (e_69208 * 0.26))), Value(3.5), Value(((-0.8) + (e_69208 * 0.26))), Value(3.2)}), listed({Value(((-0.9) + (e_69208 * 0.26))), Value(3.1)})}), ({ const Value t153573[] = {listed({Value(186.0), Value(185.0), Value(114.0)})}; call(f3_69207, undefined, t153573, uint32_t(1)); })}; invoke(t153571, NM(481), SITE(103447), t153572, uint32_t(2)); }); });
} }
(void)({ const Value t153574 = P14_69206; ({ const Value t153575[] = {listed({listed({listed({Value(0.84), Value(2.66)}), listed({Value(1.17), Value(2.52)}), listed({Value(1.14), Value(2.24)})})}), ({ const Value t153576[] = {listed({Value(70.0), Value(70.0), Value(84.0)})}; call(f3_69207, undefined, t153576, uint32_t(1)); }), Value(Jmax(1.8, (0.15 * num(m3_69205))))}; invoke(t153574, NM(246), SITE(103448), t153575, uint32_t(3)); }); });
(void)({ const Value t153577 = P14_69206; ({ const Value t153578[] = {listed({listed({listed({Value(1.14), Value(2.26)}), listed({Value(1.12), Value(2.08)}), listed({Value(1.26), Value(2.04)})})}), ({ const Value t153579[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69207, undefined, t153579, uint32_t(1)); }), Value(Jmax(1.1, (0.08 * num(m3_69205))))}; invoke(t153577, NM(246), SITE(103449), t153578, uint32_t(3)); }); });
(void)({ const Value t153580 = P14_69206; ({ const Value t153581[] = {listed({listed({Value(0.62), Value(2.6)}), listed({Value(0.68), Value(3.16)}), listed({Value(0.98), Value(3.16)}), listed({Value(1.04), Value(2.6)})}), ({ const Value t153582[] = {listed({Value(92.0), Value(116.0), Value(150.0)})}; call(f3_69207, undefined, t153582, uint32_t(1)); })}; invoke(t153580, NM(245), SITE(103450), t153581, uint32_t(2)); }); });
(void)({ const Value t153583 = P14_69206; ({ const Value t153584[] = {Value(0.86), Value(3.32), Value(0.13), ({ const Value t153585[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69207, undefined, t153585, uint32_t(1)); })}; invoke(t153583, NM(231), SITE(103451), t153584, uint32_t(4)); }); });
(void)({ const Value t153586[] = {K_69197, ({ const Value t153587 = P14_69206; ({ const Value t153588[] = {Value(0.86)}; invoke(t153587, NM(83), SITE(103452), t153588, uint32_t(1)); }); }), y_69204, m3_69205, Value(3.44), Value(0.26)}; call(G.cone4_2279, undefined, t153586, uint32_t(6)); });
return undefined;
}
// longtails 76187
Value w11334(const Call& c) { Globals& G = *now_; (void)c;     Value K_69628 = c[0]; Value i_69629 = c[1]; Value T4_69630 = c[2]; 
const Value t154688 = T4_69630; needObject(t154688); Value r_69631 = get(t154688, NM(126), SITE(104198)); const Value t154689 = K_69628; needObject(t154689); Value c2_69632 = get(t154689, NM(128), SITE(104199)); double n3_69633 = (3.0 + double(i32((num(({ const Value t154690[] = {Value(1.0)}; call(r_69631, undefined, t154690, uint32_t(1)); })) * 3.0)) | i32(0.0)));
{ double j_69634 = 0.0;
for (; (j_69634 < n3_69633); (j_69634 = (j_69634 + 1.0))) {
{
Value z_69635 = ({ Value t154692 = get(i_69629, NM(108), SITE(104200)); add(t154692, Value((Jmod(j_69634, 2.0) * 9.0))); }); double m3_69636 = ({ Value t154693 = get(K_69628, NM(181), SITE(104201)); (num(t154693) / num(add(z_69635, get(K_69628, NM(285), SITE(104202))))); }); Value P14_69637 = ({ const Value t154694[] = {K_69628, ({ const Value t154695 = K_69628; ({ const Value t154696[] = {({ Value t154697 = get(i_69629, NM(77), SITE(104203)); add(t154697, Value(((j_69634 - (n3_69633 / 2.0)) * 12.5))); }), z_69635}; invoke(t154695, NM(296), SITE(104204), t154696, uint32_t(2)); }); }), ({ Value t154701 = ({ const Value t154698 = K_69628; ({ const Value t154699[] = {Value(0.0), z_69635}; invoke(t154698, NM(297), SITE(104205), t154699, uint32_t(2)); }); }); add(t154701, Value((0.5 * std::sin(({ double t154700 = (num(get(K_69628, NM(123), SITE(104206))) * 0.9); (t154700 + (j_69634 * 2.0)); }))))); }), Value(m3_69636), get(T4_69630, NM(48), SITE(104207)), Value((less(({ const Value t154702[] = {Value(9.0)}; call(r_69631, undefined, t154702, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2238, undefined, t154694, uint32_t(6)); }); Value q2_69638 = ({ const Value t154703 = T4_69630; ({ const Value t154704[] = {({ Value t154706 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(116.0), Value(82.0), Value(60.0)}), listed({Value(92.0), Value(122.0), Value(118.0)}), listed({Value(150.0), Value(104.0), Value(70.0)})}); element(t154706, double(i32((num(({ const Value t154705[] = {Value((10.0 + j_69634))}; call(r_69631, undefined, t154705, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t154703, NM(240), SITE(104208), t154704, uint32_t(1)); }); });
(void)({ const double t154707 = 0.9; set(c2_69632, NM(162), Value(t154707), SITE(104209)); t154707; });
(void)({ const Value t154708[] = {K_69628, ({ const Value t154709 = P14_69637; ({ const Value t154710[] = {Value(0.0)}; invoke(t154709, NM(83), SITE(104210), t154710, uint32_t(1)); }); }), ({ const Value t154711 = P14_69637; ({ const Value t154712[] = {Value(0.0)}; invoke(t154711, NM(241), SITE(104211), t154712, uint32_t(1)); }); }), Value((9.0 * m3_69636)), Value((0.7 * m3_69636))}; call(G.mirrorOf_2286, undefined, t154708, uint32_t(5)); });
(void)({ const Value t154713 = P14_69637; ({ const Value t154714[] = {listed({listed({Value((-5.4)), Value(1.0)}), listed({Value((-4.6)), Value((-0.05)), Value((-3.0)), Value((-0.1))}), listed({Value(2.6), Value((-0.1))}), listed({Value(5.2), Value(0.3), Value(6.3), Value(3.4)}), listed({Value(5.9), Value(3.4)}), listed({Value(4.8), Value(1.3), Value(2.6), Value(0.95)}), listed({Value((-5.4)), Value(1.0)})}), q2_69638}; invoke(t154713, NM(481), SITE(104212), t154714, uint32_t(2)); }); });
(void)({ const Value t154715 = P14_69637; ({ const Value t154716[] = {listed({listed({listed({Value((-5.2)), Value(0.8)}), listed({Value(2.8), Value(0.75)}), listed({Value(5.0), Value(1.6)})})}), ({ const Value t154717 = T4_69630; ({ const Value t154718[] = {({ Value t154719 = listed({listed({Value(206.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(122.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t154719, Jmod(j_69634, 3.0)); })}; invoke(t154717, NM(240), SITE(104213), t154718, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * m3_69636)))}; invoke(t154715, NM(246), SITE(104214), t154716, uint32_t(3)); }); });
(void)({ const Value t154720 = P14_69637; ({ const Value t154721[] = {({ const Value t154722 = listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-1.4)), Value(0.0)}), listed({Value(0.8), Value(0.0)})}); ({ const Value t154723[] = {Value(function(w11335, "", 1, {}, 2))}; invoke(t154722, NM(16), SITE(104215), t154723, uint32_t(1)); }); }), ({ const Value t154724 = T4_69630; ({ const Value t154725[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t154724, NM(240), SITE(104216), t154725, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * m3_69636)))}; invoke(t154720, NM(246), SITE(104217), t154721, uint32_t(3)); }); });
(void)({ const Value t154726 = P14_69637; ({ const Value t154727[] = {listed({listed({Value((-3.9)), Value(2.25)}), listed({Value((-1.4)), Value(2.75), Value(1.4), Value(2.25)}), listed({Value(1.4), Value(2.4)}), listed({Value((-1.4)), Value(2.95), Value((-3.9)), Value(2.4)})}), ({ const Value t154728 = T4_69630; ({ const Value t154729[] = {({ Value t154731 = listed({listed({Value(206.0), Value(198.0), Value(176.0)}), listed({Value(84.0), Value(128.0), Value(152.0)}), listed({Value(190.0), Value(96.0), Value(72.0)})}); element(t154731, double(i32((num(({ const Value t154730[] = {Value((20.0 + j_69634))}; call(r_69631, undefined, t154730, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t154728, NM(240), SITE(104218), t154729, uint32_t(1)); }); })}; invoke(t154726, NM(481), SITE(104219), t154727, uint32_t(2)); }); });
(void)({ const Value t154732 = P14_69637; ({ const Value t154733[] = {listed({listed({listed({Value((-4.8)), Value(1.2)}), listed({Value((-9.2)), Value(0.1)})})}), get(T4_69630, NM(48), SITE(104220)), Value(1.1)}; invoke(t154732, NM(246), SITE(104221), t154733, uint32_t(3)); }); });
(void)({ const Value t154734 = P14_69637; ({ const Value t154735[] = {Value((-5.1)), Value(1.0), Value(0.8), Value(0.5), ({ const Value t154736 = T4_69630; ({ const Value t154737[] = {listed({Value(88.0), Value(92.0), Value(96.0)})}; invoke(t154736, NM(240), SITE(104222), t154737, uint32_t(1)); }); })}; invoke(t154734, NM(82), SITE(104223), t154735, uint32_t(5)); }); });
{ double e_69640 = 0.0;
for (; (e_69640 < 3.0); (e_69640 = (e_69640 + 1.0))) {
(void)({ const Value t154739 = P14_69637; ({ const Value t154740[] = {listed({listed({Value((5.8 - (e_69640 * 0.16))), Value((2.9 - (e_69640 * 0.34)))}), listed({Value(5.5), Value((2.3 - (e_69640 * 0.3))), Value((5.3 + (0.12 * std::sin(({ double t154742 = ({ double t154741 = (num(get(K_69628, NM(123), SITE(104224))) * 2.2); (t154741 + e_69640); }); (t154742 + j_69634); }))))), Value((1.7 - (e_69640 * 0.2)))}), listed({Value(5.6), Value((1.8 - (e_69640 * 0.2)))}), listed({Value((6.1 - (e_69640 * 0.16))), Value((2.9 - (e_69640 * 0.34)))})}), ({ const Value t154743 = T4_69630; ({ const Value t154744[] = {({ Value t154745 = listed({listed({Value(204.0), Value(58.0), Value(60.0)}), listed({Value(226.0), Value(186.0), Value(74.0)}), listed({Value(120.0), Value(152.0), Value(102.0)})}); element(t154745, e_69640); })}; invoke(t154743, NM(240), SITE(104225), t154744, uint32_t(1)); }); }), Value(false)}; invoke(t154739, NM(481), SITE(104226), t154740, uint32_t(3)); }); });
} }
if ((less(get(get(K_69628, NM(171), SITE(104227)), NM(203), SITE(104228)), Value(0.01), 1) && (Jmod(j_69634, 2.0) == 0.0))) {
(void)({ const Value t154746[] = {K_69628, P14_69637, listed({listed({Value((-1.2)), Value(2.1)})}), G.WARM13_2306, Value(0.8), Value(1.8)}; call(G.lampRow_2289, undefined, t154746, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 80076
Value w11630(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71392 = c.fn->held_()[0];  Value __71398 = c[0]; Value e_71399 = c[1]; 
return listed({listed({Value((0.95 + (num(e_71399) * 0.1))), Value(0.0)}), listed({Value((1.05 + (num(e_71399) * 0.11))), Value((2.0 + (0.2 * num(({ const Value t159587[] = {get(S37_71392, NM(110), SITE(107069)), e_71399}; call(G.hash_224, undefined, t159587, uint32_t(2)); })))))})});
}
// ranch 82500
Value w11823(const Call& c) { Globals& G = *now_; (void)c;     Value K_72343 = c[0]; Value i_72344 = c[1]; Value T4_72345 = c[2]; 
const Value t162128 = T4_72345; needObject(t162128); Value r_72346 = get(t162128, NM(126), SITE(108529)); Value P14_72347 = ({ const Value t162129[] = {K_72343, i_72344, T4_72345}; call(G.begin_2476, undefined, t162129, uint32_t(3)); }); Value q2_72348 = ({ const Value t162130 = T4_72345; ({ const Value t162131[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t162130, NM(240), SITE(108530), t162131, uint32_t(1)); }); });
(void)({ const Value t162132 = P14_72347; ({ const Value t162133[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t162134 = T4_72345; ({ const Value t162135[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t162134, NM(240), SITE(108531), t162135, uint32_t(1)); }); })}; invoke(t162132, NM(82), SITE(108532), t162133, uint32_t(5)); }); });
(void)({ const Value t162136 = P14_72347; ({ const Value t162137[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t162138 = T4_72345; ({ const Value t162139[] = {element(G.TIN3_2474, 1.0)}; invoke(t162138, NM(240), SITE(108533), t162139, uint32_t(1)); }); })}; invoke(t162136, NM(245), SITE(108534), t162137, uint32_t(2)); }); });
(void)({ const Value t162140 = P14_72347; ({ const Value t162141[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t162142 = T4_72345; ({ const Value t162143[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t162142, NM(240), SITE(108535), t162143, uint32_t(1)); }); })}; invoke(t162140, NM(82), SITE(108536), t162141, uint32_t(5)); }); });
(void)({ const Value t162144 = P14_72347; ({ const Value t162145[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_72348, Value(1.0)}; invoke(t162144, NM(246), SITE(108537), t162145, uint32_t(3)); }); });
(void)({ const Value t162146 = P14_72347; ({ const Value t162147[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_72348}; invoke(t162146, NM(82), SITE(108538), t162147, uint32_t(5)); }); });
(void)({ const Value t162148 = P14_72347; ({ const Value t162149[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t162150 = T4_72345; ({ const Value t162151[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t162150, NM(240), SITE(108539), t162151, uint32_t(1)); }); })}; invoke(t162148, NM(245), SITE(108540), t162149, uint32_t(2)); }); });
(void)({ const Value t162152 = P14_72347; ({ const Value t162153[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t162154[] = {K_72343, ({ const Value t162155[] = {Value(1.0)}; call(r_72346, undefined, t162155, uint32_t(1)); })}; call(G.pane3_2237, undefined, t162154, uint32_t(2)); })}; invoke(t162152, NM(82), SITE(108541), t162153, uint32_t(5)); }); });
(void)({ const Value t162156 = P14_72347; ({ const Value t162157[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t162158[] = {K_72343, ({ const Value t162159[] = {Value(2.0)}; call(r_72346, undefined, t162159, uint32_t(1)); })}; call(G.pane3_2237, undefined, t162158, uint32_t(2)); })}; invoke(t162156, NM(82), SITE(108542), t162157, uint32_t(5)); }); });
(void)({ const Value t162160 = P14_72347; ({ const Value t162161[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t162162 = T4_72345; ({ const Value t162163[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t162162, NM(240), SITE(108543), t162163, uint32_t(1)); }); })}; invoke(t162160, NM(82), SITE(108544), t162161, uint32_t(5)); }); });
Value l_72349 = Value(array());
{ double x_72350 = (-34.0);
for (; (x_72350 <= 34.0); (void)(x_72350 = (x_72350 + 3.4))) {
(void)({ const Value t162165 = l_72349; ({ const Value t162166[] = {listed({listed({Value(x_72350), Value((-1.4))}), listed({Value(x_72350), Value(0.1)})})}; invoke(t162165, NM(2), SITE(108545), t162166, uint32_t(1)); }); });
} }
for (Walk t162167(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t162167.next();) { Value y_72351 = t162167.now();
(void)({ const Value t162168 = l_72349; ({ const Value t162169[] = {listed({listed({Value((-34.0)), y_72351}), listed({Value(34.0), y_72351})})}; invoke(t162168, NM(2), SITE(108546), t162169, uint32_t(1)); }); });
}
(void)({ const Value t162170 = P14_72347; ({ const Value t162171[] = {l_72349, q2_72348, Value(1.2)}; invoke(t162170, NM(246), SITE(108547), t162171, uint32_t(3)); }); });
if (less(get(get(K_72343, NM(171), SITE(108548)), NM(203), SITE(108549)), Value(0.7), 0)) {
{ double e_72352 = 0.0;
for (; (e_72352 < 4.0); (e_72352 = (e_72352 + 1.0))) {
(void)({ const Value t162173 = K_72343; ({ const Value t162174[] = {TX(977), Value(({ double t162177 = ({ double t162175 = (num(get(i_72344, NM(77), SITE(108550))) - 26.0); (t162175 + (e_72352 * 14.0)); }); (t162177 + (2.0 * std::sin(({ double t162176 = (num(get(K_72343, NM(123), SITE(108551))) * 0.05); (t162176 + e_72352); })))); })), Value((num(get(i_72344, NM(108), SITE(108552))) - 3.0)), made(SHAPE(1621), {Value((less(({ const Value t162178[] = {Value((10.0 + e_72352))}; call(r_72346, undefined, t162178, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t162179 = (num(get(K_72343, NM(123), SITE(108553))) * 0.2); (t162179 + (e_72352 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t162180 = listed({TX(7419), TX(7420), TX(7421), TX(8254)}); element(t162180, e_72352); }), TX(570), Value(({ double t162181 = (num(get(K_72343, NM(123), SITE(108554))) * 1.3); (t162181 + e_72352); }))})}; invoke(t162173, NM(946), SITE(108555), t162174, uint32_t(4)); }); });
} }
}
(void)({ Value t162184 = get(i_72344, NM(106), SITE(108556)); f2910(K_72343, P14_72347, Value(25.0), Value(12.0), t162184, ({ const Value t162182 = T4_72345; ({ const Value t162183[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t162182, NM(240), SITE(108557), t162183, uint32_t(1)); }); }), TX(2050)); });
return undefined;
}
// shades 82781
Value w11842(const Call& c) { Globals& G = *now_; (void)c;     Value K_72519 = c[0]; Value q2_72520 = c[1]; Value T4_72521 = c[2]; 
const Value t162707 = T4_72521; needObject(t162707); Value r_72522 = get(t162707, NM(126), SITE(108853)); Value m3_72523 = get(t162707, NM(235), SITE(108854)); Value f3_72524 = get(T4_72521, NM(161), SITE(108855)); Value two7_72525 = ({ Value t162709 = G.SHADE_2472; element(t162709, double(i32((num(({ const Value t162708[] = {Value(1.0)}; call(r_72522, undefined, t162708, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P14_72526 = ({ const Value t162710[] = {K_72519, T4_72521}; call(G.small6_2477, undefined, t162710, uint32_t(2)); });
{ double j_72528 = 0.0;
for (; (j_72528 < 7.0); (j_72528 = (j_72528 + 1.0))) {
{
double a2_72529 = ((-9.0) + (j_72528 * 3.0)); Value col_72530 = (less(({ const Value t162715[] = {Value(2.0)}; call(r_72522, undefined, t162715, uint32_t(1)); }), Value(0.6), 0) ? two7_72525 : ({ Value t162714 = G.SHADE_2472; element(t162714, Jmod(({ double t162713 = j_72528; (t162713 + double(i32((num(({ const Value t162712[] = {Value(3.0)}; call(r_72522, undefined, t162712, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t162716[] = {Value((10.0 + j_72528))}; call(r_72522, undefined, t162716, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t162717 = T4_72521; ({ const Value t162718[] = {({ const Value t162719 = P14_72526; ({ const Value t162720[] = {Value((a2_72529 + 0.8))}; invoke(t162719, NM(83), SITE(108856), t162720, uint32_t(1)); }); }), get(T4_72521, NM(8), SITE(108857)), Value(1.3)}; invoke(t162717, NM(315), SITE(108858), t162718, uint32_t(3)); }); });
(void)({ const Value t162721[] = {P14_72526, Value((a2_72529 - 0.7)), ({ const Value t162722[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_72524, undefined, t162722, uint32_t(1)); }), Value(true)}; call(G.lounger_2512, undefined, t162721, uint32_t(4)); });
(void)({ const Value t162723[] = {P14_72526, Value((a2_72529 + 1.5)), ({ const Value t162724[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_72524, undefined, t162724, uint32_t(1)); }), Value(less(({ const Value t162725[] = {Value((20.0 + j_72528))}; call(r_72522, undefined, t162725, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_2512, undefined, t162723, uint32_t(4)); });
(void)({ const Value t162726[] = {K_72519, P14_72526, Value(a2_72529), Value(2.1), ({ const Value t162727[] = {col_72530}; call(f3_72524, undefined, t162727, uint32_t(1)); })}; call(G.parasol2_2513, undefined, t162726, uint32_t(5)); });
if (less(({ const Value t162728[] = {Value((30.0 + j_72528))}; call(r_72522, undefined, t162728, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t162729 = P14_72526; ({ const Value t162730[] = {Value((a2_72529 + 0.3)), Value(0.92), Value(0.13), ({ const Value t162731[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_72524, undefined, t162731, uint32_t(1)); }), Value(false)}; invoke(t162729, NM(231), SITE(108859), t162730, uint32_t(5)); }); });
(void)({ const Value t162732 = P14_72526; ({ const Value t162733[] = {listed({listed({listed({Value((a2_72529 - 1.4)), Value(0.42)}), listed({Value((a2_72529 - 0.4)), Value(0.46)}), listed({Value((a2_72529 + 0.2)), Value(0.8)})})}), ({ const Value t162734[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_72524, undefined, t162734, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_72523))))}; invoke(t162732, NM(246), SITE(108860), t162733, uint32_t(3)); }); });
(void)({ const Value t162735 = P14_72526; ({ const Value t162736[] = {listed({listed({listed({Value((a2_72529 - 0.7)), Value(0.46)}), listed({Value((a2_72529 - 0.3)), Value(0.48)})})}), ({ const Value t162737[] = {({ Value t162738 = G.SHADE_2472; element(t162738, Jmod(((j_72528 * 2.0) + 1.0), 6.0)); })}; call(f3_72524, undefined, t162737, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_72523))))}; invoke(t162735, NM(246), SITE(108861), t162736, uint32_t(3)); }); });
}
}
}
} }
double n3_72527 = double(i32((3.0 + (num(({ const Value t162739[] = {Value(5.0)}; call(r_72522, undefined, t162739, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_72531 = 0.0;
for (; (j_72531 < n3_72527); (j_72531 = (j_72531 + 1.0))) {
(void)({ const Value t162741[] = {K_72519, Value(({ double t162745 = ({ double t162743 = (num(get(q2_72520, NM(77), SITE(108862))) - 14.0); (t162743 + (30.0 * num(({ const Value t162742[] = {Value((40.0 + j_72531))}; call(r_72522, undefined, t162742, uint32_t(1)); })))); }); (t162745 + std::sin(({ double t162744 = (num(get(K_72519, NM(123), SITE(108863))) * 0.2); (t162744 + j_72531); }))); })), Value((124.0 + (30.0 * num(({ const Value t162746[] = {Value((50.0 + j_72531))}; call(r_72522, undefined, t162746, uint32_t(1)); }))))), Value(j_72531)}; call(G.swimmer_2514, undefined, t162741, uint32_t(4)); });
} }
return undefined;
}
// bayway 83755
Value w11936(const Call& c) { Globals& G = *now_; (void)c;     Value X_73098 = c[0]; Value z_73099 = c[1]; Value base10_73100 = c[2]; Value k_73101 = c[3]; Value sd_73102 = c[4]; Value w_73103 = c[5]; Value land_73104 = c[6]; 
Value d_73105 = ({ const Value t164288 = land_73104; ({ const Value t164289[] = {X_73098, z_73099}; invoke(t164288, NM(306), SITE(109943), t164289, uint32_t(2)); }); }); Value n3_73106 = ({ const Value t164290[] = {sd_73102, k_73101, X_73098, z_73099}; call(G.roll3_2551, undefined, t164290, uint32_t(4)); });
(void)({ const Value t164291 = land_73104; ({ const Value t164292[] = {X_73098, Value(1000000000.0), Value(0.0)}; invoke(t164291, NM(342), SITE(109944), t164292, uint32_t(3)); }); });
Value end_73107 = ({ const Value t164293[] = {land_73104, X_73098, Value((46.0 + (34.0 * num(({ const Value t164294[] = {({ const Value t164295[] = {sd_73102, Value(1621.0), Value((num(X_73098) / 520.0))}; call(G.noise_225, undefined, t164295, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_223, undefined, t164294, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2553, undefined, t164293, uint32_t(4)); });
if (less(z_73099, add(end_73107, Value(14.0)), 0)) {
{
Value h4_73108 = ({ const Value t164296[] = {({ Value t164299 = ({ const Value t164297[] = {Value((num(base10_73100) - 0.5)), Value(Jmax(1.3, (num(base10_73100) - 3.2))), ({ const Value t164298[] = {z_73099, Value(40.0), Value(58.0)}; call(G.ease_223, undefined, t164298, uint32_t(3)); })}; call(G.mix3_221, undefined, t164297, uint32_t(3)); }); add(t164299, Value((0.12 * num(n3_73106)))); }), Value((-5.0)), ({ const Value t164300[] = {z_73099, Value((num(end_73107) - 4.0)), add(end_73107, Value(14.0))}; call(G.ease_223, undefined, t164300, uint32_t(3)); })}; call(G.mix3_221, undefined, t164296, uint32_t(3)); });
return (less(d_73105, Value(0.0), 1) ? Value(Jmin(num(h4_73108), (num(base10_73100) - num(d_73105)))) : h4_73108);
}
}
return Value(((less(z_73099, Value(1500.0), 1) && less(({ const Value t164301[] = {sd_73102, add(k_73101, Value(200.0)), Value((num(X_73098) / ((num(z_73099) * 0.3) + 900.0)))}; call(G.noise_225, undefined, t164301, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_73099))) : (-8.0)));
}
// D9 85036
double f12016(Value x_73680) { Globals& G = *now_; 
double a2_73681 = std::fabs(num(x_73680));
return ((a2_73681 < 183.0) ? 57.0 : ({ double t166079 = (57.0 * (1.0 - num(({ const Value t166077[] = {Value(a2_73681), Value(183.0), Value(2100.0)}; call(G.ease_223, undefined, t166077, uint32_t(3)); })))); (t166079 + (6.0 * num(({ const Value t166078[] = {Value(a2_73681), Value(1500.0), Value(2100.0)}; call(G.ease_223, undefined, t166078, uint32_t(3)); })))); }));
}
// dockers 85833
Value w12101(const Call& c) { Globals& G = *now_; (void)c;     Value K_74249 = c[0]; Value q2_74250 = c[1]; Value T4_74251 = c[2]; 
Value P14_74252 = ({ const Value t167862[] = {K_74249, T4_74251}; call(G.S0_2582, undefined, t167862, uint32_t(2)); }); Value f3_74253 = get(T4_74251, NM(161), SITE(111831)); double u_74254 = (2.4 * std::sin((num(get(K_74249, NM(123), SITE(111832))) * 0.3)));
(void)({ const Value t167863 = P14_74252; ({ const Value t167864[] = {Value((u_74254 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t167865[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_74253, undefined, t167865, uint32_t(1)); })}; invoke(t167863, NM(82), SITE(111833), t167864, uint32_t(5)); }); });
(void)({ const Value t167866 = P14_74252; ({ const Value t167867[] = {listed({listed({listed({Value((u_74254 - 1.0)), Value(1.2)}), listed({Value((u_74254 - 0.9)), Value(2.2)}), listed({Value((u_74254 + 0.3)), Value(2.2)}), listed({Value((u_74254 + 0.5)), Value(1.2)})})}), ({ const Value t167868[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_74253, undefined, t167868, uint32_t(1)); }), Value(1.4)}; invoke(t167866, NM(246), SITE(111834), t167867, uint32_t(3)); }); });
(void)({ const Value t167869[] = {K_74249, P14_74252, Value((u_74254 - 0.3)), Value(0.95), ({ const Value t167870[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_74253, undefined, t167870, uint32_t(1)); }), ({ const Value t167871[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74253, undefined, t167871, uint32_t(1)); })}; call(G.body_2550, undefined, t167869, uint32_t(6)); });
(void)({ const Value t167872 = P14_74252; ({ const Value t167873[] = {listed({listed({listed({Value((u_74254 + 1.0)), Value(0.1)}), listed({Value((u_74254 + 1.0)), Value(2.4)})})}), ({ const Value t167874[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_74253, undefined, t167874, uint32_t(1)); }), Value(1.7)}; invoke(t167872, NM(246), SITE(111835), t167873, uint32_t(3)); }); });
(void)({ const Value t167875 = P14_74252; ({ const Value t167876[] = {Value((u_74254 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t167877[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_74253, undefined, t167877, uint32_t(1)); })}; invoke(t167875, NM(82), SITE(111836), t167876, uint32_t(5)); }); });
(void)({ const Value t167878 = P14_74252; ({ const Value t167879[] = {({ const Value t167880[] = {Value(double(i32(num(get(q2_74250, NM(110), SITE(111837)))) & i32(255.0))), Value((u_74254 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t167880, uint32_t(7)); }), ({ const Value t167881[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_74253, undefined, t167881, uint32_t(1)); })}; invoke(t167878, NM(245), SITE(111838), t167879, uint32_t(2)); }); });
for (Walk t167882(listed({Value((-0.7)), Value(0.5)})); t167882.next();) { Value a2_74255 = t167882.now();
(void)({ const Value t167883 = P14_74252; ({ const Value t167884[] = {add(Value(u_74254), a2_74255), Value(0.3), Value(0.3), ({ const Value t167885[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_74253, undefined, t167885, uint32_t(1)); })}; invoke(t167883, NM(231), SITE(111839), t167884, uint32_t(4)); }); });
}
{ double e_74256 = 0.0;
for (; (e_74256 < 3.0); (e_74256 = (e_74256 + 1.0))) {
(void)({ const Value t167887 = K_74249; ({ const Value t167888[] = {({ Value t167889 = add(get(q2_74250, NM(77), SITE(111840)), Value(5.0)); add(t167889, Value((e_74256 * 1.4))); }), get(q2_74250, NM(108), SITE(111841)), ({ Obj* t167890 = object(5); copyInto(t167890, ({ const Value t167891 = K_74249; ({ const Value t167892[] = {({ Value t167893 = get(q2_74250, NM(110), SITE(111842)); add(t167893, Value(e_74256)); })}; invoke(t167891, NM(353), SITE(111843), t167892, uint32_t(1)); }); })); t167890->put(NM(114), Value((truthy(double(i32(e_74256) & i32(1.0))) ? (-1.0) : 1.0))); t167890->put(NM(143), Value(1.0)); t167890->put(NM(144), ({ Value t167894 = listed({TX(8114), TX(7841), TX(8113)}); element(t167894, e_74256); })); t167890->put(NM(113), ((e_74256 == 1.0) ? TX(625) : TX(61))); Value{t167890}; })}; invoke(t167887, NM(125), SITE(111844), t167888, uint32_t(3)); }); });
} }
return undefined;
}
// isCity 85934
Value w12109(const Call& c) { (void)c;     Value K_74281 = c[0]; Value X_74282 = c[1]; 
return Value(equal(get(({ const Value t167907 = get(K_74281, NM(119), SITE(111850)); ({ const Value t167908[] = {X_74282, Value(12.0)}; invoke(t167907, NM(53), SITE(111851), t167908, uint32_t(2)); }); }), NM(376), SITE(111852)), TX(54)));
}
// function 86696
Value w12176(const Call& c) { (void)c;     Value e_74456 = c[0]; 
return Value(less(get(e_74456, NM(203), SITE(112065)), Value(0.3), 1));
}
// function 87190
Value w12214(const Call& c) { (void)c;      
return Value(0.0);
}
// lookOf5 89357
Value w12430(const Call& c) { Globals& G = *now_; (void)c;     Value K_75507 = c[0]; Value Q2_75508 = c[1]; 
return ({ const Value t170357 = Q2_75508; Value t170356 = get(t170357, NM(91), SITE(113300)); if (!truthy(t170356)) { t170356 = ({ ({ const Value t170362 = (truthy(get(Q2_75508, NM(217), SITE(113311))) ? ({ const Value t170358[] = {get(K_75507, NM(119), SITE(113302)), get(Q2_75508, NM(217), SITE(113303))}; call(G.charOf_2703, undefined, t170358, uint32_t(2)); }) : ({ const Value t170359[] = {get(K_75507, NM(119), SITE(113304)), ({ const Value t170360[] = {get(K_75507, NM(119), SITE(113305)), Value((num(({ Value t170361 = get(get(Q2_75508, NM(182), SITE(113306)), NM(95), SITE(113307)); add(t170361, get(get(Q2_75508, NM(182), SITE(113308)), NM(96), SITE(113309))); })) / 2.0))}; call(G.underAt_2662, undefined, t170360, uint32_t(2)); }), get(Q2_75508, NM(182), SITE(113310))}; call(G.charHall_2704, undefined, t170359, uint32_t(3)); })); set(Q2_75508, NM(1153), t170362, SITE(113312)); t170362; }); (({ Obj* t170363 = object(2); copyInto(t170363, ({ Value t170364 = G.LOOKS2_2768; element(t170364, get(Q2_75508, NM(56), SITE(113313))); })); copyInto(t170363, ({ Value t170365 = G.SQUARE2_2728; element(t170365, get(Q2_75508, NM(1153), SITE(113314))); })); Value{t170363}; })); }); set(t170357, NM(91), t170356, SITE(113301)); } t170356; });
}
// panelAt 91238
Value w12498(const Call& c) { Globals& G = *now_; (void)c;     Value q2_75724 = c[0]; Value i_75725 = c[1]; Value j_75726 = c[2]; 
Value u_75727 = ({ const Value t170821[] = {q2_75724, i_75725}; call(G.role_2815, undefined, t170821, uint32_t(2)); }); Value l_75728 = element(G.ORDER_2825, u_75727); double n3_75729 = Jround(({ double t170824 = ({ Value t170823 = ({ Value t170822 = get(q2_75724, NM(1584), SITE(113551)); element(t170822, add(i_75725, Value(1.0))); }); (num(t170823) - num(element(get(q2_75724, NM(1584), SITE(113552)), i_75725))); }); (t170824 / G.P12_2811); })); bool back5_75730 = less(get(q2_75724, NM(84), SITE(113553)), Value(0.0), 0);
Value k_75731 = element(l_75728, ({ Value t170825 = (back5_75730 ? Value(((n3_75729 - 1.0) - num(j_75726))) : j_75726); Jmod(num(t170825), num(lengthOf(l_75728, SITE(113554)))); }));
if ((equal(k_75731, TX(166)) && !equal(get(q2_75724, NM(56), SITE(113555)), TX(1410)))) {
(void)(k_75731 = (truthy(Jmod(num(j_75726), 2.0)) ? TX(2186) : TX(2188)));
}
return k_75731;
}
// printer 91792
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value K_75849 = c[0]; Value i_75850 = c[1]; Value T4_75851 = c[2]; 
Value P14_75852 = ({ const Value t171032[] = {K_75849, i_75850, T4_75851}; call(G.begin2_2897, undefined, t171032, uint32_t(3)); }); Value mat5_75853 = ({ const Value t171033[] = {K_75849, T4_75851}; call(G.matOf_2914, undefined, t171033, uint32_t(2)); }); const Value t171034 = K_75849; needObject(t171034); Value c2_75854 = get(t171034, NM(128), SITE(113678)); Value time_75855 = get(t171034, NM(123), SITE(113679)); Value L3_75856 = get(t171034, NM(171), SITE(113680)); Value wall4_75857 = ({ const Value t171035[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_75853, undefined, t171035, uint32_t(1)); }); double C5_75858 = 420.0; double u_75859 = (Jmod(num(add(time_75855, Value(Jmod(num(get(i_75850, NM(106), SITE(113681))), C5_75858)))), C5_75858) / C5_75858); double h4_75860 = (Jmin(1.0, (u_75859 * 1.15)) * 6.4);
for (Walk t171036(listed({Value((-34.0)), Value((-18.0))})); t171036.next();) { Value x_75868 = t171036.now();
{
(void)f12532(x_75868, 7.0, 9.0, c2_75854, P14_75852, wall4_75857, mat5_75853);
(void)({ const Value t171037 = P14_75852; ({ const Value t171038[] = {listed({listed({Value((num(x_75868) - 1.3)), Value(0.0)}), listed({Value((num(x_75868) - 1.3)), Value(2.4), x_75868, Value(2.5)}), listed({add(x_75868, Value(1.3)), Value(2.4), add(x_75868, Value(1.3)), Value(0.0)})}), ({ const Value t171039 = K_75849; ({ const Value t171040[] = {({ const Value t171041 = K_75849; ({ const Value t171042[] = {({ const Value t171043 = mat5_75853; ({ const Value t171044[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t171043, NM(1630), SITE(113682), t171044, uint32_t(1)); }); }), G.WARM18_2680, Value((0.8 * num(get(L3_75856, NM(203), SITE(113683)))))}; invoke(t171041, NM(234), SITE(113684), t171042, uint32_t(3)); }); })}; invoke(t171039, NM(233), SITE(113685), t171040, uint32_t(1)); }); })}; invoke(t171037, NM(481), SITE(113686), t171038, uint32_t(2)); }); });
if (less(get(L3_75856, NM(203), SITE(113687)), Value(0.02), 1)) {
(void)({ const Value t171045[] = {K_75849, ({ const Value t171046 = P14_75852; ({ const Value t171047[] = {x_75868}; invoke(t171046, NM(83), SITE(113688), t171047, uint32_t(1)); }); }), ({ const Value t171048 = P14_75852; ({ const Value t171049[] = {Value(1.4)}; invoke(t171048, NM(241), SITE(113689), t171049, uint32_t(1)); }); }), Value((5.0 * num(get(P14_75852, NM(235), SITE(113690))))), G.WARM18_2680, Value((0.5 * num(get(L3_75856, NM(203), SITE(113691)))))}; call(G.glow2_2239, undefined, t171045, uint32_t(6)); });
}
}
}
(void)f12532(Value(6.0), 8.0, h4_75860, c2_75854, P14_75852, wall4_75857, mat5_75853);
double X_75862 = (6.0 + ((7.0 * std::sin((num(time_75855) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_75860 / 7.6), 2.0))))));
(void)({ const Value t171050 = P14_75852; ({ const Value t171051[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t171052[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_75853, undefined, t171052, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_75852, NM(235), SITE(113692))))))}; invoke(t171050, NM(246), SITE(113693), t171051, uint32_t(3)); }); });
(void)({ const Value t171053 = P14_75852; ({ const Value t171054[] = {({ const Value t171055 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t171056[] = {Value(function(w12534, "", 1, {}, 2))}; invoke(t171055, NM(16), SITE(113694), t171056, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t171053, NM(246), SITE(113695), t171054, uint32_t(3)); }); });
(void)({ const Value t171057 = P14_75852; ({ const Value t171058[] = {Value((X_75862 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t171059[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_75853, undefined, t171059, uint32_t(1)); })}; invoke(t171057, NM(82), SITE(113696), t171058, uint32_t(5)); }); });
(void)({ const Value t171060 = P14_75852; ({ const Value t171061[] = {listed({listed({listed({Value(X_75862), Value(9.4)}), listed({Value(X_75862), Value((h4_75860 + 0.3))})})}), ({ const Value t171062[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_75853, undefined, t171062, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P14_75852, NM(235), SITE(113697))))))}; invoke(t171060, NM(246), SITE(113698), t171061, uint32_t(3)); }); });
(void)({ const Value t171065 = ({ const Value t171063 = K_75849; ({ const Value t171064[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t171063, NM(233), SITE(113699), t171064, uint32_t(1)); }); }); set(c2_75854, NM(25), t171065, SITE(113700)); t171065; });
(void)({ const Value t171066 = c2_75854; ({ const Value t171067[] = {Value((num(({ const Value t171068 = P14_75852; ({ const Value t171069[] = {Value(X_75862)}; invoke(t171068, NM(83), SITE(113701), t171069, uint32_t(1)); }); })) - 1.4)), ({ const Value t171070 = P14_75852; ({ const Value t171071[] = {Value((h4_75860 + 0.3))}; invoke(t171070, NM(241), SITE(113702), t171071, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t171066, NM(44), SITE(113703), t171067, uint32_t(4)); }); });
(void)({ const Value t171072[] = {K_75849, ({ const Value t171073 = P14_75852; ({ const Value t171074[] = {Value(X_75862)}; invoke(t171073, NM(83), SITE(113704), t171074, uint32_t(1)); }); }), ({ const Value t171075 = P14_75852; ({ const Value t171076[] = {Value(h4_75860)}; invoke(t171075, NM(241), SITE(113705), t171076, uint32_t(1)); }); }), Value((2.2 * num(get(P14_75852, NM(235), SITE(113706))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow2_2239, undefined, t171072, uint32_t(6)); });
(void)({ const Value t171077 = P14_75852; ({ const Value t171078[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t171079[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_75853, undefined, t171079, uint32_t(1)); })}; invoke(t171077, NM(481), SITE(113707), t171078, uint32_t(2)); }); });
(void)({ const Value t171080[] = {K_75849, P14_75852, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_2915, undefined, t171080, uint32_t(6)); });
(void)({ const Value t171081[] = {K_75849, add(get(i_75850, NM(77), SITE(113708)), Value(21.0)), Value((num(get(i_75850, NM(108), SITE(113709))) - 3.0)), made(SHAPE(1877), {Value((-1.0)), TX(625), element(G.HUE2_2906, 2.0)})}; call(G.standing_2843, undefined, t171081, uint32_t(4)); });
return undefined;
}
// B7 93626
Value w12661(const Call& c) { (void)c;     Value w_76671 = c[0]; Value d_76672 = c[1]; Value h4_76673 = c[2]; Value m3_76674 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_76671, d_76672, h4_76673}), m3_76674});
}
// looksAt 96243
Value w12826(const Call& c) { (void)c;     Value K_77489 = c[0]; Value l_77490 = c[1]; 
return ({ const Value t174716 = listed({Value((num(get(K_77489, NM(117), SITE(115700))) - 40.0)), get(K_77489, NM(77), SITE(115701)), add(get(K_77489, NM(118), SITE(115702)), Value(40.0))}); ({ const Value t174717[] = {Value(function(w12827, "", 1, {l_77490, K_77489}, 2))}; invoke(t174716, NM(55), SITE(115703), t174717, uint32_t(1)); }); });
}
// shinkansen 97087
Value w12849(const Call& c) { Globals& G = *now_; (void)c;     Value K_77659 = c[0]; Value i_77660 = c[1]; Value T4_77661 = c[2]; 
Value w_77662 = ({ const Value t175090 = G.SLOPES_3086; ({ const Value t175091[] = {get(K_77659, NM(119), SITE(115884))}; invoke(t175090, NM(176), SITE(115885), t175091, uint32_t(1)); }); });
if (!truthy(w_77662)) {
(void)({ const Value t175092 = G.SLOPES_3086; ({ const Value t175093[] = {get(K_77659, NM(119), SITE(115886)), (w_77662 = construct(global(NM(396), SITE(115887)), nullptr, uint32_t(0)))}; invoke(t175092, NM(179), SITE(115888), t175093, uint32_t(2)); }); });
}
Box* l_77663 = box(({ const Value t175094 = w_77662; ({ const Value t175095[] = {get(i_77660, NM(77), SITE(115889))}; invoke(t175094, NM(176), SITE(115890), t175095, uint32_t(1)); }); }));
if (!truthy(l_77663->v)) {
{
Value g_77666 = Value(array());
{ double e_77668 = (-15.0);
for (; (e_77668 <= 15.0); (e_77668 = (e_77668 + 1.0))) {
(void)({ const Value t175097 = g_77666; ({ const Value t175098[] = {Value(({ Value t175104 = ({ const Value t175099 = get(K_77659, NM(78), SITE(115891)); ({ const Value t175100[] = {({ Value t175101 = get(i_77660, NM(77), SITE(115892)); add(t175101, Value((e_77668 * 100.0))); }), get(i_77660, NM(108), SITE(115893))}; invoke(t175099, NM(53), SITE(115894), t175100, uint32_t(2)); }); }); (num(t175104) - num(({ const Value t175102 = get(K_77659, NM(78), SITE(115895)); ({ const Value t175103[] = {get(i_77660, NM(77), SITE(115896)), get(i_77660, NM(108), SITE(115897))}; invoke(t175102, NM(53), SITE(115898), t175103, uint32_t(2)); }); }))); }))}; invoke(t175097, NM(2), SITE(115899), t175098, uint32_t(1)); }); });
} }
Value k_77667 = ({ const Value t175105[] = {Value((({ Value t175106 = element(g_77666, 30.0); (num(t175106) - num(element(g_77666, 0.0))); }) / 3000.0)), Value((-0.03)), Value(0.03)}; call(G.clamp4_220, undefined, t175105, uint32_t(3)); });
(void)({ const Value t175107 = w_77662; ({ const Value t175108[] = {get(i_77660, NM(77), SITE(115900)), (l_77663->v = made(SHAPE(1906), {g_77666, k_77667, ({ const Value t175109 = global(NM(14), SITE(115901)); ({ Arr* t175110 = array(2); t175110->push(Value(0.0)); spread(t175110, ({ const Value t175111 = g_77666; ({ const Value t175112[] = {Value(function(w12850, "", 2, {k_77667}, 2))}; invoke(t175111, NM(16), SITE(115902), t175112, uint32_t(1)); }); })); const Value t175110r = invoke(t175109, NM(288), SITE(115903), t175110->a, uint32_t(t175110->n)); keep(t175110); t175110r; }); })}))}; invoke(t175107, NM(179), SITE(115904), t175108, uint32_t(2)); }); });
}
}
Value low9_77664 = Value(function(w12851, "low9", 1, {Value(reinterpret_cast<uint64_t>(l_77663), 0)}, 2)); Value c0_77665 = get(K_77659, NM(128), SITE(115905));
(void)({ const Value t175113 = c0_77665; invoke(t175113, NM(31), SITE(115906), nullptr, uint32_t(0)); });
(void)({ const Value t175114 = c0_77665; ({ const Value t175115[] = {Value(1.0), Value((-num(get(l_77663->v, NM(135), SITE(115907))))), Value(0.0), Value(1.0), Value(0.0), Value(({ double t175118 = ({ Value t175116 = get(l_77663->v, NM(135), SITE(115908)); (num(t175116) * num(get(T4_77661, NM(83), SITE(115909)))); }); (t175118 - ({ Value t175117 = get(l_77663->v, NM(635), SITE(115910)); (num(t175117) * num(get(T4_77661, NM(235), SITE(115911)))); })); }))}; invoke(t175114, NM(1498), SITE(115912), t175115, uint32_t(6)); }); });
(void)({ const Value t175119[] = {K_77659, i_77660, T4_77661, low9_77664}; call(G.line3_3087, undefined, t175119, uint32_t(4)); });
(void)({ const Value t175120 = c0_77665; invoke(t175120, NM(38), SITE(115913), nullptr, uint32_t(0)); });
return undefined;
}
// add7 98112
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value o_78339 = c[0]; 
for (Keys t177100(o_78339); t177100.next();) { Value k_78340 = t177100.now();
(void)({ const Value t177102 = G.BEASTS_950; const Value t177103 = k_78340; Value t177101 = element(t177102, t177103); if (!truthy(t177101)) { t177101 = ({ const Value t177104[] = {element(o_78339, k_78340)}; call(G.P28_3105, undefined, t177104, uint32_t(1)); }); put(t177102, t177103, t177101); } t177101; });
}
return undefined;
}
// deckbox 98992
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value K_78988 = c[0]; Value q2_78989 = c[1]; Value T4_78990 = c[2]; 
Value P14_78991 = ({ const Value t179009[] = {K_78988, T4_78990}; call(G.at7_3108, undefined, t179009, uint32_t(2)); }); Value f3_78992 = ({ const Value t179010[] = {K_78988}; call(G.near6_2235, undefined, t179010, uint32_t(1)); }); Value k_78993 = ({ const Value t179011[] = {get(q2_78989, NM(110), SITE(118042)), Value(3.0)}; call(G.mod2_3016, undefined, t179011, uint32_t(2)); });
if (equal(k_78993, Value(0.0))) {
{
(void)({ const Value t179012 = P14_78991; ({ const Value t179013[] = {Value((-1.4)), Value(0.0), Value(2.8), Value(1.2), ({ const Value t179014[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_78992, undefined, t179014, uint32_t(1)); })}; invoke(t179012, NM(82), SITE(118043), t179013, uint32_t(5)); }); });
(void)({ const Value t179015 = P14_78991; ({ const Value t179016[] = {TX(8685), Value(0.0), Value(0.36), Value(0.5), ({ const Value t179017[] = {listed({Value(20.0), Value(130.0), Value(80.0)})}; call(f3_78992, undefined, t179017, uint32_t(1)); })}; invoke(t179015, NM(37), SITE(118044), t179016, uint32_t(5)); }); });
(void)({ const Value t179018 = P14_78991; ({ const Value t179019[] = {Value((-1.4)), Value(1.2), Value(2.8), Value(0.9), ({ const Value t179020 = K_78988; ({ const Value t179021[] = {({ const Value t179022 = K_78988; ({ const Value t179023[] = {({ const Value t179024 = get(K_78988, NM(171), SITE(118045)); ({ const Value t179025[] = {listed({Value(24.0), Value(140.0), Value(84.0)})}; invoke(t179024, NM(267), SITE(118046), t179025, uint32_t(1)); }); }), listed({Value(50.0), Value(220.0), Value(130.0)}), ({ const Value t179026[] = {K_78988}; call(G.eve3_2962, undefined, t179026, uint32_t(1)); })}; invoke(t179022, NM(234), SITE(118047), t179023, uint32_t(3)); }); })}; invoke(t179020, NM(233), SITE(118048), t179021, uint32_t(1)); }); })}; invoke(t179018, NM(82), SITE(118049), t179019, uint32_t(5)); }); });
(void)({ const Value t179027 = P14_78991; ({ const Value t179028[] = {listed({listed({Value((-0.3)), Value(1.3)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.3), Value(1.6)}), listed({Value(0.2), Value(1.95)}), listed({Value((-0.1)), Value(1.8)})}), ({ const Value t179029[] = {listed({Value(240.0), Value(242.0), Value(240.0)})}; call(f3_78992, undefined, t179029, uint32_t(1)); }), Value(false)}; invoke(t179027, NM(245), SITE(118050), t179028, uint32_t(3)); }); });
}
} else {
if (equal(k_78993, Value(1.0))) {
{
(void)({ const Value t179030 = P14_78991; ({ const Value t179031[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(1.9), ({ const Value t179032[] = {listed({Value(226.0), Value(100.0), Value(40.0)})}; call(f3_78992, undefined, t179032, uint32_t(1)); })}; invoke(t179030, NM(82), SITE(118051), t179031, uint32_t(5)); }); });
(void)({ const Value t179033 = P14_78991; ({ const Value t179034[] = {TX(8686), Value(0.0), Value(1.3), Value(0.34), ({ const Value t179035[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(f3_78992, undefined, t179035, uint32_t(1)); })}; invoke(t179033, NM(37), SITE(118052), t179034, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t179036[] = {K_78988, P14_78991, Value(0.0), Value(3.2)}; call(G.mast3_3117, undefined, t179036, uint32_t(4)); });
(void)({ const Value t179037[] = {K_78988, P14_78991, Value(0.0), Value(3.0), ({ const Value t179038[] = {K_78988, get(q2_78989, NM(77), SITE(118053))}; call(G.limitOf_3120, undefined, t179038, uint32_t(2)); }), Value(0.46)}; call(G.ring2_3116, undefined, t179037, uint32_t(6)); });
}
}
}
return undefined;
}
// at 100398
Value w13145(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79426 = c[0]; Value t179931 = c[1]; if (t179931.undef()) t179931 = Value(object()); Value o_79427 = t179931; 
double u_79428 = ({ double t179932 = (num(s2_79426) - num(get(self, NM(98), SITE(118508)))); (t179932 / G.STEP9_3185); });
double n3_79429 = std::floor(u_79428);
if (less(Value((n3_79429 + 2.0)), get(self, NM(115), SITE(118509)), 1)) {
(void)({ const Value t179933 = self; ({ const Value t179934[] = {Value((n3_79429 + 60.0))}; invoke(t179933, NM(1416), SITE(118510), t179934, uint32_t(1)); }); });
}
if (less(Value(n3_79429), get(self, NM(235), SITE(118511)), 2)) {
(void)({ const Value t179935 = self; ({ const Value t179936[] = {Value((n3_79429 - 60.0))}; invoke(t179935, NM(533), SITE(118512), t179936, uint32_t(1)); }); });
}
(void)(u_79428 = (u_79428 - n3_79429));
Value i_79430 = add(Value(n3_79429), get(self, NM(112), SITE(118513)));
(void)({ const Value t179941 = ({ Value t179940 = element(get(self, NM(83), SITE(118514)), i_79430); add(t179940, Value(({ double t179939 = ({ Value t179938 = ({ Value t179937 = get(self, NM(83), SITE(118515)); element(t179937, add(i_79430, Value(1.0))); }); (num(t179938) - num(element(get(self, NM(83), SITE(118516)), i_79430))); }); (t179939 * u_79428); }))); }); set(o_79427, NM(7), t179941, SITE(118517)); t179941; });
(void)({ const Value t179946 = ({ Value t179945 = element(get(self, NM(623), SITE(118518)), i_79430); add(t179945, Value(({ double t179944 = ({ Value t179943 = ({ Value t179942 = get(self, NM(623), SITE(118519)); element(t179942, add(i_79430, Value(1.0))); }); (num(t179943) - num(element(get(self, NM(623), SITE(118520)), i_79430))); }); (t179944 * u_79428); }))); }); set(o_79427, NM(108), t179946, SITE(118521)); t179946; });
(void)({ const Value t179951 = ({ Value t179950 = element(get(self, NM(1385), SITE(118522)), i_79430); add(t179950, Value(({ double t179949 = ({ Value t179948 = ({ Value t179947 = get(self, NM(1385), SITE(118523)); element(t179947, add(i_79430, Value(1.0))); }); (num(t179948) - num(element(get(self, NM(1385), SITE(118524)), i_79430))); }); (t179949 * u_79428); }))); }); set(o_79427, NM(95), t179951, SITE(118525)); t179951; });
(void)({ const Value t179952 = element(get(self, NM(988), SITE(118526)), i_79430); set(o_79427, NM(135), t179952, SITE(118527)); t179952; });
(void)({ const Value t179955 = ({ const Value t179953 = get(self, NM(4), SITE(118528)); ({ const Value t179954[] = {s2_79426}; invoke(t179953, NM(40), SITE(118529), t179954, uint32_t(1)); }); }); set(o_79427, NM(8), t179955, SITE(118530)); t179955; });
return o_79427;
}
// build 101458
Value w13229(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_79787 = c[0]; Value P14_79788 = c[1]; Value at14_79789 = c[2]; Value step4_79790 = c[3]; Value fine_79791 = c[4]; Value out10_79792 = c[5]; 
Value lines4_79793 = ({ const Value t180540 = self; ({ const Value t180541[] = {get(element(P14_79788, 0.0), NM(77), SITE(119013)), get(element(P14_79788, (num(lengthOf(P14_79788, SITE(119014))) - 1.0)), NM(77), SITE(119015))}; invoke(t180540, NM(197), SITE(119016), t180541, uint32_t(2)); }); });
if (!truthy(lengthOf(lines4_79793, SITE(119017)))) {
return undefined;
}
Value c2_79794 = get(self, NM(128), SITE(119018));
for (Walk t180542(lines4_79793); t180542.next();) { Value l_79795 = t180542.now();
{
Value w_79796 = get(l_79795, NM(299), SITE(119019)); Value o_79797 = get(l_79795, NM(394), SITE(119020));
{ double i_79806 = 0.0;
for (; ({ double t180544 = i_79806; (t180544 < (num(lengthOf(P14_79788, SITE(119021))) - 1.0)); }); (i_79806 = (i_79806 + 1.0))) {
{
Value a2_79807 = element(P14_79788, i_79806); Value b_79808 = element(P14_79788, (i_79806 + 1.0)); double ea_79809 = f13231(get(a2_79807, NM(77), SITE(119022)), l_79795); double eb_79810 = f13231(get(b_79808, NM(77), SITE(119023)), l_79795);
if ((Jmax(ea_79809, eb_79810) < (-78.0))) {
continue;
}
Value A3_79811 = ({ const Value t180545 = self; ({ const Value t180546[] = {l_79795, get(a2_79807, NM(77), SITE(119024))}; invoke(t180545, NM(53), SITE(119025), t180546, uint32_t(2)); }); }); Value B12_79812 = ({ const Value t180547 = self; ({ const Value t180548[] = {l_79795, get(b_79808, NM(77), SITE(119026))}; invoke(t180547, NM(53), SITE(119027), t180548, uint32_t(2)); }); }); Value ga_79813 = ({ const Value t180549 = self; ({ const Value t180550[] = {l_79795, get(a2_79807, NM(77), SITE(119028)), TX(2099)}; invoke(t180549, NM(53), SITE(119029), t180550, uint32_t(3)); }); }); Value gb_79814 = ({ const Value t180551 = self; ({ const Value t180552[] = {l_79795, get(b_79808, NM(77), SITE(119030)), TX(2099)}; invoke(t180551, NM(53), SITE(119031), t180552, uint32_t(3)); }); }); double da_79815 = (num(A3_79811) - num(ga_79813)); double db5_79816 = (num(B12_79812) - num(gb_79814));
if ((Jmin(ea_79809, eb_79810) > (-8.0))) {
{
if (truthy(({ const Value t180553 = get(l_79795, NM(131), SITE(119032)); truthy(t180553) ? t180553 : Value((Jmax(da_79815, db5_79816) > 6.5)); }))) {
{
double t_79828 = 1.7;
(void)({ Value t180554 = add(o_79797, w_79796); double t180555 = (num(A3_79811) - t_79828); Value t180556 = listed({add(o_79797, w_79796), A3_79811}); Value t180557 = add(o_79797, w_79796); double t180558 = (num(B12_79812) - t_79828); Value t180559 = listed({add(o_79797, w_79796), B12_79812}); f13235(t180554, Value(t180555), t180556, t180557, Value(t180558), t180559, get(l_79795, NM(341), SITE(119033)), MISSING, L3_79787, at14_79789, a2_79807, b_79808, o_79797); });
(void)({ Value t180560 = add(o_79797, w_79796); Value t180561 = listed({add(o_79797, w_79796), add(A3_79811, Value((truthy(get(l_79795, NM(131), SITE(119034))) ? 1.0 : 0.5)))}); Value t180562 = add(o_79797, w_79796); Value t180563 = listed({add(o_79797, w_79796), add(B12_79812, Value((truthy(get(l_79795, NM(131), SITE(119035))) ? 1.0 : 0.5)))}); f13235(t180560, A3_79811, t180561, t180562, B12_79812, t180563, f13232(get(l_79795, NM(341), SITE(119036)), 1.08), MISSING, L3_79787, at14_79789, a2_79807, b_79808, o_79797); });
(void)({ double t180564 = (num(o_79797) - num(w_79796)); double t180565 = (num(A3_79811) - t_79828); Value t180566 = listed({add(o_79797, w_79796), Value((num(A3_79811) - t_79828))}); double t180567 = (num(o_79797) - num(w_79796)); double t180568 = (num(B12_79812) - t_79828); Value t180569 = listed({add(o_79797, w_79796), Value((num(B12_79812) - t_79828))}); f13235(Value(t180564), Value(t180565), t180566, Value(t180567), Value(t180568), t180569, f13232(get(l_79795, NM(341), SITE(119037)), 0.48), MISSING, L3_79787, at14_79789, a2_79807, b_79808, o_79797); });
(void)({ Value t180570 = add(o_79797, w_79796); Value t180571 = listed({Value((num(o_79797) - num(w_79796))), A3_79811}); Value t180572 = add(o_79797, w_79796); Value t180573 = listed({Value((num(o_79797) - num(w_79796))), B12_79812}); f13235(t180570, A3_79811, t180571, t180572, B12_79812, t180573, f13230(G.STONE4_3230, c2_79794), 0.0, L3_79787, at14_79789, a2_79807, b_79808, o_79797); });
(void)({ double t180574 = (num(o_79797) - num(w_79796)); Value t180575 = listed({Value((num(o_79797) - num(w_79796))), add(A3_79811, Value((truthy(get(l_79795, NM(131), SITE(119038))) ? 1.0 : 0.5)))}); double t180576 = (num(o_79797) - num(w_79796)); Value t180577 = listed({Value((num(o_79797) - num(w_79796))), add(B12_79812, Value((truthy(get(l_79795, NM(131), SITE(119039))) ? 1.0 : 0.5)))}); f13235(Value(t180574), A3_79811, t180575, Value(t180576), B12_79812, t180577, f13232(get(l_79795, NM(341), SITE(119040)), 0.8), MISSING, L3_79787, at14_79789, a2_79807, b_79808, o_79797); });
if (((Jmod(Jround(num(get(a2_79807, NM(77), SITE(119041)))), 40.0) == 0.0) && ({ Value t180579 = get(a2_79807, NM(77), SITE(119042)); less(t180579, Value(({ Value t180578 = get(l_79795, NM(77), SITE(119043)); (num(t180578) - num(get(l_79795, NM(345), SITE(119044)))); })), 1); }))) {
{
double h4_79829 = (1.5 + (truthy(get(l_79795, NM(131), SITE(119045))) ? 0.0 : 0.5)); double f3_79830 = (Jmin(num(ga_79813), num(A3_79811)) - 2.0); Value g_79831 = ({ const Value t180580[] = {a2_79807, Value(0.0), Value(0.0)}; call(at14_79789, undefined, t180580, uint32_t(3)); }); Value dx_79832 = ({ double t180583 = (-num(element(({ const Value t180581[] = {a2_79807, Value(0.0), Value(0.0)}; call(at14_79789, undefined, t180581, uint32_t(3)); }), 0.0))); add(Value(t180583), element(({ const Value t180582[] = {b_79808, Value(0.0), Value(0.0)}; call(at14_79789, undefined, t180582, uint32_t(3)); }), 0.0)); }); Value dz_79833 = ({ double t180585 = (-num(element(g_79831, 2.0))); add(Value(t180585), element(({ const Value t180584[] = {b_79808, Value(0.0), Value(0.0)}; call(at14_79789, undefined, t180584, uint32_t(3)); }), 2.0)); }); double n3_79834 = ({ const double t180586 = Jhypot(num(dx_79832), num(dz_79833)); truthy(t180586) ? t180586 : 1.0; });
for (Walk t180587((truthy(get(l_79795, NM(131), SITE(119046))) ? listed({Value(((-num(w_79796)) + 1.6)), Value((num(w_79796) - 1.6))}) : listed({Value(0.0)}))); t180587.next();) { Value m3_79837 = t180587.now();
{
double r_79838 = (truthy(get(l_79795, NM(131), SITE(119047))) ? (h4_79829 * 0.62) : (num(w_79796) * 0.86)); double x02_79839 = (num(add(o_79797, m3_79837)) - r_79838); Value x12_79840 = add(add(o_79797, m3_79837), Value(r_79838));
(void)({ const Value t180588 = L3_79787; ({ const Value t180589[] = {({ const Value t180590[] = {a2_79807, Value(x02_79839), Value(f3_79830)}; call(at14_79789, undefined, t180590, uint32_t(3)); }), ({ const Value t180591[] = {a2_79807, x12_79840, Value(f3_79830)}; call(at14_79789, undefined, t180591, uint32_t(3)); }), ({ const Value t180592[] = {a2_79807, x12_79840, Value((num(A3_79811) - t_79828))}; call(at14_79789, undefined, t180592, uint32_t(3)); }), ({ const Value t180593[] = {a2_79807, Value(x02_79839), Value((num(A3_79811) - t_79828))}; call(at14_79789, undefined, t180593, uint32_t(3)); }), f13232(get(l_79795, NM(341), SITE(119048)), 0.72), Value(3.0)}; invoke(t180588, NM(1625), SITE(119049), t180589, uint32_t(6)); }); });
(void)({ const Value t180594 = L3_79787; ({ const Value t180595[] = {({ const Value t180596[] = {a2_79807, x12_79840, Value(f3_79830)}; call(at14_79789, undefined, t180596, uint32_t(3)); }), f13236(({ const Value t180597[] = {a2_79807, x12_79840, Value(f3_79830)}; call(at14_79789, undefined, t180597, uint32_t(3)); }), dx_79832, n3_79834, dz_79833), f13236(({ const Value t180598[] = {a2_79807, x12_79840, Value((num(A3_79811) - t_79828))}; call(at14_79789, undefined, t180598, uint32_t(3)); }), dx_79832, n3_79834, dz_79833), ({ const Value t180599[] = {a2_79807, x12_79840, Value((num(A3_79811) - t_79828))}; call(at14_79789, undefined, t180599, uint32_t(3)); }), f13232(get(l_79795, NM(341), SITE(119050)), 0.92), Value(3.0)}; invoke(t180594, NM(1625), SITE(119051), t180595, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_79815, db5_79816) > (-0.6))) {
{
Value wa_79841 = add(w_79796, Value((Jmax(0.3, (da_79815 + 0.8)) * 1.5))); Value wb_79842 = add(w_79796, Value((Jmax(0.3, (db5_79816 + 0.8)) * 1.5))); Value C5_79843 = f13230(({ const Value t180600[] = {get(({ const Value t180601 = c2_79794; ({ const Value t180602[] = {get(a2_79807, NM(77), SITE(119052)), get(l_79795, NM(108), SITE(119053)), ga_79813, Value((-1.0))}; invoke(t180601, NM(1705), SITE(119054), t180602, uint32_t(4)); }); }), NM(128), SITE(119055)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_3241, undefined, t180600, uint32_t(3)); }), c2_79794);
(void)({ Value t180603 = add(o_79797, wa_79841); double t180604 = (num(ga_79813) - 0.8); Value t180605 = listed({add(o_79797, w_79796), A3_79811}); Value t180606 = add(o_79797, wb_79842); double t180607 = (num(gb_79814) - 0.8); Value t180608 = listed({add(o_79797, w_79796), B12_79812}); f13235(t180603, Value(t180604), t180605, t180606, Value(t180607), t180608, f13232(C5_79843, 0.94), 0.0, L3_79787, at14_79789, a2_79807, b_79808, o_79797); });
(void)({ Value t180609 = add(o_79797, w_79796); Value t180610 = listed({Value((num(o_79797) - num(w_79796))), A3_79811}); Value t180611 = add(o_79797, w_79796); Value t180612 = listed({Value((num(o_79797) - num(w_79796))), B12_79812}); f13235(t180609, A3_79811, t180610, t180611, B12_79812, t180612, f13230(G.STONE4_3230, c2_79794), 0.0, L3_79787, at14_79789, a2_79807, b_79808, o_79797); });
(void)({ double t180613 = (num(o_79797) - num(w_79796)); Value t180614 = listed({Value((num(o_79797) - num(wa_79841))), Value((num(ga_79813) - 0.8))}); double t180615 = (num(o_79797) - num(w_79796)); Value t180616 = listed({Value((num(o_79797) - num(wb_79842))), Value((num(gb_79814) - 0.8))}); f13235(Value(t180613), A3_79811, t180614, Value(t180615), B12_79812, t180616, f13232(C5_79843, 0.84), 0.0, L3_79787, at14_79789, a2_79807, b_79808, o_79797); });
}
}
}
if (truthy(({ const Value t180617 = fine_79791; !truthy(t180617) ? t180617 : Value((Jmax(da_79815, db5_79816) > (-0.6))); }))) {
for (Walk t180618((less(w_79796, Value(4.0), 1) ? listed({Value(((-num(w_79796)) * 0.46)), Value((num(w_79796) * 0.46))}) : listed({Value(0.0)}))); t180618.next();) { Value m3_79844 = t180618.now();
for (Walk t180619(listed({Value((-0.72)), Value(0.72)})); t180619.next();) { Value e_79845 = t180619.now();
{
Value x_79846 = add(add(o_79797, m3_79844), e_79845);
(void)({ Value t180620 = add(x_79846, Value(0.07)); Value t180621 = add(A3_79811, Value(0.16)); Value t180622 = listed({Value((num(x_79846) - 0.07)), add(A3_79811, Value(0.16))}); Value t180623 = add(x_79846, Value(0.07)); Value t180624 = add(B12_79812, Value(0.16)); Value t180625 = listed({Value((num(x_79846) - 0.07)), add(B12_79812, Value(0.16))}); f13235(t180620, t180621, t180622, t180623, t180624, t180625, G.STEEL4_3229, MISSING, L3_79787, at14_79789, a2_79807, b_79808, o_79797); });
(void)({ Value t180626 = add(x_79846, Value(0.07)); Value t180627 = listed({add(x_79846, Value(0.07)), add(A3_79811, Value(0.16))}); Value t180628 = add(x_79846, Value(0.07)); Value t180629 = listed({add(x_79846, Value(0.07)), add(B12_79812, Value(0.16))}); f13235(t180626, A3_79811, t180627, t180628, B12_79812, t180629, f13232(G.STEEL4_3229, 0.7), MISSING, L3_79787, at14_79789, a2_79807, b_79808, o_79797); });
}
}
}
}
if (truthy(({ const Value t180631 = ({ const Value t180630 = get(l_79795, NM(1070), SITE(119056)); !truthy(t180630) ? t180630 : fine_79791; }); !truthy(t180631) ? t180631 : Value((Jmax(da_79815, db5_79816) > (-0.6))); }))) {
{
double x_79847 = ((num(o_79797) - num(w_79796)) + 0.5); double y_79848 = (truthy(get(l_79795, NM(131), SITE(119057))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_79807, NM(77), SITE(119058)))), 50.0) == 0.0)) {
{
(void)({ const Value t180632 = c2_79794; ({ const Value t180633[] = {L3_79787, ({ Obj* t180634 = object(2); copyInto(t180634, a2_79807); t180634->put(NM(200), A3_79811); Value{t180634}; }), at14_79789, Value(x_79847), Value(0.24), Value(y_79848), Value(0.2), G.POLE_3233, Value(0.01)}; invoke(t180632, NM(882), SITE(119059), t180633, uint32_t(9)); }); });
(void)({ const Value t180635 = c2_79794; ({ const Value t180636[] = {L3_79787, ({ Obj* t180637 = object(2); copyInto(t180637, a2_79807); t180637->put(NM(200), A3_79811); Value{t180637}; }), at14_79789, Value((x_79847 + (num(w_79796) * 0.62))), Value((num(w_79796) * 1.24)), Value(0.12), Value(0.1), G.POLE_3233, Value((y_79848 - 0.5))}; invoke(t180635, NM(882), SITE(119060), t180636, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_79809), std::fabs(eb_79810)) < 76.0)) {
{
double ra_79850 = f13237(ea_79809); double rb_79851 = f13237(eb_79810);
if (((ra_79850 + rb_79851) > 0.0)) {
{
double low9_79853 = (truthy(get(l_79795, NM(131), SITE(119061))) ? 24.0 : 13.0); double ha_79854 = Jmax(low9_79853, (da_79815 + 6.0)); double hb_79855 = Jmax(low9_79853, (db5_79816 + 6.0)); Value R3_79856 = add(w_79796, Value(24.0)); Value C5_79857 = ({ const Value t180638 = c2_79794; ({ const Value t180639[] = {get(a2_79807, NM(77), SITE(119062))}; invoke(t180638, NM(1410), SITE(119063), t180639, uint32_t(1)); }); });
{ double j_79864 = 0.0;
for (; (j_79864 < 6.0); (j_79864 = (j_79864 + 1.0))) {
{
const Value t180641 = listOf(f13238(ra_79850, ga_79813, j_79864, ha_79854, o_79797, R3_79856)); Value x02_79865 = element(t180641, 0.0); Value y02_79866 = element(t180641, 1.0); const Value t180642 = listOf(f13238(ra_79850, ga_79813, (j_79864 + 1.0), ha_79854, o_79797, R3_79856)); Value x12_79867 = element(t180642, 0.0); Value y12_79868 = element(t180642, 1.0); const Value t180643 = listOf(f13238(rb_79851, gb_79814, j_79864, hb_79855, o_79797, R3_79856)); Value u0_79869 = element(t180643, 0.0); Value v0_79870 = element(t180643, 1.0); const Value t180644 = listOf(f13238(rb_79851, gb_79814, (j_79864 + 1.0), hb_79855, o_79797, R3_79856)); Value u1_79871 = element(t180644, 0.0); Value v1_79872 = element(t180644, 1.0);
(void)({ const Value t180645 = L3_79787; ({ const Value t180646[] = {({ const Value t180647[] = {a2_79807, x02_79865, y02_79866}; call(at14_79789, undefined, t180647, uint32_t(3)); }), ({ const Value t180648[] = {b_79808, u0_79869, v0_79870}; call(at14_79789, undefined, t180648, uint32_t(3)); }), ({ const Value t180649[] = {b_79808, u1_79871, v1_79872}; call(at14_79789, undefined, t180649, uint32_t(3)); }), ({ const Value t180650[] = {a2_79807, x12_79867, y12_79868}; call(at14_79789, undefined, t180650, uint32_t(3)); }), f13230(f13232(C5_79857, (0.8 + (0.1 * j_79864))), c2_79794), Value(4.0), listed({Value(Jmod(num(get(a2_79807, NM(77), SITE(119064))), 4000.0)), Value((num(y02_79866) * 3.0))}), listed({Value(Jmod(num(get(b_79808, NM(77), SITE(119065))), 4000.0)), Value((num(v0_79870) * 3.0))}), listed({Value(Jmod(num(get(b_79808, NM(77), SITE(119066))), 4000.0)), Value((num(v1_79872) * 3.0))}), listed({Value(Jmod(num(get(a2_79807, NM(77), SITE(119067))), 4000.0)), Value((num(y12_79868) * 3.0))})}; invoke(t180645, NM(1625), SITE(119068), t180646, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine_79791)) {
{
Value h4_79873 = Value(array());
{ Value X_79874 = get(element(P14_79788, 0.0), NM(77), SITE(119069));
for (; ({ Value t180653 = X_79874; less(t180653, add(get(element(P14_79788, (num(lengthOf(P14_79788, SITE(119070))) - 1.0)), NM(77), SITE(119071)), Value(0.1)), 2); }); (void)(X_79874 = ({ Value t180651 = X_79874; add(t180651, Value(G.PACE2_3239)); }))) {
(void)({ const Value t180654 = h4_79873; ({ const Value t180655[] = {({ const Value t180656 = self; ({ const Value t180657[] = {l_79795, X_79874}; invoke(t180656, NM(53), SITE(119072), t180657, uint32_t(2)); }); })}; invoke(t180654, NM(2), SITE(119073), t180655, uint32_t(1)); }); });
} }
(void)({ const Value t180658 = get(out10_79792, NM(440), SITE(119074)); ({ const Value t180659[] = {made(SHAPE(624), {TX(2207), get(element(P14_79788, 0.0), NM(77), SITE(119075)), Value(true), Value(true), made(SHAPE(1938), {Value(true), get(l_79795, NM(77), SITE(119076)), get(l_79795, NM(108), SITE(119077)), get(l_79795, NM(106), SITE(119078)), get(l_79795, NM(85), SITE(119079)), get(l_79795, NM(394), SITE(119080)), get(l_79795, NM(345), SITE(119081)), get(l_79795, NM(299), SITE(119082)), h4_79873})})}; invoke(t180658, NM(2), SITE(119083), t180659, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// h4 104134
Value w13418(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81045 = c.fn->held_()[0]; const Value s2_81044 = c.fn->held_()[1];  Value e_81062 = restArgs(c, 0); 
return ({ Arr* t183301 = array(4); t183301->push(Value(88.0)); t183301->push(n3_81045); t183301->push(add(s2_81044, Value(2.0))); spread(t183301, e_81062); const Value t183301r = call(G.hash_224, undefined, t183301->a, uint32_t(t183301->n)); keep(t183301); t183301r; });
}
// function 104217
Value w13423(const Call& c) { (void)c;   const Value K_81041 = c.fn->held_()[0]; const Value SHEET3_81049 = c.fn->held_()[1];  Value q2_81088 = c[0]; 
return ({ const Value t183309 = K_81041; ({ const Value t183310[] = {q2_81088, Value(3.1), element(SHEET3_81049, 3.0)}; invoke(t183309, NM(1554), SITE(120419), t183310, uint32_t(3)); }); });
}
// mixc9 105734
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value a2_81502 = c[0]; Value b_81503 = c[1]; Value t_81504 = c[2]; 
return listed({({ const Value t184219[] = {element(a2_81502, 0.0), element(b_81503, 0.0), t_81504}; call(G.mix3_221, undefined, t184219, uint32_t(3)); }), ({ const Value t184220[] = {element(a2_81502, 1.0), element(b_81503, 1.0), t_81504}; call(G.mix3_221, undefined, t184220, uint32_t(3)); }), ({ const Value t184221[] = {element(a2_81502, 2.0), element(b_81503, 2.0), t_81504}; call(G.mix3_221, undefined, t184221, uint32_t(3)); })});
}
// Q2 106242
Value f13622(Value A3_82089, Value B12_82090, Value col_82091, Value L3_81985, Value pt_81987, double h1_82082) { 
return ({ const Value t185148 = L3_81985; ({ const Value t185149[] = {({ const Value t185150[] = {element(A3_82089, 0.0), element(A3_82089, 1.0), element(A3_82089, 2.0)}; call(pt_81987, undefined, t185150, uint32_t(3)); }), ({ const Value t185151[] = {element(B12_82090, 0.0), element(B12_82090, 1.0), element(A3_82089, 2.0)}; call(pt_81987, undefined, t185151, uint32_t(3)); }), ({ const Value t185152[] = {element(B12_82090, 0.0), element(B12_82090, 1.0), Value(h1_82082)}; call(pt_81987, undefined, t185152, uint32_t(3)); }), ({ const Value t185153[] = {element(A3_82089, 0.0), element(A3_82089, 1.0), Value(h1_82082)}; call(pt_81987, undefined, t185153, uint32_t(3)); }), col_82091, Value(3.0)}; invoke(t185148, NM(1625), SITE(121537), t185149, uint32_t(6)); }); });
}
// v 106877
double f13767(Value h4_82795, Value d_82773, Value NH2_82764) { 
return (num(({ Value t186137 = get(d_82773, NM(8), SITE(122385)); add(t186137, Value(({ double t186136 = (num(element(get(d_82773, NM(82), SITE(122386)), 3.0)) - num(h4_82795)); (t186136 * num(get(d_82773, NM(554), SITE(122387)))); }))); })) / num(NH2_82764));
}
// hintOf 108058
Value w13834(const Call& c) { Globals& G = *now_; (void)c;     Value what_83076 = c[0]; 
return ({ const Value t186536 = element(G.HINT_3213, what_83076); truthy(t186536) ? t186536 : Value(object()); });
}
// boards 108344
Value w13843(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards9_3525;
}
// function 110720
Value w13997(const Call& c) { (void)c;     Value g_83682 = c[0]; 
return Value(less(get(g_83682, NM(108), SITE(124046)), Value(420.0), 2));
}
// function 110973
Value w14049(const Call& c) { (void)c;   const Value p_83885 = c.fn->held_()[0];  Value q2_83890 = c[0]; 
return Value((std::fabs(({ Value t188378 = get(q2_83890, NM(77), SITE(124283)); (num(t188378) - num(get(p_83885, NM(77), SITE(124284)))); })) < 45.0));
}
// m3 111078
Value f14072(Value q2_84006, Value e_84004) { Globals& G = *now_; 
return add(add(Value((((-({ double t188746 = ({ double t188745 = G.LANE_227; (t188745 * num(get(get(q2_84006, NM(554), SITE(124544)), NM(115), SITE(124545)))); }); (t188746 + (num(get(get(q2_84006, NM(554), SITE(124546)), NM(1308), SITE(124547))) / 2.0)); })) + 1.85) - 0.0)), e_84004), Value(0.0));
}
// function 111208
Value w14097(const Call& c) { (void)c;   const Value s2_84129 = c.fn->held_()[0]; const Value f3_84131 = c.fn->held_()[1];  Value o_84134 = c[0]; 
return Value(((equal(get(o_84134, NM(56), SITE(124703)), TX(47)) && less(get(o_84134, NM(77), SITE(124704)), Value((Jmax(num(s2_84129), num(f3_84131)) + 6.0)), 0)) && less(get(o_84134, NM(75), SITE(124705)), Value((Jmin(num(s2_84129), num(f3_84131)) - 6.0)), 1)));
}
// o 111219
Value w14101(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to_84139 = c.fn->held_()[0]; const Value side7_84122 = c.fn->held_()[1];  Value p_84150 = c[0]; 
double u_84151 = 0.0;
for (Walk t188952(to_84139); t188952.next();) { Value i_84152 = t188952.now();
(void)(u_84151 = ({ double t188958 = u_84151; Jmax(t188958, (1.0 - num(({ const Value t188953[] = {Value((({ Value t188957 = get(p_84150, NM(77), SITE(124718)); less(t188957, get(i_84152, NM(77), SITE(124719)), 0); }) ? ({ Value t188954 = get(i_84152, NM(77), SITE(124712)); (num(t188954) - num(get(p_84150, NM(77), SITE(124713)))); }) : (({ Value t188956 = get(p_84150, NM(77), SITE(124716)); less(t188956, get(i_84152, NM(75), SITE(124717)), 1); }) ? ({ Value t188955 = get(p_84150, NM(77), SITE(124714)); (num(t188955) - num(get(i_84152, NM(75), SITE(124715)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_223, undefined, t188953, uint32_t(3)); })))); }));
}
return Value((num(side7_84122) * num(({ Value t188965 = (less(side7_84122, Value(0.0), 0) ? get(p_84150, NM(1664), SITE(124720)) : get(p_84150, NM(1677), SITE(124721))); add(t188965, ({ const Value t188959[] = {({ const Value t188960[] = {({ const Value t188962 = p_84150; Value t188961 = get(t188962, NM(554), SITE(124722)); if (!truthy(t188961)) { t188961 = ({ const Value t188963 = get(self, NM(4), SITE(124724)); ({ const Value t188964[] = {get(p_84150, NM(77), SITE(124725))}; invoke(t188963, NM(116), SITE(124726), t188964, uint32_t(1)); }); }); set(t188962, NM(554), t188961, SITE(124723)); } t188961; }), side7_84122}; call(G.railOff_981, undefined, t188960, uint32_t(2)); }), Value(0.24), Value(u_84151)}; call(G.mix3_221, undefined, t188959, uint32_t(3)); })); }))));
}
// X 111424
double f14138(Value q2_84434, Value ch2_84399) { 
return ({ Value t189416 = ({ Value t189415 = get(ch2_84399, NM(98), SITE(125142)); add(t189415, get(ch2_84399, NM(75), SITE(125143))); }); (num(t189416) - num(get(q2_84434, NM(77), SITE(125144)))); });
}
// function 111425
Value w14139(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_84435 = c.fn->held_()[0]; const Value ch2_84399 = c.fn->held_()[1];  Value e_84436 = c[0]; 
return Value(({ double t189418 = std::fabs(({ Value t189417 = get(e_84436, NM(77), SITE(125145)); (num(t189417) - f14138(q2_84435, ch2_84399)); })); less(Value(t189418), add(get(G.STOP_672, NM(100), SITE(125146)), Value(20.0)), 0); }));
}
// at14 111789
Value w14177(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_84650 = c.fn->held_()[0]; const Value c2_84648 = c.fn->held_()[1]; const Value i_84645 = c.fn->held_()[2]; const Value out10_84646 = c.fn->held_()[3]; const Value q2_84649 = c.fn->held_()[4]; const Value ground5_84647 = c.fn->held_()[5];  Value e_84654 = c[0]; 
double u_84655 = (num(e_84654) / num(n3_84650)); Value x_84656 = ({ const Value t190022[] = {get(c2_84648, NM(222), SITE(125977)), get(c2_84648, NM(223), SITE(125978)), Value(u_84655)}; call(G.mix3_221, undefined, t190022, uint32_t(3)); }); double X_84657 = ({ Value t190023 = get(i_84645, NM(83), SITE(125979)); (num(t190023) - (num(get(i_84645, NM(84), SITE(125980))) * num(x_84656))); }); Value p_84658 = ({ const Value t190024 = self; ({ const Value t190025[] = {Value(X_84657), out10_84646}; invoke(t190024, NM(173), SITE(125981), t190025, uint32_t(2)); }); }); double lat2_84659 = ({ Value t190027 = get(i_84645, NM(84), SITE(125982)); (num(t190027) * ({ double t190026 = std::fabs(num(get(i_84645, NM(394), SITE(125983)))); Jmax(t190026, num(add((less(get(i_84645, NM(84), SITE(125986)), Value(0.0), 0) ? get(p_84658, NM(1664), SITE(125984)) : get(p_84658, NM(1665), SITE(125985))), Value(12.0)))); })); }); Value o_84660 = ({ const Value t190028[] = {p_84658, Value(lat2_84659)}; call(G.bow2_3190, undefined, t190028, uint32_t(2)); }); Value s2_84661 = add(get(q2_84649, NM(77), SITE(125987)), x_84656);
return listed({({ Value t190029 = get(p_84658, NM(7), SITE(125988)); add(t190029, Value((num(get(p_84658, NM(128), SITE(125989))) * num(o_84660)))); }), add(Value(({ double t190037 = ({ Value t190032 = ({ const Value t190030 = self; ({ const Value t190031[] = {p_84658, get(i_84645, NM(84), SITE(125990)), Value(std::fabs(lat2_84659)), Value(X_84657)}; invoke(t190030, NM(1166), SITE(125991), t190031, uint32_t(4)); }); }); (num(t190032) - num(get(out10_84646, NM(8), SITE(125992)))); }); (t190037 - num((truthy(get(i_84645, NM(637), SITE(126000))) ? add(ground5_84647, Value((equal(get(i_84645, NM(56), SITE(125993)), TX(4192)) ? 0.25 : 0.15))) : (less(get(q2_84649, NM(108), SITE(125999)), Value(53.0), 0) ? ({ const Value t190033 = get(self, NM(4), SITE(125994)); ({ const Value t190034[] = {s2_84661}; invoke(t190033, NM(40), SITE(125995), t190034, uint32_t(1)); }); }) : ({ const Value t190035 = get(self, NM(3095), SITE(125996)); ({ const Value t190036[] = {s2_84661, get(q2_84649, NM(108), SITE(125997))}; invoke(t190035, NM(53), SITE(125998), t190036, uint32_t(2)); }); }))))); })), ground5_84647), ({ Value t190038 = get(p_84658, NM(108), SITE(126001)); add(t190038, Value((num(get(p_84658, NM(115), SITE(126002))) * num(o_84660)))); }), Value(u_84655)});
}
// function 112475
Value w14248(const Call& c) { (void)c;   const Value gl_85163 = c.fn->held_()[0];   
Value l_85188 = Value(array()); double n3_85189 = 14.0;
{ double i_85190 = 0.0;
for (; (i_85190 < n3_85189); (i_85190 = (i_85190 + 1.0))) {
(void)({ const Value t191244 = l_85188; ({ const Value t191245[] = {Value((i_85190 / n3_85189)), Value(0.0), Value(((i_85190 + 1.0) / n3_85189)), Value(0.0), Value(((i_85190 + 1.0) / n3_85189)), Value(1.0), Value((i_85190 / n3_85189)), Value(0.0), Value(((i_85190 + 1.0) / n3_85189)), Value(1.0), Value((i_85190 / n3_85189)), Value(1.0)}; invoke(t191244, NM(2), SITE(127242), t191245, uint32_t(12)); }); });
} }
return ({ const Value t191246 = gl_85163; ({ const Value t191247[] = {TX(6956), ({ const Value t191248[] = {l_85188}; construct(global(NM(510), SITE(127243)), t191248, uint32_t(1)); })}; invoke(t191246, NM(1732), SITE(127244), t191247, uint32_t(2)); }); });
}
// seat 113946
Value w14322(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85474 = c[0]; Value x_85475 = c[1]; Value y_85476 = c[2]; Value t191712 = c[3]; if (t191712.undef()) t191712 = Value(1.0); Value s2_85477 = t191712; Value t191713 = c[4]; if (t191713.undef()) t191713 = Value(0.45); Value a2_85478 = t191713; 
return ({ const Value t191714 = P14_85474; ({ const Value t191715[] = {({ const Value t191716[] = {listed({Value((num(x_85475) - (11.0 * num(s2_85477)))), Value((num(y_85476) - (14.0 * num(s2_85477)))), Value(3.0)}), listed({add(x_85475, Value((11.0 * num(s2_85477)))), Value((num(y_85476) - (14.0 * num(s2_85477)))), Value(3.0)}), listed({add(x_85475, Value((9.0 * num(s2_85477)))), add(y_85476, Value((7.0 * num(s2_85477)))), Value(5.0)}), listed({Value((num(x_85475) - (9.0 * num(s2_85477)))), add(y_85476, Value((7.0 * num(s2_85477)))), Value(5.0)})}; call(G.pp_3624, undefined, t191716, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_85478}; invoke(t191714, NM(96), SITE(127494), t191715, uint32_t(3)); }); });
}
// back 114623
Value w14369(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85589 = c[0]; 
(void)({ const Value t192205 = P14_85589; ({ const Value t192206[] = {TX(8874), Value(0.5), TX(2505), Value(0.7)}; invoke(t192205, NM(183), SITE(127643), t192206, uint32_t(4)); }); });
(void)({ const Value t192207[] = {P14_85589, TX(8875)}; call(G.line5_3648, undefined, t192207, uint32_t(2)); });
(void)({ const Value t192208 = P14_85589; ({ const Value t192209[] = {({ const Value t192210[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan2_3627, undefined, t192210, uint32_t(5)); }), Value(0.7), TX(2532), Value(0.8)}; invoke(t192208, NM(183), SITE(127644), t192209, uint32_t(4)); }); });
(void)({ const Value t192211[] = {P14_85589, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8876), Value(false), Value(2.2)}; call(G.lam_6667, undefined, t192211, uint32_t(5)); });
(void)({ const Value t192212 = P14_85589; ({ const Value t192213[] = {TX(1421), ({ const Value t192214[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3625, undefined, t192214, uint32_t(5)); })}; invoke(t192212, NM(257), SITE(127645), t192213, uint32_t(2)); }); });
return undefined;
}
// back 115653
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85781 = c[0]; 
Value g_85782 = ({ const Value t193422[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan2_3627, undefined, t193422, uint32_t(7)); });
(void)({ const Value t193423[] = {P14_85781, g_85782, Value(222.0), Value(294.0), Value(3.0)}; call(G.one6_3668, undefined, t193423, uint32_t(5)); });
(void)({ const Value t193424 = P14_85781; ({ const Value t193425[] = {TX(8945), Value(2.0), TX(1424), Value(0.9)}; invoke(t193424, NM(183), SITE(127979), t193425, uint32_t(4)); }); });
(void)({ const Value t193426[] = {P14_85781, g_85782, Value(function(w14443, "", 0, {P14_85781}, 2))}; call(G.inside9_3632, undefined, t193426, uint32_t(3)); });
(void)({ const Value t193427 = P14_85781; ({ const Value t193428[] = {({ const Value t193429[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3625, undefined, t193429, uint32_t(5)); }), Value(0.9), TX(2505), Value(0.7)}; invoke(t193427, NM(183), SITE(127980), t193428, uint32_t(4)); }); });
(void)({ const Value t193430[] = {P14_85781, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents2_3688, undefined, t193430, uint32_t(6)); });
(void)({ const Value t193431[] = {P14_85781, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents2_3688, undefined, t193431, uint32_t(6)); });
(void)({ const Value t193432 = P14_85781; ({ const Value t193433[] = {TX(8946), Value(0.5), TX(2505), Value(0.5)}; invoke(t193432, NM(183), SITE(127981), t193433, uint32_t(4)); }); });
(void)({ const Value t193434[] = {P14_85781, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(8919), Value(true), Value(1.4), TX(2510)}; call(G.lam_6667, undefined, t193434, uint32_t(6)); });
(void)({ const Value t193435[] = {P14_85781, Value(54.0), Value(74.0), TX(2510), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_6670, undefined, t193435, uint32_t(7)); });
(void)({ const Value t193436[] = {P14_85781, Value(122.0), TX(1830)}; call(G.plate4_6671, undefined, t193436, uint32_t(3)); });
(void)({ const Value t193437 = P14_85781; ({ const Value t193438[] = {({ const Value t193439[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3625, undefined, t193439, uint32_t(5)); }), TX(45)}; invoke(t193437, NM(96), SITE(127982), t193438, uint32_t(2)); }); });
(void)({ const Value t193440[] = {P14_85781, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3669, undefined, t193440, uint32_t(6)); });
(void)({ const Value t193441[] = {P14_85781, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3640, undefined, t193441, uint32_t(4)); });
return undefined;
}
// sheets 116110
Value w14478(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85833 = c[0]; Value y_85834 = c[1]; Value t193873 = c[2]; if (t193873.undef()) t193873 = Value(88.0); Value x_85835 = t193873; Value t193874 = c[3]; if (t193874.undef()) t193874 = Value(46.0); Value w_85836 = t193874; 
Value d_85837 = ({ const Value t193875[] = {Value((num(x_85835) - (num(w_85836) / 2.0))), y_85834, add(x_85835, Value((num(w_85836) / 2.0))), add(y_85834, Value(17.0)), Value(1.0)}; call(G.bx_3625, undefined, t193875, uint32_t(5)); });
(void)({ const Value t193876 = P14_85833; ({ const Value t193877[] = {d_85837, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t193876, NM(96), SITE(128095), t193877, uint32_t(2)); }); });
(void)({ const Value t193878 = P14_85833; ({ const Value t193879[] = {({ const Value t193880[] = {Value(((num(x_85835) - (num(w_85836) / 2.0)) + 1.4)), add(y_85834, Value(1.4)), Value((num(add(x_85835, Value((num(w_85836) / 2.0)))) - 1.4)), add(y_85834, Value(15.6)), Value(1.0)}; call(G.bx_3625, undefined, t193880, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t193878, NM(1804), SITE(128096), t193879, uint32_t(4)); }); });
(void)({ const Value t193881 = P14_85833; ({ const Value t193882[] = {d_85837, y_85834, add(y_85834, Value(17.0)), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t193881, NM(1805), SITE(128097), t193882, uint32_t(4)); }); });
return undefined;
}
// rigbox 116984
Value w14539(const Call& c) { Globals& G = *now_; (void)c;     Value h4_86009 = c[0]; Value more7_86010 = c[1]; 
return f4577(({ Obj* t194667 = object(9); t194667->put(NM(135), Value(0.2)); t194667->put(NM(445), G.BOX5_3647); t194667->put(NM(122), G.DUAL_3711); t194667->put(NM(655), Value(260.0)); t194667->put(NM(423), Value(80.0)); t194667->put(NM(1290), Value(26.0)); t194667->put(NM(77), ({ const Value t194668[] = {Value(129.5), h4_86009, Value(114.0), Value(2.0)}; call(G.TR_3706, undefined, t194668, uint32_t(4)); })); t194667->put(NM(532), Value(function(w14540, "nose", 1, {}, 0))); copyInto(t194667, more7_86010); Value{t194667}; }));
}
// first 118280
Value w14636(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86265 = c[0]; 
(void)({ const Value t196329 = P14_86265; ({ const Value t196330[] = {TX(9124), listed({Value(150.0), Value(206.0), Value(230.0)}), Value(0.85)}; invoke(t196329, NM(181), SITE(128898), t196330, uint32_t(3)); }); });
(void)({ const Value t196331 = P14_86265; ({ const Value t196332[] = {TX(9125), listed({Value(170.0), Value(226.0), Value(255.0)}), Value(0.4)}; invoke(t196331, NM(181), SITE(128899), t196332, uint32_t(3)); }); });
(void)({ const Value t196333 = P14_86265; ({ const Value t196334[] = {({ const Value t196335[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3624, undefined, t196335, uint32_t(5)); }), TX(2562)}; invoke(t196333, NM(96), SITE(128900), t196334, uint32_t(2)); }); });
(void)({ const Value t196336 = P14_86265; ({ const Value t196337[] = {({ const Value t196338[] = {listed({Value(76.0), Value(88.0), Value(2.0)}), listed({Value(86.0), Value(92.0), Value(2.0)}), listed({Value(98.0), Value(152.0), Value(6.0)}), listed({Value(92.0), Value(160.0), Value(4.0)}), listed({Value(88.0), Value(152.0), Value(4.0)})}; call(G.pp_3624, undefined, t196338, uint32_t(5)); }), Value(88.0), Value(160.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t196336, NM(1805), SITE(128901), t196337, uint32_t(4)); }); });
return undefined;
}
// nose 118503
Value w14655(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86318 = c[0]; 
(void)({ const Value t196558 = P14_86318; ({ const Value t196559[] = {({ const Value t196560[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3625, undefined, t196560, uint32_t(5)); }), TX(2549)}; invoke(t196558, NM(181), SITE(128966), t196559, uint32_t(2)); }); });
(void)({ const Value t196561 = P14_86318; ({ const Value t196562[] = {({ const Value t196563[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx_3625, undefined, t196563, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t196561, NM(236), SITE(128967), t196562, uint32_t(4)); }); });
(void)({ Value t196565 = ({ const Value t196564[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx_3625, undefined, t196564, uint32_t(5)); }); f4563(P14_86318, t196565, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t196566 = P14_86318; ({ const Value t196567[] = {TX(1857), ({ const Value t196568[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx_3625, undefined, t196568, uint32_t(5)); })}; invoke(t196566, NM(257), SITE(128968), t196567, uint32_t(2)); }); });
(void)({ const Value t196569 = P14_86318; ({ const Value t196570[] = {({ const Value t196571[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx_3625, undefined, t196571, uint32_t(5)); }), TX(2562), Value(0.9)}; invoke(t196569, NM(181), SITE(128969), t196570, uint32_t(3)); }); });
return undefined;
}
// function 119903
Value w14739(const Call& c) { (void)c;   const Value k_86646 = c.fn->held_()[0];  Value p_86649 = c[0]; 
if (equal(p_86649, TX(1391))) {
return p_86649;
}
Value h4_86650 = ({ const Value t199098 = p_86649; ({ const Value t199099[] = {TX(1396)}; invoke(t199098, NM(1059), SITE(129807), t199099, uint32_t(1)); }); }); const Value t199106 = listOf(({ const Value t199104 = ({ const Value t199102 = ({ const Value t199100 = p_86649; ({ const Value t199101[] = {TX(1396), TX(2)}; invoke(t199100, NM(1536), SITE(129808), t199101, uint32_t(2)); }); }); ({ const Value t199103[] = {TX(1)}; invoke(t199102, NM(20), SITE(129809), t199103, uint32_t(1)); }); }); ({ const Value t199105[] = {global(NM(1043), SITE(129810))}; invoke(t199104, NM(16), SITE(129811), t199105, uint32_t(1)); }); })); Value a2_86651 = element(t199106, 0.0); Value b_86652 = element(t199106, 1.0);
return glue({Value((num(a2_86651) * num(k_86646))), TX(1), b_86652, (truthy(h4_86650) ? TX(1396) : TX(2))});
}
// tread 121234
Value w14809(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87110 = c[0]; Value r_87111 = c[1]; Value w_87112 = c[2]; Value k_87113 = c[3]; 
Value d_87114 = ({ const Value t201679[] = {Value(((-num(w_87112)) / 2.0)), Value(0.0), w_87112, Value((2.0 * num(r_87111))), Value((num(w_87112) * 0.46))}; call(G.box6_3784, undefined, t201679, uint32_t(5)); });
(void)({ const Value t201680 = P14_87110; ({ const Value t201681[] = {d_87114, TX(2551)}; invoke(t201680, NM(181), SITE(130716), t201681, uint32_t(2)); }); });
(void)({ const Value t201682 = P14_87110; ({ const Value t201683[] = {d_87114, Value(((-num(w_87112)) / 2.0)), Value((num(w_87112) / 2.0)), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.25), TX(1424), Value(0.1)}), listed({Value(0.5), TX(1575), Value(0.07)}), listed({Value(0.75), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.75)})})}; invoke(t201682, NM(1803), SITE(130717), t201683, uint32_t(4)); }); });
if (truthy(k_87113)) {
{ double y_87115 = 2.4; double n3_87116 = 0.0;
for (; ({ double t201685 = y_87115; (t201685 < ((2.0 * num(r_87111)) - 2.0)); }); (void)(y_87115 = (y_87115 + 4.4)), (n3_87116 = (n3_87116 + 1.0))) {
{
double o_87117 = Jmod(n3_87116, 2.0);
(void)({ const Value t201686 = P14_87110; ({ const Value t201687[] = {({ const Value t201688[] = {Value((truthy(o_87117) ? (num(w_87112) * 0.02) : (num(w_87112) * 0.16))), ({ const Value t201689[] = {Value(y_87115)}; call(G.R_3775, undefined, t201689, uint32_t(1)); }), Value((num(w_87112) * 0.17)), Value(2.6), Value(0.4)}; call(G.box6_3784, undefined, t201688, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t201686, NM(96), SITE(130718), t201687, uint32_t(2)); }); });
(void)({ const Value t201690 = P14_87110; ({ const Value t201691[] = {({ const Value t201692[] = {Value((num(w_87112) * 0.4)), ({ const Value t201693[] = {Value((y_87115 + 1.0))}; call(G.R_3775, undefined, t201693, uint32_t(1)); }), Value((num(w_87112) * 0.14)), Value(2.6), Value(0.4)}; call(G.box6_3784, undefined, t201692, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t201690, NM(96), SITE(130719), t201691, uint32_t(2)); }); });
}
} }
} else {
{
(void)({ const Value t201694 = P14_87110; ({ const Value t201695[] = {glue({TX(1643), ({ const Value t201696[] = {Value((num(w_87112) * 0.2))}; call(G.R_3775, undefined, t201696, uint32_t(1)); }), TX(1), ({ const Value t201697[] = {Value((num(w_87112) * 0.3))}; call(G.R_3775, undefined, t201697, uint32_t(1)); }), TX(9581), ({ const Value t201698[] = {Value(({ double t201699 = (2.0 * num(r_87111)); (t201699 - (num(w_87112) * 0.3)); }))}; call(G.R_3775, undefined, t201698, uint32_t(1)); })}), Value(0.5), TX(1424), Value(0.8)}; invoke(t201694, NM(1804), SITE(130720), t201695, uint32_t(4)); }); });
{ double y_87118 = 5.0;
for (; ({ double t201701 = y_87118; (t201701 < ((2.0 * num(r_87111)) - 5.0)); }); (void)(y_87118 = (y_87118 + 7.0))) {
(void)({ const Value t201702 = P14_87110; ({ const Value t201703[] = {glue({TX(1643), ({ const Value t201704[] = {Value((num(w_87112) * 0.24))}; call(G.R_3775, undefined, t201704, uint32_t(1)); }), TX(1), Value(y_87118), TX(2502), ({ const Value t201705[] = {Value((num(w_87112) * 0.4))}; call(G.R_3775, undefined, t201705, uint32_t(1)); }), TX(1), Value((y_87118 + 3.4))}), Value(0.5), TX(1424), Value(0.7)}; invoke(t201702, NM(1804), SITE(130721), t201703, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// draw 121495
Value w14817(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87174 = c[0]; 
Value c2_87175 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_87176 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t202212[] = {P14_87174, Value(3.6)}; call(G.stalks_3793, undefined, t202212, uint32_t(2)); });
for (Walk t202213(listed({Value((-1.0)), Value(1.0)})); t202213.next();) { Value k_87177 = t202213.now();
{
(void)({ const Value t202214[] = {P14_87174, listed({listed({Value((num(k_87177) * 5.0)), Value(0.2)}), listed({Value((num(k_87177) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_87175}; call(G.spoke2_3791, undefined, t202214, uint32_t(5)); });
(void)({ const Value t202215 = P14_87174; ({ const Value t202216[] = {({ const Value t202217[] = {glue({Value((num(k_87177) * 8.4)), TX(10170), Value((num(k_87177) * 13.6)), TX(10171), Value((num(k_87177) * 13.4)), TX(10172), Value((num(k_87177) * 9.2)), TX(10173)})}; call(G.shut_3781, undefined, t202217, uint32_t(1)); }), e_87176}; invoke(t202215, NM(181), SITE(130895), t202216, uint32_t(2)); }); });
}
}
(void)({ const Value t202218[] = {P14_87174, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_87175}; call(G.spoke2_3791, undefined, t202218, uint32_t(5)); });
(void)({ const Value t202219 = P14_87174; ({ const Value t202220[] = {({ const Value t202221[] = {TX(10174)}; call(G.shut_3781, undefined, t202221, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t202219, NM(181), SITE(130896), t202220, uint32_t(3)); }); });
(void)({ const Value t202222[] = {P14_87174, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_3790, undefined, t202222, uint32_t(4)); });
(void)({ const Value t202223 = P14_87174; ({ const Value t202224[] = {TX(10175), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t202223, NM(183), SITE(130897), t202224, uint32_t(4)); }); });
(void)({ const Value t202225 = P14_87174; ({ const Value t202226[] = {({ const Value t202227[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3783, undefined, t202227, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t202225, NM(181), SITE(130898), t202226, uint32_t(2)); }); });
(void)({ const Value t202228 = P14_87174; ({ const Value t202229[] = {({ const Value t202230[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3783, undefined, t202230, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t202228, NM(236), SITE(130899), t202229, uint32_t(4)); }); });
(void)({ const Value t202231 = P14_87174; ({ const Value t202232[] = {({ const Value t202233[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_3783, undefined, t202233, uint32_t(3)); }), Value(0.9), TX(2549), Value(0.95)}; invoke(t202231, NM(183), SITE(130900), t202232, uint32_t(4)); }); });
(void)({ const Value t202234 = P14_87174; ({ const Value t202235[] = {({ const Value t202236[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3783, undefined, t202236, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.7)}; invoke(t202234, NM(183), SITE(130901), t202235, uint32_t(4)); }); });
(void)({ const Value t202237 = P14_87174; ({ const Value t202238[] = {({ const Value t202239[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3783, undefined, t202239, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t202237, NM(181), SITE(130902), t202238, uint32_t(2)); }); });
(void)({ const Value t202240 = P14_87174; ({ const Value t202241[] = {({ const Value t202242[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3783, undefined, t202242, uint32_t(3)); }), Value(0.4), TX(2549), Value(0.7)}; invoke(t202240, NM(183), SITE(130903), t202241, uint32_t(4)); }); });
return undefined;
}
// bonnet 124158
Value w14917(const Call& c) { (void)c;     Value P14_87691 = c[0]; 
(void)({ const Value t207333 = P14_87691; ({ const Value t207334[] = {TX(11187), Value((-20.0)), Value((-11.6)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t207333, NM(236), SITE(132667), t207334, uint32_t(4)); }); });
(void)({ const Value t207335 = P14_87691; ({ const Value t207336[] = {TX(11188), Value(0.4), TX(2505), Value(0.6)}; invoke(t207335, NM(183), SITE(132668), t207336, uint32_t(4)); }); });
(void)({ const Value t207337 = P14_87691; ({ const Value t207338[] = {TX(11189), Value(0.4), TX(2505), Value(0.35)}; invoke(t207337, NM(183), SITE(132669), t207338, uint32_t(4)); }); });
(void)({ const Value t207339 = P14_87691; ({ const Value t207340[] = {TX(11190), Value(0.9), TX(1424), Value(1.0)}; invoke(t207339, NM(183), SITE(132670), t207340, uint32_t(4)); }); });
(void)({ const Value t207341 = P14_87691; ({ const Value t207342[] = {TX(11191), Value(0.9), TX(1424), Value(1.0)}; invoke(t207341, NM(183), SITE(132671), t207342, uint32_t(4)); }); });
return undefined;
}
// one7 125077
Value w14968(const Call& c) { (void)c;     Value P14_87962 = c[0]; Value kind3_87963 = c[1]; Value d_87964 = c[2]; Value col_87965 = c[3]; Value t208933 = c[4]; if (t208933.undef()) t208933 = listed({Value(255.0), Value(250.0), Value(236.0)}); Value glow3_87966 = t208933; 
Value v_87967 = (equal(get(get(P14_87962, NM(112), SITE(133311)), NM(204), SITE(133312)), TX(8816)) ? Value(1.0) : ({ const Value t208937 = ({ Value t208935; t208935 = ({ const Value t208936 = get(get(P14_87962, NM(112), SITE(133309)), NM(204), SITE(133310)); if (t208936.none()) goto L208934; element(t208936, kind3_87963); }); L208934: t208935; }); truthy(t208937) ? t208937 : Value(0.0); }));
(void)({ const Value t208938 = P14_87962; ({ const Value t208939[] = {d_87964, col_87965}; invoke(t208938, NM(181), SITE(133313), t208939, uint32_t(2)); }); });
(void)({ const Value t208940 = P14_87962; ({ const Value t208941[] = {d_87964, Value(0.35), TX(1424), Value(0.55)}; invoke(t208940, NM(183), SITE(133314), t208941, uint32_t(4)); }); });
if (less(v_87967, Value(0.01), 1)) {
{
(void)({ const Value t208942 = P14_87962; ({ const Value t208943[] = {d_87964, glow3_87966, v_87967}; invoke(t208942, NM(181), SITE(133315), t208943, uint32_t(3)); }); });
(void)({ const Value t208944 = P14_87962; ({ const Value t208945[] = {d_87964, TX(1575), Value((0.3 * num(v_87967)))}; invoke(t208944, NM(181), SITE(133316), t208945, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 130609
Value w15203(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89490 = c[0]; Value L3_89491 = c[1]; Value X_89492 = c[2]; 
const Value t218912 = listOf(({ const Value t218911[] = {P14_89490, L3_89491, X_89492, made(SHAPE(2086), {Value(0.84), Value(0.86), Value(9.0), Value(5.0), Value(6.0)})}; call(G.gap2_3953, undefined, t218911, uint32_t(4)); })); Value x_89493 = element(t218912, 0.0); Value y_89494 = element(t218912, 1.0);
for (Walk t218913(listed({Value(0.24)})); t218913.next();) { Value s2_89495 = t218913.now();
{
(void)({ const Value t218914[] = {P14_89490, Value((num(x_89493) * num(add(s2_89495, Value(0.32))))), Value((num(x_89493) * num(add(s2_89495, Value(0.26))))), Value((num(y_89494) * 0.22)), Value((num(y_89494) - 10.0)), Value((-1.6)), Value(5.0), made(SHAPE(2097), {Value(8.0)})}; call(G.swell_3950, undefined, t218914, uint32_t(8)); });
(void)({ const Value t218915[] = {P14_89490, Value((num(x_89493) * num(s2_89495))), Value((num(x_89493) * num(add(s2_89495, Value(0.02))))), Value((num(y_89494) * 0.22)), Value((num(y_89494) - 10.0)), Value(1.6), Value(5.0), made(SHAPE(2097), {Value(8.0)})}; call(G.swell_3950, undefined, t218915, uint32_t(8)); });
if (!truthy(get(get(P14_89490, NM(112), SITE(136977)), NM(381), SITE(136978)))) {
(void)({ const Value t218916 = P14_89490; ({ const Value t218917[] = {glue({TX(1643), ({ const Value t218918[] = {Value((num(x_89493) * num(s2_89495)))}; call(G.N5_3949, undefined, t218918, uint32_t(1)); }), TX(1), ({ const Value t218919[] = {Value((num(y_89494) * 0.22))}; call(G.N5_3949, undefined, t218919, uint32_t(1)); }), TX(2502), ({ const Value t218920[] = {Value((num(x_89493) * num(add(s2_89495, Value(0.32)))))}; call(G.N5_3949, undefined, t218920, uint32_t(1)); }), TX(1), ({ const Value t218921[] = {Value((num(y_89494) * 0.22))}; call(G.N5_3949, undefined, t218921, uint32_t(1)); }), TX(2502), ({ const Value t218922[] = {Value((num(x_89493) * num(add(s2_89495, Value(0.26)))))}; call(G.N5_3949, undefined, t218922, uint32_t(1)); }), TX(1), ({ const Value t218923[] = {Value((num(y_89494) - 10.0))}; call(G.N5_3949, undefined, t218923, uint32_t(1)); }), TX(2502), ({ const Value t218924[] = {Value((num(x_89493) * num(add(s2_89495, Value(0.02)))))}; call(G.N5_3949, undefined, t218924, uint32_t(1)); }), TX(1), ({ const Value t218925[] = {Value((num(y_89494) - 10.0))}; call(G.N5_3949, undefined, t218925, uint32_t(1)); }), TX(2503)}), TX(1424), Value(0.16)}; invoke(t218916, NM(96), SITE(136979), t218917, uint32_t(3)); }); });
}
(void)({ const Value t218926[] = {P14_89490, glue({TX(1643), ({ const Value t218927[] = {Value((num(x_89493) * num(add(s2_89495, Value(0.32)))))}; call(G.N5_3949, undefined, t218927, uint32_t(1)); }), TX(1), ({ const Value t218928[] = {Value((num(y_89494) * 0.22))}; call(G.N5_3949, undefined, t218928, uint32_t(1)); }), TX(2502), ({ const Value t218929[] = {Value((num(x_89493) * num(add(s2_89495, Value(0.26)))))}; call(G.N5_3949, undefined, t218929, uint32_t(1)); }), TX(1), ({ const Value t218930[] = {Value((num(y_89494) - 10.0))}; call(G.N5_3949, undefined, t218930, uint32_t(1)); })}), Value(0.3)}; call(G.fold_3955, undefined, t218926, uint32_t(3)); });
}
}
(void)({ const Value t218931[] = {P14_89490, Value(0.0), Value(0.0), Value(0.0), add(L3_89491, Value(20.0)), Value(1.6), Value(9.0)}; call(G.wing2_3951, undefined, t218931, uint32_t(7)); });
if (!truthy(get(get(P14_89490, NM(112), SITE(136980)), NM(381), SITE(136981)))) {
(void)({ const Value t218932 = P14_89490; ({ const Value t218933[] = {glue({TX(13361), ({ const Value t218934[] = {add(y_89494, Value(4.0))}; call(G.N5_3949, undefined, t218934, uint32_t(1)); })}), Value(1.6), TX(1575), Value(0.28)}; invoke(t218932, NM(183), SITE(136982), t218933, uint32_t(4)); }); });
}
return undefined;
}
// function 131047
Value w15265(const Call& c) { Globals& G = *now_; (void)c;     Value a2_89777 = c[0]; Value b_89778 = c[1]; 
return ({ const Value t219539[] = {a2_89777, b_89778}; call(G.add9_3972, undefined, t219539, uint32_t(2)); });
}
// tex 131295
Value w15314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_89980 = c[0]; Value h4_89981 = c[1]; Value t219814 = c[2]; if (t219814.undef()) t219814 = Value(true); Value mips_89982 = t219814; 
Value t_89983 = made(SHAPE(2116), {(G.ids_3985 = Value((num(G.ids_3985) + 1.0))), w_89980, h4_89981, mips_89982});
(void)({ const Value t219815 = self; ({ const Value t219816[] = {TX(13380), get(t_89983, NM(49), SITE(137246)), w_89980, h4_89981, mips_89982}; invoke(t219815, NM(967), SITE(137247), t219816, uint32_t(5)); }); });
return t_89983;
}
// lift 132684
Value w15462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90743 = c[0]; Value o_90744 = c[1]; 
Value i_90745 = get(self, NM(53), SITE(138974)); Value e_90746 = ({ const Value t221744[] = {i_90745, add(get(i_90745, NM(77), SITE(138975)), x_90743)}; call(G.tar4_3358, undefined, t221744, uint32_t(2)); });
if (equal(get(i_90745, NM(56), SITE(138976)), TX(41))) {
return Value((less(o_90744, add(e_90746, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t221745[] = {Value((num(o_90744) - 11.8))}; call(G.abs11_4035, undefined, t221745, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t221746[] = {x_90743}; call(G.abs11_4035, undefined, t221746, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_90744, e_90746, 1) && less(o_90744, add(e_90746, Value(1.9)), 0)) && less(({ const Value t221747[] = {e_90746, ({ const Value t221748[] = {i_90745, add(add(get(i_90745, NM(77), SITE(138977)), x_90743), Value(3.0))}; call(G.tar4_3358, undefined, t221748, uint32_t(2)); }), ({ const Value t221749[] = {i_90745, Value((num(add(get(i_90745, NM(77), SITE(138978)), x_90743)) - 3.0))}; call(G.tar4_3358, undefined, t221749, uint32_t(2)); })}; call(G.min11_4037, undefined, t221747, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R3_90747 = ({ Value t221751; t221751 = ({ const Value t221752 = get(self, NM(826), SITE(138979)); if (t221752.none()) goto L221750; get(t221752, NM(419), SITE(138980)); }); L221750: t221751; });
return Value((less(o_90744, e_90746, 1) ? (((less(o_90744, Value((G.SHOP2_3356 + 0.1)), 0) && less(x_90743, Value(((-num((truthy(R3_90747) ? get(R3_90747, NM(96), SITE(138981)) : Value(7.0)))) - 3.1)), 1)) && less(x_90743, Value((3.1 - num((truthy(R3_90747) ? get(R3_90747, NM(95), SITE(138982)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// glow 133316
Value w15507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91047 = c[0]; Value K_91048 = c[1]; Value L3_91049 = c[2]; Value time_91050 = c[3]; 
Value e_91051 = get(A3_91047, NM(805), SITE(139898)); double far7_91052 = Jmax(30.0, num(get(get(K_91048, NM(120), SITE(139899)), NM(184), SITE(139900)))); Value dark5_91053 = get(L3_91049, NM(203), SITE(139901)); double seen2_91054 = Jmax(num(dark5_91053), (0.8 * num(({ const Value t222676[] = {({ const Value t222677 = get(K_91048, NM(1371), SITE(139902)); truthy(t222677) ? t222677 : Value(0.0); })}; call(G.clamp4_220, undefined, t222676, uint32_t(1)); }))));
for (Walk t222678((truthy(({ const Value t222680 = get(self, NM(846), SITE(139906)); !truthy(t222680) ? t222680 : get(A3_91047, NM(3312), SITE(139907)); })) ? ({ Arr* t222679 = array(2); spread(t222679, get(self, NM(183), SITE(139903))); t222679->push(get(self, NM(846), SITE(139904))); Value{t222679}; }) : get(self, NM(183), SITE(139905)))); t222678.next();) { Value q2_91055 = t222678.now();
{
const Value t222681 = q2_91055; needObject(t222681); Value p_91056 = get(t222681, NM(221), SITE(139908)); Value o_91057 = get(t222681, NM(112), SITE(139909)); Value M7_91058 = ({ const Value t222682[] = {get(q2_91055, NM(95), SITE(139910)), get(q2_91055, NM(169), SITE(139911)), get(q2_91055, NM(544), SITE(139912))}; call(G.turnOf2_3621, undefined, t222682, uint32_t(3)); }); Value P14_91059 = Value(function(w15508, "P14", 3, {q2_91055, M7_91058}, 2)); double dist_91060 = ({ double t222685 = ({ Value t222683 = get(q2_91055, NM(7), SITE(139913)); (num(t222683) - num(element(e_91051, 0.0))); }); Jhypot(t222685, ({ Value t222684 = get(q2_91055, NM(108), SITE(139914)); (num(t222684) - num(element(e_91051, 2.0))); })); }); double air_91061 = std::exp((((-1.2) * dist_91060) / far7_91052)); double away3_91062 = ({ double t222690 = ({ double t222687 = ({ Value t222686 = element(e_91051, 0.0); (num(t222686) - num(get(q2_91055, NM(7), SITE(139915)))); }); (t222687 * num(element(M7_91058, 8.0))); }); (t222690 + ({ double t222689 = ({ Value t222688 = element(e_91051, 2.0); (num(t222688) - num(get(q2_91055, NM(108), SITE(139916)))); }); (t222689 * num(element(M7_91058, 10.0))); })); }); double see3_91063 = (away3_91062 / Jmax(1.0, dist_91060)); Value lit6_91064 = ({ const Value t222691 = get(q2_91055, NM(247), SITE(139917)); truthy(t222691) ? t222691 : Value(0.0); }); double grow3_91065 = (1.0 + (dist_91060 * 0.006)); double vo_91066 = (truthy(o_91057) ? ({ Value t222693 = ({ const Value t222692 = get(o_91057, NM(167), SITE(139918)); truthy(t222692) ? t222692 : Value(0.0); }); (num(t222693) * num(get(A3_91047, NM(382), SITE(139919)))); }) : 0.0); Value run9_91067 = (truthy(({ const Value t222697 = get(A3_91047, NM(824), SITE(139923)); !truthy(t222697) ? t222697 : o_91057; })) ? listed({({ Value t222694 = element(get(A3_91047, NM(824), SITE(139920)), 0.0); add(t222694, Value((num(element(M7_91058, 8.0)) * vo_91066))); }), ({ Value t222695 = element(get(A3_91047, NM(824), SITE(139921)), 1.0); add(t222695, Value((num(element(M7_91058, 9.0)) * vo_91066))); }), ({ Value t222696 = element(get(A3_91047, NM(824), SITE(139922)), 2.0); add(t222696, Value((num(element(M7_91058, 10.0)) * vo_91066))); })}) : null); bool last4_91068 = (!truthy(o_91057) || ({ Value t222705 = get(q2_91055, NM(115), SITE(139924)); equal(t222705, Value((num(({ const Value t222704 = ({ Value t222699; t222699 = ({ const Value t222703 = ({ const Value t222702 = ({ const Value t222700 = get(get(A3_91047, NM(1667), SITE(139925)), NM(1391), SITE(139926)); ({ const Value t222701[] = {element(get(o_91057, NM(3304), SITE(139927)), 0.0)}; invoke(t222700, NM(176), SITE(139928), t222701, uint32_t(1)); }); }); if (t222702.none()) goto L222698; get(t222702, NM(531), SITE(139929)); }); if (t222703.none()) goto L222698; lengthOf(t222703, SITE(139930)); }); L222698: t222699; }); truthy(t222704) ? t222704 : Value(1.0); })) - 1.0))); }));
if (((see3_91063 > 0.05) && last4_91068)) {
{
bool br_91072 = (truthy(o_91057) ? less(get(o_91057, NM(535), SITE(139931)), Value(0.3), 1) : less(get(q2_91055, NM(535), SITE(139932)), Value(0.05), 1));
for (Walk t222706(get(p_91056, NM(555), SITE(139933))); t222706.next();) { Value l_91073 = t222706.now();
{
Value two7_91074 = get(l_91073, NM(56), SITE(139934));
if ((((equal(two7_91074, TX(1857)) || equal(two7_91074, TX(2524))) || equal(two7_91074, TX(180))) || equal(two7_91074, TX(1491)))) {
continue;
}
double a2_91075 = ((((br_91072 && !equal(two7_91074, TX(160))) ? 0.85 : (((less(lit6_91064, Value(0.1), 1) && !equal(two7_91074, TX(4892))) && !equal(two7_91074, TX(1421))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen2_91054))) * air_91061);
if ((a2_91075 > 0.02)) {
{
bool mid5_91076 = equal(two7_91074, TX(1421)); Value r_91077 = (mid5_91076 ? Value(0.06) : ({ const Value t222707[] = {get(l_91073, NM(126), SITE(139935)), Value(0.05), Value(0.22)}; call(G.clamp4_220, undefined, t222707, uint32_t(3)); }));
(void)({ const Value t222708 = self; ({ const Value t222709[] = {A3_91047, P14_91059, l_91073, add(get(l_91073, NM(108), SITE(139936)), Value(0.04)), Value(((num(r_91077) * (br_91072 ? 3.4 : 2.4)) * grow3_91065)), G.RED17_4060, Value((mid5_91076 ? (a2_91075 * 0.7) : a2_91075)), run9_91067}; invoke(t222708, NM(2522), SITE(139937), t222709, uint32_t(8)); }); });
if ((br_91072 && !mid5_91076)) {
(void)({ const Value t222710 = self; ({ const Value t222711[] = {A3_91047, P14_91059, l_91073, add(get(l_91073, NM(108), SITE(139938)), Value(0.05)), Value(((num(r_91077) * 1.7) * grow3_91065)), G.HOT2_4059, Value(a2_91075)}; invoke(t222710, NM(2522), SITE(139939), t222711, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t222712 = (((see3_91063 > 0.05) && last4_91068) && (dist_91060 < 160.0)); !t222712 ? Value(t222712) : (truthy(o_91057) ? Value(less(get(o_91057, NM(1167), SITE(139940)), Value((-0.05)), 0)) : get(q2_91055, NM(533), SITE(139941))); }))) {
{
for (Walk t222713(get(p_91056, NM(555), SITE(139942))); t222713.next();) { Value l_91078 = t222713.now();
if (equal(get(l_91078, NM(56), SITE(139943)), TX(2524))) {
{
(void)({ const Value t222714 = self; ({ const Value t222715[] = {A3_91047, P14_91059, l_91078, add(get(l_91078, NM(108), SITE(139944)), Value(0.05)), Value(((Jmax(0.05, num(get(l_91078, NM(126), SITE(139945)))) * 2.6) * grow3_91065)), G.WHITE29_4063, Value(((0.55 + (0.35 * num(dark5_91053))) * air_91061))}; invoke(t222714, NM(2522), SITE(139946), t222715, uint32_t(7)); }); });
(void)({ const Value t222716 = self; ({ const Value t222717[] = {A3_91047, P14_91059, l_91078, add(get(l_91078, NM(108), SITE(139947)), Value(0.06)), Value(((Jmax(0.04, num(get(l_91078, NM(126), SITE(139948)))) * 1.2) * grow3_91065)), G.WHITE29_4063, Value((0.95 * air_91061))}; invoke(t222716, NM(2522), SITE(139949), t222717, uint32_t(7)); }); });
}
}
}
if ((less(dark5_91053, Value(0.1), 1) && (dist_91060 < 60.0))) {
(void)({ const Value t222718 = A3_91047; ({ const Value t222719[] = {f15508(Value(0.0), Value(0.04), Value(((num(get(p_91056, NM(58), SITE(139950))) / 2.0) + 1.0)), q2_91055, M7_91058), Value(1.8), G.WHITE29_4063, Value((0.16 * num(dark5_91053))), Value(true)}; invoke(t222718, NM(826), SITE(139951), t222719, uint32_t(5)); }); });
}
}
}
if ((((last4_91068 && (see3_91063 > 0.0)) && less(dark5_91053, Value(0.1), 1)) && (dist_91060 < 60.0))) {
{
bool br_91079 = (truthy(o_91057) ? less(get(o_91057, NM(535), SITE(139952)), Value(0.3), 1) : less(get(q2_91055, NM(535), SITE(139953)), Value(0.05), 1)); double a2_91080 = ((br_91079 ? 0.13 : (less(lit6_91064, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_91053));
if ((a2_91080 > 0.02)) {
(void)({ const Value t222720 = A3_91047; ({ const Value t222721[] = {f15508(Value(0.0), Value(0.04), Value(((num(get(p_91056, NM(58), SITE(139954))) / 2.0) + 0.5)), q2_91055, M7_91058), Value(1.5), G.RED17_4060, Value(a2_91080), Value(true)}; invoke(t222720, NM(826), SITE(139955), t222721, uint32_t(5)); }); });
}
}
}
if (((see3_91063 < (-0.05)) && (!truthy(o_91057) || equal(get(q2_91055, NM(115), SITE(139956)), Value(0.0))))) {
{
Value fl_91081 = ({ const Value t222725 = ({ Value t222723; t222723 = ({ const Value t222724 = o_91057; if (t222724.none()) goto L222722; get(t222724, NM(574), SITE(139957)); }); L222722: t222723; }); !truthy(t222725) ? t222725 : Value((Jmod((num(time_91050) * 5.0), 1.0) < 0.5)); }); double a2_91082 = (({ double t222726 = (num(lit6_91064) * (0.18 + (0.82 * num(dark5_91053)))); Jmax(t222726, (truthy(fl_91081) ? 1.0 : 0.0)); }) * air_91061);
if ((a2_91082 > 0.02)) {
{
for (Walk t222727(get(p_91056, NM(359), SITE(139958))); t222727.next();) { Value l_91083 = t222727.now();
if ((equal(get(l_91083, NM(56), SITE(139959)), TX(180)) || equal(get(l_91083, NM(56), SITE(139960)), TX(1491)))) {
(void)({ const Value t222728 = self; ({ const Value t222729[] = {A3_91047, P14_91059, l_91083, Value((num(get(l_91083, NM(108), SITE(139961))) - 0.04)), Value((({ Value t222731 = ({ const Value t222730[] = {get(l_91083, NM(126), SITE(139962)), Value(0.06), Value(0.2)}; call(G.clamp4_220, undefined, t222730, uint32_t(3)); }); (num(t222731) * (truthy(fl_91081) ? 7.0 : 4.2)); }) * grow3_91065)), G.WARM23_4058, Value((0.9 * a2_91082)), run9_91067}; invoke(t222728, NM(2522), SITE(139963), t222729, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t222736 = ({ const Value t222733 = o_91057; !truthy(t222733) ? t222733 : ({ const Value t222732 = get(o_91057, NM(572), SITE(139964)); truthy(t222732) ? t222732 : get(o_91057, NM(379), SITE(139965)); }); }); !truthy(t222736) ? t222736 : ({ const Value t222735 = get(o_91057, NM(572), SITE(139966)); truthy(t222735) ? t222735 : Value((Jmod(num(add(time_91050, Value((num(({ const Value t222734 = get(o_91057, NM(49), SITE(139967)); truthy(t222734) ? t222734 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_91084 = (truthy(get(o_91057, NM(572), SITE(139969))) ? 0.0 : (less(get(o_91057, NM(379), SITE(139968)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back5_91085 = (see3_91063 > 0.0);
if ((back5_91085 ? last4_91068 : equal(get(q2_91055, NM(115), SITE(139970)), Value(0.0)))) {
for (Walk t222737((truthy(right_91084) ? listed({Value(right_91084)}) : listed({Value((-1.0)), Value(1.0)}))); t222737.next();) { Value x_91086 = t222737.now();
{
double z_91087 = (back5_91085 ? ((num(get(p_91056, NM(58), SITE(139971))) / 2.0) + 0.03) : (((-num(get(p_91056, NM(58), SITE(139972)))) / 2.0) - 0.03));
(void)({ const Value t222738 = A3_91047; ({ const Value t222739[] = {({ double t222741 = ((num(x_91086) * num(get(p_91056, NM(4), SITE(139973)))) * 0.4); f15508(Value(t222741), ({ const Value t222740[] = {Value((num(get(p_91056, NM(182), SITE(139974))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_220, undefined, t222740, uint32_t(3)); }), Value(z_91087), q2_91055, M7_91058); }), Value((0.17 * grow3_91065)), G.AMBER4_4061, Value((0.9 * air_91061))}; invoke(t222738, NM(826), SITE(139975), t222739, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t222745 = ({ Value t222743; t222743 = ({ const Value t222744 = o_91057; if (t222744.none()) goto L222742; get(t222744, NM(578), SITE(139976)); }); L222742: t222743; }); !truthy(t222745) ? t222745 : Value(equal(get(q2_91055, NM(115), SITE(139977)), Value(0.0))); }))) {
{
Value b_91088 = ({ const Value t222746 = get(p_91056, NM(576), SITE(139978)); truthy(t222746) ? t222746 : listed({Value(20.0), Value(55.0), Value(((num(get(p_91056, NM(182), SITE(139979))) * 100.0) + 4.0)), Value(((num(get(p_91056, NM(182), SITE(139980))) * 100.0) + 14.0))}); }); double n3_91089 = ((Jmod((num(time_91050) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_91090 = (equal(get(o_91057, NM(72), SITE(139981)), TX(45)) || (equal(get(o_91057, NM(72), SITE(139982)), TX(295)) && (n3_91089 > 0.0)));
(void)({ const Value t222747 = A3_91047; ({ const Value t222748[] = {({ double t222751 = ((n3_91089 * num(({ Value t222749 = element(b_91088, 0.0); add(t222749, element(b_91088, 1.0)); }))) / 200.0); f15508(Value(t222751), Value((num(({ Value t222750 = element(b_91088, 2.0); add(t222750, element(b_91088, 3.0)); })) / 200.0)), Value(0.0), q2_91055, M7_91058); }), Value(((0.4 + (0.5 * num(dark5_91053))) * grow3_91065)), (red_91090 ? G.RED17_4060 : G.BLUE2_4062), Value((0.95 * air_91061))}; invoke(t222747, NM(826), SITE(139983), t222748, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_221; undefined; });
(void)({ G.ease_223; undefined; });
return undefined;
}
// P14 133319
Value f15508(Value x_91069, Value y_91070, Value z_91071, Value q2_91055, Value M7_91058) { 
return listed({({ Value t222754 = ({ Value t222753 = ({ Value t222752 = get(q2_91055, NM(7), SITE(139984)); add(t222752, Value((num(element(M7_91058, 0.0)) * num(x_91069)))); }); add(t222753, Value((num(element(M7_91058, 4.0)) * num(y_91070)))); }); add(t222754, Value((num(element(M7_91058, 8.0)) * num(z_91071)))); }), ({ Value t222757 = ({ Value t222756 = ({ Value t222755 = get(q2_91055, NM(8), SITE(139985)); add(t222755, Value((num(element(M7_91058, 1.0)) * num(x_91069)))); }); add(t222756, Value((num(element(M7_91058, 5.0)) * num(y_91070)))); }); add(t222757, Value((num(element(M7_91058, 9.0)) * num(z_91071)))); }), ({ Value t222760 = ({ Value t222759 = ({ Value t222758 = get(q2_91055, NM(108), SITE(139986)); add(t222758, Value((num(element(M7_91058, 2.0)) * num(x_91069)))); }); add(t222759, Value((num(element(M7_91058, 6.0)) * num(y_91070)))); }); add(t222760, Value((num(element(M7_91058, 10.0)) * num(z_91071)))); })});
}
Value w15508(const Call& c) { (void)c; const Value q2_91055 = c.fn->held_()[0]; const Value M7_91058 = c.fn->held_()[1]; return Value(f15508(c[0], c[1], c[2], q2_91055, M7_91058)); }
// pair 133365
Value w15509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91091 = c[0]; Value P14_91092 = c[1]; Value l_91093 = c[2]; Value z_91094 = c[3]; Value r_91095 = c[4]; Value c2_91096 = c[5]; Value a2_91097 = c[6]; Value run9_91098 = c[7]; 
for (Walk t222761(((std::fabs(num(get(l_91093, NM(7), SITE(139989)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_91093, NM(7), SITE(139987)), Value((-num(get(l_91093, NM(7), SITE(139988)))))}))); t222761.next();) { Value x_91099 = t222761.now();
{
Value p_91100 = ({ const Value t222762[] = {x_91099, get(l_91093, NM(8), SITE(139990)), z_91094}; call(P14_91092, undefined, t222762, uint32_t(3)); });
(void)({ const Value t222763 = A3_91091; ({ const Value t222764[] = {p_91100, r_91095, c2_91096, a2_91097}; invoke(t222763, NM(826), SITE(139991), t222764, uint32_t(4)); }); });
if (truthy(run9_91098)) {
(void)({ const Value t222765 = A3_91091; ({ const Value t222766[] = {p_91100, Value(Jmin(0.16, (num(r_91095) * 0.26))), c2_91096, Value((num(a2_91097) * 0.8)), run9_91098}; invoke(t222765, NM(1457), SITE(139992), t222766, uint32_t(5)); }); });
}
}
}
return undefined;
}
// hex9 133526
Value w15526(const Call& c) { (void)c;     Value h4_91213 = c[0]; 
Value v_91214 = ({ const Value t222979[] = {({ const Value t222981 = Value(toStr(({ const Value t222980 = h4_91213; truthy(t222980) ? t222980 : TX(13372); }))); ({ const Value t222982[] = {Value(1.0), Value(7.0)}; invoke(t222981, NM(211), SITE(140134), t222982, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(140133)), undefined, t222979, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_91214)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_91214)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_91214)) & i32(255.0)))});
}
// tall 133530
Value w15527(const Call& c) { Globals& G = *now_; (void)c;     Value o_91215 = c[0]; 
return (truthy(get(o_91215, NM(1393), SITE(140145))) ? ({ const Value t222987 = ({ Value t222984; t222984 = ({ const Value t222986 = ({ Value t222985 = G.ART_1313; element(t222985, get(o_91215, NM(135), SITE(140135))); }); if (t222986.none()) goto L222983; get(t222986, NM(40), SITE(140136)); }); L222983: t222984; }); truthy(t222987) ? t222987 : Value(1.3); }) : Value((truthy(({ const Value t222993 = regex(TX(13438), ""); ({ const Value t222994[] = {get(o_91215, NM(135), SITE(140143))}; invoke(t222993, NM(210), SITE(140144), t222994, uint32_t(1)); }); })) ? 1.6 : (truthy(({ const Value t222992 = get(o_91215, NM(593), SITE(140141)); !truthy(t222992) ? t222992 : Value(less(get(o_91215, NM(58), SITE(140142)), Value(5.6), 1)); })) ? 3.3 : (truthy(({ const Value t222990 = regex(TX(13437), ""); ({ const Value t222991[] = {get(o_91215, NM(135), SITE(140139))}; invoke(t222990, NM(210), SITE(140140), t222991, uint32_t(1)); }); })) ? 2.3 : (truthy(({ const Value t222988 = regex(TX(13436), ""); ({ const Value t222989[] = {get(o_91215, NM(135), SITE(140137))}; invoke(t222988, NM(210), SITE(140138), t222989, uint32_t(1)); }); })) ? 1.8 : 1.45))))));
}
// function 134301
Value w15589(const Call& c) { (void)c;   const Value s2_91459 = c.fn->held_()[0];  Value q2_91564 = c[0]; 
return ({ const Value t224212 = ({ const Value t224210 = get(q2_91564, NM(444), SITE(141201)); !truthy(t224210) ? t224210 : get(q2_91564, NM(122), SITE(141202)); }); !truthy(t224212) ? t224212 : Value(({ Value t224211 = get(q2_91564, NM(83), SITE(141203)); less(t224211, Value((num(s2_91459) - 20.0)), 1); })); });
}
// l 134923
Value w15664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_91976 = c[0]; Value t225125 = c[1]; if (t225125.undef()) t225125 = Value(0.4); Value w_91977 = t225125; Value t225126 = c[2]; if (t225126.undef()) t225126 = TX(1424); Value col_91978 = t225126; Value t225127 = c[3]; if (t225127.undef()) t225127 = Value(0.8); Value a2_91979 = t225127; Value t225128 = c[4]; if (t225128.undef()) t225128 = Value(0.0); Value o_91980 = t225128; 
(void)({ const Value t225129 = get(self, NM(633), SITE(141958)); ({ const Value t225130[] = {({ const Value t225131 = self; ({ const Value t225132[] = {t_91976, Value(false), o_91980}; invoke(t225131, NM(217), SITE(141959), t225132, uint32_t(3)); }); }), w_91977, col_91978, a2_91979}; invoke(t225129, NM(183), SITE(141960), t225130, uint32_t(4)); }); });
return undefined;
}
// function 135607
Value w15726(const Call& c) { (void)c;   const Value r_92258 = c.fn->held_()[0];  Value q2_92259 = c[0]; Value i_92260 = c[1]; 
return listed({({ Value t226098 = element(r_92258, 0.0); add(t226098, Value((4.0 * std::cos((num(i_92260) * 0.628))))); }), ({ Value t226099 = element(r_92258, 1.0); add(t226099, Value((4.0 * std::sin((num(i_92260) * 0.628))))); })});
}
// door 135753
Value w15735(const Call& c) { (void)c;     Value D9_92279 = c[0]; Value P14_92280 = c[1]; Value far7_92281 = c[2]; 
if (truthy(far7_92281)) {
return undefined;
}
(void)({ const Value t226260 = D9_92279; ({ const Value t226261[] = {TX(13491), Value(0.5), TX(1424), Value(0.75)}; invoke(t226260, NM(183), SITE(142536), t226261, uint32_t(4)); }); });
(void)({ const Value t226262 = D9_92279; ({ const Value t226263[] = {({ const Value t226264 = D9_92279; ({ const Value t226265[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t226264, NM(15), SITE(142537), t226265, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226262, NM(181), SITE(142538), t226263, uint32_t(2)); }); });
(void)({ const Value t226266 = D9_92279; ({ const Value t226267[] = {({ const Value t226268 = D9_92279; ({ const Value t226269[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t226268, NM(15), SITE(142539), t226269, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t226266, NM(47), SITE(142540), t226267, uint32_t(4)); }); });
(void)({ const Value t226270 = D9_92279; ({ const Value t226271[] = {({ const Value t226272 = D9_92279; ({ const Value t226273[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t226272, NM(15), SITE(142541), t226273, uint32_t(3)); }); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t226270, NM(47), SITE(142542), t226271, uint32_t(4)); }); });
(void)({ const Value t226274 = D9_92279; ({ const Value t226275[] = {({ const Value t226276 = D9_92279; ({ const Value t226277[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t226276, NM(82), SITE(142543), t226277, uint32_t(5)); }); }), TX(1424)}; invoke(t226274, NM(181), SITE(142544), t226275, uint32_t(2)); }); });
(void)({ const Value t226278 = D9_92279; ({ const Value t226279[] = {({ const Value t226280 = D9_92279; ({ const Value t226281[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t226280, NM(82), SITE(142545), t226281, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t226278, NM(181), SITE(142546), t226279, uint32_t(4)); }); });
(void)({ const Value t226282 = D9_92279; ({ const Value t226283[] = {TX(13578), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t226282, NM(181), SITE(142547), t226283, uint32_t(4)); }); });
(void)({ const Value t226284 = D9_92279; ({ const Value t226285[] = {TX(13579), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t226284, NM(183), SITE(142548), t226285, uint32_t(5)); }); });
return undefined;
}
// hex10 136597
Value w15787(const Call& c) { (void)c;     Value s2_92451 = c[0]; 
Value q2_92452 = ({ const Value t227314 = regex(TX(13379), "i"); ({ const Value t227315[] = {({ const Value t227316 = s2_92451; truthy(t227316) ? t227316 : TX(2); })}; invoke(t227314, NM(229), SITE(143053), t227315, uint32_t(1)); }); });
return (truthy(q2_92452) ? ({ const Value t227317 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t227318[] = {Value(function(w15788, "", 1, {q2_92452}, 2))}; invoke(t227317, NM(16), SITE(143054), t227318, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// function 136922
Value w15827(const Call& c) { (void)c;     Value g_92646 = c[0]; 
return Value(!truthy(get(g_92646, NM(539), SITE(143679))));
}
// function 136975
Value w15832(const Call& c) { (void)c;     Value g_92671 = c[0]; 
return get(g_92671, NM(539), SITE(143699));
}
// function 137573
Value w15882(const Call& c) { (void)c;     Value a2_92903 = c[0]; Value p_92904 = c[1]; 
return add(a2_92903, element(p_92904, 0.0));
}
// function 137578
Value w15889(const Call& c) { (void)c;   const Value at14_92908 = c.fn->held_()[0];  Value a2_92916 = c[0]; Value b_92917 = c[1]; 
return Value(({ double t228366 = std::fabs(((num(({ Value t228364 = element(a2_92916, 0.0); add(t228364, element(a2_92916, 2.0)); })) / 2.0) - num(at14_92908))); (t228366 - std::fabs(((num(({ Value t228365 = element(b_92917, 0.0); add(t228365, element(b_92917, 2.0)); })) / 2.0) - num(at14_92908)))); }));
}
// skip 138446
Value w15951(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228986 = self; invoke(t228986, NM(3080), SITE(144382), nullptr, uint32_t(0)); });
Value c2_93134 = get(self, NM(1343), SITE(144383));
(void)({ const double t228987 = 1.0; set(c2_93134, NM(1340), Value(t228987), SITE(144384)); t228987; });
(void)({ const double t228988 = 0.36; set(c2_93134, NM(53), Value(t228988), SITE(144385)); t228988; });
(void)({ const double t228989 = 0.0; set(c2_93134, NM(854), Value(t228989), SITE(144386)); t228989; });
(void)({ const Value t228990 = get(self, NM(532), SITE(144387)); set(c2_93134, NM(3415), t228990, SITE(144388)); t228990; });
return undefined;
}
// clamp19 140170
Value w16060(const Call& c) { (void)c;     Value x_93985 = c[0]; Value t231812 = c[1]; if (t231812.undef()) t231812 = Value(0.0); Value a2_93986 = t231812; Value t231813 = c[2]; if (t231813.undef()) t231813 = Value(1.0); Value b_93987 = t231813; 
return (less(x_93985, a2_93986, 0) ? a2_93986 : (less(x_93985, b_93987, 1) ? b_93987 : x_93985));
}
// X 141181
Value w16151(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_94588 = c[0]; 
return Value(({ double t233279 = (num(m3_94588) - num(get(self, NM(805), SITE(148197)))); (t233279 * num(get(get(self, NM(322), SITE(148198)), NM(135), SITE(148199)))); }));
}
// pulledUp 143091
Value w16338(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value left_95188 = c[0]; 
Value n3_95189 = get(self, NM(939), SITE(150471));
if (truthy(get(n3_95189, NM(858), SITE(150472)))) {
return undefined;
}
if ((less(left_95188, Value(8.0), 0) && !truthy(get(n3_95189, NM(3615), SITE(150473))))) {
{
(void)({ const bool t235580 = true; set(n3_95189, NM(3615), Value(t235580), SITE(150474)); t235580; });
if (less(left_95188, Value(3.0), 0)) {
(void)({ const Value t235581 = self; ({ const Value t235582[] = {Value(2.0), TX(13987), made(SHAPE(2265), {Value(0.7)})}; invoke(t235581, NM(2767), SITE(150475), t235582, uint32_t(3)); }); });
} else {
(void)({ const Value t235583 = self; ({ const Value t235584[] = {Value(0.8), Value(2.0), listed({TX(13987), TX(731), TX(13974)}), made(SHAPE(2265), {Value(0.5)})}; invoke(t235583, NM(3596), SITE(150476), t235584, uint32_t(4)); }); });
}
return undefined;
}
}
if (truthy(({ const Value t235586 = ({ const Value t235585 = get(n3_95189, NM(954), SITE(150477)); truthy(t235585) ? t235585 : get(n3_95189, NM(1930), SITE(150478)); }); !truthy(t235586) ? t235586 : Value(!truthy(get(n3_95189, NM(1206), SITE(150479)))); }))) {
return ({ const Value t235587 = self; invoke(t235587, NM(3606), SITE(150480), nullptr, uint32_t(0)); });
}
(void)({ const Value t235588 = self; ({ const Value t235589[] = {Value(0.25), Value(1.0), listed({TX(974), TX(1220)}), made(SHAPE(2270), {Value(0.15), Value(0.6)})}; invoke(t235588, NM(3596), SITE(150481), t235589, uint32_t(4)); }); });
return undefined;
}
// chatter 143205
Value w16343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95216 = c[0]; 
Value n3_95217 = get(self, NM(939), SITE(150631)); Value W8_95218 = get(self, NM(1041), SITE(150632)); Value S37_95219 = get(self, NM(3579), SITE(150633));
if (truthy(({ const Value t235753 = ({ const Value t235752 = ({ const Value t235751 = ({ const bool t235750 = less(get(t_95216, NM(2285), SITE(150634)), Value(0.0), 1); t235750 ? Value(t235750) : lengthOf(get(self, NM(1358), SITE(150635)), SITE(150636)); }); truthy(t235751) ? t235751 : lengthOf(get(self, NM(445), SITE(150637)), SITE(150638)); }); truthy(t235752) ? t235752 : Value(less(get(self, NM(3583), SITE(150639)), Value(0.2), 1)); }); truthy(t235753) ? t235753 : get(self, NM(2137), SITE(150640)); }))) {
{
(void)({ const Value t235754 = add(get(self, NM(122), SITE(150641)), Value(2.0)); set(self, NM(3589), t235754, SITE(150642)); t235754; });
return undefined;
}
}
double step4_95220 = ({ double t235757 = ({ double t235756 = (9.0 + (16.0 * num(({ const Value t235755 = self; invoke(t235755, NM(1269), SITE(150643), nullptr, uint32_t(0)); })))); (t235756 / num(add(Value(0.35), get(self, NM(3578), SITE(150644))))); }); (t235757 * (1.0 + (num(get(n3_95217, NM(3590), SITE(150645))) * 0.55))); });
(void)({ const Value t235758 = add(get(self, NM(122), SITE(150646)), Value(step4_95220)); set(self, NM(3589), t235758, SITE(150647)); t235758; });
if (({ Value t235759 = get(n3_95217, NM(3590), SITE(150648)); less(t235759, Value((2.0 + (5.0 * num(get(self, NM(3578), SITE(150649)))))), 1); })) {
return undefined;
}
if (((((less(W8_95218, Value(0.5), 3) && (({ Value t235760 = get(self, NM(122), SITE(150650)); (num(t235760) - num(get(n3_95217, NM(3591), SITE(150651)))); }) > 55.0)) && !truthy(get(get(n3_95217, NM(2341), SITE(150652)), NM(948), SITE(150653)))) && (({ Value t235761 = get(self, NM(336), SITE(150654)); (num(t235761) - num(get(get(self, NM(2757), SITE(150655)), NM(3588), SITE(150656)))); }) > 3.0)) && less(S37_95219, Value(1.0), 1))) {
{
(void)({ const double t235762 = 1.0; set(get(n3_95217, NM(2341), SITE(150657)), NM(948), Value(t235762), SITE(150658)); t235762; });
(void)({ Value t235764 = get(self, NM(2757), SITE(150660)); ({ const Value t235763 = get(self, NM(336), SITE(150659)); set(t235764, NM(3588), t235763, SITE(150661)); t235763; }); });
({ const Value t235765 = n3_95217; const Value t235767 = get(t235765, NM(3590), SITE(150662)); const double t235768 = (num(t235767) + 1.0); set(t235765, NM(3590), Value(t235768), SITE(150663)); t235768; });
return ({ const Value t235769 = self; ({ const Value t235770[] = {Value(0.0), TX(13984), made(SHAPE(2265), {Value(0.3)})}; invoke(t235769, NM(890), SITE(150664), t235770, uint32_t(3)); }); });
}
}
Value bag2_95221 = listed({TX(13976), TX(13976), TX(731), TX(731), TX(13991), TX(944), TX(513), TX(974)});
if (less(W8_95218, Value(0.3), 1)) {
(void)({ const Value t235771 = bag2_95221; ({ const Value t235772[] = {TX(1220), TX(13973), TX(791)}; invoke(t235771, NM(2), SITE(150665), t235772, uint32_t(3)); }); });
}
if (less(W8_95218, Value(0.6), 1)) {
(void)({ const Value t235773 = bag2_95221; ({ const Value t235774[] = {TX(315), TX(13986), TX(1220)}; invoke(t235773, NM(2), SITE(150666), t235774, uint32_t(3)); }); });
}
({ const Value t235775 = n3_95217; const Value t235777 = get(t235775, NM(3590), SITE(150667)); const double t235778 = (num(t235777) + 1.0); set(t235775, NM(3590), Value(t235778), SITE(150668)); t235778; });
(void)({ const Value t235779 = self; ({ const Value t235780[] = {Value(0.0), element(bag2_95221, double(i32(({ Value t235782 = ({ const Value t235781 = self; invoke(t235781, NM(1269), SITE(150669), nullptr, uint32_t(0)); }); (num(t235782) * num(lengthOf(bag2_95221, SITE(150670)))); })) | i32(0.0))), made(SHAPE(2275), {Value(0.0), Value(true)})}; invoke(t235779, NM(890), SITE(150671), t235780, uint32_t(3)); }); });
return undefined;
}
// function 143726
Value w16463(const Call& c) { Globals& G = *now_; (void)c;     Value e_95501 = c[0]; 
return Value((({ Value t236977 = ({ const Value t236975[] = {e_95501, TX(38), TX(1906), TX(1922), TX(14013), TX(52), TX(1909)}; call(G.at12_4388, undefined, t236975, uint32_t(7)); }); (num(t236977) * num(({ Value t236976 = get(e_95501, NM(263), SITE(151643)); add(t236976, get(e_95501, NM(3664), SITE(151644))); }))); }) * 0.8));
}
// function 143742
Value w16477(const Call& c) { Globals& G = *now_; (void)c;     Value e_95515 = c[0]; 
return Value((({ Value t237072 = ({ const Value t237069[] = {e_95515, TX(14019), TX(14021), TX(2055), TX(54)}; call(G.at12_4388, undefined, t237069, uint32_t(5)); }); (num(t237072) * num(({ const Value t237070 = e_95515; ({ const Value t237071[] = {Value(0.0), Value(5.0)}; invoke(t237070, NM(377), SITE(151690), t237071, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143973
Value w16641(const Call& c) { (void)c;     Value e_95687 = c[0]; 
return Value(({ double t238060 = ({ double t238059 = ({ Value t238056 = ({ const Value t238052 = e_95687; ({ const Value t238053[] = {TX(1854), TX(1799), TX(14004)}; invoke(t238052, NM(53), SITE(152141), t238053, uint32_t(3)); }); }); (num(t238056) * num(({ const Value t238054 = e_95687; ({ const Value t238055[] = {Value((-6.0)), Value(0.0)}; invoke(t238054, NM(377), SITE(152142), t238055, uint32_t(2)); }); }))); }); (t238059 * num(({ const Value t238057 = e_95687; ({ const Value t238058[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t238057, NM(395), SITE(152143), t238058, uint32_t(3)); }); }))); }); (t238060 * (truthy(get(e_95687, NM(3092), SITE(152144))) ? 0.5 : 1.2)); }));
}
// function 144008
Value w16675(const Call& c) { (void)c;     Value e_95721 = c[0]; 
return Value(({ double t238332 = ({ double t238331 = ({ double t238328 = ({ Value t238327 = ({ const Value t238323 = e_95721; ({ const Value t238324[] = {TX(14007), TX(191)}; invoke(t238323, NM(53), SITE(152284), t238324, uint32_t(2)); }); }); (num(t238327) * num(({ const Value t238325 = e_95721; ({ const Value t238326[] = {Value(0.0), Value(5.0)}; invoke(t238325, NM(377), SITE(152285), t238326, uint32_t(2)); }); }))); }); (t238328 * (equal(get(e_95721, NM(376), SITE(152286)), TX(7904)) ? 1.5 : 0.5)); }); (t238331 * num(add(Value(0.5), ({ const Value t238329 = e_95721; ({ const Value t238330[] = {Value(50.0), Value(210.0)}; invoke(t238329, NM(395), SITE(152287), t238330, uint32_t(2)); }); })))); }); (t238332 * (truthy(get(e_95721, NM(3092), SITE(152288))) ? 0.5 : 1.0)); }));
}
// function 144018
Value w16685(const Call& c) { (void)c;     Value e_95731 = c[0]; 
return Value((({ double t238405 = ({ double t238404 = ({ Value t238401 = ({ Value t238398 = get(e_95731, NM(326), SITE(152319)); add(t238398, Value((0.6 * num(get(e_95731, NM(3664), SITE(152320)))))); }); (num(t238401) * num(({ const Value t238399 = e_95731; ({ const Value t238400[] = {TX(1761), TX(14007), TX(1829)}; invoke(t238399, NM(53), SITE(152321), t238400, uint32_t(3)); }); }))); }); (t238404 * num(({ const Value t238402 = e_95731; ({ const Value t238403[] = {Value(75.0), Value(280.0)}; invoke(t238402, NM(395), SITE(152322), t238403, uint32_t(2)); }); }))); }); (t238405 * double(less(get(e_95731, NM(104), SITE(152323)), Value(8.0), 1))); }) * 1.4));
}
// stop 144836
Value w16871(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_96164 = c[0]; Value s2_96165 = c[1]; 
return ({ const Value t240323 = self; ({ const Value t240324[] = {v_96164, s2_96165}; invoke(t240323, NM(913), SITE(153897), t240324, uint32_t(2)); }); });
}
// tune 145165
Value w16903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_96305 = c[0]; 
bool close3_96306 = less(get(self, NM(197), SITE(154398)), Value(0.02), 1); Value soon2_96307 = ({ const bool t240888 = close3_96306; t240888 ? Value(t240888) : ({ const Value t240886 = listed({TX(206), TX(205), TX(2748), TX(26), TX(204), TX(656), TX(657), TX(658)}); ({ const Value t240887[] = {state4_96305}; invoke(t240886, NM(277), SITE(154399), t240887, uint32_t(1)); }); }); }); Value m3_96308 = get(self, NM(939), SITE(154400));
if (less(get(self, NM(2331), SITE(154401)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t240892 = ({ const bool t240889 = !truthy(m3_96308); !t240889 ? Value(t240889) : soon2_96307; }); !truthy(t240892) ? t240892 : Value(({ Value t240891 = get(self, NM(122), SITE(154402)); less(t240891, ({ const Value t240890 = get(self, NM(3722), SITE(154403)); !t240890.none() ? t240890 : Value((-1.0)); }), 1); })); }))) {
{
Value k_96309 = ({ const Value t240893 = self; invoke(t240893, NM(919), SITE(154404), nullptr, uint32_t(0)); });
if (!truthy(k_96309)) {
return undefined;
}
Value l_96310 = ({ const Value t240894 = get(element(get(self, NM(3707), SITE(154405)), k_96309), NM(431), SITE(154406)); truthy(t240894) ? t240894 : listed({Value(0.0)}); });
(void)({ const Value t240897 = made(SHAPE(2333), {k_96309, (truthy(get(self, NM(1328), SITE(154409))) ? Value(0.0) : element(l_96310, double(i32(({ Value t240896 = ({ const Value t240895 = self; invoke(t240895, NM(1269), SITE(154407), nullptr, uint32_t(0)); }); (num(t240896) * num(lengthOf(l_96310, SITE(154408)))); })) | i32(0.0)))), Value(true)}); set(self, NM(939), t240897, SITE(154410)); t240897; });
(void)({ const bool t240898 = false; set(self, NM(1328), Value(t240898), SITE(154411)); t240898; });
if (truthy(({ const Value t240899 = self; invoke(t240899, NM(3629), SITE(154412), nullptr, uint32_t(0)); }))) {
(void)({ const Value t240900 = self; ({ const Value t240901[] = {add(TX(14114), k_96309)}; invoke(t240900, NM(1208), SITE(154413), t240901, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t240902 = m3_96308; !truthy(t240902) ? t240902 : Value(close3_96306); }))) {
{
(void)({ const Value t240903 = null; set(self, NM(928), t240903, SITE(154414)); t240903; });
if (truthy(get(m3_96308, NM(856), SITE(154415)))) {
{
if (truthy(({ const Value t240905 = get(self, NM(182), SITE(154416)); !truthy(t240905) ? t240905 : Value(!truthy(({ const Value t240904 = self; invoke(t240904, NM(790), SITE(154417), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t240906 = false; set(m3_96308, NM(856), Value(t240906), SITE(154418)); t240906; });
(void)({ const Value t240907 = get(self, NM(122), SITE(154419)); set(m3_96308, NM(100), t240907, SITE(154420)); t240907; });
(void)({ const double t240911 = ({ Value t240910 = ({ Value t240909 = get(self, NM(122), SITE(154421)); add(t240909, get(({ Value t240908 = get(self, NM(3707), SITE(154422)); element(t240908, get(m3_96308, NM(135), SITE(154423))); }), NM(77), SITE(154424))); }); (num(t240910) - num(get(m3_96308, NM(53), SITE(154425)))); }); set(m3_96308, NM(504), Value(t240911), SITE(154426)); t240911; });
(void)({ Value t240913; t240913 = ({ const Value t240914 = self; const Value t240915 = get(t240914, NM(1912), SITE(154427)); if (t240915.none()) goto L240912; ({ const Value t240916[] = {made(SHAPE(2334), {get(self, NM(122), SITE(154428)), get(m3_96308, NM(135), SITE(154429)), get(m3_96308, NM(53), SITE(154430))})}; call(t240915, t240914, t240916, uint32_t(1)); }); }); L240912: t240913; });
(void)({ const Value t240917 = self; ({ const Value t240918[] = {m3_96308}; invoke(t240917, NM(915), SITE(154431), t240918, uint32_t(1)); }); });
}
} else {
if (({ Value t240919 = get(self, NM(122), SITE(154432)); less(t240919, add(get(m3_96308, NM(504), SITE(154433)), Value(1.4)), 1); })) {
{
(void)({ const Value t240920 = null; set(self, NM(939), t240920, SITE(154434)); t240920; });
(void)({ const bool t240921 = true; set(self, NM(1328), Value(t240921), SITE(154435)); t240921; });
}
}
}
}
} else {
if (truthy(({ const Value t240923 = ({ const Value t240922 = m3_96308; !truthy(t240922) ? t240922 : Value(!close3_96306); }); !truthy(t240923) ? t240923 : Value(!truthy(get(m3_96308, NM(856), SITE(154436)))); }))) {
{
(void)({ const Value t240925 = self; Value t240924 = get(t240925, NM(928), SITE(154437)); if (t240924.none()) { t240924 = get(self, NM(122), SITE(154439)); set(t240925, NM(928), t240924, SITE(154438)); } t240924; });
if ((({ Value t240926 = get(self, NM(122), SITE(154440)); (num(t240926) - num(get(self, NM(928), SITE(154441)))); }) > 2.5)) {
{
(void)({ const Value t240927 = self; ({ const Value t240928[] = {Value(0.5)}; invoke(t240927, NM(3712), SITE(154442), t240928, uint32_t(1)); }); });
(void)({ const Value t240929 = null; set(self, NM(928), t240929, SITE(154443)); t240929; });
}
}
}
}
}
}
return undefined;
}
// recall 145254
Value w16917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_96343 = c[0]; 
(void)({ const Value t241028 = get(self, NM(3708), SITE(154537)); ({ const Value t241029[] = {k_96343}; invoke(t241028, NM(2), SITE(154538), t241029, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(3708), SITE(154539)), SITE(154540)), Value(2.0), 1)) {
(void)({ const Value t241030 = get(self, NM(3708), SITE(154541)); invoke(t241030, NM(242), SITE(154542), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 146359
Value w17064(const Call& c) { (void)c;     Value a2_96893 = c[0]; Value b_96894 = c[1]; 
return add(a2_96893, b_96894);
}
// function 146781
Value w17131(const Call& c) { (void)c;     Value a2_97081 = c[0]; 
return get(a2_97081, NM(2470), SITE(156726));
}
// function 147729
Value w17186(const Call& c) { (void)c;   const Value h4_97496 = c.fn->held_()[0];  Value i_97497 = c[0]; 
return ({ const Value t244627[] = {({ const Value t244628 = h4_97496; ({ const Value t244629[] = {i_97497, add(i_97497, Value(2.0))}; invoke(t244628, NM(211), SITE(157680), t244629, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(157679)), undefined, t244627, uint32_t(2)); });
}
// storeys 148329
Value w17274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_97949 = c[0]; Value PY_97950 = c[1]; Value m3_97951 = c[2]; Value foot8_97952 = c[3]; 
const Value t245696 = get(self, NM(988), SITE(158592)); needObject(t245696); Value c2_97953 = get(t245696, NM(128), SITE(158593)); Value box10_97954 = get(t245696, NM(82), SITE(158594)); Value right_97955 = get(t245696, NM(300), SITE(158595)); Value L3_97956 = get(t245696, NM(171), SITE(158596)); Value s2_97957 = get(t245696, NM(77), SITE(158597)); Value H6_97958 = get(get(G.SITES_3319, NM(2093), SITE(158598)), NM(249), SITE(158599)); Value top2_97959 = ({ const Value t245697[] = {H6_97958, Value(0.0)}; call(PY_97950, undefined, t245697, uint32_t(2)); }); double up6_97960 = (3.3 * num(m3_97951)); double slab2_97961 = (0.42 * num(m3_97951)); double D9_97962 = (26.0 * num(m3_97951)); Value x02_97963 = ({ const Value t245698[] = {Value(((std::floor((num(s2_97957) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_97949, undefined, t245698, uint32_t(2)); }); double P82_97964 = ({ Value t245701 = ({ const Value t245699[] = {Value(8.0), Value(6.0)}; call(PX_97949, undefined, t245699, uint32_t(2)); }); (num(t245701) - num(({ const Value t245700[] = {Value(0.0), Value(6.0)}; call(PX_97949, undefined, t245700, uint32_t(2)); }))); });
{ double i_97965 = 0.0; Value y_97966 = top2_97959;
for (; (({ Value t245703 = y_97966; less(t245703, Value((num(get(box10_97954, NM(8), SITE(158600))) - up6_97960)), 1); }) && (i_97965 < 9.0)); (i_97965 = (i_97965 + 1.0)), (void)(y_97966 = Value((num(y_97966) - up6_97960)))) {
{
double k_97967 = Jpow(0.62, (i_97965 + 1.0));
(void)({ const Value t245708 = ({ const Value t245704[] = {({ const Value t245705[] = {get(L3_97956, NM(13), SITE(158601)), ({ const Value t245706 = L3_97956; ({ const Value t245707[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t245706, NM(267), SITE(158602), t245707, uint32_t(1)); }); }), Value(k_97967)}; call(G.mixc2_1626, undefined, t245705, uint32_t(3)); })}; call(G.css2_1625, undefined, t245704, uint32_t(1)); }); set(c2_97953, NM(25), t245708, SITE(158603)); t245708; });
(void)({ const Value t245709 = c2_97953; ({ const Value t245710[] = {get(box10_97954, NM(7), SITE(158604)), Value((num(y_97966) - up6_97960)), get(box10_97954, NM(4), SITE(158605)), Value(((up6_97960 - slab2_97961) + 1.0))}; invoke(t245709, NM(44), SITE(158606), t245710, uint32_t(4)); }); });
Value lamp8_97968 = ({ const Value t245711[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_97967) + 0.12))}; call(G.css2_1625, undefined, t245711, uint32_t(2)); }); Value far7_97969 = ({ const Value t245712[] = {({ const Value t245713[] = {get(L3_97956, NM(13), SITE(158607)), ({ const Value t245714 = L3_97956; ({ const Value t245715[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t245714, NM(267), SITE(158608), t245715, uint32_t(1)); }); }), Value(k_97967)}; call(G.mixc2_1626, undefined, t245713, uint32_t(3)); })}; call(G.css2_1625, undefined, t245712, uint32_t(1)); }); Value car3_97970 = ({ const Value t245716[] = {({ const Value t245717[] = {get(L3_97956, NM(13), SITE(158609)), ({ const Value t245718 = L3_97956; ({ const Value t245719[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t245718, NM(267), SITE(158610), t245719, uint32_t(1)); }); }), Value(k_97967)}; call(G.mixc2_1626, undefined, t245717, uint32_t(3)); })}; call(G.css2_1625, undefined, t245716, uint32_t(1)); });
(void)({ D9_97962; undefined; });
{ double n3_97971 = 0.0;
for (; (n3_97971 < 24.0); (n3_97971 = (n3_97971 + 1.0))) {
{
Value x_97972 = add(x02_97963, Value((n3_97971 * P82_97964))); double id_97973 = ({ double t245721 = (std::floor((num(s2_97957) / 8.0)) - 10.0); (t245721 + n3_97971); });
if ((less(x_97972, add(right_97955, Value(P82_97964)), 1) || less(x_97972, Value((num(get(box10_97954, NM(7), SITE(158611))) - P82_97964)), 0))) {
continue;
}
(void)({ const Value t245722 = far7_97969; set(c2_97953, NM(25), t245722, SITE(158612)); t245722; });
(void)({ const Value t245723 = c2_97953; ({ const Value t245724[] = {x_97972, Value((num(y_97966) - up6_97960)), Value((0.5 * num(m3_97951))), Value((up6_97960 - slab2_97961))}; invoke(t245723, NM(44), SITE(158613), t245724, uint32_t(4)); }); });
if (less(({ const Value t245725[] = {Value(83.0), Value(i_97965), Value(id_97973)}; call(G.hash_224, undefined, t245725, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t245726 = lamp8_97968; set(c2_97953, NM(25), t245726, SITE(158614)); t245726; });
(void)({ const Value t245727 = c2_97953; ({ const Value t245728[] = {Value(({ Value t245729 = add(x_97972, Value((P82_97964 * 0.5))); (num(t245729) - (1.1 * num(m3_97951))); })), Value(({ double t245730 = (num(y_97966) - up6_97960); (t245730 + (0.16 * num(m3_97951))); })), Value((2.2 * num(m3_97951))), Value(Jmax(1.0, (0.09 * num(m3_97951))))}; invoke(t245727, NM(44), SITE(158615), t245728, uint32_t(4)); }); });
}
}
(void)({ const Value t245731 = car3_97970; set(c2_97953, NM(25), t245731, SITE(158616)); t245731; });
{ double e_97974 = 0.0;
for (; (e_97974 < 3.0); (e_97974 = (e_97974 + 1.0))) {
if (less(({ const Value t245733[] = {Value(84.0), Value(i_97965), Value(id_97973), Value(e_97974)}; call(G.hash_224, undefined, t245733, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_97975 = add(x_97972, Value((({ double t245734 = (((0.9 + (e_97974 * 2.05)) * num(m3_97951)) * P82_97964); (t245734 / (8.0 * num(m3_97951))); }) * 1.02))); double w_97976 = (((1.5 * P82_97964) / 8.0) / 1.0); double g_97977 = (num(y_97966) - slab2_97961);
(void)({ const Value t245735 = c2_97953; invoke(t245735, NM(159), SITE(158617), nullptr, uint32_t(0)); });
(void)({ const Value t245736 = c2_97953; ({ const Value t245737[] = {q2_97975, Value((g_97977 - (0.1 * num(m3_97951))))}; invoke(t245736, NM(166), SITE(158618), t245737, uint32_t(2)); }); });
(void)({ const Value t245738 = c2_97953; ({ const Value t245739[] = {q2_97975, Value((g_97977 - (0.72 * num(m3_97951))))}; invoke(t245738, NM(165), SITE(158619), t245739, uint32_t(2)); }); });
(void)({ const Value t245740 = c2_97953; ({ const Value t245741[] = {add(q2_97975, Value((w_97976 * 0.14))), Value((g_97977 - (0.8 * num(m3_97951))))}; invoke(t245740, NM(165), SITE(158620), t245741, uint32_t(2)); }); });
(void)({ const Value t245742 = c2_97953; ({ const Value t245743[] = {add(q2_97975, Value((w_97976 * 0.24))), Value((g_97977 - (1.36 * num(m3_97951))))}; invoke(t245742, NM(165), SITE(158621), t245743, uint32_t(2)); }); });
(void)({ const Value t245744 = c2_97953; ({ const Value t245745[] = {add(q2_97975, Value((w_97976 * 0.76))), Value((g_97977 - (1.36 * num(m3_97951))))}; invoke(t245744, NM(165), SITE(158622), t245745, uint32_t(2)); }); });
(void)({ const Value t245746 = c2_97953; ({ const Value t245747[] = {add(q2_97975, Value((w_97976 * 0.86))), Value((g_97977 - (0.8 * num(m3_97951))))}; invoke(t245746, NM(165), SITE(158623), t245747, uint32_t(2)); }); });
(void)({ const Value t245748 = c2_97953; ({ const Value t245749[] = {add(q2_97975, Value(w_97976)), Value((g_97977 - (0.72 * num(m3_97951))))}; invoke(t245748, NM(165), SITE(158624), t245749, uint32_t(2)); }); });
(void)({ const Value t245750 = c2_97953; ({ const Value t245751[] = {add(q2_97975, Value(w_97976)), Value((g_97977 - (0.1 * num(m3_97951))))}; invoke(t245750, NM(165), SITE(158625), t245751, uint32_t(2)); }); });
(void)({ const Value t245752 = c2_97953; invoke(t245752, NM(161), SITE(158626), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t245758 = ({ const Value t245753[] = {({ const Value t245754 = L3_97956; ({ const Value t245755[] = {({ const Value t245756 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t245757[] = {Value(function(w17275, "", 1, {Value(k_97967)}, 2))}; invoke(t245756, NM(16), SITE(158627), t245757, uint32_t(1)); }); })}; invoke(t245754, NM(267), SITE(158628), t245755, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t245753, uint32_t(1)); }); set(c2_97953, NM(25), t245758, SITE(158629)); t245758; });
(void)({ const Value t245759 = c2_97953; ({ const Value t245760[] = {get(box10_97954, NM(7), SITE(158630)), Value((num(y_97966) - slab2_97961)), get(box10_97954, NM(4), SITE(158631)), Value(slab2_97961)}; invoke(t245759, NM(44), SITE(158632), t245760, uint32_t(4)); }); });
(void)({ const Value t245766 = ({ const Value t245761[] = {({ const Value t245762 = L3_97956; ({ const Value t245763[] = {({ const Value t245764 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t245765[] = {Value(function(w17276, "", 1, {Value(k_97967)}, 2))}; invoke(t245764, NM(16), SITE(158633), t245765, uint32_t(1)); }); })}; invoke(t245762, NM(267), SITE(158634), t245763, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t245761, uint32_t(1)); }); set(c2_97953, NM(25), t245766, SITE(158635)); t245766; });
(void)({ const Value t245767 = c2_97953; ({ const Value t245768[] = {get(box10_97954, NM(7), SITE(158636)), Value((num(y_97966) - (slab2_97961 * 0.16))), get(box10_97954, NM(4), SITE(158637)), Value((slab2_97961 * 0.16))}; invoke(t245767, NM(44), SITE(158638), t245768, uint32_t(4)); }); });
}
} }
return undefined;
}
// seen2 148473
bool f17296(Value a2_98091, Value b_98092, Value box10_98069, Value right_98070, Value K_98067, Value s2_98071, Value k_98066) { 
return (({ Value t246055 = f17293(b_98092, box10_98069, K_98067, s2_98071, k_98066); less(t246055, get(box10_98069, NM(7), SITE(158907)), 1); }) && less(f17293(a2_98091, box10_98069, K_98067, s2_98071, k_98066), right_98070, 0));
}
// function 148681
Value w17319(const Call& c) { (void)c;     Value q2_98219 = c[0]; 
return Value((equal(get(q2_98219, NM(56), SITE(159245)), TX(40)) || equal(get(q2_98219, NM(56), SITE(159246)), TX(41))));
}
// function 149497
Value w17381(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_98458 = c[0]; 
return ({ const Value t247229 = ({ const Value t247226 = m3_98458; invoke(t247226, NM(3521), SITE(160167), nullptr, uint32_t(0)); }); !truthy(t247229) ? t247229 : ({ const Value t247227 = m3_98458; ({ const Value t247228[] = {Value(!!truthy(get(get(self, NM(179), SITE(160168)), NM(1700), SITE(160169))))}; invoke(t247227, NM(508), SITE(160170), t247228, uint32_t(1)); }); }); });
}
// out 149542
Value w17391(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t247271 = ({ Value t247269; t247269 = ({ const Value t247270 = get(self, NM(873), SITE(160222)); if (t247270.none()) goto L247268; get(t247270, NM(1734), SITE(160223)); }); L247268: t247269; }); truthy(t247271) ? t247271 : null; });
}
// draw 149917
Value w17424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98637 = c[0]; 
(void)({ const Value t247911 = get(self, NM(77), SITE(161071)); ({ const Value t247912[] = {Value(!truthy(({ const Value t247916 = get(self, NM(1700), SITE(161072)); !truthy(t247916) ? t247916 : ({ Value t247914; t247914 = ({ const Value t247915 = get(self, NM(1474), SITE(161073)); if (t247915.none()) goto L247913; get(t247915, NM(524), SITE(161074)); }); L247913: t247914; }); })))}; invoke(t247911, NM(2415), SITE(161075), t247912, uint32_t(1)); }); });
{ Finally fin_247917([&] {
(void)({ const Value t247918 = get(self, NM(77), SITE(161076)); invoke(t247918, NM(75), SITE(161077), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t247919 = self; ({ const Value t247920[] = {t_98637}; invoke(t247919, NM(267), SITE(161078), t247920, uint32_t(1)); }); });
}
}
return undefined;
}
// side7 150587
bool f17502(Value c2_98943, Value p_98935) { 
return (!equal(element(c2_98943, 0.0), TX(1433)) || ({ double t248939 = std::fabs(num(({ const Value t248934 = ({ Value t248933 = get(p_98935, NM(3849), SITE(162072)); element(t248933, num(({ const Value t248931 = c2_98943; ({ const Value t248932[] = {Value(1.0), Value((-1.0))}; invoke(t248931, NM(211), SITE(162073), t248932, uint32_t(2)); }); }))); }); !t248934.none() ? t248934 : Value(0.0); }))); (t248939 >= std::fabs(num(({ const Value t248938 = ({ Value t248937 = get(p_98935, NM(3849), SITE(162074)); element(t248937, double(i32(num(({ const Value t248935 = c2_98943; ({ const Value t248936[] = {Value(1.0), Value((-1.0))}; invoke(t248935, NM(211), SITE(162075), t248936, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t248938.none() ? t248938 : Value(0.0); })))); }));
}
Value w17502(const Call& c) { (void)c; const Value p_98935 = c.fn->held_()[0]; return Value(f17502(c[0], p_98935)); }
// function 150587
Value w17504(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_98937 = c.fn->held_()[0]; const Value p_98935 = c.fn->held_()[1];  Value q2_98945 = c[0]; 
return Value((f17502(q2_98945, p_98935) && ({ Value t248945 = ({ const Value t248943 = self; ({ const Value t248944[] = {p_98935, q2_98945}; invoke(t248943, NM(1630), SITE(162077), t248944, uint32_t(2)); }); }); less(t248945, Value(G.ON_4554), 1); })));
}
// signed 151458
Value w17542(const Call& c) { (void)c;     Value x_99044 = c[0]; 
return Value(equal(get(get(x_99044, NM(217), SITE(162295)), NM(1993), SITE(162296)), TX(1229)));
}
// none 151611
Value w17587(const Call& c) { (void)c;      
return TX(14523);
}
// ask 151799
Value w17642(const Call& c) { (void)c;      
return listed({TX(14774), listed({listed({TX(2453), TX(14775), TX(14776)}), listed({TX(2451), TX(14777), TX(14778)}), listed({TX(3166), TX(14779), TX(14780)}), listed({TX(2965), TX(14781), TX(14782)})})});
}
// tease 151855
Value w17663(const Call& c) { (void)c;      
return TX(14832);
}
// ask 152128
Value w17737(const Call& c) { Globals& G = *now_; (void)c;     Value x_99224 = c[0]; 
return (truthy(({ const Value t249316[] = {x_99224}; call(G.know_4577, undefined, t249316, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2140), TX(15117), TX(15118)}), listed({TX(513), TX(15119), TX(15120)})})}) : null);
}
// ask 152197
Value w17753(const Call& c) { (void)c;     Value x_99249 = c[0]; 
return listed({TX(2), (truthy(get(get(x_99249, NM(181), SITE(162549)), NM(1194), SITE(162550))) ? listed({listed({TX(14369), TX(15206), TX(15207)}), listed({TX(9), TX(15208), TX(15209)})}) : listed({listed({TX(9), TX(15210), TX(15211)}), listed({TX(14369), TX(15212), TX(15213)})}))});
}
// function 152341
Value w17805(const Call& c) { (void)c;     Value x_99291 = c[0]; 
return Value((equal(get(get(get(x_99291, NM(77), SITE(162639)), NM(1983), SITE(162640)), NM(75), SITE(162641)), TX(2963)) || equal(get(get(get(x_99291, NM(77), SITE(162642)), NM(1983), SITE(162643)), NM(75), SITE(162644)), TX(2397))));
}
// function 152360
Value w17823(const Call& c) { (void)c;     Value x_99310 = c[0]; 
return ({ const Value t249391 = ({ Value t249389; t249389 = ({ const Value t249390 = get(x_99310, NM(181), SITE(162673)); if (t249390.none()) goto L249388; get(t249390, NM(74), SITE(162674)); }); L249388: t249389; }); truthy(t249391) ? t249391 : Value(less(get(x_99310, NM(115), SITE(162675)), Value(19.0), 1)); });
}
// landOf3 153125
Value w17959(const Call& c) { Globals& G = *now_; (void)c;     Value id_99575 = c[0]; 
Value t_99576 = ({ const Value t249826 = Value(toStr(({ const Value t249825 = id_99575; !t249825.none() ? t249825 : TX(2); }))); invoke(t249826, NM(1979), SITE(162953), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND_4744, t_99576)) ? t_99576 : (truthy(({ const Value t249837 = regex(TX(15365), ""); ({ const Value t249838[] = {t_99576}; invoke(t249837, NM(210), SITE(162959), t249838, uint32_t(1)); }); })) ? TX(42) : (truthy(({ const Value t249835 = regex(TX(15364), ""); ({ const Value t249836[] = {t_99576}; invoke(t249835, NM(210), SITE(162958), t249836, uint32_t(1)); }); })) ? TX(34) : (truthy(({ const Value t249833 = regex(TX(15363), ""); ({ const Value t249834[] = {t_99576}; invoke(t249833, NM(210), SITE(162957), t249834, uint32_t(1)); }); })) ? TX(70) : (truthy(({ const Value t249831 = regex(TX(15362), ""); ({ const Value t249832[] = {t_99576}; invoke(t249831, NM(210), SITE(162956), t249832, uint32_t(1)); }); })) ? TX(33) : (truthy(({ const Value t249829 = regex(TX(15361), ""); ({ const Value t249830[] = {t_99576}; invoke(t249829, NM(210), SITE(162955), t249830, uint32_t(1)); }); })) ? TX(653) : (truthy(({ const Value t249827 = regex(TX(15360), ""); ({ const Value t249828[] = {t_99576}; invoke(t249827, NM(210), SITE(162954), t249828, uint32_t(1)); }); })) ? TX(55) : TX(35))))))));
}
// stop 153647
Value w18085(const Call& c) { (void)c;     Value why_99701 = c[0]; 
throw Thrown{({ const Value t250063[] = {why_99701}; construct(global(NM(1490), SITE(163147)), t250063, uint32_t(1)); })};
}
// function 153751
Value w18113(const Call& c) { (void)c;   const Value v_99760 = c.fn->held_()[0];  Value p2_99764 = c[0]; 
return Value(equal(get(p2_99764, NM(128), SITE(163298)), v_99760));
}
// markOf 155519
Value w18250(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100120 = c[0]; Value i_100121 = c[1]; Value dist_100122 = c[2]; 
return ({ const Value t251526 = ({ Value t251522; t251522 = ({ const Value t251524 = ({ Value t251523 = get(s2_100120, NM(1012), SITE(164289)); element(t251523, glue({i_100121, TX(2801), dist_100122})); }); if (t251524.none()) goto L251521; get(t251524, NM(2051), SITE(164290)); }); L251521: t251522; }); !t251526.none() ? t251526 : ({ const Value t251525[] = {Value((num(element(get(element(G.T3_4615, i_100121), NM(1860), SITE(164291)), dist_100122)) * 0.99))}; call(G.r3_4597, undefined, t251525, uint32_t(1)); }); });
}
// whoHas 155603
Value w18267(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100155 = c[0]; Value c2_100156 = c[1]; 
return (({ Value t251587 = ({ Value t251585; t251585 = ({ const Value t251586 = get(c2_100156, NM(53), SITE(164366)); if (t251586.none()) goto L251584; element(t251586, 1.0); }); L251584: t251585; }); equal(t251587, get(c2_100156, NM(924), SITE(164367))); }) ? glue({get(({ Value t251583 = G.HANDS_4644; element(t251583, element(get(c2_100156, NM(53), SITE(164364)), 0.0)); }), NM(64), SITE(164365)), TX(15714)}) : TX(15715));
}
// function 155740
Value w18361(const Call& c) { Globals& G = *now_; (void)c;   const Value now4_100298 = c.fn->held_()[0];  Value k2_100341 = c[0]; 
return ({ const Value t252620[] = {({ const Value t252621[] = {now4_100298, k2_100341}; call(G.ofWorth_4739, undefined, t252621, uint32_t(2)); })}; call(G.money_4599, undefined, t252620, uint32_t(1)); });
}
// function 155766
Value w18370(const Call& c) { (void)c;   const Value c2_100357 = c.fn->held_()[0]; const Value now4_100358 = c.fn->held_()[1]; const Value s2_100355 = c.fn->held_()[2];  Value p_100362 = c[0]; Value n3_100363 = c[1]; 
return f18369(n3_100363, get(p_100362, NM(115), SITE(165477)), c2_100357, now4_100358, s2_100355);
}
// function 157003
Value w18552(const Call& c) { (void)c;   const Value tape2_100759 = c.fn->held_()[0];  Value p2_100789 = c[0]; 
return ({ const Value t253950 = p2_100789; ({ const Value t253951[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_100759, Value(0.0)}; invoke(t253950, NM(126), SITE(166944), t253951, uint32_t(6)); }); });
}
// line8 157051
Value f18559(Value P14_100817, Value u2_100818, Value dk_100810, Value x_100799) { Globals& G = *now_; 
if (less(u2_100818, Value(0.0), 2)) {
return undefined;
}
for (Walk t254041(listed({listed({({ const Value t254043 = dk_100810; truthy(t254043) ? t254043 : TX(209); }), Value(6.4)}), listed({({ const Value t254044 = dk_100810; truthy(t254044) ? t254044 : TX(16233); }), Value(4.0)})})); t254041.next();) { const Value t254042 = listOf(t254041.now()); Value c2_100819 = element(t254042, 0.0); Value w_100820 = element(t254042, 1.0);
{
(void)({ const Value t254045 = c2_100819; set(x_100799, NM(158), t254045, SITE(167016)); t254045; });
(void)({ const Value t254046 = w_100820; set(x_100799, NM(162), t254046, SITE(167017)); t254046; });
(void)({ const Value t254047 = x_100799; invoke(t254047, NM(159), SITE(167018), nullptr, uint32_t(0)); });
(void)({ const Value t254048 = x_100799; ({ Arr* t254049 = array(1); spread(t254049, element(P14_100817, 0.0)); const Value t254049r = invoke(t254048, NM(166), SITE(167019), t254049->a, uint32_t(t254049->n)); keep(t254049); t254049r; }); });
(void)({ const Value t254050 = x_100799; ({ const Value t254051[] = {({ const Value t254052[] = {element(element(P14_100817, 0.0), 0.0), element(element(P14_100817, 1.0), 0.0), u2_100818}; call(G.mix18_4898, undefined, t254052, uint32_t(3)); }), ({ const Value t254053[] = {element(element(P14_100817, 0.0), 1.0), element(element(P14_100817, 1.0), 1.0), u2_100818}; call(G.mix18_4898, undefined, t254053, uint32_t(3)); })}; invoke(t254050, NM(165), SITE(167020), t254051, uint32_t(2)); }); });
(void)({ const Value t254054 = x_100799; invoke(t254054, NM(163), SITE(167021), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 157274
Value w18582(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100869 = c.fn->held_()[0]; const double dir_100877 = num(c.fn->held_()[1]);  Value p_100879 = c[0]; 
return ({ const Value t254166[] = {p_100879, made(SHAPE(2571), {get(c2_100869, NM(122), SITE(167165)), Value(dir_100877)})}; call(G.robot_1547, undefined, t254166, uint32_t(2)); });
}
// star 157440
Value w18636(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_4968;
}
// function 158112
Value w18695(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_101098 = c.fn->held_()[0]; const Value G16_101097 = c.fn->held_()[1];  Value p2_101106 = c[0]; 
(void)({ const Value t254745 = p2_101106; ({ const Value t254746[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t254745, NM(315), SITE(167518), t254746, uint32_t(3)); }); });
(void)({ const Value t254747[] = {p2_101106, add(up6_101098, get(G16_101097, NM(528), SITE(167519)))}; call(G.stand2_1506, undefined, t254747, uint32_t(2)); });
return undefined;
}
// function 158248
Value w18725(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101172 = c.fn->held_()[0];  Value p2_101174 = c[0]; 
return ({ const Value t254895[] = {p2_101174, get(c2_101172, NM(122), SITE(167657)), made(SHAPE(864), {get(get(c2_101172, NM(77), SITE(167658)), NM(2186), SITE(167659)), get(get(c2_101172, NM(77), SITE(167660)), NM(2186), SITE(167661))})}; call(G.cat2_4972, undefined, t254895, uint32_t(3)); });
}
// raised2 158395
Value w18743(const Call& c) { Globals& G = *now_; (void)c;     Value G16_101250 = c[0]; 
return ({ Obj* t255059 = object(5); copyInto(t255059, G16_101250); t255059->put(NM(2180), ({ Value t255060 = get(G16_101250, NM(2180), SITE(167815)); add(t255060, Value(G.DECK3_4953)); })); t255059->put(NM(428), ({ Value t255061 = get(G16_101250, NM(428), SITE(167816)); add(t255061, Value(G.DECK3_4953)); })); t255059->put(NM(528), ({ Value t255062 = get(G16_101250, NM(528), SITE(167817)); add(t255062, Value(G.DECK3_4953)); })); t255059->put(NM(359), get(G16_101250, NM(359), SITE(167818))); Value{t255059}; });
}
// function 160461
Value w19065(const Call& c) { (void)c;   const Value c2_101919 = c.fn->held_()[0];  Value p2_101922 = c[0]; 
(void)({ const Value t257053 = p2_101922; ({ const Value t257054[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.42))})}), TX(1710), Value(0.012)}; invoke(t257053, NM(183), SITE(169210), t257054, uint32_t(3)); }); });
(void)({ const Value t257055 = p2_101922; ({ const Value t257056[] = {Value((-0.025)), Value((-0.48)), Value(0.05), Value(0.07), TX(1710)}; invoke(t257055, NM(126), SITE(169211), t257056, uint32_t(5)); }); });
(void)({ const Value t257057 = p2_101922; ({ const Value t257058[] = {Value(0.0), Value((-0.52)), Value(0.045), TX(7135), Value(0.0)}; invoke(t257057, NM(112), SITE(169212), t257058, uint32_t(5)); }); });
(void)({ const Value t257059 = p2_101922; ({ const Value t257060[] = {Value(0.0), Value((-0.55)), Value(2.6), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 + (0.02 * std::sin((num(get(c2_101919, NM(122), SITE(169213))) * 23.0)))))}; invoke(t257059, NM(314), SITE(169214), t257060, uint32_t(5)); }); });
return undefined;
}
// key 160495
Value w19072(const Call& c) { (void)c;      
return TX(16604);
}
// standing3 160808
Value w19137(const Call& c) { Globals& G = *now_; (void)c;     Value k_102122 = c[0]; Value G16_102123 = c[1]; Value dead2_102124 = c[2]; 
Value d_102125 = made(SHAPE(149), {k_102122}); Value at14_102126 = (truthy(dead2_102124) ? ({ const Value t257529[] = {d_102125, G16_102123}; call(G.wrecked_5118, undefined, t257529, uint32_t(2)); }) : ({ const Value t257530[] = {d_102125}; call(G.low7_5105, undefined, t257530, uint32_t(1)); })); const Value t257531 = at14_102126; needObject(t257531); Value hood_102127 = get(t257531, NM(1279), SITE(169502)); Value car3_102128 = restOf(t257531, {NM(1279)});
return made(SHAPE(2615), {car3_102128, listed({({ const Value t257532[] = {d_102125, G16_102123, ({ const Value t257533 = get(at14_102126, NM(169), SITE(169503)); truthy(t257533) ? t257533 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2616), {dead2_102124, Value((truthy(dead2_102124) ? 0.25 : 0.0))})}; call(G.ghost_5108, undefined, t257532, uint32_t(6)); })})});
}
// dropped 160812
Value w19138(const Call& c) { Globals& G = *now_; (void)c;     Value p_102129 = c[0]; Value x_102130 = c[1]; Value t257534 = c[2]; if (t257534.undef()) t257534 = Value(object()); Value o_102131 = t257534; Value t257535 = c[3]; if (t257535.undef()) t257535 = Value(0.0); Value y_102132 = t257535; 
(void)({ const Value t257536 = p_102129; ({ const Value t257537[] = {add(x_102130, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t257536, NM(315), SITE(169504), t257537, uint32_t(3)); }); });
(void)({ const Value t257538 = p_102129; ({ const Value t257539[] = {glue({TX(1643), add(x_102130, Value(0.3)), TX(16649), add(x_102130, Value(0.6)), TX(16493), add(x_102130, Value(0.95)), TX(16650), add(x_102130, Value(0.7)), TX(4435), add(x_102130, Value(0.3)), TX(16651)}), TX(4400), Value(0.0)}; invoke(t257538, NM(217), SITE(169505), t257539, uint32_t(3)); }); });
(void)({ const Value t257540 = p_102129; ({ const Value t257541[] = {x_102130, add(Value((-0.03)), y_102132), Value(function(w19139, "", 1, {o_102131}, 2)), Value(0.035)}; invoke(t257540, NM(431), SITE(169506), t257541, uint32_t(4)); }); });
(void)({ const Value t257542 = p_102129; ({ const Value t257543[] = {listed({listed({add(x_102130, Value(1.05)), Value(0.0)}), listed({add(x_102130, Value(1.2)), Value(0.01)}), listed({add(x_102130, Value(1.17)), Value(0.09)}), listed({add(x_102130, Value(1.08)), Value(0.06)})}), TX(1632), G.INK13_5082, Value(0.006)}; invoke(t257542, NM(221), SITE(169507), t257543, uint32_t(4)); }); });
(void)({ const Value t257544 = p_102129; ({ const Value t257545[] = {listed({listed({add(x_102130, Value(0.72)), Value(0.0)}), listed({add(x_102130, Value(0.8)), Value(0.0)}), listed({add(x_102130, Value(0.77)), Value(0.05)})}), TX(1632), G.INK13_5082, Value(0.005)}; invoke(t257544, NM(221), SITE(169508), t257545, uint32_t(4)); }); });
return undefined;
}
// function 162348
Value w19249(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102432 = c[0]; 
const Value t258082 = c2_102432; needObject(t258082); Value P14_102433 = get(t258082, NM(633), SITE(169904)); double x_102434 = (num(element(get(P14_102433, NM(258), SITE(169905)), 0.0)) - 0.25); Value w_102435 = ({ const Value t258083[] = {TX(2884), get(P14_102433, NM(447), SITE(169906)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258083, uint32_t(3)); });
(void)({ const Value t258086 = ({ const Value t258084 = w_102435; ({ const Value t258085[] = {Value(x_102434), Value(1.15), made(SHAPE(104), {TX(626)})}; invoke(t258084, NM(918), SITE(169907), t258085, uint32_t(3)); }); }); ({ const Value t258087[] = {Value(1.0)}; invoke(t258086, NM(644), SITE(169908), t258087, uint32_t(1)); }); });
Value t0_102436 = get(w_102435, NM(122), SITE(169909));
(void)({ const Value t258094 = ({ const Value t258092 = ({ const Value t258090 = ({ const Value t258088 = w_102435; ({ const Value t258089[] = {TX(790), Value(1.8), made(SHAPE(2635), {Value(1.0)})}; invoke(t258088, NM(922), SITE(169910), t258089, uint32_t(3)); }); }); ({ const Value t258091[] = {TX(762), Value(2.6), made(SHAPE(104), {TX(626)})}; invoke(t258090, NM(922), SITE(169911), t258091, uint32_t(3)); }); }); ({ const Value t258093[] = {get(P14_102433, NM(447), SITE(169912)), Value(1.15), made(SHAPE(104), {TX(626)})}; invoke(t258092, NM(918), SITE(169913), t258093, uint32_t(3)); }); }); invoke(t258094, NM(75), SITE(169914), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102435, NM(122), SITE(169915)), listed({listed({add(t0_102436, Value(2.2)), TX(2884), TX(16686)})}), ({ const Value t258095 = listed({Value(0.462), Value(1.386)}); ({ const Value t258096[] = {Value(function(w19250, "", 1, {t0_102436}, 2))}; invoke(t258095, NM(16), SITE(169916), t258096, uint32_t(1)); }); }), Value(function(w19251, "at", 1, {w_102435, t0_102436, Value(x_102434)}, 2))});
}
// function 162447
Value w19277(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102517 = c[0]; 
const Value t258316 = c2_102517; needObject(t258316); Value P14_102518 = get(t258316, NM(633), SITE(170082)); Value k_102519 = ({ const Value t258317[] = {TX(944), Value((num(get(P14_102518, NM(12), SITE(170083))) - 0.5))}; construct(G.Way2_4924, t258317, uint32_t(2)); }); Value h4_102520 = ({ const Value t258318[] = {TX(2886), get(P14_102518, NM(447), SITE(170084))}; construct(G.Way2_4924, t258318, uint32_t(2)); }); Value x_102521 = add(get(P14_102518, NM(2181), SITE(170085)), Value(0.45));
(void)({ const Value t258327 = ({ const Value t258325 = ({ const Value t258323 = ({ const Value t258321 = ({ const Value t258319 = k_102519; ({ const Value t258320[] = {add(x_102521, Value(0.25)), Value(1.1)}; invoke(t258319, NM(918), SITE(170086), t258320, uint32_t(2)); }); }); ({ const Value t258322[] = {Value((-1.0))}; invoke(t258321, NM(644), SITE(170087), t258322, uint32_t(1)); }); }); ({ const Value t258324[] = {TX(4082), Value(1.4), made(SHAPE(883), {made(SHAPE(932), {listed({Value(0.34), Value(0.18)})})})}; invoke(t258323, NM(922), SITE(170088), t258324, uint32_t(3)); }); }); ({ const Value t258326[] = {get(P14_102518, NM(3956), SITE(170089)), Value(1.1), made(SHAPE(107), {TX(623), TX(3909)})}; invoke(t258325, NM(918), SITE(170090), t258326, uint32_t(3)); }); }); ({ const Value t258328[] = {Value(1.0)}; invoke(t258327, NM(644), SITE(170091), t258328, uint32_t(1)); }); });
Value t0_102522 = get(k_102519, NM(122), SITE(170092));
(void)({ const Value t258335 = ({ const Value t258333 = ({ const Value t258331 = ({ const Value t258329 = k_102519; ({ const Value t258330[] = {TX(3934), Value(3.2), made(SHAPE(2604), {TX(623), TX(3909), made(SHAPE(2642), {Value(0.9), listed({Value(0.42), Value((-0.12))}), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.04)})})}; invoke(t258329, NM(922), SITE(170093), t258330, uint32_t(3)); }); }); ({ const Value t258332[] = {add(x_102521, Value(0.25)), Value(1.2), made(SHAPE(107), {TX(623), TX(3909)})}; invoke(t258331, NM(918), SITE(170094), t258332, uint32_t(3)); }); }); ({ const Value t258334[] = {Value((num(get(P14_102518, NM(12), SITE(170095))) - 0.5)), Value(1.2)}; invoke(t258333, NM(918), SITE(170096), t258334, uint32_t(2)); }); }); ({ const Value t258336[] = {Value(1.0)}; invoke(t258335, NM(75), SITE(170097), t258336, uint32_t(1)); }); });
(void)({ const Value t258343 = ({ const Value t258341 = ({ const Value t258339 = ({ const Value t258337 = h4_102520; ({ const Value t258338[] = {Value((num(t0_102522) - 0.4))}; invoke(t258337, NM(935), SITE(170098), t258338, uint32_t(1)); }); }); ({ const Value t258340[] = {Value((-1.0))}; invoke(t258339, NM(644), SITE(170099), t258340, uint32_t(1)); }); }); ({ const Value t258342[] = {TX(762), Value(3.8)}; invoke(t258341, NM(922), SITE(170100), t258342, uint32_t(2)); }); }); invoke(t258343, NM(75), SITE(170101), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(k_102519, NM(122), SITE(170102)), listed({listed({Value((num(t0_102522) - 0.2)), TX(944), TX(16701)}), listed({add(t0_102522, Value(2.0)), TX(2886), TX(16702)})}), Value(array()), Value(function(w19278, "at", 1, {h4_102520, k_102519}, 2))});
}
// function 162711
Value w19340(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_102645 = c.fn->held_()[0]; const Value d_102644 = c.fn->held_()[1];  Value f3_102648 = c[0]; Value k_102649 = c[1]; 
return (truthy(({ const Value t258655 = ({ const Value t258652 = want_102645; !truthy(t258652) ? t258652 : get(d_102644, NM(909), SITE(170376)); }); !truthy(t258655) ? t258655 : Value(!truthy(({ const Value t258653 = want_102645; ({ const Value t258654[] = {element(get(d_102644, NM(909), SITE(170377)), k_102649)}; invoke(t258653, NM(277), SITE(170378), t258654, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t258650 = self; ({ const Value t258651[] = {k_102649}; invoke(t258650, NM(1785), SITE(170375), t258651, uint32_t(1)); }); }));
}
// say 162747
Value w19347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102665 = c[0]; Value t258696 = c[1]; if (t258696.undef()) t258696 = Value(object()); const Value t258697 = t258696; needObject(t258697); Value t258698 = get(t258697, NM(419), SITE(170406)); if (t258698.undef()) t258698 = TX(2884); Value room8_102666 = t258698; Value t258699 = get(t258697, NM(627), SITE(170407)); if (t258699.undef()) t258699 = Value(1.0); Value gain2_102667 = t258699; Value t258700 = get(t258697, NM(741), SITE(170408)); if (t258700.undef()) t258700 = Value(0.0); Value pan3_102668 = t258700; Value t258701 = get(t258697, NM(542), SITE(170409)); if (t258701.undef()) t258701 = Value(0.0); Value behind6_102669 = t258701; Value as_102670 = get(t258697, NM(2167), SITE(170410)); Value t258702 = get(t258697, NM(856), SITE(170411)); if (t258702.undef()) t258702 = Value(0.0); Value wait_102671 = t258702; 
Value x_102672 = get(self, NM(1991), SITE(170412)); Value k_102673 = ({ const Value t258703 = self; ({ const Value t258704[] = {id_102665, as_102670}; invoke(t258703, NM(3962), SITE(170413), t258704, uint32_t(2)); }); }); Value g_102674 = ({ const Value t258705 = self; invoke(t258705, NM(627), SITE(170414), nullptr, uint32_t(0)); });
(void)({ const Value t258706 = null; set(self, NM(1644), t258706, SITE(170415)); t258706; });
if (truthy(({ const Value t258724 = ({ const Value t258712 = ({ const Value t258711 = ({ const Value t258710 = ({ const Value t258707 = x_102672; !truthy(t258707) ? t258707 : g_102674; }); !truthy(t258710) ? t258710 : Value(!truthy(({ const Value t258708 = self; ({ const Value t258709[] = {k_102673}; invoke(t258708, NM(57), SITE(170416), t258709, uint32_t(1)); }); }))); }); !truthy(t258711) ? t258711 : get(self, NM(2696), SITE(170417)); }); !truthy(t258712) ? t258712 : Value(!truthy(get(self, NM(16), SITE(170418)))); }); truthy(t258724) ? t258724 : ({ const Value t258723 = ({ const Value t258720 = ({ const Value t258717 = ({ const Value t258716 = ({ Value t258714; t258714 = element(({ const Value t258715 = get(self, NM(16), SITE(170419)); if (t258715.none()) goto L258713; get(t258715, NM(3577), SITE(170420)); }), k_102673); L258713: t258714; }); !truthy(t258716) ? t258716 : x_102672; }); !truthy(t258717) ? t258717 : g_102674; }); !truthy(t258720) ? t258720 : Value(!truthy(({ const Value t258718 = self; ({ const Value t258719[] = {k_102673}; invoke(t258718, NM(57), SITE(170421), t258719, uint32_t(1)); }); }))); }); !truthy(t258723) ? t258723 : Value(({ Value t258722 = get(self, NM(1558), SITE(170422)); less(t258722, ({ const Value t258721 = global(NM(511), SITE(170423)); invoke(t258721, NM(939), SITE(170424), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at14_102675 = ({ Value t258726 = ({ const Value t258725 = global(NM(511), SITE(170425)); invoke(t258725, NM(939), SITE(170426), nullptr, uint32_t(0)); }); add(t258726, Value((num(wait_102671) * 1000.0))); });
(void)({ const Value t258727 = made(SHAPE(2649), {id_102665, made(SHAPE(2650), {room8_102666, gain2_102667, pan3_102668, behind6_102669, as_102670}), at14_102675, add(at14_102675, Value(2000.0))}); set(self, NM(1644), t258727, SITE(170427)); t258727; });
Value p_102676 = ({ Value t258729; t258729 = element(element(({ const Value t258730 = get(self, NM(16), SITE(170428)); if (t258730.none()) goto L258728; get(t258730, NM(3577), SITE(170429)); }), k_102673), 5.0); L258728: t258729; });
if ((!looseEqual(p_102676, null) && !truthy(element(get(self, NM(923), SITE(170430)), p_102676)))) {
(void)({ const Value t258731 = self; ({ const Value t258732[] = {x_102672, listed({element(get(get(self, NM(16), SITE(170431)), NM(909), SITE(170432)), p_102676)})}; invoke(t258731, NM(570), SITE(170433), t258732, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_102672) || !equal(get(x_102672, NM(520), SITE(170434)), TX(13998))) || !truthy(g_102674)) || !less(gain2_102667, Value(0.0), 1)) || !truthy(({ const Value t258733 = self; ({ const Value t258734[] = {k_102673}; invoke(t258733, NM(57), SITE(170435), t258734, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t258736 = listOf(element(get(get(self, NM(16), SITE(170436)), NM(3577), SITE(170437)), k_102673)); Value at14_102677 = element(t258736, 0.0); Value len2_102678 = element(t258736, 1.0); Value t258737 = element(t258736, 5.0); if (t258737.undef()) t258737 = Value(0.0); Value part_102679 = t258737; Value P14_102680 = element(get(self, NM(3961), SITE(170438)), part_102679); Value b_102681 = ({ const Value t258738 = x_102672; ({ const Value t258739[] = {get(P14_102680, NM(3961), SITE(170439)), at14_102677, len2_102678}; invoke(t258738, NM(3205), SITE(170440), t258739, uint32_t(3)); }); });
if (!truthy(b_102681)) {
return Value(0.0);
}
Value who4_102682 = ({ const Value t258740 = element(element(get(get(self, NM(16), SITE(170441)), NM(3577), SITE(170442)), k_102673), 6.0); truthy(t258740) ? t258740 : element(id_102665, 0.0); });
(void)({ const Value t258741 = self; ({ const Value t258742[] = {who4_102682}; invoke(t258741, NM(2378), SITE(170443), t258742, uint32_t(1)); }); });
Value s2_102683 = ({ const Value t258743 = x_102672; invoke(t258743, NM(3648), SITE(170444), nullptr, uint32_t(0)); }); Value v_102684 = ({ const Value t258744 = x_102672; invoke(t258744, NM(3643), SITE(170445), nullptr, uint32_t(0)); });
(void)({ const Value t258745 = b_102681; set(s2_102683, NM(1661), t258745, SITE(170446)); t258745; });
(void)({ Value t258750 = get(v_102684, NM(627), SITE(170447)); ({ const double t258749 = ({ Value t258748 = ({ const Value t258746[] = {gain2_102667, Value(0.0), Value(2.0)}; call(G.lim7_5181, undefined, t258746, uint32_t(3)); }); (num(t258748) * (1.0 - (0.35 * num(({ const Value t258747[] = {behind6_102669, Value(0.0), Value(1.0)}; call(G.lim7_5181, undefined, t258747, uint32_t(3)); }))))); }); set(t258750, NM(495), Value(t258749), SITE(170448)); t258749; }); });
Value e_102685 = s2_102683;
if (less(behind6_102669, Value(0.0), 1)) {
{
Value l_102688 = ({ const Value t258751 = x_102672; invoke(t258751, NM(3644), SITE(170449), nullptr, uint32_t(0)); });
(void)({ const Value t258752 = TX(13996); set(l_102688, NM(89), t258752, SITE(170450)); t258752; });
(void)({ Value t258755 = get(l_102688, NM(3645), SITE(170451)); ({ const double t258754 = ((7000.0 * (1.0 - num(({ const Value t258753[] = {behind6_102669, Value(0.0), Value(1.0)}; call(G.lim7_5181, undefined, t258753, uint32_t(3)); })))) + 1300.0); set(t258755, NM(495), Value(t258754), SITE(170452)); t258754; }); });
(void)({ const Value t258756 = s2_102683; ({ const Value t258757[] = {l_102688}; invoke(t258756, NM(3635), SITE(170453), t258757, uint32_t(1)); }); });
(void)(e_102685 = l_102688);
}
}
for (Walk t258758(listed({listed({TX(16714), Value(220.0), element(({ const Value t258760[] = {room8_102666}; call(G.tone2_5187, undefined, t258760, uint32_t(1)); }), 0.0)}), listed({TX(16715), Value(2600.0), element(({ const Value t258761[] = {room8_102666}; call(G.tone2_5187, undefined, t258761, uint32_t(1)); }), 1.0)})})); t258758.next();) { const Value t258759 = listOf(t258758.now()); Value type_102689 = element(t258759, 0.0); Value f3_102690 = element(t258759, 1.0); Value db5_102691 = element(t258759, 2.0);
if (truthy(get(x_102672, NM(3644), SITE(170454)))) {
{
Value l_102692 = ({ const Value t258762 = x_102672; invoke(t258762, NM(3644), SITE(170455), nullptr, uint32_t(0)); });
(void)({ const Value t258763 = type_102689; set(l_102692, NM(89), t258763, SITE(170456)); t258763; });
(void)({ const Value t258764 = f3_102690; set(get(l_102692, NM(3645), SITE(170457)), NM(495), t258764, SITE(170458)); t258764; });
if (truthy(get(l_102692, NM(627), SITE(170459)))) {
{
(void)({ const Value t258765 = db5_102691; set(get(l_102692, NM(627), SITE(170460)), NM(495), t258765, SITE(170461)); t258765; });
if (equal(type_102689, TX(16715))) {
(void)({ const Value t258766 = self; ({ const Value t258767[] = {get(l_102692, NM(627), SITE(170462)), db5_102691, add(get(x_102672, NM(3625), SITE(170463)), Value(Jmax(0.0, num(wait_102671)))), len2_102678}; invoke(t258766, NM(363), SITE(170464), t258767, uint32_t(4)); }); });
}
}
}
(void)({ const Value t258768 = e_102685; ({ const Value t258769[] = {l_102692}; invoke(t258768, NM(3635), SITE(170465), t258769, uint32_t(1)); }); });
(void)(e_102685 = l_102692);
}
}
}
(void)({ const Value t258770 = e_102685; ({ const Value t258771[] = {v_102684}; invoke(t258770, NM(3635), SITE(170466), t258771, uint32_t(1)); }); });
Value to_102686 = ({ const Value t258772 = self; ({ const Value t258773[] = {room8_102666}; invoke(t258772, NM(419), SITE(170467), t258773, uint32_t(1)); }); });
if (truthy(get(x_102672, NM(3653), SITE(170468)))) {
{
Value p_102693 = ({ const Value t258774 = x_102672; invoke(t258774, NM(3653), SITE(170469), nullptr, uint32_t(0)); });
(void)({ Value t258777 = get(p_102693, NM(741), SITE(170470)); ({ const double t258776 = (num(({ const Value t258775[] = {pan3_102668, Value((-1.0)), Value(1.0)}; call(G.lim7_5181, undefined, t258775, uint32_t(3)); })) * 0.7); set(t258777, NM(495), Value(t258776), SITE(170471)); t258776; }); });
(void)({ const Value t258778 = v_102684; ({ const Value t258779[] = {p_102693}; invoke(t258778, NM(3635), SITE(170472), t258779, uint32_t(1)); }); });
(void)({ const Value t258780 = p_102693; ({ const Value t258781[] = {get(self, NM(588), SITE(170473))}; invoke(t258780, NM(3635), SITE(170474), t258781, uint32_t(1)); }); });
}
} else {
(void)({ const Value t258782 = v_102684; ({ const Value t258783[] = {get(self, NM(588), SITE(170475))}; invoke(t258782, NM(3635), SITE(170476), t258783, uint32_t(1)); }); });
}
(void)({ const Value t258784 = v_102684; ({ const Value t258785[] = {to_102686}; invoke(t258784, NM(3635), SITE(170477), t258785, uint32_t(1)); }); });
Value q2_102687 = made(SHAPE(2651), {s2_102683, v_102684});
(void)({ const Value t258786 = get(self, NM(101), SITE(170478)); ({ const Value t258787[] = {who4_102682, q2_102687}; invoke(t258786, NM(179), SITE(170479), t258787, uint32_t(2)); }); });
(void)({ const Value t258788 = Value(function(w19348, "", 0, {who4_102682, q2_102687, v_102684, self}, 2)); set(s2_102683, NM(3655), t258788, SITE(170480)); t258788; });
(void)({ const Value t258789 = s2_102683; ({ const Value t258790[] = {(less(wait_102671, Value(0.0), 1) ? add(get(x_102672, NM(3625), SITE(170481)), wait_102671) : Value(0.0))}; invoke(t258789, NM(932), SITE(170482), t258790, uint32_t(1)); }); });
return len2_102678;
}
 catch (Thrown& t258735) { (void)t258735; Value e_102694 = t258735.v;
(void)({ const Value t258791 = global(NM(2280), SITE(170483)); ({ const Value t258792[] = {TX(14127), id_102665, e_102694}; invoke(t258791, NM(36), SITE(170484), t258792, uint32_t(3)); }); });
return Value(0.0);
} }
}
// fire4 163447
Value w19424(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_102903 = c[0]; Value a2_102904 = c[1]; Value b_102905 = c[2]; 
for (Walk t259667(get(o_102903, NM(246), SITE(171351))); t259667.next();) { Value l_102906 = t259667.now();
if ((less(element(l_102906, 0.0), a2_102904, 1) && less(element(l_102906, 0.0), b_102905, 2))) {
(void)({ const Value t259668 = self; ({ const Value t259669[] = {element(l_102906, 1.0), element(l_102906, 2.0)}; invoke(t259668, NM(48), SITE(171352), t259669, uint32_t(2)); }); });
}
}
return undefined;
}
// function 164052
Value w19548(const Call& c) { (void)c;   const Value id_103250 = c.fn->held_()[0];  Value c3_103266 = c[0]; 
return Value(({ Value t260862 = get(c3_103266, NM(49), SITE(172522)); equal(t260862, Value(num(id_103250))); }));
}
// away 164340
Value w19596(const Call& c) { Globals& G = *now_; (void)c;     Value G16_103388 = c[0]; Value t_103389 = c[1]; 
return Value((truthy(({ const Value t261099[] = {G16_103388}; call(G.pushed2_5242, undefined, t261099, uint32_t(1)); })) ? ({ double t261098 = ((-0.95) * num(({ const Value t261097[] = {Value(Jmin(1.0, (num(t_103389) / 1.2)))}; call(G.ease21_5225, undefined, t261097, uint32_t(1)); }))); (t261098 * Jmax(0.0, (num(t_103389) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_103389)), 2.0))));
}
// over 165337
Value w19742(const Call& c) { Globals& G = *now_; (void)c;     Value p_103895 = c[0]; Value c2_103896 = c[1]; 
Value l_103897 = ({ const Value t262263 = G.lot3_5320; ({ const Value t262264[] = {c2_103896}; invoke(t262263, NM(801), SITE(173457), t262264, uint32_t(1)); }); }); Value G16_103898 = ({ const Value t262265 = G.lot3_5320; ({ const Value t262266[] = {c2_103896}; invoke(t262265, NM(204), SITE(173458), t262266, uint32_t(1)); }); }); Value X_103899 = ({ const Value t262267 = G.lot3_5320; ({ const Value t262268[] = {l_103897}; invoke(t262267, NM(379), SITE(173459), t262268, uint32_t(1)); }); }); Value T4_103900 = get(c2_103896, NM(830), SITE(173460));
(void)({ const Value t262271 = ({ const Value t262269 = G.lot3_5320; ({ const Value t262270[] = {l_103897}; invoke(t262269, NM(881), SITE(173461), t262270, uint32_t(1)); }); }); ({ const Value t262272[] = {Value(function(w19743, "", 2, {c2_103896, p_103895}, 2))}; invoke(t262271, NM(21), SITE(173462), t262272, uint32_t(1)); }); });

(void)({ const Value t262273 = p_103895; ({ const Value t262274[] = {TX(16956), X_103899, Value(3.24), Value(0.43), f19745(listed({Value(255.0), Value(226.0), Value(150.0)}), G16_103898)}; invoke(t262273, NM(122), SITE(173463), t262274, uint32_t(5)); }); });
(void)({ const Value t262275 = p_103895; ({ const Value t262276[] = {TX(16957), X_103899, Value(2.86), Value(0.2), f19745(listed({Value(255.0), Value(240.0), Value(214.0)}), G16_103898), TX(11), Value(600.0)}; invoke(t262275, NM(122), SITE(173464), t262276, uint32_t(7)); }); });
if (less(G16_103898, Value(0.01), 1)) {
{
{ double i_103915 = 0.0;
for (; (i_103915 < 15.0); (i_103915 = (i_103915 + 1.0))) {
for (Walk t262278(listed({Value(2.67), Value(3.67)})); t262278.next();) { Value y_103916 = t262278.now();
(void)({ const Value t262279 = p_103895; ({ const Value t262280[] = {Value(({ double t262281 = (num(X_103899) - 1.62); (t262281 + (i_103915 * 0.2315)); })), y_103916, Value(0.034), f19745(listed({Value(255.0), Value(232.0), Value(170.0)}), G16_103898), Value(0.0)}; invoke(t262279, NM(112), SITE(173465), t262280, uint32_t(5)); }); });
}
} }
(void)({ const Value t262282 = p_103895; ({ const Value t262283[] = {X_103899, Value(3.17), Value(2.6), listed({Value(255.0), Value(170.0), Value(110.0)}), Value((0.3 * num(G16_103898))), Value(1.3)}; invoke(t262282, NM(314), SITE(173466), t262283, uint32_t(6)); }); });
}
}
Value P14_103902 = ({ const Value t262284 = G.lot3_5320; ({ const Value t262285[] = {l_103897}; invoke(t262284, NM(881), SITE(173467), t262285, uint32_t(1)); }); }); Value cols_103903 = listed({TX(4073), TX(16958), TX(16959), TX(16960)});
{ double n3_103917 = 0.0;
for (; ({ double t262287 = (n3_103917 + 1.0); less(Value(t262287), lengthOf(P14_103902, SITE(173468)), 0); }); (n3_103917 = (n3_103917 + 1.0))) {
{ double i_103918 = 1.0;
for (; (i_103918 < 14.0); (i_103918 = (i_103918 + 1.0))) {
{
double u_103919 = (i_103918 / 14.0); Value a2_103920 = ({ const Value t262289[] = {element(P14_103902, n3_103917), element(P14_103902, (n3_103917 + 1.0)), Value(u_103919)}; call(G.mix34_5281, undefined, t262289, uint32_t(3)); }); double y_103921 = (4.5 - (((0.62 * 4.0) * u_103919) * (1.0 - u_103919))); double o_103922 = ((({ double t262294 = (num(({ const Value t262290 = G.lot3_5320; ({ const Value t262291[] = {c2_103896, Value(n3_103917)}; invoke(t262290, NM(101), SITE(173469), t262291, uint32_t(2)); }); })) * (1.0 - u_103919)); Jmax(t262294, (num(({ const Value t262292 = G.lot3_5320; ({ const Value t262293[] = {c2_103896, Value((n3_103917 + 1.0))}; invoke(t262292, NM(101), SITE(173470), t262293, uint32_t(2)); }); })) * u_103919)); }) * 0.75) + 0.13); double w2_103923 = ({ double t262298 = (0.05 * std::sin(({ double t262296 = ({ double t262295 = (num(T4_103900) * 2.1); (t262295 + (i_103918 * 1.7)); }); (t262296 + n3_103917); }))); (t262298 + (0.03 * std::sin(({ double t262297 = (num(T4_103900) * 3.7); (t262297 + i_103918); })))); });
(void)({ Value t262303 = get(p_103895, NM(7), SITE(173472)); ({ const Value t262302 = ({ const Value t262300 = element(cols_103903, Jmod(({ double t262299 = i_103918; (t262299 + n3_103917); }), 4.0)); ({ const Value t262301[] = {regex(TX(6633), "g"), Value(function(w19747, "", 1, {Value(o_103922)}, 2))}; invoke(t262300, NM(1536), SITE(173471), t262301, uint32_t(2)); }); }); set(t262303, NM(25), t262302, SITE(173473)); t262302; }); });
(void)({ const Value t262304 = get(p_103895, NM(7), SITE(173474)); invoke(t262304, NM(159), SITE(173475), nullptr, uint32_t(0)); });
(void)({ const Value t262305 = get(p_103895, NM(7), SITE(173476)); ({ const Value t262306[] = {Value((num(a2_103920) - 0.09)), Value(y_103921)}; invoke(t262305, NM(166), SITE(173477), t262306, uint32_t(2)); }); });
(void)({ const Value t262307 = get(p_103895, NM(7), SITE(173478)); ({ const Value t262308[] = {add(a2_103920, Value(0.09)), Value((y_103921 - 0.01))}; invoke(t262307, NM(165), SITE(173479), t262308, uint32_t(2)); }); });
(void)({ const Value t262309 = get(p_103895, NM(7), SITE(173480)); ({ const Value t262310[] = {add(a2_103920, Value(w2_103923)), Value((y_103921 - 0.26))}; invoke(t262309, NM(165), SITE(173481), t262310, uint32_t(2)); }); });
(void)({ const Value t262311 = get(p_103895, NM(7), SITE(173482)); invoke(t262311, NM(164), SITE(173483), nullptr, uint32_t(0)); });
(void)({ const Value t262312 = get(p_103895, NM(7), SITE(173484)); invoke(t262312, NM(161), SITE(173485), nullptr, uint32_t(0)); });
}
} }
} }
double H6_103904 = (num(get(element(l_103897, 3.0), NM(235), SITE(173486))) - 3.2); Value w_103905 = ({ const Value t262313[] = {get(c2_103896, NM(122), SITE(173487)), Value(0.5), Value(0.7)}; call(G.st_5283, undefined, t262313, uint32_t(3)); });
if (truthy(w_103905)) {
{
(void)({ const Value t262314 = p_103895; ({ const Value t262315[] = {w_103905, Value(function(w19748, "", 1, {Value(H6_103904)}, 2))}; invoke(t262314, NM(984), SITE(173488), t262315, uint32_t(2)); }); });
}
}
(void)({ const Value t262316 = l_103897; ({ const Value t262317[] = {Value(function(w19749, "", 2, {c2_103896, p_103895}, 2))}; invoke(t262316, NM(21), SITE(173489), t262317, uint32_t(1)); }); });
return undefined;
}
// st3 166530
Value w19889(const Call& c) { Globals& G = *now_; (void)c;     Value t_104558 = c[0]; Value a2_104559 = c[1]; Value b_104560 = c[2]; 
return ({ const Value t264090[] = {Value(({ double t264091 = (num(t_104558) - num(a2_104559)); (t264091 / (num(b_104560) - num(a2_104559))); }))}; call(G.ease25_5364, undefined, t264090, uint32_t(1)); });
}
// function 166798
Value w19922(const Call& c) { (void)c;   const Value d_104646 = c.fn->held_()[0];  const Value t264343 = listOf(c[0]); Value k_104648 = element(t264343, 0.0); Value v_104649 = element(t264343, 1.0); 
return glue({({ const Value t264344 = d_104646; ({ const Value t264345[] = {k_104648}; invoke(t264344, NM(230), SITE(175165), t264345, uint32_t(1)); }); }), TX(197), (less(v_104649, Value(0.0), 1) ? TX(23) : TX(24)), TX(197), ({ const Value t264346 = d_104646; ({ const Value t264347[] = {Value(std::fabs(num(v_104649)))}; invoke(t264346, NM(885), SITE(175166), t264347, uint32_t(1)); }); })});
}
// boy 167470
Value w20016(const Call& c) { Globals& G = *now_; (void)c;     Value p_105077 = c[0]; Value a2_105078 = c[1]; Value t_105079 = c[2]; Value gone2_105080 = c[3]; 
for (Walk t265332(listed({Value((num(a2_105078) - 0.42)), add(a2_105078, Value(0.42))})); t265332.next();) { Value x_105081 = t265332.now();
{
(void)({ const Value t265333 = p_105077; ({ const Value t265334[] = {x_105081, Value(0.3), Value(0.27), Value(0.0), TX(4509), Value(0.035)}; invoke(t265333, NM(112), SITE(175789), t265334, uint32_t(6)); }); });
(void)({ const Value t265335 = p_105077; ({ const Value t265336[] = {x_105081, Value(0.3), Value(0.03), TX(4163), Value(0.0)}; invoke(t265335, NM(112), SITE(175790), t265336, uint32_t(5)); }); });
}
}
(void)({ const Value t265337 = p_105077; ({ const Value t265338[] = {listed({listed({Value((num(a2_105078) - 0.42)), Value(0.3)}), listed({Value((num(a2_105078) - 0.1)), Value(0.3)}), listed({Value((num(a2_105078) - 0.2)), Value(0.68)}), listed({Value((num(a2_105078) - 0.42)), Value(0.3)})}), TX(17271), Value(0.035)}; invoke(t265337, NM(255), SITE(175791), t265338, uint32_t(3)); }); });
(void)({ const Value t265339 = p_105077; ({ const Value t265340[] = {listed({listed({Value((num(a2_105078) - 0.1)), Value(0.3)}), listed({add(a2_105078, Value(0.3)), Value(0.66)}), listed({Value((num(a2_105078) - 0.19)), Value(0.64)})}), TX(17271), Value(0.035)}; invoke(t265339, NM(255), SITE(175792), t265340, uint32_t(3)); }); });
(void)({ const Value t265341 = p_105077; ({ const Value t265342[] = {listed({listed({add(a2_105078, Value(0.42)), Value(0.3)}), listed({add(a2_105078, Value(0.3)), Value(0.78)}), listed({add(a2_105078, Value(0.36)), Value(0.86)})}), TX(17271), Value(0.03)}; invoke(t265341, NM(255), SITE(175793), t265342, uint32_t(3)); }); });
(void)({ const Value t265343 = p_105077; ({ const Value t265344[] = {Value((num(a2_105078) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4480), G.INK20_5408, Value(0.02)}; invoke(t265343, NM(126), SITE(175794), t265344, uint32_t(7)); }); });
(void)({ const Value t265345[] = {p_105077, Value((num(a2_105078) - 0.2)), TX(3315), made(SHAPE(2721), {t_105079, Value(0.8), Value(1.0), Value(0.0), TX(16541), Value((-1.0)), (truthy(gone2_105080) ? TX(791) : TX(866)), (truthy(gone2_105080) ? ({ 0.0; undefined; }) : made(SHAPE(1401), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_5418, undefined, t265345, uint32_t(5)); });
return undefined;
}
// bar2 167519
Value w20020(const Call& c) { (void)c;     Value p_105101 = c[0]; Value w_105102 = c[1]; Value y02_105103 = c[2]; 
(void)({ const Value t265421 = p_105101; ({ const Value t265422[] = {Value((-0.1)), Value((num(y02_105103) - 0.1)), add(w_105102, Value(0.2)), Value(((0.99 - num(y02_105103)) + 0.06)), ({ const Value t265423 = p_105101; ({ const Value t265424[] = {Value(0.0), y02_105103, Value(0.0), Value(0.95), listed({Value(0.0), TX(17292)}), listed({Value(1.0), TX(17293)})}; invoke(t265423, NM(236), SITE(175822), t265424, uint32_t(6)); }); }), Value(0.0)}; invoke(t265421, NM(126), SITE(175823), t265422, uint32_t(6)); }); });
{ double a2_105104 = 0.5;
for (; less(Value(a2_105104), w_105102, 0); (void)(a2_105104 = (a2_105104 + 0.72))) {
(void)({ const Value t265426 = p_105101; ({ const Value t265427[] = {listed({listed({Value(a2_105104), y02_105103}), listed({Value(a2_105104), Value(0.93)})}), TX(17294), Value(0.012)}; invoke(t265426, NM(183), SITE(175824), t265427, uint32_t(3)); }); });
} }
(void)({ const Value t265428 = p_105101; ({ const Value t265429[] = {Value((-0.1)), Value(0.93), add(w_105102, Value(0.2)), Value(0.06), ({ const Value t265430 = p_105101; ({ const Value t265431[] = {Value(0.0), Value(0.93), Value(0.0), Value(0.99), listed({Value(0.0), TX(17295)}), listed({Value(1.0), TX(17296)})}; invoke(t265430, NM(236), SITE(175825), t265431, uint32_t(6)); }); })}; invoke(t265428, NM(126), SITE(175826), t265429, uint32_t(5)); }); });
return undefined;
}
// function 168111
Value w20112(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105372 = c[0]; 
(void)({ const Value t266127 = p3_105372; ({ const Value t266128[] = {TX(17387), TX(5160)}; invoke(t266127, NM(217), SITE(176126), t266128, uint32_t(2)); }); });
(void)({ const Value t266129 = p3_105372; ({ const Value t266130[] = {Value(0.0), Value(0.0), Value(0.2), TX(4044)}; invoke(t266129, NM(112), SITE(176127), t266130, uint32_t(4)); }); });
(void)({ const Value t266131 = p3_105372; ({ const Value t266132[] = {Value(0.0), Value(0.0), Value(0.05), TX(1636)}; invoke(t266131, NM(112), SITE(176128), t266132, uint32_t(4)); }); });
{ double i_105373 = 0.0;
for (; (i_105373 < 5.0); (i_105373 = (i_105373 + 1.0))) {
(void)({ const Value t266134 = p3_105372; ({ const Value t266135[] = {Value(0.0), Value(0.0), Value(function(w20113, "", 1, {}, 2)), Value((({ double t266136 = i_105373; (t266136 * num(G.TAU85_5407)); }) / 5.0))}; invoke(t266134, NM(431), SITE(176129), t266135, uint32_t(4)); }); });
} }
(void)({ const Value t266137 = p3_105372; ({ const Value t266138[] = {listed({listed({Value(0.1), Value(0.24)}), listed({Value(0.17), Value(0.36)})}), TX(17388), Value(0.022)}; invoke(t266137, NM(183), SITE(176130), t266138, uint32_t(3)); }); });
(void)({ const Value t266139 = p3_105372; ({ const Value t266140[] = {Value(0.175), Value(0.365), Value(0.018), TX(17388), G.INK20_5408, Value(0.006)}; invoke(t266139, NM(112), SITE(176131), t266140, uint32_t(6)); }); });
return undefined;
}
// function 168485
Value w20176(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105534 = c[0]; 
(void)({ const Value t266660 = p2_105534; ({ const Value t266661[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4677), G.INK20_5408, Value(0.01)}; invoke(t266660, NM(126), SITE(176301), t266661, uint32_t(7)); }); });
(void)({ const Value t266662 = p2_105534; ({ const Value t266663[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4163), G.INK20_5408, Value(0.008)}; invoke(t266662, NM(126), SITE(176302), t266663, uint32_t(7)); }); });
return undefined;
}
// X 168753
Value w20222(const Call& c) { (void)c;   const Value P14_105650 = c.fn->held_()[0]; const double M7_105639 = num(c.fn->held_()[1]);  Value a2_105651 = c[0]; 
return Value(((num(a2_105651) - num(get(P14_105650, NM(12), SITE(176509)))) * M7_105639));
}
// function 169197
Value w20263(const Call& c) { (void)c;     Value p2_105847 = c[0]; 
(void)({ const Value t267307 = p2_105847; ({ const Value t267308[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.2)}), listed({Value((-0.01)), Value(0.34)})}), TX(17570), Value(0.02)}; invoke(t267307, NM(183), SITE(176662), t267308, uint32_t(3)); }); });
for (Walk t267309(listed({listed({Value(0.01), Value(0.08), Value(1.0)}), listed({Value(0.02), Value(0.14), Value((-1.0))}), listed({Value(0.015), Value(0.2), Value(1.0)})})); t267309.next();) { const Value t267310 = listOf(t267309.now()); Value x_105848 = element(t267310, 0.0); Value y_105849 = element(t267310, 1.0); Value d_105850 = element(t267310, 2.0);
(void)({ const Value t267311 = p2_105847; ({ const Value t267312[] = {listed({listed({x_105848, y_105849}), listed({add(x_105848, Value((num(d_105850) * 0.11))), add(y_105849, Value(0.05))}), listed({add(x_105848, Value((num(d_105850) * 0.05))), add(y_105849, Value(0.01))}), listed({add(x_105848, Value((num(d_105850) * 0.1))), Value((num(y_105849) - 0.01))})}), TX(17571)}; invoke(t267311, NM(221), SITE(176663), t267312, uint32_t(2)); }); });
}
(void)({ const Value t267313 = p2_105847; ({ const Value t267314[] = {Value((-0.01)), Value(0.36), Value(0.034), TX(17571)}; invoke(t267313, NM(112), SITE(176664), t267314, uint32_t(4)); }); });
(void)({ const Value t267315 = p2_105847; ({ const Value t267316[] = {listed({listed({Value((-0.05)), Value(0.38)}), listed({Value(0.03), Value(0.38)}), listed({Value(0.05), Value(0.45)}), listed({Value(0.01), Value(0.42)}), listed({Value((-0.01)), Value(0.47)}), listed({Value((-0.03)), Value(0.42)}), listed({Value((-0.07)), Value(0.45)})}), TX(17572)}; invoke(t267315, NM(221), SITE(176665), t267316, uint32_t(2)); }); });
return undefined;
}
// table9 169208
Value w20265(const Call& c) { (void)c;     Value p_105856 = c[0]; Value a2_105857 = c[1]; Value w_105858 = c[2]; Value t267326 = c[3]; if (t267326.undef()) t267326 = Value(0.74); Value y_105859 = t267326; Value t267327 = c[4]; if (t267327.undef()) t267327 = TX(17300); Value c2_105860 = t267327; 
(void)({ const Value t267328 = p_105856; ({ const Value t267329[] = {a2_105857, Value((num(y_105859) - 0.05)), w_105858, Value(0.05), ({ const Value t267330 = p_105856; ({ const Value t267331[] = {Value(0.0), Value((num(y_105859) - 0.05)), Value(0.0), y_105859, listed({Value(0.0), TX(17165)}), listed({Value(1.0), TX(17163)})}; invoke(t267330, NM(236), SITE(176669), t267331, uint32_t(6)); }); })}; invoke(t267328, NM(126), SITE(176670), t267329, uint32_t(5)); }); });
for (Walk t267332(listed({Value(0.06), Value((num(w_105858) - 0.13))})); t267332.next();) { Value x_105861 = t267332.now();
(void)({ const Value t267333 = p_105856; ({ const Value t267334[] = {add(a2_105857, x_105861), Value(0.0), Value(0.07), Value((num(y_105859) - 0.05)), c2_105860}; invoke(t267333, NM(126), SITE(176671), t267334, uint32_t(5)); }); });
}
return undefined;
}
// function 169522
Value w20320(const Call& c) { Globals& G = *now_; (void)c;   const Value post2_106012 = c.fn->held_()[0]; const Value q2_106011 = c.fn->held_()[1]; const Value d_106014 = c.fn->held_()[2];  Value p2_106015 = c[0]; 
(void)({ const Value t267792 = p2_106015; ({ const Value t267793[] = {Value(0.0), Value(0.0), Value(0.26), Value(0.36), TX(17588), G.INK21_5463, Value(0.002), Value(0.0015)}; invoke(t267792, NM(126), SITE(176917), t267793, uint32_t(8)); }); });
(void)({ const Value t267794[] = {p2_106015, TX(17651), Value(0.03), Value(0.31), Value(0.03), TX(5572)}; call(G.hand5_5507, undefined, t267794, uint32_t(6)); });
(void)({ const Value t267795[] = {p2_106015, TX(676), Value(0.03), Value(0.265), Value(0.03), TX(5572)}; call(G.hand5_5507, undefined, t267795, uint32_t(6)); });
(void)({ const Value t267796[] = {p2_106015, TX(17652), Value(0.03), Value(0.22), Value(0.03), TX(5572)}; call(G.hand5_5507, undefined, t267796, uint32_t(6)); });
(void)({ const Value t267797[] = {p2_106015, TX(17653), Value(0.03), Value(0.175), Value(0.03), TX(5572)}; call(G.hand5_5507, undefined, t267797, uint32_t(6)); });
if (truthy(post2_106012)) {
(void)({ const Value t267798 = p2_106015; ({ const Value t267799[] = {listed({listed({Value(0.025), Value(0.182)}), listed({Value(0.17), Value(0.19)})}), TX(5572), Value(0.002)}; invoke(t267798, NM(183), SITE(176918), t267799, uint32_t(3)); }); });
}
if (equal(get(q2_106011, NM(919), SITE(176919)), TX(2965))) {
(void)({ const Value t267800 = p2_106015; ({ const Value t267801[] = {listed({listed({Value(0.025), Value(0.318)}), listed({Value(0.1), Value(0.324)})}), TX(3823), Value(0.0025)}; invoke(t267800, NM(183), SITE(176920), t267801, uint32_t(3)); }); });
}
Value n3_106016 = ({ Value t267803 = made(SHAPE(2445), {TX(14775), TX(14777), TX(17654)}); element(t267803, ({ const Value t267802 = get(q2_106011, NM(919), SITE(176921)); truthy(t267802) ? t267802 : get(d_106014, NM(3865), SITE(176922)); })); });
if (truthy(n3_106016)) {
(void)({ const Value t267804[] = {p2_106015, n3_106016, Value(0.03), Value(0.115), Value(0.036), TX(3823)}; call(G.hand5_5507, undefined, t267804, uint32_t(6)); });
}
(void)({ const Value t267805[] = {p2_106015, Value(0.13), Value(0.345), TX(337)}; call(G.magnet_5508, undefined, t267805, uint32_t(4)); });
return undefined;
}
// live 169640
Value w20337(const Call& c) { Globals& G = *now_; (void)c;     Value p_106056 = c[0]; Value t_106057 = c[1]; Value q3_106058 = c[2]; 
(void)({ const Value t267969 = p_106056; ({ const Value t267970[] = {Value(1.85), Value(1.04), Value(2.3), Value(1.1), Value(function(w20338, "", 1, {q3_106058, t_106057}, 2))}; invoke(t267969, NM(290), SITE(176984), t267970, uint32_t(5)); }); });
(void)({ const Value t267971 = p_106056; ({ const Value t267972[] = {Value(1.85), Value(0.0), Value(function(w20339, "", 1, {q3_106058}, 2)), Value(0.022)}; invoke(t267971, NM(431), SITE(176985), t267972, uint32_t(4)); }); });
(void)({ const Value t267973 = q3_106058; ({ const Value t267974[] = {p_106056, t_106057, TX(14382), Value(4.75), made(SHAPE(1288), {Value((-1.0)), TX(941)})}; invoke(t267973, NM(1976), SITE(176986), t267974, uint32_t(5)); }); });
(void)({ const Value t267975 = q3_106058; ({ const Value t267976[] = {p_106056, t_106057, TX(2886), Value(1.1), made(SHAPE(1620), {TX(925), TX(693)})}; invoke(t267975, NM(1976), SITE(176987), t267976, uint32_t(5)); }); });
(void)({ const Value t267977[] = {p_106056, t_106057, Value(3.7), Value(1.2)}; call(G.steam3_5426, undefined, t267977, uint32_t(4)); });
return undefined;
}
// function 169991
Value w20404(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106200 = c[0]; 
return ({ const Value t268450[] = {p2_106200, made(SHAPE(771), {Value(0.0)})}; call(G.compressor_1522, undefined, t268450, uint32_t(2)); });
}
// carlaface 170456
Value w20477(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106416 = c[0]; 
return ({ const Value t269022[] = {Value(1.24), Value(0.0), Value(function(w20478, "", 3, {q2_106416}, 2)), made(SHAPE(2824), {(equal(get(q2_106416, NM(919), SITE(177440)), TX(2957)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_106416, NM(919), SITE(177441)), TX(2957)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(17804), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w20479, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269022, uint32_t(4)); });
}
// live 170458
Value w20479(const Call& c) { Globals& G = *now_; (void)c;     Value p_106420 = c[0]; Value t_106421 = c[1]; Value q3_106422 = c[2]; 
bool away3_106423 = (equal(get(q3_106422, NM(919), SITE(177443)), TX(14802)) && less(({ const Value t269025[] = {q3_106422, t_106421}; call(G.now3_5512, undefined, t269025, uint32_t(2)); }), Value(0.4), 1)); Value b_106424 = add(({ const Value t269026[] = {q3_106422, Value(1.9)}; call(G.pit2_5510, undefined, t269026, uint32_t(2)); }), Value(0.06));
if (away3_106423) {
(void)({ const Value t269027 = p_106420; ({ const Value t269028[] = {Value(0.1), Value(((num(get(q3_106422, NM(200), SITE(177444))) * 0.3) - 0.04)), Value(function(w20480, "", 1, {}, 2))}; invoke(t269027, NM(431), SITE(177445), t269028, uint32_t(3)); }); });
}
(void)f5983(p_106420, TX(2453), (away3_106423 ? 0.74 : 0.4), b_106424, 1.9, made(SHAPE(2830), {t_106421, TX(2111), Value((away3_106423 ? (-1.0) : 1.0)), Value(((({ Value t269032 = ({ Value t269030; t269030 = ({ const Value t269031 = get(q3_106422, NM(457), SITE(177446)); if (t269031.none()) goto L269029; get(t269031, NM(2001), SITE(177447)); }); L269029: t269030; }); !equal(t269032, ({ 0.0; undefined; })); }) && !away3_106423) ? 0.06 : 0.0)), ({ const Value t269033 = q3_106422; ({ const Value t269034[] = {TX(2453), t_106421}; invoke(t269033, NM(2285), SITE(177448), t269034, uint32_t(2)); }); }), (truthy(get(q3_106422, NM(919), SITE(177449))) ? TX(2) : TX(4652)), (away3_106423 ? TX(2) : (((Jmod(num(t_106421), 9.0) > 6.6) && (Jmod(num(t_106421), 9.0) < 7.4)) ? TX(4633) : TX(2))), Value((!truthy(get(q3_106422, NM(919), SITE(177450))) && !truthy(get(q3_106422, NM(523), SITE(177451))))), Value(0.4)}));
return undefined;
}
// over 170623
Value w20513(const Call& c) { (void)c;     Value p_106531 = c[0]; 
return ({ const Value t269326 = p_106531; ({ const Value t269327[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t269326, NM(314), SITE(177581), t269327, uint32_t(5)); }); });
}
// live 170660
Value w20520(const Call& c) { Globals& G = *now_; (void)c;     Value p_106555 = c[0]; Value t_106556 = c[1]; Value q3_106557 = c[2]; 
(void)({ const Value t269399[] = {p_106555, Value(1.22), Value(((num(get(q3_106557, NM(200), SITE(177615))) * 0.14) + 0.03)), TX(17271), Value(1.5)}; call(G.MUG_5523, undefined, t269399, uint32_t(5)); });
(void)({ const Value t269400[] = {p_106555, t_106556, Value(1.22), Value(((num(get(q3_106557, NM(200), SITE(177616))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_5426, undefined, t269400, uint32_t(5)); });
(void)({ double t269404 = (num(({ const Value t269401[] = {q3_106557, Value(1.25)}; call(G.pit2_5510, undefined, t269401, uint32_t(2)); })) - 0.04); f5983(p_106555, TX(14548), 0.56, Value(t269404), 1.25, made(SHAPE(2838), {t_106556, TX(919), listed({Value(0.26), Value((-0.3))}), TX(4680), Value(function(w20521, "what", 2, {}, 2)), ({ const Value t269402 = q3_106557; ({ const Value t269403[] = {TX(14548), t_106556}; invoke(t269402, NM(2285), SITE(177617), t269403, uint32_t(2)); }); }), (equal(get(q3_106557, NM(919), SITE(177618)), TX(7985)) ? TX(2) : ((Jmod(num(t_106556), 8.0) > 4.0) ? TX(2724) : TX(2))), TX(4652)})); });
return undefined;
}
// function 170705
Value w20532(const Call& c) { Globals& G = *now_; (void)c;     Value p_106591 = c[0]; Value w_106592 = c[1]; Value h4_106593 = c[2]; Value q3_106594 = c[3]; 
(void)({ const Value t269477[] = {p_106591, w_106592, h4_106593, ({ Obj* t269478 = object(4); copyInto(t269478, G.NIGHTFIELD_5505); t269478->put(NM(8), Value(0.62)); t269478->put(NM(135), Value(0.34)); t269478->put(NM(412), Value(0.0)); Value{t269478}; })}; call(G.FAR13_5514, undefined, t269477, uint32_t(4)); });
Value f3_106595 = ({ const Value t269482 = ({ Value t269480; t269480 = ({ const Value t269481 = get(q3_106594, NM(302), SITE(177651)); if (t269481.none()) goto L269479; get(t269481, NM(181), SITE(177652)); }); L269479: t269480; }); truthy(t269482) ? t269482 : Value(object()); });
(void)({ const Value t269483[] = {p_106591, w_106592, Value((num(h4_106593) * 0.5)), TX(17947), TX(17948), Value(110.0), Value(0.2)}; call(G.grass2_5471, undefined, t269483, uint32_t(7)); });
if (truthy(get(f3_106595, NM(74), SITE(177653)))) {
{
(void)({ const Value t269484[] = {p_106591, Value((-0.1)), Value(0.5), Value((num(h4_106593) * 0.34)), Value(object())}; call(G.rail2_5476, undefined, t269484, uint32_t(5)); });
(void)({ const Value t269485 = p_106591; ({ const Value t269486[] = {glue({TX(17949), Value(((num(h4_106593) * 0.34) + 0.34)), TX(17950), Value(((num(h4_106593) * 0.34) + 0.2)), TX(17951), Value(((num(h4_106593) * 0.34) + 0.34)), TX(1622), Value(((num(h4_106593) * 0.34) + 0.64)), TX(17950), Value(((num(h4_106593) * 0.34) + 0.5)), TX(4433), Value(((num(h4_106593) * 0.34) + 0.64)), TX(3696)}), ({ const Value t269487 = p_106591; ({ const Value t269488[] = {Value(0.0), Value(((num(h4_106593) * 0.34) + 0.2)), Value(0.0), Value(((num(h4_106593) * 0.34) + 0.64)), listed({Value(0.0), TX(4719)}), listed({Value(0.45), TX(4720)}), listed({Value(1.0), TX(1625)})}; invoke(t269487, NM(236), SITE(177654), t269488, uint32_t(7)); }); }), G.INK21_5463, Value(0.004)}; invoke(t269485, NM(217), SITE(177655), t269486, uint32_t(4)); }); });
(void)({ const Value t269489[] = {p_106591, Value(1.5), Value(2.1), Value((num(h4_106593) * 0.34)), Value(object())}; call(G.rail2_5476, undefined, t269489, uint32_t(5)); });
}
} else {
{
(void)({ const Value t269490[] = {p_106591, Value((-0.1)), Value(0.4), Value((num(h4_106593) * 0.34)), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5476, undefined, t269490, uint32_t(5)); });
(void)({ const Value t269491 = p_106591; ({ const Value t269492[] = {Value(0.4), Value(((num(h4_106593) * 0.34) + 0.5)), Value(function(w20533, "", 1, {}, 2)), Value((-0.8))}; invoke(t269491, NM(431), SITE(177656), t269492, uint32_t(4)); }); });
(void)({ const Value t269493[] = {p_106591, Value(1.72), Value(2.1), Value((num(h4_106593) * 0.34)), made(SHAPE(1037), {Value(1.0)})}; call(G.rail2_5476, undefined, t269493, uint32_t(5)); });
}
}
return undefined;
}
// function 170715
Value w20533(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106596 = c[0]; 
return ({ const Value t269494 = p2_106596; ({ const Value t269495[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.26), TX(17952), G.INK21_5463, Value(0.0), Value(0.004)}; invoke(t269494, NM(126), SITE(177657), t269495, uint32_t(8)); }); });
}
// function 170733
Value w20538(const Call& c) { Globals& G = *now_; (void)c;     Value p_106611 = c[0]; Value w_106612 = c[1]; Value h4_106613 = c[2]; 
(void)({ const Value t269517[] = {p_106611, w_106612, h4_106613, TX(4722)}; call(G.speck2_5517, undefined, t269517, uint32_t(4)); });
{ double i_106614 = 0.0;
for (; (i_106614 < 90.0); (i_106614 = (i_106614 + 1.0))) {
{
double a2_106615 = (num(({ const Value t269519[] = {Value(1.0), Value(i_106614)}; call(G.hash_224, undefined, t269519, uint32_t(2)); })) * num(w_106612)); double b_106616 = (num(({ const Value t269520[] = {Value(2.0), Value(i_106614)}; call(G.hash_224, undefined, t269520, uint32_t(2)); })) * num(h4_106613));
(void)({ const Value t269521 = p_106611; ({ const Value t269522[] = {listed({listed({Value(a2_106615), Value((b_106616 - 0.04))}), listed({Value((a2_106615 + (0.03 * (num(({ const Value t269523[] = {Value(3.0), Value(i_106614)}; call(G.hash_224, undefined, t269523, uint32_t(2)); })) - 0.5)))), Value((b_106616 + 0.05))})}), (truthy(Jmod(i_106614, 3.0)) ? TX(17954) : TX(17955)), Value(0.005)}; invoke(t269521, NM(183), SITE(177665), t269522, uint32_t(3)); }); });
}
} }
(void)({ const Value t269524 = p_106611; ({ const Value t269525[] = {Value(0.12), Value((num(h4_106613) * 0.72)), Value(function(w20539, "", 1, {}, 2)), Value((-0.3))}; invoke(t269524, NM(431), SITE(177666), t269525, uint32_t(4)); }); });
return undefined;
}
// waltnear 170809
Value w20554(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106660 = c[0]; 
return ({ const Value t269627[] = {Value(1.8), Value(0.0), Value(function(w20555, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(118.0), Value(112.0), Value(122.0)}), listed({listed({Value(0.8), Value(0.8), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)}), listed({Value(1.0), Value(0.2), Value(0.8), Value(0.4), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.35)})}), listed({listed({Value(1.0), TX(4404), Value((-14.0)), Value(0.8)}), listed({Value(3.0), TX(3937), Value((-20.0)), Value(0.5)})}), Value(function(w20556, "live", 3, {}, 2)), Value(function(w20561, "over", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269627, uint32_t(4)); });
}
// live 171019
Value w20596(const Call& c) { Globals& G = *now_; (void)c;     Value p_106792 = c[0]; Value t_106793 = c[1]; Value q3_106794 = c[2]; 
double y_106795 = ((num(get(q3_106794, NM(200), SITE(177882))) / 2.0) - 0.15); Value u_106796 = ({ const Value t269959[] = {q3_106794, t_106793, Value(0.6), Value(0.5)}; call(G.since_5511, undefined, t269959, uint32_t(4)); }); Value v_106797 = ({ const Value t269960[] = {q3_106794, t_106793, Value(1.4), Value(1.2)}; call(G.since_5511, undefined, t269960, uint32_t(4)); });
(void)({ const Value t269961 = p_106792; ({ const Value t269962[] = {Value(0.13), Value(y_106795), Value(function(w20597, "", 1, {u_106796, v_106797}, 2)), Value(0.03)}; invoke(t269961, NM(431), SITE(177883), t269962, uint32_t(4)); }); });
(void)f5991(p_106792, TX(4712), Value(0.02), Value((y_106795 + 0.08)), Value(0.15), 0.8, get(G.CUFF_5515, NM(58), SITE(177884)));
(void)({ double t269965 = ((y_106795 + 0.16) + (0.004 * num(({ const Value t269963[] = {t_106793}; call(G.sin11_5466, undefined, t269963, uint32_t(1)); })))); f5991(p_106792, TX(4712), Value(0.53), Value(t269965), Value(0.1), 0.75, ({ Obj* t269964 = object(2); copyInto(t269964, get(G.CUFF_5515, NM(4020), SITE(177885))); t269964->put(NM(114), Value((-1.0))); Value{t269964}; })); });
return undefined;
}
// function 171061
Value w20608(const Call& c) { Globals& G = *now_; (void)c;     Value p_106828 = c[0]; Value w_106829 = c[1]; Value h4_106830 = c[2]; 
(void)({ const Value t270024[] = {p_106828, w_106829, h4_106830, TX(4729), TX(18034)}; call(G.night10_5427, undefined, t270024, uint32_t(5)); });
(void)({ const Value t270025 = p_106828; ({ const Value t270026[] = {Value((-0.1)), Value((-0.1)), add(w_106829, Value(0.2)), Value((num(h4_106830) * 0.3)), TX(17811), Value(0.0)}; invoke(t270025, NM(126), SITE(177902), t270026, uint32_t(6)); }); });
return undefined;
}
// function 171160
Value w20632(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106901 = c[0]; 
(void)({ const Value t270171 = p2_106901; ({ const Value t270172[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(17894), G.INK21_5463, Value(0.002), Value(0.0016)}; invoke(t270171, NM(126), SITE(177985), t270172, uint32_t(8)); }); });
(void)({ const Value t270173 = p2_106901; ({ const Value t270174[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18049), Value(0.002)}; invoke(t270173, NM(183), SITE(177986), t270174, uint32_t(3)); }); });
(void)({ const Value t270175 = p2_106901; ({ const Value t270176[] = {TX(17616), Value((-0.01)), Value(0.045), Value(0.06), TX(5340)}; invoke(t270175, NM(122), SITE(177987), t270176, uint32_t(5)); }); });
(void)({ const Value t270177[] = {p2_106901, TX(18050), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1636)}; call(G.hand5_5507, undefined, t270177, uint32_t(6)); });
(void)({ const Value t270178 = p2_106901; ({ const Value t270179[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1636), Value(0.003)}; invoke(t270178, NM(183), SITE(177988), t270179, uint32_t(3)); }); });
return undefined;
}
// shelf 172070
Value w20770(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_107186 = c[0]; Value moves_107187 = c[1]; Value to_107188 = c[2]; 
Value s2_107189 = get(self, NM(77), SITE(179387)); Value car3_107190 = ({ const Value t271484 = ({ const Value t271482 = get(s2_107189, NM(1391), SITE(179388)); ({ const Value t271483[] = {Value(function(w20771, "", 1, {}, 2))}; invoke(t271482, NM(355), SITE(179389), t271483, uint32_t(1)); }); }); truthy(t271484) ? t271484 : element(get(s2_107189, NM(1391), SITE(179390)), 0.0); }); Value l_107191 = ({ const Value t271490 = ({ const Value t271485 = global(NM(50), SITE(179391)); ({ const Value t271486[] = {({ const Value t271488 = ({ const Value t271487 = moves_107187; truthy(t271487) ? t271487 : Value(array()); }); ({ const Value t271489[] = {Value(function(w20772, "", 2, {}, 2)), Value(object())}; invoke(t271488, NM(498), SITE(179392), t271489, uint32_t(2)); }); })}; invoke(t271485, NM(51), SITE(179393), t271486, uint32_t(1)); }); }); ({ const Value t271491[] = {Value(function(w20773, "", 1, {}, 2))}; invoke(t271490, NM(52), SITE(179394), t271491, uint32_t(1)); }); }); Value b_107192 = get(get(self, NM(1741), SITE(179395)), NM(82), SITE(179396));
if (truthy(to_107188)) {
(void)({ Value t271495 = get(b_107192, NM(2363), SITE(179399)); ({ const Value t271494 = ({ const Value t271492 = global(NM(2598), SITE(179397)); ({ const Value t271493[] = {to_107188}; invoke(t271492, NM(2599), SITE(179398), t271493, uint32_t(1)); }); }); set(t271495, NM(918), t271494, SITE(179400)); t271494; }); });
} else {
(void)eraseName(get(b_107192, NM(2363), SITE(179401)), NM(918));
}
(void)({ const Value t271496 = b_107192; ({ const Value t271497[] = {TX(17036), (truthy(to_107188) ? TX(13837) : TX(17234))}; invoke(t271496, NM(2357), SITE(179402), t271497, uint32_t(2)); }); });
(void)({ const Value t271498 = get(self, NM(1741), SITE(179403)); ({ const Value t271499[] = {made(SHAPE(2878), {key7_107186, get(s2_107189, NM(885), SITE(179404)), Value(({ Value t271502 = get(s2_107189, NM(885), SITE(179405)); (num(t271502) - num(({ const Value t271500 = l_107191; ({ const Value t271501[] = {Value(function(w20774, "", 2, {}, 2)), Value(0.0)}; invoke(t271500, NM(498), SITE(179406), t271501, uint32_t(2)); }); }))); })), l_107191, ({ const Value t271506 = ({ Value t271504; t271504 = ({ const Value t271505 = get(s2_107189, NM(1959), SITE(179407)); if (t271505.none()) goto L271503; get(t271505, NM(12), SITE(179408)); }); L271503: t271504; }); truthy(t271506) ? t271506 : Value(0.0); }), ({ const Value t271508 = car3_107190; !truthy(t271508) ? t271508 : made(SHAPE(1043), {get(car3_107190, NM(110), SITE(179409)), ({ const Value t271507[] = {car3_107190}; call(G.coatOf_4689, undefined, t271507, uint32_t(1)); })}); }), Value(function(w20775, "words", 1, {}, 2)), G.___5540})}; invoke(t271498, NM(448), SITE(179410), t271499, uint32_t(1)); }); });
return TX(18153);
}
// function 172248
Value w20852(const Call& c) { Globals& G = *now_; (void)c;     Value x_107386 = c[0]; 
return glue({TX(18211), ({ const Value t272096[] = {x_107386}; call(G.h3_5539, undefined, t272096, uint32_t(1)); }), TX(2649)});
}
// under11 172500
Value w20923(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_5579, NM(1783), SITE(180407))) ? TX(2) : ({ const Value t272540 = ({ Value t272538; t272538 = get(({ const Value t272539 = G.place8_5582; if (t272539.none()) goto L272537; get(t272539, NM(364), SITE(180405)); }), NM(193), SITE(180406)); L272537: t272538; }); truthy(t272540) ? t272540 : TX(2); }));
}
// mineNow 172542
Value w20934(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_5579, NM(110), SITE(180498)), Value(0.0), 0) && !truthy(get(G.S36_5579, NM(1783), SITE(180499)))) && !truthy(({ const Value t272614 = call(G.built2_5558, undefined, nullptr, uint32_t(0)); ({ const Value t272615[] = {Value(function(w20935, "", 1, {}, 2))}; invoke(t272614, NM(55), SITE(180500), t272615, uint32_t(1)); }); })))) {
(void)({ Value t272618 = G.S36_5579; ({ const double t272617 = Jmax(0.0, num(({ const Value t272616[] = {get(G.S36_5579, NM(110), SITE(180501))}; call(G.bodyOf_87, undefined, t272616, uint32_t(1)); }))); set(t272618, NM(110), Value(t272617), SITE(180502)); t272617; }); });
}
(void)call(G.dress7_5595, undefined, nullptr, uint32_t(0));
return get(G.S36_5579, NM(110), SITE(180503));
}
// walks 173716
Value w21049(const Call& c) { Globals& G = *now_; (void)c;     Value v_107669 = c[0]; 
if (truthy(({ const Value t273419 = ({ const Value t273418 = v_107669; !truthy(t273418) ? t273418 : Value(G.handSelf_5670); }); !truthy(t273419) ? t273419 : G.handOn_5667; }))) {
{
(void)(G.handSelf_5670 = false);
(void)({ const Value t273420[] = {Value(false)}; call(G.hand6_5671, undefined, t273420, uint32_t(1)); });
}
}
if (!equal(G.back4_5722, v_107669)) {
(void)({ const Value t273421 = G.host3_5560; ({ const Value t273422[] = {TX(2732), made(SHAPE(1052), {Value(130.0), Value(num((G.back4_5722 = v_107669)))})}; invoke(t273421, NM(2317), SITE(181265), t273422, uint32_t(2)); }); });
}
return undefined;
}
// function 174091
Value w21110(const Call& c) { Globals& G = *now_; (void)c;     Value side7_107715 = c[0]; 
return ({ const Value t273650 = G.tour_5823; ({ const Value t273651[] = {side7_107715}; invoke(t273650, NM(2385), SITE(181511), t273651, uint32_t(1)); }); });
}
// esc2 174121
Value w21125(const Call& c) { (void)c;     Value s2_107737 = c[0]; 
return ({ const Value t273711 = Value(toStr(s2_107737)); ({ const Value t273712[] = {regex(TX(13829), "g"), Value(function(w21126, "", 1, {}, 2))}; invoke(t273711, NM(1536), SITE(181571), t273712, uint32_t(2)); }); });
}
// function 174133
Value w21135(const Call& c) { (void)c;   const Value fr_107749 = c.fn->held_()[0]; const Value m3_107748 = c.fn->held_()[1];  const Value t273770 = listOf(c[0]); Value g_107750 = element(t273770, 0.0); Value ks_107751 = element(t273770, 1.0); 
Value q2_107752 = ({ const Value t273773 = ({ const Value t273771 = ks_107751; ({ const Value t273772[] = {Value(function(w21136, "", 1, {fr_107749, m3_107748}, 2))}; invoke(t273771, NM(16), SITE(181642), t273772, uint32_t(1)); }); }); ({ const Value t273774[] = {TX(2)}; invoke(t273773, NM(17), SITE(181643), t273774, uint32_t(1)); }); });
return ({ const Value t273775 = q2_107752; !truthy(t273775) ? t273775 : glue({TX(4777), g_107750, TX(2647), q2_107752}); });
}
// function 174289
Value w21214(const Call& c) { Globals& G = *now_; (void)c;     Value e_107851 = c[0]; 
Value k_107852 = get(get(get(e_107851, NM(3548), SITE(182062)), NM(2363), SITE(182063)), NM(77), SITE(182064));
if (!truthy(k_107852)) {
return undefined;
}
Value v_107853 = ({ const Value t274232[] = {get(e_107851, NM(3548), SITE(182065))}; call(G.worth2_5820, undefined, t274232, uint32_t(1)); });
if (truthy(({ const Value t274233 = k_107852; ({ const Value t274234[] = {TX(18875)}; invoke(t274233, NM(354), SITE(182066), t274234, uint32_t(1)); }); }))) {
{
if (equal(k_107852, TX(18633))) {
(void)({ Value t274237 = G.tour_5823; ({ const Value t274236 = add(Value((std::floor((num(({ const Value t274235 = get(G.tour_5823, NM(102), SITE(182067)); truthy(t274235) ? t274235 : Value(0.0); })) / 24.0)) * 24.0)), v_107853); set(t274237, NM(102), t274236, SITE(182068)); t274236; }); });
} else {
(void)({ const Value t274238 = G.tour_5823; ({ const Value t274239[] = {({ const Value t274240 = k_107852; ({ const Value t274241[] = {Value(4.0)}; invoke(t274240, NM(211), SITE(182069), t274241, uint32_t(1)); }); }), v_107853}; invoke(t274238, NM(448), SITE(182070), t274239, uint32_t(2)); }); });
}
return call(G.labels_5821, undefined, nullptr, uint32_t(0));
}
}
if (equal(k_107852, TX(4988))) {
{
(void)({ const Value t274242 = v_107853; set(G.S36_5579, NM(2330), t274242, SITE(182071)); t274242; });
(void)({ const Value t274243 = G.store4_4336; ({ const Value t274244[] = {TX(4988), v_107853}; invoke(t274243, NM(179), SITE(182072), t274244, uint32_t(2)); }); });
}
} else {
if (equal(k_107852, TX(40))) {
{
(void)({ const Value t274245 = G.store4_4336; ({ const Value t274246[] = {add(TX(13944), get(G.S36_5579, NM(110), SITE(182073))), ({ Obj* t274247 = object(2); copyInto(t274247, ({ const Value t274248 = G.store4_4336; ({ const Value t274249[] = {add(TX(13944), get(G.S36_5579, NM(110), SITE(182074))), Value(object())}; invoke(t274248, NM(176), SITE(182075), t274249, uint32_t(2)); }); })); t274247->put(NM(441), Value(Jmax(0.1, num(v_107853)))); Value{t274247}; })}; invoke(t274245, NM(179), SITE(182076), t274246, uint32_t(2)); }); });
(void)({ const double t274250 = Jmax(0.1, num(v_107853)); set(get(get(G.S36_5579, NM(930), SITE(182077)), NM(2116), SITE(182078)), NM(441), Value(t274250), SITE(182079)); t274250; });
(void)({ const Value t274251 = G.host3_5560; ({ const Value t274252[] = {TX(2732), made(SHAPE(1052), {Value(13.0), Value(Jmax(0.1, num(v_107853)))})}; invoke(t274251, NM(2317), SITE(182080), t274252, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t274253 = v_107853; put(get(G.S36_5579, NM(588), SITE(182081)), k_107852, t274253); t274253; });
(void)({ const Value t274254 = G.store4_4336; ({ const Value t274255[] = {TX(2375), get(G.S36_5579, NM(588), SITE(182082))}; invoke(t274254, NM(179), SITE(182083), t274255, uint32_t(2)); }); });
}
}
}
if (!equal(k_107852, TX(40))) {
(void)f6023();
}
(void)call(G.labels_5821, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 174823
Value w21289(const Call& c) { (void)c;     Value e_107916 = c[0]; 
return ({ const Value t274625 = get(e_107916, NM(4072), SITE(182392)); !truthy(t274625) ? t274625 : lengthOf(({ const Value t274624 = e_107916; invoke(t274624, NM(4073), SITE(182393), nullptr, uint32_t(0)); }), SITE(182394)); });
}
// state 175636
Value w21361(const Call& c) { Globals& G = *now_; (void)c;      
Value w_107979 = (equal(get(G.S36_5579, NM(1019), SITE(182620)), TX(38)) ? get(G.strip4_5571, NM(119), SITE(182618)) : get(G.tour_5823, NM(119), SITE(182619))); Value x_107980 = get(G.tour_5823, NM(2241), SITE(182621));
return made(SHAPE(2913), {get(G.S36_5579, NM(322), SITE(182622)), (equal(get(G.S36_5579, NM(1019), SITE(182628)), TX(2787)) ? (truthy(({ const Value t274849 = get(G.tour_5823, NM(1700), SITE(182623)); !truthy(t274849) ? t274849 : ({ Value t274847; t274847 = ({ const Value t274848 = get(G.tour_5823, NM(1474), SITE(182624)); if (t274848.none()) goto L274846; get(t274848, NM(2405), SITE(182625)); }); L274846: t274847; }); })) ? TX(18963) : TX(18964)) : (truthy(({ Value t274851; t274851 = ({ const Value t274852 = get(G.strip4_5571, NM(1474), SITE(182626)); if (t274852.none()) goto L274850; get(t274852, NM(2405), SITE(182627)); }); L274850: t274851; })) ? TX(18963) : TX(18964))), get(G.S36_5579, NM(726), SITE(182629)), ({ Value t274854; t274854 = ({ const Value t274856 = ({ const Value t274855 = w_107979; if (t274855.none()) goto L274853; get(t274855, NM(78), SITE(182630)); }); if (t274856.none()) goto L274853; get(t274856, NM(49), SITE(182631)); }); L274853: t274854; }), ({ Value t274858; t274858 = ({ const Value t274859 = get(G.tour_5823, NM(119), SITE(182632)); if (t274859.none()) goto L274857; get(t274859, NM(106), SITE(182633)); }); L274857: t274858; }), Value(Jround(num(get(G.tour_5823, NM(1754), SITE(182634))))), Value((Jround((num(({ const Value t274860 = get(G.tour_5823, NM(102), SITE(182635)); truthy(t274860) ? t274860 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t274862; t274862 = ({ const Value t274863 = x_107980; if (t274863.none()) goto L274861; get(t274863, NM(939), SITE(182636)); }); L274861: t274862; }), Value(Jround(num(({ const Value t274864 = get(get(G.host3_5560, NM(939), SITE(182637)), NM(1829), SITE(182638)); truthy(t274864) ? t274864 : Value(0.0); })))), get(G.S36_5579, NM(110), SITE(182639)), get(G.HUD_63, NM(218), SITE(182640)), Value((truthy(get(G.pad2_5848, NM(101), SITE(182641))) ? 1.0 : 0.0)), Value((truthy(({ const Value t274865 = get(G.body2_5553, NM(18), SITE(182642)); ({ const Value t274866[] = {TX(4885)}; invoke(t274865, NM(2346), SITE(182643), t274866, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t274867 = get(G.host3_5560, NM(2422), SITE(182644)); truthy(t274867) ? t274867 : Value(0.0); })) * 100.0))), get(G.host3_5560, NM(1290), SITE(182645)), get(get(G.S36_5579, NM(2285), SITE(182646)), NM(2285), SITE(182647))});
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f11, "roadshape.js:52 free4"},
{(const void*)f26, "tunnelwall.js:20 fittings"},
{(const void*)f86, "leafwork.js:17 stem2"},
{(const void*)f148, "germanykit.js:28 at14"},
{(const void*)w154, "germanykit.js:34 tree"},
{(const void*)f233, "alpsview.js:14 X"},
{(const void*)f252, "alpsview.js:176 gallery"}, {(const void*)w252, "alpsview.js:176 gallery"},
{(const void*)w345, "road.js:138 function"},
{(const void*)w436, "road.js:208 function"},
{(const void*)w439, "road.js:209 function"},
{(const void*)w649, "figure.js:215 headload"},
{(const void*)f722, "wildkin.js:79 face"},
{(const void*)w764, "stationroom.js:15 function"},
{(const void*)w881, "restplace.js:63 function"},
{(const void*)w884, "restplace.js:73 function"},
{(const void*)w975, "stationlocal.js:94 function"},
{(const void*)w1013, "stationlocal.js:121 function"},
{(const void*)w1077, "stationlocal.js:159 function"},
{(const void*)g1133, "stationwild.js:28 function"}, {(const void*)w1133, "stationwild.js:28 function"},
{(const void*)g1179, "stationwild.js:50 function"}, {(const void*)w1179, "stationwild.js:50 function"},
{(const void*)w1283, "stationrest.js:59 function"},
{(const void*)w1294, "stationrest.js:63 function"},
{(const void*)g1331, "stationmoonrest.js:17 function"}, {(const void*)w1331, "stationmoonrest.js:17 function"},
{(const void*)g1336, "stationmoonrest.js:27 function"}, {(const void*)w1336, "stationmoonrest.js:27 function"},
{(const void*)g1379, "stationplays.js:28 visit"}, {(const void*)w1379, "stationplays.js:28 visit"},
{(const void*)w1508, "africabeasts.js:102 function"},
{(const void*)w1512, "africabeasts.js:107 function"},
{(const void*)w1557, "carpipes.js:24 function"},
{(const void*)w1643, "carart.js:1361 function"},
{(const void*)w1695, "carart.js:1483 function"},
{(const void*)w1757, "weather.js:221 function"},
{(const void*)f1769, "shopwrecks.js:14 star"}, {(const void*)w1769, "shopwrecks.js:14 star"},
{(const void*)w1779, "shopwrecks.js:36 function"},
{(const void*)f1938, "light.js:105 col"},
{(const void*)f1957, "light.js:166 finely"},
{(const void*)f1994, "roadview.js:325 across2"}, {(const void*)w1994, "roadview.js:325 across2"},
{(const void*)f2033, "roadview.js:391 trees3"}, {(const void*)w2033, "roadview.js:391 trees3"},
{(const void*)f2207, "roadview.js:739 H6"},
{(const void*)f2233, "roadview.js:171 dry6"}, {(const void*)w2233, "roadview.js:171 dry6"},
{(const void*)f2495, "nevadaland.js:117 foot8"},
{(const void*)f2500, "nevadaland.js:128 skyline2"},
{(const void*)w2509, "nevadaland.js:131 function"},
{(const void*)w2536, "nevadaland.js:181 function"},
{(const void*)f2703, "asiaview.js:81 lo"},
{(const void*)f2793, "asiaplaces.js:58 kind3"},
{(const void*)f2908, "floridaview.js:117 at14"},
{(const void*)f2914, "floridaview.js:219 airboat"},
{(const void*)f2931, "floridaview.js:325 hotel2"}, {(const void*)w2931, "floridaview.js:325 hotel2"},
{(const void*)f3249, "moonsky.js:47 comet"},
{(const void*)f3454, "japantokyo.js:119 r"},
{(const void*)f3460, "japantokyo.js:135 flats_"}, {(const void*)w3460, "japantokyo.js:135 flats_"},
{(const void*)w3533, "japantokyo.js:231 has9"},
{(const void*)f3570, "japansights.js:28 scramble"}, {(const void*)w3570, "japansights.js:28 scramble"},
{(const void*)w3701, "gallery.js:17 function"},
{(const void*)f3782, "bridges.js:35 stream4"},
{(const void*)f3812, "fans.js:50 x"},
{(const void*)f3837, "sites.js:318 rag"},
{(const void*)w3839, "sites.js:318 function"},
{(const void*)w3857, "sites.js:341 function"},
{(const void*)f3984, "form3.js:151 at_"},
{(const void*)w4007, "form3.js:122 function"},
{(const void*)w4010, "form3.js:122 function"},
{(const void*)w4035, "form3.js:166 function"},
{(const void*)w4044, "form3.js:171 function"},
{(const void*)w4066, "houses.js:13 function"},
{(const void*)w4091, "houses.js:36 at"},
{(const void*)f4182, "meet.js:68 pole2"},
{(const void*)w4195, "meet.js:56 function"},
{(const void*)f4328, "skin.js:18 sx"},
{(const void*)f4346, "skin.js:30 big3"},
{(const void*)f4480, "solid.js:83 flip4"}, {(const void*)w4480, "solid.js:83 flip4"},
{(const void*)f4523, "solid.js:133 metal"},
{(const void*)f4549, "traffic.js:19 round9"},
{(const void*)f4619, "eight.js:5 line6"},
{(const void*)w4668, "rear.js:27 function"},
{(const void*)f4706, "scene.js:196 bone"}, {(const void*)w4706, "scene.js:196 bone"},
{(const void*)w4775, "rival.js:14 function"},
{(const void*)f4872, "builder.js:18 hands2"},
{(const void*)w4881, "builder.js:40 engine"},
{(const void*)w5164, "career.js:886 function"},
{(const void*)w5245, "shoprudy.js:25 function"},
{(const void*)w5262, "shoprudy.js:35 function"},
{(const void*)w5420, "shopollie.js:132 function"},
{(const void*)f5427, "shopollie.js:152 engine2"}, {(const void*)w5427, "shopollie.js:152 engine2"},
{(const void*)w5449, "shopdrive.js:36 function"},
{(const void*)w5460, "shopdrive.js:42 function"},
{(const void*)w5543, "shophome.js:110 function"},
{(const void*)w5618, "shopshed.js:191 at"},
{(const void*)f5646, "shopshed.js:223 x"},
{(const void*)w5709, "shopshed.js:280 function"},
{(const void*)w5775, "shopacts.js:39 function"},
{(const void*)f5868, "shopvoice.js:18 impulse"},
{(const void*)f5877, "shopdeal.js:8 rust"},
{(const void*)w5997, "storyart.js:152 back"},
{(const void*)w6078, "main.js:517 function"},
{(const void*)w6116, "clocks.js:1 under"},
{(const void*)w6144, "draw.js:46 function"},
{(const void*)w6153, "draw.js:83 evened"},
{(const void*)w6268, "dials2.js:24 back"},
{(const void*)f6314, "dials2.js:152 cut3"},
{(const void*)w6382, "dials2.js:329 function"},
{(const void*)w6639, "dials.js:390 q2"},
{(const void*)w6690, "dials.js:445 X"},
{(const void*)w6795, "clocks.js:118 function"},
{(const void*)w6825, "clocks.js:213 function"},
{(const void*)w6928, "beat.js:6 now"},
{(const void*)w6935, "ready.js:8 built"},
{(const void*)w6945, "ready.js:21 function"},
{(const void*)w6993, "motion.js:79 ground"},
{(const void*)w7129, "water.js:64 function"},
{(const void*)f7295, "alpsview.js:37 at14"},
{(const void*)f7310, "alpsview.js:54 foot8"},
{(const void*)w7311, "alpsview.js:59 peakcable"},
{(const void*)w7345, "alpsview.js:103 css_"},
{(const void*)w7383, "alpsview.js:156 cairn"},
{(const void*)w7385, "alpsview.js:158 photo"},
{(const void*)w7388, "alpsview.js:161 painter"},
{(const void*)f7431, "germanysights.js:83 tw"},
{(const void*)w7488, "germanyland.js:11 share"},
{(const void*)w7506, "germanyland.js:41 saw"},
{(const void*)w7618, "germanylittles.js:54 function"},
{(const void*)w7631, "germanylittles.js:78 adcolumn"},
{(const void*)f7639, "germanylittles.js:91 pt"},
{(const void*)w7641, "germanylittles.js:94 function"},
{(const void*)w7861, "roadsolid.js:17 function"},
{(const void*)w7868, "roadsolid.js:41 where"},
{(const void*)w7878, "roadroom.js:14 feel"},
{(const void*)w7885, "roadroom.js:22 slip"},
{(const void*)w7916, "roadhand.js:15 y"},
{(const void*)w7985, "traffic.js:29 function"},
{(const void*)w8012, "traffic.js:103 want"},
{(const void*)w8059, "figure.js:34 bend"},
{(const void*)w8165, "fauna.js:10 function"},
{(const void*)w8243, "roadside.js:48 function"},
{(const void*)w8253, "roadside.js:70 function"},
{(const void*)g8336, "stationroom.js:58 hand"}, {(const void*)w8336, "stationroom.js:58 hand"},
{(const void*)w8368, "roadstop.js:124 park"},
{(const void*)g8461, "stationrest.js:30 function"}, {(const void*)w8461, "stationrest.js:30 function"},
{(const void*)g8504, "stationplays.js:87 function"}, {(const void*)w8504, "stationplays.js:87 function"},
{(const void*)g8505, "stationplays.js:87 function"}, {(const void*)w8505, "stationplays.js:87 function"},
{(const void*)w8540, "stationplays.js:106 function"},
{(const void*)w8589, "stationlife.js:45 function"},
{(const void*)g8636, "stationlife.js:105 into"}, {(const void*)w8636, "stationlife.js:105 into"},
{(const void*)w8739, "stationlife.js:228 function"},
{(const void*)f8958, "carart.js:1294 f3"},
{(const void*)w9015, "shopwrecks.js:1 hung"},
{(const void*)w9051, "shopthings.js:1 engine"},
{(const void*)w9257, "clouds.js:50 bell2"},
{(const void*)w9273, "clouds.js:129 get"},
{(const void*)w9396, "wild.js:131 tick"},
{(const void*)w9600, "shopwrecks.js:62 function"},
{(const void*)w9623, "shopwrecks.js:87 function"},
{(const void*)w9805, "alpssights.js:12 palm"},
{(const void*)w9840, "alpssights.js:65 function"},
{(const void*)w9868, "alpsvillage.js:5 function"},
{(const void*)w9918, "alpsvillage.js:83 snow"},
{(const void*)w9938, "alpsland.js:20 function"},
{(const void*)w9994, "alpsregions.js:41 function"},
{(const void*)w10061, "alps.js:29 species"},
{(const void*)w10086, "nevadaview.js:6 P24"},
{(const void*)w10200, "nevadaview.js:270 roadrunner"},
{(const void*)w10257, "nevadaland.js:16 slickrock"},
{(const void*)w10408, "nevadasights.js:42 function"},
{(const void*)w10481, "nevadasights.js:130 function"},
{(const void*)w10501, "nevadasights.js:153 function"},
{(const void*)w10513, "nevadasights.js:163 dairy"},
{(const void*)w10531, "nevadalittles.js:19 function"},
{(const void*)w10549, "nevadalittles.js:40 sunkcar"},
{(const void*)w10601, "nevadalittles.js:109 function"},
{(const void*)w10611, "nevadalittles.js:123 sheepdrive"},
{(const void*)w10681, "nevadacity.js:13 down"},
{(const void*)w10749, "nevada.js:57 species"},
{(const void*)f11017, "africaview.js:80 q2"},
{(const void*)w11035, "stalls.js:9 function"},
{(const void*)w11132, "asiaview.js:7 P26"},
{(const void*)w11158, "asiaview.js:37 bloom"},
{(const void*)w11270, "asiaview.js:342 elephant"},
{(const void*)w11334, "asiaplaces.js:164 longtails"},
{(const void*)w11630, "asiabazaar.js:23 function"},
{(const void*)w11823, "floridaview.js:200 ranch"},
{(const void*)w11842, "floridaview.js:228 shades"},
{(const void*)w11936, "floridaplaces.js:25 bayway"},
{(const void*)f12016, "floridaplaces.js:209 D9"},
{(const void*)w12101, "floridaplaces.js:296 dockers"},
{(const void*)w12109, "floridacity.js:8 isCity"},
{(const void*)w12176, "florida.js:76 function"},
{(const void*)w12214, "moonlock.js:28 function"},
{(const void*)w12430, "mooncity.js:92 lookOf5"},
{(const void*)w12498, "moonlockview.js:34 panelAt"},
{(const void*)w12531, "moonsights.js:15 printer"},
{(const void*)w12661, "dreamview.js:196 B7"},
{(const void*)w12826, "japantowns.js:37 looksAt"},
{(const void*)w12849, "japanplaces.js:20 shinkansen"},
{(const void*)w12937, "japanlittles.js:5 add7"},
{(const void*)w13040, "japanlittles.js:127 deckbox"},
{(const void*)w13145, "track.js:22 at"},
{(const void*)w13229, "rails.js:25 build"},
{(const void*)w13418, "sites.js:214 h4"},
{(const void*)w13423, "sites.js:228 function"},
{(const void*)w13511, "moon.js:4 mixc9"},
{(const void*)f13622, "moon.js:120 Q2"},
{(const void*)f13767, "moon.js:222 v"},
{(const void*)w13834, "houses.js:9 hintOf"},
{(const void*)w13843, "meet.js:1 boards"},
{(const void*)w13997, "scene.js:105 function"},
{(const void*)w14049, "scene.js:135 function"},
{(const void*)f14072, "scene.js:157 m3"},
{(const void*)w14097, "scene.js:179 function"},
{(const void*)w14101, "scene.js:181 o"},
{(const void*)f14138, "scene.js:228 X"},
{(const void*)w14139, "scene.js:228 function"},
{(const void*)w14177, "scene.js:275 at14"},
{(const void*)w14248, "sky.js:69 function"},
{(const void*)w14322, "traffic.js:23 seat"},
{(const void*)w14369, "traffic.js:142 back"},
{(const void*)w14442, "traffic.js:279 back"},
{(const void*)w14478, "traffic.js:341 sheets"},
{(const void*)w14539, "traffic.js:460 rigbox"},
{(const void*)w14636, "traffic.js:618 first"},
{(const void*)w14655, "traffic.js:645 nose"},
{(const void*)w14739, "eight.js:378 function"},
{(const void*)w14809, "young.js:44 tread"},
{(const void*)w14817, "young.js:134 draw"},
{(const void*)w14917, "street.js:246 bonnet"},
{(const void*)w14968, "icons.js:17 one7"},
{(const void*)w15203, "hoods.js:59 draw"},
{(const void*)w15265, "out.js:17 function"},
{(const void*)w15314, "maker.js:7 tex"},
{(const void*)w15462, "yard.js:27 lift"},
{(const void*)w15507, "others.js:59 glow"},
{(const void*)f15508, "others.js:60 P14"}, {(const void*)w15508, "others.js:60 P14"},
{(const void*)w15509, "others.js:68 pair"},
{(const void*)w15526, "rear.js:5 hex9"},
{(const void*)w15527, "rear.js:6 tall"},
{(const void*)w15589, "view.js:62 function"},
{(const void*)w15664, "room.js:28 l"},
{(const void*)w15726, "eight.js:8 function"},
{(const void*)w15735, "eight.js:66 door"},
{(const void*)w15787, "cab.js:7 hex10"},
{(const void*)w15827, "cab.js:70 function"},
{(const void*)w15832, "cab.js:74 function"},
{(const void*)w15882, "scene.js:87 function"},
{(const void*)w15889, "scene.js:89 function"},
{(const void*)w15951, "scene.js:286 skip"},
{(const void*)w16060, "crash.js:9 clamp19"},
{(const void*)w16151, "strip.js:13 X"},
{(const void*)w16338, "crowd.js:157 pulledUp"},
{(const void*)w16343, "crowd.js:195 chatter"},
{(const void*)w16463, "surroundlife.js:59 function"},
{(const void*)w16477, "surroundlife.js:74 function"},
{(const void*)w16641, "surround.js:37 function"},
{(const void*)w16675, "surround.js:72 function"},
{(const void*)w16685, "surround.js:82 function"},
{(const void*)w16871, "station.js:37 stop"},
{(const void*)w16903, "station.js:117 tune"},
{(const void*)w16917, "station.js:137 recall"},
{(const void*)w17064, "announcer.js:82 function"},
{(const void*)w17131, "stage.js:60 function"},
{(const void*)w17186, "venue.js:7 function"},
{(const void*)w17274, "venue.js:143 storeys"},
{(const void*)f17296, "venue.js:164 seen2"},
{(const void*)w17319, "roaddock.js:23 function"},
{(const void*)w17381, "tour.js:62 function"},
{(const void*)w17391, "tour.js:74 out"},
{(const void*)w17424, "tour.js:172 draw"},
{(const void*)f17502, "pad.js:43 side7"}, {(const void*)w17502, "pad.js:43 side7"},
{(const void*)w17504, "pad.js:43 function"},
{(const void*)w17542, "story.js:24 signed"},
{(const void*)w17587, "story.js:110 none"},
{(const void*)w17642, "story.js:220 ask"},
{(const void*)w17663, "story.js:252 tease"},
{(const void*)w17737, "story.js:368 ask"},
{(const void*)w17753, "story.js:401 ask"},
{(const void*)w17805, "story.js:498 function"},
{(const void*)w17823, "story.js:518 function"},
{(const void*)w17959, "career.js:339 landOf3"},
{(const void*)w18085, "career.js:544 stop"},
{(const void*)w18113, "career.js:559 function"},
{(const void*)w18250, "career.js:915 markOf"},
{(const void*)w18267, "career.js:960 whoHas"},
{(const void*)w18361, "career.js:1024 function"},
{(const void*)w18370, "career.js:1036 function"},
{(const void*)w18552, "shopcar.js:34 function"},
{(const void*)f18559, "shopcar.js:41 line8"},
{(const void*)w18582, "shopmarta.js:41 function"},
{(const void*)w18636, "shopollie.js:1 star"},
{(const void*)w18695, "shopollie.js:85 function"},
{(const void*)w18725, "shopollie.js:109 function"},
{(const void*)w18743, "shopollie.js:136 raised2"},
{(const void*)w19065, "shopshed.js:57 function"},
{(const void*)w19072, "shopshed.js:66 key"},
{(const void*)w19137, "shopshed.js:158 standing3"},
{(const void*)w19138, "shopshed.js:160 dropped"},
{(const void*)w19249, "shoplife.js:32 function"},
{(const void*)w19277, "shoplife.js:40 function"},
{(const void*)w19340, "shopvoice.js:41 function"},
{(const void*)w19347, "shopvoice.js:54 say"},
{(const void*)w19424, "shop.js:38 fire4"},
{(const void*)w19548, "shopview.js:44 function"},
{(const void*)w19596, "shopdeal.js:81 away"},
{(const void*)w19742, "firstplaces.js:120 over"},
{(const void*)w19889, "tin.js:7 st3"},
{(const void*)w19922, "tin.js:71 function"},
{(const void*)w20016, "weekcard.js:40 boy"},
{(const void*)w20020, "weekcard.js:51 bar2"},
{(const void*)w20112, "weekcard.js:131 function"},
{(const void*)w20176, "weekcard.js:175 function"},
{(const void*)w20222, "weekcard.js:209 X"},
{(const void*)w20263, "storyart.js:40 function"},
{(const void*)w20265, "storyart.js:42 table9"},
{(const void*)w20320, "storyart.js:91 function"},
{(const void*)w20337, "storyart.js:99 live"},
{(const void*)w20404, "storyart.js:131 function"},
{(const void*)w20477, "storyart.js:175 carlaface"},
{(const void*)w20479, "storyart.js:175 live"},
{(const void*)w20513, "storyart.js:188 over"},
{(const void*)w20520, "storyart.js:190 live"},
{(const void*)w20532, "storyart.js:195 function"},
{(const void*)w20533, "storyart.js:195 function"},
{(const void*)w20538, "storyart.js:196 function"},
{(const void*)w20554, "storyart.js:204 waltnear"},
{(const void*)w20596, "storyart.js:216 live"},
{(const void*)w20608, "storyart.js:221 function"},
{(const void*)w20632, "storyart.js:229 function"},
{(const void*)w20770, "careerview.js:145 shelf"},
{(const void*)w20852, "careerview.js:239 function"},
{(const void*)w20923, "main.js:38 under11"},
{(const void*)w20934, "main.js:57 mineNow"},
{(const void*)w21049, "main.js:287 walks"},
{(const void*)w21110, "main.js:344 function"},
{(const void*)w21125, "main.js:355 esc2"},
{(const void*)w21135, "main.js:365 function"},
{(const void*)w21214, "main.js:422 function"},
{(const void*)w21289, "main.js:491 function"},
{(const void*)w21361, "main.js:653 state"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
