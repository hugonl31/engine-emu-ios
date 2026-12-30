#include "game.hpp"
// poly2 9406
Value f53(Value p_7370, Value col_7371, Value L3_7348) { 
return ({ const Value t530 = L3_7348; ({ const Value t531[] = {listed({Value(2.0), p_7370, Value(0.0), col_7371})}; invoke(t530, NM(2), SITE(425), t531, uint32_t(1)); }); });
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
// P14 13985
Value f243(double t_8957, Value X_8940, double d_8943, double W8_8945, Value m3_8939, Value y_8941, double H6_8946) { 
return listed({add(X_8940, Value((((d_8943 * W8_8945) * t_8957) * num(m3_8939)))), Value((num(y_8941) - ((9.0 + (H6_8946 * Jpow(t_8957, 1.15))) * num(m3_8939))))});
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
// kind3 18999
Value f366(Value j_9813, Box* JOURNEYS_9424, Box* seed2_9420) { 
Value n3_9814 = lengthOf(JOURNEYS_9424->v, SITE(3163)); double b_9815 = std::floor((num(j_9813) / num(n3_9814))); Value l_9816 = f364(b_9815, JOURNEYS_9424, seed2_9420); Value last4_9817 = ({ Value t5016 = f364((b_9815 - 1.0), JOURNEYS_9424, seed2_9420); element(t5016, (num(n3_9814) - 1.0)); });
if ((less(n3_9814, Value(2.0), 1) && equal(element(l_9816, 0.0), last4_9817))) {
(void)({ const Value t5017 = listed({element(l_9816, 1.0), element(l_9816, 0.0)}); const Value t5018 = listOf(t5017); ({ const Value t5019 = element(t5018, 0.0); put(l_9816, Value(0.0), t5019); t5019; }); ({ const Value t5020 = element(t5018, 1.0); put(l_9816, Value(1.0), t5020); t5020; }); t5017; });
}
return element(l_9816, (num(j_9813) - (b_9815 * num(n3_9814))));
}
// carton 25599
Value w561(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value it_10987 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value area5_10980 = c.fn->held_()[4]; const Value S37_10982 = c.fn->held_()[5]; const Value c2_10974 = c.fn->held_()[6]; const Value w_10975 = c.fn->held_()[7]; const Value line8_10978 = c.fn->held_()[8];   
(void)({ double t7773 = (num(x_10985) - 0.035); f555(Value(t7773), Value((num(y_10986) - 0.05)), 0.085, 0.13, it_10987, undefined, area5_10980); });
(void)({ double t7775 = (num(x_10985) - 0.035); double t7776 = (num(y_10986) - 0.01); f555(Value(t7775), Value(t7776), 0.085, 0.04, ({ const Value t7774[] = {TX(339)}; call(tint4_10977, undefined, t7774, uint32_t(1)); }), Value(false), area5_10980); });
(void)({ Value t7777 = add(x_10985, Value(0.02)); f558(t7777, add(y_10986, Value(0.08)), S37_10982, tint4_10977, c2_10974, w_10975, line8_10978); });
return undefined;
}
// leg3 26286
Value f656(Value l_11193, Box* c2_11066) { 
(void)({ Value t8638 = c2_11066->v; Value t8639 = get(l_11193, NM(221), SITE(5610)); f652(t8638, t8639, get(l_11193, NM(4), SITE(5611))); });
return undefined;
}
Value w656(const Call& c) { (void)c; Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f656(c[0], c2_11066)); }
// hump2 26680
Value f677(Value q2_11072, Box* c2_11066) { 
if ((!truthy(get(q2_11072, NM(62), SITE(5907))) && !truthy(get(q2_11072, NM(798), SITE(5908))))) {
return undefined;
}
(void)({ const Value t9122 = c2_11066->v; invoke(t9122, NM(159), SITE(5909), nullptr, uint32_t(0)); });
if (truthy(get(q2_11072, NM(62), SITE(5910)))) {
{
(void)({ const Value t9123 = c2_11066->v; ({ const Value t9124[] = {Value(0.16), Value(0.94)}; invoke(t9123, NM(166), SITE(5911), t9124, uint32_t(2)); }); });
(void)({ const Value t9125 = c2_11066->v; ({ const Value t9126[] = {Value(0.24), Value(1.2), Value(0.4), Value(1.2)}; invoke(t9125, NM(212), SITE(5912), t9126, uint32_t(4)); }); });
(void)({ const Value t9127 = c2_11066->v; ({ const Value t9128[] = {Value(0.54), Value(1.18), Value(0.56), Value(0.96)}; invoke(t9127, NM(212), SITE(5913), t9128, uint32_t(4)); }); });
(void)({ const Value t9129 = c2_11066->v; invoke(t9129, NM(164), SITE(5914), nullptr, uint32_t(0)); });
}
}
if (truthy(get(q2_11072, NM(798), SITE(5915)))) {
{
(void)({ const Value t9130 = c2_11066->v; ({ const Value t9131[] = {Value(0.4), Value(0.62)}; invoke(t9130, NM(166), SITE(5916), t9131, uint32_t(2)); }); });
(void)({ const Value t9132 = c2_11066->v; ({ const Value t9133[] = {Value(0.62), Value(0.36), Value(0.78), Value(0.7)}; invoke(t9132, NM(212), SITE(5917), t9133, uint32_t(4)); }); });
(void)({ const Value t9134 = c2_11066->v; invoke(t9134, NM(164), SITE(5918), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// draw 27924
Value w710(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11605 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11610 = num(c.fn->held_()[1]);  Value col_11625 = c[0]; Value w_11626 = c[1]; 
(void)({ const Value t10553 = col_11625; set(c2_11605->v, NM(158), t10553, SITE(6809)); t10553; });
(void)({ Value t10556 = c2_11605->v; ({ const Value t10555 = ({ const Value t10554[] = {w_11626, Value((0.6 / m3_11610))}; call(G.max4_920, undefined, t10554, uint32_t(2)); }); set(t10556, NM(162), t10555, SITE(6810)); t10555; }); });
(void)({ const Value t10557 = c2_11605->v; invoke(t10557, NM(163), SITE(6811), nullptr, uint32_t(0)); });
return undefined;
}
// go4 27994
Value f714(double off3_11689, double S37_11690, double up6_11691, Value going2_11660, Value f3_11677, double ph_11659) { Globals& G = *now_; 
if (!truthy(going2_11660)) {
return listed({Value((truthy(f3_11677) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_11692 = Jmod((ph_11659 + off3_11689), 1.0); double d_11693 = 0.62;
if ((p_11692 < d_11693)) {
return listed({Value((S37_11690 * (1.0 - ((2.0 * p_11692) / d_11693)))), Value(0.0)});
}
double u_11694 = ((p_11692 - d_11693) / (1.0 - d_11693)); double v_11695 = ((u_11694 * u_11694) * (3.0 - (2.0 * u_11694)));
return listed({Value((S37_11690 * ((-1.0) + (2.0 * v_11695)))), Value((up6_11691 * Jpow(num(({ const Value t10808[] = {Value((u_11694 * num(G.PI5_923)))}; call(G.sin4_918, undefined, t10808, uint32_t(1)); })), 1.2)))});
}
// part 28071
Value f718(Value key7_11713, Value box10_11714, Value f3_11715, Box* c2_11636, Value q2_11641, Value base10_11646, Value fine_11649, Value near13_11648, Value close3_11650, Value al_11651, Box* A3_11671, Value K_11643) { Globals& G = *now_; 
return ({ const Value t10826[] = {c2_11636->v, add(add(add(add(add(key7_11713, (truthy(get(q2_11641, NM(781), SITE(6939))) ? TX(580) : TX(581))), base10_11646), fine_11649), near13_11648), close3_11650), box10_11714, Value(function(w719, "", 1, {Value(reinterpret_cast<uint64_t>(c2_11636), 0), al_11651, Value(reinterpret_cast<uint64_t>(A3_11671), 0), K_11643, f3_11715}, 2))}; call(G.still4_886, undefined, t10826, uint32_t(4)); });
}
// function 32297
Value w1048(const Call& c) { (void)c;     Value a2_13166 = c[0]; 
return ({ const Value t15830 = a2_13166; ({ const Value t15831[] = {TX(731), Value(2.0)}; invoke(t15830, NM(922), SITE(10144), t15831, uint32_t(2)); }); });
}
// function 33801
Value w1236(const Call& c) { (void)c;     Value q2_13578 = c[0]; 
return ({ const Value t19090 = q2_13578; ({ const Value t19091[] = {Value(1.0)}; invoke(t19090, NM(924), SITE(12371), t19091, uint32_t(1)); }); });
}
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
// function 36688
Value w1450(const Call& c) { (void)c;   const Value S37_14224 = c.fn->held_()[0];  Value a2_14232 = c[0]; 
return ({ const Value t23069 = a2_14232; ({ const Value t23070[] = {({ const Value t23071 = S37_14224; ({ const Value t23072[] = {TX(686), TX(731), TX(730)}; invoke(t23071, NM(919), SITE(14916), t23072, uint32_t(3)); }); }), Value(2.6)}; invoke(t23069, NM(922), SITE(14917), t23070, uint32_t(2)); }); });
}
// function 44182
Value w1572(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_15158 = c.fn->held_()[0];  Value t_15194 = c[0]; 
if (equal(element(t_15194, 0.0), TX(1392))) {
{
const Value t25238 = listOf(({ const Value t25236 = ({ const Value t25234 = t_15194; ({ const Value t25235[] = {Value(1.0)}; invoke(t25234, NM(211), SITE(16566), t25235, uint32_t(1)); }); }); ({ const Value t25237[] = {TX(1)}; invoke(t25236, NM(20), SITE(16567), t25237, uint32_t(1)); }); })); Value n3_15201 = element(t25238, 0.0); Value R3_15202 = element(t25238, 1.0); Value a2_15203 = element(t25238, 2.0); Value b_15204 = element(t25238, 3.0); Value t25239 = element(t25238, 4.0); if (t25239.undef()) t25239 = Value(0.0); Value dx_15205 = t25239; Value t25240 = element(t25238, 5.0); if (t25240.undef()) t25240 = Value(0.0); Value dy_15206 = t25240; Value c3_15207 = element(ax2_15158, (equal(n3_15201, TX(1346)) ? (num(lengthOf(ax2_15158, SITE(16568))) - 1.0) : (equal(n3_15201, TX(1393)) ? 1.0 : 0.0)));
return made(SHAPE(297), {Value(1.0), Value(({ double t25241 = (num(get(c3_15207, NM(7), SITE(16569))) * 100.0); (t25241 + num(dx_15205)); })), Value(({ double t25242 = (num(get(c3_15207, NM(126), SITE(16570))) * 100.0); (t25242 + num(dy_15206)); })), Value(num(R3_15202)), Value(num(a2_15203)), Value(num(b_15204))});
}
}
Value e_15195 = ({ const Value t25243 = t_15194; ({ const Value t25244[] = {TX(1394)}; invoke(t25243, NM(357), SITE(16571), t25244, uint32_t(1)); }); }); Value on13_15196 = ({ const Value t25245 = t_15194; ({ const Value t25246[] = {TX(1395)}; invoke(t25245, NM(1059), SITE(16572), t25246, uint32_t(1)); }); }); Value c2_15197 = ({ const Value t25250 = ({ const Value t25249 = ({ const Value t25247 = t_15194; ({ const Value t25248[] = {TX(1396)}; invoke(t25247, NM(1059), SITE(16573), t25248, uint32_t(1)); }); }); truthy(t25249) ? t25249 : Value(less(e_15195, Value(0.0), 1)); }); truthy(t25250) ? t25250 : on13_15196; }); const Value t25256 = listOf(({ const Value t25251[] = {(less(e_15195, Value(0.0), 1) ? ({ const Value t25252 = t_15194; ({ const Value t25253[] = {Value(0.0), e_15195}; invoke(t25252, NM(211), SITE(16574), t25253, uint32_t(2)); }); }) : (truthy(c2_15197) ? ({ const Value t25254 = t_15194; ({ const Value t25255[] = {Value(0.0), Value((-1.0))}; invoke(t25254, NM(211), SITE(16575), t25255, uint32_t(2)); }); }) : t_15194))}; call(G.num3_1293, undefined, t25251, uint32_t(1)); })); Value x_15198 = element(t25256, 0.0); Value y_15199 = element(t25256, 1.0); Value r_15200 = element(t25256, 2.0);
return made(SHAPE(298), {x_15198, y_15199, r_15200, on13_15196, Value((less(e_15195, Value(0.0), 1) ? num(({ const Value t25257 = t_15194; ({ const Value t25258[] = {add(e_15195, Value(1.0)), Value((-1.0))}; invoke(t25257, NM(211), SITE(16576), t25258, uint32_t(2)); }); })) : 0.0)), ({ const Value t25259 = c2_15197; truthy(t25259) ? t25259 : Value(less(r_15200, Value(0.0), 1)); })});
}
// body3 45195
Value f1663(Value o_15562, Value ctx_15557, Value lean5_15614, Value a2_15563, Value d_15564) { 
if (truthy(get(o_15562, NM(1117), SITE(17667)))) {
(void)({ const Value t26654 = ctx_15557; ({ const Value t26655[] = {Value(0.0), Value(((-num(get(o_15562, NM(1117), SITE(17668)))) * 100.0))}; invoke(t26654, NM(180), SITE(17669), t26655, uint32_t(2)); }); });
}
if (truthy(lean5_15614)) {
{
double c2_15757 = (truthy(get(a2_15563, NM(769), SITE(17671))) ? 0.0 : (num(get(d_15564, NM(1118), SITE(17670))) / 2.0)); double h4_15758 = (num(get(element(get(a2_15563, NM(583), SITE(17672)), 0.0), NM(126), SITE(17673))) * 100.0);
(void)({ const Value t26656 = ctx_15557; ({ const Value t26657[] = {Value(c2_15757), Value(h4_15758)}; invoke(t26656, NM(180), SITE(17674), t26657, uint32_t(2)); }); });
(void)({ const Value t26658 = ctx_15557; ({ const Value t26659[] = {lean5_15614}; invoke(t26658, NM(556), SITE(17675), t26659, uint32_t(1)); }); });
(void)({ const Value t26660 = ctx_15557; ({ const Value t26661[] = {Value((-c2_15757)), Value((-h4_15758))}; invoke(t26660, NM(180), SITE(17676), t26661, uint32_t(2)); }); });
}
}
return undefined;
}
// function 49101
Value w1752(const Call& c) { (void)c;     Value q2_16938 = c[0]; 
return listed({get(q2_16938, NM(89), SITE(19050)), get(q2_16938, NM(495), SITE(19051))});
}
// starSide 51951
Value f1777(Value p_17060, Value s2_17061) { Globals& G = *now_; if (missing(s2_17061)) s2_17061 = Value(object()); 
Value hot3_17062 = ({ const Value t29423 = get(s2_17061, NM(1275), SITE(19204)); truthy(t29423) ? t29423 : Value(0.0); });
(void)({ const Value t29424 = p_17060; ({ const Value t29425[] = {Value((-0.62)), Value((-0.3)), Value(0.5), Value(0.6), TX(1679), G.INK4_1558, Value(0.06)}; invoke(t29424, NM(126), SITE(19205), t29425, uint32_t(7)); }); });
(void)({ const Value t29426 = p_17060; ({ const Value t29427[] = {Value((-0.52)), Value((-0.38)), Value(0.22), Value(0.1), TX(1635), G.INK4_1558, Value(0.02)}; invoke(t29426, NM(126), SITE(19206), t29427, uint32_t(7)); }); });
(void)({ const Value t29428 = p_17060; ({ const Value t29429[] = {listed({listed({Value((-0.16)), Value(0.4)}), listed({Value((-0.24)), Value(0.1)}), listed({Value((-0.22)), Value((-0.46))}), listed({Value((-0.6)), Value((-0.62))})}), TX(1670), Value(0.075)}; invoke(t29428, NM(255), SITE(19207), t29429, uint32_t(3)); }); });
for (Walk t29430(listed({Value(0.0), Value(8.0), Value(1.0), Value(7.0)})); t29430.next();) { Value a2_17077 = t29430.now();
if ((less(a2_17077, Value(8.0), 0) || equal(a2_17077, Value(8.0)))) {
(void)f1778(((num(a2_17077) * num(G.TAU29_1557)) / 9.0), p_17060, hot3_17062, s2_17061);
}
}
for (Walk t29431(listed({Value(4.0), Value(3.0)})); t29431.next();) { Value a2_17078 = t29431.now();
(void)f1778(((num(a2_17078) * num(G.TAU29_1557)) / 9.0), p_17060, hot3_17062, s2_17061);
}
for (Walk t29432(listed({Value(2.0)})); t29432.next();) { Value a2_17079 = t29432.now();
(void)f1778(((num(a2_17079) * num(G.TAU29_1557)) / 9.0), p_17060, hot3_17062, s2_17061);
}
(void)({ const Value t29433 = p_17060; ({ const Value t29434[] = {listed({listed({Value(0.1), Value((-0.24))}), listed({Value(0.22), Value((-0.2))}), listed({Value(0.42), Value((-0.13))}), listed({Value(0.46), Value((-0.08))}), listed({Value(0.46), Value(0.08)}), listed({Value(0.42), Value(0.13)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.24)})}), ({ const Value t29435 = p_17060; ({ const Value t29436[] = {Value(0.0), Value((-0.24)), Value(0.0), Value(0.24), listed({Value(0.0), TX(1663)}), listed({Value(0.6), TX(1657)}), listed({Value(1.0), TX(1625)})}; invoke(t29435, NM(236), SITE(19208), t29436, uint32_t(7)); }); })}; invoke(t29433, NM(221), SITE(19209), t29434, uint32_t(2)); }); });
(void)({ const Value t29437 = p_17060; ({ const Value t29438[] = {listed({listed({Value(0.22), Value((-0.2))}), listed({Value(0.22), Value(0.2)})}), G.INK4_1558, Value(0.006)}; invoke(t29437, NM(183), SITE(19210), t29438, uint32_t(3)); }); });
(void)({ const Value t29439 = p_17060; ({ const Value t29440[] = {Value(0.46), Value(0.0), Value(function(w1780, "", 1, {}, 2)), Value((-0.12))}; invoke(t29439, NM(431), SITE(19211), t29440, uint32_t(4)); }); });
if (!equal(get(s2_17061, NM(1274), SITE(19212)), Value(0.0))) {
{
(void)({ const Value t29441 = p_17060; ({ const Value t29442[] = {Value((-0.02)), Value((-0.54)), Value(function(w1781, "", 1, {hot3_17062}, 2))}; invoke(t29441, NM(431), SITE(19213), t29442, uint32_t(3)); }); });
if (less(hot3_17062, Value(0.5), 0)) {
(void)({ const Value t29443 = p_17060; ({ const Value t29444[] = {Value(0.1), Value((-0.4)), Value(function(w1782, "", 1, {}, 2)), Value((-0.75))}; invoke(t29443, NM(431), SITE(19214), t29444, uint32_t(4)); }); });
} else {
(void)({ const Value t29445 = p_17060; ({ const Value t29446[] = {Value(0.1), Value((-0.4)), Value(function(w1783, "", 1, {}, 2)), Value(0.0)}; invoke(t29445, NM(431), SITE(19215), t29446, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w1777(const Call& c) { (void)c;  return Value(f1777(c[0], c[1])); }
// mid5 53217
double f1894(Value q2_17830) { Globals& G = *now_; 
return ({ double t30809 = ({ double t30808 = G.OURS_228; (t30808 + ({ double t30807 = G.LANE_227; (t30807 * (num(get(q2_17830, NM(115), SITE(20035))) - 0.5)); })); }); (t30809 + (num(get(q2_17830, NM(1308), SITE(20036))) / 2.0)); });
}
Value w1894(const Call& c) { (void)c;  return Value(f1894(c[0])); }
// crossings 53341
Value f1925(Value K_17926, Value R3_17927, Value col_17928) { Globals& G = *now_; 
const Value t30880 = K_17926; needObject(t30880); Value c2_17929 = get(t30880, NM(128), SITE(20098)); Value PX_17930 = get(t30880, NM(296), SITE(20099)); Value PY_17931 = get(t30880, NM(297), SITE(20100)); Value world_17932 = get(t30880, NM(119), SITE(20101)); Value css12_17933 = get(t30880, NM(233), SITE(20102)); Value near13_17934 = get(t30880, NM(197), SITE(20103)); Value smear_17935 = get(t30880, NM(370), SITE(20104)); Value H6_17936 = get(world_17932, NM(40), SITE(20105));
for (Walk t30881(near13_17934); t30881.next();) { Value i_17942 = t30881.now();
{
if (((!equal(get(i_17942, NM(56), SITE(20106)), TX(196)) || ({ Value t30882 = get(i_17942, NM(77), SITE(20107)); less(t30882, Value((num(get(R3_17927, NM(117), SITE(20108))) - 14.0)), 0); })) || ({ Value t30883 = get(i_17942, NM(77), SITE(20109)); less(t30883, add(get(R3_17927, NM(118), SITE(20110)), Value(14.0)), 1); }))) {
continue;
}
Value q2_17943 = ({ const Value t30884 = world_17932; ({ const Value t30885[] = {get(i_17942, NM(77), SITE(20111))}; invoke(t30884, NM(116), SITE(20112), t30885, uint32_t(1)); }); }); Value a2_17944 = ({ const Value t30886[] = {q2_17943}; call(G.nearOf_237, undefined, t30886, uint32_t(1)); }); Value b_17945 = ({ const Value t30887[] = {q2_17943}; call(G.farOf_238, undefined, t30887, uint32_t(1)); }); double m3_17946 = ({ double t30890 = ({ double t30889 = G.OURS_228; (t30889 + ({ double t30888 = G.LANE_227; (t30888 * (num(get(q2_17943, NM(115), SITE(20113))) - 0.5)); })); }); (t30890 + (num(get(q2_17943, NM(1308), SITE(20114))) / 2.0)); });
(void)({ const Value t30891 = c2_17929; invoke(t30891, NM(159), SITE(20115), nullptr, uint32_t(0)); });
(void)({ double t30892 = (num(get(i_17942, NM(77), SITE(20116))) - 3.4); Value t30893 = add(get(i_17942, NM(77), SITE(20117)), Value(3.4)); double t30894 = (num(b_17945) - 0.1); f1926(Value(t30892), t30893, Value(t30894), add(b_17945, Value(5.0)), c2_17929, PX_17930, PY_17931, H6_17936); });
(void)({ const Value t30896 = ({ const Value t30895[] = {get(R3_17927, NM(1305), SITE(20118))}; call(css12_17933, undefined, t30895, uint32_t(1)); }); set(c2_17929, NM(25), t30896, SITE(20119)); t30896; });
(void)({ const Value t30897 = c2_17929; invoke(t30897, NM(161), SITE(20120), nullptr, uint32_t(0)); });
(void)({ const Value t30898 = c2_17929; invoke(t30898, NM(159), SITE(20121), nullptr, uint32_t(0)); });
{ Value z_17947 = add(a2_17944, Value(0.5));
for (; ({ Value t30900 = z_17947; less(t30900, Value((num(b_17945) - 0.4)), 0); }); (void)(z_17947 = add(z_17947, Value(1.0)))) {
{
(void)({ double t30903 = ({ double t30901 = (num(get(i_17942, NM(77), SITE(20122))) - 7.0); (t30901 - (num(smear_17935) * 0.2)); }); double t30904 = ({ double t30902 = (num(get(i_17942, NM(77), SITE(20123))) - 4.2); (t30902 + (num(smear_17935) * 0.2)); }); Value t30905 = z_17947; f1926(Value(t30903), Value(t30904), t30905, add(z_17947, Value(0.5)), c2_17929, PX_17930, PY_17931, H6_17936); });
(void)({ double t30908 = ({ Value t30906 = add(get(i_17942, NM(77), SITE(20124)), Value(4.2)); (num(t30906) - (num(smear_17935) * 0.2)); }); Value t30909 = ({ Value t30907 = add(get(i_17942, NM(77), SITE(20125)), Value(7.0)); add(t30907, Value((num(smear_17935) * 0.2))); }); Value t30910 = z_17947; f1926(Value(t30908), t30909, t30910, add(z_17947, Value(0.5)), c2_17929, PX_17930, PY_17931, H6_17936); });
}
} }
(void)({ double t30911 = (num(get(i_17942, NM(77), SITE(20126))) - 8.6); double t30912 = (num(get(i_17942, NM(77), SITE(20127))) - 8.1); f1926(Value(t30911), Value(t30912), add(a2_17944, Value(0.3)), Value((m3_17946 - 0.2)), c2_17929, PX_17930, PY_17931, H6_17936); });
(void)({ Value t30913 = add(get(i_17942, NM(77), SITE(20128)), Value(8.1)); Value t30914 = add(get(i_17942, NM(77), SITE(20129)), Value(8.6)); f1926(t30913, t30914, Value((m3_17946 + 0.2)), Value((num(b_17945) - 0.3)), c2_17929, PX_17930, PY_17931, H6_17936); });
(void)({ const Value t30916 = ({ const Value t30915[] = {col_17928, Value((0.8 / (1.0 + (num(smear_17935) * 0.3))))}; call(css12_17933, undefined, t30915, uint32_t(2)); }); set(c2_17929, NM(25), t30916, SITE(20130)); t30916; });
(void)({ const Value t30917 = c2_17929; invoke(t30917, NM(161), SITE(20131), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tailGlow 54304
Value f1967(Value K_18519, double x_18520, double y_18521, double m3_18522, Value a2_18523, Value wet7_18524) { if (missing(wet7_18524)) wet7_18524 = Value(0.0); 
const Value t32013 = K_18519; needObject(t32013); Value c2_18525 = get(t32013, NM(128), SITE(20573)); Value css12_18526 = get(t32013, NM(233), SITE(20574)); Value RED19_18527 = get(t32013, NM(1332), SITE(20575)); Value glare_18528 = get(t32013, NM(1331), SITE(20576)); double A3_18529 = (num(a2_18523) * (0.1 + (0.34 * num(glare_18528)))); double R3_18530 = ((2.6 + (2.2 * num(wet7_18524))) * m3_18522);
(void)({ const Value t32014 = c2_18525; invoke(t32014, NM(31), SITE(20577), nullptr, uint32_t(0)); });
(void)({ const Value t32015 = c2_18525; ({ const Value t32016[] = {Value((x_18520 - (0.35 * R3_18530))), Value((y_18521 + (0.05 * m3_18522)))}; invoke(t32015, NM(180), SITE(20578), t32016, uint32_t(2)); }); });
(void)({ const Value t32017 = c2_18525; ({ const Value t32018[] = {Value(1.0), Value(0.2)}; invoke(t32017, NM(155), SITE(20579), t32018, uint32_t(2)); }); });
Value g_18531 = ({ const Value t32019 = c2_18525; ({ const Value t32020[] = {Value((0.3 * R3_18530)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_18530)}; invoke(t32019, NM(42), SITE(20580), t32020, uint32_t(6)); }); });
(void)({ const Value t32021 = g_18531; ({ const Value t32022[] = {Value(0.0), ({ const Value t32023[] = {RED19_18527, Value(A3_18529)}; call(css12_18526, undefined, t32023, uint32_t(2)); })}; invoke(t32021, NM(43), SITE(20581), t32022, uint32_t(2)); }); });
(void)({ const Value t32024 = g_18531; ({ const Value t32025[] = {Value(0.4), ({ const Value t32026[] = {RED19_18527, Value((A3_18529 * 0.38))}; call(css12_18526, undefined, t32026, uint32_t(2)); })}; invoke(t32024, NM(43), SITE(20582), t32025, uint32_t(2)); }); });
(void)({ const Value t32027 = g_18531; ({ const Value t32028[] = {Value(1.0), ({ const Value t32029[] = {RED19_18527, Value(0.0)}; call(css12_18526, undefined, t32029, uint32_t(2)); })}; invoke(t32027, NM(43), SITE(20583), t32028, uint32_t(2)); }); });
(void)({ const Value t32030 = g_18531; set(c2_18525, NM(25), t32030, SITE(20584)); t32030; });
(void)({ const Value t32031 = c2_18525; invoke(t32031, NM(159), SITE(20585), nullptr, uint32_t(0)); });
(void)({ const Value t32032 = c2_18525; ({ const Value t32033[] = {Value(0.0), Value(0.0), Value(R3_18530), Value(0.0), Value(7.0)}; invoke(t32032, NM(175), SITE(20586), t32033, uint32_t(5)); }); });
(void)({ const Value t32034 = c2_18525; invoke(t32034, NM(161), SITE(20587), nullptr, uint32_t(0)); });
(void)({ const Value t32035 = c2_18525; invoke(t32035, NM(38), SITE(20588), nullptr, uint32_t(0)); });
(void)({ Value t32036 = made(SHAPE(345), {c2_18525, css12_18526, Value((0.16 + (0.84 * num(get(K_18519, NM(1000), SITE(20589))))))}); double t32037 = ((1.2 + (1.6 * num(get(K_18519, NM(1000), SITE(20590))))) * m3_18522); f1964(t32036, Value(x_18520), (y_18521 - (0.7 * m3_18522)), t32037, RED19_18527, (num(a2_18523) * (0.35 + (0.6 * num(glare_18528))))); });
return undefined;
}
// face5 56055
Value f2012(double a3_19163, double b_19164, double m3_19159, Box* B12_18726, Box* Y_18725, Value RIM3_18729, Box* RG_18581, Box* ra_18619, Box* rb_18620, Value world_18569, double n3_19153, double i0_19156, Box* c2_18567, Value x02_19158, Box* SP_18668, Value r_19160, Value z_19154, Box* airy2_18664, Box* time_18582, Box* L3_18624, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
if (((b_19164 - a3_19163) < 2.0)) {
return undefined;
}
Value cap5_19165 = ({ const Value t34157[] = {Value((3.4 * m3_19159)), Value(1.0), Value(9.0)}; call(G.clamp4_220, undefined, t34157, uint32_t(3)); });
(void)({ const Value t34158 = c2_18567->v; invoke(t34158, NM(159), SITE(22035), nullptr, uint32_t(0)); });
{ double i_19169 = a3_19163;
for (; (i_19169 <= b_19164); (i_19169 = (i_19169 + 1.0))) {
(void)({ const Value t34160 = c2_18567->v; ({ const Value t34161[] = {add(x02_19158, Value(({ double t34162 = i_19169; (t34162 * num(SP_18668->v)); }))), f2013(i_19169, B12_18726, Y_18725, RIM3_18729, cap5_19165, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156)}; invoke(t34160, NM(165), SITE(22036), t34161, uint32_t(2)); }); });
} }
{ double i_19170 = b_19164;
for (; (i_19170 >= a3_19163); (i_19170 = (i_19170 - 1.0))) {
(void)({ const Value t34164 = c2_18567->v; ({ const Value t34165[] = {add(x02_19158, Value(({ double t34166 = i_19170; (t34166 * num(SP_18668->v)); }))), element(B12_18726->v, i_19170)}; invoke(t34164, NM(165), SITE(22037), t34165, uint32_t(2)); }); });
} }
(void)({ const Value t34167 = c2_18567->v; invoke(t34167, NM(164), SITE(22038), nullptr, uint32_t(0)); });
(void)({ Value t34170 = c2_18567->v; ({ const Value t34169 = ({ const Value t34168[] = {r_19160}; call(G.css2_1625, undefined, t34168, uint32_t(1)); }); set(t34170, NM(25), t34169, SITE(22039)); t34169; }); });
(void)({ const Value t34171[] = {Value(function(w2014, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18567), 0)}, 2))}; call(G.row_435, undefined, t34171, uint32_t(1)); });
(void)({ const Value t34172 = c2_18567->v; invoke(t34172, NM(159), SITE(22040), nullptr, uint32_t(0)); });
{ double e_19171 = 1.0;
for (; (e_19171 < 6.0); (e_19171 = (e_19171 + 1.0))) {
{
bool pen7_19172 = false;
{ double i_19173 = a3_19163;
for (; (i_19173 <= b_19164); (i_19173 = (i_19173 + 1.0))) {
{
double hh_19174 = ({ Value t34175 = element(B12_18726->v, i_19173); (num(t34175) - num(f2013(i_19173, B12_18726, Y_18725, RIM3_18729, cap5_19165, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156))); }); double d_19175 = ({ double t34178 = ({ double t34176 = ((e_19171 / 6.0) * 34.0); (t34176 * (less(z_19154, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_19154)) + 0.25))); }); (t34178 + (3.0 * num(({ const Value t34177[] = {get(world_18569, NM(106), SITE(22041)), Value((744.0 + e_19171)), Value(((i0_19156 + i_19173) / 6.0))}; call(G.noise_225, undefined, t34177, uint32_t(3)); })))); });
if (((d_19175 > (hh_19174 - 1.5)) || less(({ const Value t34179[] = {get(world_18569, NM(106), SITE(22042)), Value((750.0 + e_19171)), Value((((i0_19156 + i_19173) / 7.0) + (n3_19153 * 9.0)))}; call(G.noise_225, undefined, t34179, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_19172 = false);
continue;
}
}
if (pen7_19172) { (void)({ const Value t34180 = c2_18567->v; ({ const Value t34181[] = {add(x02_19158, Value(({ double t34182 = i_19173; (t34182 * num(SP_18668->v)); }))), add(f2013(i_19173, B12_18726, Y_18725, RIM3_18729, cap5_19165, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156), Value(d_19175))}; invoke(t34180, NM(165), SITE(22043), t34181, uint32_t(2)); }); });
 } else { (void)({ const Value t34183 = c2_18567->v; ({ const Value t34184[] = {add(x02_19158, Value(({ double t34185 = i_19173; (t34185 * num(SP_18668->v)); }))), add(f2013(i_19173, B12_18726, Y_18725, RIM3_18729, cap5_19165, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156), Value(d_19175))}; invoke(t34183, NM(166), SITE(22044), t34184, uint32_t(2)); }); });
 }
(void)(pen7_19172 = true);
}
} }
}
} }
{ double i_19176 = (a3_19163 + 1.0);
for (; (i_19176 < b_19164); (i_19176 = (i_19176 + 1.0))) {
if (less(({ const Value t34187[] = {get(world_18569, NM(106), SITE(22045)), Value(757.0), Value((i0_19156 + i_19176)), Value(n3_19153)}; call(G.hash_224, undefined, t34187, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_19177 = ({ Value t34188 = element(B12_18726->v, i_19176); (num(t34188) - num(f2013(i_19176, B12_18726, Y_18725, RIM3_18729, cap5_19165, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156))); });
(void)({ const Value t34189 = c2_18567->v; ({ const Value t34190[] = {add(x02_19158, Value(({ double t34191 = i_19176; (t34191 * num(SP_18668->v)); }))), add(f2013(i_19176, B12_18726, Y_18725, RIM3_18729, cap5_19165, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156), Value((hh_19177 * 0.1)))}; invoke(t34189, NM(166), SITE(22046), t34190, uint32_t(2)); }); });
(void)({ const Value t34192 = c2_18567->v; ({ const Value t34193[] = {add(add(x02_19158, Value(({ double t34194 = i_19176; (t34194 * num(SP_18668->v)); }))), Value(2.0)), ({ Value t34196 = f2013(i_19176, B12_18726, Y_18725, RIM3_18729, cap5_19165, RG_18581, ra_18619, rb_18620, world_18569, n3_19153, i0_19156); add(t34196, Value((hh_19177 * (0.3 + (0.5 * num(({ const Value t34195[] = {get(world_18569, NM(106), SITE(22047)), Value(758.0), Value((i0_19156 + i_19176))}; call(G.hash_224, undefined, t34195, uint32_t(3)); }))))))); })}; invoke(t34192, NM(165), SITE(22048), t34193, uint32_t(2)); }); });
}
}
} }
(void)({ Value t34200 = c2_18567->v; ({ const Value t34199 = ({ const Value t34197[] = {({ const Value t34198[] = {r_19160, G.BLACK7_1702, Value(0.55)}; call(G.mixc2_1626, undefined, t34198, uint32_t(3)); }), Value((0.5 * (1.0 - f2234(z_19154, st4_18570, here3_18595))))}; call(G.css2_1625, undefined, t34197, uint32_t(2)); }); set(t34200, NM(158), t34199, SITE(22049)); t34199; }); });
(void)({ const double t34201 = 0.8; set(c2_18567->v, NM(162), Value(t34201), SITE(22050)); t34201; });
(void)({ const Value t34202 = c2_18567->v; invoke(t34202, NM(163), SITE(22051), nullptr, uint32_t(0)); });
(void)({ const Value t34203 = c2_18567->v; invoke(t34203, NM(159), SITE(22052), nullptr, uint32_t(0)); });

{ double i_19179 = a3_19163;
for (; (i_19179 <= b_19164); (i_19179 = (i_19179 + 1.0))) {
(void)({ const Value t34205 = c2_18567->v; ({ const Value t34206[] = {add(x02_19158, Value(({ double t34207 = i_19179; (t34207 * num(SP_18668->v)); }))), Value(({ Value t34208 = element(B12_18726->v, i_19179); (num(t34208) - (f2015(i_19179, world_18569, n3_19153, i0_19156, time_18582, z_19154) * 1.5)); }))}; invoke(t34205, NM(165), SITE(22053), t34206, uint32_t(2)); }); });
} }
{ double i_19180 = b_19164;
for (; (i_19180 >= a3_19163); (i_19180 = (i_19180 - 1.0))) {
(void)({ const Value t34210 = c2_18567->v; ({ const Value t34211[] = {add(x02_19158, Value(({ double t34212 = i_19180; (t34212 * num(SP_18668->v)); }))), ({ Value t34213 = element(B12_18726->v, i_19180); add(t34213, Value((f2015(i_19180, world_18569, n3_19153, i0_19156, time_18582, z_19154) * 0.5))); })}; invoke(t34210, NM(165), SITE(22054), t34211, uint32_t(2)); }); });
} }
(void)({ const Value t34214 = c2_18567->v; invoke(t34214, NM(164), SITE(22055), nullptr, uint32_t(0)); });
(void)({ Value t34218 = c2_18567->v; ({ const Value t34217 = ({ const Value t34215[] = {({ const Value t34216[] = {get(L3_18624->v, NM(48), SITE(22056)), G.WHITE8_1699, Value((0.8 * num(get(L3_18624->v, NM(263), SITE(22057)))))}; call(G.mixc2_1626, undefined, t34216, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L3_18624->v, NM(263), SITE(22058))))))}; call(G.css2_1625, undefined, t34215, uint32_t(2)); }); set(t34218, NM(25), t34217, SITE(22059)); t34217; }); });
(void)({ const Value t34219 = c2_18567->v; invoke(t34219, NM(161), SITE(22060), nullptr, uint32_t(0)); });
return undefined;
}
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
// done2 56676
Value f2071(Box* c2_18567) { 
(void)({ const Value t35814 = c2_18567->v; invoke(t35814, NM(161), SITE(23000), nullptr, uint32_t(0)); });
(void)({ const Value t35815 = c2_18567->v; invoke(t35815, NM(163), SITE(23001), nullptr, uint32_t(0)); });
return undefined;
}
Value w2071(const Call& c) { (void)c; Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2071(c2_18567)); }
// function 57109
Value w2078(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_19563 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W8_19713 = num(c.fn->held_()[2]); const double m3_19562 = num(c.fn->held_()[3]); Box* y_19564 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T5_19714 = num(c.fn->held_()[5]);  const Value t35845 = listOf(c[0]); Value a2_19716 = element(t35845, 0.0); Value b_19717 = element(t35845, 1.0); Value j_19718 = c[1]; 
return ({ const Value t35846 = c2_18567->v; const Value t35847 = element(t35846, (truthy(j_19718) ? TX(102) : TX(103))); ({ const Value t35848[] = {({ Value t35849 = X_19563->v; add(t35849, Value((((num(a2_19716) * W8_19713) * 0.5) * m3_19562))); }), Value(({ Value t35850 = y_19564->v; (num(t35850) - ((num(b_19717) * T5_19714) * m3_19562)); }))}; call(t35847, t35846, t35848, uint32_t(2)); }); });
}
// shines 58495
Value f2186(Value q2_20439, Value T_2_20424, Box* L3_18624, Value z_20407, Box* airy2_18664, Value st4_18570, Box* here3_18595, double kin4_20411, Box* tone3_18666, Value o_20406, Box* ground5_18659) { Globals& G = *now_; 
Value b_20440 = f2182(q2_20439, L3_18624, z_20407, airy2_18664, st4_18570, here3_18595); Value l_20441 = listed({made(SHAPE(404), {Value(1.0), Value(0.0), Value(1.0), Value(0.85), ({ const Value t37882[] = {({ const Value t37883[] = {b_20440, f2182(f2181(TX(265), kin4_20411, tone3_18666, z_20407, L3_18624, o_20406, ground5_18659, airy2_18664, st4_18570, here3_18595), L3_18624, z_20407, airy2_18664, st4_18570, here3_18595), Value(0.55)}; call(G.mixc2_1626, undefined, t37883, uint32_t(3)); })}; call(G.css2_1625, undefined, t37882, uint32_t(1)); })})});
if (truthy(T_2_20424)) {
(void)({ const Value t37884 = l_20441; ({ const Value t37885[] = {made(SHAPE(405), {get(T_2_20424, NM(7), SITE(24248)), get(T_2_20424, NM(8), SITE(24249)), get(T_2_20424, NM(135), SITE(24250)), ({ const Value t37886[] = {({ const Value t37887[] = {b_20440, ({ const Value t37888[] = {get(T_2_20424, NM(128), SITE(24251))}; call(G.hex3_1624, undefined, t37888, uint32_t(1)); }), Value(0.55)}; call(G.mixc2_1626, undefined, t37887, uint32_t(3)); })}; call(G.css2_1625, undefined, t37886, uint32_t(1)); })})}; invoke(t37884, NM(2), SITE(24252), t37885, uint32_t(1)); }); });
}
return l_20441;
}
// part_ 55694
Value f2293(Value k2_20983, Value way3_20984, double u2_20974, double q2_20975) { Globals& G = *now_; 
double u_20985 = (u2_20974 + (num(k2_20983) * q2_20975)); double m3_20986 = Jround(u_20985);
return ({ const Value t38876[] = {Value(((less(way3_20984, Value(0.0), 1) ? ((u_20985 - m3_20986) + 0.5) : ((m3_20986 + 0.5) - u_20985)) / q2_20975)), Value(0.001), Value(1.0)}; call(G.clamp4_220, undefined, t38876, uint32_t(3)); });
}
// function 57726
Value w2310(const Call& c) { (void)c;   const Value RR__18786 = c.fn->held_()[0]; const Value st4_18570 = c.fn->held_()[1]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18568 = c.fn->held_()[10]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18569 = c.fn->held_()[12]; Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1870(f2238(st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, c2_18567, box10_18568, right_18602, world_18569, land_18585, s2_18590, v_18577, vel_18576, f3_18588, k_18587, dz_18580, PX_18603, PY_18604, H0_18597, yh_18600, bot_18601, X02_18701, X12_18702, L3_18624, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, time_18582, sky2_18606, lamps3_18637, lampK_18634, glare_18641, thick_18643, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, own8_18575, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, veh_18817, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, headlamp_18819, near13_18709, clearOf_18716, kit__18673), RR__18786);
}
// function 58525
Value w2319(const Call& c) { (void)c;   Box* ride5_18815 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_21124 = c.fn->held_()[1]; const Value laneZ3_18812 = c.fn->held_()[2]; const Value world_18569 = c.fn->held_()[3]; Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box10_18568 = c.fn->held_()[7]; Box* right_18602 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_18576 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_18819 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare_18641 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_18643 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own8_18575 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_18574 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_18817 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_18632 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_18631 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT8_18627 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st4_18570 = c.fn->held_()[28]; Box* keep4_18677 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big3_18670 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn5_18584 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_18609 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_18605 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along3_18778 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_18683 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land_18585 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_18577 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_18587 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_18601 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_18701 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_18702 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line8_18662 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_18661 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_18618 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_18595 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky2_18606 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps3_18637 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_18634 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_18642 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_18669 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_18613 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_18607 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_18615 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_18614 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_18616 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_18619 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_18620 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_18621 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_18581 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_18648 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len2_18586 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_18682 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_18691 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_18696 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_18697 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_18666 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across2_18737 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_18664 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_18656 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_18657 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_18659 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_18660 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_18667 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk3_18771 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18767 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_18775 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18773 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_18772 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_18770 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_18776 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_18777 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near13_18709 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_18716 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__18673 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye4_18596 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_18671 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_18571 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_18611 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_18572 = reinterpret_cast<Box*>(c.fn->held_()[91].b);   
return f2176(o_21124, f2317(o_21124, world_18569), undefined, world_18569, f3_18588, dz_18580, PX_18603, box10_18568, right_18602, PY_18604, vel_18576, headlamp_18819, glare_18641, thick_18643, c2_18567, L3_18624, time_18582, own8_18575, mo_18574, veh_18817, carX_18598, s2_18590, yh_18600, H0_18597, need3_18632, bore2_18631, SOFT8_18627, onGround_18630, st4_18570, keep4_18677, big3_18670, turn5_18584, sunX_18609, view10_18605, along3_18778, inTunnel_18683, land_18585, v_18577, k_18587, bot_18601, X02_18701, X12_18702, line8_18662, pale2_18661, white2_18618, here3_18595, here__18622, sky2_18606, lamps3_18637, lampK_18634, win3_18646, hour_18642, dew_18669, doy_18613, sunEl_18607, bare6_18615, autumn2_18614, snow2_18616, ra_18619, rb_18620, rt_18621, RG_18581, now4_18648, len2_18586, water5_18682, seaNow_18691, FARS2_18696, motor_18697, tone3_18666, across2_18737, airy2_18664, frost_18656, dry6_18657, ground5_18659, rock3_18660, smear_18667, ride5_18815, folk3_18771, lives_18767, herd_18775, animal_18773, stroll2_18772, looks_18770, dust2_18776, blinkOn_18777, near13_18709, clearOf_18716, kit__18673, eye4_18596, note2_18671, rests_18571, facing_18611, w_18572);
}
// Yb 64230
double f2489(Value b_22266, Value y_22247, Value m3_22248) { 
return (num(y_22247) - (num(b_22266) * num(m3_22248)));
}
// function 69126
Value w2566(const Call& c) { Globals& G = *now_; (void)c;   const Value X_22728 = c.fn->held_()[0]; const Value r_22726 = c.fn->held_()[1];  Value K3_22753 = c[0]; 
return ({ const Value t42430[] = {K3_22753, made(SHAPE(429), {X_22728}), Value(58.4), ({ Arr* t42431 = array(2); t42431->push(listed({Value((3.0 + (5.0 * num(({ const Value t42432[] = {Value(10.0)}; call(r_22726, undefined, t42432, uint32_t(1)); }))))), TX(1959), ({ Value t42434 = listed({TX(1960), TX(1961), TX(1962)}); element(t42434, double(i32((num(({ const Value t42433[] = {Value(11.0)}; call(r_22726, undefined, t42433, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})); spread(t42431, (less(({ const Value t42438[] = {Value(12.0)}; call(r_22726, undefined, t42438, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value((13.0 + (3.0 * num(({ const Value t42435[] = {Value(13.0)}; call(r_22726, undefined, t42435, uint32_t(1)); }))))), TX(1284), ({ Value t42437 = listed({TX(1963), TX(1964), TX(1965)}); element(t42437, double(i32((num(({ const Value t42436[] = {Value(14.0)}; call(r_22726, undefined, t42436, uint32_t(1)); })) * 3.0)) | i32(0.0))); })})}) : Value(array()))); Value{t42431}; })}; call(G.cars3_2085, undefined, t42430, uint32_t(4)); });
}
// sack2 72215
Value f2675(Value S37_23558, double x_23559, Value col_23560, double w_23561, double h4_23562) { if (missing(w_23561)) w_23561 = 0.62; if (missing(h4_23562)) h4_23562 = 0.62; 
const Value t44072 = S37_23558; needObject(t44072); Value P14_23563 = get(t44072, NM(633), SITE(28117)); Value mat5_23564 = get(t44072, NM(240), SITE(28118));
(void)({ const Value t44073 = P14_23563; ({ const Value t44074[] = {listed({listed({Value((x_23559 - (w_23561 * 0.42))), Value(0.0)}), listed({Value((x_23559 - (w_23561 / 2.0))), Value((h4_23562 * 0.5))}), listed({Value((x_23559 - (w_23561 * 0.46))), Value(h4_23562)}), listed({Value((x_23559 + (w_23561 * 0.46))), Value(h4_23562)}), listed({Value((x_23559 + (w_23561 / 2.0))), Value((h4_23562 * 0.5))}), listed({Value((x_23559 + (w_23561 * 0.42))), Value(0.0)})}), ({ const Value t44075[] = {listed({Value(214.0), Value(202.0), Value(172.0)})}; call(mat5_23564, undefined, t44075, uint32_t(1)); })}; invoke(t44073, NM(245), SITE(28119), t44074, uint32_t(2)); }); });
(void)({ const Value t44076 = P14_23563; ({ const Value t44077[] = {listed({listed({Value((x_23559 - (w_23561 * 0.5))), Value((h4_23562 - 0.03))}), listed({Value((x_23559 - (w_23561 * 0.46))), Value((h4_23562 + 0.09))}), listed({Value((x_23559 + (w_23561 * 0.46))), Value((h4_23562 + 0.09))}), listed({Value((x_23559 + (w_23561 * 0.5))), Value((h4_23562 - 0.03))})}), ({ const Value t44078[] = {listed({Value(228.0), Value(218.0), Value(192.0)})}; call(mat5_23564, undefined, t44078, uint32_t(1)); })}; invoke(t44076, NM(245), SITE(28120), t44077, uint32_t(2)); }); });
(void)f2672(S37_23558, x_23559, (h4_23562 + 0.07), (w_23561 * 0.84), 0.2, col_23560, 3.0, MISSING);
return undefined;
}
// plume 75482
Value f2780(Value K_24409) { Globals& G = *now_; 
const Value t45940 = K_24409; needObject(t45940); Value c2_24410 = get(t45940, NM(128), SITE(29215)); Value L3_24411 = get(t45940, NM(171), SITE(29216)); Value css12_24412 = get(t45940, NM(233), SITE(29217)); Value mixc16_24413 = get(t45940, NM(234), SITE(29218));
for (Walk t45941(({ const Value t45943[] = {get(get(K_24409, NM(119), SITE(29219)), NM(106), SITE(29220)), get(K_24409, NM(77), SITE(29221))}; call(G.cones_2319, undefined, t45943, uint32_t(2)); })); t45941.next();) { const Value t45942 = listOf(t45941.now()); Value cx_24414 = element(t45942, 0.0); Value H6_24415 = element(t45942, 1.0);
{
double on13_24416 = ({ Value t45948 = ({ const Value t45944 = get(K_24409, NM(119), SITE(29222)); ({ const Value t45945[] = {({ const Value t45946[] = {cx_24414, Value((num(get(K_24409, NM(77), SITE(29223))) - 9000.0)), add(get(K_24409, NM(77), SITE(29224)), Value(9000.0))}; call(G.clamp4_220, undefined, t45946, uint32_t(3)); }), Value(function(w2781, "", 1, {}, 2))}; invoke(t45944, NM(302), SITE(29225), t45945, uint32_t(2)); }); }); (num(t45948) * num(({ const Value t45947[] = {Value(std::fabs((num(cx_24414) - num(get(K_24409, NM(77), SITE(29226)))))), Value(13000.0), Value(9000.0)}; call(G.ease_223, undefined, t45947, uint32_t(3)); }))); }); Value x_24417 = ({ const Value t45949 = K_24409; ({ const Value t45950[] = {cx_24414, Value(G.PEAK2_2318)}; invoke(t45949, NM(296), SITE(29227), t45950, uint32_t(2)); }); }); double m3_24418 = ({ Value t45952 = get(K_24409, NM(181), SITE(29228)); (num(t45952) / num(({ double t45951 = G.PEAK2_2318; add(Value(t45951), get(K_24409, NM(285), SITE(29229))); }))); });
if ((((on13_24416 < 0.02) || less(x_24417, Value((num(get(get(K_24409, NM(82), SITE(29230)), NM(7), SITE(29231))) - 90.0)), 0)) || less(x_24417, add(get(K_24409, NM(300), SITE(29232)), Value(90.0)), 1))) {
continue;
}
Value y_24419 = ({ const Value t45953 = K_24409; ({ const Value t45954[] = {({ Value t45957 = ({ const Value t45955 = get(K_24409, NM(78), SITE(29233)); ({ const Value t45956[] = {cx_24414, Value(G.PEAK2_2318)}; invoke(t45955, NM(53), SITE(29234), t45956, uint32_t(2)); }); }); add(t45957, Value((num(H6_24415) * 0.03))); }), Value(G.PEAK2_2318)}; invoke(t45953, NM(297), SITE(29235), t45954, uint32_t(2)); }); }); double T4_24420 = (num(get(K_24409, NM(123), SITE(29236))) * 0.011); double burst_24421 = Jmod(num(({ Value t45959 = get(K_24409, NM(123), SITE(29237)); add(t45959, Value((977.0 * num(({ const Value t45958[] = {get(get(K_24409, NM(119), SITE(29238)), NM(106), SITE(29239)), Value(2305.0)}; call(G.hash_224, undefined, t45958, uint32_t(2)); }))))); })), 260.0); double k_24422 = ((burst_24421 < 26.0) ? std::sin(((burst_24421 / 26.0) * M_PI)) : 0.0);
{ double i_24424 = 0.0;
for (; (i_24424 < 17.0); (i_24424 = (i_24424 + 1.0))) {
{
double u_24425 = Jmod(((i_24424 / 17.0) + T4_24420), 1.0); double w_24426 = (2.0 * num(({ const Value t45961[] = {get(get(K_24409, NM(119), SITE(29240)), NM(106), SITE(29241)), Value(2302.0), Value(((u_24425 * 3.0) + (i_24424 * 0.7)))}; call(G.noise_225, undefined, t45961, uint32_t(3)); }))); double X_24427 = (((90.0 * w_24426) + ((1500.0 * u_24425) * u_24425)) * m3_24418); double Y_24428 = ((90.0 + ((1150.0 * Jpow(u_24425, 0.8)) * (1.0 + (0.3 * k_24422)))) * m3_24418); double R3_24429 = (((120.0 + (430.0 * u_24425)) * m3_24418) * (1.0 + (0.25 * k_24422)));
(void)({ Value t45966 = add(x_24417, Value(X_24427)); double t45967 = (num(y_24419) - Y_24428); Value t45968 = ({ const Value t45962[] = {({ const Value t45963[] = {get(L3_24411, NM(274), SITE(29242)), G.WHITE13_2305, Value((0.5 * num(get(L3_24411, NM(263), SITE(29243)))))}; call(mixc16_24413, undefined, t45963, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_24422) * (1.0 - u_24425))))}; call(mixc16_24413, undefined, t45962, uint32_t(3)); }); double t45969 = ({ double t45965 = (((on13_24416 * 0.8) * (1.0 - u_24425)) * num(({ const Value t45964[] = {Value(u_24425), Value(0.0), Value(0.06)}; call(G.ease_223, undefined, t45964, uint32_t(3)); }))); (t45965 * ((0.5 + (0.5 * num(get(L3_24411, NM(263), SITE(29244))))) + (0.4 * k_24422))); }); f66(c2_24410, t45966, Value(t45967), R3_24429, t45968, Value(t45969), Value(i_24424)); });
}
} }
if (less(get(L3_24411, NM(203), SITE(29245)), Value(0.01), 1)) {
{
(void)({ const Value t45970[] = {K_24409, x_24417, Value((num(y_24419) - (90.0 * m3_24418))), Value(((520.0 + (500.0 * k_24422)) * m3_24418)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t45971 = (on13_24416 * num(get(L3_24411, NM(203), SITE(29246)))); (t45971 * ((0.55 + (0.12 * std::sin((num(get(K_24409, NM(123), SITE(29247))) * 0.9)))) + (0.3 * k_24422))); }))}; call(G.glow2_2239, undefined, t45970, uint32_t(6)); });
if ((k_24422 > 0.02)) {
{
(void)({ const Value t45972 = c2_24410; invoke(t45972, NM(159), SITE(29248), nullptr, uint32_t(0)); });
{ double i_24430 = 0.0;
for (; (i_24430 < 18.0); (i_24430 = (i_24430 + 1.0))) {
{
const Value t45975 = listOf(({ Value t45974 = get(K_24409, NM(123), SITE(29249)); f59(t45974, Value(0.16), Value(i_24430), Value(23.0)); })); Value u_24431 = element(t45975, 0.0); Value r_24432 = element(t45975, 1.0); double a2_24433 = ((num(({ const Value t45976[] = {Value(1.0)}; call(r_24432, undefined, t45976, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_24434 = add(x_24417, Value((((a2_24433 * 520.0) * num(u_24431)) * m3_24418))); double py2_24435 = (num(y_24419) - ({ double t45979 = (({ double t45977 = (900.0 * num(u_24431)); (t45977 - ((1050.0 * num(u_24431)) * num(u_24431))); }) * m3_24418); (t45979 * (0.6 + (0.6 * num(({ const Value t45978[] = {Value(2.0)}; call(r_24432, undefined, t45978, uint32_t(1)); }))))); }));
(void)({ const Value t45980 = c2_24410; ({ const Value t45981[] = {px3_24434, Value(py2_24435), Value(1.3), Value(1.3)}; invoke(t45980, NM(214), SITE(29250), t45981, uint32_t(4)); }); });
}
} }
(void)({ const Value t45983 = ({ const Value t45982[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_24416 * k_24422) * num(get(L3_24411, NM(203), SITE(29251)))))}; call(css12_24412, undefined, t45982, uint32_t(2)); }); set(c2_24410, NM(25), t45983, SITE(29252)); t45983; });
(void)({ const Value t45984 = c2_24410; invoke(t45984, NM(161), SITE(29253), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 77538
Value w2861(const Call& c) { (void)c;   const Value w_25172 = c.fn->held_()[0];  Value __25189 = c[0]; Value e_25190 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_25190) * (num(w_25172) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_25190) * (num(w_25172) - 0.6)) / 11.0))), Value(4.6)})});
}
// over13 81838
Value f2909(Value K_25696, Value n3_25697, Value z_25698, Value i0_25699, Value N8_25700, Value x02_25701, Value dx_25702, Value SP_25703, Value Y_25704) { Globals& G = *now_; 
if (truthy(({ const Value t48549[] = {K_25696, TX(199)}; call(G.either_2500, undefined, t48549, uint32_t(2)); }))) {
{
if (equal(z_25698, Value(3600.0))) {
(void)f2887(K_25696);
}
if (truthy(({ const Value t48553 = ({ const Value t48552 = ({ const Value t48550[] = {K_25696, TX(2043)}; call(G.either_2500, undefined, t48550, uint32_t(2)); }); truthy(t48552) ? t48552 : ({ const Value t48551[] = {K_25696, TX(2044)}; call(G.either_2500, undefined, t48551, uint32_t(2)); }); }); !truthy(t48553) ? t48553 : element(G.WALL2_2502, z_25698); }))) {
(void)f2889(K_25696, n3_25697, z_25698, i0_25699, N8_25700, x02_25701, dx_25702, SP_25703, Y_25704);
}
if (truthy(({ const bool t48557 = (equal(z_25698, Value(95.0)) || equal(z_25698, Value(68.0))); !t48557 ? Value(t48557) : ({ const Value t48556 = get(({ Value t48554 = get(K_25696, NM(372), SITE(30685)); element(t48554, get(K_25696, NM(373), SITE(30686))); }), NM(1292), SITE(30687)); truthy(t48556) ? t48556 : get(({ Value t48555 = get(K_25696, NM(372), SITE(30688)); element(t48555, get(K_25696, NM(375), SITE(30689))); }), NM(1292), SITE(30690)); }); }))) {
(void)f2748(K_25696, z_25698, i0_25699, N8_25700, x02_25701, dx_25702, SP_25703, Y_25704, G.SAND2_2473);
}
if (truthy(({ const bool t48559 = equal(z_25698, Value(95.0)); !t48559 ? Value(t48559) : ({ const Value t48558[] = {K_25696, TX(2043)}; call(G.either_2500, undefined, t48558, uint32_t(2)); }); }))) {
(void)f2894(K_25696);
}
}
}
if (truthy(({ const bool t48563 = (equal(z_25698, Value(3600.0)) || equal(z_25698, Value(7500.0))); !t48563 ? Value(t48563) : ({ const Value t48562 = ({ const Value t48560[] = {K_25696, TX(1989)}; call(G.either_2500, undefined, t48560, uint32_t(2)); }); truthy(t48562) ? t48562 : ({ const Value t48561[] = {K_25696, TX(52)}; call(G.either_2500, undefined, t48561, uint32_t(2)); }); }); }))) {
(void)f2891(K_25696, n3_25697, z_25698, i0_25699, N8_25700, x02_25701, dx_25702, SP_25703, Y_25704);
}
if (truthy(({ const Value t48564[] = {K_25696, TX(2046)}; call(G.either_2500, undefined, t48564, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2503, z_25698))) {
(void)f2902(K_25696, n3_25697, z_25698, i0_25699, N8_25700, x02_25701, dx_25702, SP_25703, Y_25704);
}
if (truthy(element(G.POOLS_2505, z_25698))) {
(void)f2904(K_25696, n3_25697, z_25698, i0_25699, N8_25700, dx_25702);
}
if (truthy(element(G.BLADES_2504, z_25698))) {
(void)f2906(K_25696, n3_25697, z_25698, i0_25699, N8_25700, x02_25701, dx_25702, SP_25703, Y_25704);
}
if (equal(z_25698, Value(68.0))) {
(void)f2897(K_25696);
}
}
}
if (truthy(({ const Value t48566 = ({ const Value t48565[] = {K_25696, TX(2047)}; call(G.either_2500, undefined, t48565, uint32_t(2)); }); !truthy(t48566) ? t48566 : element(G.ROWS_2_2506, z_25698); }))) {
(void)f2907(K_25696, n3_25697, z_25698, i0_25699, N8_25700, x02_25701, dx_25702, SP_25703, Y_25704);
}
return undefined;
}
Value w2909(const Call& c) { (void)c;  return Value(f2909(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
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
// function 89554
Value w3122(const Call& c) { (void)c;   const double end_27251 = num(c.fn->held_()[0]);  Value p_27254 = c[0]; 
return listed({Value((num(element(p_27254, 0.0)) * end_27251)), element(p_27254, 1.0)});
}
// function 90221
Value w3186(const Call& c) { (void)c;   const Value PX_27690 = c.fn->held_()[0]; const double TZ2_27698 = num(c.fn->held_()[1]); const Value PY_27691 = c.fn->held_()[2];  const Value t53440 = listOf(c[0]); Value X_27712 = element(t53440, 0.0); Value H6_27713 = element(t53440, 1.0); 
return listed({({ const Value t53441[] = {X_27712, Value(TZ2_27698)}; call(PX_27690, undefined, t53441, uint32_t(2)); }), ({ const Value t53442[] = {H6_27713, Value(TZ2_27698)}; call(PY_27691, undefined, t53442, uint32_t(2)); })});
}
// function 90250
Value w3192(const Call& c) { (void)c;   const double X_27737 = num(c.fn->held_()[0]);  Value h4_27738 = c[0]; 
return Value(((X_27737 > (num(get(h4_27738, NM(95), SITE(33602))) - 1.0)) && less(Value(X_27737), add(get(h4_27738, NM(96), SITE(33603)), Value(1.0)), 0)));
}
// sill2 91506
Value f3282(Value K_28433, Value q2_28434, Value X_28435) { Globals& G = *now_; 
const Value t54914 = ({ const Value t54913[] = {K_28433, X_28435}; call(G.quadOf_2831, undefined, t54913, uint32_t(2)); }); needObject(t54914); Value quad2_28436 = get(t54914, NM(1625), SITE(34501));
(void)({ const Value t54915[] = {G.Z0_2803, Value((num(G.Z1_2804) - 0.3)), Value(0.0), Value(0.0), TX(1443), Value(0.0), Value(0.0), Value(0.0)}; call(quad2_28436, undefined, t54915, uint32_t(8)); });
const Value t54916 = K_28433; needObject(t54916); Value c2_28437 = get(t54916, NM(128), SITE(34502)); const Value t54918 = ({ const Value t54917[] = {K_28433, X_28435}; call(G.quadOf_2831, undefined, t54917, uint32_t(2)); }); needObject(t54918); Value p_28438 = get(t54918, NM(221), SITE(34503));
(void)({ double t54921 = (num(G.Z0_2803) - 0.1); Value t54922 = G.Z1_2804; f3283(Value(t54921), t54922, (-0.9), 0.9, ({ const Value t54919[] = {K_28433, listed({Value(150.0), Value(156.0), Value(160.0)}), Value((0.75 * num(({ const Value t54920[] = {K_28433}; call(G.soft5_2812, undefined, t54920, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54919, uint32_t(3)); }), c2_28437, p_28438); });
(void)({ double t54924 = (num(G.Z0_2803) - 0.1); Value t54925 = G.Z1_2804; double t54926 = ((-G.T2_2832) - 0.06); double t54927 = (G.T2_2832 + 0.06); f3283(Value(t54924), t54925, t54926, t54927, ({ const Value t54923[] = {K_28433, listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.9)}; call(G.lit4_2813, undefined, t54923, uint32_t(3)); }), c2_28437, p_28438); });
{ Value z_28445 = G.Z0_2803;
for (; ({ Value t54929 = z_28445; less(t54929, Value((num(G.Z1_2804) - 0.6)), 0); }); (void)(z_28445 = add(z_28445, Value(1.2)))) {
{
(void)({ Value t54932 = z_28445; Value t54933 = add(z_28445, Value(0.6)); f3283(t54932, t54933, (-0.9), (-0.5), ({ const Value t54930[] = {K_28433, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t54931[] = {K_28433}; call(G.soft5_2812, undefined, t54931, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54930, uint32_t(3)); }), c2_28437, p_28438); });
(void)({ Value t54937 = add(z_28445, Value(0.6)); double t54938 = ({ Value t54934 = G.Z1_2804; Jmin(num(t54934), num(add(z_28445, Value(1.2)))); }); f3283(t54937, Value(t54938), 0.5, 0.9, ({ const Value t54935[] = {K_28433, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.85 * num(({ const Value t54936[] = {K_28433}; call(G.soft5_2812, undefined, t54936, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t54935, uint32_t(3)); }), c2_28437, p_28438); });
}
} }
(void)({ q2_28434; undefined; });
return undefined;
}
// stands 91623
Value f3293(Value K_28518, Value w_28519) { Globals& G = *now_; 
double m3_28520 = ({ Value t55129 = get(K_28518, NM(181), SITE(34597)); (num(t55129) / num(({ Value t55128 = get(w_28519, NM(108), SITE(34598)); add(t55128, get(K_28518, NM(285), SITE(34599))); }))); }); Value x_28521 = ({ const Value t55130 = K_28518; ({ const Value t55131[] = {get(w_28519, NM(83), SITE(34600)), get(w_28519, NM(108), SITE(34601))}; invoke(t55130, NM(296), SITE(34602), t55131, uint32_t(2)); }); });
if ((less(x_28521, Value((num(get(get(K_28518, NM(82), SITE(34603)), NM(7), SITE(34604))) - 20.0)), 0) || less(x_28521, add(get(K_28518, NM(300), SITE(34605)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_28519, NM(641), SITE(34606)))) {
(void)({ Value t55138 = ({ const Value t55132 = K_28518; ({ const Value t55133[] = {add(({ const Value t55134 = get(K_28518, NM(119), SITE(34607)); ({ const Value t55135[] = {get(w_28519, NM(83), SITE(34608))}; invoke(t55134, NM(40), SITE(34609), t55135, uint32_t(1)); }); }), Value(0.22)), get(w_28519, NM(108), SITE(34610))}; invoke(t55132, NM(297), SITE(34611), t55133, uint32_t(2)); }); }); f3321(K_28518, x_28521, t55138, m3_28520, made(SHAPE(508), {get(w_28519, NM(49), SITE(34612)), get(w_28519, NM(114), SITE(34613)), get(w_28519, NM(113), SITE(34614)), ({ const Value t55136 = K_28518; ({ const Value t55137[] = {G.BLACK17_2808, Value(0.55)}; invoke(t55136, NM(233), SITE(34615), t55137, uint32_t(2)); }); }), Value(function(w3294, "tone", 1, {K_28518}, 2))})); });
} else {
(void)({ Value t55140 = get(w_28519, NM(83), SITE(34616)); Value t55141 = get(w_28519, NM(108), SITE(34617)); f3068(K_28518, t55140, t55141, ({ Obj* t55139 = object(7); copyInto(t55139, f3065(get(w_28519, NM(49), SITE(34618)))); copyInto(t55139, (truthy(get(w_28519, NM(1626), SITE(34619))) ? made(SHAPE(509), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t55139, (truthy(get(w_28519, NM(550), SITE(34620))) ? made(SHAPE(510), {Value(4.0), TX(2190), TX(1330)}) : Value(0.0))); t55139->put(NM(114), get(w_28519, NM(114), SITE(34621))); t55139->put(NM(113), get(w_28519, NM(113), SITE(34622))); t55139->put(NM(49), Value(Jmod(num(get(w_28519, NM(49), SITE(34623))), 97.0))); t55139->put(NM(1055), Value(0.8)); Value{t55139}; }), 0.22); });
}
return undefined;
}
// paint 91677
Value w3298(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28567 = c.fn->held_()[0]; const double sd_28569 = num(c.fn->held_()[1]); const Value q2_28559 = c.fn->held_()[2]; Box* i_28561 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B12_28570 = c[0]; 
(void)({ const Value t55227 = G.PANEL_2824; const Value t55228 = element(t55227, k_28567); ({ const Value t55229[] = {B12_28570, Value(12.0), Value(G.H3_2805), Value(sd_28569)}; call(t55228, t55227, t55229, uint32_t(4)); }); });
if ((equal(k_28567, TX(2187)) || equal(k_28567, TX(2186)))) {
(void)({ const Value t55230[] = {B12_28570, Value(function(w3299, "", 1, {q2_28559, Value(reinterpret_cast<uint64_t>(i_28561), 0), k_28567}, 2))}; call(G.onto3_2834, undefined, t55230, uint32_t(2)); });
}
return undefined;
}
// function 91679
Value w3299(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_28559 = c.fn->held_()[0]; Box* i_28561 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_28567 = c.fn->held_()[2];  Value c2_28571 = c[0]; 
return ({ Value t55232 = ({ const Value t55231[] = {c2_28571, null}; call(G.FAKE_2833, undefined, t55231, uint32_t(2)); }); Value t55233 = made(SHAPE(512), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t55234 = i_28561->v; f3266(t55232, q2_28559, t55233, t55234, k_28567, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE19_2807); });
}
// function 93556
Value w3368(const Call& c) { (void)c;   const double i_29051 = num(c.fn->held_()[0]); const Value K_29047 = c.fn->held_()[1];  Value q2_29066 = c[0]; 
return Value((!equal(q2_29066, Value(f3366((i_29051 - 1.0), K_29047))) && !equal(q2_29066, Value(f3366((i_29051 + 1.0), K_29047)))));
}
// function 95194
Value w3445(const Call& c) { (void)c;   const Value a2_29715 = c.fn->held_()[0]; const double w_29716 = num(c.fn->held_()[1]);  Value __29730 = c[0]; Value e_29731 = c[1]; 
return listed({listed({a2_29715, Value((0.3 + (num(e_29731) * 0.34)))}), listed({add(a2_29715, Value(w_29716)), Value((0.3 + (num(e_29731) * 0.34)))})});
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
// zn 95590
double f3494(Value X_30024, double Zn_29986, double H6_29988, Value a0_30011, Value b0_30012) { Globals& G = *now_; 
return (Zn_29986 + (5.5 * (1.0 - num(({ const Value t58587[] = {Value(f3493(X_30024, H6_29988, a0_30011, b0_30012)), Value(1.0), Value(9.0)}; call(G.ease_223, undefined, t58587, uint32_t(3)); })))));
}
Value w3494(const Call& c) { (void)c; const double Zn_29986 = num(c.fn->held_()[0]); const double H6_29988 = num(c.fn->held_()[1]); const Value a0_30011 = c.fn->held_()[2]; const Value b0_30012 = c.fn->held_()[3]; return Value(f3494(c[0], Zn_29986, H6_29988, a0_30011, b0_30012)); }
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
// function 96530
Value w3577(const Call& c) { (void)c;     Value __30598 = c[0]; Value e_30599 = c[1]; 
return listed({listed({Value(((-15.0) + (num(e_30599) * 3.0))), Value(0.5)}), listed({Value(((-15.0) + (num(e_30599) * 3.0))), Value(9.5)})});
}
// function 100928
Value w3656(const Call& c) { (void)c;     Value q2_31295 = c[0]; 
return ({ const Value t61919 = get(q2_31295, NM(1555), SITE(38181)); truthy(t61919) ? t61919 : Value(0.0); });
}
// function 101921
Value w3728(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31867 = c.fn->held_()[0]; const double t2_31868 = num(c.fn->held_()[1]);  Value z2_31869 = c[0]; Value j2_31870 = c[1]; 
return ({ const Value t62780[] = {z2_31869, element(r4_31867, j2_31870), Value(t2_31868)}; call(G.mix3_221, undefined, t62780, uint32_t(3)); });
}
// function 102085
Value w3751(const Call& c) { (void)c;     Value u_32062 = c[0]; 
return u_32062;
}
// function 102323
Value w3775(const Call& c) { (void)c;   const Value side7_32290 = c.fn->held_()[0]; const double k_32294 = num(c.fn->held_()[1]);  Value t_32295 = c[0]; 
return Value((num(side7_32290) * num(add((less(side7_32290, Value(0.0), 0) ? get(t_32295, NM(1664), SITE(38922)) : get(t_32295, NM(1677), SITE(38923))), Value(k_32294)))));
}
// P14 102401
Value f3792(Value t_32410, double h4_32411, Value out10_32370) { 
return listed({get(t_32410, NM(7), SITE(39012)), Value((h4_32411 - num(get(out10_32370, NM(8), SITE(39013))))), get(t_32410, NM(108), SITE(39014))});
}
// t 105068
Value f3889(Value x_33074, Value q2_33064) { 
double u_33075 = ({ double t64513 = (num(x_33074) - num(get(q2_33064, NM(221), SITE(39389)))); (t64513 / ({ Value t64512 = get(q2_33064, NM(126), SITE(39390)); (num(t64512) - num(get(q2_33064, NM(221), SITE(39391)))); })); });
return ({ Value t64515 = get(q2_33064, NM(1294), SITE(39392)); add(t64515, Value((({ Value t64514 = get(q2_33064, NM(1298), SITE(39393)); (num(t64514) - num(get(q2_33064, NM(1294), SITE(39394)))); }) * u_33075))); });
}
// r4 107733
Value f4020(double k_33902, Value s2_33579, Value sx_33892) { Globals& G = *now_; 
return ({ const Value t66183[] = {add(get(s2_33579, NM(115), SITE(40801)), Value(k_33902)), Value(({ double t66184 = Jround((num(get(s2_33579, NM(4), SITE(40802))) * 9.0)); (t66184 + (less(sx_33892, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(G.hash_224, undefined, t66183, uint32_t(2)); });
}
// function 107750
Value w4022(const Call& c) { (void)c;   Box* B12_33591 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33917 = c[0]; Value y_33918 = c[1]; Value b2_33919 = c[2]; 
return listed({Value((num(b2_33919) - num(B12_33591->v))), Value((num(y_33918) * 1.3))});
}
// col 108168
Value f4084(Value x_34295, Value cols_34284, Value sc_34274, Value M7_34283, Value sg_34282, Value out10_34276) { 
double k_34296 = Jround((num(x_34295) * 50.0));
Value p_34297 = ({ const Value t66733 = cols_34284; ({ const Value t66734[] = {Value(k_34296)}; invoke(t66733, NM(176), SITE(41276), t66734, uint32_t(1)); }); });
if (!truthy(p_34297)) {
(void)({ const Value t66735 = cols_34284; ({ const Value t66736[] = {Value(k_34296), (p_34297 = ({ const Value t66737 = sc_34274; ({ const Value t66738[] = {Value((num(M7_34283) - (num(sg_34282) * num(x_34295)))), out10_34276}; invoke(t66737, NM(173), SITE(41277), t66738, uint32_t(2)); }); }))}; invoke(t66735, NM(179), SITE(41278), t66736, uint32_t(2)); }); });
}
return p_34297;
}
// up6 108206
Value f4089(Value s2_34317, Value lots_34288, Value drawn2_34280, Value ground5_34279, Value off3_34278, Value sg_34282, Value M7_34283, Value cols_34284, Value sc_34274, Value out10_34276) { 
Value u_34318 = s2_34317;
while (truthy(get(u_34318, NM(1290), SITE(41298)))) {
(void)(u_34318 = get(u_34318, NM(1290), SITE(41299)));
}
return f4087(Value((num(({ Value t66764 = get(u_34318, NM(222), SITE(41300)); add(t66764, get(u_34318, NM(223), SITE(41301))); })) / 2.0)), lots_34288, drawn2_34280, ground5_34279, off3_34278, sg_34282, M7_34283, cols_34284, sc_34274, out10_34276);
}
// lamps 108380
double f4113(Value x_34454, double X_34455, Value Y_34456, Value H6_34457, Value q2_34458) { Globals& G = *now_; 
double W8_34459 = Jround((num(H6_34457) * 0.37)); double s2_34460 = (num(H6_34457) / 7.3); double r_34461 = (s2_34460 * 0.36); Value a2_34462 = ({ const Value t66933 = get(q2_34458, NM(575), SITE(41459)); truthy(t66933) ? t66933 : Value(0.0); }); double cx_34464 = (X_34455 + (W8_34459 / 2.0)); double d_34465 = (W8_34459 * 0.235); Value on13_34466 = TX(2421); Value M7_34467 = get(q2_34458, NM(1734), SITE(41460)); Value T4_34468 = get(q2_34458, NM(1735), SITE(41461));
(void)({ const Value t66934 = TX(2422); set(x_34454, NM(25), t66934, SITE(41462)); t66934; });
(void)({ const Value t66935 = TX(2423); set(x_34454, NM(158), t66935, SITE(41463)); t66935; });
(void)({ const double t66936 = 1.0; set(x_34454, NM(162), Value(t66936), SITE(41464)); t66936; });
(void)({ const Value t66937 = x_34454; invoke(t66937, NM(159), SITE(41465), nullptr, uint32_t(0)); });
(void)({ const Value t66938 = x_34454; ({ const Value t66939[] = {Value((X_34455 + 0.5)), add(Y_34456, Value(0.5)), Value(W8_34459), H6_34457, Value(5.0)}; invoke(t66938, NM(1507), SITE(41466), t66939, uint32_t(5)); }); });
(void)({ const Value t66940 = x_34454; invoke(t66940, NM(161), SITE(41467), nullptr, uint32_t(0)); });
(void)({ const Value t66941 = x_34454; invoke(t66941, NM(163), SITE(41468), nullptr, uint32_t(0)); });
(void)({ const Value t66942 = TX(2424); set(x_34454, NM(25), t66942, SITE(41469)); t66942; });
(void)({ const Value t66943 = x_34454; ({ const Value t66944[] = {Value((cx_34464 - 0.5)), add(Y_34456, Value(6.0)), Value(1.0), Value((num(H6_34457) - 12.0))}; invoke(t66943, NM(44), SITE(41470), t66944, uint32_t(4)); }); });

for (Walk t66945(listed({listed({Value((-d_34465)), T4_34468}), listed({Value(d_34465), M7_34467})})); t66945.next();) { const Value t66946 = listOf(t66945.now()); Value e_34477 = element(t66946, 0.0); Value l_34478 = element(t66946, 1.0);
{
(void)({ Value t66950 = add(Value(cx_34464), e_34477); Value t66951 = f4114(Value(0.0), Y_34456, s2_34460); f4115(t66950, t66951, Value(!!truthy(({ Value t66948; t66948 = ({ const Value t66949 = l_34478; if (t66949.none()) goto L66947; get(t66949, NM(1736), SITE(41471)); }); L66947: t66948; }))), on13_34466, 0.86, x_34454, r_34461); });
(void)({ Value t66955 = add(Value(cx_34464), e_34477); Value t66956 = f4114(Value(1.0), Y_34456, s2_34460); f4115(t66955, t66956, Value(!!truthy(({ Value t66953; t66953 = ({ const Value t66954 = l_34478; if (t66954.none()) goto L66952; get(t66954, NM(1492), SITE(41472)); }); L66952: t66953; }))), on13_34466, 0.86, x_34454, r_34461); });
{ double i_34479 = 0.0;
for (; (i_34479 < 3.0); (i_34479 = (i_34479 + 1.0))) {
(void)({ Value t66960 = add(Value(cx_34464), e_34477); Value t66961 = f4114(Value((i_34479 + 2.0)), Y_34456, s2_34460); Value t66962 = ({ const Value t66959 = ({ const bool t66958 = less(e_34477, Value(0.0), 1); t66958 ? Value(t66958) : T4_34468; }); !truthy(t66959) ? t66959 : Value((truthy(get(q2_34458, NM(1737), SITE(41473))) ? equal(a2_34462, Value(3.0)) : equal(a2_34462, Value((i_34479 + 1.0))))); }); f4115(t66960, t66961, t66962, get(G.C_30, NM(36), SITE(41474)), MISSING, x_34454, r_34461); });
} }
(void)({ Value t66963 = add(Value(cx_34464), e_34477); Value t66964 = f4114(Value(5.0), Y_34456, s2_34460); f4115(t66963, t66964, Value((less(a2_34462, Value(4.0), 3) && (less(e_34477, Value(0.0), 0) ? !!truthy(T4_34468) : !truthy(get(M7_34467, NM(479), SITE(41475)))))), TX(2425), MISSING, x_34454, r_34461); });
(void)({ Value t66968 = add(Value(cx_34464), e_34477); Value t66969 = f4114(Value(6.0), Y_34456, s2_34460); bool t66970 = !!truthy(({ Value t66966; t66966 = ({ const Value t66967 = l_34478; if (t66967.none()) goto L66965; get(t66967, NM(479), SITE(41476)); }); L66965: t66966; })); f4115(t66968, t66969, Value(t66970), get(G.C_30, NM(1097), SITE(41477)), MISSING, x_34454, r_34461); });
}
}
if (truthy(get(q2_34458, NM(387), SITE(41478)))) {
{
(void)({ const Value t66971 = TX(9); set(x_34454, NM(28), t66971, SITE(41479)); t66971; });
(void)({ const Value t66972 = TX(2426); set(x_34454, NM(1738), t66972, SITE(41480)); t66972; });

(void)({ const Value t66974 = ({ const Value t66973[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t66973, uint32_t(2)); }); set(x_34454, NM(24), t66974, SITE(41481)); t66974; });
(void)f4116(0.0, 2.0, get(({ const Value t66975 = x_34454; ({ const Value t66976[] = {TX(2427)}; invoke(t66975, NM(26), SITE(41482), t66976, uint32_t(1)); }); }), NM(27), SITE(41483)), x_34454, X_34455, s2_34460, Y_34456);
if (truthy(get(M7_34467, NM(479), SITE(41484)))) {
(void)f4116(6.0, 1.0, get(({ const Value t66977 = x_34454; ({ const Value t66978[] = {TX(2428)}; invoke(t66977, NM(26), SITE(41485), t66978, uint32_t(1)); }); }), NM(27), SITE(41486)), x_34454, X_34455, s2_34460, Y_34456);
}
for (Walk t66979(({ Arr* t66981 = array(3); t66981->push(listed({Value(0.0), TX(2427), get(M7_34467, NM(1736), SITE(41487))})); t66981->push(listed({Value(1.0), TX(2429), get(M7_34467, NM(1492), SITE(41488))})); spread(t66981, (truthy(get(M7_34467, NM(479), SITE(41489))) ? listed({listed({Value(6.0), TX(2428), Value(1.0)})}) : Value(array()))); Value{t66981}; })); t66979.next();) { const Value t66980 = listOf(t66979.now()); Value i_34484 = element(t66980, 0.0); Value s22_34485 = element(t66980, 1.0); Value lit6_34486 = element(t66980, 2.0);
{
(void)({ const Value t66983 = ({ const Value t66982[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t66982, uint32_t(2)); }); set(x_34454, NM(24), t66983, SITE(41490)); t66983; });
(void)({ const double t66984 = 3.0; set(x_34454, NM(162), Value(t66984), SITE(41491)); t66984; });
(void)({ const Value t66985 = TX(82); set(x_34454, NM(156), t66985, SITE(41492)); t66985; });
(void)({ const Value t66986 = TX(2430); set(x_34454, NM(158), t66986, SITE(41493)); t66986; });
(void)({ const Value t66987 = x_34454; ({ const Value t66988[] = {s22_34485, Value((X_34455 - 7.0)), f4114(i_34484, Y_34456, s2_34460)}; invoke(t66987, NM(1739), SITE(41494), t66988, uint32_t(3)); }); });
(void)({ const Value t66989 = (equal(i_34484, Value(6.0)) ? get(G.C_30, NM(1097), SITE(41495)) : (truthy(lit6_34486) ? TX(2421) : get(G.C_30, NM(857), SITE(41496)))); set(x_34454, NM(25), t66989, SITE(41497)); t66989; });
(void)({ const Value t66990 = x_34454; ({ const Value t66991[] = {s22_34485, Value((X_34455 - 7.0)), f4114(i_34484, Y_34456, s2_34460)}; invoke(t66990, NM(29), SITE(41498), t66991, uint32_t(3)); }); });
}
}
(void)({ const Value t66992 = TX(12); set(x_34454, NM(28), t66992, SITE(41499)); t66992; });
(void)({ const Value t66993 = TX(2431); set(x_34454, NM(1738), t66993, SITE(41500)); t66993; });
}
}
return W8_34459;
}
// P14 108994
Value f4136(double a2_34625, double b_34626, double h0_34627, double h1_34628, Value c2_34629, double z_34630, Value K_34612, Value x_34622, Value e_34623) { if (missing(z_34630)) z_34630 = 0.0; 
return ({ const Value t67390 = K_34612; ({ const Value t67391[] = {add(x_34622, Value(a2_34625)), add(x_34622, Value(b_34626)), Value(h0_34627), Value(h1_34628), Value((num(e_34623) - z_34630)), c2_34629}; invoke(t67390, NM(341), SITE(41764), t67391, uint32_t(6)); }); });
}
// indoors 109487
Value f4169(Value S37_34771, Value E2_34769, double a2_34758, Value b_34759, Value L3_34754, Value out10_34755, Value cache2_34760, Value sc_34753, Value S03_34757) { Globals& G = *now_; 
Value R3_34781 = get(S37_34771, NM(249), SITE(42059)); Value y12_34782 = add(E2_34769, Value(12.0)); double y02_34783 = ((-G.BACK2_3506) - 8.0);
{ double X_34784 = a2_34758;
for (; less(Value(X_34784), b_34759, 0); (void)(X_34784 = (X_34784 + 10.0))) {
if ((less(Value(X_34784), y12_34782, 0) && (X_34784 > (y02_34783 - 10.0)))) {
(void)({ double t67952 = X_34784; double t67953 = (X_34784 + 10.0); double t67954 = (G.EL2_3501 - 0.15); double t67955 = (G.ER2_3502 + 0.15); f4191(Value(t67952), Value(t67953), t67954, Value(t67955), R3_34781, f4187(get(S37_34771, NM(654), SITE(42060)), 0.62), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
} }
{ double X_34785 = (std::ceil(((a2_34758 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t67957 = X_34785; (t67957 < (num(b_34759) - 0.000001)); }); (void)(X_34785 = (X_34785 + 8.0))) {
{
if ((less(Value(X_34785), y12_34782, 1) || (X_34785 < y02_34783))) {
continue;
}
(void)({ double t67958 = (X_34785 - 0.2); double t67959 = (X_34785 + 0.2); double t67960 = (G.EL2_3501 - 0.15); double t67961 = (G.ER2_3502 + 0.15); double t67962 = (num(R3_34781) - 0.3); f4191(Value(t67958), Value(t67959), t67960, Value(t67961), Value(t67962), f4187(get(S37_34771, NM(654), SITE(42061)), 0.55), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67963 = (X_34785 - 0.2); double t67964 = (X_34785 - 0.2); double t67965 = (G.EL2_3501 - 0.15); double t67966 = (G.ER2_3502 + 0.15); double t67967 = (num(R3_34781) - 0.3); f4190(Value(t67963), Value(t67964), t67965, Value(t67966), t67967, R3_34781, f4187(get(S37_34771, NM(654), SITE(42062)), 0.82), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
for (Walk t67968(listed({Value((-3.7)), Value(0.0)})); t67968.next();) { Value o_34786 = t67968.now();
for (Walk t67969(listed({Value(2.0), Value(6.0)})); t67969.next();) { Value e_34787 = t67969.now();
{
if ((equal(e_34787, Value(6.0)) && less(({ const Value t67970[] = {Value(91.0), Value(X_34785), o_34786}; call(G.hash_224, undefined, t67970, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t67971 = (num(add(Value(X_34785), e_34787)) - 0.12); Value t67972 = add(add(Value(X_34785), e_34787), Value(0.12)); double t67973 = (num(o_34786) - 1.15); Value t67974 = add(o_34786, Value(1.15)); double t67975 = (num(R3_34781) - 0.2); double t67976 = (num(R3_34781) - 0.1); f4192(t67971, t67972, t67973, t67974, t67975, t67976, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67977 = (num(add(Value(X_34785), e_34787)) - 0.11); Value t67978 = add(add(Value(X_34785), e_34787), Value(0.11)); double t67979 = (num(o_34786) - 1.13); Value t67980 = add(o_34786, Value(1.13)); double t67981 = (num(R3_34781) - 0.21); f4191(Value(t67977), t67978, t67979, t67980, Value(t67981), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
(void)({ double t67982 = (num(add(Value(X_34785), e_34787)) - 0.125); double t67983 = (num(add(Value(X_34785), e_34787)) - 0.125); double t67984 = (num(o_34786) - 1.13); Value t67985 = add(o_34786, Value(1.13)); double t67986 = (num(R3_34781) - 0.19); double t67987 = (num(R3_34781) - 0.11); f4190(Value(t67982), Value(t67983), t67984, t67985, t67986, Value(t67987), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
}
}
}
}
} }
for (Walk t67988(listed({listed({Value(y02_34783), Value(1.0)}), listed({y12_34782, Value(1.0)})})); t67988.next();) { const Value t67989 = listOf(t67988.now()); Value X_34788 = element(t67989, 0.0); Value k_34789 = element(t67989, 1.0);
if (f4188(X_34788, a2_34758, b_34759)) {
{
double L__34790 = (G.EL2_3501 - 17.2); double R__34791 = (G.ER2_3502 + 17.2);
(void)f4190(X_34788, X_34788, L__34790, Value(R__34791), 0.0, R3_34781, f4187(get(S37_34771, NM(654), SITE(42063)), 1.02), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757);
(void)({ double t67990 = (num(X_34788) - (0.02 * num(k_34789))); double t67991 = (num(X_34788) - (0.02 * num(k_34789))); f4190(Value(t67990), Value(t67991), L__34790, Value(R__34791), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L3_34754, out10_34755, cache2_34760, sc_34753, S03_34757); });
{ double i_34792 = 0.0;
for (; (i_34792 < 14.0); (i_34792 = (i_34792 + 1.0))) {
(void)({ const Value t67993 = L3_34754; ({ const Value t67994[] = {({ double t67995 = (num(X_34788) - 0.03); f4186(Value(t67995), Value((L__34790 + (i_34792 * 2.2))), Value(1.0), out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t67996 = (num(X_34788) - 0.03); f4186(Value(t67996), Value(((L__34790 + (i_34792 * 2.2)) + 0.8)), Value(1.0), out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t67997 = (num(X_34788) - 0.03); f4186(Value(t67997), Value(((L__34790 + (i_34792 * 2.2)) + 1.3)), Value(1.5), out10_34755, cache2_34760, sc_34753, S03_34757); }), ({ double t67998 = (num(X_34788) - 0.03); f4186(Value(t67998), Value(((L__34790 + (i_34792 * 2.2)) + 0.5)), Value(1.5), out10_34755, cache2_34760, sc_34753, S03_34757); }), G.DARK8_3521, Value(3.0)}; invoke(t67993, NM(1625), SITE(42064), t67994, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// wire 109954
Value f4240(Value V3_35251, Value a2_35252, Value b_35253, Value sag_35254, double n3_35255) { Globals& G = *now_; 

{ double e_35261 = 0.0;
for (; (e_35261 < n3_35255); (e_35261 = (e_35261 + 1.0))) {
{
Value p_35262 = f4241((e_35261 / n3_35255), a2_35252, b_35253, sag_35254); Value q2_35263 = f4241(((e_35261 + 1.0) / n3_35255), a2_35252, b_35253, sag_35254);
(void)({ const Value t68624[] = {V3_35251, f4242(p_35262, (-0.26)), f4242(q2_35263, (-0.26)), f4242(q2_35263, 0.26), f4242(p_35262, 0.26), element(G.WIRE_3533, 0.0), Value(0.3), element(G.WIRE_3533, 1.0), Value(0.7)}; call(G.quad_3536, undefined, t68624, uint32_t(9)); });
}
} }
return undefined;
}
// wideH 113178
double f4405(Value y_36202, double zH_36123, Value E2_36091, Value w_36101, Value len2_36103, Value Ol_36111) { Globals& G = *now_; 
Value z_36203 = add(Value(zH_36123), y_36202); Value t_36204 = f4404(z_36203, Ol_36111, len2_36103); Value s2_36205 = get(E2_36091, NM(1790), SITE(43671));
Value q2_36206 = Value(0.0);
{ double i_36207 = 1.0;
for (; ({ double t70573 = i_36207; less(Value(t70573), lengthOf(s2_36205, SITE(43672)), 0); }); (i_36207 = (i_36207 + 1.0))) {
if (({ double t70574 = (num(t_36204) - 3.0); less(Value(t70574), element(element(s2_36205, i_36207), 1.0), 2); })) {
{
(void)(q2_36206 = ({ const Value t70575[] = {element(element(s2_36205, (i_36207 - 1.0)), 0.0), element(element(s2_36205, i_36207), 0.0), ({ const Value t70576[] = {Value(({ double t70579 = ({ double t70577 = (num(t_36204) - 3.0); (t70577 - num(element(element(s2_36205, (i_36207 - 1.0)), 1.0))); }); (t70579 / Jmax(0.01, ({ Value t70578 = element(element(s2_36205, i_36207), 1.0); (num(t70578) - num(element(element(s2_36205, (i_36207 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_220, undefined, t70576, uint32_t(1)); })}; call(G.mix3_221, undefined, t70575, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t70582 = ({ const Value t70580 = q2_36206; truthy(t70580) ? t70580 : Value((num(w_36101) / 2.0)); }); (num(t70582) * num(({ const Value t70581[] = {get(E2_36091, NM(445), SITE(43673)), Value((num(z_36203) / num(len2_36103)))}; call(G.line4_3618, undefined, t70581, uint32_t(2)); }))); });
}
Value w4405(const Call& c) { (void)c; const double zH_36123 = num(c.fn->held_()[0]); const Value E2_36091 = c.fn->held_()[1]; const Value w_36101 = c.fn->held_()[2]; const Value len2_36103 = c.fn->held_()[3]; const Value Ol_36111 = c.fn->held_()[4]; return Value(f4405(c[0], zH_36123, E2_36091, w_36101, len2_36103, Ol_36111)); }
// X 113393
Value f4448(Value a2_36462, Value b_36463, Value W8_36334, Value E2_36091, Value len2_36103) { Globals& G = *now_; 
return f4429(({ Value t70812 = f4423(a2_36462, E2_36091); (num(t70812) * num(({ const Value t70810[] = {get(E2_36091, NM(445), SITE(43773)), ({ const Value t70811[] = {Value((num(b_36463) / num(len2_36103)))}; call(G.clamp4_220, undefined, t70811, uint32_t(1)); })}; call(G.line4_3618, undefined, t70810, uint32_t(2)); }))); }), a2_36462, b_36463, E2_36091);
}
// wide 113488
Value w4475(const Call& c) { (void)c;   const Value X__36358 = c.fn->held_()[0]; const Value skin3_36359 = c.fn->held_()[1]; const Value W8_36334 = c.fn->held_()[2]; const Value E2_36091 = c.fn->held_()[3]; const Value len2_36103 = c.fn->held_()[4];  Value y_36554 = c[0]; 
return f4450(y_36554, ({ const Value t70933 = skin3_36359; ({ const Value t70934[] = {y_36554}; invoke(t70933, NM(555), SITE(43838), t70934, uint32_t(1)); }); }), W8_36334, E2_36091, len2_36103);
}
// P14 113560
Value f4492(double t_36661, double x_36662, Value sx_36653, Value r_36651, Value a2_36636) { 
return listed({Value((num(sx_36653) * x_36662)), add(r_36651, Value((num(r_36651) * std::sin(t_36661)))), ({ Value t70992 = get(a2_36636, NM(7), SITE(43859)); add(t70992, Value((num(r_36651) * std::cos(t_36661)))); })});
}
// rear 114041
Value w4568(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37141 = c.fn->held_()[0]; const Value low9_37145 = c.fn->held_()[1]; const double w_37144 = num(c.fn->held_()[2]); const Value near13_37148 = c.fn->held_()[3]; const Value s2_37142 = c.fn->held_()[4];  Value P14_37150 = c[0]; 
(void)({ const Value t71292 = P14_37150; ({ Arr* t71293 = array(1); spread(t71293, get(q2_37141, NM(126), SITE(43991))); const Value t71293r = invoke(t71292, NM(539), SITE(43992), t71293->a, uint32_t(t71293->n)); keep(t71293); t71293r; }); });
(void)({ const Value t71294[] = {P14_37150, Value(({ Value t71295 = element(get(q2_37141, NM(126), SITE(43993)), 0.0); (num(t71295) - (num(element(get(q2_37141, NM(126), SITE(43994)), 2.0)) * 0.3)); })), Value((num(low9_37145) - 6.0))}; call(G.below_3639, undefined, t71294, uint32_t(3)); });
if (!equal(get(q2_37141, NM(797), SITE(43995)), Value(0.0))) {
(void)({ Arr* t71296 = array(5); t71296->push(P14_37150); t71296->push(({ const Value t71300 = ({ Value t71298; t71298 = ({ const Value t71299 = get(q2_37141, NM(797), SITE(43996)); if (t71299.none()) goto L71297; element(t71299, 1.0); }); L71297: t71298; }); !t71300.none() ? t71300 : Value((w_37144 - 5.0)); })); t71296->push(near13_37148); spread(t71296, (truthy(get(q2_37141, NM(797), SITE(44000))) ? listed({add(element(get(q2_37141, NM(797), SITE(43997)), 0.0), Value(4.0)), element(get(q2_37141, NM(797), SITE(43998)), 2.0), ({ const Value t71301 = element(get(q2_37141, NM(797), SITE(43999)), 3.0); truthy(t71301) ? t71301 : TX(1446); })}) : listed({Value(17.0), Value(12.0), TX(1446)}))); t71296->push(Value(true)); const Value t71296r = call(G.ears2_3641, undefined, t71296->a, uint32_t(t71296->n)); keep(t71296); t71296r; });
}
(void)({ const Value t71302 = P14_37150; ({ const Value t71303[] = {({ const Value t71304[] = {s2_37142}; call(G.shell2_3630, undefined, t71304, uint32_t(1)); })}; invoke(t71302, NM(181), SITE(44001), t71303, uint32_t(1)); }); });
bool own8_37151 = equal(({ Value t71306; t71306 = ({ const Value t71307 = get(q2_37141, NM(138), SITE(44002)); if (t71307.none()) goto L71305; element(t71307, 2.0); }); L71305: t71306; }), TX(1446));
if (own8_37151) {
(void)({ Arr* t71308 = array(2); t71308->push(P14_37150); spread(t71308, get(q2_37141, NM(138), SITE(44003))); const Value t71308r = call(G.bump2_6670, undefined, t71308->a, uint32_t(t71308->n)); keep(t71308); t71308r; });
}
(void)({ const Value t71309[] = {P14_37150, ({ const Value t71310[] = {s2_37142}; call(G.shell2_3630, undefined, t71310, uint32_t(1)); }), Value(function(w4569, "", 0, {q2_37141, P14_37150}, 2))}; call(G.inside9_3632, undefined, t71309, uint32_t(3)); });
(void)f4549(P14_37150, s2_37142, ({ const Value t71311 = get(q2_37141, NM(135), SITE(44004)); !t71311.none() ? t71311 : Value(1.0); }));
if (truthy(({ const Value t71312 = get(q2_37141, NM(138), SITE(44005)); !truthy(t71312) ? t71312 : Value(!own8_37151); }))) {
(void)({ Arr* t71313 = array(2); t71313->push(P14_37150); spread(t71313, get(q2_37141, NM(138), SITE(44006))); const Value t71313r = call(G.bump2_6670, undefined, t71313->a, uint32_t(t71313->n)); keep(t71313); t71313r; });
}
if (truthy(get(q2_37141, NM(743), SITE(44007)))) {
for (Walk t71314(get(q2_37141, NM(743), SITE(44008))); t71314.next();) { const Value t71315 = listOf(t71314.now()); Value x_37152 = element(t71315, 0.0); Value r_37153 = element(t71315, 2.0);
(void)({ const Value t71316[] = {P14_37150, x_37152, Value((num(low9_37145) - 0.4)), r_37153}; call(G.pipe2_3640, undefined, t71316, uint32_t(4)); });
}
}
if (truthy(get(q2_37141, NM(269), SITE(44009)))) {
{
Value v_37154 = get(q2_37141, NM(269), SITE(44010)); Value d_37155 = ({ Arr* t71317 = array(1); spread(t71317, v_37154); const Value t71317r = call(G.pan2_3627, undefined, t71317->a, uint32_t(t71317->n)); keep(t71317); t71317r; });
(void)({ Value t71320 = element(v_37154, 0.0); Value t71321 = ({ Value t71319 = element(v_37154, 2.0); add(t71319, ({ const Value t71318 = element(v_37154, 6.0); truthy(t71318) ? t71318 : Value(0.0); })); }); f4551(P14_37150, d_37155, t71320, t71321, get(q2_37141, NM(1807), SITE(44011))); });
(void)({ const Value t71322[] = {P14_37150, d_37155, Value(function(w4570, "", 0, {q2_37141, P14_37150, v_37154, Value(w_37144)}, 2))}; call(G.inside9_3632, undefined, t71322, uint32_t(3)); });
if (!equal(get(q2_37141, NM(408), SITE(44012)), Value(0.0))) {
{ Value y_37156 = add(element(v_37154, 0.0), Value(6.0));
for (; ({ Value t71324 = y_37156; less(t71324, Value((num(element(v_37154, 2.0)) - 4.0)), 0); }); (void)(y_37156 = add(y_37156, Value(4.2)))) {
(void)({ const Value t71325 = P14_37150; ({ const Value t71326[] = {glue({TX(1643), Value(((-num(element(v_37154, 1.0))) * 0.72)), TX(1), ({ const Value t71327[] = {y_37156}; call(G.N4_3622, undefined, t71327, uint32_t(1)); }), TX(2502), Value((num(element(v_37154, 1.0)) * 0.72)), TX(1), ({ const Value t71328[] = {y_37156}; call(G.N4_3622, undefined, t71328, uint32_t(1)); })}), Value(0.25), listed({Value(120.0), Value(96.0), Value(70.0)}), Value(0.28)}; invoke(t71325, NM(183), SITE(44013), t71326, uint32_t(4)); }); });
} }
}
if (truthy(get(q2_37141, NM(792), SITE(44014)))) {
(void)({ const Value t71329 = P14_37150; ({ const Value t71330[] = {glue({TX(2527), add(element(v_37154, 0.0), Value(1.0)), TX(2502), Value((num(element(v_37154, 1.0)) * 0.62)), TX(1), add(element(v_37154, 0.0), Value(4.0))}), Value(1.1), TX(1424), Value(0.95)}; invoke(t71329, NM(183), SITE(44015), t71330, uint32_t(4)); }); });
}
}
}
(void)({ const Value t71331 = q2_37141; ({ const Value t71332[] = {P14_37150}; invoke(t71331, NM(533), SITE(44016), t71332, uint32_t(1)); }); });
if (truthy(get(q2_37141, NM(573), SITE(44017)))) {
(void)({ Arr* t71333 = array(2); t71333->push(P14_37150); spread(t71333, get(q2_37141, NM(573), SITE(44018))); const Value t71333r = call(G.plate4_6671, undefined, t71333->a, uint32_t(t71333->n)); keep(t71333); t71333r; });
}
(void)({ const Value t71334 = P14_37150; ({ const Value t71335[] = {({ const Value t71336[] = {s2_37142}; call(G.shell2_3630, undefined, t71336, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.55)}; invoke(t71334, NM(183), SITE(44019), t71335, uint32_t(4)); }); });
(void)({ Value t71338; t71338 = ({ const Value t71339 = q2_37141; const Value t71340 = get(t71339, NM(479), SITE(44020)); if (t71340.none()) goto L71337; ({ const Value t71341[] = {P14_37150, Value(1.0)}; call(t71340, t71339, t71341, uint32_t(2)); }); }); L71337: t71338; });
return undefined;
}
// tail2 116094
Value f4587(Value P14_37207, double top2_37208, Value o_37209) { Globals& G = *now_; if (missing(o_37209)) o_37209 = Value(object()); 
Value fr_37210 = ({ const Value t71664[] = {Value((-num(({ const Value t71665 = get(o_37209, NM(4), SITE(44161)); !t71665.none() ? t71665 : Value(124.0); })))), Value((top2_37208 - 16.0)), ({ const Value t71666 = get(o_37209, NM(4), SITE(44162)); !t71666.none() ? t71666 : Value(124.0); }), Value(top2_37208), Value(2.0)}; call(G.bx_3625, undefined, t71664, uint32_t(5)); }); double y_37211 = (top2_37208 - 34.0);
(void)({ const Value t71667 = P14_37207; ({ const Value t71668[] = {({ const Value t71669[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_37208 - 16.0)), Value(1.0)}; call(G.bx_3625, undefined, t71669, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t71667, NM(96), SITE(44163), t71668, uint32_t(2)); }); });
(void)({ const Value t71670 = P14_37207; ({ const Value t71671[] = {({ const Value t71672[] = {Value(80.0), Value(22.0), Value(122.0), Value((top2_37208 - 16.0)), Value(1.0)}; call(G.bx_3625, undefined, t71672, uint32_t(5)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t71670, NM(1804), SITE(44164), t71671, uint32_t(4)); }); });
(void)({ const Value t71673 = P14_37207; ({ const Value t71674[] = {({ const Value t71675[] = {Value(52.0), Value(46.0), Value(60.0), Value((top2_37208 - 14.0))}; call(G.bx_3625, undefined, t71675, uint32_t(4)); }), TX(2510)}; invoke(t71673, NM(96), SITE(44165), t71674, uint32_t(2)); }); });
(void)({ const Value t71676 = P14_37207; ({ const Value t71677[] = {fr_37210, TX(2510)}; invoke(t71676, NM(181), SITE(44166), t71677, uint32_t(2)); }); });
(void)({ const Value t71678 = P14_37207; ({ const Value t71679[] = {fr_37210, Value((top2_37208 - 16.0)), Value(top2_37208), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t71678, NM(236), SITE(44167), t71679, uint32_t(4)); }); });
(void)({ const Value t71680 = P14_37207; ({ const Value t71681[] = {({ const Value t71682[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3625, undefined, t71682, uint32_t(5)); }), TX(2532)}; invoke(t71680, NM(181), SITE(44168), t71681, uint32_t(2)); }); });
(void)({ const Value t71683 = P14_37207; ({ const Value t71684[] = {({ const Value t71685[] = {Value((-114.0)), Value(42.0), Value(114.0), Value(55.0), Value(2.0)}; call(G.bx_3625, undefined, t71685, uint32_t(5)); }), Value(42.0), Value(55.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t71683, NM(236), SITE(44169), t71684, uint32_t(4)); }); });
if (!equal(get(o_37209, NM(1158), SITE(44170)), Value(0.0))) {
{ double x_37212 = 4.0;
for (; (x_37212 < 110.0); (void)(x_37212 = (x_37212 + 26.0))) {
(void)({ const Value t71687 = P14_37207; ({ const Value t71688[] = {({ const Value t71689[] = {listed({Value(x_37212), Value(43.0)}), listed({Value((x_37212 + 12.0)), Value(43.0)}), listed({Value((x_37212 + 18.0)), Value(54.0)}), listed({Value((x_37212 + 6.0)), Value(54.0)})}; call(G.pp_3624, undefined, t71689, uint32_t(4)); }), listed({Value(150.0), Value(32.0), Value(28.0)}), Value(0.8)}; invoke(t71687, NM(96), SITE(44171), t71688, uint32_t(3)); }); });
} }
}
(void)({ const Value t71690 = P14_37207; ({ const Value t71691[] = {({ const Value t71692[] = {Value(76.0), Value((y_37211 - 1.0)), Value(123.0), Value((y_37211 + 15.0)), Value(2.0)}; call(G.bx_3625, undefined, t71692, uint32_t(5)); }), TX(2510)}; invoke(t71690, NM(96), SITE(44172), t71691, uint32_t(2)); }); });
(void)({ const Value t71693[] = {P14_37207, listed({listed({Value(79.0), Value((y_37211 + 1.0))}), listed({Value(121.0), Value((y_37211 + 1.0))}), listed({Value(121.0), Value((y_37211 + 13.0))}), listed({Value(79.0), Value((y_37211 + 13.0))})}), TX(2533), Value(false), Value(1.0), TX(2510)}; call(G.lam_6667, undefined, t71693, uint32_t(6)); });
(void)({ const Value t71694 = P14_37207; ({ const Value t71695[] = {({ const Value t71696[] = {listed({Value(108.0), Value((y_37211 - 9.0)), Value(1.0)}), listed({Value(120.0), Value((y_37211 - 9.0)), Value(1.0)}), listed({Value(114.0), Value((y_37211 - 1.0)), Value(1.0)})}; call(G.pp_3624, undefined, t71696, uint32_t(3)); }), TX(45)}; invoke(t71694, NM(96), SITE(44173), t71695, uint32_t(2)); }); });
(void)({ const Value t71697[] = {P14_37207, Value((y_37211 + 7.0)), ({ const Value t71698 = get(o_37209, NM(573), SITE(44174)); truthy(t71698) ? t71698 : TX(1830); }), ({ const Value t71699 = get(o_37209, NM(1818), SITE(44175)); !t71699.none() ? t71699 : Value((-44.0)); })}; call(G.plate4_6671, undefined, t71697, uint32_t(4)); });
(void)({ const Value t71700 = P14_37207; ({ const Value t71701[] = {({ const Value t71702[] = {Value(18.0), Value(y_37211), Value(46.0), Value((y_37211 + 14.0)), Value(1.0)}; call(G.bx_3625, undefined, t71702, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t71700, NM(181), SITE(44176), t71701, uint32_t(3)); }); });
return undefined;
}
// fend 117507
Value f4608(Value P14_37338) { Globals& G = *now_; 
Value d_37339 = ({ const Value t72092[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_3624, undefined, t72092, uint32_t(4)); });
(void)({ const Value t72093 = P14_37338; ({ const Value t72094[] = {d_37339, TX(1446)}; invoke(t72093, NM(96), SITE(44333), t72094, uint32_t(2)); }); });
(void)({ const Value t72095 = P14_37338; ({ const Value t72096[] = {d_37339, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_3633, Value(0.45)}), listed({Value(0.5), G.SH_3633, Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t72095, NM(1805), SITE(44334), t72096, uint32_t(4)); }); });
(void)({ const Value t72097 = P14_37338; ({ const Value t72098[] = {d_37339, Value(0.6), TX(2505), Value(0.7)}; invoke(t72097, NM(1804), SITE(44335), t72098, uint32_t(4)); }); });
return undefined;
}
// function 131226
Value w4629(const Call& c) { (void)c;     Value q2_37478 = c[0]; 
return element(q2_37478, 0.0);
}
// moonFolk 132107
Value f4646(Value w_37539, Value a2_37540, Value b_37541, Value time_37542, Value hour_37543) { Globals& G = *now_; 
Value out10_37544 = Value(array()); Value T4_37545 = ({ const Value t72529 = get(({ const Value t72525 = w_37539; ({ const Value t72526[] = {Value((num(add(a2_37540, b_37541)) / 2.0))}; invoke(t72525, NM(87), SITE(44565), t72526, uint32_t(1)); }); }), NM(1290), SITE(44566)); truthy(t72529) ? t72529 : get(({ const Value t72527 = w_37539; ({ const Value t72528[] = {b_37541}; invoke(t72527, NM(87), SITE(44567), t72528, uint32_t(1)); }); }), NM(1290), SITE(44568)); }); double day17_37546 = (0.25 + ({ double t72532 = (0.75 * num(({ const Value t72530[] = {hour_37543, Value(5.5), Value(8.5)}; call(G.ease_223, undefined, t72530, uint32_t(3)); }))); (t72532 * (1.0 - num(({ const Value t72531[] = {hour_37543, Value(20.0), Value(24.0)}; call(G.ease_223, undefined, t72531, uint32_t(3)); })))); })); Value places2_37547 = ({ Arr* t72533 = array(2); spread(t72533, ({ const Value t72536 = ({ const Value t72534 = (truthy(T4_37545) ? get(T4_37545, NM(76), SITE(44569)) : Value(array())); ({ const Value t72535[] = {Value(function(w4647, "", 1, {b_37541, a2_37540}, 2))}; invoke(t72534, NM(52), SITE(44570), t72535, uint32_t(1)); }); }); ({ const Value t72537[] = {Value(function(w4648, "", 1, {w_37539}, 2))}; invoke(t72536, NM(16), SITE(44571), t72537, uint32_t(1)); }); })); spread(t72533, ({ const Value t72539 = ({ const Value t72538[] = {w_37539, a2_37540, b_37541}; call(G.domesNear_2673, undefined, t72538, uint32_t(3)); }); ({ const Value t72540[] = {Value(function(w4649, "", 1, {w_37539}, 2))}; invoke(t72539, NM(16), SITE(44572), t72540, uint32_t(1)); }); })); Value{t72533}; });
for (Walk t72541(places2_37547); t72541.next();) { const Value t72542 = listOf(t72541.now()); Value x_37551 = element(t72542, 0.0); Value y_37552 = element(t72542, 1.0); Value many4_37553 = element(t72542, 2.0); Value tram2_37554 = element(t72542, 3.0);
{ Box* f3_37555 = box(Value((std::floor((Jmax(num(a2_37540), num(x_37551)) / 60.0)) - 1.0)));
for (bool t72543 = false;; t72543 = true) { if (t72543) { f3_37555 = box(f3_37555->v); (f3_37555->v = Value((num(f3_37555->v) + 1.0)));
 } if (!((num(f3_37555->v) * 60.0) < (Jmin(num(b_37541), num(y_37552)) + 60.0))) break;
for (Walk t72544(listed({Value((-1.0)), Value(1.0)})); t72544.next();) { Value side7_37556 = t72544.now();
{
double e_37557 = (less(side7_37556, Value(0.0), 1) ? 40.0 : 0.0); double n3_37558 = std::floor(num(({ double t72548 = ({ double t72546 = (num(many4_37553) * day17_37546); (t72546 * (0.4 + (1.2 * num(({ const Value t72545[] = {get(w_37539, NM(106), SITE(44573)), Value((7840.0 + e_37557)), f3_37555->v}; call(G.hash_224, undefined, t72545, uint32_t(3)); }))))); }); add(Value(t72548), ({ const Value t72547[] = {get(w_37539, NM(106), SITE(44574)), Value((7841.0 + e_37557)), f3_37555->v}; call(G.hash_224, undefined, t72547, uint32_t(3)); })); })));
{ Box* j_37559 = box(Value(0.0));
for (bool t72549 = false;; t72549 = true) { if (t72549) { j_37559 = box(j_37559->v); (j_37559->v = Value((num(j_37559->v) + 1.0)));
 } if (!less(j_37559->v, Value(n3_37558), 0)) break;
{
double L3_37561 = (40.0 + (90.0 * Jpow(num(f4650(0.0, w_37539, e_37557, f3_37555, j_37559)), 2.0))); double x02_37562 = (({ double t72550 = (num(f3_37555->v) * 60.0); (t72550 + (60.0 * num(f4650(1.0, w_37539, e_37557, f3_37555, j_37559)))); }) - (L3_37561 / 2.0)); double x12_37563 = (x02_37562 + L3_37561);
if (truthy(({ const Value t72555 = ({ const bool t72552 = (((less(Value(x02_37562), x_37551, 0) || less(Value(x12_37563), y_37552, 1)) || less(Value(x12_37563), a2_37540, 0)) || less(Value(x02_37562), b_37541, 1)); t72552 ? Value(t72552) : lengthOf(({ const Value t72551[] = {w_37539, Value((x02_37562 - 4.0)), Value((x12_37563 + 4.0))}; call(G.locksNear_2646, undefined, t72551, uint32_t(3)); }), SITE(44575)); }); truthy(t72555) ? t72555 : ({ const bool t72554 = less(side7_37556, Value(0.0), 1); !t72554 ? Value(t72554) : ({ const Value t72553[] = {w_37539, Value(x02_37562), Value(x12_37563)}; call(G.placeNear_322, undefined, t72553, uint32_t(3)); }); }); }))) {
continue;
}
double n1_37564 = std::floor((num(f4650(2.0, w_37539, e_37557, f3_37555, j_37559)) * 16.0)); bool kid3_37565 = (Jmod(n1_37564, 8.0) == 7.0); Value v_37566 = (kid3_37565 ? Value(1.1) : ({ const Value t72556[] = {Value(1.0), Value(1.5), f4650(3.0, w_37539, e_37557, f3_37555, j_37559)}; call(G.mix3_221, undefined, t72556, uint32_t(3)); })); double u_37567 = Jmod(({ double t72557 = ((num(time_37542) * num(v_37566)) / L3_37561); (t72557 + (num(f4650(4.0, w_37539, e_37557, f3_37555, j_37559)) * 2.0)); }), 2.0); double dir_37568 = ((u_37567 < 1.0) ? 1.0 : (-1.0)); double X_37569 = (x02_37562 + (L3_37561 * ((u_37567 < 1.0) ? u_37567 : (2.0 - u_37567)))); Value m3_37570 = f4650(5.0, w_37539, e_37557, f3_37555, j_37559); double z_37571 = (truthy(({ const Value t72558 = tram2_37554; !truthy(t72558) ? t72558 : Value(less(side7_37556, Value(0.0), 0)); })) ? (less(m3_37570, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_37570))) : (50.4 + (4.0 * (num(m3_37570) - 0.7)))) : (41.0 + (9.5 * num(m3_37570)))); double id_37572 = num(({ Value t72560 = ({ double t72559 = (num(f3_37555->v) * 16.0); add(Value(t72559), j_37559->v); }); add(t72560, Value((less(side7_37556, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_37569), a2_37540, 0) || less(Value(X_37569), b_37541, 1))) {
continue;
}
double walk5_37574 = ((((Jmod(u_37567, 1.0) * L3_37561) / (0.72 * (kid3_37565 ? 0.66 : 1.0))) * M_PI) + (num(f4650(6.0, w_37539, e_37557, f3_37555, j_37559)) * 6.0));
(void)f4651(X_37569, z_37571, made(SHAPE(672), {Value(n1_37564), Value(walk5_37574), TX(62)}), side7_37556, w_37539, out10_37544, id_37572, dir_37568);
if (less(f4650(7.0, w_37539, e_37557, f3_37555, j_37559), Value(0.72), 1)) {
(void)f4651((X_37569 - (dir_37568 * 0.2)), (z_37571 + 0.75), made(SHAPE(673), {Value(Jmod((n1_37564 + 5.0), 16.0)), Value((walk5_37574 + 1.1)), TX(62), Value((id_37572 + 0.5))}), side7_37556, w_37539, out10_37544, id_37572, dir_37568);
}
}
} }
}
}
} }
}
return out10_37544;
}
// function 137196
Value w4701(const Call& c) { (void)c;   const Value P14_37836 = c.fn->held_()[0]; const double e_37897 = num(c.fn->held_()[1]);  const Value t73273 = listOf(c[0]); Value z_37898 = element(t73273, 0.0); Value w_37899 = element(t73273, 1.0); Value h4_37900 = element(t73273, 2.0); 
return ({ const Value t73274[] = {Value((e_37897 * num(w_37899))), Value((num(h4_37900) - 0.012)), z_37898}; call(P14_37836, undefined, t73274, uint32_t(3)); });
}
// function 145913
Value w4791(const Call& c) { (void)c;   const Value said_38459 = c.fn->held_()[0];  Value a2_38483 = c[0]; Value b_38484 = c[1]; 
return Value(({ Value t74424 = f4788(a2_38483, said_38459); (num(t74424) - num(f4788(b_38484, said_38459))); }));
}
// answer3 151254
Value f4822(Value s2_38693, Value q2_38694, Value yes_38695, Box* stamp3_38568, Box* note2_38561, Box* a2_38582, Box* own8_38569, Box* cash3_38563, Box* pay2_38562, Box* worth3_38595, Box* bodily_38616, Box* show4_38597, Box* money2_38588, Box* between6_38572, Box* known4_38566, Box* OWNED2_38615, Box* makeCar2_38583, Box* pick7_38573, Box* carName2_38578, Box* low9_38587, Box* FAULTS2_38558) { Globals& G = *now_; 
if (equal(get(q2_38694, NM(135), SITE(46138)), TX(2763))) {
{
if (truthy(yes_38695)) {
(void)f4855(s2_38693, get(q2_38694, NM(1095), SITE(46139)), MISSING);
} else {
(void)({ Value t74731 = ({ const Value t74729 = get(s2_38693, NM(1925), SITE(46142)); Value t74728 = get(t74729, NM(1937), SITE(46140)); if (!truthy(t74728)) { t74728 = Value(object()); set(t74729, NM(1937), t74728, SITE(46141)); } t74728; }); Value t74732 = get(q2_38694, NM(1095), SITE(46143)); ({ const Value t74730 = add(({ const Value t74727[] = {s2_38693}; call(stamp3_38568->v, undefined, t74727, uint32_t(1)); }), Value(7.0)); put(t74731, t74732, t74730); t74730; }); });
}
if (truthy(yes_38695)) {
(void)({ const Value t74733[] = {s2_38693, glue({TX(2764), ({ const Value t74734[] = {get(({ Value t74735 = G.KITS_90; element(t74735, get(q2_38694, NM(1095), SITE(46144))); }), NM(6), SITE(46145))}; call(a2_38582->v, undefined, t74734, uint32_t(1)); }), TX(2765), get(({ Value t74736 = G.KITS_90; element(t74736, get(q2_38694, NM(1095), SITE(46146))); }), NM(140), SITE(46147)), TX(2766)})}; call(note2_38561->v, undefined, t74733, uint32_t(2)); });
}
return undefined;
}
}
Value d_38696 = get(get(s2_38693, NM(1925), SITE(46148)), NM(1928), SITE(46149));
if (!truthy(d_38696)) {
return undefined;
}
Value D9_38697 = ({ Value t74737 = G.DOOMED_91; element(t74737, get(d_38696, NM(135), SITE(46150))); });
if (truthy(({ const bool t74738 = equal(get(q2_38694, NM(135), SITE(46151)), TX(2767)); !t74738 ? Value(t74738) : yes_38695; }))) {
{
(void)({ const Value t74739 = TX(2768); set(d_38696, NM(1492), t74739, SITE(46152)); t74739; });
(void)({ const Value t74740 = made(SHAPE(702), {TX(2769), get(d_38696, NM(135), SITE(46153)), TX(2770), get(D9_38697, NM(1939), SITE(46154)), listed({TX(2771), TX(2772)}), listed({TX(2773), TX(2774)})}); set(s2_38693, NM(769), t74740, SITE(46155)); t74740; });
return undefined;
}
}
if (truthy(({ const bool t74741 = equal(get(q2_38694, NM(135), SITE(46156)), TX(2769)); !t74741 ? Value(t74741) : yes_38695; }))) {
{
Value c2_38698 = ({ const Value t74742[] = {s2_38693, get(d_38696, NM(49), SITE(46157))}; call(own8_38569->v, undefined, t74742, uint32_t(2)); });
(void)({ const Value t74743[] = {s2_38693, get(D9_38697, NM(477), SITE(46158))}; call(cash3_38563->v, undefined, t74743, uint32_t(2)); });
(void)({ const Value t74744[] = {s2_38693, Value((-num(get(D9_38697, NM(477), SITE(46159))))), TX(2775)}; call(pay2_38562->v, undefined, t74744, uint32_t(3)); });
(void)f4874(c2_38698, bodily_38616, OWNED2_38615, FAULTS2_38558);
(void)({ const Value t74746 = ({ const Value t74745[] = {c2_38698}; call(worth3_38595->v, undefined, t74745, uint32_t(1)); }); set(c2_38698, NM(1122), t74746, SITE(46160)); t74746; });
(void)({ const Value t74747 = global(NM(50), SITE(46161)); ({ const Value t74748[] = {c2_38698, made(SHAPE(703), {get(D9_38697, NM(929), SITE(46162)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_38698, NM(1846), SITE(46163))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_38696, NM(135), SITE(46164)), add(({ const Value t74749[] = {s2_38693}; call(stamp3_38568->v, undefined, t74749, uint32_t(1)); }), Value(1.0)), get(D9_38697, NM(533), SITE(46165))})}; invoke(t74747, NM(427), SITE(46166), t74748, uint32_t(2)); }); });
(void)({ const Value t74752 = ({ const Value t74750 = get(c2_38698, NM(1911), SITE(46167)); ({ const Value t74751[] = {bodily_38616->v}; invoke(t74750, NM(52), SITE(46168), t74751, uint32_t(1)); }); }); set(c2_38698, NM(1911), t74752, SITE(46169)); t74752; });
(void)eraseName(c2_38698, NM(179));
(void)eraseName(get(c2_38698, NM(531), SITE(46170)), NM(1913));
(void)({ const Value t74755 = ({ const Value t74753 = get(s2_38693, NM(1934), SITE(46171)); ({ const Value t74754[] = {Value(function(w4823, "", 1, {c2_38698}, 2))}; invoke(t74753, NM(52), SITE(46172), t74754, uint32_t(1)); }); }); set(s2_38693, NM(1934), t74755, SITE(46173)); t74755; });
(void)({ const Value t74756 = TX(662); set(d_38696, NM(1492), t74756, SITE(46174)); t74756; });
(void)({ const Value t74757[] = {s2_38693, TX(2776), get(D9_38697, NM(6), SITE(46175)), get(D9_38697, NM(64), SITE(46176)), listed({TX(1110), TX(2777), TX(2778)}), Value(6.0), Value(true)}; call(show4_38597->v, undefined, t74757, uint32_t(7)); });
(void)({ const Value t74758[] = {s2_38693, glue({TX(2779), ({ const Value t74759[] = {get(D9_38697, NM(477), SITE(46177))}; call(money2_38588->v, undefined, t74759, uint32_t(1)); }), TX(2780), get(D9_38697, NM(140), SITE(46178)), TX(2781)})}; call(note2_38561->v, undefined, t74758, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_38694, NM(135), SITE(46179)), TX(2782))) {
{
(void)({ Value t74760 = get(d_38696, NM(135), SITE(46180)); f4819(s2_38693, t74760, get(d_38696, NM(49), SITE(46181)), own8_38569, makeCar2_38583, between6_38572, pick7_38573, worth3_38595, stamp3_38568, note2_38561, carName2_38578, low9_38587); });
return undefined;
}
}
(void)({ const Value t74761 = TX(2783); set(d_38696, NM(1492), t74761, SITE(46182)); t74761; });
(void)({ const Value t74765 = ({ Value t74764 = add(({ const Value t74762[] = {s2_38693}; call(stamp3_38568->v, undefined, t74762, uint32_t(1)); }), Value(3.0)); add(t74764, Value(std::floor(num(({ const Value t74763[] = {s2_38693, Value(0.0), Value(3.0)}; call(between6_38572->v, undefined, t74763, uint32_t(3)); }))))); }); set(d_38696, NM(53), t74765, SITE(46183)); t74765; });
(void)({ const Value t74766[] = {s2_38693, Value(0.5)}; call(known4_38566->v, undefined, t74766, uint32_t(2)); });
(void)({ const Value t74767[] = {s2_38693, glue({TX(2784), get(D9_38697, NM(140), SITE(46184)), TX(2785)}), TX(2786)}; call(note2_38561->v, undefined, t74767, uint32_t(3)); });
return undefined;
}
Value w4822(const Call& c) { (void)c; Box* stamp3_38568 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_38561 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_38582 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own8_38569 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_38563 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_38562 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_38595 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_38616 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_38597 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_38588 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_38572 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known4_38566 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_38615 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_38583 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick7_38573 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_38578 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_38587 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_38558 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f4822(c[0], c[1], c[2], stamp3_38568, note2_38561, a2_38582, own8_38569, cash3_38563, pay2_38562, worth3_38595, bodily_38616, show4_38597, money2_38588, between6_38572, known4_38566, OWNED2_38615, makeCar2_38583, pick7_38573, carName2_38578, low9_38587, FAULTS2_38558)); }
// function 151162
Value w4895(const Call& c) { (void)c;     Value x2_38906 = c[0]; 
return get(x2_38906, NM(531), SITE(46791));
}
// function 152505
Value w4941(const Call& c) { (void)c;     Value __39053 = c[0]; Value k2_39054 = c[1]; 
return k2_39054;
}
// function 153091
Value w5001(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_39258 = c.fn->held_()[0];  Value f4_39262 = c[0]; 
return ({ const Value t76242 = ({ const Value t76240 = ({ const Value t76237 = element(G.BEGINS_4638, f4_39262); !truthy(t76237) ? t76237 : Value(!truthy(({ const Value t76236[] = {car3_39258, f4_39262}; call(G.has7_4681, undefined, t76236, uint32_t(2)); }))); }); !truthy(t76240) ? t76240 : Value(({ Value t76239 = element(car3_39258, ({ Value t76238 = G.FIELD4_4639; element(t76238, get(element(G.FAULTS_4632, f4_39262), NM(1785), SITE(47553))); })); less(t76239, element(G.BEGINS_4638, f4_39262), 0); })); }); !truthy(t76242) ? t76242 : Value(less(element(car3_39258, ({ Value t76241 = G.FIELD4_4639; element(t76241, get(element(G.FAULTS_4632, f4_39262), NM(1785), SITE(47554))); })), Value(0.0), 1)); });
}
// othersRun 154717
Value f5106(Value s2_39598, Value e_39599, Value mine5_39600) { Globals& G = *now_; 
Value l_39601 = get(e_39599, NM(2100), SITE(48715)); Value next3_39602 = Value(array());
{ double k_39603 = 0.0;
for (; ({ double t77507 = k_39603; less(Value(t77507), lengthOf(l_39601, SITE(48716)), 0); }); (void)(k_39603 = (k_39603 + 2.0))) {
{
Value x_39604 = element(l_39601, k_39603); Value y_39605 = element(l_39601, (k_39603 + 1.0));
if ((equal(x_39604, TX(2880)) || equal(y_39605, TX(2880)))) {
{
(void)({ const Value t77508 = next3_39602; ({ const Value t77509[] = {mine5_39600}; invoke(t77508, NM(2), SITE(48717), t77509, uint32_t(1)); }); });
continue;
}
}
Value w_39606 = (truthy(y_39605) ? f5110(s2_39598, e_39599, x_39604, y_39605) : x_39604);
if (equal(get(e_39599, NM(56), SITE(48718)), TX(528))) {
(void)({ const Value t77510[] = {s2_39598, e_39599, w_39606, Value(10.0)}; call(G.gain_4823, undefined, t77510, uint32_t(4)); });
}
(void)({ const Value t77511 = next3_39602; ({ const Value t77512[] = {w_39606}; invoke(t77511, NM(2), SITE(48719), t77512, uint32_t(1)); }); });
}
} }
return next3_39602;
}
// function 155184
Value w5137(const Call& c) { (void)c;     Value x_39765 = c[0]; 
return get(x_39765, NM(2051), SITE(49689));
}
// d 155788
double f5215(Value i_39956) { Globals& G = *now_; 
return (truthy(element(G.T3_4615, i_39956)) ? ({ double t79106 = G.SHORT4_4701; (t79106 / (num(element(get(element(G.T3_4615, i_39956), NM(1861), SITE(50393)), 2.0)) / 3.6)); }) : 0.0);
}
// function 156561
Value w5256(const Call& c) { (void)c;   const Value p2_40170 = c.fn->held_()[0]; const Value s2_40123 = c.fn->held_()[1];  const Value t79588 = listOf(c[0]); Value a2_40171 = element(t79588, 0.0); Value b_40172 = element(t79588, 1.0); Value u_40173 = element(t79588, 2.0); Value v_40174 = element(t79588, 3.0); Value r_40175 = element(t79588, 4.0); Value n3_40176 = c[1]; 
return ({ const Value t79589 = p2_40170; ({ const Value t79590[] = {a2_40171, b_40172, Value(function(w5257, "", 1, {u_40173, v_40174, n3_40176, s2_40123}, 2)), r_40175}; invoke(t79589, NM(431), SITE(50678), t79590, uint32_t(4)); }); });
}
// function 156576
Value w5260(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40181 = c[0]; 
return ({ const Value t79608[] = {p2_40181, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(1628), TX(3837)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(1630), TX(2)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3838), TX(3839)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3840), TX(2)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(1631), TX(3841)})})}; call(G.tins_1540, undefined, t79608, uint32_t(2)); });
}
// function 157977
Value w5387(const Call& c) { (void)c;     Value p3_40620 = c[0]; 
(void)({ const Value t80588 = p3_40620; ({ const Value t80589[] = {Value((-0.012)), Value((-0.27)), Value(0.024), Value(0.29), TX(4045), Value(1.0), Value(0.008)}; invoke(t80588, NM(126), SITE(51276), t80589, uint32_t(7)); }); });
(void)({ const Value t80590 = p3_40620; ({ const Value t80591[] = {Value((-0.055)), Value((-0.005)), Value(0.11), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t80590, NM(126), SITE(51277), t80591, uint32_t(7)); }); });
(void)({ const Value t80592 = p3_40620; ({ const Value t80593[] = {Value(0.045), Value((-0.01)), Value(0.015), Value(0.055), TX(4044)}; invoke(t80592, NM(126), SITE(51278), t80593, uint32_t(5)); }); });
return undefined;
}
// function 161110
Value w5686(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41527 = c.fn->held_()[0]; const Value up6_41531 = c.fn->held_()[1]; const bool off3_41532 = truthy(c.fn->held_()[2]);  Value p2_41539 = c[0]; 
return ({ const Value t83020[] = {p2_41539, t_41527, up6_41531, Value(off3_41532), Value(function(w5687, "", 1, {}, 2))}; call(G.loader_5097, undefined, t83020, uint32_t(5)); });
}
// function 161175
Value w5710(const Call& c) { (void)c;   const bool second2_41590 = truthy(c.fn->held_()[0]); const Value lx2_41594 = c.fn->held_()[1]; const Value t_41589 = c.fn->held_()[2]; const Value up6_41595 = c.fn->held_()[3]; const double s2_41591 = num(c.fn->held_()[4]); const Value P14_41579 = c.fn->held_()[5]; const Value wheels2_41593 = c.fn->held_()[6];  Value p_41605 = c[0]; 
if (second2_41590) {
(void)({ const Value t83122 = p_41605; ({ const Value t83123[] = {lx2_41594, Value(0.0), Value(function(w5711, "", 1, {t_41589, up6_41595, Value(s2_41591)}, 2))}; invoke(t83122, NM(431), SITE(52714), t83123, uint32_t(3)); }); });
}
(void)({ const Value t83124 = p_41605; ({ const Value t83125[] = {Value((num(get(P14_41579, NM(128), SITE(52715))) - 2.0)), Value(0.1), Value(function(w5712, "", 1, {}, 2))}; invoke(t83124, NM(431), SITE(52716), t83125, uint32_t(3)); }); });
for (Walk t83126(wheels2_41593); t83126.next();) { const Value t83127 = listOf(t83126.now()); Value x_41608 = element(t83127, 0.0); Value n3_41609 = element(t83127, 1.0);
(void)({ const Value t83128 = p_41605; ({ const Value t83129[] = {x_41608, Value(0.28), Value(function(w5713, "", 1, {}, 2)), Value(((-num(x_41608)) / 0.28))}; invoke(t83128, NM(431), SITE(52717), t83129, uint32_t(4)); }); });
}
{ Value a2_41611 = get(P14_41579, NM(12), SITE(52718));
for (; ({ Value t83131 = a2_41611; less(t83131, get(P14_41579, NM(300), SITE(52719)), 0); }); (void)(a2_41611 = add(a2_41611, Value(0.11)))) {
(void)({ const Value t83132 = p_41605; ({ const Value t83133[] = {listed({listed({a2_41611, Value((-0.06))}), listed({({ Value t83134 = a2_41611; add(t83134, Value((0.03 * std::sin((num(a2_41611) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_41611) * 17.0))))))})}), TX(4438), Value(0.014)}; invoke(t83132, NM(183), SITE(52720), t83133, uint32_t(3)); }); });
} }
return undefined;
}
// function 161504
Value w5763(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41842 = c.fn->held_()[0]; const Value hx7_41828 = c.fn->held_()[1]; const Value hy2_41829 = c.fn->held_()[2]; const Value G16_41824 = c.fn->held_()[3]; const bool off3_41843 = truthy(c.fn->held_()[4]); const Value ox_41846 = c.fn->held_()[5]; const Value oy_41848 = c.fn->held_()[6]; const Value r_41830 = c.fn->held_()[7]; const Value n3_41825 = c.fn->held_()[8]; const Value c2_41823 = c.fn->held_()[9]; const Value nx_41850 = c.fn->held_()[10]; const Value ny_41851 = c.fn->held_()[11]; const double wait_41833 = num(c.fn->held_()[12]);  Value p_41859 = c[0]; 
if (less(t_41842, Value(0.95), 0)) {
(void)({ const Value t83624[] = {p_41859, hx7_41828, hy2_41829, t_41842, Value(0.054), Value(equal(get(G16_41824, NM(56), SITE(53031)), TX(1226)))}; call(G.nuts_5147, undefined, t83624, uint32_t(6)); });
}
if (off3_41843) {
{
if (less(ox_41846, add(hx7_41828, Value(5.0)), 0)) {
{
if (less(oy_41848, add(r_41830, Value(0.02)), 0)) {
(void)({ const Value t83625 = p_41859; ({ const Value t83626[] = {ox_41846, Value(0.0), Value(function(w5764, "", 1, {}, 2))}; invoke(t83625, NM(431), SITE(53032), t83626, uint32_t(3)); }); });
}
(void)({ const Value t83627 = p_41859; ({ const Value t83628[] = {ox_41846, oy_41848, Value(function(w5765, "", 1, {G16_41824, n3_41825, ox_41846, hx7_41828, r_41830, c2_41823}, 2))}; invoke(t83627, NM(431), SITE(53033), t83628, uint32_t(3)); }); });
}
}
}
}
if (less(t_41842, Value(2.98), 0)) {
{
(void)({ const Value t83629 = p_41859; ({ const Value t83630[] = {nx_41850, Value(0.0), Value(function(w5766, "", 1, {t_41842}, 2))}; invoke(t83629, NM(431), SITE(53034), t83630, uint32_t(3)); }); });
(void)({ const Value t83631 = p_41859; ({ const Value t83632[] = {nx_41850, ny_41851, Value(function(w5767, "", 1, {G16_41824, n3_41825, nx_41850, Value(wait_41833), r_41830, c2_41823}, 2))}; invoke(t83631, NM(431), SITE(53035), t83632, uint32_t(3)); }); });
}
}
return undefined;
}
// function 161513
Value w5766(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41842 = c.fn->held_()[0];  Value p2_41862 = c[0]; 
return ({ const Value t83636 = p2_41862; ({ const Value t83637[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t83638[] = {t_41842, Value(2.6), Value(2.9)}; call(G.S21_5141, undefined, t83638, uint32_t(3)); })))))}; invoke(t83636, NM(315), SITE(53039), t83637, uint32_t(3)); }); });
}
// view 161809
Value w5842(const Call& c) { (void)c;   const Value near13_42128 = c.fn->held_()[0]; const Value all6_42129 = c.fn->held_()[1];  Value t_42130 = c[0]; 
double u_42131 = (less(t_42130, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t84086 = near13_42128; ({ const Value t84087[] = {Value(function(w5843, "", 2, {all6_42129, Value(u_42131)}, 2))}; invoke(t84086, NM(16), SITE(53298), t84087, uint32_t(1)); }); });
}
// getItem 13
Value w6105(const Call& c) { (void)c;      
return null;
}
// fuel 83
Value w6125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_43196 = c[0]; 
Value v_43197 = get(get(self, NM(554), SITE(56521)), NM(2330), SITE(56522)); double g_43198 = (equal(v_43197, get(G.VOL_11, NM(2440), SITE(56525))) ? 235.215 : ((equal(v_43197, get(G.VOL_11, NM(2432), SITE(56523))) || less(get(self, NM(135), SITE(56524)), Value(1.0), 0)) ? 282.481 : 0.0));
return (!less(l_43196, Value(0.0), 3) ? TX(2) : (truthy(g_43198) ? (less(l_43196, Value((g_43198 / 99.0)), 0) ? TX(5032) : glue({({ const Value t87416 = Value((g_43198 / num(l_43196))); ({ const Value t87417[] = {Value((((g_43198 / num(l_43196)) < 10.0) ? 1.0 : 0.0))}; invoke(t87416, NM(174), SITE(56526), t87417, uint32_t(1)); }); }), TX(5033)})) : glue({({ const Value t87418 = l_43196; ({ const Value t87419[] = {Value((less(l_43196, Value(99.95), 0) ? 1.0 : 0.0))}; invoke(t87418, NM(174), SITE(56527), t87419, uint32_t(1)); }); }), TX(5034)})));
}
// passOn 299
Value w6139(const Call& c) { (void)c;     Value F6_43238 = c[0]; 
for (Walk t87610(listed({TX(4810), TX(4811), TX(4812), TX(4813), TX(4408), TX(5038)})); t87610.next();) { Value k_43239 = t87610.now();
(void)({ const Value t87611 = get(F6_43238, NM(631), SITE(56708)); ({ const Value t87612[] = {k_43239, Value(function(w6140, "", 1, {F6_43238, k_43239}, 2))}; invoke(t87611, NM(2355), SITE(56709), t87612, uint32_t(2)); }); });
}
return undefined;
}
// fit 323
Value w6145(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_43247 = ({ const Value t87645 = get(self, NM(324), SITE(56745)); invoke(t87645, NM(11), SITE(56746), nullptr, uint32_t(0)); }); double d_43248 = ({ Value t87647 = (truthy(get(self, NM(480), SITE(56749))) ? get(get(self, NM(480), SITE(56747)), NM(3), SITE(56748)) : Value(3.0)); Jmin(num(t87647), num(({ const Value t87646 = global(NM(1112), SITE(56750)); truthy(t87646) ? t87646 : Value(1.0); }))); }); double w_43249 = Jround(num(get(r_43247, NM(27), SITE(56751)))); double h4_43250 = Jround(num(get(r_43247, NM(40), SITE(56752))));
if ((!truthy(w_43249) || !truthy(h4_43250))) {
{
(void)({ const double t87649 = ({ const double t87648 = 0.0; set(self, NM(182), Value(t87648), SITE(56753)); t87648; }); set(self, NM(4), Value(t87649), SITE(56754)); t87649; });
return undefined;
}
}
if (((equal(Value(w_43249), get(self, NM(4), SITE(56755))) && equal(Value(h4_43250), get(self, NM(182), SITE(56756)))) && equal(Value(d_43248), get(self, NM(217), SITE(56757))))) {
return undefined;
}
(void)({ const double t87650 = w_43249; set(self, NM(4), Value(t87650), SITE(56758)); t87650; });
(void)({ const double t87651 = h4_43250; set(self, NM(182), Value(t87651), SITE(56759)); t87651; });
(void)({ const double t87652 = d_43248; set(self, NM(217), Value(t87652), SITE(56760)); t87652; });
(void)({ const bool t87653 = true; set(self, NM(2362), Value(t87653), SITE(56761)); t87653; });
(void)({ Value t87655; t87655 = ({ const Value t87656 = self; const Value t87657 = get(t87656, NM(2459), SITE(56762)); if (t87657.none()) goto L87654; call(t87657, t87656, nullptr, uint32_t(0)); }); L87654: t87655; });
return undefined;
}
// setCar 512
Value w6167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43321 = c[0]; 
(void)({ const Value t87856 = ({ const Value t87855[] = {car3_43321}; call(G.channels_55, undefined, t87855, uint32_t(1)); }); set(self, NM(236), t87856, SITE(56973)); t87856; });
(void)({ const Value t87857 = Value(object()); set(self, NM(2469), t87857, SITE(56974)); t87857; });
(void)({ const Value t87858 = get(self, NM(760), SITE(56975)); invoke(t87858, NM(178), SITE(56976), nullptr, uint32_t(0)); });
(void)({ const bool t87859 = true; set(get(self, NM(77), SITE(56977)), NM(2362), Value(t87859), SITE(56978)); t87859; });
return undefined;
}
// kmOf 1090
Value f6256(Value D9_43731, Value TOP13_43706, Value bodyOf3_43696) { 
return (less(({ const Value t88626 = get(get(D9_43731, NM(930), SITE(57662)), NM(2310), SITE(57663)); truthy(t88626) ? t88626 : Value(0.0); }), Value(125.0), 1) ? f6255(D9_43731, TOP13_43706, bodyOf3_43696) : Value(120.0));
}
// live 1177
Value w6269(const Call& c) { (void)c;   const Value fuel2_43690 = c.fn->held_()[0]; const Value oilP2_43687 = c.fn->held_()[1]; const Value water5_43689 = c.fn->held_()[2]; const Value num22_43693 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value clamp52_43686 = c.fn->held_()[8]; const Value U2_43695 = c.fn->held_()[9];  Value p_43812 = c[0]; Value S37_43813 = c[1]; Value D9_43814 = c[2]; Value v_43815 = c[3]; 
Value t_43816 = get(v_43815, NM(122), SITE(57720));
(void)({ const Value t88726 = listed({({ const Value t88723[] = {t_43816, D9_43814}; call(fuel2_43690, undefined, t88723, uint32_t(2)); }), ({ const Value t88724[] = {t_43816}; call(oilP2_43687, undefined, t88724, uint32_t(1)); }), ({ const Value t88725[] = {t_43816}; call(water5_43689, undefined, t88725, uint32_t(1)); })}); ({ const Value t88727[] = {Value(function(w6270, "", 2, {p_43812}, 2))}; invoke(t88726, NM(21), SITE(57721), t88727, uint32_t(1)); }); });
(void)({ const Value t88728[] = {p_43812, get(v_43815, NM(899), SITE(57722)), Value(69.0), Value(63.0), Value(18.0), TX(5169), Value(40.0)}; call(num22_43693, undefined, t88728, uint32_t(7)); });
(void)({ Value t88731 = get(v_43815, NM(35), SITE(57723)); f6254(p_43812, t88731, Value((-69.0)), Value(70.0), 14.0, 1.0, ({ const Value t88729 = v_43815; ({ const Value t88730[] = {TX(5169), TX(5177)}; invoke(t88729, NM(239), SITE(57724), t88730, uint32_t(2)); }); }), undefined, SOFT8_43702); });
(void)({ const Value t88732 = p_43812; ({ const Value t88733[] = {Value(69.0), Value(27.0), ({ const Value t88734[] = {Value(((-130.0) + (260.0 * num(f6259(v_43815, f6255(D9_43814, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t88734, uint32_t(1)); }), TX(5178), Value(56.0), Value(4.0), TX(5179), Value(10.0)}; invoke(t88732, NM(552), SITE(57725), t88733, uint32_t(8)); }); });
(void)({ const Value t88735 = p_43812; ({ const Value t88736[] = {Value(69.0), Value(27.0), Value(9.0), TX(5180)}; invoke(t88735, NM(231), SITE(57726), t88736, uint32_t(4)); }); });
(void)({ const Value t88737 = p_43812; ({ const Value t88738[] = {Value(69.0), Value(27.0), Value(9.0), Value(1.0), TX(5181)}; invoke(t88737, NM(47), SITE(57727), t88738, uint32_t(5)); }); });
(void)({ const Value t88739 = p_43812; ({ const Value t88740[] = {Value((-69.0)), Value(27.0), ({ const Value t88741 = p_43812; ({ const Value t88742[] = {S37_43813, get(v_43815, NM(0), SITE(57728))}; invoke(t88741, NM(1385), SITE(57729), t88742, uint32_t(2)); }); }), TX(5178), Value(56.0), Value(4.0), TX(5179), Value(10.0)}; invoke(t88739, NM(552), SITE(57730), t88740, uint32_t(8)); }); });
(void)({ const Value t88743 = p_43812; ({ const Value t88744[] = {Value((-69.0)), Value(27.0), Value(9.0), TX(5180)}; invoke(t88743, NM(231), SITE(57731), t88744, uint32_t(4)); }); });
(void)({ const Value t88745 = p_43812; ({ const Value t88746[] = {Value((-69.0)), Value(27.0), Value(9.0), Value(1.0), TX(5181)}; invoke(t88745, NM(47), SITE(57732), t88746, uint32_t(5)); }); });
return undefined;
}
// max 1805
Value w6312(const Call& c) { (void)c;     Value r_44092 = c[0]; 
return Value((std::ceil(((num(r_44092) * 1.05) / 1000.0)) * 1000.0));
}
// back 2286
Value w6354(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2]; const Value TOP13_43706 = c.fn->held_()[3]; const Value bodyOf3_43696 = c.fn->held_()[4];  Value p_44387 = c[0]; Value S37_44388 = c[1]; Value D9_44389 = c[2]; 
Value W8_44390 = TX(4099); Value st4_44391 = made(SHAPE(1135), {Value(0.72), Value(0.13), Value(0.6), Value(0.1)}); Value R3_44392 = TX(5565);
(void)({ const Value t90369 = p_44387; ({ const Value t90370[] = {row({-172.0, 60.0, -160.0, 14.0, -120.0, -46.0, -70.0, -88.0, 70.0, -88.0, 120.0, -46.0, 160.0, 14.0, 172.0, 60.0, 150.0, 88.0, -150.0, 88.0}), row({16.0, 24.0, 30.0, 30.0, 30.0, 30.0, 24.0, 16.0, 12.0, 12.0}), ({ const Value t90371 = p_44387; ({ const Value t90372[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(88.0), TX(5566), TX(5364), TX(1538)}; invoke(t90371, NM(1062), SITE(58684), t90372, uint32_t(7)); }); }), TX(5567), Value(1.2)}; invoke(t90369, NM(278), SITE(58685), t90370, uint32_t(5)); }); });
(void)({ const Value t90373 = p_44387; ({ const Value t90374[] = {row({-34.0, -83.0, 34.0, -83.0, 38.0, -74.0, 28.0, -46.0, -28.0, -46.0, -38.0, -74.0}), listed({Value(4.0), Value(4.0), Value(5.0), Value(6.0), Value(6.0), Value(5.0)}), TX(5568), TX(1556), Value(1.4)}; invoke(t90373, NM(278), SITE(58686), t90374, uint32_t(5)); }); });
for (Walk t90375(listed({Value((-1.0)), Value(1.0)})); t90375.next();) { Value k_44393 = t90375.now();
{
Value T4_44394 = listed({Value((num(k_44393) * 66.0)), Value((-58.0)), Value((num(k_44393) * 104.0)), Value((-46.0)), Value((num(k_44393) * 166.0)), Value(24.0), Value((num(k_44393) * 166.0)), Value(46.0), Value((num(k_44393) * 126.0)), Value(66.0), Value((num(k_44393) * 66.0)), Value(72.0), Value((num(k_44393) * 10.0)), Value(60.0), Value((num(k_44393) * 4.0)), Value(6.0), Value((num(k_44393) * 10.0)), Value((-46.0))});
(void)({ const Value t90376 = p_44387; ({ const Value t90377[] = {T4_44394, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5549), TX(210), Value(5.0)}; invoke(t90376, NM(278), SITE(58687), t90377, uint32_t(5)); }); });
(void)({ const Value t90378 = p_44387; ({ const Value t90379[] = {T4_44394, row({30.0, 34.0, 16.0, 14.0, 40.0, 40.0, 44.0, 50.0, 44.0}), TX(5549), TX(1559), Value(2.0)}; invoke(t90378, NM(278), SITE(58688), t90379, uint32_t(5)); }); });
(void)({ const Value t90380 = p_44387; ({ const Value t90381[] = {Value((num(k_44393) * 66.0)), Value(6.0), Value(58.0), TX(5158)}; invoke(t90380, NM(231), SITE(58689), t90381, uint32_t(4)); }); });
(void)({ const Value t90382 = p_44387; ({ const Value t90383[] = {Value((num(k_44393) * 66.0)), Value(6.0), Value(55.4), TX(232), TX(5568)}; invoke(t90382, NM(683), SITE(58690), t90383, uint32_t(5)); }); });
(void)({ const Value t90384 = p_44387; ({ const Value t90385[] = {Value((num(k_44393) * 66.0)), Value(6.0), Value(56.0), Value(1.8), R3_44392}; invoke(t90384, NM(47), SITE(58691), t90385, uint32_t(5)); }); });
}
}
(void)({ const Value t90386 = p_44387; ({ const Value t90387[] = {S37_44388, Value(53.0), made(SHAPE(1111), {listed({Value(7.6), Value(5.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({W8_44390, W8_44390, W8_44390}), TX(5569)})}; invoke(t90386, NM(2508), SITE(58692), t90387, uint32_t(3)); }); });
(void)({ const Value t90388 = p_44387; ({ const Value t90389[] = {S37_44388, get(S37_44388, NM(1097), SITE(58693)), get(S37_44388, NM(288), SITE(58694)), Value(51.4), Value(4.0), TX(5570)}; invoke(t90388, NM(901), SITE(58695), t90389, uint32_t(6)); }); });
(void)({ const Value t90390 = p_44387; ({ const Value t90391[] = {S37_44388, Value(37.0), Value(9.6), W8_44390, made(SHAPE(1112), {st4_44391, TX(5188)})}; invoke(t90390, NM(2509), SITE(58696), t90391, uint32_t(5)); }); });
(void)({ const Value t90392 = p_44387; ({ const Value t90393[] = {add(TX(5224), get(S37_44388, NM(2510), SITE(58697))), Value((-66.0)), Value((-14.0)), Value(6.2), TX(5571), made(SHAPE(1115), {Value(46.0)})}; invoke(t90392, NM(596), SITE(58698), t90393, uint32_t(6)); }); });
(void)({ const Value t90394[] = {p_44387, Value(66.0), Value(6.0), Value(53.0), f6255(D9_44389, TOP13_43706, bodyOf3_43696), made(SHAPE(1137), {Value((-128.0)), Value(126.0), Value(40.0), Value(6.8), ({ Obj* t90395 = object(2); copyInto(t90395, st4_44391); t90395->put(NM(4), Value(0.62)); Value{t90395}; }), listed({Value(0.13), Value(0.08)}), listed({Value(2.0), Value(1.2)}), Value(0.68), Value(0.25)})}; call(figured_43714, undefined, t90394, uint32_t(6)); });
(void)({ const Value t90396 = p_44387; ({ const Value t90397[] = {get(U2_43695, NM(115), SITE(58699)), Value(66.0), Value((-14.0)), Value(6.2), TX(5571)}; invoke(t90396, NM(596), SITE(58700), t90397, uint32_t(5)); }); });
for (Walk t90398(listed({Value((-1.0)), Value(1.0)})); t90398.next();) { Value k_44395 = t90398.now();
(void)({ const Value t90399 = p_44387; ({ const Value t90400[] = {Value(((num(k_44395) * 66.0) - 17.0)), Value(33.0), Value(34.0), Value(15.0), Value(1.6), TX(234), TX(5572), Value(0.8)}; invoke(t90399, NM(269), SITE(58701), t90400, uint32_t(8)); }); });
}
(void)({ const Value t90401 = get(self, NM(1154), SITE(58702)); ({ const Value t90402[] = {Value(function(w6355, "", 2, {clk2_43684, p_44387, W8_44390}, 2))}; invoke(t90401, NM(21), SITE(58703), t90402, uint32_t(1)); }); });
return undefined;
}
// function 2739
Value w6392(const Call& c) { (void)c;   const Value p_44655 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value Y_44658 = c.fn->held_()[2];  const Value t91078 = listOf(c[0]); Value x_44679 = element(t91078, 0.0); Value y_44680 = element(t91078, 1.0); Value n4_44681 = element(t91078, 2.0); Value b_44682 = element(t91078, 3.0); Value i_44683 = c[1]; 
double r_44684 = (less(i_44683, Value(3.0), 1) ? 17.0 : (truthy(i_44683) ? 12.2 : 16.0));
(void)({ const Value t91079 = p_44655; ({ const Value t91080[] = {x_44679, y_44680, Value((r_44684 + 0.8)), TX(5549)}; invoke(t91079, NM(231), SITE(59084), t91080, uint32_t(4)); }); });
(void)({ const Value t91081 = p_44655; ({ const Value t91082[] = {x_44679, y_44680, Value(r_44684), TX(4480), TX(5673)}; invoke(t91081, NM(683), SITE(59085), t91082, uint32_t(5)); }); });
(void)({ const Value t91083 = p_44655; ({ const Value t91084[] = {x_44679, y_44680, Value((r_44684 + 0.3)), Value(0.7), TX(5674)}; invoke(t91083, NM(47), SITE(59086), t91084, uint32_t(5)); }); });
{ double k_44685 = 0.0;
for (; (k_44685 <= 8.0); (k_44685 = (k_44685 + 1.0))) {
{
Value g_44686 = ({ const Value t91086[] = {Value(((-52.0) + (k_44685 * 13.0)))}; call(clk2_43684, undefined, t91086, uint32_t(1)); }); double c2_44687 = std::cos(num(g_44686)); double s2_44688 = std::sin(num(g_44686)); bool h4_44689 = (((!equal(i_44683, Value(0.0)) && !equal(i_44683, Value(2.0))) && (k_44685 == 8.0)) || (equal(i_44683, Value(2.0)) && (k_44685 == 0.0)));
(void)({ const Value t91087 = p_44655; ({ const Value t91088[] = {(h4_44689 ? TX(5676) : Y_44658), Value((truthy(Jmod(k_44685, 4.0)) ? 1.2 : 2.0)), add(x_44679, Value((c2_44687 * (r_44684 - 1.6)))), add(y_44680, Value((s2_44688 * (r_44684 - 1.6)))), add(x_44679, Value((c2_44687 * (r_44684 - (truthy(Jmod(k_44685, 4.0)) ? 3.0 : 4.6))))), add(y_44680, Value((s2_44688 * (r_44684 - (truthy(Jmod(k_44685, 4.0)) ? 3.0 : 4.6)))))}; invoke(t91087, NM(48), SITE(59087), t91088, uint32_t(6)); }); });
}
} }
(void)({ const Value t91089 = p_44655; ({ const Value t91090[] = {n4_44681, x_44679, add(y_44680, Value((r_44684 * 0.6))), Value(((less(i_44683, Value(0.0), 1) && less(i_44683, Value(4.0), 0)) ? 4.2 : 4.8)), Y_44658, made(SHAPE(1123), {Value(3.6), Value((r_44684 * 1.4))})}; invoke(t91089, NM(596), SITE(59088), t91090, uint32_t(6)); }); });
return undefined;
}
// function 3017
Value w6421(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44860 = c.fn->held_()[0]; const Value clk2_43684 = c.fn->held_()[1]; const Value clamp52_43686 = c.fn->held_()[2]; const Value O2_44865 = c.fn->held_()[3]; const Value hub2_44866 = c.fn->held_()[4];  Value f3_44867 = c[0]; Value i_44868 = c[1]; 
const Value t91534 = listOf(element(get(self, NM(1154), SITE(59348)), i_44868)); Value x_44869 = element(t91534, 0.0); Value y_44870 = element(t91534, 1.0);
(void)({ const Value t91535 = p_44860; ({ const Value t91536[] = {x_44869, add(y_44870, Value(9.0)), ({ const Value t91537[] = {Value(((-58.0) + (116.0 * num(({ const Value t91538[] = {f3_44867, Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t91538, uint32_t(3)); })))))}; call(clk2_43684, undefined, t91537, uint32_t(1)); }), TX(5178), Value(21.0), Value(3.0), O2_44865, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t91535, NM(552), SITE(59349), t91536, uint32_t(9)); }); });
(void)({ const Value t91539 = p_44860; ({ const Value t91540[] = {x_44869, add(y_44870, Value(9.0)), Value(5.0), hub2_44866}; invoke(t91539, NM(231), SITE(59350), t91540, uint32_t(4)); }); });
return undefined;
}
// function 3136
Value w6434(const Call& c) { (void)c;   const Value p_44955 = c.fn->held_()[0];  const Value t91702 = listOf(c[0]); Value c2_44967 = element(t91702, 0.0); Value on13_44968 = element(t91702, 1.0); Value i_44969 = c[1]; 
return ({ const Value t91703 = p_44955; ({ const Value t91704[] = {Value(((-29.0) + (num(i_44969) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_44968) ? c2_44967 : TX(5475))}; invoke(t91703, NM(82), SITE(59444), t91704, uint32_t(6)); }); });
}
// chrome 4174
Value w6482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45275 = c[0]; Value py2_45276 = c[1]; Value r_45277 = c[2]; 
if (truthy(get(self, NM(326), SITE(59792)))) {
return TX(5438);
}
Value g_45278 = ({ const Value t92231 = get(self, NM(7), SITE(59793)); ({ const Value t92232[] = {Value((num(px3_45275) - (num(r_45277) * 0.6))), Value((num(py2_45276) - num(r_45277))), add(px3_45275, Value((num(r_45277) * 0.6))), add(py2_45276, r_45277)}; invoke(t92231, NM(265), SITE(59794), t92232, uint32_t(4)); }); });
(void)({ const Value t92233 = listed({listed({Value(0.0), TX(2721)}), listed({Value(0.2), TX(5768)}), listed({Value(0.42), TX(5769)}), listed({Value(0.55), TX(5647)}), listed({Value(0.74), TX(5770)}), listed({Value(1.0), TX(5638)})}); ({ const Value t92234[] = {Value(function(w6483, "", 1, {g_45278}, 2))}; invoke(t92233, NM(21), SITE(59795), t92234, uint32_t(1)); }); });
return g_45278;
}
// screw 4192
Value w6487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45291 = c[0]; Value py2_45292 = c[1]; Value r_45293 = c[2]; Value t92251 = c[3]; if (t92251.undef()) t92251 = Value(0.6); Value a2_45294 = t92251; 
(void)({ const Value t92252 = self; ({ const Value t92253[] = {px3_45291, py2_45292, r_45293, ({ const Value t92254 = self; ({ const Value t92255[] = {px3_45291, py2_45292, r_45293}; invoke(t92254, NM(1698), SITE(59807), t92255, uint32_t(3)); }); })}; invoke(t92252, NM(231), SITE(59808), t92253, uint32_t(4)); }); });
(void)({ const Value t92256 = self; ({ const Value t92257[] = {TX(5771), Value((num(r_45293) * 0.32)), Value((num(px3_45291) - ((std::cos(num(a2_45294)) * num(r_45293)) * 0.7))), Value((num(py2_45292) - ((std::sin(num(a2_45294)) * num(r_45293)) * 0.7))), add(px3_45291, Value(((std::cos(num(a2_45294)) * num(r_45293)) * 0.7))), add(py2_45292, Value(((std::sin(num(a2_45294)) * num(r_45293)) * 0.7)))}; invoke(t92256, NM(48), SITE(59809), t92257, uint32_t(6)); }); });
return undefined;
}
// function 6190
Value w6689(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46274 = c.fn->held_()[0]; const Value S37_46275 = c.fn->held_()[1];  Value i_46279 = c[0]; Value f3_46280 = c[1]; 
return ({ const Value t95247 = self; ({ const Value t95248[] = {p_46274, f3_46280, (({ double t95249 = (num(f3_46280) * num(get(S37_46275, NM(288), SITE(61725)))); less(Value(t95249), get(S37_46275, NM(1097), SITE(61726)), 3); }) ? TX(6269) : TX(6270))}; invoke(t95247, NM(1601), SITE(61727), t95248, uint32_t(3)); }); });
}
// on 7014
Value w6781(const Call& c) { Globals& G = *now_; (void)c;     Value p_46726 = c[0]; Value v_46727 = c[1]; 
(void)f8(p_46726, 0.0, 0.0, 4.7, ({ Value t96268 = get(v_46727, NM(899), SITE(62696)); (num(t96268) / num(get(v_46727, NM(2552), SITE(62697)))); }), TX(265), TX(5824));
(void)({ const Value t96269 = p_46726; ({ const Value t96270[] = {get(v_46727, NM(899), SITE(62698)), Value(0.0), Value(0.1), Value(2.1), TX(265)}; invoke(t96269, NM(2439), SITE(62699), t96270, uint32_t(5)); }); });
(void)({ const Value t96271 = p_46726; ({ const Value t96272[] = {get(G.U_21, NM(115), SITE(62700)), Value(0.0), Value(2.6), Value(1.05), TX(6349)}; invoke(t96271, NM(2553), SITE(62701), t96272, uint32_t(5)); }); });
return undefined;
}
// function 7674
Value w6858(const Call& c) { (void)c;   const Value l_47026 = c.fn->held_()[0]; Box* n3_47027 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return element(l_47026, ({ const double t96953 = num(n3_47027->v); n3_47027->v = Value((t96953 + 1.0)); t96953; }));
}
// speedSet 8621
Value w6978(const Call& c) { Globals& G = *now_; (void)c;     Value o_47494 = c[0]; 
for (Keys t98184(G.SPEED2_265); t98184.next();) { Value k_47495 = t98184.now();
if (!looseEqual(element(o_47494, k_47495), null)) {
(void)({ Value t98186 = G.set_267; ({ const double t98185 = num(element(o_47494, k_47495)); put(t98186, k_47495, Value(t98185)); t98185; }); });
}
}
return undefined;
}
// n 9548
Value w7039(const Call& c) { (void)c;     Value r_47953 = c[0]; 
return Value((5.0 + double(i32((num(({ const Value t99042[] = {Value(4.0)}; call(r_47953, undefined, t99042, uint32_t(1)); })) * 3.0)) | i32(0.0))));
}
// function 9791
Value w7055(const Call& c) { (void)c;     Value __48028 = c[0]; Value n3_48029 = c[1]; 
return ({ const Value t99137 = global(NM(154), SITE(65262)); ({ const Value t99138[] = {made(SHAPE(11), {n3_48029}), Value(function(w7056, "", 2, {n3_48029}, 2))}; invoke(t99137, NM(100), SITE(65263), t99138, uint32_t(2)); }); });
}
// paintChurch 12484
Value w7219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48865 = c[0]; Value kind3_48866 = c[1]; Value G16_48867 = c[2]; Value r_48868 = c[3]; Value seed2_48869 = c[4]; 
return ({ const Value t101009 = P14_48865; ({ const Value t101010[] = {Value(Jmax(0.0, ((num(G16_48867) - num(get(element(G.CHURCH_496, kind3_48866), NM(4), SITE(66507)))) / 2.0))), Value(function(w7220, "", 0, {kind3_48866, P14_48865, r_48868, seed2_48869}, 2))}; invoke(t101009, NM(242), SITE(66508), t101010, uint32_t(2)); }); });
}
// heartOf 12493
Value w7222(const Call& c) { Globals& G = *now_; (void)c;     Value world_48876 = c[0]; Value lookAt3_48877 = c[1]; Value X_48878 = c[2]; 
double j_48879 = std::floor((num(X_48878) / G.J_506)); Value id_48880 = add(add(get(world_48876, NM(106), SITE(66515)), TX(115)), Value(j_48879));
Value m3_48881 = ({ const Value t101020 = G.hearts_505; ({ const Value t101021[] = {id_48880}; invoke(t101020, NM(176), SITE(66516), t101021, uint32_t(1)); }); });
if (!truthy(m3_48881)) {
{
(void)(m3_48881 = construct(global(NM(396), SITE(66517)), nullptr, uint32_t(0)));
Value used_48882 = Value(array());
{ Value x_48883 = Value(((j_48879 * G.J_506) + 1.0)); double n3_48884 = 0.0;
for (; (({ Value t101023 = x_48883; less(t101023, Value(((j_48879 + 1.0) * G.J_506)), 0); }) && (n3_48884 < 60.0)); (n3_48884 = (n3_48884 + 1.0))) {
{
Value c2_48885 = ({ const Value t101024 = world_48876; ({ const Value t101025[] = {x_48883}; invoke(t101024, NM(87), SITE(66518), t101025, uint32_t(1)); }); }); double mid5_48886 = (num(({ Value t101026 = get(c2_48885, NM(98), SITE(66519)); add(t101026, get(c2_48885, NM(75), SITE(66520))); })) / 2.0); Value look7_48887 = ({ const Value t101027[] = {Value(mid5_48886)}; call(lookAt3_48877, undefined, t101027, uint32_t(1)); });
if (truthy(({ const Value t101028 = look7_48887; !truthy(t101028) ? t101028 : element(G.HEARTS_504, look7_48887); }))) {
{
Value l_48888 = element(G.HEARTS_504, look7_48887); double at14_48889 = double(i32(({ Value t101030 = ({ const Value t101029[] = {get(world_48876, NM(106), SITE(66521)), Value(1830.0), Value(j_48879), Value(n3_48884)}; call(G.hash_224, undefined, t101029, uint32_t(4)); }); (num(t101030) * num(lengthOf(l_48888, SITE(66522)))); })) | i32(0.0)); Value turn5_48890 = ({ const Value t101031 = l_48888; ({ const Value t101032[] = {Value(function(w7223, "", 2, {l_48888, Value(at14_48889)}, 2))}; invoke(t101031, NM(16), SITE(66523), t101032, uint32_t(1)); }); }); Value k_48892 = ({ const Value t101033 = turn5_48890; ({ const Value t101034[] = {Value(function(w7225, "", 2, {used_48882}, 2))}; invoke(t101033, NM(498), SITE(66524), t101034, uint32_t(1)); }); });
(void)({ const Value t101035 = used_48882; ({ const Value t101036[] = {k_48892}; invoke(t101035, NM(2), SITE(66525), t101036, uint32_t(1)); }); });
(void)({ const Value t101037 = m3_48881; ({ const Value t101038[] = {get(c2_48885, NM(98), SITE(66526)), k_48892}; invoke(t101037, NM(179), SITE(66527), t101038, uint32_t(2)); }); });
}
}
(void)(x_48883 = add(get(c2_48885, NM(75), SITE(66528)), Value(1.0)));
}
} }
if (less(get(G.hearts_505, NM(177), SITE(66529)), Value(20.0), 1)) {
(void)({ const Value t101039 = G.hearts_505; invoke(t101039, NM(178), SITE(66530), nullptr, uint32_t(0)); });
}
(void)({ const Value t101040 = G.hearts_505; ({ const Value t101041[] = {id_48880, m3_48881}; invoke(t101040, NM(179), SITE(66531), t101041, uint32_t(2)); }); });
}
}
return ({ const Value t101046 = ({ const Value t101042 = m3_48881; ({ const Value t101043[] = {get(({ const Value t101044 = world_48876; ({ const Value t101045[] = {X_48878}; invoke(t101044, NM(87), SITE(66532), t101045, uint32_t(1)); }); }), NM(98), SITE(66533))}; invoke(t101042, NM(176), SITE(66534), t101043, uint32_t(1)); }); }); truthy(t101046) ? t101046 : TX(4819); });
}
// function 12823
Value w7260(const Call& c) { Globals& G = *now_; (void)c;   const Value K_49042 = c.fn->held_()[0]; const Value i_49043 = c.fn->held_()[1];  Value z_49044 = c[0]; 
(void)({ const Value t101381[] = {K_49042, add(get(i_49043, NM(77), SITE(66768)), Value(40.0)), z_49044, TX(946), TX(6476)}; call(G.cab_527, undefined, t101381, uint32_t(5)); });
for (Walk t101382(listed({Value(0.0), Value(1.0)})); t101382.next();) { Value e_49045 = t101382.now();
{
Value P14_49046 = f126(K_49042, made(SHAPE(33), {({ const Value t101383 = K_49042; ({ const Value t101384[] = {Value(({ double t101385 = (num(get(i_49043, NM(77), SITE(66769))) - 40.0); (t101385 + (num(e_49045) * 26.0)); })), z_49044}; invoke(t101383, NM(296), SITE(66770), t101384, uint32_t(2)); }); }), add(({ const Value t101386 = K_49042; ({ const Value t101387[] = {({ const Value t101388 = get(K_49042, NM(78), SITE(66771)); ({ const Value t101389[] = {Value(({ double t101390 = (num(get(i_49043, NM(77), SITE(66772))) - 40.0); (t101390 + (num(e_49045) * 26.0)); })), z_49044}; invoke(t101388, NM(53), SITE(66773), t101389, uint32_t(2)); }); }), z_49044}; invoke(t101386, NM(297), SITE(66774), t101387, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t101391 = get(K_49042, NM(181), SITE(66775)); (num(t101391) / num(add(z_49044, get(K_49042, NM(285), SITE(66776))))); })), ({ const Value t101392[] = {K_49042, z_49044}; call(G.matAt_511, undefined, t101392, uint32_t(2)); }), ({ const Value t101393 = K_49042; ({ const Value t101394[] = {get(K_49042, NM(48), SITE(66777)), Value(0.5)}; invoke(t101393, NM(233), SITE(66778), t101394, uint32_t(2)); }); }), Value(function(w7261, "r", 1, {i_49043, e_49045}, 2))}), undefined);
(void)({ const Value t101395 = P14_49046; ({ const Value t101396[] = {Value((-2.2)), Value(0.0), Value(4.4), Value(1.1), listed({Value(186.0), Value(50.0), Value(46.0)})}; invoke(t101395, NM(82), SITE(66779), t101396, uint32_t(5)); }); });
(void)({ const Value t101397 = P14_49046; ({ const Value t101398[] = {Value((-2.0)), Value(1.1), Value(4.0), Value(1.2), ({ const Value t101399 = K_49042; ({ const Value t101400[] = {({ const Value t101401 = K_49042; ({ const Value t101402[] = {({ const Value t101403 = get(K_49042, NM(171), SITE(66780)); ({ const Value t101404[] = {listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t101403, NM(267), SITE(66781), t101404, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t101405 = get(K_49042, NM(171), SITE(66782)); ({ const Value t101406[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t101405, NM(101), SITE(66783), t101406, uint32_t(4)); }); }))))}; invoke(t101401, NM(234), SITE(66784), t101402, uint32_t(3)); }); })}; invoke(t101399, NM(233), SITE(66785), t101400, uint32_t(1)); }); })}; invoke(t101397, NM(82), SITE(66786), t101398, uint32_t(5)); }); });
(void)({ const Value t101407 = P14_49046; ({ const Value t101408[] = {listed({listed({Value((-2.7)), Value(2.3)}), listed({Value((-2.4)), Value(3.0)}), listed({Value(2.4), Value(3.0)}), listed({Value(2.7), Value(2.3)})}), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t101407, NM(245), SITE(66787), t101408, uint32_t(2)); }); });
(void)({ const Value t101409 = P14_49046; ({ const Value t101410[] = {(truthy(e_49045) ? TX(6477) : TX(6478)), Value(0.0), Value(0.28), Value(0.95)}; invoke(t101409, NM(37), SITE(66788), t101410, uint32_t(4)); }); });
}
}
return undefined;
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
// forester 14740
Value w7382(const Call& c) { Globals& G = *now_; (void)c;     Value K_49936 = c[0]; Value q2_49937 = c[1]; Value T4_49938 = c[2]; 
(void)({ const Value t104063 = G.littles2_556; ({ const Value t104064[] = {K_49936, q2_49937, T4_49938}; invoke(t104063, NM(2664), SITE(68700), t104064, uint32_t(3)); }); });
const Value t104065 = K_49936; needObject(t104065); Value c2_49939 = get(t104065, NM(128), SITE(68701)); const Value t104066 = T4_49938; needObject(t104066); Value m3_49940 = get(t104066, NM(235), SITE(68702));
{ double j_49941 = 0.0;
for (; (j_49941 < 4.0); (j_49941 = (j_49941 + 1.0))) {
{
const Value t104071 = listOf(({ const Value t104068 = T4_49938; ({ const Value t104069[] = {({ Value t104070 = add(get(q2_49937, NM(77), SITE(68703)), Value(5.0)); add(t104070, Value((Jmod(j_49941, 3.0) * 0.2))); })}; invoke(t104068, NM(53), SITE(68704), t104069, uint32_t(1)); }); })); Value x_49942 = element(t104071, 0.0); Value y_49943 = element(t104071, 1.0);
(void)({ const Value t104074 = ({ const Value t104072 = T4_49938; ({ const Value t104073[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t104072, NM(161), SITE(68705), t104073, uint32_t(1)); }); }); set(c2_49939, NM(158), t104074, SITE(68706)); t104074; });
(void)({ const double t104075 = Jmax(1.4, (0.34 * num(m3_49940))); set(c2_49939, NM(162), Value(t104075), SITE(68707)); t104075; });
(void)({ const Value t104076 = c2_49939; invoke(t104076, NM(159), SITE(68708), nullptr, uint32_t(0)); });
(void)({ const Value t104077 = c2_49939; ({ const Value t104078[] = {x_49942, Value((num(y_49943) - ((0.2 + (j_49941 * 0.34)) * num(m3_49940))))}; invoke(t104077, NM(166), SITE(68709), t104078, uint32_t(2)); }); });
(void)({ const Value t104079 = c2_49939; ({ const Value t104080[] = {add(x_49942, Value((6.0 * num(m3_49940)))), Value((num(y_49943) - ((0.2 + (j_49941 * 0.34)) * num(m3_49940))))}; invoke(t104079, NM(165), SITE(68710), t104080, uint32_t(2)); }); });
(void)({ const Value t104081 = c2_49939; invoke(t104081, NM(163), SITE(68711), nullptr, uint32_t(0)); });
(void)({ const Value t104084 = ({ const Value t104082 = T4_49938; ({ const Value t104083[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t104082, NM(161), SITE(68712), t104083, uint32_t(1)); }); }); set(c2_49939, NM(25), t104084, SITE(68713)); t104084; });
(void)({ const Value t104085 = get(T4_49938, NM(239), SITE(68714)); set(c2_49939, NM(158), t104085, SITE(68715)); t104085; });
(void)({ const double t104086 = 0.6; set(c2_49939, NM(162), Value(t104086), SITE(68716)); t104086; });
(void)({ const Value t104087 = c2_49939; invoke(t104087, NM(159), SITE(68717), nullptr, uint32_t(0)); });
(void)({ const Value t104088 = c2_49939; ({ const Value t104089[] = {x_49942, Value((num(y_49943) - ((0.2 + (j_49941 * 0.34)) * num(m3_49940)))), Value((0.1 * num(m3_49940))), Value((0.17 * num(m3_49940))), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t104088, NM(160), SITE(68718), t104089, uint32_t(7)); }); });
(void)({ const Value t104090 = c2_49939; invoke(t104090, NM(161), SITE(68719), nullptr, uint32_t(0)); });
(void)({ const Value t104091 = c2_49939; invoke(t104091, NM(163), SITE(68720), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t104092 = K_49936; ({ const Value t104093[] = {add(get(q2_49937, NM(77), SITE(68721)), Value(4.2)), get(q2_49937, NM(108), SITE(68722)), made(SHAPE(1255), {TX(6565), TX(6566), Value(1.0), TX(6567), TX(625), Value(1.0)})}; invoke(t104092, NM(125), SITE(68723), t104093, uint32_t(3)); }); });
return undefined;
}
// move 17253
Value w7553(const Call& c) { Globals& G = *now_; (void)c;     Value K_51207 = c[0]; Value i_51208 = c[1]; Value T4_51209 = c[2]; Value z_51210 = c[3]; 
double m3_51211 = ({ Value t107578 = get(K_51207, NM(181), SITE(70861)); (num(t107578) / num(add(z_51210, get(K_51207, NM(285), SITE(70862))))); });
return listed({({ Obj* t107579 = object(2); copyInto(t107579, i_51208); t107579->put(NM(108), z_51210); Value{t107579}; }), ({ Obj* t107580 = object(5); copyInto(t107580, T4_51209); t107580->put(NM(83), ({ const Value t107581 = K_51207; ({ const Value t107582[] = {get(i_51208, NM(77), SITE(70863)), z_51210}; invoke(t107581, NM(296), SITE(70864), t107582, uint32_t(2)); }); })); t107580->put(NM(8), ({ const Value t107583 = K_51207; ({ const Value t107584[] = {({ const Value t107585 = get(K_51207, NM(78), SITE(70865)); ({ const Value t107586[] = {get(i_51208, NM(77), SITE(70866)), z_51210}; invoke(t107585, NM(53), SITE(70867), t107586, uint32_t(2)); }); }), z_51210}; invoke(t107583, NM(297), SITE(70868), t107584, uint32_t(2)); }); })); t107580->put(NM(235), Value(m3_51211)); t107580->put(NM(240), ({ const Value t107587[] = {K_51207, z_51210}; call(G.near22_600, undefined, t107587, uint32_t(2)); })); Value{t107580}; })});
}
// wet2 17257
Value w7554(const Call& c) { (void)c;     Value K_51212 = c[0]; Value i_51213 = c[1]; Value z_51214 = c[2]; 
Value R3_51215 = ({ const Value t107590 = get(({ Value t107588 = get(K_51212, NM(372), SITE(70869)); element(t107588, get(K_51212, NM(373), SITE(70870))); }), NM(421), SITE(70871)); truthy(t107590) ? t107590 : get(({ Value t107589 = get(K_51212, NM(372), SITE(70872)); element(t107589, get(K_51212, NM(375), SITE(70873))); }), NM(421), SITE(70874)); });
return ({ const Value t107594 = R3_51215; !truthy(t107594) ? t107594 : Value(({ Value t107593 = ({ const Value t107591 = get(K_51212, NM(78), SITE(70875)); ({ const Value t107592[] = {get(i_51213, NM(77), SITE(70876)), z_51214}; invoke(t107591, NM(53), SITE(70877), t107592, uint32_t(2)); }); }); less(t107593, Value((num(get(R3_51215, NM(422), SITE(70878))) - 0.5)), 0); })); });
}
// cyc 17770
Value w7590(const Call& c) { (void)c;     Value K_51283 = c[0]; Value q2_51284 = c[1]; Value X_51285 = c[2]; Value dir_51286 = c[3]; Value way3_51287 = c[4]; Value i_51288 = c[5]; Value t107676 = c[6]; if (t107676.undef()) t107676 = Value(object()); Value o_51289 = t107676; 
return ({ const Value t107677 = K_51283; ({ const Value t107678[] = {({ Obj* t107679 = object(9); t107679->put(NM(135), TX(1969)); t107679->put(NM(77), X_51285); t107679->put(NM(114), dir_51286); t107679->put(NM(167), Value(4.0)); t107679->put(NM(58), Value(1.8)); t107679->put(NM(267), ({ Value t107680 = listed({TX(6586), TX(6587), TX(6588), TX(6589)}); element(t107680, double(i32(num(i_51288)) & i32(3.0))); })); t107679->put(NM(544), Value((num(way3_51287) * 3.0))); t107679->put(NM(854), Value(less(get(get(K_51283, NM(171), SITE(70963)), NM(352), SITE(70964)), Value(1.0), 1))); copyInto(t107679, o_51289); Value{t107679}; }), get(q2_51284, NM(108), SITE(70965)), Value(function(w7591, "", 1, {K_51283, q2_51284}, 2))}; invoke(t107677, NM(1475), SITE(70966), t107678, uint32_t(3)); }); });
}
// coaltub 17867
Value w7603(const Call& c) { Globals& G = *now_; (void)c;     Value K_51364 = c[0]; Value q2_51365 = c[1]; Value T4_51366 = c[2]; 
Value P14_51367 = f126(K_51364, T4_51366, undefined);
(void)({ const Value t107841 = T4_51366; ({ const Value t107842[] = {get(T4_51366, NM(7), SITE(71048)), get(T4_51366, NM(8), SITE(71049)), Value(1.4)}; invoke(t107841, NM(315), SITE(71050), t107842, uint32_t(3)); }); });
(void)({ const Value t107843 = P14_51367; ({ const Value t107844[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.35), listed({Value(150.0), Value(146.0), Value(138.0)})}; invoke(t107843, NM(82), SITE(71051), t107844, uint32_t(5)); }); });
(void)({ const Value t107845 = P14_51367; ({ const Value t107846[] = {listed({listed({Value((-1.3)), Value(1.7)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(1.0), Value(0.7)}), listed({Value(1.3), Value(1.7)})}), listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t107845, NM(245), SITE(71052), t107846, uint32_t(2)); }); });
for (Walk t107847(listed({Value((-0.7)), Value(0.7)})); t107847.next();) { Value a2_51368 = t107847.now();
(void)({ const Value t107848 = P14_51367; ({ const Value t107849[] = {a2_51368, Value(0.6), Value(0.28), listed({Value(60.0), Value(60.0), Value(60.0)})}; invoke(t107848, NM(231), SITE(71053), t107849, uint32_t(4)); }); });
}
if (less(get(K_51364, NM(276), SITE(71054)), Value(0.4), 0)) {
(void)({ const Value t107850[] = {P14_51367, Value((-1.2)), Value(2.4), Value(18.0), listed({listed({Value(206.0), Value(60.0), Value(60.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(226.0), Value(224.0), Value(216.0)}), listed({Value(150.0), Value(80.0), Value(150.0)})}), Value(1.62), Value(0.5)}; call(G.bed_647, undefined, t107850, uint32_t(7)); });
}
(void)({ const Value t107851 = P14_51367; ({ const Value t107852[] = {listed({listed({listed({Value((-2.2)), Value(0.35)}), listed({Value(2.2), Value(0.35)})})}), listed({Value(110.0), Value(100.0), Value(92.0)}), Value(2.0)}; invoke(t107851, NM(246), SITE(71055), t107852, uint32_t(3)); }); });
return undefined;
}
// fishvan 17896
Value w7605(const Call& c) { Globals& G = *now_; (void)c;     Value K_51378 = c[0]; Value q2_51379 = c[1]; Value T4_51380 = c[2]; 
Value P14_51381 = f126(K_51378, T4_51380, undefined);
(void)({ const Value t107882 = T4_51380; ({ const Value t107883[] = {get(T4_51380, NM(7), SITE(71082)), get(T4_51380, NM(8), SITE(71083)), Value(3.0)}; invoke(t107882, NM(315), SITE(71084), t107883, uint32_t(3)); }); });
(void)({ const Value t107884 = P14_51381; ({ const Value t107885[] = {listed({listed({Value((-3.1)), Value(0.5)}), listed({Value((-3.1)), Value(3.0)}), listed({Value(1.9), Value(3.0)}), listed({Value(1.9), Value(2.2)}), listed({Value(2.8), Value(1.5)}), listed({Value(3.0), Value(0.5)})}), listed({Value(216.0), Value(218.0), Value(214.0)})}; invoke(t107884, NM(245), SITE(71085), t107885, uint32_t(2)); }); });
for (Walk t107886(listed({Value((-2.0)), Value(1.9)})); t107886.next();) { Value a2_51382 = t107886.now();
(void)({ const Value t107887 = P14_51381; ({ const Value t107888[] = {a2_51382, Value(0.42), Value(0.4), listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t107887, NM(231), SITE(71086), t107888, uint32_t(4)); }); });
}
(void)({ const Value t107889 = P14_51381; ({ const Value t107890[] = {Value((-2.6)), Value(1.4), Value(3.6), Value(1.2), ({ const Value t107891 = K_51378; ({ const Value t107892[] = {({ const Value t107893 = K_51378; ({ const Value t107894[] = {({ const Value t107895 = get(K_51378, NM(171), SITE(71087)); ({ const Value t107896[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t107895, NM(267), SITE(71088), t107896, uint32_t(1)); }); }), G.WARM4_392, Value((0.8 * num(({ const Value t107897 = get(K_51378, NM(171), SITE(71089)); ({ const Value t107898[] = {({ const Value t107899 = T4_51380; ({ const Value t107900[] = {Value(2.0)}; invoke(t107899, NM(126), SITE(71090), t107900, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t107897, NM(101), SITE(71091), t107898, uint32_t(4)); }); }))))}; invoke(t107893, NM(234), SITE(71092), t107894, uint32_t(3)); }); })}; invoke(t107891, NM(233), SITE(71093), t107892, uint32_t(1)); }); })}; invoke(t107889, NM(82), SITE(71094), t107890, uint32_t(5)); }); });
(void)({ const Value t107901[] = {P14_51381, K_51378, Value((-2.6)), Value(1.4), Value(3.6), Value(1.1), get(q2_51379, NM(110), SITE(71095))}; call(G.inside3_648, undefined, t107901, uint32_t(7)); });
(void)({ const Value t107902[] = {P14_51381, Value((-2.6)), Value(2.5), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(60.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(232.0), Value(226.0)})}; call(G.stripes_644, undefined, t107902, uint32_t(9)); });
(void)({ const Value t107903 = P14_51381; ({ const Value t107904[] = {Value((-2.7)), Value(1.2), Value(3.8), Value(0.14), listed({Value(170.0), Value(170.0), Value(164.0)})}; invoke(t107903, NM(82), SITE(71096), t107904, uint32_t(5)); }); });
(void)({ const Value t107905 = P14_51381; ({ const Value t107906[] = {Value((-2.7)), Value(3.1), Value(4.0), Value(0.75), listed({Value(40.0), Value(84.0), Value(130.0)})}; invoke(t107905, NM(82), SITE(71097), t107906, uint32_t(5)); }); });
(void)({ const Value t107907 = P14_51381; ({ const Value t107908[] = {TX(6595), Value((-0.7)), Value(3.28), Value(0.5), listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t107907, NM(37), SITE(71098), t107908, uint32_t(5)); }); });
if ((less(get(get(K_51378, NM(171), SITE(71099)), NM(352), SITE(71100)), Value((-8.0)), 1) && less(get(get(K_51378, NM(120), SITE(71101)), NM(103), SITE(71102)), Value(0.4), 0))) {
{ double e_51383 = 0.0;
for (; (e_51383 < 4.0); (e_51383 = (e_51383 + 1.0))) {
(void)({ const Value t107910[] = {K_51378, q2_51379, Value(((-2.0) + (e_51383 * 1.2))), made(SHAPE(187), {Value((truthy(double(i32(e_51383) & i32(1.0))) ? 1.0 : (-1.0))), ((e_51383 > 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_51383)}; call(G.one2_642, undefined, t107910, uint32_t(5)); });
} }
}
return undefined;
}
// pickWay 20788
Value w7737(const Call& c) { Globals& G = *now_; (void)c;     Value w_51962 = c[0]; Value r_51963 = c[1]; 
{ double i_51964 = 0.0;
for (; (i_51964 < 4.0); (i_51964 = (i_51964 + 1.0))) {
if (less((r_51963 = Value(({ Value t109329 = r_51963; (num(t109329) - num(element(w_51962, i_51964))); }))), Value(0.0), 0)) {
return Value(i_51964);
}
} }
return Value(G.SHORT3_748);
}
// rnd 21239
Value w7771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t109694 = get(self, NM(830), SITE(72353)); invoke(t109694, NM(1269), SITE(72354), nullptr, uint32_t(0)); });
}
// good 21279
Value w7777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52093 = c[0]; Value v_52094 = c[1]; Value here3_52095 = c[2]; Value k_52096 = c[3]; 
if (truthy(({ const Value t109763 = ({ const Value t109762 = ({ const Value t109761 = ({ const Value t109760 = get(here3_52095, NM(99), SITE(72413)); truthy(t109760) ? t109760 : get(here3_52095, NM(453), SITE(72414)); }); truthy(t109761) ? t109761 : Value(equal(get(here3_52095, NM(412), SITE(72415)), TX(52))); }); truthy(t109762) ? t109762 : Value(((!equal(k_52096, TX(307)) && !equal(k_52096, TX(309))) && equal(get(here3_52095, NM(412), SITE(72416)), TX(175)))); }); truthy(t109763) ? t109763 : Value(((equal(k_52096, TX(307)) || equal(k_52096, TX(309))) && !truthy(get(get(self, NM(830), SITE(72417)), NM(1071), SITE(72418))))); }))) {
return Value(false);
}
for (Walk t109764(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t109764.next();) { Value a2_52097 = t109764.now();
{
Value c2_52098 = ({ const Value t109765 = get(get(self, NM(830), SITE(72419)), NM(80), SITE(72420)); ({ const Value t109766[] = {add(s2_52093, a2_52097)}; invoke(t109765, NM(53), SITE(72421), t109766, uint32_t(1)); }); });
if (truthy(({ const Value t109769 = ({ const Value t109767 = get(c2_52098, NM(99), SITE(72422)); truthy(t109767) ? t109767 : Value((equal(get(c2_52098, NM(412), SITE(72423)), TX(175)) && equal(k_52096, TX(311)))); }); truthy(t109769) ? t109769 : ({ const Value t109768 = get(c2_52098, NM(453), SITE(72424)); !truthy(t109768) ? t109768 : Value(equal(k_52096, TX(311))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// dress 21293
Value w7780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52103 = c[0]; Value k0_52104 = c[1]; Value e_52105 = c[2]; Value q2_52106 = c[3]; 
Value D9_52107 = ({ const Value t109779 = get(q2_52106, NM(1442), SITE(72433)); truthy(t109779) ? t109779 : Value(object()); });
(void)({ const Value t109781 = ({ const Value t109780 = element(G.VOICE_763, k0_52104); truthy(t109780) ? t109780 : Value(0.0); }); set(o_52103, NM(902), t109781, SITE(72434)); t109781; });
(void)({ const double t109782 = 760.0; set(o_52103, NM(337), Value(t109782), SITE(72435)); t109782; });
(void)({ const Value t109788 = ({ const Value t109783[] = {Value((num(({ const Value t109787 = ({ Value t109785; t109785 = ({ const Value t109786 = element(G.CAN_755, k0_52104); if (t109786.none()) goto L109784; element(t109786, 0.0); }); L109784: t109785; }); truthy(t109787) ? t109787 : Value(150.0); })) / 65.0)), Value(1.8), Value(3.4)}; call(G.clamp4_220, undefined, t109783, uint32_t(3)); }); set(o_52103, NM(2721), t109788, SITE(72436)); t109788; });
(void)({ const double t109789 = 2.8; set(o_52103, NM(600), Value(t109789), SITE(72437)); t109789; });
(void)({ const double t109790 = 0.95; set(o_52103, NM(303), Value(t109790), SITE(72438)); t109790; });
(void)({ const double t109791 = 6.0; set(o_52103, NM(84), Value(t109791), SITE(72439)); t109791; });
(void)({ const Value t109795 = ({ Value t109794 = element(e_52105, 2.0); element(t109794, std::floor(({ Value t109793 = ({ const Value t109792 = self; invoke(t109792, NM(1269), SITE(72440), nullptr, uint32_t(0)); }); (num(t109793) * num(lengthOf(element(e_52105, 2.0), SITE(72441)))); }))); }); set(o_52103, NM(267), t109795, SITE(72442)); t109795; });
(void)({ const bool t109796 = true; set(o_52103, NM(1459), Value(t109796), SITE(72443)); t109796; });
if (({ Value t109799 = ({ const Value t109797 = self; invoke(t109797, NM(1269), SITE(72444), nullptr, uint32_t(0)); }); less(t109799, ({ const Value t109798 = get(D9_52107, NM(577), SITE(72445)); truthy(t109798) ? t109798 : Value(0.0); }), 0); })) {
(void)({ const Value t109803 = ({ Value t109802 = get(q2_52106, NM(2722), SITE(72446)); element(t109802, std::floor(({ Value t109801 = ({ const Value t109800 = self; invoke(t109800, NM(1269), SITE(72447), nullptr, uint32_t(0)); }); (num(t109801) * num(lengthOf(get(q2_52106, NM(2722), SITE(72448)), SITE(72449)))); }))); }); set(o_52103, NM(577), t109803, SITE(72450)); t109803; });
}
if (({ Value t109806 = ({ const Value t109804 = self; invoke(t109804, NM(1269), SITE(72451), nullptr, uint32_t(0)); }); less(t109806, ({ const Value t109805 = get(D9_52107, NM(579), SITE(72452)); truthy(t109805) ? t109805 : Value(0.0); }), 0); })) {
(void)({ const double t109808 = (1.0 + std::floor((num(({ const Value t109807 = self; invoke(t109807, NM(1269), SITE(72453), nullptr, uint32_t(0)); })) * 3.0))); set(o_52103, NM(579), Value(t109808), SITE(72454)); t109808; });
}
if ((({ Value t109811 = ({ const Value t109809 = self; invoke(t109809, NM(1269), SITE(72455), nullptr, uint32_t(0)); }); less(t109811, ({ const Value t109810 = get(D9_52107, NM(581), SITE(72456)); truthy(t109810) ? t109810 : Value(0.0); }), 0); }) && !truthy(({ const Value t109812 = listed({Value(7.0), Value(10.0), Value(25.0)}); ({ const Value t109813[] = {k0_52104}; invoke(t109812, NM(277), SITE(72457), t109813, uint32_t(1)); }); })))) {
(void)({ const bool t109814 = true; set(o_52103, NM(581), Value(t109814), SITE(72458)); t109814; });
}
if ((((({ Value t109817 = ({ const Value t109815 = self; invoke(t109815, NM(1269), SITE(72459), nullptr, uint32_t(0)); }); less(t109817, ({ const Value t109816 = get(D9_52107, NM(2723), SITE(72460)); truthy(t109816) ? t109816 : Value(0.0); }), 0); }) && equal(Value(kindOf(k0_52104)), TX(1754))) && !equal(k0_52104, Value(12.0))) && !equal(k0_52104, Value(1.0)))) {
(void)({ const bool t109818 = true; set(o_52103, NM(580), Value(t109818), SITE(72461)); t109818; });
}
return undefined;
}
// function 21402
Value w7787(const Call& c) { (void)c;   const Value prep_52182 = c.fn->held_()[0]; const Value L3_52173 = c.fn->held_()[1]; const Value V3_52167 = c.fn->held_()[2]; const Value moto2_52164 = c.fn->held_()[3];  Value o2_52184 = c[0]; 
(void)({ const Value t110008[] = {o2_52184}; call(prep_52182, undefined, t110008, uint32_t(1)); });
(void)({ const Value t110009 = L3_52173; set(o2_52184, NM(147), t110009, SITE(72660)); t110009; });
(void)({ const double t110010 = 1200.0; set(o2_52184, NM(337), Value(t110010), SITE(72661)); t110010; });
(void)({ const double t110011 = 9.0; set(o2_52184, NM(479), Value(t110011), SITE(72662)); t110011; });
(void)({ const double t110012 = 9.0; set(o2_52184, NM(1041), Value(t110012), SITE(72663)); t110012; });
(void)({ const Value t110014 = ({ const Value t110013 = V3_52167; set(o2_52184, NM(596), t110013, SITE(72664)); t110013; }); set(o2_52184, NM(470), t110014, SITE(72665)); t110014; });
(void)({ const double t110015 = 7.5; set(o2_52184, NM(84), Value(t110015), SITE(72666)); t110015; });
(void)({ const bool t110016 = !truthy(moto2_52164); set(o2_52184, NM(2720), Value(t110016), SITE(72667)); t110016; });
(void)({ const double t110017 = 3.4; set(o2_52184, NM(2721), Value(t110017), SITE(72668)); t110017; });
(void)({ const double t110018 = 3.4; set(o2_52184, NM(600), Value(t110018), SITE(72669)); t110018; });
(void)({ const double t110019 = 0.4; set(o2_52184, NM(303), Value(t110019), SITE(72670)); t110019; });
(void)({ const double t110020 = Jmax(num(get(o2_52184, NM(13), SITE(72671))), 72.0); set(o2_52184, NM(13), Value(t110020), SITE(72672)); t110020; });
(void)({ const double t110021 = Jmax(num(get(o2_52184, NM(594), SITE(72673))), 190.0); set(o2_52184, NM(594), Value(t110021), SITE(72674)); t110021; });
return undefined;
}
// function 21814
Value w7838(const Call& c) { (void)c;   const Value s2_52400 = c.fn->held_()[0]; const Value x_52410 = c.fn->held_()[1];  Value o_52416 = c[0]; 
return Value(((!truthy(get(o_52416, NM(523), SITE(73356))) && less(get(o_52416, NM(77), SITE(73357)), s2_52400, 1)) && ({ Value t110645 = get(o_52416, NM(77), SITE(73358)); less(t110645, add(x_52410, Value(120.0)), 0); })));
}
// headon 22452
Value w7894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52723 = c[0]; Value z_52724 = c[1]; Value mid5_52725 = c[2]; 
Value T4_52726 = get(self, NM(830), SITE(74046));
if ((!equal(get(self, NM(295), SITE(74047)), o_52723) || ({ Value t111323 = add(z_52724, ({ const Value t111322[] = {o_52723}; call(G.halfOf_798, undefined, t111322, uint32_t(1)); })); less(t111323, add(mid5_52725, Value(0.25)), 0); }))) {
return Value(false);
}
Value back5_52727 = add(({ double t111333 = Jmin(12.0, ({ double t111328 = Jmax(0.0, ({ double t111326 = ({ Value t111324 = get(o_52723, NM(77), SITE(74048)); (num(t111324) - num(get(T4_52726, NM(77), SITE(74049)))); }); (t111326 + (num(({ Value t111325 = get(o_52723, NM(58), SITE(74050)); add(t111325, get(T4_52726, NM(58), SITE(74051))); })) / 2.0)); })); (t111328 / Jmax(1.0, ({ Value t111327 = get(T4_52726, NM(167), SITE(74052)); (num(t111327) - num(get(o_52723, NM(167), SITE(74053)))); }))); })); add(Value(t111333), ({ const Value t111329 = self; ({ const Value t111330[] = {o_52723, Value((num(z_52724) - num(({ const Value t111331 = self; ({ const Value t111332[] = {o_52723}; invoke(t111331, NM(108), SITE(74054), t111332, uint32_t(1)); }); }))))}; invoke(t111329, NM(2520), SITE(74055), t111330, uint32_t(2)); }); })); }), Value(1.0));
return ({ const Value t111334 = get(T4_52726, NM(183), SITE(74056)); ({ const Value t111335[] = {Value(function(w7895, "", 1, {o_52723, back5_52727}, 2))}; invoke(t111334, NM(55), SITE(74057), t111335, uint32_t(1)); }); });
}
// band 22742
Value w7928(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52881 = c[0]; 
Value w_52882 = ({ const Value t111692 = self; ({ const Value t111693[] = {o_52881}; invoke(t111692, NM(907), SITE(74400), t111693, uint32_t(1)); }); });
return (truthy(({ const Value t111697 = w_52882; !truthy(t111697) ? t111697 : Value(less(element(w_52882, 0.0), Value(4.0), 0)); })) ? ({ Obj* t111694 = object(4); t111694->put(NM(554), get(self, NM(830), SITE(74401))); copyInto(t111694, ({ const Value t111695 = self; ({ const Value t111696[] = {element(w_52882, 0.0), element(w_52882, 1.0)}; invoke(t111695, NM(1169), SITE(74402), t111696, uint32_t(2)); }); })); t111694->put(NM(1138), element(w_52882, 0.0)); t111694->put(NM(1139), element(w_52882, 1.0)); Value{t111694}; }) : null);
}
// takes 23606
Value w7996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53303 = c[0]; Value D9_53304 = c[1]; Value up6_53305 = c[2]; Value u0_53306 = c[3]; 
double acc_53307 = (less(get(o_53303, NM(58), SITE(75885)), Value(6.0), 1) ? 0.8 : 1.6); double w_53308 = Jmax(0.0, Jmin(num(up6_53305), num(u0_53306))); double t_53309 = ((num(up6_53305) - w_53308) / acc_53307); double x_53310 = ((num(add(up6_53305, Value(w_53308))) / 2.0) * t_53309); double T4_53311 = (less(Value(x_53310), D9_53304, 1) ? ((std::sqrt(((w_53308 * w_53308) + ((2.0 * acc_53307) * num(D9_53304)))) - w_53308) / acc_53307) : (t_53309 + ((num(D9_53304) - x_53310) / num(up6_53305))));
return listed({Value(T4_53311), Value((truthy(({ const Value t113088[] = {o_53303}; call(G.slimmer_823, undefined, t113088, uint32_t(1)); })) ? 0.8 : (1.0 + (2.0 / Jmax(0.3, (0.7 * num(({ const Value t113086[] = {made(SHAPE(1353), {get(o_53303, NM(58), SITE(75886)), ({ Value t113087 = get(o_53303, NM(167), SITE(75887)); add(t113087, Value((num(up6_53305) * 0.6))); })})}; call(G.slide_804, undefined, t113086, uint32_t(1)); }))))))))});
}
// night 23634
Value w8000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t113112 = c[0]; if (t113112.undef()) t113112 = Value(21.0); Value t_53327 = t113112; 
double h4_53328 = Jmod(num(add(t_53327, Value(24.0))), 24.0);
return ((h4_53328 > 12.0) ? ((h4_53328 < 21.0) ? Value(0.7) : ({ const Value t113113[] = {Value(0.7), Value(0.5), ({ const Value t113114[] = {Value(((h4_53328 - 21.0) / 3.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t113114, uint32_t(3)); })}; call(G.mix3_221, undefined, t113113, uint32_t(3)); })) : ((h4_53328 < 1.0) ? ({ const Value t113115[] = {Value(0.5), Value(0.45), Value(h4_53328)}; call(G.mix3_221, undefined, t113115, uint32_t(3)); }) : ((h4_53328 < 4.0) ? Value(0.45) : ({ const Value t113116[] = {Value(0.45), Value(0.75), ({ const Value t113117[] = {Value(((h4_53328 - 4.0) / 2.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t113117, uint32_t(3)); })}; call(G.mix3_221, undefined, t113116, uint32_t(3)); }))));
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
// at 24516
Value w8029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53658 = c[0]; 
double q2_53659 = double(i32(num(i_53658)) & i32(1023.0));
if (equal(element(get(self, NM(110), SITE(77622)), q2_53659), i_53658)) {
return element(get(self, NM(182), SITE(77623)), q2_53659);
}
const Value t114453 = self; needObject(t114453); Value R3_53660 = get(t114453, NM(90), SITE(77624)); Value dx_53661 = get(t114453, NM(237), SITE(77625)); Value sd_53662 = get(t114453, NM(1598), SITE(77626)); Value n3_53663 = get(t114453, NM(115), SITE(77627)); double X_53664 = (num(i_53658) * num(dx_53661)); double c2_53665 = std::floor((X_53664 / num(get(R3_53660, NM(303), SITE(77628)))));
double h4_53666 = (-1000000000.0);
{ double e_53671 = (c2_53665 - 2.0);
for (; (e_53671 <= (c2_53665 + 2.0)); (e_53671 = (e_53671 + 1.0))) {
{
Value p_53672 = ({ const Value t114455 = self; ({ const Value t114456[] = {Value(e_53671)}; invoke(t114455, NM(420), SITE(77629), t114456, uint32_t(1)); }); }); double d_53673 = (X_53664 - num(get(p_53672, NM(83), SITE(77630)))); Value w_53674 = ((d_53673 < 0.0) ? get(p_53672, NM(183), SITE(77631)) : get(p_53672, NM(126), SITE(77632)));
double u_53675 = (std::fabs(d_53673) / num(w_53674)); double y_53676 = ({ Value t114459 = get(p_53672, NM(182), SITE(77633)); (num(t114459) - ({ double t114458 = ({ Value t114457 = get(p_53672, NM(182), SITE(77634)); (num(t114457) - num(get(R3_53660, NM(188), SITE(77635)))); }); (t114458 * Jpow(Jmin(1.6, u_53675), num(get(p_53672, NM(221), SITE(77636))))); })); });
if ((equal(get(p_53672, NM(56), SITE(77637)), TX(314)) && (std::fabs(d_53673) < (num(get(R3_53660, NM(303), SITE(77638))) * 0.3)))) {
{
double t_53677 = std::floor((((d_53673 / num(get(R3_53660, NM(303), SITE(77639)))) + 0.3) / 0.12)); double f3_53678 = Jmod((((d_53673 / num(get(R3_53660, NM(303), SITE(77640)))) + 0.3) / 0.12), 1.0);
(void)(y_53676 = ({ double t114462 = y_53676; Jmax(t114462, (({ double t114461 = (num(get(p_53672, NM(182), SITE(77641))) - 90.0); (t114461 - (260.0 * num(({ const Value t114460[] = {sd_53662, add(Value(1290.0), get(p_53672, NM(110), SITE(77642))), Value(t_53677)}; call(G.hash_224, undefined, t114460, uint32_t(3)); })))); }) - ((f3_53678 > 0.74) ? 420.0 : ((f3_53678 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_53678 - 0.4))))))); }));
}
}
(void)(h4_53666 = ({ double t114463 = h4_53666; Jmax(t114463, y_53676); }));
}
} }
double s2_53667 = (num(get(R3_53660, NM(303), SITE(77643))) / 9.0); double r12_53668 = (1.0 - std::fabs(num(({ const Value t114464[] = {sd_53662, add(Value(1240.0), n3_53663), Value((X_53664 / s2_53667))}; call(G.noise_225, undefined, t114464, uint32_t(3)); })))); double r22_53669 = (1.0 - std::fabs(num(({ const Value t114465[] = {sd_53662, add(Value(1260.0), n3_53663), Value((X_53664 / (s2_53667 * 0.36)))}; call(G.noise_225, undefined, t114465, uint32_t(3)); })))); double k_53670 = ({ double t114467 = ({ Value t114466 = get(R3_53660, NM(428), SITE(77644)); (num(t114466) - num(get(R3_53660, NM(188), SITE(77645)))); }); (t114467 * (truthy(get(R3_53660, NM(15), SITE(77646))) ? 0.05 : 0.1)); });
(void)(h4_53666 = (h4_53666 + ((k_53670 * ((r12_53668 * r12_53668) - 0.5)) + ((k_53670 * 0.55) * (r22_53669 - 0.6)))));
(void)({ const Value t114468 = i_53658; put(get(self, NM(110), SITE(77647)), Value(q2_53659), t114468); t114468; });
(void)({ Value t114470 = get(self, NM(182), SITE(77648)); ({ const double t114469 = h4_53666; put(t114470, Value(q2_53659), Value(t114469)); t114469; }); });
return Value(h4_53666);
}
// catch 24985
Value w8127(const Call& c) { Globals& G = *now_; (void)c;     Value t_53808 = c[0]; 
return made(SHAPE(1394), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t114678[] = {Value((num(t_53808) * 3.0))}; call(G.sin2_844, undefined, t114678, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// golf 24986
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value t_53809 = c[0]; 
double u_53810 = Jmod(num(t_53809), 5.0); double a2_53811 = ({ Value t114681 = ({ const Value t114679[] = {Value(u_53810), Value(0.8), Value(1.8)}; call(G.ease2_854, undefined, t114679, uint32_t(3)); }); (num(t114681) * (1.0 - num(({ const Value t114680[] = {Value(u_53810), Value(2.1), Value(2.3)}; call(G.ease2_854, undefined, t114680, uint32_t(3)); })))); }); double b_53812 = ({ Value t114684 = ({ const Value t114682[] = {Value(u_53810), Value(2.1), Value(2.5)}; call(G.ease2_854, undefined, t114682, uint32_t(3)); }); (num(t114684) * (1.0 - num(({ const Value t114683[] = {Value(u_53810), Value(3.6), Value(4.4)}; call(G.ease2_854, undefined, t114683, uint32_t(3)); })))); });
return made(SHAPE(1372), {Value(0.28), Value(0.86), listed({Value(((0.3 - (0.55 * a2_53811)) + (0.25 * b_53812))), Value((((-0.4) + (0.55 * a2_53811)) + (0.6 * b_53812)))}), listed({Value(((0.28 - (0.5 * a2_53811)) + (0.25 * b_53812))), Value((((-0.38) + (0.5 * a2_53811)) + (0.58 * b_53812)))}), Value((0.25 - (0.4 * b_53812)))});
}
// sunbathe 25045
Value w8162(const Call& c) { (void)c;     Value t_53852 = c[0]; 
return made(SHAPE(1404), {Value(0.3), Value((-0.7)), Value((-0.1)), listed({Value(0.1), Value(0.22)}), listed({Value((-0.16)), Value(0.16)}), listed({listed({Value(0.9), Value(0.16)}), listed({Value(0.84), Value(0.18)})}), Value((-0.2))});
}
// function 29621
Value w8322(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_54473 = c.fn->held_()[0];  Value a2_54474 = c[0]; 
return ({ const Value t115916 = ({ const Value t115913 = ({ const Value t115910 = get(a2_54474, NM(431), SITE(78431)); !truthy(t115910) ? t115910 : Value(!truthy(get(a2_54474, NM(928), SITE(78432)))); }); !truthy(t115913) ? t115913 : Value(less(({ const Value t115911[] = {Value(({ Value t115912 = get(a2_54474, NM(7), SITE(78433)); (num(t115912) - num(get(q2_54473, NM(7), SITE(78434)))); }))}; call(G.abs5_1042, undefined, t115911, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t115916) ? t115916 : Value(less(({ const Value t115914[] = {Value(({ Value t115915 = get(a2_54474, NM(108), SITE(78435)); (num(t115915) - num(get(q2_54473, NM(108), SITE(78436)))); }))}; call(G.abs5_1042, undefined, t115914, uint32_t(1)); }), Value(0.5), 0)); });
}
// pay 29661
static Sleeper g8324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_54484 = c[0]; 
Value S37_54485 = get(a2_54484, NM(601), SITE(78486)); Value p_54486 = get(self, NM(221), SITE(78487));
if (!truthy(({ const Value t115971 = get(self, NM(554), SITE(78488)); ({ const Value t115972[] = {a2_54484}; invoke(t115971, NM(277), SITE(78489), t115972, uint32_t(1)); }); }))) {
(void)({ const Value t115973 = get(self, NM(554), SITE(78490)); ({ const Value t115974[] = {a2_54484}; invoke(t115973, NM(2), SITE(78491), t115974, uint32_t(1)); }); });
}
Value at14_54487 = Value((-1.0)); Value t_54488 = Value(0.0);
while ((less(t_54488, Value(50.0), 0) && !truthy(get(self, NM(2818), SITE(78492))))) {
{
Value n3_54490 = ({ const Value t115975 = get(self, NM(554), SITE(78493)); ({ const Value t115976[] = {a2_54484}; invoke(t115975, NM(357), SITE(78494), t115976, uint32_t(1)); }); });
if (less(n3_54490, Value(0.0), 0)) {
break;
}
if (!equal(n3_54490, at14_54487)) {
{
(void)(at14_54487 = n3_54490);
(void)(co_await Each{({ const Value t115977 = a2_54484; ({ const Value t115978[] = {Value(({ Value t115980 = get(p_54486, NM(863), SITE(78495)); (num(t115980) - ({ double t115979 = ((num(get(p_54486, NM(77), SITE(78496))) * 0.72) * num(n3_54490)); (t115979 * (less(n3_54490, Value(2.0), 1) ? 0.6 : 1.0)); })); })), Value(({ Value t115981 = get(G.IN_1049, NM(871), SITE(78497)); (num(t115981) - (0.16 * double(i32(num(n3_54490)) & i32(1.0)))); })), made(SHAPE(1420), {Value(true)})}; invoke(t115977, NM(918), SITE(78498), t115978, uint32_t(3)); }); })});
(void)({ const Value t115982 = get(p_54486, NM(77), SITE(78499)); set(a2_54484, NM(114), t115982, SITE(78500)); t115982; });
(void)({ const Value t115985 = (truthy(n3_54490) ? ({ const Value t115983 = S37_54485; ({ const Value t115984[] = {TX(60), TX(941), TX(59)}; invoke(t115983, NM(919), SITE(78501), t115984, uint32_t(3)); }); }) : TX(58)); set(a2_54484, NM(113), t115985, SITE(78502)); t115985; });
}
} else {
if (!truthy(n3_54490)) {
break;
}
}
(void)(t_54488 = ({ Value t115986 = t_54488; add(t115986, (co_await Rest{undefined})); }));
}
}
if (!truthy(get(self, NM(2818), SITE(78503)))) {
{
(void)({ const Value t115987 = a2_54484; set(self, NM(2817), t115987, SITE(78504)); t115987; });
(void)({ const Value t115988 = get(p_54486, NM(77), SITE(78505)); set(a2_54484, NM(114), t115988, SITE(78506)); t115988; });
(void)(co_await Each{({ const Value t115989 = a2_54484; ({ const Value t115990[] = {TX(58), ({ const Value t115991 = S37_54485; ({ const Value t115992[] = {Value(1.4), Value(3.0)}; invoke(t115991, NM(115), SITE(78507), t115992, uint32_t(2)); }); })}; invoke(t115989, NM(922), SITE(78508), t115990, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t115993 = a2_54484; ({ const Value t115994[] = {TX(180), ({ const Value t115995 = S37_54485; ({ const Value t115996[] = {Value(1.0), Value(2.0)}; invoke(t115995, NM(115), SITE(78509), t115996, uint32_t(2)); }); })}; invoke(t115993, NM(922), SITE(78510), t115994, uint32_t(2)); }); })});
(void)({ const Value t115997 = S37_54485; ({ const Value t115998[] = {TX(6711), Value((-28.0)), a2_54484}; invoke(t115997, NM(902), SITE(78511), t115998, uint32_t(3)); }); });
(void)({ const Value t116000 = add(({ const Value t115999 = get(self, NM(2819), SITE(78512)); truthy(t115999) ? t115999 : Value(0.0); }), Value(1.0)); set(self, NM(2819), t116000, SITE(78513)); t116000; });
(void)(co_await Each{({ const Value t116001 = a2_54484; ({ const Value t116002[] = {TX(470), ({ const Value t116003 = S37_54485; ({ const Value t116004[] = {Value(0.8), Value(1.4)}; invoke(t116003, NM(115), SITE(78514), t116004, uint32_t(2)); }); })}; invoke(t116001, NM(922), SITE(78515), t116002, uint32_t(2)); }); })});
if (truthy(({ const Value t116005 = S37_54485; ({ const Value t116006[] = {Value(0.3)}; invoke(t116005, NM(221), SITE(78516), t116006, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t116007 = a2_54484; ({ const Value t116008[] = {TX(731), Value(1.6)}; invoke(t116007, NM(922), SITE(78517), t116008, uint32_t(2)); }); })});
}
}
}
(void)({ const Value t116009 = null; set(self, NM(2817), t116009, SITE(78518)); t116009; });
(void)({ const Value t116010 = TX(61); set(a2_54484, NM(113), t116010, SITE(78519)); t116010; });
Value i_54489 = ({ const Value t116011 = get(self, NM(554), SITE(78520)); ({ const Value t116012[] = {a2_54484}; invoke(t116011, NM(357), SITE(78521), t116012, uint32_t(1)); }); });
if (less(i_54489, Value(0.0), 3)) {
(void)({ const Value t116013 = get(self, NM(554), SITE(78522)); ({ const Value t116014[] = {i_54489, Value(1.0)}; invoke(t116013, NM(318), SITE(78523), t116014, uint32_t(2)); }); });
}
co_return undefined;
}
Value w8324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// others 30507
Value w8364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(110), SITE(78972))) ? ({ const Value t116641 = get(self, NM(183), SITE(78970)); ({ const Value t116642[] = {Value(function(w8365, "", 1, {}, 2))}; invoke(t116641, NM(52), SITE(78971), t116642, uint32_t(1)); }); }) : Value(array()));
}
// function 30795
Value w8403(const Call& c) { (void)c;   const Value K_54797 = c.fn->held_()[0]; const Value g_54799 = c.fn->held_()[1]; const Value z_54800 = c.fn->held_()[2]; const double k_54801 = num(c.fn->held_()[3]);   
Value X_54803 = ({ const Value t117264 = K_54797; ({ const Value t117265[] = {get(g_54799, NM(77), SITE(79662)), z_54800}; invoke(t117264, NM(296), SITE(79663), t117265, uint32_t(2)); }); });
(void)({ const Value t117266 = get(K_54797, NM(128), SITE(79664)); invoke(t117266, NM(31), SITE(79665), nullptr, uint32_t(0)); });
(void)({ const Value t117267 = get(K_54797, NM(128), SITE(79666)); ({ const Value t117268[] = {X_54803, Value(0.0)}; invoke(t117267, NM(180), SITE(79667), t117268, uint32_t(2)); }); });
(void)({ const Value t117269 = get(K_54797, NM(128), SITE(79668)); ({ const Value t117270[] = {Value(k_54801), Value(1.0)}; invoke(t117269, NM(155), SITE(79669), t117270, uint32_t(2)); }); });
(void)({ const Value t117271 = get(K_54797, NM(128), SITE(79670)); ({ const Value t117272[] = {Value((-num(X_54803))), Value(0.0)}; invoke(t117271, NM(180), SITE(79671), t117272, uint32_t(2)); }); });
(void)({ const Value t117273 = K_54797; ({ const Value t117274[] = {g_54799, z_54800}; invoke(t117273, NM(1474), SITE(79672), t117274, uint32_t(2)); }); });
(void)({ const Value t117275 = get(K_54797, NM(128), SITE(79673)); invoke(t117275, NM(38), SITE(79674), nullptr, uint32_t(0)); });
return undefined;
}
// function 37600
Value w8650(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(929), SITE(82473))) ? Value(array()) : ({ const Value t121021 = ({ const Value t121019 = ({ const Value t121018 = self; invoke(t121018, NM(270), SITE(82470), nullptr, uint32_t(0)); }); ({ const Value t121020[] = {Value(function(w8651, "", 1, {}, 2))}; invoke(t121019, NM(52), SITE(82471), t121020, uint32_t(1)); }); }); ({ const Value t121022[] = {Value(function(w8652, "", 1, {self}, 2))}; invoke(t121021, NM(16), SITE(82472), t121022, uint32_t(1)); }); }));
}
// n3 37800
double f8680(double a2_55651, double b_55652, Value R3_55642) { 
return (a2_55651 + ((b_55652 - a2_55651) * num(call(R3_55642, undefined, nullptr, uint32_t(0)))));
}
// before_ 37908
Value w8708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55742 = c[0]; Value z_55743 = c[1]; 
Value M7_55744 = get(self, NM(2440), SITE(83048)); double e_55745 = ({ double t121557 = (num(x_55742) - num(get(M7_55744, NM(7), SITE(83049)))); (t121557 * (less(get(self, NM(544), SITE(83050)), Value(0.0), 0) ? (-1.0) : 1.0)); });
return Value((((e_55745 > (((-num(get(M7_55744, NM(58), SITE(83051)))) / 2.0) - 0.4)) && (e_55745 < ({ double t121559 = ((num(get(M7_55744, NM(58), SITE(83052))) / 2.0) + 1.2); (t121559 + (num(({ const Value t121558[] = {get(self, NM(544), SITE(83053))}; call(G.abs7_1162, undefined, t121558, uint32_t(1)); })) * 2.5)); }))) && less(({ const Value t121560[] = {Value((num(z_55743) - num(({ const Value t121561 = self; ({ const Value t121562[] = {x_55742}; invoke(t121561, NM(519), SITE(83054), t121562, uint32_t(1)); }); }))))}; call(G.abs7_1162, undefined, t121560, uint32_t(1)); }), Value(1.4), 0)));
}
// lounger 38269
Value w8773(const Call& c) { Globals& G = *now_; (void)c;     Value K_56059 = c[0]; Value a2_56060 = c[1]; Value x_56061 = c[2]; Value y_56062 = c[3]; Value m3_56063 = c[4]; Value t_56064 = c[5]; Value line8_56065 = c[6]; 
Value P14_56066 = ({ const Value t122120[] = {K_56059, a2_56060, x_56061, y_56062, m3_56063, line8_56065}; call(G.pen2_1184, undefined, t122120, uint32_t(6)); }); Value q2_56067 = ({ const Value t122121[] = {({ const Value t122122 = get(a2_56060, NM(149), SITE(83408)); truthy(t122122) ? t122122 : TX(412); })}; call(t_56064, undefined, t122121, uint32_t(1)); });
(void)({ const Value t122123 = P14_56066; ({ const Value t122124[] = {listed({listed({Value((-0.5)), Value(0.72)}), listed({Value((-0.1)), Value(0.28)}), listed({Value(1.0), Value(0.24)})}), q2_56067, Value(0.06)}; invoke(t122123, NM(48), SITE(83409), t122124, uint32_t(3)); }); });
(void)({ const Value t122125 = P14_56066; ({ const Value t122126[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(0.0), Value(0.0)})}), q2_56067}; invoke(t122125, NM(48), SITE(83410), t122126, uint32_t(2)); }); });
(void)({ const Value t122127 = P14_56066; ({ const Value t122128[] = {listed({listed({Value(0.85), Value(0.24)}), listed({Value(0.85), Value(0.0)})}), q2_56067}; invoke(t122127, NM(48), SITE(83411), t122128, uint32_t(2)); }); });
return undefined;
}
// dust 38449
Value w8803(const Call& c) { Globals& G = *now_; (void)c;     Value K_56301 = c[0]; Value a2_56302 = c[1]; Value x_56303 = c[2]; Value y_56304 = c[3]; Value m3_56305 = c[4]; Value t_56306 = c[5]; 
Value P14_56307 = ({ const Value t122459[] = {K_56301, a2_56302, x_56303, y_56304, m3_56305}; call(G.pen2_1184, undefined, t122459, uint32_t(5)); }); double al_56308 = (1.0 - num(({ const Value t122460[] = {Value(({ Value t122462 = get(a2_56302, NM(122), SITE(83572)); (num(t122462) / num(({ const Value t122461 = get(a2_56302, NM(479), SITE(83573)); truthy(t122461) ? t122461 : Value(1.6); }))); }))}; call(G.clamp6_1166, undefined, t122460, uint32_t(1)); })));
(void)({ const Value t122463 = get(K_56301, NM(128), SITE(83574)); invoke(t122463, NM(31), SITE(83575), nullptr, uint32_t(0)); });
{ double i_56309 = 0.0;
for (; (i_56309 < 7.0); (i_56309 = (i_56309 + 1.0))) {
{
(void)({ const double t122465 = (0.34 * al_56308); set(get(K_56301, NM(128), SITE(83576)), NM(45), Value(t122465), SITE(83577)); t122465; });
(void)({ const Value t122466 = P14_56307; ({ const Value t122467[] = {Value(({ double t122470 = ({ double t122468 = ((i_56309 - 3.0) * 0.22); (t122468 * (1.0 + (num(get(a2_56302, NM(122), SITE(83578))) * 0.5))); }); (t122470 + (0.06 * std::sin(({ double t122469 = (num(get(K_56301, NM(123), SITE(83579))) * 20.0); (t122469 + i_56309); })))); })), Value(({ double t122471 = (0.16 + (0.12 * Jmod(i_56309, 3.0))); (t122471 + (num(get(a2_56302, NM(122), SITE(83580))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_56302, NM(122), SITE(83581)))))), ({ const Value t122472[] = {TX(6817)}; call(t_56306, undefined, t122472, uint32_t(1)); }), Value(false)}; invoke(t122466, NM(231), SITE(83582), t122467, uint32_t(5)); }); });
}
} }
(void)({ const Value t122473 = get(K_56301, NM(128), SITE(83583)); invoke(t122473, NM(38), SITE(83584), nullptr, uint32_t(0)); });
return undefined;
}
// hang 38752
Value w8831(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56478 = c[0]; Value x_56479 = c[1]; Value y_56480 = c[2]; Value m3_56481 = c[3]; Value d_56482 = c[4]; Value o_56483 = c[5]; 
double k_56484 = Jmax(num(m3_56481), 0.55);
(void)({ const Value t122878 = ({ const Value t122875 = o_56483; ({ const Value t122876[] = {({ Value t122877 = G.HUES_1191; element(t122877, double(i32((num(get(o_56483, NM(990), SITE(83917))) * 5.0)) | i32(0.0))); })}; invoke(t122875, NM(173), SITE(83918), t122876, uint32_t(1)); }); }); set(c2_56478, NM(25), t122878, SITE(83919)); t122878; });
(void)({ const Value t122879 = c2_56478; invoke(t122879, NM(159), SITE(83920), nullptr, uint32_t(0)); });
(void)({ const Value t122880 = c2_56478; ({ const Value t122881[] = {add(x_56479, Value(((num(d_56482) * 2.0) * k_56484))), Value((num(y_56480) - (2.3 * k_56484)))}; invoke(t122880, NM(166), SITE(83921), t122881, uint32_t(2)); }); });
(void)({ const Value t122882 = c2_56478; ({ const Value t122883[] = {Value((num(x_56479) - ((num(d_56482) * 2.6) * k_56484))), Value((num(y_56480) - (3.5 * k_56484)))}; invoke(t122882, NM(165), SITE(83922), t122883, uint32_t(2)); }); });
(void)({ const Value t122884 = c2_56478; ({ const Value t122885[] = {Value((num(x_56479) - ((num(d_56482) * 1.5) * k_56484))), Value((num(y_56480) - (2.3 * k_56484)))}; invoke(t122884, NM(165), SITE(83923), t122885, uint32_t(2)); }); });
(void)({ const Value t122886 = c2_56478; invoke(t122886, NM(164), SITE(83924), nullptr, uint32_t(0)); });
(void)({ const Value t122887 = c2_56478; invoke(t122887, NM(161), SITE(83925), nullptr, uint32_t(0)); });
(void)({ const Value t122888 = get(o_56483, NM(239), SITE(83926)); set(c2_56478, NM(158), t122888, SITE(83927)); t122888; });
(void)({ const double t122889 = 0.7; set(c2_56478, NM(162), Value(t122889), SITE(83928)); t122889; });
(void)({ const Value t122890 = c2_56478; invoke(t122890, NM(159), SITE(83929), nullptr, uint32_t(0)); });
(void)({ const Value t122891 = c2_56478; ({ const Value t122892[] = {add(x_56479, Value(((num(d_56482) * 0.3) * k_56484))), Value((num(y_56480) - (2.4 * k_56484)))}; invoke(t122891, NM(166), SITE(83930), t122892, uint32_t(2)); }); });
(void)({ const Value t122893 = c2_56478; ({ const Value t122894[] = {add(x_56479, Value(((num(d_56482) * 0.5) * k_56484))), Value((num(y_56480) - (0.3 * k_56484)))}; invoke(t122893, NM(165), SITE(83931), t122894, uint32_t(2)); }); });
(void)({ const Value t122895 = c2_56478; ({ const Value t122896[] = {Value((num(x_56479) - ((num(d_56482) * 0.1) * k_56484))), Value((num(y_56480) - (0.2 * k_56484)))}; invoke(t122895, NM(165), SITE(83932), t122896, uint32_t(2)); }); });
(void)({ const Value t122897 = c2_56478; ({ const Value t122898[] = {add(x_56479, Value(((num(d_56482) * 0.1) * k_56484))), Value((num(y_56480) - (2.4 * k_56484)))}; invoke(t122897, NM(165), SITE(83933), t122898, uint32_t(2)); }); });
(void)({ const Value t122899 = c2_56478; invoke(t122899, NM(163), SITE(83934), nullptr, uint32_t(0)); });
(void)({ const double t122900 = Jmax(1.0, (0.32 * k_56484)); set(c2_56478, NM(162), Value(t122900), SITE(83935)); t122900; });
(void)({ const Value t122901 = c2_56478; invoke(t122901, NM(159), SITE(83936), nullptr, uint32_t(0)); });
(void)({ const Value t122902 = c2_56478; ({ const Value t122903[] = {Value((num(x_56479) - ((num(d_56482) * 1.2) * k_56484))), Value((num(y_56480) - (0.55 * k_56484)))}; invoke(t122902, NM(166), SITE(83937), t122903, uint32_t(2)); }); });
(void)({ const Value t122904 = c2_56478; ({ const Value t122905[] = {add(x_56479, Value(((num(d_56482) * 0.5) * k_56484))), Value((num(y_56480) - (0.75 * k_56484)))}; invoke(t122904, NM(165), SITE(83938), t122905, uint32_t(2)); }); });
(void)({ const Value t122906 = c2_56478; invoke(t122906, NM(163), SITE(83939), nullptr, uint32_t(0)); });
return undefined;
}
// foot2 39326
Value w8844(const Call& c) { (void)c;     Value u_56562 = c[0]; Value duty_56563 = c[1]; Value reach7_56564 = c[2]; Value up6_56565 = c[3]; 
(void)(u_56562 = Value(({ Value t123281 = u_56562; (num(t123281) - std::floor(num(u_56562))); })));
if (less(u_56562, duty_56563, 0)) {
return listed({Value((num(reach7_56564) * (1.0 - ((2.0 * num(u_56562)) / num(duty_56563))))), Value(0.0)});
}
double t_56566 = ({ double t123282 = (num(u_56562) - num(duty_56563)); (t123282 / (1.0 - num(duty_56563))); }); double e_56567 = ((t_56566 * t_56566) * (3.0 - (2.0 * t_56566)));
return listed({Value((num(reach7_56564) * ((2.0 * e_56567) - 1.0))), Value((num(up6_56565) * std::sin((M_PI * t_56566))))});
}
// function 41349
Value w8904(const Call& c) { (void)c;   const Value g_56862 = c.fn->held_()[0];  const Value t123827 = listOf(c[0]); Value c2_56863 = element(t123827, 0.0); Value p_56864 = element(t123827, 1.0); 
return ({ const Value t123828 = g_56862; ({ const Value t123829[] = {p_56864, c2_56863}; invoke(t123828, NM(43), SITE(84639), t123829, uint32_t(2)); }); });
}
// bezierCurveTo 44518
Value w8949(const Call& c) { (void)c;   Box* ox_57045 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_57046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_57041 = c.fn->held_()[2]; const Value B12_57043 = c.fn->held_()[3]; const Value P14_57044 = c.fn->held_()[4];  Value a3_57066 = c[0]; Value b2_57067 = c[1]; Value c2_57068 = c[2]; Value d_57069 = c[3]; Value x_57070 = c[4]; Value y_57071 = c[5]; 
(void)({ Value t124236 = add(x_57070, ox_57045->v); f8946(t124236, add(y_57071, oy_57046->v), B12_57043, P14_57044); });
(void)({ const Value t124237 = p_57041; ({ const Value t124238[] = {add(a3_57066, ox_57045->v), add(b2_57067, oy_57046->v), add(c2_57068, ox_57045->v), add(d_57069, oy_57046->v), add(x_57070, ox_57045->v), add(y_57071, oy_57046->v)}; invoke(t124237, NM(213), SITE(84821), t124238, uint32_t(6)); }); });
return undefined;
}
// function 44779
Value w9009(const Call& c) { (void)c;     Value z_57209 = c[0]; 
return ({ const Value t124575 = z_57209; ({ const Value t124576[] = {Value(2.0)}; invoke(t124575, NM(174), SITE(85033), t124576, uint32_t(1)); }); });
}
// outside 46108
Value w9018(const Call& c) { Globals& G = *now_; (void)c;      
return G.outside2_1572;
}
// function 46286
Value w9111(const Call& c) { (void)c;   const double x_57271 = num(c.fn->held_()[0]);  Value t_57289 = c[0]; 
return Value((less(Value(x_57271), get(t_57289, NM(77), SITE(85127)), 1) && less(Value(x_57271), get(t_57289, NM(75), SITE(85128)), 0)));
}
// function 46442
Value w9147(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57361 = num(c.fn->held_()[0]); const Value someLane_57375 = c.fn->held_()[1]; const Value on13_57384 = c.fn->held_()[2]; const Value area5_57367 = c.fn->held_()[3]; const Value w_57359 = c.fn->held_()[4]; const Value free4_57369 = c.fn->held_()[5]; const Value N8_57362 = c.fn->held_()[6]; const bool fresh4_57379 = truthy(c.fn->held_()[7]); const Value D9_57381 = c.fn->held_()[8]; const Value out10_57358 = c.fn->held_()[9];  Value h4_57458 = c[0]; 
bool wide5_57459 = ({ Value t125020 = ({ const Value t125019[] = {Value(0.0)}; call(h4_57458, undefined, t125019, uint32_t(1)); }); less(t125020, Value((equal(get(self, NM(49), SITE(85295)), TX(653)) ? 0.5 : 0.32)), 0); }); double l_57460 = (wide5_57459 ? (4.0 + (16.0 * Jpow(num(({ const Value t125021[] = {Value(1.0)}; call(h4_57458, undefined, t125021, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t125022[] = {Value(1.0)}; call(h4_57458, undefined, t125022, uint32_t(1)); })), 1.5)))); double X_57461 = (S03_57361 + ({ Value t125024 = ({ const Value t125023[] = {Value(2.0)}; call(h4_57458, undefined, t125023, uint32_t(1)); }); (num(t125024) * G.CELL7_1338); })); double c2_57462 = f9142(Value(X_57461), ({ const Value t125025[] = {Value(3.0)}; call(h4_57458, undefined, t125025, uint32_t(1)); }), w_57359);
if (!truthy(f9144(Value((X_57461 - 3.0)), Value(((X_57461 + l_57460) + 3.0)), free4_57369, N8_57362))) {
return undefined;
}
double u_57463 = (wide5_57459 ? 1.72 : (0.45 + (0.5 * num(({ const Value t125026[] = {Value(4.0)}; call(h4_57458, undefined, t125026, uint32_t(1)); }))))); double o_57464 = (wide5_57459 ? c2_57462 : (c2_57462 + ({ double t125030 = ({ double t125028 = (less(({ const Value t125027[] = {Value(5.0)}; call(h4_57458, undefined, t125027, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125028 * G.TRACK_255); }); (t125030 * (0.7 + (0.5 * num(({ const Value t125029[] = {Value(6.0)}; call(h4_57458, undefined, t125029, uint32_t(1)); }))))); }))); Value f3_57465 = f9143(({ const Value t125031[] = {Value(7.0)}; call(h4_57458, undefined, t125031, uint32_t(1)); }), fresh4_57379, D9_57381); double k_57466 = ({ double t125033 = (num(({ const Value t125032[] = {Value(8.0)}; call(h4_57458, undefined, t125032, uint32_t(1)); })) - 0.5); (t125033 * ((equal(get(self, NM(49), SITE(85296)), TX(653)) || equal(get(self, NM(49), SITE(85297)), TX(35))) ? 0.06 : 0.3)); });
(void)({ Value t125037 = listed({listed({Value(X_57461), Value((o_57464 - u_57463))}), listed({Value((X_57461 + l_57460)), Value(((o_57464 - u_57463) + (k_57466 * 0.2)))}), listed({Value(((X_57461 + l_57460) + k_57466)), Value((o_57464 + u_57463))}), listed({Value((X_57461 + k_57466)), Value(((o_57464 + u_57463) - (k_57466 * 0.3)))})}); f9132(t125037, f3_57465, made(SHAPE(1515), {Value(((less(f3_57465, Value(0.8), 0) && less(({ const Value t125034[] = {Value(11.0)}; call(h4_57458, undefined, t125034, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t125035[] = {Value(9.0)}; call(h4_57458, undefined, t125035, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_57462 == 0.0) && less(f3_57465, Value(1.0), 0)) && (l_57460 > 2.0)) && less(({ const Value t125036[] = {Value(10.0)}; call(h4_57458, undefined, t125036, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_57358); });
return undefined;
}
// wisp 47116
Value w9221(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57978 = c[0]; Value seed2_57979 = c[1]; Value ph_57980 = c[2]; 
Value r_57981 = ({ const Value t125882[] = {seed2_57979, Value(18.0)}; call(G.dice3_1382, undefined, t125882, uint32_t(2)); }); Value l_57982 = Value(array()); double n3_57983 = (3.0 + double(i32((num(call(r_57981, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_57984 = ({ const Value t125883[] = {Value((-0.42)), Value(0.42)}; call(r_57981, undefined, t125883, uint32_t(2)); }); Value q0_57985 = ({ const Value t125884[] = {Value(0.0), Value(9.0)}; call(r_57981, undefined, t125884, uint32_t(2)); });
{ double i_57986 = 0.0;
for (; (i_57986 < n3_57983); (i_57986 = (i_57986 + 1.0))) {
(void)({ const Value t125886 = l_57982; ({ const Value t125887[] = {listed({Value((num(W8_57978) * num(({ const Value t125888[] = {Value(0.28), Value(0.72)}; call(r_57981, undefined, t125888, uint32_t(2)); })))), ({ const Value t125889[] = {Value(0.3), Value(0.7)}; call(r_57981, undefined, t125889, uint32_t(2)); }), Value((num(W8_57978) * num(({ const Value t125890[] = {Value(0.22), Value(0.42)}; call(r_57981, undefined, t125890, uint32_t(2)); })))), ({ const Value t125891[] = {Value(0.07), Value(0.17)}; call(r_57981, undefined, t125891, uint32_t(2)); }), add(ang_57984, ({ const Value t125892[] = {Value((-0.16)), Value(0.16)}; call(r_57981, undefined, t125892, uint32_t(2)); })), ({ const Value t125893[] = {Value((-0.6)), Value(0.6)}; call(r_57981, undefined, t125893, uint32_t(2)); }), ({ const Value t125894[] = {Value(0.55), Value(1.0)}; call(r_57981, undefined, t125894, uint32_t(2)); }), ({ const Value t125895[] = {Value(0.0), Value(9.0)}; call(r_57981, undefined, t125895, uint32_t(2)); }), ({ const Value t125896[] = {Value((-0.5)), Value(0.5)}; call(r_57981, undefined, t125896, uint32_t(2)); })})}; invoke(t125886, NM(2), SITE(85432), t125887, uint32_t(1)); }); });
} }
return Value(function(w9222, "", 2, {q0_57985, ph_57980, l_57982}, 2));
}
// function 47173
Value w9228(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_58068 = c.fn->held_()[0]; const Value a2_58072 = c.fn->held_()[1]; const Value s2_58074 = c.fn->held_()[2]; const Value w_58073 = c.fn->held_()[3]; const Value ph_58070 = c.fn->held_()[4]; const Value old3_58075 = c.fn->held_()[5];  Value x_58076 = c[0]; Value y_58077 = c[1]; 
double u_58078 = (num(x_58076) / num(W8_58068)); double c2_58079 = ({ double t125986 = (0.5 + (((num(a2_58072) * (num(x_58076) - (num(W8_58068) / 2.0))) / num(W8_58068)) * 4.0)); (t125986 + (0.02 * num(({ const Value t125985[] = {add(Value((num(x_58076) * 0.1)), s2_58074), Value(0.3)}; call(G.fb_1376, undefined, t125985, uint32_t(2)); })))); }); double k_58080 = (num(w_58073) * num(({ const Value t125987[] = {Value(0.45), Value(1.2), Value(u_58078)}; call(G.mix3_221, undefined, t125987, uint32_t(3)); }))); double v_58081 = ((num(y_58077) - c2_58079) / k_58080); Value t_58082 = ({ const Value t125988[] = {add(Value((num(x_58076) * 0.9)), s2_58074), Value(({ double t125989 = (num(y_58077) * 1.2); (t125989 + (num(ph_58070) * 0.01)); }))}; call(G.fb_1376, undefined, t125988, uint32_t(2)); }); double b_58083 = std::exp((((-v_58081) * v_58081) * ((v_58081 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1378 = ({ const Value t125990[] = {Value(({ double t125998 = ({ double t125994 = ({ double t125992 = (b_58083 * (1.0 + ((1.1 * num(old3_58075)) * num(t_58082)))); (t125992 * num(({ const Value t125991[] = {Value(u_58078), Value(0.0), Value(0.12)}; call(G.ease_223, undefined, t125991, uint32_t(3)); }))); }); (t125994 * (1.0 - num(({ const Value t125993[] = {Value(u_58078), Value(0.6), Value(1.0)}; call(G.ease_223, undefined, t125993, uint32_t(3)); })))); }); (t125998 * (1.0 - ({ double t125997 = (0.7 * num(old3_58075)); (t125997 * num(({ const Value t125995[] = {({ const Value t125996[] = {add(Value((num(x_58076) * 0.16)), s2_58074), Value(0.7)}; call(G.fb_1376, undefined, t125996, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_223, undefined, t125995, uint32_t(3)); }))); }))); }))}; call(G.clamp4_220, undefined, t125990, uint32_t(1)); }));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.15 * (1.0 - b_58083))));
return undefined;
}
// function 47778
Value w9259(const Call& c) { (void)c;     const Value t126258 = listOf(c[0]); Value z_58303 = element(t126258, 0.0); Value gap3_58304 = element(t126258, 1.0); Value w_58305 = element(t126258, 2.0); Value h4_58306 = element(t126258, 3.0); 
return made(SHAPE(1531), {TX(6927), z_58303, gap3_58304, w_58305, h4_58306, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// DOM8 47853
Value w9266(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(85482)), NM(39), SITE(85483)))), TX(111))));
}
// put 48576
Value w9292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_58482 = c[0]; Value t126814 = c[1]; if (t126814.undef()) t126814 = Value(false); Value at14_58483 = t126814; 
(void)({ const Value t126815 = (truthy(element(G.WEATHERS_1440, choice_58482)) ? choice_58482 : Value(0.0)); set(self, NM(2883), t126815, SITE(86099)); t126815; });
if (({ Value t126816 = get(self, NM(2883), SITE(86100)); equal(t126816, Value(G.RANDOM_1442)); })) {
{
(void)({ const double t126817 = 0.0; set(self, NM(2890), Value(t126817), SITE(86101)); t126817; });
(void)({ const double t126818 = 3.0; set(self, NM(494), Value(t126818), SITE(86102)); t126818; });
if (truthy(at14_58483)) {
(void)({ const Value t126819 = self; ({ const Value t126820[] = {TX(6931), Value(0.0)}; invoke(t126819, NM(363), SITE(86103), t126820, uint32_t(2)); }); });
}
(void)({ const double t126821 = (truthy(at14_58483) ? 1.0 : 20.0); set(self, NM(2891), Value(t126821), SITE(86104)); t126821; });
return undefined;
}
}
(void)({ const Value t126822 = self; ({ const Value t126823[] = {(({ Value t126825 = get(self, NM(2883), SITE(86107)); equal(t126825, Value(G.LIVE2_1441)); }) ? (truthy(get(self, NM(790), SITE(86105))) ? TX(6932) : TX(3223)) : ({ Value t126824 = G.WEATHERS_1440; element(t126824, get(self, NM(2883), SITE(86106))); })), Value((truthy(at14_58483) ? 0.0 : 9.0))}; invoke(t126822, NM(363), SITE(86108), t126823, uint32_t(2)); }); });
return undefined;
}
// function 49647
Value w9378(const Call& c) { (void)c;   const Value P14_58872 = c.fn->held_()[0]; const Value c2_58867 = c.fn->held_()[1]; const double side7_58885 = num(c.fn->held_()[2]); const Value fallen_58884 = c.fn->held_()[3]; const Value st4_58875 = c.fn->held_()[4]; const bool white2_58882 = truthy(c.fn->held_()[5]); const Value snow2_58883 = c.fn->held_()[6];   
(void)({ const Value t128413 = ({ const Value t128412[] = {listed({Value(222.0), Value(222.0), Value(214.0)})}; call(P14_58872, undefined, t128412, uint32_t(1)); }); set(c2_58867, NM(25), t128413, SITE(87430)); t128413; });
(void)({ const Value t128414 = c2_58867; invoke(t128414, NM(31), SITE(87431), nullptr, uint32_t(0)); });
(void)({ const Value t128415 = c2_58867; ({ const Value t128416[] = {Value(({ double t128417 = (side7_58885 * num(fallen_58884)); (t128417 * (less(st4_58875, Value(0.55), 1) ? 1.6 : 0.05)); }))}; invoke(t128415, NM(556), SITE(87432), t128416, uint32_t(1)); }); });
(void)({ const Value t128418 = c2_58867; invoke(t128418, NM(159), SITE(87433), nullptr, uint32_t(0)); });
(void)({ const Value t128419 = c2_58867; ({ const Value t128420[] = {Value((-0.55)), Value(0.66), Value(1.1), Value(0.07)}; invoke(t128419, NM(214), SITE(87434), t128420, uint32_t(4)); }); });
(void)({ const Value t128421 = c2_58867; ({ const Value t128422[] = {Value(0.0), Value(0.66)}; invoke(t128421, NM(166), SITE(87435), t128422, uint32_t(2)); }); });
(void)({ const Value t128423 = c2_58867; ({ const Value t128424[] = {Value(0.0), Value(0.0)}; invoke(t128423, NM(165), SITE(87436), t128424, uint32_t(2)); }); });
(void)({ const Value t128425 = c2_58867; ({ const Value t128426[] = {Value((-0.3)), Value(0.0)}; invoke(t128425, NM(166), SITE(87437), t128426, uint32_t(2)); }); });
(void)({ const Value t128427 = c2_58867; ({ const Value t128428[] = {Value(0.3), Value(0.0)}; invoke(t128427, NM(165), SITE(87438), t128428, uint32_t(2)); }); });
(void)({ const Value t128429 = c2_58867; invoke(t128429, NM(161), SITE(87439), nullptr, uint32_t(0)); });
(void)({ const Value t128430 = c2_58867; invoke(t128430, NM(163), SITE(87440), nullptr, uint32_t(0)); });
(void)({ const Value t128431 = c2_58867; invoke(t128431, NM(38), SITE(87441), nullptr, uint32_t(0)); });
if (white2_58882) {
{
(void)({ const Value t128432 = snow2_58883; set(c2_58867, NM(25), t128432, SITE(87442)); t128432; });
(void)({ const Value t128433 = c2_58867; invoke(t128433, NM(159), SITE(87443), nullptr, uint32_t(0)); });
(void)({ const Value t128434 = c2_58867; ({ const Value t128435[] = {Value((-0.55)), Value(0.73)}; invoke(t128434, NM(166), SITE(87444), t128435, uint32_t(2)); }); });
(void)({ const Value t128436 = c2_58867; ({ const Value t128437[] = {Value(0.0), Value(1.05), Value(0.55), Value(0.73)}; invoke(t128436, NM(212), SITE(87445), t128437, uint32_t(4)); }); });
(void)({ const Value t128438 = c2_58867; invoke(t128438, NM(161), SITE(87446), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 49714
Value w9381(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_58867 = c.fn->held_()[0]; const double side7_58885 = num(c.fn->held_()[1]); const Value st4_58875 = c.fn->held_()[2]; const Value P14_58872 = c.fn->held_()[3]; const bool white2_58882 = truthy(c.fn->held_()[4]); const Value snow2_58883 = c.fn->held_()[5];   
(void)({ const Value t128499 = c2_58867; ({ const Value t128500[] = {Value(((side7_58885 * num(({ const Value t128501[] = {st4_58875, Value(0.3), Value(0.42)}; call(G.ease_223, undefined, t128501, uint32_t(3)); }))) * 1.45))}; invoke(t128499, NM(556), SITE(87482), t128500, uint32_t(1)); }); });
(void)({ const Value t128502 = self; ({ const Value t128503[] = {c2_58867, ({ const Value t128504[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P14_58872, undefined, t128504, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t128502, NM(2923), SITE(87483), t128503, uint32_t(4)); }); });
if (white2_58882) {
{
(void)({ const Value t128505 = snow2_58883; set(c2_58867, NM(25), t128505, SITE(87484)); t128505; });
(void)({ const Value t128506 = c2_58867; ({ const Value t128507[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t128506, NM(44), SITE(87485), t128507, uint32_t(4)); }); });
}
}
return undefined;
}
// shelter 49927
Value w9397(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58995 = c[0]; Value out10_58996 = c[1]; 
const Value t128812 = K_58995; needObject(t128812); Value here3_58997 = get(t128812, NM(120), SITE(87744)); Value time_58998 = get(t128812, NM(123), SITE(87745)); Value near13_58999 = get(t128812, NM(197), SITE(87746)); Value q2_59000 = ({ const Value t128815 = get(self, NM(554), SITE(87747)); truthy(t128815) ? t128815 : ({ const Value t128813 = self; ({ const Value t128814[] = {here3_58997}; invoke(t128813, NM(520), SITE(87748), t128814, uint32_t(1)); }); }); }); Value st4_59001 = ({ const Value t128816 = near13_58999; ({ const Value t128817[] = {Value(function(w9398, "", 1, {K_58995}, 2))}; invoke(t128816, NM(355), SITE(87749), t128817, uint32_t(1)); }); }); double wet7_59002 = ({ Value t128818 = get(q2_59000, NM(103), SITE(87750)); Jmax(num(t128818), (0.8 * num(get(here3_58997, NM(1255), SITE(87751))))); });
(void)({ const Value t128821 = ({ const Value t128819 = get(self, NM(1449), SITE(87752)); ({ const Value t128820[] = {Value(function(w9399, "", 1, {time_58998}, 2))}; invoke(t128819, NM(52), SITE(87753), t128820, uint32_t(1)); }); }); set(self, NM(1449), t128821, SITE(87754)); t128821; });
if (truthy(({ const Value t128824 = ({ const Value t128822 = st4_59001; !truthy(t128822) ? t128822 : Value((wet7_59002 > 0.28)); }); !truthy(t128824) ? t128824 : Value(!({ Value t128823 = get(self, NM(2930), SITE(87755)); less(t128823, add(time_58998, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(2930), SITE(87756)), time_58998, 1)) {
{
Value r_59005 = get(self, NM(1269), SITE(87757)); bool first3_59006 = (({ Value t128825 = get(self, NM(2930), SITE(87758)); equal(t128825, ({ 0.0; undefined; })); }) || ((num(time_58998) - num(get(self, NM(2930), SITE(87759)))) > 60.0));
(void)({ const Value t128827 = ({ Value t128826 = add(time_58998, Value(7.0)); add(t128826, Value((26.0 * num(call(r_59005, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(2930), t128827, SITE(87760)); t128827; });
if ((!first3_59006 || less(call(r_59005, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side7_59007 = (less(call(r_59005, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door4_59008 = ({ Value t128832 = get(st4_59001, NM(77), SITE(87761)); add(t128832, ({ const Value t128831 = ({ Value t128829; t128829 = ({ const Value t128830 = get(get(get(self, NM(4), SITE(87762)), NM(78), SITE(87763)), NM(522), SITE(87764)); if (t128830.none()) goto L128828; get(t128830, NM(861), SITE(87765)); }); L128828: t128829; }); !t128831.none() ? t128831 : Value(3.2); })); }); double edge5_59009 = ((side7_59007 < 0.0) ? (num(door4_59008) - num(get(K_58995, NM(117), SITE(87766)))) : (num(get(K_58995, NM(118), SITE(87767))) - num(door4_59008))); double a2_59010 = ({ double t128833 = (27.0 + (8.0 * num(call(r_59005, undefined, nullptr, uint32_t(0))))); Jmax(t128833, ((edge5_59009 + 3.0) + (3.0 * num(call(r_59005, undefined, nullptr, uint32_t(0)))))); });
if ((a2_59010 < 75.0)) {
(void)({ const Value t128834 = get(self, NM(1449), SITE(87768)); ({ const Value t128835[] = {made(SHAPE(1559), {door4_59008, time_58998, Value(side7_59007), Value((a2_59010 / 3.6)), Value(a2_59010), Value(double(i32((num(call(r_59005, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r_59005, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t128834, NM(2), SITE(87769), t128835, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st4_59001)) {
(void)({ const Value t128836 = ({ 0.0; undefined; }); set(self, NM(2930), t128836, SITE(87770)); t128836; });
}
}
for (Walk t128837(get(self, NM(1449), SITE(87771))); t128837.next();) { Value e_59011 = t128837.now();
{
double v_59012 = 3.6; Value X_59013 = ({ Value t128840 = get(e_59011, NM(77), SITE(87772)); add(t128840, Value(({ Value t128839 = get(e_59011, NM(84), SITE(87773)); (num(t128839) * Jmax(0.0, ({ Value t128838 = get(e_59011, NM(95), SITE(87774)); (num(t128838) - (v_59012 * (num(time_58998) - num(get(e_59011, NM(1138), SITE(87775)))))); }))); }))); });
double left_59014 = ({ Value t128841 = get(e_59011, NM(830), SITE(87776)); (num(t128841) - (num(time_58998) - num(get(e_59011, NM(1138), SITE(87777))))); });
if ((left_59014 <= 0.0)) {
continue;
}
(void)({ const Value t128842 = out10_58996; ({ const Value t128843[] = {listed({get(e_59011, NM(108), SITE(87778)), Value(function(w9400, "", 0, {K_58995, Value(left_59014), X_59013, e_59011, time_58998, here3_58997, self}, 2))})}; invoke(t128842, NM(2), SITE(87779), t128843, uint32_t(1)); }); });
}
}
return undefined;
}
// function 49974
Value w9402(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_59021 = c.fn->held_()[0]; const Value z_59028 = c.fn->held_()[1]; const Value here3_59023 = c.fn->held_()[2]; const double X_59027 = num(c.fn->held_()[3]); const Value S37_59025 = c.fn->held_()[4]; Box* i_59026 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_59029 = ({ Value t128888 = get(K_59021, NM(181), SITE(87838)); (num(t128888) / num(add(z_59028, get(K_59021, NM(285), SITE(87839))))); }); const Value t128889 = K_59021; needObject(t128889); Value c2_59030 = get(t128889, NM(128), SITE(87840));
(void)({ const Value t128890 = c2_59030; invoke(t128890, NM(31), SITE(87841), nullptr, uint32_t(0)); });
(void)({ const Value t128892 = ({ const Value t128891[] = {get(here3_59023, NM(2895), SITE(87842)), Value(1.4), Value(2.4)}; call(G.ease_223, undefined, t128891, uint32_t(3)); }); set(c2_59030, NM(45), t128892, SITE(87843)); t128892; });
(void)({ const Value t128893 = c2_59030; ({ const Value t128894[] = {({ const Value t128895 = K_59021; ({ const Value t128896[] = {Value(X_59027), z_59028}; invoke(t128895, NM(296), SITE(87844), t128896, uint32_t(2)); }); }), ({ const Value t128897 = K_59021; ({ const Value t128898[] = {({ const Value t128899 = get(self, NM(4), SITE(87845)); ({ const Value t128900[] = {Value(X_59027)}; invoke(t128899, NM(40), SITE(87846), t128900, uint32_t(1)); }); }), z_59028}; invoke(t128897, NM(297), SITE(87847), t128898, uint32_t(2)); }); })}; invoke(t128893, NM(180), SITE(87848), t128894, uint32_t(2)); }); });
(void)({ const Value t128901 = c2_59030; ({ const Value t128902[] = {Value(m3_59029), Value((-m3_59029))}; invoke(t128901, NM(155), SITE(87849), t128902, uint32_t(2)); }); });
(void)({ const double t128903 = (0.9 / m3_59029); set(c2_59030, NM(162), Value(t128903), SITE(87850)); t128903; });
(void)({ const Value t128905 = ({ const Value t128904 = TX(82); set(c2_59030, NM(157), t128904, SITE(87851)); t128904; }); set(c2_59030, NM(156), t128905, SITE(87852)); t128905; });
(void)({ const Value t128906 = get(K_59021, NM(239), SITE(87853)); set(c2_59030, NM(158), t128906, SITE(87854)); t128906; });
(void)({ const Value t128907 = self; ({ const Value t128908[] = {c2_59030, Value(function(w9403, "", 2, {K_59021, z_59028, self}, 2)), ({ const Value t128909[] = {S37_59025, Value(1342.0), i_59026->v}; call(G.hash_224, undefined, t128909, uint32_t(3)); }), Value(1.0)}; invoke(t128907, NM(2204), SITE(87855), t128908, uint32_t(4)); }); });
(void)({ const Value t128910 = c2_59030; invoke(t128910, NM(38), SITE(87856), nullptr, uint32_t(0)); });
return undefined;
}
// function 50455
Value w9450(const Call& c) { (void)c;   const Value R3_59301 = c.fn->held_()[0];  Value i_59359 = c[0]; 
return element(get(R3_59301, NM(1385), SITE(88462)), i_59359);
}
// mix6 51009
Value w9481(const Call& c) { (void)c;     Value a2_59992 = c[0]; Value b_59993 = c[1]; Value u_59994 = c[2]; 
return add(a2_59992, Value(((num(b_59993) - num(a2_59992)) * num(u_59994))));
}
// car 51203
Value w9505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_60101 = c[0]; Value a2_60102 = c[1]; Value b_60103 = c[2]; Value s2_60104 = c[3]; Value t130761 = c[4]; if (t130761.undef()) t130761 = Value(object()); Value o_60105 = t130761; 
Value x_60106 = get(self, NM(7), SITE(89393));
(void)({ const Value t130762 = x_60106; invoke(t130762, NM(31), SITE(89394), nullptr, uint32_t(0)); });
(void)({ const Value t130763 = x_60106; ({ const Value t130764[] = {a2_60102, b_60103}; invoke(t130763, NM(180), SITE(89395), t130764, uint32_t(2)); }); });
(void)({ const Value t130765 = x_60106; ({ const Value t130766[] = {Value((1.0 / num(get(self, NM(135), SITE(89396))))), Value(((-1.0) / num(get(self, NM(135), SITE(89397)))))}; invoke(t130765, NM(155), SITE(89398), t130766, uint32_t(2)); }); });
(void)({ double t130770 = (num(get(self, NM(135), SITE(89399))) * num(s2_60104)); f1633(x_60106, i_60101, Value(0.0), Value(0.0), Value(t130770), ({ Obj* t130767 = object(3); t130767->put(NM(1102), Value(false)); copyInto(t130767, o_60105); copyInto(t130767, (({ Value t130769 = get(o_60105, NM(1021), SITE(89401)); !equal(t130769, ({ 0.0; undefined; })); }) ? made(SHAPE(1565), {({ const Value t130768[] = {i_60101, get(o_60105, NM(1021), SITE(89400))}; call(G.paintOf2_1261, undefined, t130768, uint32_t(2)); })}) : Value(object()))); Value{t130767}; })); });
(void)({ const Value t130771 = x_60106; invoke(t130771, NM(38), SITE(89402), nullptr, uint32_t(0)); });
return undefined;
}
// get 54050
Value w9716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60909 = c[0]; 
double i_60910 = 0.0; bool same_60911 = !!truthy(get(self, NM(171), SITE(90470)));
for (Keys t132652(G.STEP6_1673); t132652.next();) { Value k_60913 = t132652.now();
{
Value v_60914 = element(q2_60909, k_60913);
if (equal(v_60914, ({ 0.0; undefined; }))) {
{
(i_60910 = (i_60910 + 1.0));
continue;
}
}
if (!(({ double t132654 = std::fabs((num(v_60914) - num(({ Value t132653 = get(self, NM(193), SITE(90471)); element(t132653, i_60910); })))); (t132654 * num(element(G.STEP6_1673, k_60913))); }) < 1.0)) {
{
(void)(same_60911 = false);
}
}
(i_60910 = (i_60910 + 1.0));
}
}
double s2_60912 = (std::log(Jmax(30.0, num(({ const Value t132655 = get(q2_60909, NM(184), SITE(90472)); !t132655.none() ? t132655 : Value(30000.0); })))) * 60.0);
if (!(std::fabs((s2_60912 - num(({ Value t132656 = get(self, NM(193), SITE(90473)); element(t132656, i_60910); })))) < 1.0)) {
(void)(same_60911 = false);
}
if ((({ Value t132658 = ({ Value t132657 = get(self, NM(193), SITE(90474)); element(t132657, (i_60910 + 1.0)); }); !equal(t132658, get(q2_60909, NM(106), SITE(90475))); }) || ({ Value t132660 = ({ Value t132659 = get(self, NM(193), SITE(90476)); element(t132659, (i_60910 + 2.0)); }); !equal(t132660, get(q2_60909, NM(438), SITE(90477))); }))) {
(void)(same_60911 = false);
}
if (same_60911) {
return get(self, NM(171), SITE(90478));
}
(void)(i_60910 = 0.0);
for (Keys t132661(G.STEP6_1673); t132661.next();) { Value k_60915 = t132661.now();
(void)({ Value t132664 = get(self, NM(193), SITE(90479)); double t132665 = ({ const double t132662 = i_60910; i_60910 = (t132662 + 1.0); t132662; }); ({ const Value t132663 = element(q2_60909, k_60915); put(t132664, Value(t132665), t132663); t132663; }); });
}
(void)({ Value t132667 = get(self, NM(193), SITE(90480)); ({ const double t132666 = s2_60912; put(t132667, Value(i_60910), Value(t132666)); t132666; }); });
(void)({ Value t132669 = get(self, NM(193), SITE(90482)); double t132670 = (i_60910 + 1.0); ({ const Value t132668 = get(q2_60909, NM(106), SITE(90481)); put(t132669, Value(t132670), t132668); t132668; }); });
(void)({ Value t132672 = get(self, NM(193), SITE(90484)); double t132673 = (i_60910 + 2.0); ({ const Value t132671 = get(q2_60909, NM(438), SITE(90483)); put(t132672, Value(t132673), t132671); t132671; }); });
(void)({ const Value t132675 = f1933(({ Obj* t132674 = object(2); copyInto(t132674, q2_60909); t132674->put(NM(1321), get(self, NM(1321), SITE(90485))); Value{t132674}; })); set(self, NM(171), t132675, SITE(90486)); t132675; });
(void)({ Value t132681 = get(self, NM(171), SITE(90489)); ({ const double t132680 = ({ const Value t132676 = self; const Value t132678 = get(t132676, NM(115), SITE(90487)); const double t132679 = (num(t132678) + 1.0); set(t132676, NM(115), Value(t132679), SITE(90488)); t132679; }); set(t132681, NM(115), Value(t132680), SITE(90490)); t132680; }); });
return get(self, NM(171), SITE(90491));
}
// tower2 59341
Value w9811(const Call& c) { Globals& G = *now_; (void)c;     Value K_61457 = c[0]; Value P14_61458 = c[1]; Value a2_61459 = c[2]; Value w_61460 = c[3]; Value h4_61461 = c[4]; Value s2_61462 = c[5]; Value t133768 = c[6]; if (t133768.undef()) t133768 = G.PALE2_1764; Value col_61463 = t133768; Value t133769 = c[7]; if (t133769.undef()) t133769 = Value((-14.0)); Value low9_61464 = t133769; 
double n3_61465 = 9.0; Value L3_61466 = Value(array()); Value R__61467 = Value(array());
{ double e_61472 = 0.0;
for (; (e_61472 <= n3_61465); (e_61472 = (e_61472 + 1.0))) {
{
double u_61473 = (e_61472 / n3_61465); double t_61474 = (1.0 - (0.42 * Jpow(u_61473, 1.6)));
(void)({ const Value t133771 = L3_61466; ({ const Value t133772[] = {listed({Value((num(a2_61459) - (num(w_61460) * ((0.5 * t_61474) + (0.07 * (num(({ const Value t133773[] = {s2_61462, Value(e_61472)}; call(G.hash_224, undefined, t133773, uint32_t(2)); })) - 0.4)))))), Value((num(h4_61461) * u_61473))})}; invoke(t133771, NM(2), SITE(91210), t133772, uint32_t(1)); }); });
(void)({ const Value t133774 = R__61467; ({ const Value t133775[] = {listed({add(a2_61459, Value((num(w_61460) * ((0.5 * t_61474) + (0.07 * (num(({ const Value t133776[] = {s2_61462, Value(e_61472), Value(1.0)}; call(G.hash_224, undefined, t133776, uint32_t(3)); })) - 0.4)))))), Value((num(h4_61461) * u_61473))})}; invoke(t133774, NM(2), SITE(91211), t133775, uint32_t(1)); }); });
}
} }
Value top2_61468 = listed({listed({Value((num(a2_61459) - (num(w_61460) * 0.2))), Value((num(h4_61461) * 1.03))}), listed({Value((num(a2_61459) - (num(w_61460) * 0.06))), Value((num(h4_61461) * (1.06 + (0.06 * num(({ const Value t133777[] = {s2_61462, Value(7.0)}; call(G.hash_224, undefined, t133777, uint32_t(2)); }))))))}), listed({add(a2_61459, Value((num(w_61460) * 0.08))), Value((num(h4_61461) * 1.02))}), listed({add(a2_61459, Value((num(w_61460) * 0.2))), Value((num(h4_61461) * 1.045))})});
(void)({ const Value t133778 = P14_61458; ({ const Value t133779[] = {({ Arr* t133780 = array(5); t133780->push(listed({Value((num(a2_61459) - (num(w_61460) * 0.62))), low9_61464})); spread(t133780, L3_61466); spread(t133780, top2_61468); spread(t133780, ({ const Value t133781 = R__61467; invoke(t133781, NM(201), SITE(91212), nullptr, uint32_t(0)); })); t133780->push(listed({add(a2_61459, Value((num(w_61460) * 0.64))), low9_61464})); Value{t133780}; }), ({ const Value t133782 = K_61457; ({ const Value t133783[] = {col_61463, Value(0.22)}; invoke(t133782, NM(281), SITE(91213), t133783, uint32_t(2)); }); })}; invoke(t133778, NM(245), SITE(91214), t133779, uint32_t(2)); }); });
(void)({ const Value t133784 = P14_61458; ({ const Value t133785[] = {({ Arr* t133786 = array(5); t133786->push(listed({add(a2_61459, Value((num(w_61460) * 0.06))), Value((num(h4_61461) * 1.02))})); spread(t133786, ({ const Value t133787 = R__61467; ({ const Value t133788[] = {Value(function(w9812, "", 1, {}, 2))}; invoke(t133787, NM(16), SITE(91215), t133788, uint32_t(1)); }); })); t133786->push(listed({add(a2_61459, Value((num(w_61460) * 0.64))), low9_61464})); t133786->push(listed({add(a2_61459, Value((num(w_61460) * 0.1))), low9_61464})); t133786->push(listed({add(a2_61459, Value((num(w_61460) * 0.16))), Value((num(h4_61461) * 0.4))})); Value{t133786}; }), Value(0.2)}; invoke(t133784, NM(250), SITE(91216), t133785, uint32_t(2)); }); });
Value q2_61469 = Value(array());
{ double e_61477 = 1.0;
for (; (e_61477 < 8.0); (e_61477 = (e_61477 + 1.0))) {
{
double u_61478 = (e_61477 / 8.0); double k_61479 = (0.4 * (1.0 - (0.4 * u_61478)));
(void)({ const Value t133790 = q2_61469; ({ const Value t133791[] = {listed({listed({Value((num(a2_61459) - (num(w_61460) * k_61479))), Value((num(h4_61461) * u_61478))}), listed({Value((num(a2_61459) - ((num(w_61460) * k_61479) * 0.2))), Value((num(h4_61461) * (u_61478 + 0.012)))}), listed({add(a2_61459, Value(({ double t133793 = (num(w_61460) * k_61479); (t133793 * num(({ const Value t133792[] = {s2_61462, Value(e_61477), Value(3.0)}; call(G.hash_224, undefined, t133792, uint32_t(3)); }))); }))), Value((num(h4_61461) * (u_61478 - 0.01)))})})}; invoke(t133790, NM(2), SITE(91217), t133791, uint32_t(1)); }); });
}
} }
(void)({ const Value t133794 = P14_61458; ({ const Value t133795[] = {q2_61469, ({ const Value t133796 = K_61457; ({ const Value t133797[] = {(less(get(K_61457, NM(332), SITE(91218)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t133796, NM(233), SITE(91219), t133797, uint32_t(2)); }); }), Value(0.9)}; invoke(t133794, NM(246), SITE(91220), t133795, uint32_t(3)); }); });
Value v_61470 = Value(array());
{ double e_61480 = 0.0;
for (; (e_61480 < 5.0); (e_61480 = (e_61480 + 1.0))) {
{
Value x_61481 = add(a2_61459, Value(((num(w_61460) * (num(({ const Value t133799[] = {s2_61462, Value(e_61480), Value(5.0)}; call(G.hash_224, undefined, t133799, uint32_t(3)); })) - 0.5)) * 0.7))); double y_61482 = (num(h4_61461) * (0.35 + (0.55 * num(({ const Value t133800[] = {s2_61462, Value(e_61480), Value(6.0)}; call(G.hash_224, undefined, t133800, uint32_t(3)); })))));
(void)({ const Value t133801 = v_61470; ({ const Value t133802[] = {listed({listed({x_61481, Value(y_61482)}), listed({add(x_61481, Value((num(w_61460) * 0.03))), Value((y_61482 - (num(h4_61461) * 0.16)))}), listed({Value((num(x_61481) - (num(w_61460) * 0.01))), Value((y_61482 - (num(h4_61461) * 0.3)))})})}; invoke(t133801, NM(2), SITE(91221), t133802, uint32_t(1)); }); });
}
} }
(void)({ const Value t133803 = P14_61458; ({ const Value t133804[] = {v_61470, ({ const Value t133805 = K_61457; ({ const Value t133806[] = {G.BLACK2_393, Value(0.3)}; invoke(t133805, NM(233), SITE(91222), t133806, uint32_t(2)); }); }), Value(0.8)}; invoke(t133803, NM(246), SITE(91223), t133804, uint32_t(3)); }); });
Value f3_61471 = ({ const Value t133807 = get(get(K_61457, NM(171), SITE(91224)), NM(615), SITE(91225)); truthy(t133807) ? t133807 : Value(0.0); });
if (less(f3_61471, Value(0.05), 1)) {
{
(void)({ const Value t133808 = P14_61458; ({ const Value t133809[] = {({ Arr* t133810 = array(5); t133810->push(listed({Value((num(a2_61459) - (num(w_61460) * 0.5))), Value((num(h4_61461) * 0.2))})); spread(t133810, ({ const Value t133811 = L3_61466; ({ const Value t133812[] = {Value(2.0)}; invoke(t133811, NM(211), SITE(91226), t133812, uint32_t(1)); }); })); spread(t133810, top2_61468); t133810->push(listed({add(a2_61459, Value((num(w_61460) * 0.3))), Value((num(h4_61461) * 0.9))})); t133810->push(listed({add(a2_61459, Value((num(w_61460) * 0.1))), Value((num(h4_61461) * 0.2))})); Value{t133810}; })}; invoke(t133808, NM(244), SITE(91227), t133809, uint32_t(1)); }); });
(void)({ Value t133816 = get(K_61457, NM(128), SITE(91229)); ({ const Value t133815 = ({ const Value t133813 = K_61457; ({ const Value t133814[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_61471)))}; invoke(t133813, NM(233), SITE(91228), t133814, uint32_t(2)); }); }); set(t133816, NM(25), t133815, SITE(91230)); t133815; }); });
(void)({ const Value t133817 = get(K_61457, NM(128), SITE(91231)); invoke(t133817, NM(161), SITE(91232), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 59350
Value w9812(const Call& c) { (void)c;     const Value t133818 = listOf(c[0]); Value x_61475 = element(t133818, 0.0); Value y_61476 = element(t133818, 1.0); 
return listed({x_61475, y_61476});
}
// function 60240
Value w9896(const Call& c) { (void)c;   const Value s2_62051 = c.fn->held_()[0];  Value i_62052 = c[0]; 
return ({ const Value t135449[] = {({ const Value t135450 = s2_62051; ({ const Value t135451[] = {i_62052, add(i_62052, Value(2.0))}; invoke(t135450, NM(211), SITE(92254), t135451, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(92253)), undefined, t135449, uint32_t(2)); });
}
// open3 60864
Value w9972(const Call& c) { Globals& G = *now_; (void)c;     Value e_62402 = c[0]; 
return ({ const Value t136221 = ({ const Value t136219[] = {e_62402}; call(G.warm5_1837, undefined, t136219, uint32_t(1)); }); !truthy(t136221) ? t136221 : ({ const Value t136220[] = {e_62402}; call(G.day2_1838, undefined, t136220, uint32_t(1)); }); });
}
// function 61097
Value w9994(const Call& c) { (void)c;     Value e_62442 = c[0]; 
return Value(less(get(get(e_62442, NM(120), SITE(92772)), NM(40), SITE(92773)), Value(1700.0), 0));
}
// function 61117
Value w9997(const Call& c) { (void)c;     Value e_62445 = c[0]; 
return Value(less(get(e_62445, NM(332), SITE(92776)), Value(0.5), 1));
}
// larch 61899
Value w10072(const Call& c) { (void)c;     Value set7_62791 = c[0]; Value h4_62792 = c[1]; Value S37_62793 = c[2]; 
return get(S37_62793, NM(367), SITE(93193));
}
// P24 62047
Value w10086(const Call& c) { (void)c;     Value t_62841 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_62841 : ({ const Value t137144[] = {t_62841}; construct(global(NM(369), SITE(93302)), t137144, uint32_t(1)); }));
}
// sagebush 62221
Value w10115(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62995 = c[0]; 
Value m3_62996 = Value(array()); double n3_62997 = (4.0 + double(i32((num(({ const Value t137365[] = {s2_62995, Value(70.0)}; call(G.hash_224, undefined, t137365, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_62998 = 0.0;
for (; (i_62998 < n3_62997); (i_62998 = (i_62998 + 1.0))) {
{
double u_62999 = ((((i_62998 + 0.5) / n3_62997) * 2.0) - 1.0); double r_63000 = ((0.22 + (0.11 * num(({ const Value t137367[] = {s2_62995, Value(71.0), Value(i_62998)}; call(G.hash_224, undefined, t137367, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_62999)))); double x_63001 = (u_62999 * 0.6);
(void)({ const Value t137368 = m3_62996; ({ const Value t137369[] = {({ const Value t137370[] = {Value(0.0), Value(0.0), Value((x_63001 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1897, undefined, t137370, uint32_t(6)); })}; invoke(t137368, NM(2), SITE(93418), t137369, uint32_t(1)); }); });
(void)({ const Value t137371 = m3_62996; ({ const Value t137372[] = {({ const Value t137373[] = {add(s2_62995, Value(i_62998)), Value(x_63001), Value(((0.32 + ((0.24 * (1.0 - (u_62999 * u_62999))) * num(({ const Value t137374[] = {s2_62995, Value(72.0), Value(i_62998)}; call(G.hash_224, undefined, t137374, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_62999))))), Value(r_63000), Value(17.0)}; call(G.head3_1904, undefined, t137373, uint32_t(5)); }), ({ const Value t137375[] = {add(add(s2_62995, Value(i_62998)), Value(9.0)), Value(((x_63001 * 0.8) + 0.1)), Value(0.2), Value((r_63000 * 0.8)), Value(13.0)}; call(G.head3_1904, undefined, t137375, uint32_t(5)); })}; invoke(t137371, NM(2), SITE(93419), t137372, uint32_t(2)); }); });
}
} }
return ({ const Value t137376[] = {({ const Value t137377[] = {m3_62996}; call(G.many_1895, undefined, t137377, uint32_t(1)); }), Value(0.85)}; call(G.low3_1896, undefined, t137376, uint32_t(2)); });
}
// function 63026
Value w10157(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63241 = c.fn->held_()[0]; const Value K_63240 = c.fn->held_()[1]; const Value P14_63244 = c.fn->held_()[2]; const Value T4_63242 = c.fn->held_()[3]; const Value L3_63247 = c.fn->held_()[4];   
double f3_63268 = (1.0 + (0.3 * num(({ const Value t138280[] = {Value(3.0), get(i_63241, NM(106), SITE(93922)), Value((num(get(K_63240, NM(123), SITE(93923))) * 6.0))}; call(G.noise_225, undefined, t138280, uint32_t(3)); }))));
(void)({ const Value t138281[] = {K_63240, ({ const Value t138282 = P14_63244; ({ const Value t138283[] = {Value((-7.0))}; invoke(t138282, NM(83), SITE(93924), t138283, uint32_t(1)); }); }), ({ const Value t138284 = P14_63244; ({ const Value t138285[] = {Value(0.6)}; invoke(t138284, NM(241), SITE(93925), t138285, uint32_t(1)); }); }), Value(((6.0 * num(get(T4_63242, NM(235), SITE(93926)))) * f3_63268)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L3_63247, NM(203), SITE(93927)))))}; call(G.glow_1890, undefined, t138281, uint32_t(6)); });
(void)({ const Value t138286 = P14_63244; ({ const Value t138287[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_63268))}), listed({Value((-7.0)), Value((1.1 * f3_63268))}), listed({Value((-6.8)), Value((0.6 * f3_63268))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t138288 = K_63240; ({ const Value t138289[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t138288, NM(233), SITE(93928), t138289, uint32_t(2)); }); }), Value(false)}; invoke(t138286, NM(245), SITE(93929), t138287, uint32_t(3)); }); });
(void)({ const Value t138290[] = {K_63240, i_63241, Value((-9.0)), Value((num(get(i_63241, NM(108), SITE(93930))) - 1.0)), Value((31.0 + Jmod(num(get(i_63241, NM(106), SITE(93931))), 60.0))), made(SHAPE(1290), {TX(866), TX(1976)})}; call(G.people2_1923, undefined, t138290, uint32_t(6)); });
(void)({ const Value t138291[] = {K_63240, i_63241, Value((-5.0)), Value((num(get(i_63241, NM(108), SITE(93932))) - 1.0)), Value((32.0 + Jmod(num(get(i_63241, NM(106), SITE(93933))), 60.0))), made(SHAPE(1244), {TX(866), TX(1976), Value((-1.0))})}; call(G.people2_1923, undefined, t138291, uint32_t(6)); });
return undefined;
}
// function 63110
Value w10163(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63292 = c.fn->held_()[0]; const Value i_63293 = c.fn->held_()[1];   
return ({ const Value t138472[] = {K_63292, i_63293, Value(3.0), Value((num(get(i_63293, NM(108), SITE(94045))) - 3.0)), Value(Jmod(num(get(i_63293, NM(106), SITE(94046))), 71.0)), made(SHAPE(1294), {TX(61), TX(624), Value((-1.0))})}; call(G.people2_1923, undefined, t138472, uint32_t(6)); });
}
// function 63619
Value w10233(const Call& c) { (void)c;   const Value k_63695 = c.fn->held_()[0];  Value q2_63701 = c[0]; 
return Value(equal(q2_63701, k_63695));
}
// greats 64412
Value w10294(const Call& c) { Globals& G = *now_; (void)c;     Value K_63971 = c[0]; Value t_63972 = c[1]; 
if (truthy(get(t_63972, NM(2989), SITE(95058)))) {
return get(t_63972, NM(2989), SITE(95059));
}
if (!equal(({ const Value t140064[] = {K_63971, t_63972}; call(G.typeOf_1983, undefined, t140064, uint32_t(2)); }), TX(38))) {
return ({ const Value t140065 = Value(array()); set(t_63972, NM(2989), t140065, SITE(95060)); t140065; });
}
Value l_63973 = ({ const Value t140068 = ({ const Value t140066 = G.GREAT_1979; ({ const Value t140067[] = {Value(function(w10295, "", 2, {K_63971, t_63972}, 2))}; invoke(t140066, NM(16), SITE(95061), t140067, uint32_t(1)); }); }); ({ const Value t140069[] = {Value(function(w10296, "", 2, {}, 2))}; invoke(t140068, NM(67), SITE(95062), t140069, uint32_t(1)); }); }); double room8_63974 = ({ double t140071 = (({ Value t140070 = get(t_63972, NM(75), SITE(95063)); (num(t140070) - num(get(t_63972, NM(77), SITE(95064)))); }) - 700.0); (t140071 / num(lengthOf(l_63973, SITE(95065)))); }); Value busy3_63975 = ({ const Value t140072 = get(K_63971, NM(119), SITE(95066)); ({ const Value t140073[] = {get(t_63972, NM(77), SITE(95067)), get(t_63972, NM(75), SITE(95068)), TX(172)}; invoke(t140072, NM(74), SITE(95069), t140073, uint32_t(3)); }); });
return ({ const Value t140078 = ({ const Value t140076 = ({ const Value t140074 = l_63973; ({ const Value t140075[] = {Value(function(w10297, "", 2, {t_63972, Value(room8_63974), busy3_63975}, 2))}; invoke(t140074, NM(16), SITE(95070), t140075, uint32_t(1)); }); }); ({ const Value t140077[] = {Value(function(w10298, "", 3, {busy3_63975}, 2))}; invoke(t140076, NM(52), SITE(95071), t140077, uint32_t(1)); }); }); set(t_63972, NM(2989), t140078, SITE(95072)); t140078; });
}
// species 64863
Value w10333(const Call& c) { (void)c;     Value r_64066 = c[0]; 
return (less(r_64066, Value(0.8), 0) ? listed({TX(7719), Value(9.0), Value(16.0)}) : listed({TX(7720), Value(3.0), Value(6.0)}));
}
// R3 65777
Value w10387(const Call& c) { (void)c;   const Value a2_64272 = c.fn->held_()[0]; const Value up6_64275 = c.fn->held_()[1]; const Value k_64274 = c.fn->held_()[2]; const Value b_64273 = c.fn->held_()[3];  Value x_64278 = c[0]; Value y_64279 = c[1]; 
return listed({add(a2_64272, Value((({ double t140532 = (num(x_64278) * std::cos(num(up6_64275))); (t140532 - (num(y_64279) * std::sin(num(up6_64275)))); }) * num(k_64274)))), add(b_64273, Value((({ double t140533 = (num(x_64278) * std::sin(num(up6_64275))); (t140533 + (num(y_64279) * std::cos(num(up6_64275)))); }) * num(k_64274))))});
}
// shed 65787
Value w10392(const Call& c) { (void)c;     Value P14_64286 = c[0]; Value a2_64287 = c[1]; Value b_64288 = c[2]; Value w_64289 = c[3]; Value h4_64290 = c[4]; Value q2_64291 = c[5]; Value roof4_64292 = c[6]; Value t140538 = c[7]; if (t140538.undef()) t140538 = Value(false); Value open11_64293 = t140538; 
(void)({ const Value t140539 = P14_64286; ({ const Value t140540[] = {a2_64287, b_64288, w_64289, h4_64290, q2_64291}; invoke(t140539, NM(82), SITE(95374), t140540, uint32_t(5)); }); });
(void)({ const Value t140541 = P14_64286; ({ const Value t140542[] = {listed({listed({Value((num(a2_64287) - 0.8)), Value((num(add(b_64288, h4_64290)) - 0.1))}), listed({add(a2_64287, Value((num(w_64289) / 2.0))), ({ Value t140543 = add(b_64288, h4_64290); add(t140543, Value((num(w_64289) * 0.16))); })}), listed({add(add(a2_64287, w_64289), Value(0.8)), Value((num(add(b_64288, h4_64290)) - 0.1))})}), ({ const Value t140544 = P14_64286; ({ const Value t140545[] = {roof4_64292}; invoke(t140544, NM(249), SITE(95375), t140545, uint32_t(1)); }); })}; invoke(t140541, NM(245), SITE(95376), t140542, uint32_t(2)); }); });
if (truthy(open11_64293)) {
(void)({ const Value t140546 = P14_64286; ({ const Value t140547[] = {add(a2_64287, Value((num(w_64289) * 0.12))), b_64288, Value((num(w_64289) * 0.76)), Value((num(h4_64290) * 0.8)), listed({Value(52.0), Value(46.0), Value(42.0)})}; invoke(t140546, NM(82), SITE(95377), t140547, uint32_t(5)); }); });
}
return undefined;
}
// function 66331
Value w10442(const Call& c) { Globals& G = *now_; (void)c;   const Value i_64618 = c.fn->held_()[0];  Value __64623 = c[0]; Value e_64624 = c[1]; 
return listed({Value(((-30.0) + (num(e_64624) * 12.0))), ({ Value t141541 = listed({TX(2056), TX(1959), TX(2058)}); element(t141541, Jmod(num(e_64624), 3.0)); }), ({ Value t141542 = G.PAINT_2049; element(t141542, Jmod(num(add(e_64624, get(i_64618, NM(106), SITE(95966)))), 7.0)); }), Value((truthy(double(i32(num(e_64624)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// function 67083
Value w10512(const Call& c) { (void)c;     Value a2_65078 = c[0]; 
return listed({listed({a2_65078, Value(0.0)}), listed({a2_65078, Value(2.7)})});
}
// oldadit 68112
Value w10636(const Call& c) { Globals& G = *now_; (void)c;     Value K_65734 = c[0]; Value q2_65735 = c[1]; Value T4_65736 = c[2]; 
Value P14_65737 = f126(K_65734, T4_65736, undefined);
(void)({ const Value t144436 = P14_65737; ({ const Value t144437[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t144438 = K_65734; ({ const Value t144439[] = {({ const Value t144440 = get(K_65734, NM(171), SITE(97762)); ({ const Value t144441[] = {({ const Value t144446 = ({ Value t144443; t144443 = ({ const Value t144445 = ({ Value t144444 = get(K_65734, NM(372), SITE(97763)); element(t144444, get(get(K_65734, NM(120), SITE(97764)), NM(376), SITE(97765))); }); if (t144445.none()) goto L144442; get(t144445, NM(339), SITE(97766)); }); L144442: t144443; }); truthy(t144446) ? t144446 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t144440, NM(267), SITE(97767), t144441, uint32_t(1)); }); }), Value(0.3)}; invoke(t144438, NM(281), SITE(97768), t144439, uint32_t(2)); }); })}; invoke(t144436, NM(245), SITE(97769), t144437, uint32_t(2)); }); });
(void)({ const Value t144447 = P14_65737; ({ const Value t144448[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t144447, NM(245), SITE(97770), t144448, uint32_t(2)); }); });
(void)({ const Value t144449 = P14_65737; ({ const Value t144450[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T4_65736, NM(235), SITE(97771))))))}; invoke(t144449, NM(246), SITE(97772), t144450, uint32_t(3)); }); });
(void)({ const Value t144451 = P14_65737; ({ const Value t144452[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T4_65736, NM(235), SITE(97773))))))}; invoke(t144451, NM(246), SITE(97774), t144452, uint32_t(3)); }); });
(void)({ const Value t144453[] = {P14_65737, TX(7863), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_2071, undefined, t144453, uint32_t(6)); });
(void)({ const Value t144454 = P14_65737; ({ const Value t144455[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t144454, NM(245), SITE(97775), t144455, uint32_t(2)); }); });
if (((less(({ const Value t144456 = T4_65736; ({ const Value t144457[] = {Value(3.0)}; invoke(t144456, NM(126), SITE(97776), t144457, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K_65734, NM(171), SITE(97777)), NM(352), SITE(97778)), Value(2.0), 0)) && less(get(get(K_65734, NM(171), SITE(97779)), NM(352), SITE(97780)), Value((-7.0)), 1))) {
{ double e_65738 = 0.0;
for (; (e_65738 < 5.0); (e_65738 = (e_65738 + 1.0))) {
{
double t_65739 = ({ double t144459 = (num(get(K_65734, NM(123), SITE(97781))) * 1.4); (t144459 + (e_65738 * 1.3)); }); double a2_65740 = (2.6 * std::sin(((t_65739 * 0.7) + e_65738))); double b_65741 = ((3.0 + (1.6 * std::sin(t_65739))) + (e_65738 * 0.5)); double f3_65742 = (0.2 * std::sin(({ double t144460 = (num(get(K_65734, NM(123), SITE(97782))) * 16.0); (t144460 + e_65738); })));
(void)({ const Value t144461 = P14_65737; ({ const Value t144462[] = {listed({listed({Value((a2_65740 - 0.32)), Value((b_65741 + f3_65742))}), listed({Value(a2_65740), Value(b_65741)}), listed({Value((a2_65740 + 0.32)), Value((b_65741 + f3_65742))}), listed({Value(a2_65740), Value((b_65741 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t144461, NM(245), SITE(97783), t144462, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// ranger 68170
Value w10641(const Call& c) { Globals& G = *now_; (void)c;     Value K_65771 = c[0]; Value q2_65772 = c[1]; Value T4_65773 = c[2]; 
(void)({ const Value t144525[] = {K_65771, q2_65772, Value((-4.6)), TX(2056), Value(4.9), TX(2097)}; call(G.lying2_2070, undefined, t144525, uint32_t(6)); });
(void)({ const Value t144526[] = {K_65771, q2_65772, Value(0.2), made(SHAPE(1699), {Value(1.0), Value(2.0), TX(7866), TX(7867), TX(7868), TX(625)})}; call(G.one4_2065, undefined, t144526, uint32_t(4)); });
{ double e_65774 = 0.0;
for (; (e_65774 < 4.0); (e_65774 = (e_65774 + 1.0))) {
(void)({ const Value t144528[] = {K_65771, q2_65772, Value((2.0 + (e_65774 * 0.9))), made(SHAPE(1672), {Value((-1.0)), Value((((e_65774 == 1.0) || (e_65774 == 3.0)) ? 0.7 : 1.0)), ((e_65774 == 2.0) ? TX(624) : ({ 0.0; undefined; }))}), Value((e_65774 + 1.0))}; call(G.one4_2065, undefined, t144528, uint32_t(5)); });
} }
return undefined;
}
// rimlodge 68932
Value w10717(const Call& c) { Globals& G = *now_; (void)c;     Value K_66277 = c[0]; Value i_66278 = c[1]; Value T4_66279 = c[2]; 
Value P14_66280 = ({ const Value t145908[] = {K_66277, ({ const Value t145909[] = {K_66277, i_66278, T4_66279}; call(G.atRoad_2083, undefined, t145909, uint32_t(3)); })}; call(G.kit4_2081, undefined, t145908, uint32_t(2)); }); Value log_66281 = listed({Value(96.0), Value(70.0), Value(52.0)}); Value st4_66282 = listed({Value(196.0), Value(178.0), Value(148.0)}); Value rf_66283 = listed({Value(104.0), Value(84.0), Value(70.0)});

(void)f10718((-24.0), 19.0, 2.0, P14_66280, st4_66282, log_66281, i_66278, rf_66283);
(void)f10718(6.0, 19.0, 2.0, P14_66280, st4_66282, log_66281, i_66278, rf_66283);
(void)f10718((-6.0), 13.0, 3.0, P14_66280, st4_66282, log_66281, i_66278, rf_66283);
(void)({ const Value t145910 = P14_66280; ({ const Value t145911[] = {listed({listed({Value((-1.8)), Value(13.8)}), listed({Value((-1.4)), Value(17.0)}), listed({Value(2.4), Value(17.0)}), listed({Value(2.8), Value(13.8)})}), log_66281}; invoke(t145910, NM(245), SITE(98662), t145911, uint32_t(2)); }); });
(void)({ const Value t145912 = P14_66280; ({ const Value t145913[] = {listed({listed({Value((-2.6)), Value(16.8)}), listed({Value(0.5), Value(21.0)}), listed({Value(3.6), Value(16.8)})}), ({ const Value t145914 = P14_66280; ({ const Value t145915[] = {rf_66283}; invoke(t145914, NM(249), SITE(98663), t145915, uint32_t(1)); }); })}; invoke(t145912, NM(245), SITE(98664), t145913, uint32_t(2)); }); });
(void)({ const Value t145916 = P14_66280; ({ const Value t145917[] = {Value((-19.0)), Value(12.0), Value(1.6), Value(3.4), st4_66282}; invoke(t145916, NM(82), SITE(98665), t145917, uint32_t(5)); }); });
(void)({ const Value t145918 = P14_66280; ({ const Value t145919[] = {Value(18.0), Value(12.0), Value(1.6), Value(3.4), st4_66282}; invoke(t145918, NM(82), SITE(98666), t145919, uint32_t(5)); }); });
(void)({ const Value t145920 = P14_66280; ({ const Value t145921[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(3.5)}), listed({Value(8.0), Value(3.5)}), listed({Value(8.4), Value(2.8)})}), ({ const Value t145922 = P14_66280; ({ const Value t145923[] = {rf_66283}; invoke(t145922, NM(249), SITE(98667), t145923, uint32_t(1)); }); })}; invoke(t145920, NM(245), SITE(98668), t145921, uint32_t(2)); }); });
for (Walk t145924(listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.2), Value(7.8)})); t145924.next();) { Value a2_66292 = t145924.now();
(void)({ const Value t145925 = P14_66280; ({ const Value t145926[] = {Value((num(a2_66292) - 0.15)), Value(0.0), Value(0.3), Value(2.8), log_66281, Value(false)}; invoke(t145925, NM(82), SITE(98669), t145926, uint32_t(6)); }); });
}
(void)({ const Value t145927 = P14_66280; ({ const Value t145928[] = {Value((-0.4)), Value(0.0), Value(1.8), Value(2.2), listed({Value(132.0), Value(70.0), Value(50.0)})}; invoke(t145927, NM(82), SITE(98670), t145928, uint32_t(5)); }); });
(void)({ const Value t145929 = P14_66280; ({ const Value t145930[] = {Value(0.5), Value(2.0), Value(8.0), G.WARM4_392, Value(0.3)}; invoke(t145929, NM(259), SITE(98671), t145930, uint32_t(5)); }); });
(void)({ const Value t145931 = P14_66280; ({ const Value t145932[] = {Value((-18.2)), Value(15.4), Value(0.2), Value(1.4), Value(9.0), Value(0.2), Value(7.0)}; invoke(t145931, NM(260), SITE(98672), t145932, uint32_t(7)); }); });
if (less(({ const Value t145933[] = {K_66277}; call(G.doyOf_400, undefined, t145933, uint32_t(1)); }), Value(335.0), 1)) {
{ double e_66293 = 0.0;
for (; (e_66293 < 30.0); (e_66293 = (e_66293 + 1.0))) {
(void)({ const Value t145935 = P14_66280; ({ const Value t145936[] = {Value(((-24.0) + (e_66293 * 1.7))), Value(8.2), Value(1.8), ({ Value t145937 = listed({listed({Value(255.0), Value(90.0), Value(70.0)}), listed({Value(255.0), Value(214.0), Value(120.0)}), listed({Value(110.0), Value(220.0), Value(130.0)})}); element(t145937, Jmod(e_66293, 3.0)); }), Value(0.9)}; invoke(t145935, NM(257), SITE(98673), t145936, uint32_t(5)); }); });
} }
}
(void)({ const Value t145938 = P14_66280; ({ const Value t145939[] = {Value((-28.6)), Value(0.0), Value(9.0), TX(109), Value(1.0)}; invoke(t145938, NM(261), SITE(98674), t145939, uint32_t(5)); }); });
(void)({ const Value t145940[] = {K_66277, i_66278, Value((num(get(i_66278, NM(108), SITE(98675))) - 0.8)), listed({listed({Value((-4.6)), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value((-3.0)), made(SHAPE(4), {TX(866), Value(1.0)})}), listed({Value(3.4), made(SHAPE(187), {Value((-1.0)), TX(623)})}), listed({Value(10.0), made(SHAPE(183), {Value(1.0)})})})}; call(G.people4_2084, undefined, t145940, uint32_t(4)); });
(void)({ const Value t145941[] = {K_66277, i_66278, Value((num(get(i_66278, NM(108), SITE(98676))) - 0.6)), listed({listed({Value((-17.0)), TX(1853), TX(359), Value(1.0), Value(12.0)}), listed({Value(19.0), TX(2056), TX(7409)})})}; call(G.cars3_2085, undefined, t145941, uint32_t(4)); });
return undefined;
}
// function 69200
Value w10733(const Call& c) { (void)c;     Value R3_66373 = c[0]; 
return Value((truthy(({ const Value t146161 = get(R3_66373, NM(577), SITE(98841)); truthy(t146161) ? t146161 : get(R3_66373, NM(3009), SITE(98842)); })) ? 1.0 : 0.0));
}
// aloe 69933
Value w10811(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146504[] = {Value(6.0), G.aloe_2135}; call(G.set5_2114, undefined, t146504, uint32_t(2)); });
}
// fireside 70564
Value w10905(const Call& c) { Globals& G = *now_; (void)c;     Value K_67071 = c[0]; Value q2_67072 = c[1]; Value T4_67073 = c[2]; 
Value P14_67074 = ({ const Value t147322[] = {K_67071, q2_67072, T4_67073}; call(G.straight2_2158, undefined, t147322, uint32_t(3)); });
(void)({ const Value t147323[] = {K_67071, P14_67074, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_2154, undefined, t147323, uint32_t(6)); });
{ double j_67075 = 0.0;
for (; (j_67075 < 3.0); (j_67075 = (j_67075 + 1.0))) {
(void)({ const Value t147325 = K_67071; ({ const Value t147326[] = {({ Value t147328 = get(q2_67072, NM(77), SITE(99407)); add(t147328, ({ Value t147327 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t147327, j_67075); })); }), ({ Value t147330 = get(q2_67072, NM(108), SITE(99408)); add(t147330, ({ Value t147329 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t147329, j_67075); })); }), ({ Obj* t147331 = object(4); copyInto(t147331, ({ const Value t147332 = K_67071; ({ const Value t147333[] = {({ Value t147334 = get(q2_67072, NM(110), SITE(99409)); add(t147334, Value(j_67075)); })}; invoke(t147332, NM(353), SITE(99410), t147333, uint32_t(1)); }); })); t147331->put(NM(113), TX(866)); t147331->put(NM(538), TX(1976)); t147331->put(NM(114), Value((truthy(j_67075) ? (-1.0) : 1.0))); Value{t147331}; })}; invoke(t147325, NM(125), SITE(99411), t147326, uint32_t(3)); }); });
} }
(void)f2605(K_67071, P14_67074, 0.0, 1.0);
(void)({ const Value t147335 = P14_67074; ({ const Value t147336[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t147337 = K_67071; ({ const Value t147338[] = {G.BLACK9_2148, Value(0.85)}; invoke(t147337, NM(233), SITE(99412), t147338, uint32_t(2)); }); })}; invoke(t147335, NM(245), SITE(99413), t147336, uint32_t(2)); }); });
if (less(({ const Value t147339 = T4_67073; ({ const Value t147340[] = {Value(3.0)}; invoke(t147339, NM(126), SITE(99414), t147340, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147341 = K_67071; ({ const Value t147342[] = {Value((num(get(q2_67072, NM(77), SITE(99415))) - 2.9)), add(get(q2_67072, NM(108), SITE(99416)), Value(0.3)), ({ Obj* t147343 = object(2); copyInto(t147343, ({ const Value t147344 = K_67071; ({ const Value t147345[] = {add(get(q2_67072, NM(110), SITE(99417)), Value(6.0))}; invoke(t147344, NM(353), SITE(99418), t147345, uint32_t(1)); }); })); t147343->put(NM(113), TX(959)); Value{t147343}; })}; invoke(t147341, NM(125), SITE(99419), t147342, uint32_t(3)); }); });
}
return undefined;
}
// wheel4 70853
Value w10938(const Call& c) { Globals& G = *now_; (void)c;     Value K_67249 = c[0]; Value P14_67250 = c[1]; Value x_67251 = c[2]; Value y_67252 = c[3]; Value r_67253 = c[4]; Value n3_67254 = c[5]; Value col_67255 = c[6]; 
Value t_67256 = ({ const Value t147899 = K_67249; ({ const Value t147900[] = {TX(7985), Value((num(({ const Value t147901[] = {get(get(K_67249, NM(120), SITE(99778)), NM(319), SITE(99779)), Value(0.8), Value(9.0)}; call(G.clamp4_220, undefined, t147901, uint32_t(3)); })) * 0.32))}; invoke(t147899, NM(363), SITE(99780), t147900, uint32_t(2)); }); }); Value l_67257 = Value(array());
{ double j_67258 = 0.0;
for (; less(Value(j_67258), n3_67254, 0); (j_67258 = (j_67258 + 1.0))) {
{
Value a2_67259 = add(t_67256, Value((({ double t147903 = j_67258; (t147903 * G.TAU37_2145); }) / num(n3_67254))));
(void)({ const Value t147904 = l_67257; ({ const Value t147905[] = {listed({listed({add(x_67251, Value(((std::cos(num(a2_67259)) * num(r_67253)) * 0.22))), add(y_67252, Value(((std::sin(num(a2_67259)) * num(r_67253)) * 0.24)))}), listed({add(x_67251, Value((std::cos(num(a2_67259)) * num(r_67253)))), add(y_67252, Value(((std::sin(num(a2_67259)) * num(r_67253)) * 1.06)))})})}; invoke(t147904, NM(2), SITE(99781), t147905, uint32_t(1)); }); });
}
} }
(void)({ const Value t147906 = P14_67250; ({ const Value t147907[] = {l_67257, col_67255, Value(Jmax(1.1, (((0.3 * num(get(P14_67250, NM(235), SITE(99782)))) * num(r_67253)) / 1.6)))}; invoke(t147906, NM(246), SITE(99783), t147907, uint32_t(3)); }); });
(void)({ const Value t147908 = get(K_67249, NM(128), SITE(99784)); invoke(t147908, NM(159), SITE(99785), nullptr, uint32_t(0)); });
(void)({ const Value t147909 = get(K_67249, NM(128), SITE(99786)); ({ const Value t147910[] = {({ const Value t147911 = P14_67250; ({ const Value t147912[] = {x_67251}; invoke(t147911, NM(83), SITE(99787), t147912, uint32_t(1)); }); }), ({ const Value t147913 = P14_67250; ({ const Value t147914[] = {y_67252}; invoke(t147913, NM(241), SITE(99788), t147914, uint32_t(1)); }); }), Value(({ double t147915 = (num(r_67253) * 0.72); (t147915 * num(get(P14_67250, NM(235), SITE(99789)))); })), Value(({ double t147916 = (num(r_67253) * 0.76); (t147916 * num(get(P14_67250, NM(235), SITE(99790)))); })), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t147909, NM(160), SITE(99791), t147910, uint32_t(7)); }); });
(void)({ const Value t147917 = get(K_67249, NM(128), SITE(99792)); invoke(t147917, NM(163), SITE(99793), nullptr, uint32_t(0)); });
return undefined;
}
// X 70961
double f10952(double e_67357, double n3_67349, Value T4_67348) { 
return (((e_67357 - ((n3_67349 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t148157 = T4_67348; ({ const Value t148158[] = {Value((20.0 + e_67357))}; invoke(t148157, NM(126), SITE(99944), t148158, uint32_t(1)); }); }))));
}
// function 72431
Value w11092(const Call& c) { (void)c;   const Value K_67998 = c.fn->held_()[0]; const Value S37_67995 = c.fn->held_()[1];   
(void)({ const Value t150209 = K_67998; ({ const Value t150210[] = {add(get(S37_67995, NM(83), SITE(101332)), Value(0.1)), add(get(S37_67995, NM(108), SITE(101333)), Value(0.5)), ({ Obj* t150211 = object(3); copyInto(t150211, ({ const Value t150212 = K_67998; ({ const Value t150213[] = {Value(double(i32(num(get(S37_67995, NM(110), SITE(101334)))) & i32(1023.0)))}; invoke(t150212, NM(353), SITE(101335), t150213, uint32_t(1)); }); })); t150211->put(NM(8), Value(0.0)); t150211->put(NM(114), Value(1.0)); Value{t150211}; })}; invoke(t150209, NM(125), SITE(101336), t150210, uint32_t(3)); }); });
(void)({ const Value t150214 = K_67998; ({ const Value t150215[] = {add(get(S37_67995, NM(83), SITE(101337)), Value(1.9)), Value((num(get(S37_67995, NM(108), SITE(101338))) - 0.6)), ({ Obj* t150216 = object(3); copyInto(t150216, ({ const Value t150217 = K_67998; ({ const Value t150218[] = {Value(double(i32(num(add(get(S37_67995, NM(110), SITE(101339)), Value(5.0)))) & i32(1023.0)))}; invoke(t150217, NM(353), SITE(101340), t150218, uint32_t(1)); }); })); t150216->put(NM(113), TX(59)); t150216->put(NM(114), Value((-1.0))); Value{t150216}; })}; invoke(t150214, NM(125), SITE(101341), t150215, uint32_t(3)); }); });
return undefined;
}
// banana 73074
Value w11175(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151040[] = {Value(6.0), ({ const Value t151041[] = {G.banana2_2256}; call(G.mid3_2263, undefined, t151041, uint32_t(1)); })}; call(G.set6_2246, undefined, t151040, uint32_t(2)); });
}
// cone4 73714
Value w11187(const Call& c) { (void)c;     Value K_68387 = c[0]; Value x_68388 = c[1]; Value y_68389 = c[2]; Value m3_68390 = c[3]; Value t151105 = c[4]; if (t151105.undef()) t151105 = Value(1.74); Value up6_68391 = t151105; Value t151106 = c[5]; if (t151106.undef()) t151106 = Value(0.27); Value w_68392 = t151106; Value t151107 = c[6]; if (t151107.undef()) t151107 = Value(53.0); Value z_68393 = t151107; 
if (less(m3_68390, Value(2.6), 0)) {
return undefined;
}
const Value t151108 = K_68387; needObject(t151108); Value c2_68394 = get(t151108, NM(128), SITE(101810));
(void)({ const Value t151109 = c2_68394; invoke(t151109, NM(159), SITE(101811), nullptr, uint32_t(0)); });
(void)({ const Value t151110 = c2_68394; ({ const Value t151111[] = {Value((num(x_68388) - (num(w_68392) * num(m3_68390)))), Value((num(y_68389) - ((num(up6_68391) - 0.1) * num(m3_68390))))}; invoke(t151110, NM(166), SITE(101812), t151111, uint32_t(2)); }); });
(void)({ const Value t151112 = c2_68394; ({ const Value t151113[] = {add(x_68388, Value((0.02 * num(m3_68390)))), Value((num(y_68389) - (num(add(up6_68391, Value(0.13))) * num(m3_68390))))}; invoke(t151112, NM(165), SITE(101813), t151113, uint32_t(2)); }); });
(void)({ const Value t151114 = c2_68394; ({ const Value t151115[] = {add(x_68388, Value((num(add(w_68392, Value(0.03))) * num(m3_68390)))), Value((num(y_68389) - ((num(up6_68391) - 0.1) * num(m3_68390))))}; invoke(t151114, NM(165), SITE(101814), t151115, uint32_t(2)); }); });
(void)({ const Value t151116 = c2_68394; ({ const Value t151117[] = {x_68388, Value((num(y_68389) - ((num(up6_68391) - 0.15) * num(m3_68390)))), Value((num(x_68388) - (num(w_68392) * num(m3_68390)))), Value((num(y_68389) - ((num(up6_68391) - 0.1) * num(m3_68390))))}; invoke(t151116, NM(212), SITE(101815), t151117, uint32_t(4)); }); });
(void)({ const Value t151126 = ({ const Value t151118 = K_68387; ({ const Value t151119[] = {({ const Value t151120 = K_68387; ({ const Value t151121[] = {({ const Value t151122 = K_68387; ({ const Value t151123[] = {z_68393, ({ const Value t151124 = get(K_68387, NM(171), SITE(101816)); ({ const Value t151125[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t151124, NM(267), SITE(101817), t151125, uint32_t(1)); }); })}; invoke(t151122, NM(284), SITE(101818), t151123, uint32_t(2)); }); }), get(get(K_68387, NM(171), SITE(101819)), NM(78), SITE(101820)), Value((0.3 * num(get(get(K_68387, NM(171), SITE(101821)), NM(203), SITE(101822)))))}; invoke(t151120, NM(234), SITE(101823), t151121, uint32_t(3)); }); })}; invoke(t151118, NM(233), SITE(101824), t151119, uint32_t(1)); }); }); set(c2_68394, NM(25), t151126, SITE(101825)); t151126; });
(void)({ const Value t151127 = c2_68394; invoke(t151127, NM(161), SITE(101826), nullptr, uint32_t(0)); });
(void)({ const Value t151130 = ({ const Value t151128 = K_68387; ({ const Value t151129[] = {get(K_68387, NM(48), SITE(101827)), Value(0.6)}; invoke(t151128, NM(233), SITE(101828), t151129, uint32_t(2)); }); }); set(c2_68394, NM(158), t151130, SITE(101829)); t151130; });
(void)({ const double t151131 = 0.7; set(c2_68394, NM(162), Value(t151131), SITE(101830)); t151131; });
(void)({ const Value t151132 = c2_68394; invoke(t151132, NM(163), SITE(101831), nullptr, uint32_t(0)); });
return undefined;
}
// function 74101
Value w11217(const Call& c) { (void)c;   const Value q2_68673 = c.fn->held_()[0]; Box* j_68670 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_68674 = c[0]; Value e_68675 = c[1]; 
return ({ const Value t151974[] = {add(s2_68674, Value((num(j_68670->v) * 7.0))), e_68675}; call(q2_68673, undefined, t151974, uint32_t(2)); });
}
// planters 74711
Value w11263(const Call& c) { Globals& G = *now_; (void)c;     Value K_69127 = c[0]; Value q2_69128 = c[1]; Value T4_69129 = c[2]; 
Value k_69130 = element(f2700(({ const Value t153355[] = {K_69127}; call(G.dayOf_2236, undefined, t153355, uint32_t(1)); }), undefined), 0.0); bool gold_69131 = (equal(k_69130, TX(1983)) || equal(k_69130, TX(1984))); double n3_69132 = (4.0 + double(i32((num(({ const Value t153356 = T4_69129; ({ const Value t153357[] = {Value(1.0)}; invoke(t153356, NM(126), SITE(103285), t153357, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_69133 = 0.0;
for (; (j_69133 < n3_69132); (j_69133 = (j_69133 + 1.0))) {
{
Value X_69134 = ({ Value t153362 = ({ Value t153359 = get(q2_69128, NM(77), SITE(103286)); add(t153359, Value(((j_69133 - (n3_69132 / 2.0)) * 2.4))); }); add(t153362, Value((0.5 * num(({ const Value t153360 = T4_69129; ({ const Value t153361[] = {Value((3.0 + j_69133))}; invoke(t153360, NM(126), SITE(103287), t153361, uint32_t(1)); }); }))))); }); bool up6_69135 = (std::sin(({ double t153363 = (num(get(K_69127, NM(123), SITE(103288))) * 0.21); (t153363 + (j_69133 * 1.9)); })) > 0.82);
(void)({ const Value t153364[] = {K_69127, X_69134, ({ Value t153365 = get(q2_69128, NM(108), SITE(103289)); add(t153365, Value(double(i32(j_69133) & i32(1.0)))); }), Value(({ double t153366 = (num(get(q2_69128, NM(110), SITE(103290))) * 3.0); (t153366 + j_69133); })), made(SHAPE(1648), {(up6_69135 ? TX(61) : TX(625)), Value((truthy(Jmod(j_69133, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_2282, undefined, t153364, uint32_t(5)); });
const Value t153368 = listOf(({ const Value t153367[] = {K_69127, add(X_69134, Value(0.9)), get(q2_69128, NM(108), SITE(103291))}; call(G.foot4_2280, undefined, t153367, uint32_t(3)); })); Value x_69136 = element(t153368, 0.0); Value y_69137 = element(t153368, 1.0); Value m3_69138 = element(t153368, 2.0); Value P14_69139 = ({ const Value t153369[] = {K_69127, x_69136, y_69137, m3_69138, get(T4_69129, NM(239), SITE(103292))}; call(G.pen5_2238, undefined, t153369, uint32_t(5)); });
if ((less(m3_69138, Value(3.0), 1) && (Jmod(j_69133, 2.0) == 0.0))) {
(void)({ const Value t153370 = P14_69139; ({ const Value t153371[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t153372 = T4_69129; ({ const Value t153373[] = {(gold_69131 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t153372, NM(161), SITE(103293), t153373, uint32_t(1)); }); })}; invoke(t153370, NM(245), SITE(103294), t153371, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 75216
Value w11289(const Call& c) { Globals& G = *now_; (void)c;     Value K_69374 = c[0]; Value i_69375 = c[1]; Value T4_69376 = c[2]; 
Value P14_69377 = ({ const Value t154020[] = {K_69374, get(T4_69376, NM(83), SITE(103804)), add(({ const Value t154021 = K_69374; ({ const Value t154022[] = {({ const Value t154023 = get(K_69374, NM(119), SITE(103805)); ({ const Value t154024[] = {get(i_69375, NM(77), SITE(103806))}; invoke(t154023, NM(40), SITE(103807), t154024, uint32_t(1)); }); }), get(i_69375, NM(108), SITE(103808))}; invoke(t154021, NM(297), SITE(103809), t154022, uint32_t(2)); }); }), Value(1.0)), get(T4_69376, NM(235), SITE(103810)), get(T4_69376, NM(48), SITE(103811))}; call(G.pen5_2238, undefined, t154020, uint32_t(5)); }); Value br_69378 = ({ const Value t154025 = T4_69376; ({ const Value t154026[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t154025, NM(240), SITE(103812), t154026, uint32_t(1)); }); }); Value pale2_69379 = ({ const Value t154027 = T4_69376; ({ const Value t154028[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t154027, NM(240), SITE(103813), t154028, uint32_t(1)); }); }); Value dk_69380 = ({ const Value t154029 = K_69374; ({ const Value t154030[] = {G.BLACK11_2230, Value(0.55)}; invoke(t154029, NM(233), SITE(103814), t154030, uint32_t(2)); }); }); Value rows3_69381 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t154031 = 0.9; set(get(K_69374, NM(128), SITE(103815)), NM(162), Value(t154031), SITE(103816)); t154031; });
(void)({ const Value t154032 = P14_69377; ({ const Value t154033[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t154034 = T4_69376; ({ const Value t154035[] = {listed({Value(96.0), Value(110.0), Value(71.0)})}; invoke(t154034, NM(240), SITE(103817), t154035, uint32_t(1)); }); })}; invoke(t154032, NM(245), SITE(103818), t154033, uint32_t(2)); }); });
(void)({ const Value t154036 = P14_69377; ({ const Value t154037[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t154038 = T4_69376; ({ const Value t154039[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t154038, NM(240), SITE(103819), t154039, uint32_t(1)); }); })}; invoke(t154036, NM(82), SITE(103820), t154037, uint32_t(5)); }); });
for (Walk t154040(listed({Value((-16.0)), Value((-12.6))})); t154040.next();) { Value a2_69382 = t154040.now();
(void)({ const Value t154041 = P14_69377; ({ const Value t154042[] = {a2_69382, Value(1.4), Value(1.5), Value(0.45), dk_69380, Value(false)}; invoke(t154041, NM(82), SITE(103821), t154042, uint32_t(6)); }); });
}
(void)({ const Value t154043 = P14_69377; ({ const Value t154044[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_69378}; invoke(t154043, NM(82), SITE(103822), t154044, uint32_t(5)); }); });
(void)({ const Value t154045 = P14_69377; ({ const Value t154046[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_69378}; invoke(t154045, NM(245), SITE(103823), t154046, uint32_t(2)); }); });
(void)({ const Value t154047 = P14_69377; ({ const Value t154048[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_69380}; invoke(t154047, NM(481), SITE(103824), t154048, uint32_t(2)); }); });
(void)({ const Value t154049 = P14_69377; ({ const Value t154050[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_69379, Value(Jmax(1.2, (0.22 * num(get(T4_69376, NM(235), SITE(103825))))))}; invoke(t154049, NM(246), SITE(103826), t154050, uint32_t(3)); }); });
(void)({ const Value t154051 = P14_69377; ({ const Value t154052[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_69379}; invoke(t154051, NM(82), SITE(103827), t154052, uint32_t(5)); }); });
(void)({ const Value t154053 = P14_69377; ({ const Value t154054[] = {({ const Value t154057 = ({ const Value t154055 = rows3_69381; ({ const Value t154056[] = {Value(function(w11290, "", 1, {}, 2))}; invoke(t154055, NM(16), SITE(103828), t154056, uint32_t(1)); }); }); ({ const Value t154058[] = {({ const Value t154059 = rows3_69381; ({ const Value t154060[] = {Value(function(w11291, "", 1, {}, 2))}; invoke(t154059, NM(16), SITE(103829), t154060, uint32_t(1)); }); })}; invoke(t154057, NM(386), SITE(103830), t154058, uint32_t(1)); }); }), ({ const Value t154061 = K_69374; ({ const Value t154062[] = {G.BLACK11_2230, Value(0.16)}; invoke(t154061, NM(233), SITE(103831), t154062, uint32_t(2)); }); }), Value(0.6)}; invoke(t154053, NM(246), SITE(103832), t154054, uint32_t(3)); }); });
(void)({ const Value t154063 = P14_69377; ({ const Value t154064[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t154065 = T4_69376; ({ const Value t154066[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t154065, NM(240), SITE(103833), t154066, uint32_t(1)); }); })}; invoke(t154063, NM(82), SITE(103834), t154064, uint32_t(5)); }); });
(void)({ const Value t154067 = P14_69377; ({ const Value t154068[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_69380, Value(false)}; invoke(t154067, NM(82), SITE(103835), t154068, uint32_t(6)); }); });
(void)({ const Value t154069 = P14_69377; ({ const Value t154070[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_69380, Value(false)}; invoke(t154069, NM(82), SITE(103836), t154070, uint32_t(6)); }); });
for (Walk t154071(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t154071.next();) { const Value t154072 = listOf(t154071.now()); Value a2_69385 = element(t154072, 0.0); Value b_69386 = element(t154072, 1.0); Value w_69387 = element(t154072, 2.0);
(void)({ const Value t154073 = P14_69377; ({ const Value t154074[] = {({ const Value t154075[] = {Value(double(i32((num(a2_69385) * 10.0)) | i32(0.0))), a2_69385, b_69386, w_69387, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_2252, undefined, t154075, uint32_t(7)); }), ({ const Value t154076 = T4_69376; ({ const Value t154077[] = {listed({Value(105.0), Value(124.0), Value(78.0)})}; invoke(t154076, NM(240), SITE(103837), t154077, uint32_t(1)); }); }), Value(false)}; invoke(t154073, NM(245), SITE(103838), t154074, uint32_t(3)); }); });
}
{ double e_69388 = 0.0;
for (; (e_69388 < 3.0); (e_69388 = (e_69388 + 1.0))) {
(void)({ const Value t154079[] = {K_69374, ({ Value t154080 = add(get(i_69375, NM(77), SITE(103839)), Value(14.0)); add(t154080, Value((e_69388 * 2.1))); }), Value(50.6), Value(({ double t154081 = e_69388; (t154081 + double(i32(num(get(i_69375, NM(106), SITE(103840)))) & i32(3.0))); }))}; call(G.scoot_2296, undefined, t154079, uint32_t(4)); });
} }
(void)({ const Value t154082 = K_69374; ({ const Value t154083[] = {Value((num(get(i_69375, NM(77), SITE(103841))) - 7.6)), Value(50.8), ({ Obj* t154084 = object(3); copyInto(t154084, ({ const Value t154085 = K_69374; ({ const Value t154086[] = {get(i_69375, NM(106), SITE(103842))}; invoke(t154085, NM(353), SITE(103843), t154086, uint32_t(1)); }); })); t154084->put(NM(57), TX(624)); t154084->put(NM(114), Value(1.0)); Value{t154084}; })}; invoke(t154082, NM(125), SITE(103844), t154083, uint32_t(3)); }); });
return undefined;
}
// function 76954
Value w11399(const Call& c) { (void)c;   const double u_70186 = num(c.fn->held_()[0]); const double R3_70196 = num(c.fn->held_()[1]);  Value __70199 = c[0]; Value e_70200 = c[1]; 
double g_70201 = (((num(e_70200) * M_PI) / 6.0) + (u_70186 / R3_70196));
return listed({listed({Value(((-0.5) - (std::cos(g_70201) * R3_70196))), Value((R3_70196 - (std::sin(g_70201) * R3_70196)))}), listed({Value(((-0.5) + (std::cos(g_70201) * R3_70196))), Value((R3_70196 + (std::sin(g_70201) * R3_70196)))})});
}
// berg 77238
Value w11436(const Call& c) { Globals& G = *now_; (void)c;     Value X_70425 = c[0]; Value z_70426 = c[1]; Value base10_70427 = c[2]; Value k_70428 = c[3]; Value sd_70429 = c[4]; 
Value n3_70430 = ({ const Value t156956[] = {sd_70429, k_70428, X_70425, z_70426}; call(G.roll_2354, undefined, t156956, uint32_t(4)); }); double off3_70431 = Jmax(0.0, (num(z_70426) - 45.0)); Value a2_70432 = ({ const Value t156957[] = {sd_70429, k_70428, Value((num(X_70425) / ((num(z_70426) * 0.3) + 420.0)))}; call(G.ridge4_2355, undefined, t156957, uint32_t(3)); }); Value low9_70433 = ({ Value t156959 = add(base10_70427, Value(((num(({ const Value t156958[] = {Value(off3_70431), Value(10.0), Value(260.0)}; call(G.ease_223, undefined, t156958, uint32_t(3)); })) * 9.0) * num(n3_70430)))); add(t156959, Value(((Jmin(off3_70431, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_70432)))), n3_70430))))); });
if (less(z_70426, Value(2600.0), 0)) {
return low9_70433;
}
Value cut3_70434 = ({ const Value t156960[] = {sd_70429, add(k_70428, Value(300.0)), Value((num(X_70425) / ((num(z_70426) * 0.07) + 260.0)))}; call(G.noise_225, undefined, t156960, uint32_t(3)); }); double top2_70435 = (less(z_70426, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_70433, ({ const Value t156961[] = {Value((150.0 * num(a2_70432))), Value((top2_70435 * ({ double t156966 = ({ double t156964 = (0.8 + (0.16 * num(({ const Value t156962[] = {cut3_70434, Value((-0.2)), Value(0.1)}; call(G.ease_223, undefined, t156962, uint32_t(3)); })))); (t156964 + (0.12 * num(({ const Value t156963[] = {cut3_70434, Value(0.24), Value(0.38)}; call(G.ease_223, undefined, t156963, uint32_t(3)); })))); }); (t156966 - (0.3 * num(({ const Value t156965[] = {Value((-num(cut3_70434))), Value(0.28), Value(0.5)}; call(G.ease_223, undefined, t156965, uint32_t(3)); })))); }))), ({ const Value t156967[] = {Value(std::log(num(z_70426))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_223, undefined, t156967, uint32_t(3)); })}; call(G.mix3_221, undefined, t156961, uint32_t(3)); }));
}
// hot2 78639
Value w11548(const Call& c) { (void)c;     Value e_71180 = c[0]; 
return Value(((less(get(e_71180, NM(203), SITE(106905)), Value(0.3), 0) && less(get(e_71180, NM(323), SITE(106906)), Value(22.0), 1)) && less(get(get(e_71180, NM(120), SITE(106907)), NM(488), SITE(106908)), Value(0.2), 0)));
}
// function 80033
Value w11624(const Call& c) { (void)c;   const Value P14_71379 = c.fn->held_()[0]; const Value mat5_71380 = c.fn->held_()[1]; const Value S37_71378 = c.fn->held_()[2]; const Value K_71381 = c.fn->held_()[3];   
{ double e_71382 = 0.0;
for (; (e_71382 < 4.0); (e_71382 = (e_71382 + 1.0))) {
{
double x_71383 = ((-1.5) + e_71382);
(void)({ const Value t159503 = P14_71379; ({ const Value t159504[] = {listed({listed({Value((x_71383 - 0.38)), Value(0.0)}), listed({Value((x_71383 - 0.46)), Value(0.26)}), listed({Value((x_71383 + 0.46)), Value(0.26)}), listed({Value((x_71383 + 0.38)), Value(0.0)})}), ({ const Value t159505[] = {({ Value t159507 = listed({listed({Value(196.0), Value(200.0), Value(202.0)}), listed({Value(196.0), Value(62.0), Value(58.0)}), listed({Value(72.0), Value(130.0), Value(178.0)})}); element(t159507, Jmod(num(({ double t159506 = e_71382; add(Value(t159506), get(S37_71378, NM(110), SITE(107019))); })), 3.0)); })}; call(mat5_71380, undefined, t159505, uint32_t(1)); })}; invoke(t159503, NM(245), SITE(107020), t159504, uint32_t(2)); }); });
(void)({ const Value t159508 = P14_71379; ({ const Value t159509[] = {Value((x_71383 - 0.42)), Value(0.22), Value(0.84), Value(0.05), ({ const Value t159510 = K_71381; ({ const Value t159511[] = {({ const Value t159512 = K_71381; ({ const Value t159513[] = {get(get(K_71381, NM(171), SITE(107021)), NM(274), SITE(107022)), ({ const Value t159514 = get(K_71381, NM(171), SITE(107023)); ({ const Value t159515[] = {listed({Value(70.0), Value(100.0), Value(110.0)})}; invoke(t159514, NM(267), SITE(107024), t159515, uint32_t(1)); }); }), Value(0.5)}; invoke(t159512, NM(234), SITE(107025), t159513, uint32_t(3)); }); })}; invoke(t159510, NM(233), SITE(107026), t159511, uint32_t(1)); }); }), Value(false)}; invoke(t159508, NM(82), SITE(107027), t159509, uint32_t(6)); }); });
{ double k_71384 = 0.0;
for (; (k_71384 < 3.0); (k_71384 = (k_71384 + 1.0))) {
{
double a2_71385 = ({ double t159519 = ((x_71383 - 0.22) + (k_71384 * 0.2)); (t159519 + (0.03 * std::sin(({ double t159518 = ({ double t159517 = (num(get(K_71381, NM(123), SITE(107028))) * 2.0); (t159517 + k_71384); }); (t159518 + e_71382); })))); }); double y_71386 = 0.27;
(void)({ const Value t159520 = P14_71379; ({ const Value t159521[] = {listed({listed({Value((a2_71385 - 0.1)), Value(y_71386)}), listed({Value(a2_71385), Value((y_71386 + 0.07))}), listed({Value((a2_71385 + 0.1)), Value((y_71386 + 0.01))}), listed({Value((a2_71385 + 0.15)), Value((y_71386 + 0.07))}), listed({Value((a2_71385 + 0.15)), Value((y_71386 - 0.02))})}), ({ const Value t159522[] = {listed({Value(146.0), Value(156.0), Value(162.0)})}; call(mat5_71380, undefined, t159522, uint32_t(1)); }), Value(false)}; invoke(t159520, NM(245), SITE(107029), t159521, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// Y 81946
Value w11776(const Call& c) { (void)c;   const Value y_71947 = c.fn->held_()[0];   
return y_71947;
}
// parasail 82073
Value w11785(const Call& c) { Globals& G = *now_; (void)c;     Value K_72049 = c[0]; Value i_72050 = c[1]; Value T4_72051 = c[2]; 
const Value t161013 = K_72049; needObject(t161013); Value c2_72052 = get(t161013, NM(128), SITE(107867)); Value css12_72053 = get(t161013, NM(233), SITE(107868)); Value L3_72054 = get(t161013, NM(171), SITE(107869)); Value time_72055 = get(t161013, NM(123), SITE(107870)); double a2_72056 = (1.0 - num(({ const Value t161014[] = {get(L3_72054, NM(203), SITE(107871)), Value(0.2), Value(0.6)}; call(G.ease_223, undefined, t161014, uint32_t(3)); })));
if (((a2_72056 < 0.02) || less(get(get(K_72049, NM(120), SITE(107872)), NM(103), SITE(107873)), Value(0.3), 1))) {
return undefined;
}
double q__72057 = ({ double t161017 = (num(time_72055) * 0.045); (t161017 + (num(({ const Value t161015 = T4_72051; ({ const Value t161016[] = {Value(2.0)}; invoke(t161015, NM(126), SITE(107874), t161016, uint32_t(1)); }); })) * 6.0)); }); double u_72058 = (130.0 * std::sin(q__72057)); double lean5_72059 = std::cos(q__72057); double dir_72060 = ((lean5_72059 < 0.0) ? (-1.0) : 1.0); Value z_72061 = get(i_72050, NM(108), SITE(107875)); double m3_72062 = ({ Value t161018 = get(K_72049, NM(181), SITE(107876)); (num(t161018) / num(add(z_72061, get(K_72049, NM(285), SITE(107877))))); }); Value P14_72063 = ({ const Value t161019[] = {K_72049, ({ const Value t161020 = K_72049; ({ const Value t161021[] = {add(get(i_72050, NM(77), SITE(107878)), Value(u_72058)), z_72061}; invoke(t161020, NM(296), SITE(107879), t161021, uint32_t(2)); }); }), ({ const Value t161022 = K_72049; ({ const Value t161023[] = {Value(0.0), z_72061}; invoke(t161022, NM(297), SITE(107880), t161023, uint32_t(2)); }); }), Value((m3_72062 * 1.4)), get(T4_72051, NM(48), SITE(107881)), Value(dir_72060)}; call(G.pen5_2238, undefined, t161019, uint32_t(6)); });
(void)({ const Value t161024 = c2_72052; invoke(t161024, NM(31), SITE(107882), nullptr, uint32_t(0)); });
(void)({ const double t161025 = a2_72056; set(c2_72052, NM(45), Value(t161025), SITE(107883)); t161025; });
(void)({ const double t161026 = 0.9; set(c2_72052, NM(162), Value(t161026), SITE(107884)); t161026; });
(void)({ const Value t161027[] = {K_72049, P14_72063, Value(0.0), Value(9.0), ({ const Value t161028 = T4_72051; ({ const Value t161029[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t161028, NM(240), SITE(107885), t161029, uint32_t(1)); }); }), made(SHAPE(489), {Value(1.0)})}; call(G.boat2_2463, undefined, t161027, uint32_t(6)); });
(void)({ const Value t161030 = P14_72063; ({ const Value t161031[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t161032[] = {G.WHITE15_2465, Value((0.5 * std::fabs(lean5_72059)))}; call(css12_72053, undefined, t161032, uint32_t(2)); }), Value(false)}; invoke(t161030, NM(245), SITE(107886), t161031, uint32_t(3)); }); });
double x_72064 = ((-26.0) * std::fabs(lean5_72059)); double y_72065 = (22.0 + (1.5 * std::sin((num(time_72055) * 0.5))));
(void)({ const Value t161033 = P14_72063; ({ const Value t161034[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_72064), Value(y_72065)})}), listed({listed({Value(x_72064), Value(y_72065)}), listed({Value((x_72064 - 4.6)), Value((y_72065 + 7.0))})}), listed({listed({Value(x_72064), Value(y_72065)}), listed({Value((x_72064 + 4.6)), Value((y_72065 + 7.0))})}), listed({listed({Value(x_72064), Value(y_72065)}), listed({Value(x_72064), Value((y_72065 + 8.4))})})}), ({ const Value t161035[] = {get(K_72049, NM(48), SITE(107887)), Value(0.5)}; call(css12_72053, undefined, t161035, uint32_t(2)); }), Value(0.7)}; invoke(t161033, NM(246), SITE(107888), t161034, uint32_t(3)); }); });
{ double e_72066 = 0.0;
for (; (e_72066 < 6.0); (e_72066 = (e_72066 + 1.0))) {
{

(void)({ const Value t161037 = P14_72063; ({ const Value t161038[] = {listed({f11786(e_72066, x_72064, y_72065), f11786((e_72066 + 0.5), x_72064, y_72065), f11786((e_72066 + 1.0), x_72064, y_72065), listed({Value((x_72064 + (((e_72066 + 1.0) - 3.0) * 1.5))), Value((y_72065 + 7.4))}), listed({Value((x_72064 + ((e_72066 - 3.0) * 1.5))), Value((y_72065 + 7.4))})}), ({ const Value t161039 = T4_72051; ({ const Value t161040[] = {({ Value t161043 = G.SHADE_2472; element(t161043, ((Jmod(num(({ double t161042 = e_72066; add(Value(t161042), get(i_72050, NM(106), SITE(107890))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t161041 = get(i_72050, NM(106), SITE(107889)); add(t161041, Value((double(i32(e_72066) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t161039, NM(240), SITE(107891), t161040, uint32_t(1)); }); }), Value(false)}; invoke(t161037, NM(245), SITE(107892), t161038, uint32_t(3)); }); });
}
} }
(void)({ const Value t161044 = P14_72063; ({ const Value t161045[] = {Value((x_72064 - 0.3)), Value((y_72065 - 1.4)), Value(0.6), Value(1.4), ({ const Value t161046 = T4_72051; ({ const Value t161047[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t161046, NM(240), SITE(107893), t161047, uint32_t(1)); }); }), Value(false)}; invoke(t161044, NM(82), SITE(107894), t161045, uint32_t(6)); }); });
(void)({ const Value t161048 = c2_72052; invoke(t161048, NM(38), SITE(107895), nullptr, uint32_t(0)); });
return undefined;
}
// reeflight 82229
Value w11799(const Call& c) { Globals& G = *now_; (void)c;     Value K_72180 = c[0]; Value i_72181 = c[1]; Value T4_72182 = c[2]; 
Value P14_72183 = ({ const Value t161391[] = {K_72180, i_72181, T4_72182}; call(G.float_2478, undefined, t161391, uint32_t(3)); }); Value q2_72184 = ({ const Value t161392 = T4_72182; ({ const Value t161393[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t161392, NM(240), SITE(108077), t161393, uint32_t(1)); }); }); const Value t161394 = K_72180; needObject(t161394); Value L3_72185 = get(t161394, NM(171), SITE(108078)); Value time_72186 = get(t161394, NM(123), SITE(108079));
(void)({ const Value t161395 = P14_72183; ({ const Value t161396[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_72184, Value(1.1)}; invoke(t161395, NM(246), SITE(108080), t161396, uint32_t(3)); }); });
(void)({ const Value t161397 = P14_72183; ({ const Value t161398[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t161399 = T4_72182; ({ const Value t161400[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t161399, NM(240), SITE(108081), t161400, uint32_t(1)); }); })}; invoke(t161397, NM(82), SITE(108082), t161398, uint32_t(5)); }); });
(void)({ const Value t161401 = P14_72183; ({ const Value t161402[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t161403 = K_72180; ({ const Value t161404[] = {({ const Value t161405 = K_72180; ({ const Value t161406[] = {({ const Value t161407 = L3_72185; ({ const Value t161408[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t161407, NM(267), SITE(108083), t161408, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L3_72185, NM(203), SITE(108084)))))}; invoke(t161405, NM(234), SITE(108085), t161406, uint32_t(3)); }); })}; invoke(t161403, NM(233), SITE(108086), t161404, uint32_t(1)); }); })}; invoke(t161401, NM(82), SITE(108087), t161402, uint32_t(5)); }); });
(void)({ const Value t161409 = P14_72183; ({ const Value t161410[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_72184}; invoke(t161409, NM(245), SITE(108088), t161410, uint32_t(2)); }); });
double a2_72187 = Jpow(Jmax(0.0, std::sin(num(({ double t161411 = (num(time_72186) * 0.9); add(Value(t161411), get(i_72181, NM(106), SITE(108089))); })))), 10.0);
(void)({ const Value t161412[] = {K_72180, ({ const Value t161413 = P14_72183; ({ const Value t161414[] = {Value(0.0)}; invoke(t161413, NM(83), SITE(108090), t161414, uint32_t(1)); }); }), ({ const Value t161415 = P14_72183; ({ const Value t161416[] = {Value(30.0)}; invoke(t161415, NM(241), SITE(108091), t161416, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_72187))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_72187)) * num(get(L3_72185, NM(203), SITE(108092)))))}; call(G.glow2_2239, undefined, t161412, uint32_t(6)); });
return undefined;
}
// boatforsale 83069
Value w11875(const Call& c) { Globals& G = *now_; (void)c;     Value K_72767 = c[0]; Value q2_72768 = c[1]; Value T4_72769 = c[2]; 
Value P14_72770 = ({ const Value t163346[] = {K_72767, T4_72769}; call(G.small6_2477, undefined, t163346, uint32_t(2)); }); Value f3_72771 = get(T4_72769, NM(161), SITE(109293));
Value steel_72772 = ({ const Value t163347[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_72771, undefined, t163347, uint32_t(1)); });
(void)({ const Value t163348 = P14_72770; ({ const Value t163349[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_72772}; invoke(t163348, NM(82), SITE(109294), t163349, uint32_t(5)); }); });
(void)({ const Value t163350 = P14_72770; ({ const Value t163351[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_72772, Value(Jmax(1.4, (0.07 * num(get(P14_72770, NM(235), SITE(109295))))))}; invoke(t163350, NM(246), SITE(109296), t163351, uint32_t(3)); }); });
(void)({ const Value t163352[] = {K_72767, ({ const Value t163353[] = {K_72767, ({ const Value t163354 = P14_72770; ({ const Value t163355[] = {Value(0.0)}; invoke(t163354, NM(83), SITE(109297), t163355, uint32_t(1)); }); }), ({ const Value t163356 = P14_72770; ({ const Value t163357[] = {Value(0.62)}; invoke(t163356, NM(241), SITE(109298), t163357, uint32_t(1)); }); }), get(P14_72770, NM(235), SITE(109299)), get(P14_72770, NM(239), SITE(109300))}; call(G.pen5_2238, undefined, t163353, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t163358[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_72771, undefined, t163358, uint32_t(1)); }), made(SHAPE(489), {Value(0.9)})}; call(G.boat2_2463, undefined, t163352, uint32_t(6)); });
(void)({ const Value t163359 = P14_72770; ({ const Value t163360[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t163361[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_72771, undefined, t163361, uint32_t(1)); })}; invoke(t163359, NM(231), SITE(109301), t163360, uint32_t(4)); }); });
(void)({ const Value t163362 = P14_72770; ({ const Value t163363[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t163364[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_72771, undefined, t163364, uint32_t(1)); })}; invoke(t163362, NM(231), SITE(109302), t163363, uint32_t(4)); }); });
(void)({ const Value t163365 = P14_72770; ({ const Value t163366[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_72772}; invoke(t163365, NM(245), SITE(109303), t163366, uint32_t(2)); }); });
(void)({ const Value t163367 = P14_72770; ({ const Value t163368[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t163369[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_72771, undefined, t163369, uint32_t(1)); })}; invoke(t163367, NM(245), SITE(109304), t163368, uint32_t(2)); }); });
(void)({ const Value t163370 = P14_72770; ({ const Value t163371[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t163372[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_72771, undefined, t163372, uint32_t(1)); })}; invoke(t163370, NM(82), SITE(109305), t163371, uint32_t(5)); }); });
(void)({ const Value t163373 = P14_72770; ({ const Value t163374[] = {TX(8305), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t163375 = K_72767; ({ const Value t163376[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t163375, NM(233), SITE(109306), t163376, uint32_t(1)); }); })}; invoke(t163373, NM(37), SITE(109307), t163374, uint32_t(5)); }); });
return undefined;
}
// function 83825
Value w11950(const Call& c) { (void)c;   const Value k_73174 = c.fn->held_()[0];  Value q2_73175 = c[0]; 
return Value((truthy(element(q2_73175, k_73174)) ? 1.0 : 0.0));
}
// rows_ 84357
Value w11953(const Call& c) { (void)c;     Value P14_73191 = c[0]; Value a2_73192 = c[1]; Value b_73193 = c[2]; Value n3_73194 = c[3]; Value y02_73195 = c[4]; Value y12_73196 = c[5]; 
return ({ const Value t164429 = global(NM(154), SITE(109985)); ({ const Value t164430[] = {made(SHAPE(11), {add(n3_73194, Value(1.0))}), Value(function(w11954, "", 2, {a2_73192, b_73193, n3_73194, y02_73195, y12_73196}, 2))}; invoke(t164429, NM(100), SITE(109986), t164430, uint32_t(2)); }); });
}
// x 85637
double f12080(double u2_74115, double d_74110) { 
return (u2_74115 * d_74110);
}
// N32 86207
Value w12141(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74386 = c[0]; Value k_74387 = c[1]; Value X_74388 = c[2]; Value a2_74389 = c[3]; Value b_74390 = c[4]; Value c2_74391 = c[5]; 
return Value(({ double t168192 = ({ double t168190 = (num(({ const Value t168188[] = {sd_74386, k_74387, Value((num(X_74388) / num(a2_74389)))}; call(G.noise_225, undefined, t168188, uint32_t(3)); })) * 0.6); (t168190 + (num(({ const Value t168189[] = {sd_74386, add(k_74387, Value(40.0)), Value((num(X_74388) / num(b_74390)))}; call(G.noise_225, undefined, t168189, uint32_t(3)); })) * 0.27)); }); (t168192 + (num(({ const Value t168191[] = {sd_74386, add(k_74387, Value(80.0)), Value((num(X_74388) / num(c2_74391)))}; call(G.noise_225, undefined, t168191, uint32_t(3)); })) * 0.13)); }));
}
// lampOf 87494
Value w12237(const Call& c) { Globals& G = *now_; (void)c;     Value w_74616 = c[0]; Value s2_74617 = c[1]; 
Value t_74618 = get(({ const Value t168467[] = {w_74616, s2_74617}; call(G.chapter_2661, undefined, t168467, uint32_t(2)); }), NM(1290), SITE(112271));
if (!truthy(t_74618)) {
return Value(0.0);
}
double v_74619 = 0.1;
for (Walk t168468(get(t_74618, NM(76), SITE(112272))); t168468.next();) { Value h4_74620 = t168468.now();
(void)(v_74619 = ({ double t168474 = v_74619; Jmax(t168474, num(({ const Value t168469[] = {Value(0.1), ({ Value t168470 = G.LAMP4_2669; element(t168470, get(h4_74620, NM(56), SITE(112273))); }), Value(({ Value t168473 = ({ const Value t168471[] = {Value((num(s2_74617) - num(get(h4_74620, NM(95), SITE(112274))))), Value((-30.0)), Value(170.0)}; call(G.ease_223, undefined, t168471, uint32_t(3)); }); (num(t168473) * num(({ const Value t168472[] = {Value((num(get(h4_74620, NM(96), SITE(112275))) - num(s2_74617))), Value((-30.0)), Value(170.0)}; call(G.ease_223, undefined, t168472, uint32_t(3)); }))); }))}; call(G.mix3_221, undefined, t168469, uint32_t(3)); }))); }));
}
return Value(v_74619);
}
// disc 87609
Value w12254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74686 = c[0]; Value y_74687 = c[1]; Value r_74688 = c[2]; Value v_74689 = c[3]; Value t168595 = c[4]; if (t168595.undef()) t168595 = Value(0.0); Value s2_74690 = t168595; 
const Value t168596 = self; needObject(t168596); Value c2_74691 = get(t168596, NM(128), SITE(112363));
(void)({ const Value t168597 = c2_74691; invoke(t168597, NM(159), SITE(112364), nullptr, uint32_t(0)); });
(void)({ const Value t168598 = c2_74691; ({ const Value t168599[] = {x_74686, y_74687, r_74688, Value(0.0), Value(G.TAU45_2676)}; invoke(t168598, NM(175), SITE(112365), t168599, uint32_t(5)); }); });
(void)({ const Value t168604 = (!truthy(({ const Value t168602 = global(NM(154), SITE(112367)); ({ const Value t168603[] = {v_74689}; invoke(t168602, NM(1466), SITE(112368), t168603, uint32_t(1)); }); })) ? v_74689 : ({ const Value t168600 = self; ({ const Value t168601[] = {v_74689}; invoke(t168600, NM(554), SITE(112366), t168601, uint32_t(1)); }); })); set(c2_74691, NM(25), t168604, SITE(112369)); t168604; });
(void)({ const Value t168605 = c2_74691; invoke(t168605, NM(161), SITE(112370), nullptr, uint32_t(0)); });
if (truthy(s2_74690)) {
{
(void)({ const Value t168606 = self; ({ const Value t168607[] = {s2_74690}; invoke(t168606, NM(239), SITE(112371), t168607, uint32_t(1)); }); });
(void)({ const Value t168608 = c2_74691; invoke(t168608, NM(163), SITE(112372), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 88914
Value w12417(const Call& c) { (void)c;     Value a2_75459 = c[0]; Value e_75460 = c[1]; 
return add(a2_75459, element(e_75460, 1.0));
}
// apply 90533
Value w12468(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_2780;
}
// function 91019
Value w12476(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_75612 = c.fn->held_()[0];  Value v_75614 = c[0]; Value i_75615 = c[1]; 
return Value((num(v_75614) * num(({ const Value t170496[] = {Value(1.0), Value((num(element(tint4_75612, i_75615)) / 255.0)), Value(0.55)}; call(G.mix3_221, undefined, t170496, uint32_t(3)); }))));
}
// roof 92481
Value w12576(const Call& c) { Globals& G = *now_; (void)c;     Value K_76198 = c[0]; Value i_76199 = c[1]; Value B12_76200 = c[2]; Value T4_76201 = c[3]; Value box10_76202 = c[4]; 
Value P14_76203 = ({ const Value t172249[] = {K_76198, ({ const Value t172250 = B12_76200; ({ const Value t172251[] = {Value(0.0)}; invoke(t172250, NM(83), SITE(114374), t172251, uint32_t(1)); }); }), ({ const Value t172252 = B12_76200; ({ const Value t172253[] = {Value(0.0)}; invoke(t172252, NM(241), SITE(114375), t172253, uint32_t(1)); }); }), get(B12_76200, NM(235), SITE(114376)), get(T4_76201, NM(239), SITE(114377))}; call(G.pen5_2238, undefined, t172249, uint32_t(5)); }); Value mat5_76204 = Value(function(w12577, "mat5", 1, {K_76198, T4_76201}, 2));
(void)({ const Value t172254 = Value(function(w12578, "", 1, {T4_76201}, 2)); set(mat5_76204, NM(1630), t172254, SITE(114378)); t172254; });
(void)({ const Value t172255 = G.ROOF3_2870; const Value t172256 = element(t172255, ({ const Value t172257[] = {i_76199}; call(G.kindOf5_2862, undefined, t172257, uint32_t(1)); })); ({ const Value t172258[] = {K_76198, i_76199, B12_76200, T4_76201, P14_76203, mat5_76204, ({ const Value t172259[] = {Value(22.0)}; call(box10_76202, undefined, t172259, uint32_t(1)); })}; call(t172256, t172255, t172258, uint32_t(7)); }); });
return undefined;
}
// luggage 93499
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value K_76635 = c[0]; Value q2_76636 = c[1]; Value T4_76637 = c[2]; 
const Value t173328 = listOf(({ const Value t173324[] = {({ Value t173327 = get(K_76635, NM(123), SITE(115070)); add(t173327, Value((90.0 * num(({ const Value t173325 = q2_76636; ({ const Value t173326[] = {Value(1.0)}; invoke(t173325, NM(126), SITE(115071), t173326, uint32_t(1)); }); }))))); }), Value(1.0), Value(11.0)}; call(G.turn2_2900, undefined, t173324, uint32_t(3)); })); Value u_76638 = element(t173328, 0.0); Value dir_76639 = element(t173328, 1.0); Value X_76640 = add(get(q2_76636, NM(77), SITE(115072)), u_76638); Value x_76641 = ({ const Value t173329 = K_76635; ({ const Value t173330[] = {X_76640, get(q2_76636, NM(108), SITE(115073))}; invoke(t173329, NM(296), SITE(115074), t173330, uint32_t(2)); }); }); Value y_76642 = add(({ const Value t173331 = K_76635; ({ const Value t173332[] = {({ const Value t173333 = get(K_76635, NM(119), SITE(115075)); ({ const Value t173334[] = {X_76640}; invoke(t173333, NM(40), SITE(115076), t173334, uint32_t(1)); }); }), get(q2_76636, NM(108), SITE(115077))}; invoke(t173331, NM(297), SITE(115078), t173332, uint32_t(2)); }); }), Value(1.0)); Value P14_76643 = ({ const Value t173335[] = {K_76635, x_76641, y_76642, get(T4_76637, NM(235), SITE(115079)), get(T4_76637, NM(239), SITE(115080)), dir_76639}; call(G.pen5_2238, undefined, t173335, uint32_t(6)); }); Value f3_76644 = get(T4_76637, NM(161), SITE(115081));
(void)({ const double t173336 = 0.9; set(get(K_76635, NM(128), SITE(115082)), NM(162), Value(t173336), SITE(115083)); t173336; });
(void)({ const Value t173337 = T4_76637; ({ const Value t173338[] = {x_76641, y_76642, Value(1.6)}; invoke(t173337, NM(315), SITE(115084), t173338, uint32_t(3)); }); });
{ double e_76645 = 0.0;
for (; (e_76645 < 3.0); (e_76645 = (e_76645 + 1.0))) {
{
double a2_76646 = ((-e_76645) * 1.7);
(void)({ const Value t173340 = P14_76643; ({ const Value t173341[] = {Value((a2_76646 - 0.7)), Value(0.3), Value(1.4), Value(0.16), ({ const Value t173342[] = {listed({Value(110.0), Value(114.0), Value(120.0)})}; call(f3_76644, undefined, t173342, uint32_t(1)); })}; invoke(t173340, NM(82), SITE(115085), t173341, uint32_t(5)); }); });
(void)({ const Value t173343 = P14_76643; ({ const Value t173344[] = {Value((a2_76646 - 0.4)), Value(0.18), Value(0.16), ({ const Value t173345[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_76644, undefined, t173345, uint32_t(1)); }), Value(true)}; invoke(t173343, NM(231), SITE(115086), t173344, uint32_t(5)); }); });
(void)({ const Value t173346 = P14_76643; ({ const Value t173347[] = {Value((a2_76646 + 0.4)), Value(0.18), Value(0.16), ({ const Value t173348[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_76644, undefined, t173348, uint32_t(1)); }), Value(true)}; invoke(t173346, NM(231), SITE(115087), t173347, uint32_t(5)); }); });
(void)({ const Value t173349 = P14_76643; ({ const Value t173350[] = {Value((a2_76646 - 0.6)), Value(0.46), Value(0.7), Value(0.56), ({ const Value t173351[] = {({ Value t173353 = G.HUE2_2906; element(t173353, double(i32(num(({ Value t173352 = get(q2_76636, NM(110), SITE(115088)); add(t173352, Value(e_76645)); }))) & i32(3.0))); })}; call(f3_76644, undefined, t173351, uint32_t(1)); })}; invoke(t173349, NM(82), SITE(115089), t173350, uint32_t(5)); }); });
(void)({ const Value t173354 = P14_76643; ({ const Value t173355[] = {Value((a2_76646 + 0.14)), Value(0.46), Value(0.46), Value(0.8), ({ const Value t173356[] = {({ Value t173358 = G.HUE2_2906; element(t173358, double(i32(num(add(({ Value t173357 = get(q2_76636, NM(110), SITE(115090)); add(t173357, Value(e_76645)); }), Value(1.0)))) & i32(3.0))); })}; call(f3_76644, undefined, t173356, uint32_t(1)); })}; invoke(t173354, NM(82), SITE(115091), t173355, uint32_t(5)); }); });
}
} }
(void)({ const Value t173359[] = {K_76635, add(X_76640, Value((num(dir_76639) * 1.7))), get(q2_76636, NM(108), SITE(115092)), made(SHAPE(1896), {dir_76639, Value((num(u_76638) * 4.6)), Value(((num(get(q2_76636, NM(110), SITE(115093))) * 7.0) + 3.0))})}; call(G.who_2907, undefined, t173359, uint32_t(4)); });
return undefined;
}
// snow 93721
Value w12672(const Call& c) { (void)c;      
return Value(9000.0);
}
// signOn 94805
Value w12768(const Call& c) { Globals& G = *now_; (void)c;     Value K_77207 = c[0]; 
Value t_77208 = ({ const Value t174353[] = {K_77207}; call(G.hourOf_2951, undefined, t174353, uint32_t(1)); });
return Value(((less(t_77208, Value(5.0), 1) && less(t_77208, Value(15.5), 0)) ? 0.35 : ((less(t_77208, Value(2.0), 0) || less(t_77208, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// function 95925
Value w12816(const Call& c) { (void)c;   const Value X_77413 = c.fn->held_()[0]; const Value q2_77414 = c.fn->held_()[1]; const Value k_77415 = c.fn->held_()[2];  Value K2_77416 = c[0]; 
return ({ const Value t174602 = ({ const Value t174601 = K2_77416; Value t174600 = get(t174601, NM(1645), SITE(115646)); if (!truthy(t174600)) { t174600 = Value(array()); set(t174601, NM(1645), t174600, SITE(115647)); } t174600; }); ({ const Value t174603[] = {listed({X_77413, q2_77414, k_77415})}; invoke(t174602, NM(2), SITE(115648), t174603, uint32_t(1)); }); });
}
// footbridge 97335
Value w12876(const Call& c) { Globals& G = *now_; (void)c;     Value K_77852 = c[0]; Value i_77853 = c[1]; Value T4_77854 = c[2]; 
Value P14_77855 = ({ const Value t175656[] = {K_77852, T4_77854}; call(G.at6_3069, undefined, t175656, uint32_t(2)); }); Value q2_77856 = get(T4_77854, NM(240), SITE(116189)); double w_77857 = 46.0;
Value deck4_77859 = Value(array()); Value top2_77860 = Value(array()); Value l_77861 = Value(array());
{ double e_77863 = 0.0;
for (; (e_77863 <= 16.0); (e_77863 = (e_77863 + 1.0))) {
{
double u_77864 = (e_77863 / 16.0);
(void)({ const Value t175658 = deck4_77859; ({ const Value t175659[] = {listed({Value(((-w_77857) + ((2.0 * w_77857) * u_77864))), Value(f12877(u_77864, K_77852))})}; invoke(t175658, NM(2), SITE(116190), t175659, uint32_t(1)); }); });
(void)({ const Value t175660 = top2_77860; ({ const Value t175661[] = {listed({Value(((-w_77857) + ((2.0 * w_77857) * u_77864))), Value((22.0 - (11.4 * std::sin((u_77864 * M_PI)))))})}; invoke(t175660, NM(2), SITE(116191), t175661, uint32_t(1)); }); });
(void)({ const Value t175662 = l_77861; ({ const Value t175663[] = {listed({element(deck4_77859, e_77863), element(top2_77860, e_77863)})}; invoke(t175662, NM(2), SITE(116192), t175663, uint32_t(1)); }); });
}
} }
for (Walk t175664(listed({Value((-w_77857)), Value(w_77857)})); t175664.next();) { Value a2_77865 = t175664.now();
{
(void)({ const Value t175665 = P14_77855; ({ const Value t175666[] = {Value((num(a2_77865) - 1.4)), Value((-4.0)), Value(2.8), Value(27.0), ({ const Value t175667[] = {listed({Value(166.0), Value(162.0), Value(152.0)})}; call(q2_77856, undefined, t175667, uint32_t(1)); })}; invoke(t175665, NM(82), SITE(116193), t175666, uint32_t(5)); }); });
(void)({ const Value t175668 = P14_77855; ({ const Value t175669[] = {listed({listed({Value((num(a2_77865) - ((14.0 * Jsign(num(a2_77865))) * (-1.0)))), Value((-8.0))}), listed({add(a2_77865, Value(((14.0 * Jsign(num(a2_77865))) * (-0.2)))), Value(13.0)}), listed({add(a2_77865, Value((Jsign(num(a2_77865)) * 26.0))), Value(18.0)}), listed({add(a2_77865, Value((Jsign(num(a2_77865)) * 30.0))), Value((-8.0))})}), ({ const Value t175670[] = {listed({Value(66.0), Value(92.0), Value(56.0)})}; call(q2_77856, undefined, t175670, uint32_t(1)); })}; invoke(t175668, NM(245), SITE(116194), t175669, uint32_t(2)); }); });
(void)({ const Value t175671[] = {K_77852, P14_77855, add(a2_77865, Value((Jsign(num(a2_77865)) * 12.0))), Value(13.0), TX(2293), Value(1.0), null, Value(12.0)}; call(G.grow2_3003, undefined, t175671, uint32_t(8)); });
(void)({ const Value t175672[] = {K_77852, P14_77855, add(a2_77865, Value((Jsign(num(a2_77865)) * 20.0))), Value(17.0), TX(2330), Value(2.0), null, Value(14.0)}; call(G.grow2_3003, undefined, t175672, uint32_t(8)); });
}
}
(void)({ const Value t175673 = P14_77855; ({ const Value t175674[] = {l_77861, get(T4_77854, NM(48), SITE(116195)), Value(0.7)}; invoke(t175673, NM(246), SITE(116196), t175674, uint32_t(3)); }); });
(void)({ const Value t175675 = P14_77855; ({ const Value t175676[] = {listed({top2_77860}), ({ const Value t175677[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; call(q2_77856, undefined, t175677, uint32_t(1)); }), Value(1.4)}; invoke(t175675, NM(246), SITE(116197), t175676, uint32_t(3)); }); });
(void)({ const Value t175678 = P14_77855; ({ const Value t175679[] = {listed({deck4_77859}), ({ const Value t175680[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(q2_77856, undefined, t175680, uint32_t(1)); }), Value(Jmax(1.8, (0.5 * num(get(P14_77855, NM(235), SITE(116198))))))}; invoke(t175678, NM(246), SITE(116199), t175679, uint32_t(3)); }); });
if (less(get(get(K_77852, NM(171), SITE(116200)), NM(263), SITE(116201)), Value(0.3), 1)) {
{ double e_77866 = 0.0;
for (; (e_77866 < 2.0); (e_77866 = (e_77866 + 1.0))) {
{
double u_77867 = Jmod(num(({ double t175685 = ({ double t175682 = (num(get(K_77852, NM(123), SITE(116202))) * 0.012); (t175682 + (e_77866 * 0.37)); }); add(Value(t175685), ({ const Value t175683 = T4_77854; ({ const Value t175684[] = {Value(3.0)}; invoke(t175683, NM(126), SITE(116203), t175684, uint32_t(1)); }); })); })), 1.0); double x_77868 = ((-w_77857) + ((2.0 * w_77857) * u_77867)); Value k_77869 = ({ const Value t175686 = K_77852; ({ const Value t175687[] = {({ Value t175688 = get(i_77853, NM(106), SITE(116204)); add(t175688, Value(e_77866)); })}; invoke(t175686, NM(353), SITE(116205), t175687, uint32_t(1)); }); }); double a2_77870 = Jmin(Jmin(1.0, (u_77867 * 12.0)), ((1.0 - u_77867) * 12.0));
(void)({ const Value t175689 = P14_77855; ({ const Value t175690[] = {listed({listed({listed({Value(x_77868), Value((f12877(u_77867, K_77852) + 0.4))}), listed({Value(x_77868), Value((f12877(u_77867, K_77852) + 1.6))})})}), ({ const Value t175691 = K_77852; ({ const Value t175692[] = {({ const Value t175693 = K_77852; ({ const Value t175694[] = {get(k_77869, NM(130), SITE(116206))}; invoke(t175693, NM(1473), SITE(116207), t175694, uint32_t(1)); }); }), Value(a2_77870)}; invoke(t175691, NM(233), SITE(116208), t175692, uint32_t(2)); }); }), Value(Jmax(1.2, (0.4 * num(get(P14_77855, NM(235), SITE(116209))))))}; invoke(t175689, NM(246), SITE(116210), t175690, uint32_t(3)); }); });
(void)({ const Value t175695 = P14_77855; ({ const Value t175696[] = {Value(x_77868), Value((f12877(u_77867, K_77852) + 1.9)), Value(0.2), ({ const Value t175697 = K_77852; ({ const Value t175698[] = {({ const Value t175699 = K_77852; ({ const Value t175700[] = {get(k_77869, NM(132), SITE(116211))}; invoke(t175699, NM(1473), SITE(116212), t175700, uint32_t(1)); }); }), Value(a2_77870)}; invoke(t175697, NM(233), SITE(116213), t175698, uint32_t(2)); }); }), Value(false)}; invoke(t175695, NM(231), SITE(116214), t175696, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// vending 98233
Value w12961(const Call& c) { Globals& G = *now_; (void)c;     Value K_78429 = c[0]; Value q2_78430 = c[1]; Value T4_78431 = c[2]; 
Value P14_78432 = ({ const Value t177269[] = {K_78429, T4_78431}; call(G.at7_3108, undefined, t177269, uint32_t(2)); }); double n3_78433 = (1.0 + double(i32((num(({ const Value t177270 = T4_78431; ({ const Value t177271[] = {Value(1.0)}; invoke(t177270, NM(126), SITE(117016), t177271, uint32_t(1)); }); })) * 2.4)) | i32(0.0))); Value f3_78434 = ({ const Value t177272[] = {K_78429}; call(G.near6_2235, undefined, t177272, uint32_t(1)); }); const Value t177273 = K_78429; needObject(t177273); Value L3_78435 = get(t177273, NM(171), SITE(117017));
(void)({ const Value t177274 = T4_78431; ({ const Value t177275[] = {get(T4_78431, NM(7), SITE(117018)), get(T4_78431, NM(8), SITE(117019)), Value((n3_78433 * 0.7))}; invoke(t177274, NM(315), SITE(117020), t177275, uint32_t(3)); }); });
(void)({ const Value t177276 = P14_78432; ({ const Value t177277[] = {Value((((-n3_78433) * 0.55) - 0.1)), Value(0.0), Value(((n3_78433 * 1.1) + 0.2)), Value(0.08), ({ const Value t177278[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; call(f3_78434, undefined, t177278, uint32_t(1)); })}; invoke(t177276, NM(82), SITE(117021), t177277, uint32_t(5)); }); });
{ double e_78436 = 0.0;
for (; (e_78436 < n3_78433); (e_78436 = (e_78436 + 1.0))) {
(void)({ double t177281 = (((-n3_78433) * 0.55) + (e_78436 * 1.1)); f3452(K_78429, P14_78432, Value(t177281), ({ Value t177280 = get(q2_78430, NM(110), SITE(117022)); add(t177280, Value(e_78436)); }), MISSING); });
} }
(void)({ const Value t177282 = P14_78432; ({ const Value t177283[] = {Value(((n3_78433 * 0.55) + 0.15)), Value(0.0), Value(0.45), Value(0.95), ({ const Value t177284[] = {listed({Value(60.0), Value(110.0), Value(170.0)})}; call(f3_78434, undefined, t177284, uint32_t(1)); })}; invoke(t177282, NM(82), SITE(117023), t177283, uint32_t(5)); }); });
(void)({ const Value t177285 = P14_78432; ({ const Value t177286[] = {Value(((n3_78433 * 0.55) + 0.27)), Value(0.72), Value(0.07), ({ const Value t177287[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_78434, undefined, t177287, uint32_t(1)); }), Value(false)}; invoke(t177285, NM(231), SITE(117024), t177286, uint32_t(5)); }); });
(void)({ const Value t177288 = P14_78432; ({ const Value t177289[] = {Value(((n3_78433 * 0.55) + 0.48)), Value(0.72), Value(0.07), ({ const Value t177290[] = {listed({Value(20.0), Value(24.0), Value(28.0)})}; call(f3_78434, undefined, t177290, uint32_t(1)); }), Value(false)}; invoke(t177288, NM(231), SITE(117025), t177289, uint32_t(5)); }); });
if (less(({ const Value t177291[] = {K_78429}; call(G.eve3_2962, undefined, t177291, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t177292 = get(K_78429, NM(128), SITE(117026)); invoke(t177292, NM(31), SITE(117027), nullptr, uint32_t(0)); });
(void)({ const Value t177293 = get(K_78429, NM(128), SITE(117028)); ({ const Value t177294[] = {({ const Value t177295 = P14_78432; ({ const Value t177296[] = {Value(0.0)}; invoke(t177295, NM(83), SITE(117029), t177296, uint32_t(1)); }); }), ({ const Value t177297 = P14_78432; ({ const Value t177298[] = {Value((-0.05))}; invoke(t177297, NM(241), SITE(117030), t177298, uint32_t(1)); }); })}; invoke(t177293, NM(180), SITE(117031), t177294, uint32_t(2)); }); });
(void)({ const Value t177299 = get(K_78429, NM(128), SITE(117032)); ({ const Value t177300[] = {Value(1.0), Value(0.16)}; invoke(t177299, NM(155), SITE(117033), t177300, uint32_t(2)); }); });
(void)({ const Value t177301[] = {K_78429, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_78432, NM(235), SITE(117034))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.7 * num(({ const Value t177302[] = {K_78429}; call(G.eve3_2962, undefined, t177302, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t177301, uint32_t(6)); });
(void)({ const Value t177303 = get(K_78429, NM(128), SITE(117035)); invoke(t177303, NM(38), SITE(117036), nullptr, uint32_t(0)); });
{ double e_78437 = 0.0;
for (; (e_78437 < 4.0); (e_78437 = (e_78437 + 1.0))) {
{
double a2_78438 = ({ double t177306 = ({ Value t177305 = get(K_78429, NM(123), SITE(117037)); (num(t177305) * (1.7 + (e_78437 * 0.3))); }); (t177306 + (e_78437 * 2.0)); });
(void)({ const Value t177307 = P14_78432; ({ const Value t177308[] = {Value((std::sin(a2_78438) * 1.1)), Value((2.1 + (0.3 * std::sin(((a2_78438 * 1.7) + e_78437))))), Value(0.03), ({ const Value t177309 = K_78429; ({ const Value t177310[] = {listed({Value(250.0), Value(246.0), Value(220.0)}), Value((0.7 * num(({ const Value t177311[] = {K_78429}; call(G.eve3_2962, undefined, t177311, uint32_t(1)); }))))}; invoke(t177309, NM(233), SITE(117038), t177310, uint32_t(2)); }); }), Value(false)}; invoke(t177307, NM(231), SITE(117039), t177308, uint32_t(5)); }); });
}
} }
}
}
if ((less(({ const Value t177312 = T4_78431; ({ const Value t177313[] = {Value(3.0)}; invoke(t177312, NM(126), SITE(117040), t177313, uint32_t(1)); }); }), Value(0.3), 0) && less(({ const Value t177314[] = {K_78429}; call(G.hourOf_2951, undefined, t177314, uint32_t(1)); }), Value(5.0), 1))) {
(void)({ const Value t177315 = K_78429; ({ const Value t177316[] = {Value((num(get(q2_78430, NM(77), SITE(117041))) - 0.3)), Value((num(get(q2_78430, NM(108), SITE(117042))) - 0.3)), ({ Obj* t177317 = object(3); copyInto(t177317, ({ const Value t177318 = K_78429; ({ const Value t177319[] = {get(q2_78430, NM(110), SITE(117043))}; invoke(t177318, NM(353), SITE(117044), t177319, uint32_t(1)); }); })); t177317->put(NM(113), TX(657)); t177317->put(NM(114), Value(1.0)); Value{t177317}; })}; invoke(t177315, NM(125), SITE(117045), t177316, uint32_t(3)); }); });
}
return undefined;
}
// function 100885
Value w13200(const Call& c) { (void)c;   const Value a2_79675 = c.fn->held_()[0]; const Value b_79676 = c.fn->held_()[1];  Value q2_79680 = c[0]; 
return Value((less(get(q2_79680, NM(77), SITE(118890)), a2_79675, 3) && less(get(q2_79680, NM(77), SITE(118891)), b_79676, 0)));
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
// function 104242
Value w13427(const Call& c) { (void)c;   const Value K_81041 = c.fn->held_()[0];  Value a2_81095 = c[0]; 
return ({ const Value t183340 = K_81041; ({ const Value t183341[] = {a2_81095, Value(5.4), Value(2.8), Value(3.0)}; invoke(t183340, NM(3117), SITE(120434), t183341, uint32_t(4)); }); });
}
// own5 105449
Value w13468(const Call& c) { (void)c;     Value l_81296 = restArgs(c, 0); 
return ({ const Value t183810 = l_81296; ({ const Value t183811[] = {Value(function(w13469, "", 1, {}, 2))}; invoke(t183810, NM(16), SITE(120727), t183811, uint32_t(1)); }); });
}
// function 105553
Value w13490(const Call& c) { (void)c;   const Value c2_81348 = c.fn->held_()[0];  Value q2_81354 = c[0]; Value i_81355 = c[1]; 
return (truthy(i_81355) ? ({ const Value t183963 = c2_81348; ({ Arr* t183964 = array(1); spread(t183964, q2_81354); const Value t183964r = invoke(t183963, NM(165), SITE(120834), t183964->a, uint32_t(t183964->n)); keep(t183964); t183964r; }); }) : ({ const Value t183965 = c2_81348; ({ Arr* t183966 = array(1); spread(t183966, q2_81354); const Value t183966r = invoke(t183965, NM(166), SITE(120835), t183966->a, uint32_t(t183966->n)); keep(t183966); t183966r; }); }));
}
// leave 105868
Value w13536(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_81599 = c[0]; 
for (Walk t184392(({ const Value t184393 = get(out10_81599, NM(2576), SITE(121187)); truthy(t184393) ? t184393 : Value(array()); })); t184392.next();) { Value A3_81600 = t184392.now();
if (!truthy(({ const Value t184394 = A3_81600; const Value t184396 = get(t184394, NM(3136), SITE(121188)); const double t184397 = (num(t184396) - 1.0); set(t184394, NM(3136), Value(t184397), SITE(121189)); t184397; }))) {
{
(void)({ const Value t184398 = A3_81600; invoke(t184398, NM(913), SITE(121190), nullptr, uint32_t(0)); });
(void)({ const Value t184399 = get(self, NM(2576), SITE(121191)); ({ const Value t184400[] = {get(A3_81600, NM(49), SITE(121192))}; invoke(t184399, NM(496), SITE(121193), t184400, uint32_t(1)); }); });
}
}
}
(void)({ const Value t184401 = null; set(out10_81599, NM(2576), t184401, SITE(121194)); t184401; });
return undefined;
}
// MOUTH 105959
Value w13557(const Call& c) { (void)c;   Box* _Moon_81523 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_81710 = c[0]; Value t184522 = c[1]; if (t184522.undef()) t184522 = Value(24.0); Value n3_81711 = t184522; 
Value l_81712 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_81713 = 0.0;
for (; less(Value(j_81713), n3_81711, 2); (j_81713 = (j_81713 + 1.0))) {
(void)({ const Value t184524 = l_81712; ({ const Value t184525[] = {({ const Value t184526 = _Moon_81523->v; ({ const Value t184527[] = {f3_81710, Value((j_81713 / num(n3_81711)))}; invoke(t184526, NM(3140), SITE(121296), t184527, uint32_t(2)); }); })}; invoke(t184524, NM(2), SITE(121297), t184525, uint32_t(1)); }); });
} }
(void)({ const Value t184528 = l_81712; ({ const Value t184529[] = {listed({add(get(f3_81710, NM(1677), SITE(121298)), Value(1.4)), Value((-0.02))})}; invoke(t184528, NM(2), SITE(121299), t184529, uint32_t(1)); }); });
return l_81712;
}
// function 106074
Value w13591(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_81853 = c.fn->held_()[0]; const Value i_81858 = c.fn->held_()[1]; const Value lats_81844 = c.fn->held_()[2]; const Value l_81842 = c.fn->held_()[3]; const Value h4_81826 = c.fn->held_()[4]; const Value s2_81857 = c.fn->held_()[5]; const Value side7_81852 = c.fn->held_()[6]; const Value base10_81840 = c.fn->held_()[7];  Value v_81859 = c[0]; Value j_81860 = c[1]; 
Value p_81861 = element(R3_81853, i_81858); double up6_81862 = (truthy(j_81860) ? std::fabs(({ double t184933 = ({ Value t184930 = element(p_81861, ({ Value t184929 = add(j_81860, Value(1.0)); Jmin(num(t184929), (num(lengthOf(lats_81844, SITE(121453))) - 1.0)); })); (num(t184930) - num(element(p_81861, (num(j_81860) - 1.0)))); }); (t184933 / ({ Value t184932 = element(lats_81844, ({ Value t184931 = add(j_81860, Value(1.0)); Jmin(num(t184931), (num(lengthOf(lats_81844, SITE(121454))) - 1.0)); })); (num(t184932) - num(element(lats_81844, (num(j_81860) - 1.0)))); })); })) : 0.1); double i0_81863 = Jmax(0.0, (num(i_81858) - 1.0)); double i1_81864 = ({ double t184934 = (num(lengthOf(l_81842, SITE(121455))) - 1.0); Jmin(t184934, num(add(i_81858, Value(1.0)))); }); double al_81865 = ({ double t184937 = ({ Value t184935 = element(element(R3_81853, i1_81864), j_81860); (num(t184935) - num(element(element(R3_81853, i0_81863), j_81860))); }); (t184937 / Jmax(0.5, ({ Value t184936 = element(l_81842, i1_81864); (num(t184936) - num(element(l_81842, i0_81863))); }))); }); Value sh3_81866 = ({ const Value t184938[] = {Value((({ double t184943 = (((0.96 - (0.2 * up6_81862)) - ((0.16 * al_81865) * ((al_81865 > 0.0) ? (-0.5) : (-1.6)))) + (0.2 * num(({ const Value t184939[] = {get(h4_81826, NM(106), SITE(121456)), Value(72.0), Value((({ double t184940 = (num(s2_81857) / 70.0); (t184940 + ((num(side7_81852) * num(v_81859)) / 40.0)); }) + 90.0))}; call(G.noise_225, undefined, t184939, uint32_t(3)); })))); (t184943 + (0.1 * num(({ const Value t184941[] = {get(h4_81826, NM(106), SITE(121457)), Value(74.0), Value((({ double t184942 = (num(s2_81857) / 19.0); (t184942 + ((num(side7_81852) * num(v_81859)) / 13.0)); }) + 400.0))}; call(G.noise_225, undefined, t184941, uint32_t(3)); })))); }) - 0.1)), Value(0.55), Value(1.25)}; call(G.clamp4_220, undefined, t184938, uint32_t(3)); });
return ({ const Value t184944[] = {base10_81840, sh3_81866}; call(G.dim7_3381, undefined, t184944, uint32_t(2)); });
}
// function 106427
Value w13677(const Call& c) { (void)c;   const Value o_82357 = c.fn->held_()[0]; const double e_82361 = num(c.fn->held_()[1]);  Value f3_82370 = c[0]; 
return add(({ const Value t185504[] = {f3_82370}; call(o_82357, undefined, t185504, uint32_t(1)); }), Value(e_82361));
}
// hold 108484
Value w13864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_83095 = c[0]; Value t_83096 = c[1]; Value pos_83097 = c[2]; 
double w_83098 = (0.5 + (0.5 * std::sin((num(t_83096) * 5.2)))); Value g_83099 = ({ const Value t186557[] = {Value(((-num(pos_83097)) / 1.5))}; call(G.clamp12_3441, undefined, t186557, uint32_t(1)); });
return (equal(what_83095, TX(1348)) ? made(SHAPE(1989), {listed({Value(0.25), ({ const Value t186558[] = {Value((-0.13)), Value((-0.02)), Value(w_83098)}; call(G.mix8_3442, undefined, t186558, uint32_t(3)); })}), listed({({ const Value t186559[] = {Value(0.24), Value(0.13), Value(w_83098)}; call(G.mix8_3442, undefined, t186559, uint32_t(3)); }), ({ const Value t186560[] = {Value(0.12), Value(0.36), Value(w_83098)}; call(G.mix8_3442, undefined, t186560, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_83098))}) : (equal(what_83095, TX(678)) ? made(SHAPE(1989), {listed({({ const Value t186561[] = {Value(0.17), Value(0.31), g_83099}; call(G.mix8_3442, undefined, t186561, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t186562[] = {Value(0.07), Value(0.44), g_83099}; call(G.mix8_3442, undefined, t186562, uint32_t(3)); }), ({ const Value t186563[] = {Value(0.02), Value(0.1), g_83099}; call(G.mix8_3442, undefined, t186563, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_83095, TX(2447)) ? made(SHAPE(1989), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_83095, TX(662)) ? made(SHAPE(1989), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t186564[] = {Value((-0.02)), Value(0.13), Value(w_83098)}; call(G.mix8_3442, undefined, t186564, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(1989), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// data 110395
Value w13936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t187294[] = {get(self, NM(96), SITE(123209)), Value(0.0), Value((num(get(self, NM(115), SITE(123210))) * 24.0))}; construct(global(NM(1137), SITE(123211)), t187294, uint32_t(3)); });
}
// cut3 110799
Value f14001(Value q3_83751, Value r_83752, Value p_83753, double u_83742, double w0_83741, Value at14_83649, Value side7_83687, Value oy_83629) { Globals& G = *now_; 
Value h4_83754 = ({ const Value t188287[] = {get(q3_83751, NM(182), SITE(124139)), get(r_83752, NM(182), SITE(124140)), Value(u_83742)}; call(G.mix3_221, undefined, t188287, uint32_t(3)); });
return ({ Obj* t188288 = object(4); copyInto(t188288, q3_83751); t188288->put(NM(217), Value(w0_83741)); t188288->put(NM(182), h4_83754); t188288->put(NM(221), f13994(p_83753, Value((num(side7_83687) * num(add((less(side7_83687, Value(0.0), 0) ? get(p_83753, NM(1664), SITE(124141)) : get(p_83753, NM(1665), SITE(124142))), Value(w0_83741))))), h4_83754, oy_83629)); Value{t188288}; });
}
// function 110882
Value w14021(const Call& c) { (void)c;   const double s0_83739 = num(c.fn->held_()[0]); const double S03_83626 = num(c.fn->held_()[1]); const Value side7_83687 = c.fn->held_()[2]; Box* kind3_83735 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value e_83805 = c[0]; 
return listed({Value((num(add(Value(s0_83739), get(e_83805, NM(77), SITE(124189)))) - S03_83626)), Value((num(side7_83687) * num((equal(kind3_83735->v, Value(4.0)) ? ({ const Value t188315 = get(e_83805, NM(336), SITE(124190)); !t188315.none() ? t188315 : get(e_83805, NM(108), SITE(124191)); }) : get(e_83805, NM(108), SITE(124192))))))});
}
// function 110998
Value w14053(const Call& c) { (void)c;     Value i_83903 = c[0]; 
return Value(equal(get(i_83903, NM(56), SITE(124319)), TX(56)));
}
// function 111205
Value w14094(const Call& c) { (void)c;     Value g_84127 = c[0]; 
return Value(!equal(get(g_84127, NM(56), SITE(124696)), Value(2.0)));
}
// function 111532
Value w14155(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0];  Value K_84532 = c[0]; 
return (truthy(get(i_84491, NM(519), SITE(125784))) ? ({ const Value t189894 = K_84532; ({ const Value t189895[] = {get(i_84491, NM(110), SITE(125780))}; invoke(t189894, NM(1366), SITE(125781), t189895, uint32_t(1)); }); }) : ({ const Value t189896 = K_84532; ({ const Value t189897[] = {get(i_84491, NM(110), SITE(125782)), Value(function(w14156, "", 0, {}, 2))}; invoke(t189896, NM(379), SITE(125783), t189897, uint32_t(2)); }); }));
}
// sheet10 112215
Value w14231(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_85085 = c[0]; Value canvas2_85086 = c[1]; 
Value t_85087 = (less(lengthOf(l_85085, SITE(126813)), Value(1.0), 1) ? ({ const Value t190828 = l_85085; invoke(t190828, NM(242), SITE(126812), nullptr, uint32_t(0)); }) : null);
Value w_85088 = get(canvas2_85086, NM(27), SITE(126814)); Value h4_85089 = get(canvas2_85086, NM(40), SITE(126815));
if (((!truthy(t_85087) || !equal(get(t_85087, NM(3213), SITE(126816)), w_85088)) || !equal(get(t_85087, NM(3214), SITE(126817)), h4_85089))) {
{
if (truthy(t_85087)) {
(void)({ const Value t190829 = get(self, NM(312), SITE(126818)); ({ const Value t190830[] = {t_85087}; invoke(t190829, NM(928), SITE(126819), t190830, uint32_t(1)); }); });
}
(void)(t_85087 = ({ const Value t190831 = get(self, NM(312), SITE(126820)); ({ const Value t190832[] = {w_85088, h4_85089, Value(false)}; invoke(t190831, NM(1321), SITE(126821), t190832, uint32_t(3)); }); }));
(void)({ const Value t190833 = w_85088; set(t_85087, NM(3213), t190833, SITE(126822)); t190833; });
(void)({ const Value t190834 = h4_85089; set(t_85087, NM(3214), t190834, SITE(126823)); t190834; });
}
}
(void)({ const Value t190835 = l_85085; ({ const Value t190836[] = {t_85087}; invoke(t190835, NM(2), SITE(126824), t190836, uint32_t(1)); }); });
(void)({ const Value t190837 = get(self, NM(312), SITE(126825)); ({ const Value t190838[] = {t_85087, canvas2_85086, Value(0.0), Value(0.0), Value(false)}; invoke(t190837, NM(161), SITE(126826), t190838, uint32_t(5)); }); });
return get(t_85087, NM(49), SITE(126827));
}
// turnOf2 113866
Value w14302(const Call& c) { (void)c;     Value a2_85387 = c[0]; Value t191578 = c[1]; if (t191578.undef()) t191578 = Value(0.0); Value pitch_85388 = t191578; Value t191579 = c[2]; if (t191579.undef()) t191579 = Value(0.0); Value roll4_85389 = t191579; 
double ca_85390 = std::cos(num(a2_85387)); double sa_85391 = std::sin(num(a2_85387)); double cp_85392 = std::cos(num(pitch_85388)); double sp_85393 = std::sin(num(pitch_85388)); double cr_85394 = std::cos(num(roll4_85389)); double sr_85395 = std::sin(num(roll4_85389));
Value f3_85396 = listed({Value((sa_85391 * cp_85392)), Value(sp_85393), Value(((-ca_85390) * cp_85392))}); Value x02_85397 = listed({Value(ca_85390), Value(0.0), Value(sa_85391)}); Value y02_85398 = listed({Value(((-sa_85391) * sp_85393)), Value(cp_85392), Value((ca_85390 * sp_85393))}); Value x_85399 = ({ const Value t191580 = x02_85397; ({ const Value t191581[] = {Value(function(w14303, "", 2, {Value(cr_85394), y02_85398, Value(sr_85395)}, 2))}; invoke(t191580, NM(16), SITE(127460), t191581, uint32_t(1)); }); }); Value y_85400 = ({ const Value t191582 = y02_85398; ({ const Value t191583[] = {Value(function(w14304, "", 2, {Value(cr_85394), x02_85397, Value(sr_85395)}, 2))}; invoke(t191582, NM(16), SITE(127461), t191583, uint32_t(1)); }); });
return ({ const Value t191584[] = {({ Arr* t191585 = array(12); spread(t191585, x_85399); t191585->push(Value(0.0)); spread(t191585, y_85400); t191585->push(Value(0.0)); t191585->push(Value((-num(element(f3_85396, 0.0))))); t191585->push(Value((-num(element(f3_85396, 1.0))))); t191585->push(Value((-num(element(f3_85396, 2.0))))); t191585->push(Value(0.0)); t191585->push(Value(0.0)); t191585->push(Value(0.0)); t191585->push(Value(0.0)); t191585->push(Value(1.0)); Value{t191585}; })}; construct(global(NM(510), SITE(127462)), t191584, uint32_t(1)); });
}
// function 115262
Value w14412(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85714 = c.fn->held_()[0];   
for (Walk t192990(listed({Value((-72.0)), Value((-40.0)), Value(18.0), Value(52.0)})); t192990.next();) { Value x_85716 = t192990.now();
(void)({ const Value t192991 = P14_85714; ({ const Value t192992[] = {({ const Value t192993[] = {x_85716, Value(210.0), add(x_85716, Value(24.0)), Value(246.0), Value(6.0)}; call(G.bx_3625, undefined, t192993, uint32_t(5)); }), listed({Value(22.0), Value(27.0), Value(31.0)}), Value(0.8)}; invoke(t192991, NM(181), SITE(127856), t192992, uint32_t(3)); }); });
}
return undefined;
}
// back 116673
Value w14520(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85940 = c[0]; 
(void)({ const Value t194362 = P14_85940; ({ const Value t194363[] = {TX(8994), listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t194362, NM(181), SITE(128245), t194363, uint32_t(2)); }); });
for (Walk t194364(listed({Value(40.0), Value(84.0)})); t194364.next();) { Value x_85943 = t194364.now();
(void)({ const Value t194365 = P14_85940; ({ const Value t194366[] = {glue({TX(1643), x_85943, TX(8995), Value((num(x_85943) - 4.0)), TX(8996), add(x_85943, Value(5.0)), TX(8997), x_85943, TX(8998)}), Value(1.4), listed({Value(190.0), Value(176.0), Value(130.0)}), Value(0.9)}; invoke(t194365, NM(1804), SITE(128246), t194366, uint32_t(4)); }); });
}
double y02_85941 = 98.0; double y12_85942 = 254.0;
{ double i_85944 = 0.0;
for (; (i_85944 < 6.0); (i_85944 = (i_85944 + 1.0))) {
{
Value y_85945 = ({ const Value t194368[] = {Value(y02_85941), Value(y12_85942), Value((i_85944 / 6.0))}; call(G.I_3623, undefined, t194368, uint32_t(3)); }); Value d_85946 = ({ const Value t194369[] = {Value((-114.0)), add(y_85945, Value(1.5)), Value(114.0), add(y_85945, Value(24.0)), Value(1.0)}; call(G.bx_3625, undefined, t194369, uint32_t(5)); });
(void)({ const Value t194370 = P14_85940; ({ const Value t194371[] = {d_85946, (truthy(Jmod(i_85944, 2.0)) ? TX(1446) : TX(1355))}; invoke(t194370, NM(181), SITE(128247), t194371, uint32_t(2)); }); });
(void)({ const Value t194372 = P14_85940; ({ const Value t194373[] = {d_85946, y_85945, add(y_85945, Value(24.0)), listed({listed({Value(0.0), TX(1424), Value(0.32)}), listed({Value(0.3), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t194372, NM(236), SITE(128248), t194373, uint32_t(4)); }); });
}
} }
for (Walk t194374(listed({Value(0.0), Value(78.0), Value(114.0)})); t194374.next();) { Value x_85947 = t194374.now();
(void)({ const Value t194375 = P14_85940; ({ const Value t194376[] = {({ const Value t194377[] = {Value((num(x_85947) - (truthy(x_85947) ? 4.0 : 0.0))), Value(y02_85941), add(x_85947, Value(4.0)), Value(y12_85942), Value(1.0)}; call(G.bx_3625, undefined, t194377, uint32_t(5)); }), TX(2562)}; invoke(t194375, NM(96), SITE(128249), t194376, uint32_t(2)); }); });
}
for (Walk t194378(listed({Value(40.0)})); t194378.next();) { Value x_85948 = t194378.now();
{
(void)({ const Value t194379 = P14_85940; ({ const Value t194380[] = {({ const Value t194381[] = {x_85948, Value(176.0), Value(16.0)}; call(G.ov_3626, undefined, t194381, uint32_t(3)); }), TX(2562)}; invoke(t194379, NM(96), SITE(128250), t194380, uint32_t(2)); }); });
(void)({ const Value t194382 = P14_85940; ({ const Value t194383[] = {({ const Value t194384[] = {x_85948, Value(176.0), Value(10.0)}; call(G.ov_3626, undefined, t194384, uint32_t(3)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t194382, NM(96), SITE(128251), t194383, uint32_t(2)); }); });
(void)({ const Value t194385 = P14_85940; ({ const Value t194386[] = {({ const Value t194387[] = {x_85948, Value(176.0), Value(4.0)}; call(G.ov_3626, undefined, t194387, uint32_t(3)); }), TX(2562)}; invoke(t194385, NM(96), SITE(128252), t194386, uint32_t(2)); }); });
}
}
(void)f4600(P14_85940, 96.0, made(SHAPE(2063), {Value(116.0), TX(39)}));
{ double x_85949 = 12.0;
for (; (x_85949 < 110.0); (void)(x_85949 = (x_85949 + 24.0))) {
(void)({ const Value t194389 = P14_85940; ({ const Value t194390[] = {({ const Value t194391[] = {Value(x_85949), Value(91.0), Value(2.6)}; call(G.ov_3626, undefined, t194391, uint32_t(3)); }), ((Jmod(x_85949, 48.0) == 12.0) ? TX(1426) : TX(45))}; invoke(t194389, NM(96), SITE(128253), t194390, uint32_t(2)); }); });
} }
return undefined;
}
// nose 117257
Value w14572(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86074 = c[0]; 
(void)({ const Value t194992 = P14_86074; ({ const Value t194993[] = {({ const Value t194994[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3625, undefined, t194994, uint32_t(5)); }), TX(1596)}; invoke(t194992, NM(96), SITE(128440), t194993, uint32_t(2)); }); });
(void)({ const Value t194995[] = {P14_86074, Value(60.0), Value(60.0)}; call(G.drawbar_3721, undefined, t194995, uint32_t(3)); });
return undefined;
}
// lid 117368
Value w14578(const Call& c) { (void)c;     Value P14_86088 = c[0]; 
(void)({ const Value t195126 = P14_86088; ({ const Value t195127[] = {TX(9037), TX(2562), Value(0.92)}; invoke(t195126, NM(181), SITE(128485), t195127, uint32_t(3)); }); });
(void)({ const Value t195128 = P14_86088; ({ const Value t195129[] = {TX(9038), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.85)}; invoke(t195128, NM(181), SITE(128486), t195129, uint32_t(3)); }); });
return undefined;
}
// lid2 117562
Value w14593(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86140 = c[0]; Value y_86141 = c[1]; Value col_86142 = c[2]; Value front6_86143 = c[3]; Value t195362 = c[4]; if (t195362.undef()) t195362 = TX(2510); Value stripe_86144 = t195362; Value t195363 = c[5]; if (t195363.undef()) t195363 = Value(12.6); Value r_86145 = t195363; 
(void)({ const Value t195364 = P14_86140; ({ const Value t195365[] = {({ const Value t195366[] = {Value((-7.0)), Value((num(y_86141) - 18.0)), Value(7.0), Value((num(y_86141) - 6.0)), Value(3.0)}; call(G.bx_3625, undefined, t195366, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t195364, NM(181), SITE(128562), t195365, uint32_t(2)); }); });
Value d_86146 = ({ const Value t195367[] = {listed({Value(((-num(r_86145)) * 0.78)), Value((num(y_86141) - (num(r_86145) * 1.12))), Value(5.0)}), listed({Value((num(r_86145) * 0.78)), Value((num(y_86141) - (num(r_86145) * 1.12))), Value(5.0)}), listed({r_86145, Value((num(y_86141) - 1.0)), Value(9.0)}), listed({Value((num(r_86145) * 0.86)), add(y_86141, Value((num(r_86145) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_86141, Value((num(r_86145) * 1.36))), Value(14.0)}), listed({Value(((-num(r_86145)) * 0.86)), add(y_86141, Value((num(r_86145) * 0.9))), Value(10.0)}), listed({Value((-num(r_86145))), Value((num(y_86141) - 1.0)), Value(9.0)})}; call(G.pp_3624, undefined, t195367, uint32_t(7)); });
(void)({ const Value t195368 = P14_86140; ({ const Value t195369[] = {d_86146, col_86142}; invoke(t195368, NM(181), SITE(128563), t195369, uint32_t(2)); }); });
if (!truthy(front6_86143)) {
{
(void)({ const Value t195370 = P14_86140; ({ const Value t195371[] = {({ const Value t195372[] = {Value((-1.8)), Value((num(y_86141) - num(r_86145))), Value(1.8), add(y_86141, Value((num(r_86145) * 1.1))), Value(1.0)}; call(G.bx_3625, undefined, t195372, uint32_t(5)); }), stripe_86144, Value(0.8)}; invoke(t195370, NM(181), SITE(128564), t195371, uint32_t(3)); }); });
(void)({ const Value t195373 = P14_86140; ({ const Value t195374[] = {({ const Value t195375[] = {Value(((-num(r_86145)) * 0.7)), Value((num(y_86141) - (num(r_86145) * 1.05))), Value((num(r_86145) * 0.7)), Value((num(y_86141) - (num(r_86145) * 0.72))), Value(2.0)}; call(G.bx_3625, undefined, t195375, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t195373, NM(181), SITE(128565), t195374, uint32_t(3)); }); });
}
}
(void)({ const Value t195376 = P14_86140; ({ const Value t195377[] = {d_86146, Value((num(y_86141) - (num(r_86145) * 1.2))), add(y_86141, Value((num(r_86145) * 1.2))), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.4)})})}; invoke(t195376, NM(236), SITE(128566), t195377, uint32_t(4)); }); });
if (truthy(front6_86143)) {
{
Value v_86147 = ({ const Value t195378[] = {Value((num(y_86141) - 4.6)), Value((num(r_86145) * 0.82)), add(y_86141, Value(5.0)), Value((num(r_86145) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_3627, undefined, t195378, uint32_t(7)); });
(void)({ const Value t195379 = P14_86140; ({ const Value t195380[] = {v_86147, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t195379, NM(181), SITE(128567), t195380, uint32_t(2)); }); });
(void)({ const Value t195381 = P14_86140; ({ const Value t195382[] = {v_86147, Value((num(y_86141) - 5.0)), add(y_86141, Value(6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.6), G.SKY3_3635, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t195381, NM(236), SITE(128568), t195382, uint32_t(4)); }); });
(void)({ const Value t195383 = P14_86140; ({ const Value t195384[] = {v_86147, Value(0.6), TX(1424), Value(0.8)}; invoke(t195383, NM(183), SITE(128569), t195384, uint32_t(4)); }); });
for (Walk t195385(listed({Value(0.0)})); t195385.next();) { Value x_86148 = t195385.now();
(void)({ const Value t195386 = P14_86140; ({ const Value t195387[] = {({ const Value t195388[] = {Value((-4.0)), Value((num(y_86141) - (num(r_86145) * 0.92))), Value(4.0), Value((num(y_86141) - (num(r_86145) * 0.78))), Value(0.6)}; call(G.bx_3625, undefined, t195388, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t195386, NM(181), SITE(128570), t195387, uint32_t(3)); }); });
}
}
}
(void)({ const Value t195389 = P14_86140; ({ const Value t195390[] = {d_86146, Value(0.5), TX(1424), Value(0.6)}; invoke(t195389, NM(183), SITE(128571), t195390, uint32_t(4)); }); });
return undefined;
}
// function 118915
Value w14698(const Call& c) { Globals& G = *now_; (void)c;   const Value t_86390 = c.fn->held_()[0];   
Value shut3_86391 = ({ const Value t196958 = regex(TX(9151), ""); ({ const Value t196959[] = {t_86390}; invoke(t196958, NM(210), SITE(129079), t196959, uint32_t(1)); }); });
return f4619(({ const Value t196960[] = {({ const Value t196961 = t_86390; ({ const Value t196962[] = {regex(TX(9151), ""), TX(2)}; invoke(t196961, NM(1536), SITE(129080), t196962, uint32_t(2)); }); })}; call(G.pts2_3753, undefined, t196960, uint32_t(1)); }), shut3_86391);
}
// draw 124518
Value w14933(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87761 = c[0]; 
Value o_87762 = ({ const Value t207962[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t207962, uint32_t(3)); });
(void)({ const Value t207963 = P14_87761; ({ const Value t207964[] = {o_87762, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t207963, NM(183), SITE(132915), t207964, uint32_t(4)); }); });
(void)({ const Value t207965 = P14_87761; ({ const Value t207966[] = {({ const Value t207967[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3832, undefined, t207967, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t207965, NM(183), SITE(132916), t207966, uint32_t(4)); }); });
Value H6_87763 = TX(11323);
(void)({ const Value t207968 = P14_87761; ({ const Value t207969[] = {H6_87763, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t207968, NM(181), SITE(132917), t207969, uint32_t(2)); }); });
(void)({ const Value t207970 = P14_87761; ({ const Value t207971[] = {H6_87763, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t207970, NM(236), SITE(132918), t207971, uint32_t(4)); }); });
(void)({ const Value t207972 = P14_87761; ({ const Value t207973[] = {H6_87763, Value(0.4), TX(1424), Value(0.7)}; invoke(t207972, NM(183), SITE(132919), t207973, uint32_t(4)); }); });
(void)({ const Value t207974 = P14_87761; ({ const Value t207975[] = {TX(11324), TX(1424), Value(0.8)}; invoke(t207974, NM(181), SITE(132920), t207975, uint32_t(3)); }); });
(void)({ const Value t207976 = P14_87761; ({ const Value t207977[] = {TX(11325), Value(0.4), TX(1424), Value(0.6)}; invoke(t207976, NM(1804), SITE(132921), t207977, uint32_t(4)); }); });
(void)({ const Value t207978 = P14_87761; ({ const Value t207979[] = {({ const Value t207980[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3832, undefined, t207980, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t207978, NM(181), SITE(132922), t207979, uint32_t(2)); }); });
(void)({ const Value t207981 = P14_87761; ({ const Value t207982[] = {({ const Value t207983[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_3832, undefined, t207983, uint32_t(3)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t207981, NM(183), SITE(132923), t207982, uint32_t(4)); }); });
return undefined;
}
// q2 128447
Value f15095(Value a2_88848, Value s2_88845) { 
return ({ const Value t214777 = ({ const Value t214775 = a2_88848; ({ const Value t214776[] = {Value(function(w15096, "", 1, {s2_88845}, 2))}; invoke(t214775, NM(16), SITE(135586), t214776, uint32_t(1)); }); }); ({ const Value t214778[] = {TX(197)}; invoke(t214777, NM(17), SITE(135587), t214778, uint32_t(1)); }); });
}
// draw 130582
Value w15199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89470 = c[0]; Value L3_89471 = c[1]; Value X_89472 = c[2]; 
(void)({ const Value t218847 = P14_89470; ({ const Value t218848[] = {glue({TX(13361), ({ const Value t218849[] = {Value((num(L3_89471) - 4.0))}; call(G.N5_3949, undefined, t218849, uint32_t(1)); })}), Value(1.4), TX(1424), Value(0.7)}; invoke(t218847, NM(183), SITE(136970), t218848, uint32_t(4)); }); });
Value q2_89473 = ({ const Value t218850[] = {Value((num(L3_89471) * 0.5))}; call(X_89472, undefined, t218850, uint32_t(1)); });
(void)({ const Value t218851[] = {P14_89470, glue({TX(1643), ({ const Value t218852[] = {Value((num(q2_89473) * 0.62))}; call(G.N5_3949, undefined, t218852, uint32_t(1)); }), TX(8818), ({ const Value t218853[] = {Value((num(q2_89473) * 0.62))}; call(G.N5_3949, undefined, t218853, uint32_t(1)); }), TX(1), ({ const Value t218854[] = {Value((num(L3_89471) - 8.0))}; call(G.N5_3949, undefined, t218854, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_3955, undefined, t218851, uint32_t(4)); });
(void)({ const Value t218855[] = {P14_89470, glue({TX(1643), ({ const Value t218856[] = {Value((num(q2_89473) * 0.12))}; call(G.N5_3949, undefined, t218856, uint32_t(1)); }), TX(13303), ({ const Value t218857[] = {Value((num(q2_89473) * 0.12))}; call(G.N5_3949, undefined, t218857, uint32_t(1)); }), TX(1), ({ const Value t218858[] = {Value((num(L3_89471) - 10.0))}; call(G.N5_3949, undefined, t218858, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_3955, undefined, t218855, uint32_t(4)); });
(void)({ const Value t218859[] = {P14_89470, Value((num(q2_89473) * 0.62)), Value((num(q2_89473) * 0.62)), Value(0.0), add(L3_89471, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_3950, undefined, t218859, uint32_t(7)); });
(void)({ const Value t218860 = P14_89470; ({ const Value t218861[] = {glue({TX(1643), ({ const Value t218862[] = {Value(((-num(({ const Value t218863[] = {L3_89471}; call(X_89472, undefined, t218863, uint32_t(1)); }))) - 9.0))}; call(G.N5_3949, undefined, t218862, uint32_t(1)); }), TX(1), ({ const Value t218864[] = {Value((num(L3_89471) - 24.0))}; call(G.N5_3949, undefined, t218864, uint32_t(1)); }), TX(2502), ({ const Value t218865[] = {add(({ const Value t218866[] = {L3_89471}; call(X_89472, undefined, t218866, uint32_t(1)); }), Value(9.0))}; call(G.N5_3949, undefined, t218865, uint32_t(1)); }), TX(1), ({ const Value t218867[] = {Value((num(L3_89471) - 24.0))}; call(G.N5_3949, undefined, t218867, uint32_t(1)); }), TX(2502), ({ const Value t218868[] = {add(({ const Value t218869[] = {L3_89471}; call(X_89472, undefined, t218869, uint32_t(1)); }), Value(9.0))}; call(G.N5_3949, undefined, t218868, uint32_t(1)); }), TX(1), ({ const Value t218870[] = {add(L3_89471, Value(6.0))}; call(G.N5_3949, undefined, t218870, uint32_t(1)); }), TX(2502), ({ const Value t218871[] = {Value(((-num(({ const Value t218872[] = {L3_89471}; call(X_89472, undefined, t218872, uint32_t(1)); }))) - 9.0))}; call(G.N5_3949, undefined, t218871, uint32_t(1)); }), TX(1), ({ const Value t218873[] = {add(L3_89471, Value(6.0))}; call(G.N5_3949, undefined, t218873, uint32_t(1)); }), TX(2503)}), TX(1423), Value(0.9)}; invoke(t218860, NM(181), SITE(136971), t218861, uint32_t(3)); }); });
(void)({ const Value t218874 = P14_89470; ({ const Value t218875[] = {glue({TX(1643), ({ const Value t218876[] = {Value(((-num(({ const Value t218877[] = {L3_89471}; call(X_89472, undefined, t218877, uint32_t(1)); }))) - 9.0))}; call(G.N5_3949, undefined, t218876, uint32_t(1)); }), TX(1), ({ const Value t218878[] = {Value((num(L3_89471) - 24.6))}; call(G.N5_3949, undefined, t218878, uint32_t(1)); }), TX(2502), ({ const Value t218879[] = {add(({ const Value t218880[] = {L3_89471}; call(X_89472, undefined, t218880, uint32_t(1)); }), Value(9.0))}; call(G.N5_3949, undefined, t218879, uint32_t(1)); }), TX(1), ({ const Value t218881[] = {Value((num(L3_89471) - 24.6))}; call(G.N5_3949, undefined, t218881, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.7)}; invoke(t218874, NM(183), SITE(136972), t218875, uint32_t(4)); }); });
for (Walk t218882(listed({Value(0.12), Value(0.88)})); t218882.next();) { Value y_89474 = t218882.now();
{ double i_89475 = 0.0;
for (; (i_89475 < 5.0); (i_89475 = (i_89475 + 1.0))) {
(void)({ const Value t218884 = P14_89470; ({ const Value t218885[] = {({ const Value t218886[] = {Value(((num(q2_89473) * (0.2 + (i_89475 * 0.16))) - 0.8)), Value(((num(L3_89471) * num(y_89474)) - 0.8)), Value(((num(q2_89473) * (0.2 + (i_89475 * 0.16))) + 0.8)), Value(((num(L3_89471) * num(y_89474)) + 0.8)), Value(0.79)}; call(G.box8_3959, undefined, t218886, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t218884, NM(96), SITE(136973), t218885, uint32_t(3)); }); });
} }
}
return undefined;
}
// outOf 131185
Value w15306(const Call& c) { Globals& G = *now_; (void)c;     Value place9_89967 = c[0]; Value tail3_89968 = c[1]; 
return (truthy(element(G.OUT2_1580, place9_89967)) ? Value(function(w15307, "", 1, {place9_89967, tail3_89968}, 2)) : null);
}
// function 131449
Value w15331(const Call& c) { (void)c;     Value o_90045 = c[0]; 
return made(SHAPE(2122), {get(get(o_90045, NM(110), SITE(137518)), NM(77), SITE(137519)), get(o_90045, NM(221), SITE(137520))});
}
// levelName 131845
Value w15366(const Call& c) { Globals& G = *now_; (void)c;     Value level2_90142 = c[0]; Value r_90143 = c[1]; 
return ({ Value t220427 = get(element(G.LEVELS3_4006, level2_90142), NM(64), SITE(137911)); add(t220427, (truthy(lengthOf(({ const Value t220426[] = {level2_90142, r_90143}; call(G.changed_4007, undefined, t220426, uint32_t(2)); }), SITE(137912))) ? TX(13396) : TX(2))); });
}
// glow 133316
Value w15507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91047 = c[0]; Value K_91048 = c[1]; Value L3_91049 = c[2]; Value time_91050 = c[3]; 
Value e_91051 = get(A3_91047, NM(805), SITE(139897)); double far7_91052 = Jmax(30.0, num(get(get(K_91048, NM(120), SITE(139898)), NM(184), SITE(139899)))); Value dark5_91053 = get(L3_91049, NM(203), SITE(139900)); double seen2_91054 = Jmax(num(dark5_91053), (0.8 * num(({ const Value t222676[] = {({ const Value t222677 = get(K_91048, NM(1371), SITE(139901)); truthy(t222677) ? t222677 : Value(0.0); })}; call(G.clamp4_220, undefined, t222676, uint32_t(1)); }))));
for (Walk t222678((truthy(({ const Value t222680 = get(self, NM(846), SITE(139905)); !truthy(t222680) ? t222680 : get(A3_91047, NM(3312), SITE(139906)); })) ? ({ Arr* t222679 = array(2); spread(t222679, get(self, NM(183), SITE(139902))); t222679->push(get(self, NM(846), SITE(139903))); Value{t222679}; }) : get(self, NM(183), SITE(139904)))); t222678.next();) { Value q2_91055 = t222678.now();
{
const Value t222681 = q2_91055; needObject(t222681); Value p_91056 = get(t222681, NM(221), SITE(139907)); Value o_91057 = get(t222681, NM(112), SITE(139908)); Value M7_91058 = ({ const Value t222682[] = {get(q2_91055, NM(95), SITE(139909)), get(q2_91055, NM(169), SITE(139910)), get(q2_91055, NM(544), SITE(139911))}; call(G.turnOf2_3621, undefined, t222682, uint32_t(3)); }); Value P14_91059 = Value(function(w15508, "P14", 3, {q2_91055, M7_91058}, 2)); double dist_91060 = ({ double t222685 = ({ Value t222683 = get(q2_91055, NM(7), SITE(139912)); (num(t222683) - num(element(e_91051, 0.0))); }); Jhypot(t222685, ({ Value t222684 = get(q2_91055, NM(108), SITE(139913)); (num(t222684) - num(element(e_91051, 2.0))); })); }); double air_91061 = std::exp((((-1.2) * dist_91060) / far7_91052)); double away3_91062 = ({ double t222690 = ({ double t222687 = ({ Value t222686 = element(e_91051, 0.0); (num(t222686) - num(get(q2_91055, NM(7), SITE(139914)))); }); (t222687 * num(element(M7_91058, 8.0))); }); (t222690 + ({ double t222689 = ({ Value t222688 = element(e_91051, 2.0); (num(t222688) - num(get(q2_91055, NM(108), SITE(139915)))); }); (t222689 * num(element(M7_91058, 10.0))); })); }); double see3_91063 = (away3_91062 / Jmax(1.0, dist_91060)); Value lit6_91064 = ({ const Value t222691 = get(q2_91055, NM(247), SITE(139916)); truthy(t222691) ? t222691 : Value(0.0); }); double grow3_91065 = (1.0 + (dist_91060 * 0.006)); double vo_91066 = (truthy(o_91057) ? ({ Value t222693 = ({ const Value t222692 = get(o_91057, NM(167), SITE(139917)); truthy(t222692) ? t222692 : Value(0.0); }); (num(t222693) * num(get(A3_91047, NM(382), SITE(139918)))); }) : 0.0); Value run9_91067 = (truthy(({ const Value t222697 = get(A3_91047, NM(824), SITE(139922)); !truthy(t222697) ? t222697 : o_91057; })) ? listed({({ Value t222694 = element(get(A3_91047, NM(824), SITE(139919)), 0.0); add(t222694, Value((num(element(M7_91058, 8.0)) * vo_91066))); }), ({ Value t222695 = element(get(A3_91047, NM(824), SITE(139920)), 1.0); add(t222695, Value((num(element(M7_91058, 9.0)) * vo_91066))); }), ({ Value t222696 = element(get(A3_91047, NM(824), SITE(139921)), 2.0); add(t222696, Value((num(element(M7_91058, 10.0)) * vo_91066))); })}) : null); bool last4_91068 = (!truthy(o_91057) || ({ Value t222705 = get(q2_91055, NM(115), SITE(139923)); equal(t222705, Value((num(({ const Value t222704 = ({ Value t222699; t222699 = ({ const Value t222703 = ({ const Value t222702 = ({ const Value t222700 = get(get(A3_91047, NM(1667), SITE(139924)), NM(1391), SITE(139925)); ({ const Value t222701[] = {element(get(o_91057, NM(3304), SITE(139926)), 0.0)}; invoke(t222700, NM(176), SITE(139927), t222701, uint32_t(1)); }); }); if (t222702.none()) goto L222698; get(t222702, NM(531), SITE(139928)); }); if (t222703.none()) goto L222698; lengthOf(t222703, SITE(139929)); }); L222698: t222699; }); truthy(t222704) ? t222704 : Value(1.0); })) - 1.0))); }));
if (((see3_91063 > 0.05) && last4_91068)) {
{
bool br_91072 = (truthy(o_91057) ? less(get(o_91057, NM(535), SITE(139930)), Value(0.3), 1) : less(get(q2_91055, NM(535), SITE(139931)), Value(0.05), 1));
for (Walk t222706(get(p_91056, NM(555), SITE(139932))); t222706.next();) { Value l_91073 = t222706.now();
{
Value two7_91074 = get(l_91073, NM(56), SITE(139933));
if ((((equal(two7_91074, TX(1857)) || equal(two7_91074, TX(2524))) || equal(two7_91074, TX(180))) || equal(two7_91074, TX(1491)))) {
continue;
}
double a2_91075 = ((((br_91072 && !equal(two7_91074, TX(160))) ? 0.85 : (((less(lit6_91064, Value(0.1), 1) && !equal(two7_91074, TX(4892))) && !equal(two7_91074, TX(1421))) ? 0.3 : 0.0)) * (0.25 + (0.75 * seen2_91054))) * air_91061);
if ((a2_91075 > 0.02)) {
{
bool mid5_91076 = equal(two7_91074, TX(1421)); Value r_91077 = (mid5_91076 ? Value(0.06) : ({ const Value t222707[] = {get(l_91073, NM(126), SITE(139934)), Value(0.05), Value(0.22)}; call(G.clamp4_220, undefined, t222707, uint32_t(3)); }));
(void)({ const Value t222708 = self; ({ const Value t222709[] = {A3_91047, P14_91059, l_91073, add(get(l_91073, NM(108), SITE(139935)), Value(0.04)), Value(((num(r_91077) * (br_91072 ? 3.4 : 2.4)) * grow3_91065)), G.RED17_4060, Value((mid5_91076 ? (a2_91075 * 0.7) : a2_91075)), run9_91067}; invoke(t222708, NM(2522), SITE(139936), t222709, uint32_t(8)); }); });
if ((br_91072 && !mid5_91076)) {
(void)({ const Value t222710 = self; ({ const Value t222711[] = {A3_91047, P14_91059, l_91073, add(get(l_91073, NM(108), SITE(139937)), Value(0.05)), Value(((num(r_91077) * 1.7) * grow3_91065)), G.HOT2_4059, Value(a2_91075)}; invoke(t222710, NM(2522), SITE(139938), t222711, uint32_t(7)); }); });
}
}
}
}
}
}
}
if (truthy(({ const bool t222712 = (((see3_91063 > 0.05) && last4_91068) && (dist_91060 < 160.0)); !t222712 ? Value(t222712) : (truthy(o_91057) ? Value(less(get(o_91057, NM(1167), SITE(139939)), Value((-0.05)), 0)) : get(q2_91055, NM(533), SITE(139940))); }))) {
{
for (Walk t222713(get(p_91056, NM(555), SITE(139941))); t222713.next();) { Value l_91078 = t222713.now();
if (equal(get(l_91078, NM(56), SITE(139942)), TX(2524))) {
{
(void)({ const Value t222714 = self; ({ const Value t222715[] = {A3_91047, P14_91059, l_91078, add(get(l_91078, NM(108), SITE(139943)), Value(0.05)), Value(((Jmax(0.05, num(get(l_91078, NM(126), SITE(139944)))) * 2.6) * grow3_91065)), G.WHITE29_4063, Value(((0.55 + (0.35 * num(dark5_91053))) * air_91061))}; invoke(t222714, NM(2522), SITE(139945), t222715, uint32_t(7)); }); });
(void)({ const Value t222716 = self; ({ const Value t222717[] = {A3_91047, P14_91059, l_91078, add(get(l_91078, NM(108), SITE(139946)), Value(0.06)), Value(((Jmax(0.04, num(get(l_91078, NM(126), SITE(139947)))) * 1.2) * grow3_91065)), G.WHITE29_4063, Value((0.95 * air_91061))}; invoke(t222716, NM(2522), SITE(139948), t222717, uint32_t(7)); }); });
}
}
}
if ((less(dark5_91053, Value(0.1), 1) && (dist_91060 < 60.0))) {
(void)({ const Value t222718 = A3_91047; ({ const Value t222719[] = {f15508(Value(0.0), Value(0.04), Value(((num(get(p_91056, NM(58), SITE(139949))) / 2.0) + 1.0)), q2_91055, M7_91058), Value(1.8), G.WHITE29_4063, Value((0.16 * num(dark5_91053))), Value(true)}; invoke(t222718, NM(826), SITE(139950), t222719, uint32_t(5)); }); });
}
}
}
if ((((last4_91068 && (see3_91063 > 0.0)) && less(dark5_91053, Value(0.1), 1)) && (dist_91060 < 60.0))) {
{
bool br_91079 = (truthy(o_91057) ? less(get(o_91057, NM(535), SITE(139951)), Value(0.3), 1) : less(get(q2_91055, NM(535), SITE(139952)), Value(0.05), 1)); double a2_91080 = ((br_91079 ? 0.13 : (less(lit6_91064, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark5_91053));
if ((a2_91080 > 0.02)) {
(void)({ const Value t222720 = A3_91047; ({ const Value t222721[] = {f15508(Value(0.0), Value(0.04), Value(((num(get(p_91056, NM(58), SITE(139953))) / 2.0) + 0.5)), q2_91055, M7_91058), Value(1.5), G.RED17_4060, Value(a2_91080), Value(true)}; invoke(t222720, NM(826), SITE(139954), t222721, uint32_t(5)); }); });
}
}
}
if (((see3_91063 < (-0.05)) && (!truthy(o_91057) || equal(get(q2_91055, NM(115), SITE(139955)), Value(0.0))))) {
{
Value fl_91081 = ({ const Value t222725 = ({ Value t222723; t222723 = ({ const Value t222724 = o_91057; if (t222724.none()) goto L222722; get(t222724, NM(574), SITE(139956)); }); L222722: t222723; }); !truthy(t222725) ? t222725 : Value((Jmod((num(time_91050) * 5.0), 1.0) < 0.5)); }); double a2_91082 = (({ double t222726 = (num(lit6_91064) * (0.18 + (0.82 * num(dark5_91053)))); Jmax(t222726, (truthy(fl_91081) ? 1.0 : 0.0)); }) * air_91061);
if ((a2_91082 > 0.02)) {
{
for (Walk t222727(get(p_91056, NM(359), SITE(139957))); t222727.next();) { Value l_91083 = t222727.now();
if ((equal(get(l_91083, NM(56), SITE(139958)), TX(180)) || equal(get(l_91083, NM(56), SITE(139959)), TX(1491)))) {
(void)({ const Value t222728 = self; ({ const Value t222729[] = {A3_91047, P14_91059, l_91083, Value((num(get(l_91083, NM(108), SITE(139960))) - 0.04)), Value((({ Value t222731 = ({ const Value t222730[] = {get(l_91083, NM(126), SITE(139961)), Value(0.06), Value(0.2)}; call(G.clamp4_220, undefined, t222730, uint32_t(3)); }); (num(t222731) * (truthy(fl_91081) ? 7.0 : 4.2)); }) * grow3_91065)), G.WARM23_4058, Value((0.9 * a2_91082)), run9_91067}; invoke(t222728, NM(2522), SITE(139962), t222729, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t222736 = ({ const Value t222733 = o_91057; !truthy(t222733) ? t222733 : ({ const Value t222732 = get(o_91057, NM(572), SITE(139963)); truthy(t222732) ? t222732 : get(o_91057, NM(379), SITE(139964)); }); }); !truthy(t222736) ? t222736 : ({ const Value t222735 = get(o_91057, NM(572), SITE(139965)); truthy(t222735) ? t222735 : Value((Jmod(num(add(time_91050, Value((num(({ const Value t222734 = get(o_91057, NM(49), SITE(139966)); truthy(t222734) ? t222734 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_91084 = (truthy(get(o_91057, NM(572), SITE(139968))) ? 0.0 : (less(get(o_91057, NM(379), SITE(139967)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back5_91085 = (see3_91063 > 0.0);
if ((back5_91085 ? last4_91068 : equal(get(q2_91055, NM(115), SITE(139969)), Value(0.0)))) {
for (Walk t222737((truthy(right_91084) ? listed({Value(right_91084)}) : listed({Value((-1.0)), Value(1.0)}))); t222737.next();) { Value x_91086 = t222737.now();
{
double z_91087 = (back5_91085 ? ((num(get(p_91056, NM(58), SITE(139970))) / 2.0) + 0.03) : (((-num(get(p_91056, NM(58), SITE(139971)))) / 2.0) - 0.03));
(void)({ const Value t222738 = A3_91047; ({ const Value t222739[] = {({ double t222741 = ((num(x_91086) * num(get(p_91056, NM(4), SITE(139972)))) * 0.4); f15508(Value(t222741), ({ const Value t222740[] = {Value((num(get(p_91056, NM(182), SITE(139973))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp4_220, undefined, t222740, uint32_t(3)); }), Value(z_91087), q2_91055, M7_91058); }), Value((0.17 * grow3_91065)), G.AMBER4_4061, Value((0.9 * air_91061))}; invoke(t222738, NM(826), SITE(139974), t222739, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t222745 = ({ Value t222743; t222743 = ({ const Value t222744 = o_91057; if (t222744.none()) goto L222742; get(t222744, NM(578), SITE(139975)); }); L222742: t222743; }); !truthy(t222745) ? t222745 : Value(equal(get(q2_91055, NM(115), SITE(139976)), Value(0.0))); }))) {
{
Value b_91088 = ({ const Value t222746 = get(p_91056, NM(576), SITE(139977)); truthy(t222746) ? t222746 : listed({Value(20.0), Value(55.0), Value(((num(get(p_91056, NM(182), SITE(139978))) * 100.0) + 4.0)), Value(((num(get(p_91056, NM(182), SITE(139979))) * 100.0) + 14.0))}); }); double n3_91089 = ((Jmod((num(time_91050) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_91090 = (equal(get(o_91057, NM(72), SITE(139980)), TX(45)) || (equal(get(o_91057, NM(72), SITE(139981)), TX(295)) && (n3_91089 > 0.0)));
(void)({ const Value t222747 = A3_91047; ({ const Value t222748[] = {({ double t222751 = ((n3_91089 * num(({ Value t222749 = element(b_91088, 0.0); add(t222749, element(b_91088, 1.0)); }))) / 200.0); f15508(Value(t222751), Value((num(({ Value t222750 = element(b_91088, 2.0); add(t222750, element(b_91088, 3.0)); })) / 200.0)), Value(0.0), q2_91055, M7_91058); }), Value(((0.4 + (0.5 * num(dark5_91053))) * grow3_91065)), (red_91090 ? G.RED17_4060 : G.BLUE2_4062), Value((0.95 * air_91061))}; invoke(t222747, NM(826), SITE(139982), t222748, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix3_221; undefined; });
(void)({ G.ease_223; undefined; });
return undefined;
}
// function 134964
Value w15677(const Call& c) { (void)c;     const Value t225234 = listOf(c[0]); Value u_92043 = element(t225234, 0.0); Value v_92044 = element(t225234, 1.0); Value c2_92045 = element(t225234, 2.0); 
return listed({Value((num(u_92043) - 4.6)), v_92044, c2_92045});
}
// function 134982
Value w15686(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_92083 = c.fn->held_()[0];  Value p_92086 = c[0]; Value i_92087 = c[1]; 
return listed({Value(({ Value t225319 = element(p_92086, 0.0); (num(t225319) * num(get(self, NM(77), SITE(142043)))); })), element(p_92086, 1.0), Value((equal(i_92087, Value(0.0)) || equal(i_92087, Value((num(lengthOf(b_92083, SITE(142044))) - 1.0)))))});
}
// function 135768
Value w15737(const Call& c) { (void)c;   const double m3_92279 = num(c.fn->held_()[0]);  const Value t226320 = listOf(c[0]); Value u_92282 = element(t226320, 0.0); Value v_92283 = element(t226320, 1.0); Value c2_92284 = element(t226320, 2.0); 
return listed({add(u_92282, Value(m3_92279)), v_92283, c2_92284});
}
// function 137097
Value w15849(const Call& c) { (void)c;     Value v_92741 = c[0]; 
return Value((num(v_92741) * 0.4));
}
// constructor 138351
Value w15945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)superCall(self, c.fn, nullptr, uint32_t(0), fresh);
(void)({ const double t228830 = 2.0; set(self, NM(422), Value(t228830), SITE(144201)); t228830; });
(void)({ const Value t228831 = Value(object()); set(self, NM(1271), t228831, SITE(144202)); t228831; });
(void)({ const Value t228832 = Value(array()); set(self, NM(129), t228832, SITE(144203)); t228832; });
(void)({ const Value t228833 = made(SHAPE(2193), {Value(1.0), Value(0.0), Value(0.36), Value(0.0), Value(0.0)}); set(self, NM(1343), t228833, SITE(144204)); t228833; });
(void)({ const Value t228834 = Value(object()); set(self, NM(2305), t228834, SITE(144205)); t228834; });
(void)({ const Value t228836 = ({ const Value t228835[] = {Value(6.0)}; construct(global(NM(510), SITE(144206)), t228835, uint32_t(1)); }); set(self, NM(3156), t228836, SITE(144207)); t228836; });
(void)({ const Value t228837 = listed({Value(0.0), Value(0.0)}); set(self, NM(599), t228837, SITE(144208)); t228837; });
(void)({ const Value t228838 = construct(G.Heat_4197, nullptr, uint32_t(0)); set(self, NM(2318), t228838, SITE(144209)); t228838; });
(void)({ const Value t228839 = made(SHAPE(2194), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(true)}); set(self, NM(2409), t228839, SITE(144210)); t228839; });
(void)({ const Value t228840 = null; set(self, NM(3158), t228840, SITE(144211)); t228840; });
(void)({ const double t228841 = 0.0; set(self, NM(532), Value(t228841), SITE(144212)); t228841; });
(void)({ const double t228842 = 0.0; set(self, NM(167), Value(t228842), SITE(144213)); t228842; });
(void)({ const double t228843 = 0.0; set(self, NM(123), Value(t228843), SITE(144214)); t228843; });
(void)({ const double t228844 = (-0.5); set(self, NM(273), Value(t228844), SITE(144215)); t228844; });
(void)({ const Value t228845 = Value(object()); set(self, NM(939), t228845, SITE(144216)); t228845; });
(void)({ const Value t228846 = null; set(self, NM(3416), t228846, SITE(144217)); t228846; });
(void)({ const double t228847 = 0.0; set(self, NM(3417), Value(t228847), SITE(144218)); t228847; });
(void)({ const Value t228848 = self; invoke(t228848, NM(3080), SITE(144219), nullptr, uint32_t(0)); });
return self;
}
// X 141014
double f16128(double v_94485, Value box10_94478, Value m3_94481, Value k_94480) { 
return ({ double t232955 = (num(get(box10_94478, NM(4), SITE(147841))) / 2.0); (t232955 + ((v_94485 - num(m3_94481)) * num(k_94480))); });
}
// function 141933
Value w16229(const Call& c) { (void)c;   const Value id_94901 = c.fn->held_()[0];  Value p_94903 = c[0]; 
return Value(!equal(get(p_94903, NM(49), SITE(149293)), id_94901));
}
// function 143283
Value w16361(const Call& c) { (void)c;     Value a2_95277 = c[0]; Value b_95278 = c[1]; 
return add(a2_95277, b_95278);
}
// function 143833
Value w16578(const Call& c) { Globals& G = *now_; (void)c;     Value e_95608 = c[0]; 
return Value(({ Value t237794 = ({ const Value t237791[] = {e_95608, TX(14001), TX(14004), TX(2022)}; call(G.at12_4388, undefined, t237791, uint32_t(4)); }); (num(t237794) * num(({ Value t237793 = ({ Value t237792 = get(e_95608, NM(326), SITE(151999)); add(t237792, Value((0.5 * num(get(e_95608, NM(3662), SITE(152000)))))); }); add(t237793, Value((0.5 * num(get(e_95608, NM(3661), SITE(152001)))))); }))); }));
}
// function 143956
Value w16642(const Call& c) { (void)c;     Value e_95680 = c[0]; 
return Value(({ double t238052 = ({ Value t238049 = ({ const Value t238043 = e_95680; ({ const Value t238044[] = {TX(1854), TX(1799), TX(52), TX(14000)}; invoke(t238043, NM(53), SITE(152124), t238044, uint32_t(4)); }); }); (num(t238049) * ({ double t238048 = ({ double t238046 = ({ double t238045 = (num(get(e_95680, NM(3662), SITE(152125))) * 2.6); (t238045 + (num(get(e_95680, NM(3661), SITE(152126))) * 2.2)); }); (t238046 + (0.25 * num(get(e_95680, NM(263), SITE(152127))))); }); (t238048 + ({ double t238047 = (truthy(get(e_95680, NM(1328), SITE(152128))) ? 0.9 : 0.0); (t238047 * num(get(e_95680, NM(263), SITE(152129)))); })); })); }); (t238052 * num(({ const Value t238050 = e_95680; ({ const Value t238051[] = {Value(60.0), Value(200.0)}; invoke(t238050, NM(395), SITE(152130), t238051, uint32_t(2)); }); }))); }));
}
// function 143963
Value w16649(const Call& c) { (void)c;     Value e_95687 = c[0]; 
return Value(({ double t238113 = ({ double t238112 = ({ double t238109 = (num(({ const Value t238105 = e_95687; ({ const Value t238106[] = {TX(205), TX(1799), TX(14004), TX(52), TX(1854)}; invoke(t238105, NM(53), SITE(152153), t238106, uint32_t(5)); }); })) * 0.35); (t238109 + (0.9 * num(({ const Value t238107 = e_95687; ({ const Value t238108[] = {Value(300.0), Value(60.0), Value(25.0)}; invoke(t238107, NM(395), SITE(152154), t238108, uint32_t(3)); }); })))); }); (t238112 * num(({ const Value t238110 = e_95687; ({ const Value t238111[] = {Value((-4.0)), Value(1.0)}; invoke(t238110, NM(377), SITE(152155), t238111, uint32_t(2)); }); }))); }); (t238113 * double(less(get(e_95687, NM(182), SITE(152156)), Value(1700.0), 0))); }));
}
// function 143982
Value w16668(const Call& c) { (void)c;     Value e_95706 = c[0]; 
return Value(({ double t238259 = ({ double t238258 = ({ double t238255 = ({ bool t238252 = less(get(e_95706, NM(182), SITE(152231)), Value(1200.0), 1); (double(t238252) * num(get(e_95706, NM(847), SITE(152232)))); }); (t238255 * num(({ const Value t238253 = e_95706; ({ const Value t238254[] = {Value(355.0), Value(125.0), Value(20.0)}; invoke(t238253, NM(395), SITE(152233), t238254, uint32_t(3)); }); }))); }); (t238258 * num(({ const Value t238256 = e_95706; ({ const Value t238257[] = {Value(5.0), Value(25.0)}; invoke(t238256, NM(377), SITE(152234), t238257, uint32_t(2)); }); }))); }); (t238259 * (less(get(e_95706, NM(104), SITE(152235)), Value((-3.0)), 1) ? 0.5 : 0.12)); }));
}
// function 143989
Value w16674(const Call& c) { (void)c;     Value e_95712 = c[0]; 
return Value(({ double t238306 = ({ double t238305 = ({ double t238302 = ({ Value t238301 = ({ const Value t238297 = e_95712; ({ const Value t238298[] = {TX(14007), TX(191)}; invoke(t238297, NM(53), SITE(152260), t238298, uint32_t(2)); }); }); (num(t238301) * num(({ const Value t238299 = e_95712; ({ const Value t238300[] = {Value(0.0), Value(5.0)}; invoke(t238299, NM(377), SITE(152261), t238300, uint32_t(2)); }); }))); }); (t238302 * (equal(get(e_95712, NM(376), SITE(152262)), TX(7904)) ? 1.5 : 0.5)); }); (t238305 * num(add(Value(0.5), ({ const Value t238303 = e_95712; ({ const Value t238304[] = {Value(50.0), Value(210.0)}; invoke(t238303, NM(395), SITE(152263), t238304, uint32_t(2)); }); })))); }); (t238306 * (truthy(get(e_95712, NM(3092), SITE(152264))) ? 0.5 : 1.0)); }));
}
// function 143990
Value w16675(const Call& c) { (void)c;     Value e_95713 = c[0]; 
return Value(({ double t238313 = ({ double t238312 = ({ Value t238309 = ({ const Value t238307 = e_95713; ({ const Value t238308[] = {TX(14007), TX(191)}; invoke(t238307, NM(53), SITE(152265), t238308, uint32_t(2)); }); }); (num(t238309) * (equal(get(e_95713, NM(376), SITE(152266)), TX(14015)) ? 0.4 : 1.0)); }); (t238312 * num(({ const Value t238310 = e_95713; ({ const Value t238311[] = {Value((-2.0)), Value(3.0)}; invoke(t238310, NM(377), SITE(152267), t238311, uint32_t(2)); }); }))); }); (t238313 * (truthy(get(e_95713, NM(3092), SITE(152268))) ? 0.4 : 1.2)); }));
}
// list 147876
Value w17214(const Call& c) { (void)c;   const Value w_97540 = c.fn->held_()[0];  Value p_97547 = c[0]; Value q2_97548 = c[1]; Value kind3_97549 = c[2]; 
return (truthy(({ const Value t244880 = kind3_97549; !truthy(t244880) ? t244880 : Value(!equal(kind3_97549, TX(172))); })) ? Value(array()) : ({ const Value t244878 = w_97540; ({ const Value t244879[] = {p_97547, q2_97548, TX(172)}; invoke(t244878, NM(74), SITE(157892), t244879, uint32_t(3)); }); }));
}
// function 148233
Value w17265(const Call& c) { (void)c;      
return Value(0.0);
}
// storeys 148310
Value w17273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value PX_97940 = c[0]; Value PY_97941 = c[1]; Value m3_97942 = c[2]; Value foot8_97943 = c[3]; 
const Value t245670 = get(self, NM(988), SITE(158568)); needObject(t245670); Value c2_97944 = get(t245670, NM(128), SITE(158569)); Value box10_97945 = get(t245670, NM(82), SITE(158570)); Value right_97946 = get(t245670, NM(300), SITE(158571)); Value L3_97947 = get(t245670, NM(171), SITE(158572)); Value s2_97948 = get(t245670, NM(77), SITE(158573)); Value H6_97949 = get(get(G.SITES_3319, NM(2093), SITE(158574)), NM(249), SITE(158575)); Value top2_97950 = ({ const Value t245671[] = {H6_97949, Value(0.0)}; call(PY_97941, undefined, t245671, uint32_t(2)); }); double up6_97951 = (3.3 * num(m3_97942)); double slab2_97952 = (0.42 * num(m3_97942)); double D9_97953 = (26.0 * num(m3_97942)); Value x02_97954 = ({ const Value t245672[] = {Value(((std::floor((num(s2_97948) / 8.0)) * 8.0) - 80.0)), Value(6.0)}; call(PX_97940, undefined, t245672, uint32_t(2)); }); double P82_97955 = ({ Value t245675 = ({ const Value t245673[] = {Value(8.0), Value(6.0)}; call(PX_97940, undefined, t245673, uint32_t(2)); }); (num(t245675) - num(({ const Value t245674[] = {Value(0.0), Value(6.0)}; call(PX_97940, undefined, t245674, uint32_t(2)); }))); });
{ double i_97956 = 0.0; Value y_97957 = top2_97950;
for (; (({ Value t245677 = y_97957; less(t245677, Value((num(get(box10_97945, NM(8), SITE(158576))) - up6_97951)), 1); }) && (i_97956 < 9.0)); (i_97956 = (i_97956 + 1.0)), (void)(y_97957 = Value((num(y_97957) - up6_97951)))) {
{
double k_97958 = Jpow(0.62, (i_97956 + 1.0));
(void)({ const Value t245682 = ({ const Value t245678[] = {({ const Value t245679[] = {get(L3_97947, NM(13), SITE(158577)), ({ const Value t245680 = L3_97947; ({ const Value t245681[] = {listed({Value(96.0), Value(99.0), Value(97.0)})}; invoke(t245680, NM(267), SITE(158578), t245681, uint32_t(1)); }); }), Value(k_97958)}; call(G.mixc2_1626, undefined, t245679, uint32_t(3)); })}; call(G.css2_1625, undefined, t245678, uint32_t(1)); }); set(c2_97944, NM(25), t245682, SITE(158579)); t245682; });
(void)({ const Value t245683 = c2_97944; ({ const Value t245684[] = {get(box10_97945, NM(7), SITE(158580)), Value((num(y_97957) - up6_97951)), get(box10_97945, NM(4), SITE(158581)), Value(((up6_97951 - slab2_97952) + 1.0))}; invoke(t245683, NM(44), SITE(158582), t245684, uint32_t(4)); }); });
Value lamp8_97959 = ({ const Value t245685[] = {listed({Value(222.0), Value(234.0), Value(226.0)}), Value(((0.75 * k_97958) + 0.12))}; call(G.css2_1625, undefined, t245685, uint32_t(2)); }); Value far7_97960 = ({ const Value t245686[] = {({ const Value t245687[] = {get(L3_97947, NM(13), SITE(158583)), ({ const Value t245688 = L3_97947; ({ const Value t245689[] = {listed({Value(112.0), Value(116.0), Value(114.0)})}; invoke(t245688, NM(267), SITE(158584), t245689, uint32_t(1)); }); }), Value(k_97958)}; call(G.mixc2_1626, undefined, t245687, uint32_t(3)); })}; call(G.css2_1625, undefined, t245686, uint32_t(1)); }); Value car3_97961 = ({ const Value t245690[] = {({ const Value t245691[] = {get(L3_97947, NM(13), SITE(158585)), ({ const Value t245692 = L3_97947; ({ const Value t245693[] = {listed({Value(72.0), Value(80.0), Value(86.0)})}; invoke(t245692, NM(267), SITE(158586), t245693, uint32_t(1)); }); }), Value(k_97958)}; call(G.mixc2_1626, undefined, t245691, uint32_t(3)); })}; call(G.css2_1625, undefined, t245690, uint32_t(1)); });
(void)({ D9_97953; undefined; });
{ double n3_97962 = 0.0;
for (; (n3_97962 < 24.0); (n3_97962 = (n3_97962 + 1.0))) {
{
Value x_97963 = add(x02_97954, Value((n3_97962 * P82_97955))); double id_97964 = ({ double t245695 = (std::floor((num(s2_97948) / 8.0)) - 10.0); (t245695 + n3_97962); });
if ((less(x_97963, add(right_97946, Value(P82_97955)), 1) || less(x_97963, Value((num(get(box10_97945, NM(7), SITE(158587))) - P82_97955)), 0))) {
continue;
}
(void)({ const Value t245696 = far7_97960; set(c2_97944, NM(25), t245696, SITE(158588)); t245696; });
(void)({ const Value t245697 = c2_97944; ({ const Value t245698[] = {x_97963, Value((num(y_97957) - up6_97951)), Value((0.5 * num(m3_97942))), Value((up6_97951 - slab2_97952))}; invoke(t245697, NM(44), SITE(158589), t245698, uint32_t(4)); }); });
if (less(({ const Value t245699[] = {Value(83.0), Value(i_97956), Value(id_97964)}; call(G.hash_224, undefined, t245699, uint32_t(3)); }), Value(0.75), 0)) {
{
(void)({ const Value t245700 = lamp8_97959; set(c2_97944, NM(25), t245700, SITE(158590)); t245700; });
(void)({ const Value t245701 = c2_97944; ({ const Value t245702[] = {Value(({ Value t245703 = add(x_97963, Value((P82_97955 * 0.5))); (num(t245703) - (1.1 * num(m3_97942))); })), Value(({ double t245704 = (num(y_97957) - up6_97951); (t245704 + (0.16 * num(m3_97942))); })), Value((2.2 * num(m3_97942))), Value(Jmax(1.0, (0.09 * num(m3_97942))))}; invoke(t245701, NM(44), SITE(158591), t245702, uint32_t(4)); }); });
}
}
(void)({ const Value t245705 = car3_97961; set(c2_97944, NM(25), t245705, SITE(158592)); t245705; });
{ double e_97965 = 0.0;
for (; (e_97965 < 3.0); (e_97965 = (e_97965 + 1.0))) {
if (less(({ const Value t245707[] = {Value(84.0), Value(i_97956), Value(id_97964), Value(e_97965)}; call(G.hash_224, undefined, t245707, uint32_t(4)); }), Value(0.42), 0)) {
{
Value q2_97966 = add(x_97963, Value((({ double t245708 = (((0.9 + (e_97965 * 2.05)) * num(m3_97942)) * P82_97955); (t245708 / (8.0 * num(m3_97942))); }) * 1.02))); double w_97967 = (((1.5 * P82_97955) / 8.0) / 1.0); double g_97968 = (num(y_97957) - slab2_97952);
(void)({ const Value t245709 = c2_97944; invoke(t245709, NM(159), SITE(158593), nullptr, uint32_t(0)); });
(void)({ const Value t245710 = c2_97944; ({ const Value t245711[] = {q2_97966, Value((g_97968 - (0.1 * num(m3_97942))))}; invoke(t245710, NM(166), SITE(158594), t245711, uint32_t(2)); }); });
(void)({ const Value t245712 = c2_97944; ({ const Value t245713[] = {q2_97966, Value((g_97968 - (0.72 * num(m3_97942))))}; invoke(t245712, NM(165), SITE(158595), t245713, uint32_t(2)); }); });
(void)({ const Value t245714 = c2_97944; ({ const Value t245715[] = {add(q2_97966, Value((w_97967 * 0.14))), Value((g_97968 - (0.8 * num(m3_97942))))}; invoke(t245714, NM(165), SITE(158596), t245715, uint32_t(2)); }); });
(void)({ const Value t245716 = c2_97944; ({ const Value t245717[] = {add(q2_97966, Value((w_97967 * 0.24))), Value((g_97968 - (1.36 * num(m3_97942))))}; invoke(t245716, NM(165), SITE(158597), t245717, uint32_t(2)); }); });
(void)({ const Value t245718 = c2_97944; ({ const Value t245719[] = {add(q2_97966, Value((w_97967 * 0.76))), Value((g_97968 - (1.36 * num(m3_97942))))}; invoke(t245718, NM(165), SITE(158598), t245719, uint32_t(2)); }); });
(void)({ const Value t245720 = c2_97944; ({ const Value t245721[] = {add(q2_97966, Value((w_97967 * 0.86))), Value((g_97968 - (0.8 * num(m3_97942))))}; invoke(t245720, NM(165), SITE(158599), t245721, uint32_t(2)); }); });
(void)({ const Value t245722 = c2_97944; ({ const Value t245723[] = {add(q2_97966, Value(w_97967)), Value((g_97968 - (0.72 * num(m3_97942))))}; invoke(t245722, NM(165), SITE(158600), t245723, uint32_t(2)); }); });
(void)({ const Value t245724 = c2_97944; ({ const Value t245725[] = {add(q2_97966, Value(w_97967)), Value((g_97968 - (0.1 * num(m3_97942))))}; invoke(t245724, NM(165), SITE(158601), t245725, uint32_t(2)); }); });
(void)({ const Value t245726 = c2_97944; invoke(t245726, NM(161), SITE(158602), nullptr, uint32_t(0)); });
}
}
} }
}
} }
(void)({ const Value t245732 = ({ const Value t245727[] = {({ const Value t245728 = L3_97947; ({ const Value t245729[] = {({ const Value t245730 = listed({Value(128.0), Value(131.0), Value(128.0)}); ({ const Value t245731[] = {Value(function(w17274, "", 1, {Value(k_97958)}, 2))}; invoke(t245730, NM(16), SITE(158603), t245731, uint32_t(1)); }); })}; invoke(t245728, NM(267), SITE(158604), t245729, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t245727, uint32_t(1)); }); set(c2_97944, NM(25), t245732, SITE(158605)); t245732; });
(void)({ const Value t245733 = c2_97944; ({ const Value t245734[] = {get(box10_97945, NM(7), SITE(158606)), Value((num(y_97957) - slab2_97952)), get(box10_97945, NM(4), SITE(158607)), Value(slab2_97952)}; invoke(t245733, NM(44), SITE(158608), t245734, uint32_t(4)); }); });
(void)({ const Value t245740 = ({ const Value t245735[] = {({ const Value t245736 = L3_97947; ({ const Value t245737[] = {({ const Value t245738 = listed({Value(92.0), Value(95.0), Value(93.0)}); ({ const Value t245739[] = {Value(function(w17275, "", 1, {Value(k_97958)}, 2))}; invoke(t245738, NM(16), SITE(158609), t245739, uint32_t(1)); }); })}; invoke(t245736, NM(267), SITE(158610), t245737, uint32_t(1)); }); })}; call(G.css2_1625, undefined, t245735, uint32_t(1)); }); set(c2_97944, NM(25), t245740, SITE(158611)); t245740; });
(void)({ const Value t245741 = c2_97944; ({ const Value t245742[] = {get(box10_97945, NM(7), SITE(158612)), Value((num(y_97957) - (slab2_97952 * 0.16))), get(box10_97945, NM(4), SITE(158613)), Value((slab2_97952 * 0.16))}; invoke(t245741, NM(44), SITE(158614), t245742, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 149392
Value w17370(const Call& c) { (void)c;   const Value w_98431 = c.fn->held_()[0];  Value d_98432 = c[0]; 
return ({ const Value t247137 = w_98431; ({ const Value t247138[] = {d_98432}; invoke(t247137, NM(1218), SITE(160056), t247138, uint32_t(1)); }); });
}
// function 149478
Value w17380(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_98449 = c[0]; 
return ({ const Value t247203 = ({ const Value t247200 = m3_98449; invoke(t247200, NM(3519), SITE(160143), nullptr, uint32_t(0)); }); !truthy(t247203) ? t247203 : ({ const Value t247201 = m3_98449; ({ const Value t247202[] = {Value(!!truthy(get(get(self, NM(179), SITE(160144)), NM(1700), SITE(160145))))}; invoke(t247201, NM(508), SITE(160146), t247202, uint32_t(1)); }); }); });
}
// m3 149802
Value f17415(Value q2_98583) { Globals& G = *now_; 
return (less(get(G.U_21, NM(135), SITE(160926)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_98583)) * 3.2808)))), TX(1840)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_98583))))), TX(1759)));
}
// reset 150235
Value w17464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t248462 = null; set(self, NM(553), t248462, SITE(161685)); t248462; });
(void)({ const double t248463 = 0.0; set(self, NM(924), Value(t248463), SITE(161686)); t248463; });
(void)({ const double t248464 = 0.0; set(self, NM(167), Value(t248464), SITE(161687)); t248464; });
(void)({ const double t248465 = 0.0; set(self, NM(122), Value(t248465), SITE(161688)); t248465; });
(void)({ const Value t248466 = null; set(self, NM(2563), t248466, SITE(161689)); t248466; });
return undefined;
}
// lines 151572
Value w17581(const Call& c) { (void)c;      
return listed({listed({TX(1392), TX(14495)}), listed({TX(2), TX(14496)}), listed({TX(3166), TX(14497), TX(14498)}), listed({TX(1392), TX(2207)}), listed({TX(2451), TX(14499), TX(14500)}), listed({TX(3166), TX(14501), TX(14498)}), listed({TX(2), TX(14502)}), listed({TX(3166), TX(14503), TX(6407)}), listed({TX(3166), TX(14504), TX(6407)}), listed({TX(2451), TX(14505), TX(14362)}), listed({TX(3166), TX(14506), TX(14507)}), listed({TX(3166), TX(14508), TX(14509)})});
}
// lines 151747
Value w17633(const Call& c) { Globals& G = *now_; (void)c;     Value x_99122 = c[0]; 
return ({ Arr* t249210 = array(13); t249210->push(listed({TX(2), TX(14727)})); t249210->push(listed({TX(14359), TX(14728), TX(13736)})); t249210->push(listed({TX(1392), TX(14729)})); t249210->push(listed({TX(2452), TX(14730), TX(14731)})); spread(t249210, (truthy(({ const Value t249211[] = {x_99122}; call(G.told2_4574, undefined, t249211, uint32_t(1)); })) ? listed({listed({TX(2452), TX(14732), TX(180)})}) : (equal(get(get(x_99122, NM(181), SITE(162356)), NM(1981), SITE(162357)), TX(2958)) ? listed({listed({TX(2452), TX(14733), TX(180)})}) : (truthy(get(get(x_99122, NM(181), SITE(162354)), NM(1981), SITE(162355))) ? listed({listed({TX(2452), TX(14734), TX(180)})}) : Value(array()))))); t249210->push(listed({TX(14359), TX(14735), TX(4532)})); spread(t249210, (truthy(get(get(x_99122, NM(181), SITE(162358)), NM(3862), SITE(162359))) ? listed({listed({TX(2), TX(14736)}), listed({TX(2452), TX(14737), TX(14738)}), listed({TX(2), TX(14739)}), listed({TX(2452), TX(14740), TX(14741)})}) : listed({listed({TX(1392), TX(14742)}), listed({TX(2), TX(14743)}), listed({TX(2452), TX(14744), TX(14741)}), listed({TX(2452), TX(14745), TX(14741)}), listed({TX(2452), TX(14746), TX(6407)}), listed({TX(2452), TX(14747), TX(6407)})}))); t249210->push(listed({TX(1392), TX(14748)})); t249210->push(listed({TX(2452), TX(14749), TX(180)})); t249210->push(listed({TX(2452), TX(14750), TX(180)})); t249210->push(listed({TX(1392), TX(14751)})); t249210->push(listed({TX(2), TX(14752)})); t249210->push(listed({TX(2452), TX(14753), TX(180)})); Value{t249210}; });
}
// log 151806
Value w17651(const Call& c) { (void)c;     Value x_99136 = c[0]; Value k_99137 = c[1]; 
return glue({TX(14810), (equal(k_99137, TX(2452)) ? TX(14811) : TX(14812))});
}
// act 152044
Value w17722(const Call& c) { (void)c;     Value x_99200 = c[0]; Value k_99201 = c[1]; Value D9_99202 = c[2]; 
(void)({ const Value t249271 = TX(2963); set(get(get(x_99200, NM(77), SITE(162441)), NM(1983), SITE(162442)), NM(75), t249271, SITE(162443)); t249271; });
(void)({ const double t249272 = 1.0; set(get(x_99200, NM(181), SITE(162444)), NM(2001), Value(t249272), SITE(162445)); t249272; });
(void)({ const Value t249273 = D9_99202; ({ const Value t249274[] = {get(x_99200, NM(77), SITE(162446))}; invoke(t249273, NM(2503), SITE(162447), t249274, uint32_t(1)); }); });
return undefined;
}
// function 152303
Value w17793(const Call& c) { Globals& G = *now_; (void)c;     Value x_99271 = c[0]; 
return ({ const Value t249330[] = {x_99271}; call(G.told2_4574, undefined, t249330, uint32_t(1)); });
}
// sellsFor 153333
Value w17985(const Call& c) { Globals& G = *now_; (void)c;     Value i_99600 = c[0]; Value l_99601 = c[1]; 
Value c2_99602 = element(G.CARS4_4610, i_99600); Value b_99603 = ({ const Value t249884[] = {i_99600}; call(G.bodyOf_87, undefined, t249884, uint32_t(1)); });
return ({ const bool t249888 = !truthy(element(l_99601, 2.0)); t249888 ? Value(t249888) : ({ const Value t249885 = l_99601; const Value t249886 = element(t249885, Value(2.0)); ({ const Value t249887[] = {made(SHAPE(2465), {b_99603, get(c2_99602, NM(56), SITE(162984)), get(c2_99602, NM(395), SITE(162985)), Value(less(get(c2_99602, NM(1917), SITE(162986)), Value(0.0), 1))})}; call(t249886, t249885, t249887, uint32_t(1)); }); }); });
}
// text 153511
Value w18039(const Call& c) { (void)c;      
return TX(15404);
}
// title 153516
Value w18057(const Call& c) { (void)c;      
return TX(15414);
}
// ok 153517
Value w18059(const Call& c) { (void)c;     Value s2_99670 = c[0]; 
return ({ const bool t249999 = (!truthy(get(get(s2_99670, NM(1925), SITE(163087)), NM(2076), SITE(163088))) && !truthy(get(get(s2_99670, NM(1925), SITE(163089)), NM(977), SITE(163090)))); !t249999 ? Value(t249999) : lengthOf(get(s2_99670, NM(1391), SITE(163091)), SITE(163092)); });
}
// ask 154317
Value w18168(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99939 = c[0]; Value k_99940 = c[1]; Value what_99941 = c[2]; 
(void)({ const Value t251094[] = {s2_99939}; call(G.free2_4787, undefined, t251094, uint32_t(1)); });
Value g_99942 = ({ Value t251095 = get(s2_99939, NM(1934), SITE(163895)); element(t251095, num(k_99940)); });
(void)({ const Value t251096[] = {g_99942, TX(15603)}; call(G.need2_4786, undefined, t251096, uint32_t(2)); });
Value r_99943 = ({ Value t251097 = G.RIVALS_4663; element(t251097, get(g_99942, NM(1756), SITE(163896))); }); Value m3_99944 = ({ Value t251098 = get(s2_99939, NM(1950), SITE(163897)); element(t251098, get(g_99942, NM(1756), SITE(163898))); });
(void)({ const Value t251099[] = {Value(less(get(g_99942, NM(1963), SITE(163899)), Value(2.0), 0)), TX(15604)}; call(G.need2_4786, undefined, t251099, uint32_t(2)); });
({ const Value t251100 = g_99942; const Value t251102 = get(t251100, NM(1963), SITE(163900)); const double t251103 = (num(t251102) + 1.0); set(t251100, NM(1963), Value(t251103), SITE(163901)); t251103; });
if (equal(what_99941, TX(2750))) {
{
if (truthy(({ const Value t251104[] = {s2_99939, Value((less(get(m3_99944, NM(2041), SITE(163902)), Value(3.0), 3) ? 0.7 : 0.5))}; call(G.hit_4606, undefined, t251104, uint32_t(2)); }))) {
(void)({ const Value t251106 = ({ const Value t251105[] = {add(get(g_99942, NM(932), SITE(163903)), Value(0.1))}; call(G.r2_4596, undefined, t251105, uint32_t(1)); }); set(g_99942, NM(932), t251106, SITE(163904)); t251106; });
} else {
if (truthy(({ const Value t251107[] = {s2_99939, Value(0.4)}; call(G.hit_4606, undefined, t251107, uint32_t(2)); }))) {
{
(void)({ const Value t251108 = get(s2_99939, NM(1934), SITE(163905)); ({ const Value t251109[] = {Value(num(k_99940)), Value(1.0)}; invoke(t251108, NM(318), SITE(163906), t251109, uint32_t(2)); }); });
(void)({ const Value t251110[] = {s2_99939, ({ const Value t251111[] = {s2_99939, TX(15605), listed({glue({TX(15606), get(r_99943, NM(115), SITE(163907)), TX(15607), ({ const Value t251112[] = {({ const Value t251113[] = {r_99943}; call(G.he_4671, undefined, t251113, uint32_t(1)); })}; call(G.cap3_4673, undefined, t251112, uint32_t(1)); }), TX(15608), ({ const Value t251114[] = {r_99943}; call(G.he_4671, undefined, t251114, uint32_t(1)); }), TX(15609)}), glue({TX(15606), get(r_99943, NM(115), SITE(163908)), TX(15607), ({ const Value t251115[] = {({ const Value t251116[] = {r_99943}; call(G.he_4671, undefined, t251116, uint32_t(1)); })}; call(G.cap3_4673, undefined, t251115, uint32_t(1)); }), TX(15610), ({ const Value t251117[] = {r_99943}; call(G.he_4671, undefined, t251117, uint32_t(1)); }), TX(15611)}), glue({get(r_99943, NM(115), SITE(163909)), TX(15612)}), glue({TX(15613), get(r_99943, NM(115), SITE(163910)), TX(15614)}), glue({get(r_99943, NM(115), SITE(163911)), TX(15615)}), glue({TX(15616), get(r_99943, NM(115), SITE(163912)), TX(15617), ({ const Value t251118[] = {r_99943}; call(G.he_4671, undefined, t251118, uint32_t(1)); }), TX(15618)}), glue({get(r_99943, NM(115), SITE(163913)), TX(15619)})})}; call(G.say2_4608, undefined, t251111, uint32_t(3)); })}; call(G.note_4676, undefined, t251110, uint32_t(2)); });
}
} else {
(void)({ const Value t251119 = TX(15620); set(g_99942, NM(1186), t251119, SITE(163914)); t251119; });
}
}
}
} else {
{
(void)({ const Value t251120[] = {Value(({ double t251121 = (num(get(g_99942, NM(2066), SITE(163915))) * 2.0); less(Value(t251121), get(m3_99944, NM(2018), SITE(163916)), 2); })), TX(15621)}; call(G.need2_4786, undefined, t251120, uint32_t(2)); });
if (truthy(({ const Value t251122[] = {s2_99939, Value((less(get(m3_99944, NM(2041), SITE(163917)), Value(2.0), 3) ? 0.75 : 0.5))}; call(G.hit_4606, undefined, t251122, uint32_t(2)); }))) {
{
(void)({ const Value t251123 = g_99942; const Value t251125 = get(t251123, NM(2066), SITE(163918)); const double t251126 = (num(t251125) * 2.0); set(t251123, NM(2066), Value(t251126), SITE(163919)); t251126; });
}
} else {
(void)({ const Value t251127 = TX(15622); set(g_99942, NM(1186), t251127, SITE(163920)); t251127; });
}
}
}
return undefined;
}
// function 154449
Value w18194(const Call& c) { (void)c;     Value x_100000 = c[0]; 
return element(x_100000, 1.0);
}
// isThere 154596
Value w18216(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100037 = c[0]; Value q2_100038 = c[1]; Value car3_100039 = c[2]; 
return Value((((!!truthy(get(q2_100038, NM(1447), SITE(164115))) && ({ Value t251351 = ({ Value t251348; t251348 = ({ const Value t251349 = get(get(s2_100037, NM(1925), SITE(164116)), NM(2074), SITE(164117)); if (t251349.none()) goto L251347; get(t251349, NM(4), SITE(164118)); }); L251347: t251348; }); equal(t251351, ({ const Value t251350[] = {s2_100037}; call(G.stamp2_4713, undefined, t251350, uint32_t(1)); })); })) && ({ Value t251352 = get(get(get(s2_100037, NM(1925), SITE(164119)), NM(2074), SITE(164120)), NM(78), SITE(164121)); equal(t251352, get(q2_100038, NM(1447), SITE(164122))); })) && ({ Value t251353 = get(get(get(s2_100037, NM(1925), SITE(164123)), NM(2074), SITE(164124)), NM(930), SITE(164125)); equal(t251353, get(car3_100039, NM(49), SITE(164126))); })));
}
// function 155490
Value w18242(const Call& c) { (void)c;     Value x_100102 = c[0]; 
return get(x_100102, NM(2058), SITE(164217));
}
// function 155750
Value w18374(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100362 = c[0]; Value b_100363 = c[1]; 
return Value(({ Value t252680 = get(element(G.CARS4_4610, a2_100362), NM(2015), SITE(165466)); (num(t252680) - num(get(element(G.CARS4_4610, b_100363), NM(2015), SITE(165467)))); }));
}
// function 155757
Value w18380(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100367 = c.fn->held_()[0];  Value x_100376 = c[0]; 
return made(SHAPE(2542), {TX(2525), get(get(x_100376, NM(930), SITE(165570)), NM(110), SITE(165571)), ({ const Value t252759[] = {get(x_100376, NM(930), SITE(165572))}; call(G.coatOf_4689, undefined, t252759, uint32_t(1)); }), ({ const Value t252760[] = {get(get(x_100376, NM(930), SITE(165573)), NM(110), SITE(165574))}; call(G.carName_4616, undefined, t252760, uint32_t(1)); }), glue({({ const Value t252761[] = {get(x_100376, NM(517), SITE(165575))}; call(G.money_4599, undefined, t252761, uint32_t(1)); }), TX(2680), get(({ Value t252762 = G.CARS4_4610; element(t252762, get(get(x_100376, NM(930), SITE(165576)), NM(110), SITE(165577))); }), NM(395), SITE(165578)), TX(2762), (({ Value t252763 = get(x_100376, NM(517), SITE(165580)); less(t252763, get(s2_100367, NM(885), SITE(165581)), 1); }) ? TX(16049) : get(x_100376, NM(100), SITE(165579)))}), listed({({ const Value t252764[] = {({ const Value t252765[] = {get(get(x_100376, NM(930), SITE(165582)), NM(110), SITE(165583))}; call(G.carName_4616, undefined, t252765, uint32_t(1)); }), listed({TX(3634), get(x_100376, NM(49), SITE(165584))})}; call(G.go_4857, undefined, t252764, uint32_t(2)); })})});
}
// function 156739
Value w18505(const Call& c) { (void)c;   const Value c2_100648 = c.fn->held_()[0];  Value p_100649 = c[0]; 
return ({ const Value t253566 = p_100649; ({ const Value t253567[] = {Value(0.19), Value(0.19), Value(function(w18506, "", 1, {c2_100648}, 2))}; invoke(t253566, NM(431), SITE(166555), t253567, uint32_t(3)); }); });
}
// function 156802
Value w18529(const Call& c) { (void)c;     Value c2_100694 = c[0]; 
double u_100695 = Jmod(num(get(c2_100694, NM(122), SITE(166678))), 3.4); Value a2_100696 = add(element(get(get(c2_100694, NM(633), SITE(166679)), NM(374), SITE(166680)), 0.0), Value((3.3 * 0.28))); Value k_100697 = get(get(c2_100694, NM(2205), SITE(166681)), NM(135), SITE(166682));
if (!truthy(({ Value t253662; t253662 = ({ const Value t253663 = get(get(c2_100694, NM(77), SITE(166683)), NM(930), SITE(166684)); if (t253663.none()) goto L253661; get(t253663, NM(3918), SITE(166685)); }); L253661: t253662; }))) {
(void)({ const Value t253664 = get(c2_100694, NM(221), SITE(166686)); ({ const Value t253665[] = {({ const Value t253666 = c2_100694; ({ const Value t253667[] = {a2_100696}; invoke(t253666, NM(83), SITE(166687), t253667, uint32_t(1)); }); }), get(get(c2_100694, NM(2205), SITE(166688)), NM(8), SITE(166689)), Value(function(w18530, "", 1, {Value(u_100695)}, 2))}; invoke(t253664, NM(53), SITE(166690), t253665, uint32_t(3)); }); });
}
return undefined;
}
// constructor 157101
Value w18560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t254044[] = {null}; superCall(self, c.fn, t254044, uint32_t(1), fresh); });
(void)({ const double t254045 = 1.0; set(get(self, NM(1658), SITE(167005)), NM(2470), Value(t254045), SITE(167006)); t254045; });
return self;
}
// function 157255
Value w18581(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100860 = c.fn->held_()[0]; const double dir_100868 = num(c.fn->held_()[1]);  Value p_100870 = c[0]; 
return ({ const Value t254140[] = {p_100870, made(SHAPE(2570), {get(c2_100860, NM(122), SITE(167141)), Value(dir_100868)})}; call(G.robot_1547, undefined, t254140, uint32_t(2)); });
}
// star2 157695
Value w18666(const Call& c) { Globals& G = *now_; (void)c;     Value p_101001 = c[0]; Value t254434 = c[1]; if (t254434.undef()) t254434 = Value(0.0); Value a2_101002 = t254434; 
double R3_101003 = 0.55;
(void)({ const Value t254435 = p_101001; ({ const Value t254436[] = {Value(0.0), Value(0.0), Value(0.3), TX(218)}; invoke(t254435, NM(112), SITE(167349), t254436, uint32_t(4)); }); });
{ double n3_101004 = 0.0;
for (; (n3_101004 < 9.0); (n3_101004 = (n3_101004 + 1.0))) {
(void)({ const Value t254438 = p_101001; ({ const Value t254439[] = {Value(0.0), Value(0.0), Value(function(w18667, "", 1, {Value(R3_101003)}, 2)), add(Value((({ double t254440 = n3_101004; (t254440 * num(G.TAU71_4940)); }) / 9.0)), a2_101002)}; invoke(t254438, NM(431), SITE(167350), t254439, uint32_t(4)); }); });
} }
(void)({ const Value t254441 = p_101001; ({ const Value t254442[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t254443 = p_101001; ({ const Value t254444[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(6981)}), listed({Value(0.5), TX(6089)}), listed({Value(1.0), TX(1642)})}; invoke(t254443, NM(236), SITE(167351), t254444, uint32_t(7)); }); })}; invoke(t254441, NM(112), SITE(167352), t254442, uint32_t(4)); }); });
{ double n3_101008 = 0.0;
for (; (n3_101008 < 9.0); (n3_101008 = (n3_101008 + 1.0))) {
(void)({ const Value t254446 = p_101001; ({ const Value t254447[] = {Value((std::cos((({ double t254448 = n3_101008; (t254448 * num(G.TAU71_4940)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t254449 = n3_101008; (t254449 * num(G.TAU71_4940)); }) / 9.0)) * 0.16)), Value(0.011), TX(6986), Value(0.0)}; invoke(t254446, NM(112), SITE(167353), t254447, uint32_t(5)); }); });
} }
(void)({ const Value t254450 = p_101001; ({ const Value t254451[] = {Value(0.0), Value(0.0), Value(0.09), TX(1626)}; invoke(t254450, NM(112), SITE(167354), t254451, uint32_t(4)); }); });
(void)({ const Value t254452 = p_101001; ({ const Value t254453[] = {Value(0.0), Value(0.0), Value(0.035), TX(6977)}; invoke(t254452, NM(112), SITE(167355), t254453, uint32_t(4)); }); });
return undefined;
}
// css 158652
Value w18840(const Call& c) { Globals& G = *now_; (void)c;      
return G.css11_5019;
}
// hex12 158670
Value w18854(const Call& c) { (void)c;     Value h4_101386 = c[0]; 
return ({ const Value t255420 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t255421[] = {Value(function(w18855, "", 1, {h4_101386}, 2))}; invoke(t255420, NM(16), SITE(168054), t255421, uint32_t(1)); }); });
}
// function 159139
Value w18883(const Call& c) { (void)c;   const Value r_101473 = c.fn->held_()[0]; const Value c2_101467 = c.fn->held_()[1]; Box* n3_101471 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value p_101476 = c[0]; 
return ({ const Value t255647 = p_101476; ({ const Value t255648[] = {Value(0.0), Value(0.0), Value(function(w18884, "", 1, {r_101473}, 2)), ({ double t255651 = ({ Value t255650 = get(c2_101467, NM(122), SITE(168284)); (num(t255650) * (1.4 + (1.2 * num(({ const Value t255649[] = {Value(3.0)}; call(r_101473, undefined, t255649, uint32_t(1)); }))))); }); add(Value(t255651), n3_101471->v); })}; invoke(t255647, NM(431), SITE(168285), t255648, uint32_t(4)); }); });
}
// function 159840
Value w18959(const Call& c) { (void)c;   const Value c2_101660 = c.fn->held_()[0];  Value p_101661 = c[0]; 
(void)({ const Value t256227 = p_101661; ({ const Value t256228[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.085), TX(210), Value(1.0), Value(0.012)}; invoke(t256227, NM(126), SITE(168651), t256228, uint32_t(7)); }); });
if (truthy(get(get(c2_101660, NM(77), SITE(168652)), NM(3946), SITE(168653)))) {
{
Value d_101662 = ({ const Value t256229 = get(get(c2_101660, NM(77), SITE(168654)), NM(2224), SITE(168655)); truthy(t256229) ? t256229 : construct(global(NM(511), SITE(168656)), nullptr, uint32_t(0)); });
(void)({ const Value t256230 = p_101661; ({ const Value t256231[] = {glue({({ const Value t256232 = d_101662; invoke(t256232, NM(1267), SITE(168657), nullptr, uint32_t(0)); }), TX(115), ({ const Value t256234 = Value(toStr(({ const Value t256233 = d_101662; invoke(t256233, NM(1268), SITE(168658), nullptr, uint32_t(0)); }))); ({ const Value t256235[] = {Value(2.0), TX(10)}; invoke(t256234, NM(987), SITE(168659), t256235, uint32_t(2)); }); })}), Value(0.08), Value(0.022), Value(0.05), TX(16515)}; invoke(t256230, NM(122), SITE(168660), t256231, uint32_t(5)); }); });
}
} else {
if ((Jmod(num(get(c2_101660, NM(122), SITE(168661))), 1.2) < 0.7)) {
(void)({ const Value t256236 = p_101661; ({ const Value t256237[] = {TX(16516), Value(0.08), Value(0.022), Value(0.05), TX(16515)}; invoke(t256236, NM(122), SITE(168662), t256237, uint32_t(5)); }); });
}
}
return undefined;
}
// weeks2 159880
Value w18968(const Call& c) { (void)c;     Value q2_101683 = c[0]; Value s2_101684 = c[1]; Value L3_101685 = c[2]; 
return made(SHAPE(2595), {Value(Jmod((std::floor((((num(({ const Value t256287 = get(q2_101683, NM(1900), SITE(168726)); truthy(t256287) ? t256287 : Value(1.0); })) - 1.0) / 20.0) * 12.0)) + 11.0), 12.0)), Value(Jmod(num(s2_101684), 4.0)), Value(!(Jmod(num(s2_101684), 3.0) == 1.0))});
}
// function 160085
Value w19004(const Call& c) { Globals& G = *now_; (void)c;     Value __101777 = c[0]; Value n3_101778 = c[1]; 
return listed({Value((std::cos(((num(n3_101778) * num(G.TAU73_5029)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_101778) * num(G.TAU73_5029)) / 6.0)) * 0.026))});
}
// function 160668
Value w19105(const Call& c) { (void)c;     Value a3_102060 = c[0]; Value b_102061 = c[1]; 
return (({ Value t257403 = element(b_102061, 0.0); less(t257403, element(a3_102060, 0.0), 1); }) ? b_102061 : a3_102060);
}
// function 160878
Value w19144(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102137 = c[0]; 
(void)({ const Value t257558 = p3_102137; ({ const Value t257559[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1637), Value(0.016)}; invoke(t257558, NM(183), SITE(169504), t257559, uint32_t(3)); }); });
(void)({ const Value t257560 = p3_102137; ({ const Value t257561[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1661), Value(0.009)}; invoke(t257560, NM(183), SITE(169505), t257561, uint32_t(3)); }); });
(void)({ const Value t257562 = p3_102137; ({ const Value t257563[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1661), Value(0.0)}; invoke(t257562, NM(126), SITE(169506), t257563, uint32_t(6)); }); });
(void)({ const Value t257564 = p3_102137; ({ const Value t257565[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(16541), G.INK13_5082, Value(0.012)}; invoke(t257564, NM(126), SITE(169507), t257565, uint32_t(7)); }); });
(void)({ const Value t257566 = p3_102137; ({ const Value t257567[] = {TX(16), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5903)}; invoke(t257566, NM(122), SITE(169508), t257567, uint32_t(5)); }); });
return undefined;
}
// function 162528
Value w19303(const Call& c) { (void)c;     Value q2_102597 = c[0]; Value n3_102598 = c[1]; 
return Value((Jmod(num(n3_102598), 3.0) < 2.0));
}
// function 162536
Value w19308(const Call& c) { Globals& G = *now_; (void)c;     Value r_102605 = c[0]; 
return listed({r_102605, ({ const Value t258532 = global(NM(50), SITE(170253)); ({ const Value t258533[] = {({ const Value t258534 = get(element(G.OWN9_5122, r_102605), NM(3957), SITE(170254)); truthy(t258534) ? t258534 : Value(object()); })}; invoke(t258532, NM(442), SITE(170255), t258533, uint32_t(1)); }); })});
}
// has 162717
Value w19343(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102650 = c[0]; 
Value c2_102651 = ({ Value t258645; t258645 = element(({ const Value t258646 = get(self, NM(16), SITE(170369)); if (t258646.none()) goto L258644; get(t258646, NM(3575), SITE(170370)); }), id_102650); L258644: t258645; });
return Value((!!truthy(c2_102651) && !!truthy(({ Value t258648 = get(self, NM(3959), SITE(170371)); element(t258648, ({ const Value t258647 = element(c2_102651, 5.0); truthy(t258647) ? t258647 : Value(0.0); })); }))));
}
// function 162725
Value w19345(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_102652 = c.fn->held_()[0];  Value k_102655 = c[0]; 
return ({ const Value t258669 = ({ const Value t258667 = self; ({ const Value t258668[] = {k_102655}; invoke(t258667, NM(57), SITE(170380), t258668, uint32_t(1)); }); }); !truthy(t258669) ? t258669 : Value(!equal(k_102655, element(get(self, NM(1271), SITE(170381)), id_102652))); });
}
// say 162728
Value w19346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102656 = c[0]; Value t258670 = c[1]; if (t258670.undef()) t258670 = Value(object()); const Value t258671 = t258670; needObject(t258671); Value t258672 = get(t258671, NM(419), SITE(170382)); if (t258672.undef()) t258672 = TX(2884); Value room8_102657 = t258672; Value t258673 = get(t258671, NM(627), SITE(170383)); if (t258673.undef()) t258673 = Value(1.0); Value gain2_102658 = t258673; Value t258674 = get(t258671, NM(741), SITE(170384)); if (t258674.undef()) t258674 = Value(0.0); Value pan3_102659 = t258674; Value t258675 = get(t258671, NM(542), SITE(170385)); if (t258675.undef()) t258675 = Value(0.0); Value behind6_102660 = t258675; Value as_102661 = get(t258671, NM(2167), SITE(170386)); Value t258676 = get(t258671, NM(856), SITE(170387)); if (t258676.undef()) t258676 = Value(0.0); Value wait_102662 = t258676; 
Value x_102663 = get(self, NM(1991), SITE(170388)); Value k_102664 = ({ const Value t258677 = self; ({ const Value t258678[] = {id_102656, as_102661}; invoke(t258677, NM(3960), SITE(170389), t258678, uint32_t(2)); }); }); Value g_102665 = ({ const Value t258679 = self; invoke(t258679, NM(627), SITE(170390), nullptr, uint32_t(0)); });
(void)({ const Value t258680 = null; set(self, NM(1644), t258680, SITE(170391)); t258680; });
if (truthy(({ const Value t258698 = ({ const Value t258686 = ({ const Value t258685 = ({ const Value t258684 = ({ const Value t258681 = x_102663; !truthy(t258681) ? t258681 : g_102665; }); !truthy(t258684) ? t258684 : Value(!truthy(({ const Value t258682 = self; ({ const Value t258683[] = {k_102664}; invoke(t258682, NM(57), SITE(170392), t258683, uint32_t(1)); }); }))); }); !truthy(t258685) ? t258685 : get(self, NM(2696), SITE(170393)); }); !truthy(t258686) ? t258686 : Value(!truthy(get(self, NM(16), SITE(170394)))); }); truthy(t258698) ? t258698 : ({ const Value t258697 = ({ const Value t258694 = ({ const Value t258691 = ({ const Value t258690 = ({ Value t258688; t258688 = element(({ const Value t258689 = get(self, NM(16), SITE(170395)); if (t258689.none()) goto L258687; get(t258689, NM(3575), SITE(170396)); }), k_102664); L258687: t258688; }); !truthy(t258690) ? t258690 : x_102663; }); !truthy(t258691) ? t258691 : g_102665; }); !truthy(t258694) ? t258694 : Value(!truthy(({ const Value t258692 = self; ({ const Value t258693[] = {k_102664}; invoke(t258692, NM(57), SITE(170397), t258693, uint32_t(1)); }); }))); }); !truthy(t258697) ? t258697 : Value(({ Value t258696 = get(self, NM(1558), SITE(170398)); less(t258696, ({ const Value t258695 = global(NM(511), SITE(170399)); invoke(t258695, NM(939), SITE(170400), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at14_102666 = ({ Value t258700 = ({ const Value t258699 = global(NM(511), SITE(170401)); invoke(t258699, NM(939), SITE(170402), nullptr, uint32_t(0)); }); add(t258700, Value((num(wait_102662) * 1000.0))); });
(void)({ const Value t258701 = made(SHAPE(2648), {id_102656, made(SHAPE(2649), {room8_102657, gain2_102658, pan3_102659, behind6_102660, as_102661}), at14_102666, add(at14_102666, Value(2000.0))}); set(self, NM(1644), t258701, SITE(170403)); t258701; });
Value p_102667 = ({ Value t258703; t258703 = element(element(({ const Value t258704 = get(self, NM(16), SITE(170404)); if (t258704.none()) goto L258702; get(t258704, NM(3575), SITE(170405)); }), k_102664), 5.0); L258702: t258703; });
if ((!looseEqual(p_102667, null) && !truthy(element(get(self, NM(923), SITE(170406)), p_102667)))) {
(void)({ const Value t258705 = self; ({ const Value t258706[] = {x_102663, listed({element(get(get(self, NM(16), SITE(170407)), NM(909), SITE(170408)), p_102667)})}; invoke(t258705, NM(570), SITE(170409), t258706, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_102663) || !equal(get(x_102663, NM(520), SITE(170410)), TX(13998))) || !truthy(g_102665)) || !less(gain2_102658, Value(0.0), 1)) || !truthy(({ const Value t258707 = self; ({ const Value t258708[] = {k_102664}; invoke(t258707, NM(57), SITE(170411), t258708, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t258710 = listOf(element(get(get(self, NM(16), SITE(170412)), NM(3575), SITE(170413)), k_102664)); Value at14_102668 = element(t258710, 0.0); Value len2_102669 = element(t258710, 1.0); Value t258711 = element(t258710, 5.0); if (t258711.undef()) t258711 = Value(0.0); Value part_102670 = t258711; Value P14_102671 = element(get(self, NM(3959), SITE(170414)), part_102670); Value b_102672 = ({ const Value t258712 = x_102663; ({ const Value t258713[] = {get(P14_102671, NM(3959), SITE(170415)), at14_102668, len2_102669}; invoke(t258712, NM(3205), SITE(170416), t258713, uint32_t(3)); }); });
if (!truthy(b_102672)) {
return Value(0.0);
}
Value who4_102673 = ({ const Value t258714 = element(element(get(get(self, NM(16), SITE(170417)), NM(3575), SITE(170418)), k_102664), 6.0); truthy(t258714) ? t258714 : element(id_102656, 0.0); });
(void)({ const Value t258715 = self; ({ const Value t258716[] = {who4_102673}; invoke(t258715, NM(2378), SITE(170419), t258716, uint32_t(1)); }); });
Value s2_102674 = ({ const Value t258717 = x_102663; invoke(t258717, NM(3646), SITE(170420), nullptr, uint32_t(0)); }); Value v_102675 = ({ const Value t258718 = x_102663; invoke(t258718, NM(3641), SITE(170421), nullptr, uint32_t(0)); });
(void)({ const Value t258719 = b_102672; set(s2_102674, NM(1661), t258719, SITE(170422)); t258719; });
(void)({ Value t258724 = get(v_102675, NM(627), SITE(170423)); ({ const double t258723 = ({ Value t258722 = ({ const Value t258720[] = {gain2_102658, Value(0.0), Value(2.0)}; call(G.lim7_5181, undefined, t258720, uint32_t(3)); }); (num(t258722) * (1.0 - (0.35 * num(({ const Value t258721[] = {behind6_102660, Value(0.0), Value(1.0)}; call(G.lim7_5181, undefined, t258721, uint32_t(3)); }))))); }); set(t258724, NM(495), Value(t258723), SITE(170424)); t258723; }); });
Value e_102676 = s2_102674;
if (less(behind6_102660, Value(0.0), 1)) {
{
Value l_102679 = ({ const Value t258725 = x_102663; invoke(t258725, NM(3642), SITE(170425), nullptr, uint32_t(0)); });
(void)({ const Value t258726 = TX(13996); set(l_102679, NM(89), t258726, SITE(170426)); t258726; });
(void)({ Value t258729 = get(l_102679, NM(3643), SITE(170427)); ({ const double t258728 = ((7000.0 * (1.0 - num(({ const Value t258727[] = {behind6_102660, Value(0.0), Value(1.0)}; call(G.lim7_5181, undefined, t258727, uint32_t(3)); })))) + 1300.0); set(t258729, NM(495), Value(t258728), SITE(170428)); t258728; }); });
(void)({ const Value t258730 = s2_102674; ({ const Value t258731[] = {l_102679}; invoke(t258730, NM(3633), SITE(170429), t258731, uint32_t(1)); }); });
(void)(e_102676 = l_102679);
}
}
for (Walk t258732(listed({listed({TX(16714), Value(220.0), element(({ const Value t258734[] = {room8_102657}; call(G.tone2_5187, undefined, t258734, uint32_t(1)); }), 0.0)}), listed({TX(16715), Value(2600.0), element(({ const Value t258735[] = {room8_102657}; call(G.tone2_5187, undefined, t258735, uint32_t(1)); }), 1.0)})})); t258732.next();) { const Value t258733 = listOf(t258732.now()); Value type_102680 = element(t258733, 0.0); Value f3_102681 = element(t258733, 1.0); Value db5_102682 = element(t258733, 2.0);
if (truthy(get(x_102663, NM(3642), SITE(170430)))) {
{
Value l_102683 = ({ const Value t258736 = x_102663; invoke(t258736, NM(3642), SITE(170431), nullptr, uint32_t(0)); });
(void)({ const Value t258737 = type_102680; set(l_102683, NM(89), t258737, SITE(170432)); t258737; });
(void)({ const Value t258738 = f3_102681; set(get(l_102683, NM(3643), SITE(170433)), NM(495), t258738, SITE(170434)); t258738; });
if (truthy(get(l_102683, NM(627), SITE(170435)))) {
{
(void)({ const Value t258739 = db5_102682; set(get(l_102683, NM(627), SITE(170436)), NM(495), t258739, SITE(170437)); t258739; });
if (equal(type_102680, TX(16715))) {
(void)({ const Value t258740 = self; ({ const Value t258741[] = {get(l_102683, NM(627), SITE(170438)), db5_102682, add(get(x_102663, NM(3623), SITE(170439)), Value(Jmax(0.0, num(wait_102662)))), len2_102669}; invoke(t258740, NM(363), SITE(170440), t258741, uint32_t(4)); }); });
}
}
}
(void)({ const Value t258742 = e_102676; ({ const Value t258743[] = {l_102683}; invoke(t258742, NM(3633), SITE(170441), t258743, uint32_t(1)); }); });
(void)(e_102676 = l_102683);
}
}
}
(void)({ const Value t258744 = e_102676; ({ const Value t258745[] = {v_102675}; invoke(t258744, NM(3633), SITE(170442), t258745, uint32_t(1)); }); });
Value to_102677 = ({ const Value t258746 = self; ({ const Value t258747[] = {room8_102657}; invoke(t258746, NM(419), SITE(170443), t258747, uint32_t(1)); }); });
if (truthy(get(x_102663, NM(3651), SITE(170444)))) {
{
Value p_102684 = ({ const Value t258748 = x_102663; invoke(t258748, NM(3651), SITE(170445), nullptr, uint32_t(0)); });
(void)({ Value t258751 = get(p_102684, NM(741), SITE(170446)); ({ const double t258750 = (num(({ const Value t258749[] = {pan3_102659, Value((-1.0)), Value(1.0)}; call(G.lim7_5181, undefined, t258749, uint32_t(3)); })) * 0.7); set(t258751, NM(495), Value(t258750), SITE(170447)); t258750; }); });
(void)({ const Value t258752 = v_102675; ({ const Value t258753[] = {p_102684}; invoke(t258752, NM(3633), SITE(170448), t258753, uint32_t(1)); }); });
(void)({ const Value t258754 = p_102684; ({ const Value t258755[] = {get(self, NM(588), SITE(170449))}; invoke(t258754, NM(3633), SITE(170450), t258755, uint32_t(1)); }); });
}
} else {
(void)({ const Value t258756 = v_102675; ({ const Value t258757[] = {get(self, NM(588), SITE(170451))}; invoke(t258756, NM(3633), SITE(170452), t258757, uint32_t(1)); }); });
}
(void)({ const Value t258758 = v_102675; ({ const Value t258759[] = {to_102677}; invoke(t258758, NM(3633), SITE(170453), t258759, uint32_t(1)); }); });
Value q2_102678 = made(SHAPE(2650), {s2_102674, v_102675});
(void)({ const Value t258760 = get(self, NM(101), SITE(170454)); ({ const Value t258761[] = {who4_102673, q2_102678}; invoke(t258760, NM(179), SITE(170455), t258761, uint32_t(2)); }); });
(void)({ const Value t258762 = Value(function(w19347, "", 0, {who4_102673, q2_102678, v_102675, self}, 2)); set(s2_102674, NM(3653), t258762, SITE(170456)); t258762; });
(void)({ const Value t258763 = s2_102674; ({ const Value t258764[] = {(less(wait_102662, Value(0.0), 1) ? add(get(x_102663, NM(3623), SITE(170457)), wait_102662) : Value(0.0))}; invoke(t258763, NM(932), SITE(170458), t258764, uint32_t(1)); }); });
return len2_102669;
}
 catch (Thrown& t258709) { (void)t258709; Value e_102685 = t258709.v;
(void)({ const Value t258765 = global(NM(2280), SITE(170459)); ({ const Value t258766[] = {TX(14127), id_102656, e_102685}; invoke(t258765, NM(36), SITE(170460), t258766, uint32_t(3)); }); });
return Value(0.0);
} }
}
// function 163346
Value w19408(const Call& c) { (void)c;     Value id_102859 = c[0]; Value n3_102860 = c[1]; 
return made(SHAPE(2656), {id_102859, Value((truthy(n3_102860) ? 38.0 : 8.5))});
}
// tap 163542
Value w19445(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_102936 = box(c[0]); Value Y_102937 = c[1]; 
if (truthy(({ Value t259805; t259805 = ({ const Value t259806 = get(self, NM(167), SITE(171492)); if (t259806.none()) goto L259804; get(t259806, NM(2172), SITE(171493)); }); L259804: t259805; }))) {
(void)(X_102936->v = Value(({ Value t259807 = get(get(self, NM(2205), SITE(171494)), NM(4), SITE(171495)); (num(t259807) - num(X_102936->v)); })));
}
if (truthy(({ const Value t259808 = self; invoke(t259808, NM(1637), SITE(171496), nullptr, uint32_t(0)); }))) {
return TX(16727);
}
if (truthy(({ Value t259810; t259810 = ({ const Value t259811 = get(self, NM(2111), SITE(171497)); if (t259811.none()) goto L259809; get(t259811, NM(1976), SITE(171498)); }); L259809: t259810; }))) {
{
(void)({ const Value t259812 = null; set(self, NM(2111), t259812, SITE(171499)); t259812; });
return TX(16727);
}
}
if (truthy(get(self, NM(504), SITE(171500)))) {
{
(void)({ const Value t259813 = self; invoke(t259813, NM(533), SITE(171501), nullptr, uint32_t(0)); });
return TX(662);
}
}
double m3_102938 = Jmax(16.0, (0.3 * num(get(get(self, NM(2205), SITE(171502)), NM(135), SITE(171503))))); Value near13_102939 = element(({ const Value t259819 = ({ const Value t259817 = ({ const Value t259815 = ({ const Value t259814 = self; invoke(t259814, NM(1361), SITE(171504), nullptr, uint32_t(0)); }); ({ const Value t259816[] = {Value(function(w19446, "", 1, {Value(reinterpret_cast<uint64_t>(X_102936), 0), Y_102937}, 2))}; invoke(t259815, NM(16), SITE(171505), t259816, uint32_t(1)); }); }); ({ const Value t259818[] = {Value(function(w19447, "", 1, {Value(m3_102938)}, 2))}; invoke(t259817, NM(52), SITE(171506), t259818, uint32_t(1)); }); }); ({ const Value t259820[] = {Value(function(w19448, "", 2, {}, 2))}; invoke(t259819, NM(67), SITE(171507), t259820, uint32_t(1)); }); }), 0.0);
if (!truthy(near13_102939)) {
return null;
}
return ({ const Value t259821 = self; ({ const Value t259822[] = {element(near13_102939, 1.0)}; invoke(t259821, NM(876), SITE(171508), t259822, uint32_t(1)); }); });
}
// function 163556
Value w19448(const Call& c) { (void)c;     Value a2_102944 = c[0]; Value b_102945 = c[1]; 
return Value(({ Value t259830 = element(a2_102944, 0.0); (num(t259830) - num(element(b_102945, 0.0))); }));
}
// function 163720
Value w19474(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103013 = num(c.fn->held_()[0]); const Value G16_103005 = c.fn->held_()[1];  Value p3_103056 = c[0]; 
(void)({ const Value t260311 = p3_103056; ({ const Value t260312[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t260311, NM(315), SITE(171972), t260312, uint32_t(3)); }); });
(void)({ const Value t260313[] = {p3_103056, add(Value(up6_103013), get(G16_103005, NM(528), SITE(171973)))}; call(G.boxstand_1504, undefined, t260313, uint32_t(2)); });
return undefined;
}
// done 164023
Value w19544(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t260776 = true; set(self, NM(1273), Value(t260776), SITE(172457)); t260776; });
(void)({ const Value t260777 = self; invoke(t260777, NM(1953), SITE(172458), nullptr, uint32_t(0)); });
return undefined;
}
// props 164246
Value w19579(const Call& c) { (void)c;     Value q2_103337 = c[0]; Value c2_103338 = c[1]; Value t_103339 = c[2]; Value kick_103340 = c[3]; 
return made(SHAPE(2683), {({ Arr* t261016 = array(2); t261016->push(Value(function(w19580, "", 1, {q2_103337, c2_103338, t_103339}, 2))); spread(t261016, (truthy(get(q2_103337, NM(524), SITE(172665))) ? listed({Value(function(w19581, "", 1, {c2_103338, t_103339, kick_103340}, 2))}) : Value(array()))); Value{t261016}; }), (truthy(get(q2_103337, NM(1836), SITE(172667))) ? listed({Value(function(w19584, "", 1, {c2_103338}, 2))}) : (truthy(get(q2_103337, NM(2269), SITE(172666))) ? listed({Value(function(w19585, "", 1, {c2_103338, t_103339, kick_103340}, 2))}) : Value(array()))), (truthy(get(q2_103337, NM(3994), SITE(172677))) ? listed({made(SHAPE(1011), {TX(4429), (truthy(get(get(get(c2_103338, NM(633), SITE(172674)), NM(53), SITE(172675)), NM(2234), SITE(172676))) ? add(get(get(get(get(c2_103338, NM(633), SITE(172668)), NM(53), SITE(172669)), NM(2234), SITE(172670)), NM(7), SITE(172671)), Value(0.42)) : get(get(c2_103338, NM(633), SITE(172672)), NM(126), SITE(172673))), Value(1.0), ((Jmod(num(t_103339), 6.0) < 4.4) ? TX(941) : TX(470)), Value(Jmod(num(t_103339), 6.0)), Value(1.0)})}) : Value(array()))});
}
// play 164400
Value w19608(const Call& c) { (void)c;   const Value d_103399 = c.fn->held_()[0];  Value c2_103400 = c[0]; 
return f5906(c2_103400, d_103399);
}
// at 164604
Value w19629(const Call& c) { (void)c;   const Value was_103469 = c.fn->held_()[0]; const Value own8_103468 = c.fn->held_()[1];  Value t_103470 = c[0]; 
Value r_103471 = ({ const Value t261231[] = {t_103470}; call(was_103469, undefined, t261231, uint32_t(1)); });
(void)({ const Value t261235 = ({ const Value t261233 = ({ const Value t261232 = get(r_103471, NM(2189), SITE(172822)); truthy(t261232) ? t261232 : Value(array()); }); ({ const Value t261234[] = {Value(function(w19630, "", 1, {own8_103468}, 2))}; invoke(t261233, NM(16), SITE(172823), t261234, uint32_t(1)); }); }); set(r_103471, NM(2189), t261235, SITE(172824)); t261235; });
return r_103471;
}
// lamps 165311
Value w19739(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103878 = c[0]; 
Value l_103879 = ({ const Value t262224 = G.lot3_5320; ({ const Value t262225[] = {c2_103878}; invoke(t262224, NM(801), SITE(173427), t262225, uint32_t(1)); }); }); Value P14_103880 = ({ const Value t262226 = G.lot3_5320; ({ const Value t262227[] = {l_103879}; invoke(t262226, NM(881), SITE(173428), t262227, uint32_t(1)); }); }); Value X_103881 = ({ const Value t262228 = G.lot3_5320; ({ const Value t262229[] = {l_103879}; invoke(t262228, NM(379), SITE(173429), t262229, uint32_t(1)); }); }); Value G16_103882 = ({ const Value t262230 = G.lot3_5320; ({ const Value t262231[] = {c2_103878}; invoke(t262230, NM(204), SITE(173430), t262231, uint32_t(1)); }); });
return ({ Arr* t262232 = array(2); spread(t262232, ({ const Value t262233 = P14_103880; ({ const Value t262234[] = {Value(function(w19740, "", 2, {c2_103878}, 2))}; invoke(t262233, NM(472), SITE(173431), t262234, uint32_t(1)); }); })); t262232->push(listed({X_103881, Value(2.7), Value(2.6), Value(1.7), listed({Value(255.0), Value(150.0), Value(100.0)}), Value((0.45 * num(G16_103882)))})); Value{t262232}; });
}
// over 165530
Value w19764(const Call& c) { Globals& G = *now_; (void)c;     Value p_103991 = c[0]; Value c2_103992 = c[1]; 
(void)({ const Value t262597 = ({ Arr* t262596 = array(1); spread(t262596, TX(17029)); Value{t262596}; }); ({ const Value t262598[] = {Value(function(w19765, "", 2, {c2_103992, p_103991}, 2))}; invoke(t262597, NM(21), SITE(173667), t262598, uint32_t(1)); }); });
Value G16_103993 = ({ const Value t262599 = G.bank6_5329; ({ const Value t262600[] = {c2_103992}; invoke(t262599, NM(270), SITE(173668), t262600, uint32_t(1)); }); });
if (less(G16_103993, Value(0.01), 1)) {
(void)({ const Value t262601 = p_103991; ({ const Value t262602[] = {Value((0.5 * num(G16_103993))), Value(function(w19767, "", 1, {}, 2))}; invoke(t262601, NM(984), SITE(173669), t262602, uint32_t(2)); }); });
}
for (Walk t262603(listed({Value((-5.25)), Value(4.98)})); t262603.next();) { Value a2_104002 = t262603.now();
{
(void)({ const Value t262604 = p_103991; ({ const Value t262605[] = {listed({listed({Value((num(a2_104002) - 0.2)), Value(3.95)}), listed({Value((num(a2_104002) - 0.14)), Value(4.36)}), listed({add(a2_104002, Value(0.14)), Value(4.36)}), listed({add(a2_104002, Value(0.2)), Value(3.95)})}), TX(17030), Value(0.0)}; invoke(t262604, NM(221), SITE(173670), t262605, uint32_t(3)); }); });
(void)({ const Value t262606 = p_103991; ({ const Value t262607[] = {a2_104002, Value(4.15), Value(1.3), G.WARM24_5288, Value(0.5)}; invoke(t262606, NM(314), SITE(173671), t262607, uint32_t(5)); }); });
}
}
Value w_103994 = (({ Value t262610 = get(c2_103992, NM(122), SITE(173673)); less(t262610, Value(G.COME_5322), 1); }) ? ({ const Value t262608 = G.bank6_5329; ({ const Value t262609[] = {c2_103992}; invoke(t262608, NM(80), SITE(173672), t262609, uint32_t(1)); }); }) : null);
if (truthy(({ Value t262612; t262612 = ({ const Value t262613 = w_103994; if (t262613.none()) goto L262611; get(t262613, NM(1125), SITE(173674)); }); L262611: t262612; }))) {
(void)({ const Value t262614 = p_103991; ({ const Value t262615[] = {get(w_103994, NM(83), SITE(173675)), Value((-0.42)), Value(function(w19768, "", 1, {}, 2))}; invoke(t262614, NM(431), SITE(173676), t262615, uint32_t(3)); }); });
}
return undefined;
}
// photo 166829
Value w19927(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104660 = c[0]; 
Value q2_104661 = get(get(self, NM(217), SITE(175198)), NM(930), SITE(175199));
(void)({ const Value t264399 = p_104660; ({ const Value t264400[] = {Value(0.112), Value(0.0), Value(function(w19928, "", 1, {q2_104661}, 2))}; invoke(t264399, NM(431), SITE(175200), t264400, uint32_t(3)); }); });
return undefined;
}
// function 167408
Value w20006(const Call& c) { (void)c;   const Value n3_105015 = c.fn->held_()[0]; const Value t_105012 = c.fn->held_()[1]; const Value rate_105016 = c.fn->held_()[2]; const Value seed2_105022 = c.fn->held_()[3]; const Value way3_105020 = c.fn->held_()[4]; const Value up6_105021 = c.fn->held_()[5]; const Value size2_105017 = c.fn->held_()[6]; const Value col_105018 = c.fn->held_()[7]; const Value al_105019 = c.fn->held_()[8];  Value x_105023 = c[0]; Value k_105024 = c[1]; 
{ double i_105025 = 0.0;
for (; less(Value(i_105025), n3_105015, 0); (i_105025 = (i_105025 + 1.0))) {
{
const Value t265231 = listOf(f59(t_105012, rate_105016, Value(i_105025), seed2_105022)); Value u_105026 = element(t265231, 0.0); Value r_105027 = element(t265231, 1.0);
(void)({ double t265235 = (({ double t265233 = (num(way3_105020) * num(u_105026)); (t265233 + (0.12 * (num(({ const Value t265232[] = {Value(1.0)}; call(r_105027, undefined, t265232, uint32_t(1)); })) - 0.5))); }) * num(k_105024)); double t265236 = ((-(num(up6_105021) * num(u_105026))) * num(k_105024)); double t265237 = ((num(size2_105017) * num(add(Value(0.35), u_105026))) * num(k_105024)); double t265238 = ({ double t265234 = (num(al_105019) * Jmin(1.0, (num(u_105026) * 6.0))); (t265234 * (1.0 - num(u_105026))); }); f66(x_105023, Value(t265235), Value(t265236), t265237, col_105018, Value(t265238), Value(i_105025)); });
}
} }
return undefined;
}
// function 167786
Value w20058(const Call& c) { (void)c;     Value p3_105226 = c[0]; 
return f1767(p3_105226, Value(0.0), Value(object()));
}
// function 168617
Value w20199(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105579 = c[0]; 
(void)({ const Value t266807 = p2_105579; ({ const Value t266808[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t266807, NM(315), SITE(176343), t266808, uint32_t(4)); }); });
(void)({ const Value t266809 = p2_105579; ({ const Value t266810[] = {Value(0.0), Value(0.0), Value(0.058), TX(4073), G.INK20_5408, Value(0.004)}; invoke(t266809, NM(112), SITE(176344), t266810, uint32_t(6)); }); });
(void)({ const Value t266811 = p2_105579; ({ const Value t266812[] = {Value(0.0), Value(0.0), Value(0.047), TX(17488), G.INK20_5408, Value(0.002)}; invoke(t266811, NM(112), SITE(176345), t266812, uint32_t(6)); }); });
(void)({ const Value t266813 = p2_105579; ({ const Value t266814[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4073), Value(0.013)}; invoke(t266813, NM(175), SITE(176346), t266814, uint32_t(7)); }); });
(void)({ const Value t266815 = p2_105579; ({ const Value t266816[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(17489), Value(0.004)}; invoke(t266815, NM(175), SITE(176347), t266816, uint32_t(7)); }); });
return undefined;
}
// function 169263
Value w20274(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105895 = c[0]; 
return ({ const Value t267440[] = {p2_105895, made(SHAPE(570), {TX(4073)})}; call(G.mug_1529, undefined, t267440, uint32_t(2)); });
}
// function 169972
Value w20403(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106191 = c[0]; 
return ({ const Value t268424[] = {p2_106191, made(SHAPE(771), {Value(0.0)})}; call(G.compressor_1522, undefined, t268424, uint32_t(2)); });
}
// function 170383
Value w20460(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_106350 = c.fn->held_()[0]; const Value r_106352 = c.fn->held_()[1]; const Value b_106351 = c.fn->held_()[2];  Value __106356 = c[0]; Value i_106357 = c[1]; 
return listed({add(a2_106350, Value(({ double t268908 = (0.5 * num(r_106352)); (t268908 * num(({ const Value t268906[] = {Value(({ double t268907 = ((num(i_106357) * num(G.TAU86_5462)) / 6.0); (t268907 + (num(a2_106350) * 9.0)); }))}; call(G.cos10_5467, undefined, t268906, uint32_t(1)); }))); }))), add(b_106351, Value(({ double t268911 = (0.5 * num(r_106352)); (t268911 * num(({ const Value t268909[] = {Value(({ double t268910 = ((num(i_106357) * num(G.TAU86_5462)) / 6.0); (t268910 + (num(a2_106350) * 9.0)); }))}; call(G.sin11_5466, undefined, t268909, uint32_t(1)); }))); })))});
}
// live 170450
Value w20482(const Call& c) { Globals& G = *now_; (void)c;     Value p_106421 = c[0]; Value t_106422 = c[1]; Value q3_106423 = c[2]; 
Value gone2_106424 = (equal(get(q3_106423, NM(919), SITE(177430)), TX(2482)) ? ({ const Value t269015[] = {({ const Value t269016[] = {q3_106423, t_106422}; call(G.now3_5512, undefined, t269016, uint32_t(2)); }), Value(0.6), Value(1.8)}; call(G.st3_5365, undefined, t269015, uint32_t(3)); }) : Value(0.0));
(void)({ double t269020 = (0.98 + (0.3 * num(gone2_106424))); Value t269021 = ({ const Value t269017[] = {q3_106423, Value(1.35)}; call(G.pit2_5510, undefined, t269017, uint32_t(2)); }); f5983(p_106421, TX(2453), t269020, t269021, 1.35, made(SHAPE(2825), {t_106422, (truthy(gone2_106424) ? TX(4693) : TX(941)), Value((less(gone2_106424, Value(0.1), 1) ? 1.0 : (-1.0))), (truthy(gone2_106424) ? TX(2724) : TX(2)), Value((truthy(gone2_106424) ? 0.0 : (-0.6))), ({ const Value t269018 = q3_106423; ({ const Value t269019[] = {TX(2453), t_106422}; invoke(t269018, NM(2285), SITE(177431), t269019, uint32_t(2)); }); }), Value(0.8)})); });
(void)({ const Value t269022[] = {p_106421, Value(1.7), get(q3_106423, NM(200), SITE(177432))}; call(G.link_5519, undefined, t269022, uint32_t(3)); });
(void)({ const Value t269023 = p_106421; ({ const Value t269024[] = {listed({listed({Value(0.34), Value(0.0)}), listed({Value(0.34), get(q3_106423, NM(200), SITE(177433))})}), TX(4163), Value(0.045)}; invoke(t269023, NM(255), SITE(177434), t269024, uint32_t(3)); }); });
(void)({ double t269025 = (num(get(q3_106423, NM(200), SITE(177435))) * 0.46); f5991(p_106421, TX(4680), Value(0.235), Value(t269025), Value(0.12), 1.1, get(G.CUFF_5515, NM(2058), SITE(177436))); });
return undefined;
}
// hughnear 170579
Value w20506(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106505 = c[0]; 
return ({ const Value t269256[] = {Value(1.8), Value(0.0), Value(function(w20507, "", 4, {}, 2)), made(SHAPE(2834), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4404), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w20508, "live", 3, {}, 2)), Value(function(w20512, "over", 1, {}, 2))})}; call(G.FLAT2_5506, undefined, t269256, uint32_t(4)); });
}
// cross 170813
Value w20561(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106671 = c[0]; 
return ({ const Value t269648[] = {Value(0.9), Value(0.0), Value(function(w20562, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(3937), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17765), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w20563, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269648, uint32_t(4)); });
}
// envelope 170853
Value w20568(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106698 = c[0]; 
return ({ const Value t269711[] = {Value(0.8), Value(0.0), Value(function(w20569, "", 3, {}, 2)), made(SHAPE(2823), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(693), Value((-8.0)), Value(0.5)})}), Value(function(w20570, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269711, uint32_t(4)); });
}
// live 171018
Value w20601(const Call& c) { Globals& G = *now_; (void)c;     Value p_106799 = c[0]; Value t_106800 = c[1]; Value q3_106801 = c[2]; 
Value u_106802 = ({ const Value t269963[] = {q3_106801, t_106800, Value(3.0), Value(1.4)}; call(G.since_5511, undefined, t269963, uint32_t(4)); }); Value b_106803 = ({ const Value t269964[] = {q3_106801, Value(1.2)}; call(G.pit2_5510, undefined, t269964, uint32_t(2)); });
(void)f5983(p_106799, TX(2453), 0.4, b_106803, 1.2, made(SHAPE(2850), {t_106800, TX(919), listed({Value(0.32), Value((-0.4))}), TX(4680), TX(2), ({ const Value t269965 = q3_106801; ({ const Value t269966[] = {TX(2453), t_106800}; invoke(t269965, NM(2285), SITE(177867), t269966, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t269971 = (num(b_106803) - 0.05); f5983(p_106799, TX(2452), 1.72, Value(t269971), 1.16, made(SHAPE(2851), {t_106800, Value((-1.0)), TX(919), listed({({ const Value t269967[] = {Value(0.06), Value(0.33), u_106802}; call(G.mix39_5465, undefined, t269967, uint32_t(3)); }), ({ const Value t269968[] = {Value((-0.6)), Value((-0.37)), u_106802}; call(G.mix39_5465, undefined, t269968, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4680), ({ const Value t269969 = q3_106801; ({ const Value t269970[] = {TX(2452), t_106800}; invoke(t269969, NM(2285), SITE(177868), t269970, uint32_t(2)); }); }), (less(u_106802, Value(0.6), 0) ? TX(2724) : TX(4531)), Value(1.2), TX(4652)})); });
double y_106804 = (num(b_106803) - 0.5);
(void)({ const Value t269972 = p_106799; ({ const Value t269973[] = {listed({listed({Value(0.8), Value(y_106804)}), listed({Value(1.32), Value((y_106804 - ((0.01 * (1.0 - num(u_106802))) * 3.0)))}), listed({Value(1.32), Value(((y_106804 + 0.05) - (0.03 * (1.0 - num(u_106802)))))}), listed({Value(0.8), Value((y_106804 + 0.05))})}), ({ const Value t269974 = p_106799; ({ const Value t269975[] = {Value(0.0), Value(y_106804), Value(0.0), Value((y_106804 + 0.05)), listed({Value(0.0), TX(4163)}), listed({Value(0.5), TX(4720)}), listed({Value(1.0), TX(4163)})}; invoke(t269974, NM(236), SITE(177869), t269975, uint32_t(7)); }); }), G.INK21_5463, Value(0.004)}; invoke(t269972, NM(221), SITE(177870), t269973, uint32_t(4)); }); });
for (Walk t269976(listed({Value(0.92), Value(1.2)})); t269976.next();) { Value a2_106805 = t269976.now();
(void)({ const Value t269977 = p_106799; ({ const Value t269978[] = {a2_106805, Value((y_106804 + 0.024)), Value(0.012), TX(4480), Value(0.0)}; invoke(t269977, NM(112), SITE(177871), t269978, uint32_t(5)); }); });
}
(void)({ double t269979 = (num(b_106803) - 0.475); f5991(p_106799, TX(4680), Value(0.76), Value(t269979), Value(0.0), 1.2, made(SHAPE(1035), {TX(18029), Value(0.5)})); });
return undefined;
}
// bars4 171640
Value w20705(const Call& c) { (void)c;     Value c2_107066 = c[0]; 
return glue({TX(18106), ({ const Value t270806 = ({ const Value t270804 = listed({listed({TX(2659), get(c2_107066, NM(1839), SITE(178615))}), listed({TX(2677), get(c2_107066, NM(1846), SITE(178616))}), listed({TX(4847), get(c2_107066, NM(1918), SITE(178617))}), listed({TX(2692), ({ const Value t270803 = get(get(c2_107066, NM(1695), SITE(178618)), NM(12), SITE(178619)); !t270803.none() ? t270803 : get(c2_107066, NM(1695), SITE(178620)); })})}); ({ const Value t270805[] = {Value(function(w20706, "", 1, {}, 2))}; invoke(t270804, NM(16), SITE(178621), t270805, uint32_t(1)); }); }); ({ const Value t270807[] = {TX(2)}; invoke(t270806, NM(17), SITE(178622), t270807, uint32_t(1)); }); }), TX(2694)});
}
// function 171821
Value w20737(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (truthy(get(self, NM(494), SITE(178893))) ? ({ const Value t271083 = self; invoke(t271083, NM(890), SITE(178891), nullptr, uint32_t(0)); }) : ({ const Value t271084 = self; ({ const Value t271085[] = {Value(true)}; invoke(t271084, NM(307), SITE(178892), t271085, uint32_t(1)); }); }));
}
// function 171937
Value w20749(const Call& c) { (void)c;   const Value c2_107128 = c.fn->held_()[0];  Value x_107134 = c[0]; 
return Value(({ Value t271249 = get(x_107134, NM(49), SITE(179079)); equal(t271249, get(c2_107128, NM(412), SITE(179080))); }));
}
// function 172046
Value w20768(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107159 = c.fn->held_()[0];  Value q2_107176 = c[0]; 
return ({ const Value t271454 = ({ Value t271453 = get(e_107159, NM(1938), SITE(179359)); add(t271453, get(e_107159, NM(37), SITE(179360))); }); ({ const Value t271455[] = {get(element(G.RIVALS_4663, q2_107176), NM(115), SITE(179361))}; invoke(t271454, NM(277), SITE(179362), t271455, uint32_t(1)); }); });
}
// function 172241
Value w20859(const Call& c) { (void)c;     Value p_107394 = c[0]; Value k_107395 = c[1]; 
return (truthy(p_107394) ? listed({Value(((2.0 * num(k_107395)) + 2.0))}) : Value(array()));
}
// function 173353
Value w20992(const Call& c) { Globals& G = *now_; (void)c;     Value e_107621 = c[0]; 
if (truthy(({ const Value t273135 = G.owed_5645; !truthy(t273135) ? t273135 : ({ const Value t273133 = G.owed_5645; ({ const Value t273134[] = {get(e_107621, NM(3546), SITE(180987))}; invoke(t273133, NM(2346), SITE(180988), t273134, uint32_t(1)); }); }); }))) {
(void)(G.owed_5645 = null);
} else {
if (truthy(({ const Value t273141 = ({ const Value t273138 = G.given2_5646; !truthy(t273138) ? t273138 : ({ const Value t273136 = G.given2_5646; ({ const Value t273137[] = {get(e_107621, NM(3546), SITE(180989))}; invoke(t273136, NM(2346), SITE(180990), t273137, uint32_t(1)); }); }); }); !truthy(t273141) ? t273141 : Value((({ Value t273140 = ({ const Value t273139 = global(NM(1028), SITE(180991)); invoke(t273139, NM(939), SITE(180992), nullptr, uint32_t(0)); }); (num(t273140) - num(G.givenAt_5647)); }) < 500.0)); }))) {
{
(void)(G.given2_5646 = null);
(void)({ const Value t273142 = e_107621; invoke(t273142, NM(2358), SITE(180993), nullptr, uint32_t(0)); });
(void)({ const Value t273143 = e_107621; invoke(t273143, NM(3570), SITE(180994), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t273152 = ({ const Value t273146 = get(G.eaten_5642, NM(177), SITE(180995)); !truthy(t273146) ? t273146 : ({ const Value t273144 = get(e_107621, NM(3546), SITE(180996)); ({ const Value t273145[] = {TX(18465)}; invoke(t273144, NM(3547), SITE(180997), t273145, uint32_t(1)); }); }); }); !truthy(t273152) ? t273152 : (({ Value t273151 = get(e_107621, NM(2359), SITE(181002)); equal(t273151, ({ 0.0; undefined; })); }) ? Value((({ Value t273148 = ({ const Value t273147 = global(NM(1028), SITE(180998)); invoke(t273147, NM(939), SITE(180999), nullptr, uint32_t(0)); }); (num(t273148) - num(G.upAt_5648)); }) < 400.0)) : ({ const Value t273149 = G.eaten_5642; ({ const Value t273150[] = {get(e_107621, NM(2359), SITE(181000))}; invoke(t273149, NM(57), SITE(181001), t273150, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t273153 = G.eaten_5642; invoke(t273153, NM(178), SITE(181003), nullptr, uint32_t(0)); });
(void)({ const Value t273154 = e_107621; invoke(t273154, NM(2358), SITE(181004), nullptr, uint32_t(0)); });
(void)({ const Value t273155 = e_107621; invoke(t273155, NM(3570), SITE(181005), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// homeland 173764
Value w21065(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107668 = ({ const Value t273457 = get(G.S36_5579, NM(1745), SITE(181302)); !truthy(t273457) ? t273457 : ({ const Value t273456 = ({ Value t273452; t273452 = ({ const Value t273454 = ({ Value t273453 = G.SITES_3319; element(t273453, get(G.S36_5579, NM(1745), SITE(181303))); }); if (t273454.none()) goto L273451; get(t273454, NM(78), SITE(181304)); }); L273451: t273452; }); truthy(t273456) ? t273456 : ({ Value t273455 = G.LANDOF_5581; element(t273455, get(G.S36_5579, NM(1745), SITE(181305))); }); }); });
if (truthy(({ const Value t273461 = l_107668; !truthy(t273461) ? t273461 : Value(!equal(({ Value t273459; t273459 = get(({ const Value t273460 = get(G.tour_5823, NM(119), SITE(181306)); if (t273460.none()) goto L273458; get(t273460, NM(78), SITE(181307)); }), NM(49), SITE(181308)); L273458: t273459; }), l_107668)); }))) {
(void)f6010(TX(2), Value(true));
}
return undefined;
}
// function 174865
Value w21313(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.keyDown_5710, undefined, nullptr, uint32_t(0));
}
void endOf45() {}
extern const Place PLACES45[] = {{(const void*)f53, "townfolk.js:65 poly2"},
{(const void*)w154, "germanykit.js:34 tree"},
{(const void*)f243, "alpsview.js:106 P14"},
{(const void*)f252, "alpsview.js:176 gallery"}, {(const void*)w252, "alpsview.js:176 gallery"},
{(const void*)f366, "road.js:24 kind3"},
{(const void*)w561, "figure.js:205 carton"},
{(const void*)f656, "fauna.js:150 leg3"}, {(const void*)w656, "fauna.js:150 leg3"},
{(const void*)f677, "fauna.js:194 hump2"},
{(const void*)w710, "wildkin.js:18 draw"},
{(const void*)f714, "wildkin.js:38 go4"},
{(const void*)f718, "wildkin.js:55 part"},
{(const void*)w1048, "stationlocal.js:137 function"},
{(const void*)w1236, "stationwild.js:64 function"},
{(const void*)g1379, "stationplays.js:28 visit"}, {(const void*)w1379, "stationplays.js:28 visit"},
{(const void*)w1450, "stationmoon.js:33 function"},
{(const void*)w1572, "carart.js:1184 function"},
{(const void*)f1663, "carart.js:1407 body3"},
{(const void*)w1752, "weather.js:211 function"},
{(const void*)f1777, "shopwrecks.js:34 starSide"}, {(const void*)w1777, "shopwrecks.js:34 starSide"},
{(const void*)f1894, "roadpaint.js:71 mid5"}, {(const void*)w1894, "roadpaint.js:71 mid5"},
{(const void*)f1925, "roadpaint.js:96 crossings"},
{(const void*)f1967, "lightview.js:32 tailGlow"},
{(const void*)f2012, "roadview.js:354 face5"},
{(const void*)f2033, "roadview.js:391 trees3"}, {(const void*)w2033, "roadview.js:391 trees3"},
{(const void*)f2071, "roadview.js:446 done2"}, {(const void*)w2071, "roadview.js:446 done2"},
{(const void*)w2078, "roadview.js:467 function"},
{(const void*)f2186, "roadview.js:682 shines"},
{(const void*)f2293, "roadview.js:296 part_"},
{(const void*)w2310, "roadview.js:569 function"},
{(const void*)w2319, "roadview.js:689 function"},
{(const void*)f2489, "nevadaland.js:90 Yb"},
{(const void*)w2566, "nevadacity.js:133 function"},
{(const void*)f2675, "stalls.js:43 sack2"},
{(const void*)f2780, "asiaplaces.js:32 plume"},
{(const void*)w2861, "africaplaces.js:90 function"},
{(const void*)f2909, "floridaview.js:120 over13"}, {(const void*)w2909, "floridaview.js:120 over13"},
{(const void*)f2931, "floridaview.js:325 hotel2"}, {(const void*)w2931, "floridaview.js:325 hotel2"},
{(const void*)w3122, "mooncity.js:117 function"},
{(const void*)w3186, "mooncity.js:193 function"},
{(const void*)w3192, "mooncity.js:199 function"},
{(const void*)f3282, "moonlockview.js:93 sill2"},
{(const void*)f3293, "moonlockview.js:108 stands"},
{(const void*)w3298, "moonlockview.js:121 paint"},
{(const void*)w3299, "moonlockview.js:121 function"},
{(const void*)w3368, "dreamview.js:174 function"},
{(const void*)w3445, "japantokyo.js:95 function"},
{(const void*)f3460, "japantokyo.js:135 flats_"}, {(const void*)w3460, "japantokyo.js:135 flats_"},
{(const void*)f3494, "japantokyo.js:174 zn"}, {(const void*)w3494, "japantokyo.js:174 zn"},
{(const void*)f3570, "japansights.js:28 scramble"}, {(const void*)w3570, "japansights.js:28 scramble"},
{(const void*)w3577, "japansights.js:43 function"},
{(const void*)w3656, "coarse.js:23 function"},
{(const void*)w3728, "portal.js:54 function"},
{(const void*)w3751, "borewall.js:37 function"},
{(const void*)w3775, "bridges.js:16 function"},
{(const void*)f3792, "bridges.js:42 P14"},
{(const void*)f3889, "mend.js:25 t"},
{(const void*)f4020, "form3.js:129 r4"},
{(const void*)w4022, "form3.js:130 function"},
{(const void*)f4084, "houses.js:32 col"},
{(const void*)f4089, "houses.js:35 up6"},
{(const void*)f4113, "lineup.js:10 lamps"},
{(const void*)f4136, "storypeople.js:24 P14"},
{(const void*)f4169, "meet.js:47 indoors"},
{(const void*)f4240, "lines.js:17 wire"},
{(const void*)f4405, "solid.js:43 wideH"}, {(const void*)w4405, "solid.js:43 wideH"},
{(const void*)f4448, "solid.js:70 X"},
{(const void*)w4475, "solid.js:79 wide"},
{(const void*)f4492, "solid.js:93 P14"},
{(const void*)w4568, "traffic.js:50 rear"},
{(const void*)f4587, "traffic.js:336 tail2"},
{(const void*)f4608, "traffic.js:521 fend"},
{(const void*)w4629, "out.js:81 function"},
{(const void*)f4646, "moonview.js:27 moonFolk"},
{(const void*)w4701, "fork.js:24 function"},
{(const void*)w4791, "radio.js:24 function"},
{(const void*)f4822, "builder.js:72 answer3"}, {(const void*)w4822, "builder.js:72 answer3"},
{(const void*)w4895, "builder.js:51 function"},
{(const void*)w4941, "story.js:573 function"},
{(const void*)w5001, "career.js:324 function"},
{(const void*)f5106, "career.js:734 othersRun"},
{(const void*)w5137, "career.js:837 function"},
{(const void*)f5215, "career.js:1057 d"},
{(const void*)w5256, "shoprudy.js:33 function"},
{(const void*)w5260, "shoprudy.js:34 function"},
{(const void*)w5387, "shopollie.js:70 function"},
{(const void*)w5686, "shopshed.js:263 function"},
{(const void*)w5710, "shopshed.js:280 function"},
{(const void*)w5763, "shopacts.js:23 function"},
{(const void*)w5766, "shopacts.js:23 function"},
{(const void*)w5842, "shopacts.js:147 view"},
{(const void*)w6105, "shim.js:2 getItem"},
{(const void*)w6125, "units.js:24 fuel"},
{(const void*)w6139, "draw.js:39 passOn"},
{(const void*)w6145, "draw.js:48 fit"},
{(const void*)w6167, "draw.js:113 setCar"},
{(const void*)f6256, "dials2.js:10 kmOf"},
{(const void*)w6269, "dials2.js:29 live"},
{(const void*)w6312, "dials2.js:150 max"},
{(const void*)w6354, "dials2.js:258 back"},
{(const void*)w6392, "dials2.js:351 function"},
{(const void*)w6421, "dials2.js:413 function"},
{(const void*)w6434, "dials2.js:439 function"},
{(const void*)w6482, "dials.js:86 chrome"},
{(const void*)w6487, "dials.js:89 screw"},
{(const void*)w6689, "dials.js:443 function"},
{(const void*)w6781, "clocks.js:58 on"},
{(const void*)w6858, "clocks.js:268 function"},
{(const void*)w6978, "motion.js:20 speedSet"},
{(const void*)w7039, "trains.js:6 n"},
{(const void*)w7055, "shadows.js:10 function"},
{(const void*)w7219, "germanchurches.js:54 paintChurch"},
{(const void*)w7222, "germanchurches.js:61 heartOf"},
{(const void*)w7260, "germanydom.js:58 function"},
{(const void*)w7311, "alpsview.js:59 peakcable"},
{(const void*)w7382, "alpsview.js:155 forester"},
{(const void*)w7553, "germanyland.js:165 move"},
{(const void*)w7554, "germanyland.js:166 wet2"},
{(const void*)w7590, "germanylittles.js:5 cyc"},
{(const void*)w7603, "germanylittles.js:24 coaltub"},
{(const void*)w7605, "germanylittles.js:30 fishvan"},
{(const void*)w7737, "roadhorn.js:13 pickWay"},
{(const void*)w7771, "roadfast.js:11 rnd"},
{(const void*)w7777, "roadfast.js:23 good"},
{(const void*)w7780, "roadfast.js:26 dress"},
{(const void*)w7787, "roadfast.js:49 function"},
{(const void*)w7838, "roadclose.js:55 function"},
{(const void*)w7894, "roadroom.js:47 headon"},
{(const void*)w7928, "roadhand.js:41 band"},
{(const void*)w7996, "traffic.js:57 takes"},
{(const void*)w8000, "traffic.js:66 night"},
{(const void*)w8012, "traffic.js:103 want"},
{(const void*)w8029, "massif.js:11 at"},
{(const void*)w8127, "figure.js:103 catch"},
{(const void*)w8128, "figure.js:104 golf"},
{(const void*)w8162, "figure.js:139 sunbathe"},
{(const void*)w8322, "stationroom.js:26 function"},
{(const void*)g8324, "stationroom.js:33 pay"}, {(const void*)w8324, "stationroom.js:33 pay"},
{(const void*)w8364, "roadstop.js:120 others"},
{(const void*)w8403, "roadstop.js:184 function"},
{(const void*)w8650, "stationlife.js:124 function"},
{(const void*)f8680, "stationlife.js:166 n3"},
{(const void*)w8708, "stationlife.js:197 before_"},
{(const void*)w8773, "stationlife.js:261 lounger"},
{(const void*)w8803, "stationlife.js:266 dust"},
{(const void*)w8831, "roadsky.js:71 hang"},
{(const void*)w8844, "africabeasts.js:81 foot2"},
{(const void*)w8904, "paint.js:77 function"},
{(const void*)w8949, "carart.js:1268 bezierCurveTo"},
{(const void*)w9009, "carart.js:1344 function"},
{(const void*)w9018, "shopwrecks.js:1 outside"},
{(const void*)w9111, "roadage.js:59 function"},
{(const void*)w9147, "roadage.js:107 function"},
{(const void*)w9221, "cloudpaint.js:137 wisp"},
{(const void*)w9228, "cloudpaint.js:153 function"},
{(const void*)w9259, "clouds.js:79 function"},
{(const void*)w9266, "clouds.js:113 DOM8"},
{(const void*)w9292, "weather.js:61 put"},
{(const void*)w9378, "wild.js:91 function"},
{(const void*)w9381, "wild.js:94 function"},
{(const void*)w9397, "wild.js:134 shelter"},
{(const void*)w9402, "wild.js:139 function"},
{(const void*)w9450, "weatherview.js:83 function"},
{(const void*)w9481, "shopthings.js:5 mix6"},
{(const void*)w9505, "shopthings.js:37 car"},
{(const void*)w9716, "light.js:187 get"},
{(const void*)w9811, "alpssights.js:24 tower2"},
{(const void*)w9812, "alpssights.js:24 function"},
{(const void*)w9896, "alpsvillage.js:32 function"},
{(const void*)w9972, "alpsregions.js:5 open3"},
{(const void*)w9994, "alpsregions.js:41 function"},
{(const void*)w9997, "alpsregions.js:53 function"},
{(const void*)w10072, "alps.js:65 larch"},
{(const void*)w10086, "nevadaview.js:6 P24"},
{(const void*)w10115, "nevadaview.js:37 sagebush"},
{(const void*)w10157, "nevadaview.js:212 function"},
{(const void*)w10163, "nevadaview.js:224 function"},
{(const void*)w10233, "nevadaview.js:311 function"},
{(const void*)w10294, "nevadaland.js:125 greats"},
{(const void*)w10333, "nevadaregions.js:27 species"},
{(const void*)w10387, "nevadasights.js:22 R3"},
{(const void*)w10392, "nevadasights.js:23 shed"},
{(const void*)w10442, "nevadasights.js:81 function"},
{(const void*)w10512, "nevadasights.js:161 function"},
{(const void*)w10636, "nevadalittles.js:148 oldadit"},
{(const void*)w10641, "nevadalittles.js:155 ranger"},
{(const void*)w10717, "nevadacity.js:100 rimlodge"},
{(const void*)w10733, "nevadacity.js:146 function"},
{(const void*)w10811, "africaplants.js:32 aloe"},
{(const void*)w10905, "africalittles.js:73 fireside"},
{(const void*)w10938, "africaview.js:7 wheel4"},
{(const void*)f10952, "africaview.js:24 X"},
{(const void*)w11092, "africamarket.js:27 function"},
{(const void*)w11175, "asiaview.js:53 banana"},
{(const void*)w11187, "asiaview.js:183 cone4"},
{(const void*)w11217, "asiaview.js:252 function"},
{(const void*)w11263, "asiaview.js:331 planters"},
{(const void*)w11289, "asiaview.js:409 function"},
{(const void*)w11399, "asiaplaces.js:235 function"},
{(const void*)w11436, "africaplaces.js:30 berg"},
{(const void*)w11548, "africa.js:9 hot2"},
{(const void*)w11624, "asiabazaar.js:19 function"},
{(const void*)w11776, "floridaview.js:143 Y"},
{(const void*)w11785, "floridaview.js:155 parasail"},
{(const void*)w11799, "floridaview.js:174 reeflight"},
{(const void*)w11875, "floridaview.js:260 boatforsale"},
{(const void*)w11950, "floridaplaces.js:45 function"},
{(const void*)w11953, "floridaplaces.js:142 rows_"},
{(const void*)f12080, "floridaplaces.js:272 x"},
{(const void*)w12141, "florida.js:7 N32"},
{(const void*)w12237, "moonplace.js:39 lampOf"},
{(const void*)w12254, "moonstamp.js:18 disc"},
{(const void*)w12417, "mooncity.js:24 function"},
{(const void*)w12468, "mooncity.js:244 apply"},
{(const void*)w12476, "moonlockview.js:9 function"},
{(const void*)w12576, "moonstation.js:72 roof"},
{(const void*)w12650, "dreamview.js:160 luggage"},
{(const void*)w12672, "dream.js:26 snow"},
{(const void*)w12768, "japantokyo.js:7 signOn"},
{(const void*)w12816, "japantokyo.js:224 function"},
{(const void*)w12876, "japanplaces.js:43 footbridge"},
{(const void*)w12961, "japanlittles.js:51 vending"},
{(const void*)w13200, "stamps.js:77 function"},
{(const void*)w13229, "rails.js:25 build"},
{(const void*)w13427, "sites.js:229 function"},
{(const void*)w13468, "backs.js:4 own5"},
{(const void*)w13490, "close.js:17 function"},
{(const void*)w13536, "moon.js:42 leave"},
{(const void*)w13557, "moon.js:66 MOUTH"},
{(const void*)w13591, "moon.js:91 function"},
{(const void*)w13677, "moon.js:155 function"},
{(const void*)w13864, "lineup.js:30 hold"},
{(const void*)w13936, "scene.js:25 data"},
{(const void*)f14001, "scene.js:112 cut3"},
{(const void*)w14021, "scene.js:117 function"},
{(const void*)w14053, "scene.js:139 function"},
{(const void*)w14094, "scene.js:179 function"},
{(const void*)w14155, "scene.js:245 function"},
{(const void*)w14231, "sky.js:20 sheet10"},
{(const void*)w14302, "solid.js:157 turnOf2"},
{(const void*)w14412, "traffic.js:236 function"},
{(const void*)w14520, "traffic.js:420 back"},
{(const void*)w14572, "traffic.js:500 nose"},
{(const void*)w14578, "traffic.js:509 lid"},
{(const void*)w14593, "traffic.js:539 lid2"},
{(const void*)w14698, "eight.js:12 function"},
{(const void*)w14933, "street.js:367 draw"},
{(const void*)f15095, "cars3.js:459 q2"},
{(const void*)w15199, "hoods.js:53 draw"},
{(const void*)w15306, "out.js:71 outOf"},
{(const void*)w15331, "maker.js:31 function"},
{(const void*)w15366, "rules.js:39 levelName"},
{(const void*)w15507, "others.js:59 glow"},
{(const void*)w15677, "room.js:45 function"},
{(const void*)w15686, "room.js:52 function"},
{(const void*)w15737, "eight.js:75 function"},
{(const void*)w15849, "glass.js:21 function"},
{(const void*)w15945, "scene.js:270 constructor"},
{(const void*)f16128, "ride.js:46 X"},
{(const void*)w16229, "profile.js:17 function"},
{(const void*)w16361, "crowd.js:231 function"},
{(const void*)w16578, "surroundlife.js:182 function"},
{(const void*)w16642, "surround.js:39 function"},
{(const void*)w16649, "surround.js:46 function"},
{(const void*)w16668, "surround.js:65 function"},
{(const void*)w16674, "surround.js:72 function"},
{(const void*)w16675, "surround.js:73 function"},
{(const void*)w17214, "venue.js:54 list"},
{(const void*)w17265, "venue.js:128 function"},
{(const void*)w17273, "venue.js:143 storeys"},
{(const void*)w17370, "tour.js:46 function"},
{(const void*)w17380, "tour.js:62 function"},
{(const void*)f17415, "tour.js:134 m3"},
{(const void*)w17464, "tilt.js:11 reset"},
{(const void*)w17581, "story.js:101 lines"},
{(const void*)w17633, "story.js:200 lines"},
{(const void*)w17651, "story.js:236 log"},
{(const void*)w17722, "story.js:348 act"},
{(const void*)w17793, "story.js:479 function"},
{(const void*)w17985, "career.js:411 sellsFor"},
{(const void*)w18039, "career.js:494 text"},
{(const void*)w18057, "career.js:499 title"},
{(const void*)w18059, "career.js:500 ok"},
{(const void*)w18168, "career.js:623 ask"},
{(const void*)w18194, "career.js:647 function"},
{(const void*)w18216, "career.js:702 isThere"},
{(const void*)w18242, "career.js:907 function"},
{(const void*)w18374, "career.js:1039 function"},
{(const void*)w18380, "career.js:1043 function"},
{(const void*)w18505, "shoprudy.js:65 function"},
{(const void*)w18529, "shoprudy.js:74 function"},
{(const void*)w18560, "shopmarta.js:5 constructor"},
{(const void*)w18581, "shopmarta.js:41 function"},
{(const void*)w18666, "shopollie.js:33 star2"},
{(const void*)w18840, "shopdrive.js:1 css"},
{(const void*)w18854, "shopdrive.js:7 hex12"},
{(const void*)w18883, "shopdrive.js:67 function"},
{(const void*)w18959, "shophome.js:96 function"},
{(const void*)w18968, "shophome.js:102 weeks2"},
{(const void*)w19004, "shophome.js:136 function"},
{(const void*)w19105, "shopshed.js:101 function"},
{(const void*)w19144, "shopshed.js:177 function"},
{(const void*)w19303, "shoplife.js:49 function"},
{(const void*)w19308, "shoplife.js:52 function"},
{(const void*)w19343, "shopvoice.js:51 has"},
{(const void*)w19345, "shopvoice.js:53 function"},
{(const void*)w19346, "shopvoice.js:54 say"},
{(const void*)w19408, "shop.js:22 function"},
{(const void*)w19445, "shop.js:58 tap"},
{(const void*)w19448, "shop.js:59 function"},
{(const void*)w19474, "shop.js:92 function"},
{(const void*)w19544, "shopview.js:40 done"},
{(const void*)w19579, "shopdeal.js:53 props"},
{(const void*)w19608, "shopdeal.js:107 play"},
{(const void*)w19629, "shopbig.js:60 at"},
{(const void*)w19739, "firstplaces.js:119 lamps"},
{(const void*)w19764, "firstplaces.js:161 over"},
{(const void*)w19927, "tin.js:85 photo"},
{(const void*)w20006, "weekcard.js:30 function"},
{(const void*)w20058, "weekcard.js:95 function"},
{(const void*)w20199, "weekcard.js:189 function"},
{(const void*)w20274, "storyart.js:57 function"},
{(const void*)w20403, "storyart.js:131 function"},
{(const void*)w20460, "storyart.js:165 function"},
{(const void*)w20482, "storyart.js:177 live"},
{(const void*)w20506, "storyart.js:188 hughnear"},
{(const void*)w20561, "storyart.js:206 cross"},
{(const void*)w20568, "storyart.js:208 envelope"},
{(const void*)w20601, "storyart.js:218 live"},
{(const void*)w20705, "careerview.js:65 bars4"},
{(const void*)w20737, "careerview.js:101 function"},
{(const void*)w20749, "careerview.js:119 function"},
{(const void*)w20768, "careerview.js:141 function"},
{(const void*)w20859, "careerview.js:247 function"},
{(const void*)w20992, "main.js:239 function"},
{(const void*)w21065, "main.js:297 homeland"},
{(const void*)w21313, "main.js:500 function"},
{(const void*)endOf45, nullptr}};
extern const size_t PLACED45 = sizeof PLACES45 / sizeof(Place);
