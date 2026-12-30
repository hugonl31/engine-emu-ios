#include "game.hpp"
// quadraticCurveTo 10316
Value w112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1]; Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_7842 = c[0]; Value b_7843 = c[1]; Value x_7844 = c[2]; Value y_7845 = c[3]; 
Value o_7846 = ({ Value t1083; t1083 = ({ const Value t1084 = cur_7797->v; if (t1084.none()) goto L1082; element(t1084, (num(lengthOf(cur_7797->v, SITE(733))) - 1.0)); }); L1082: t1083; });
if (truthy(o_7846)) {
{
Value m3_7847 = f104(self, a2_7842, b_7843, M7_7795); Value e_7848 = f104(self, x_7844, y_7845, M7_7795);
if (({ Value t1085 = lengthOf(cur_7797->v, SITE(734)); less(t1085, Value(G.MOST3_381), 0); })) {
for (Walk t1086(listed({Value(0.33), Value(0.67), Value(1.0)})); t1086.next();) { Value t_7849 = t1086.now();
(void)({ const Value t1087 = cur_7797->v; ({ const Value t1088[] = {({ const Value t1089 = listed({Value(0.0), Value(1.0)}); ({ const Value t1090[] = {Value(function(w113, "", 1, {t_7849, o_7846, m3_7847, e_7848}, 2))}; invoke(t1089, NM(16), SITE(735), t1090, uint32_t(1)); }); })}; invoke(t1087, NM(2), SITE(736), t1088, uint32_t(1)); }); });
}
} else {
(void)({ const double t1091 = 1.0; set(cur_7797->v, NM(218), Value(t1091), SITE(737)); t1091; });
}
(void)({ const double t1092 = 1.0; set(cur_7797->v, NM(15), Value(t1092), SITE(738)); t1092; });
}
} else {
(void)f105(self, x_7844, y_7845, Value(1.0), cur_7797, subs_7796, M7_7795);
}
(void)({ const Value t1093 = get(own8_7794, NM(212), SITE(739)); ({ const Value t1094[] = {self, a2_7842, b_7843, x_7844, y_7845}; invoke(t1093, NM(226), SITE(740), t1094, uint32_t(5)); }); });
return undefined;
}
// beam 10461
Value w135(const Call& c) { (void)c;   Box* P14_7939 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_7926 = num(c.fn->held_()[1]);  Value a2_7961 = c[0]; Value b_7962 = c[1]; Value d_7963 = c[2]; Value e_7964 = c[3]; Value w_7965 = c[4]; Value q2_7966 = c[5]; 
double l_7967 = ({ const double t1219 = ({ double t1218 = (num(d_7963) - num(a2_7961)); Jhypot(t1218, (num(e_7964) - num(b_7962))); }); truthy(t1219) ? t1219 : 1.0; }); double u_7968 = ((((num(e_7964) - num(b_7962)) / l_7967) * num(w_7965)) / 2.0); double v_7969 = ((((num(d_7963) - num(a2_7961)) / l_7967) * num(w_7965)) / 2.0);
(void)({ const Value t1220 = P14_7939->v; ({ const Value t1221[] = {listed({listed({Value((num(a2_7961) - u_7968)), add(b_7962, Value(v_7969))}), listed({Value((num(d_7963) - u_7968)), add(e_7964, Value(v_7969))}), listed({add(d_7963, Value(u_7968)), Value((num(e_7964) - v_7969))}), listed({add(a2_7961, Value(u_7968)), Value((num(b_7962) - v_7969))})}), q2_7966, Value(((m3_7926 * num(w_7965)) > 2.2))}; invoke(t1220, NM(245), SITE(812), t1221, uint32_t(3)); }); });
return undefined;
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
// rise 15006
double f255(double X_9077, double A3_9068, Value g_9035, Value B12_9069, Value sd_9070) { Globals& G = *now_; 
return ({ double t3554 = ({ Value t3550 = ({ const Value t3548[] = {Value(X_9077), Value(A3_9068), add(get(g_9035, NM(77), SITE(2291)), Value(10.0))}; call(G.ease_225, undefined, t3548, uint32_t(3)); }); (num(t3550) * (1.0 - num(({ const Value t3549[] = {Value(X_9077), Value((num(get(g_9035, NM(75), SITE(2292))) - 10.0)), B12_9069}; call(G.ease_225, undefined, t3549, uint32_t(3)); })))); }); (t3554 * ({ double t3553 = (12.0 + (3.4 * num(({ const Value t3551[] = {sd_9070, Value(850.0), Value((X_9077 / 60.0))}; call(G.noise_227, undefined, t3551, uint32_t(3)); })))); (t3553 + (1.1 * num(({ const Value t3552[] = {sd_9070, Value(851.0), Value((X_9077 / 13.0))}; call(G.noise_227, undefined, t3552, uint32_t(3)); })))); })); });
}
// r 17174
Value f294(Value n3_9376, Value K_9368, Value g_9372) { Globals& G = *now_; 
return ({ const Value t4201[] = {get(get(K_9368, NM(119), SITE(2648)), NM(106), SITE(2649)), add(Value(1750.0), n3_9376), g_9372}; call(G.hash_226, undefined, t4201, uint32_t(3)); });
}
Value w294(const Call& c) { (void)c; const Value K_9368 = c.fn->held_()[0]; const Value g_9372 = c.fn->held_()[1]; return Value(f294(c[0], K_9368, g_9372)); }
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
// end0 19468
Value f410(Value c2_9920, Box* land_9428, Box* REG_9429, Box* seed2_9426) { Globals& G = *now_; 
return ({ const Value t5160 = c2_9920; Value t5159 = get(t5160, NM(502), SITE(3274)); if (!truthy(t5159)) { t5159 = ({ const Value t5161[] = {land_9428->v, element(REG_9429->v, get(c2_9920, NM(89), SITE(3276))), f409(c2_9920, REG_9429, seed2_9426)}; call(G.usual_251, undefined, t5161, uint32_t(3)); }); set(t5160, NM(502), t5159, SITE(3275)); } t5159; });
}
// function 19633
Value w439(const Call& c) { (void)c;   const Value s2_10028 = c.fn->held_()[0];  Value i_10033 = c[0]; 
return Value(less(get(i_10033, NM(77), SITE(3411)), s2_10028, 1));
}
// gascan 25709
Value w581(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value area5_10986 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ double t7879 = (num(x_10991) - 0.14); double t7880 = (num(y_10992) - 0.34); f555(Value(t7879), Value(t7880), 0.3, 0.3, ({ const Value t7878[] = {TX(364)}; call(tint4_10983, undefined, t7878, uint32_t(1)); }), undefined, area5_10986); });
(void)f556(listed({listed({Value((num(x_10991) - 0.06)), Value((num(y_10992) - 0.04))}), listed({add(x_10991, Value(0.04)), Value((num(y_10992) - 0.04))})}), 0.03, undefined, line8_10984, c2_10980, w_10981);
return undefined;
}
// headAt 26356
Value f659(Value f3_11212, Box* c2_11072, Value N8_11139, Value face4_11146, double squeeze2_11145, double hs_11137, Value ha_11140) { 
(void)({ const Value t8685 = c2_11072->v; invoke(t8685, NM(31), SITE(5632), nullptr, uint32_t(0)); });
(void)({ const Value t8686 = c2_11072->v; ({ const Value t8687[] = {element(N8_11139, 0.0), element(N8_11139, 1.0)}; invoke(t8686, NM(180), SITE(5633), t8687, uint32_t(2)); }); });
if (truthy(face4_11146)) {
{
(void)({ const Value t8688 = c2_11072->v; ({ const Value t8689[] = {Value(0.03), Value(0.02)}; invoke(t8688, NM(180), SITE(5634), t8689, uint32_t(2)); }); });
(void)({ const Value t8690 = c2_11072->v; ({ const Value t8691[] = {Value((squeeze2_11145 * hs_11137)), Value(hs_11137)}; invoke(t8690, NM(155), SITE(5635), t8691, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8692 = c2_11072->v; ({ const Value t8693[] = {ha_11140}; invoke(t8692, NM(556), SITE(5636), t8693, uint32_t(1)); }); });
(void)({ const Value t8694 = c2_11072->v; ({ const Value t8695[] = {Value((hs_11137 * squeeze2_11145)), Value(hs_11137)}; invoke(t8694, NM(155), SITE(5637), t8695, uint32_t(2)); }); });
}
}
(void)call(f3_11212, undefined, nullptr, uint32_t(0));
(void)({ const Value t8696 = c2_11072->v; invoke(t8696, NM(38), SITE(5638), nullptr, uint32_t(0)); });
return undefined;
}
// nk 27606
Value f702(Value q2_11438, Value eat_11477, Value fly3_11451, Value N1_11508, Value ends4_11510, Value H6_11441, Value c2_11432, Value a2_11466, Value b_11467, Value bx2_11464, Value ct_11473, Value st4_11474, double by3_11471) { Globals& G = *now_; 
double e_11571 = (truthy(({ const Value t10476 = get(q2_11438, NM(822), SITE(6766)); !truthy(t10476) ? t10476 : Value(less(eat_11477, Value(0.5), 0)); })) ? (1.0 - num(fly3_11451)) : 0.0); Value mxx_11572 = ({ const Value t10477[] = {element(N1_11508, 0.0), element(ends4_11510, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t10477, uint32_t(3)); }); Value myy_11573 = ({ const Value t10478[] = {element(N1_11508, 1.0), element(ends4_11510, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t10478, uint32_t(3)); }); Value p_11574 = (truthy(({ const Value t10485 = get(q2_11438, NM(822), SITE(6767)); !truthy(t10485) ? t10485 : Value(less(eat_11477, Value(0.5), 0)); })) ? listed({N1_11508, listed({({ Value t10479 = element(N1_11508, 0.0); add(t10479, Value(((((0.13 * e_11571) + (0.06 * num(fly3_11451))) * num(H6_11441)) * 0.9))); }), ({ const Value t10480[] = {element(N1_11508, 1.0), element(ends4_11510, 1.0), ({ const Value t10481[] = {Value((-0.12)), Value(0.22), Value(e_11571)}; call(G.mix3_223, undefined, t10481, uint32_t(3)); })}; call(G.mix3_223, undefined, t10480, uint32_t(3)); })}), listed({Value(({ double t10482 = (num(mxx_11572) - ((0.05 * num(H6_11441)) * e_11571)); (t10482 - ((0.02 * num(fly3_11451)) * num(H6_11441))); })), ({ const Value t10483[] = {element(N1_11508, 1.0), element(ends4_11510, 1.0), Value(0.62)}; call(G.mix3_223, undefined, t10483, uint32_t(3)); })}), ends4_11510}) : listed({N1_11508, listed({add(mxx_11572, Value(({ double t10484 = (0.035 * num(H6_11441)); (t10484 * (1.0 - num(fly3_11451))); }))), myy_11573}), ends4_11510}));
(void)({ Value t10493 = ({ Arr* t10486 = array(2); t10486->push(f696(Value((num(a2_11466) * 0.2)), Value(0.0), bx2_11464, ct_11473, st4_11474, by3_11471)); spread(t10486, p_11574); Value{t10486}; }); f652(c2_11432, t10493, ({ Arr* t10487 = array(4); t10487->push(Value((num(b_11467) * 0.8))); t10487->push(({ const Value t10488[] = {Value((num(get(q2_11438, NM(115), SITE(6768))) * 1.7)), Value((num(b_11467) * 0.5))}; call(G.max3_871, undefined, t10488, uint32_t(2)); })); spread(t10487, ({ const Value t10491 = ({ const Value t10489 = p_11574; ({ const Value t10490[] = {Value(2.0)}; invoke(t10489, NM(211), SITE(6769), t10490, uint32_t(1)); }); }); ({ const Value t10492[] = {Value(function(w703, "", 0, {q2_11438}, 2))}; invoke(t10491, NM(16), SITE(6770), t10492, uint32_t(1)); }); })); t10487->push(Value((num(get(q2_11438, NM(115), SITE(6771))) * 0.95))); Value{t10487}; })); });
return undefined;
}
// veil 27957
Value w711(const Call& c) { (void)c;   const bool fine_11624 = truthy(c.fn->held_()[0]); Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value top2_11633 = c[0]; Value t10558 = c[1]; if (t10558.undef()) t10558 = Value(0.26); Value low9_11634 = t10558; Value t10559 = c[2]; if (t10559.undef()) t10559 = Value(0.0); Value hi_11635 = t10559; 
if (!fine_11624) {
return undefined;
}
Value g_11636 = ({ const Value t10560 = c2_11611->v; ({ const Value t10561[] = {Value(0.0), top2_11633, Value(0.0), Value(0.0)}; invoke(t10560, NM(265), SITE(6812), t10561, uint32_t(4)); }); });
(void)({ const Value t10562 = g_11636; ({ const Value t10563[] = {Value(0.0), glue({TX(566), hi_11635, TX(21)})}; invoke(t10562, NM(43), SITE(6813), t10563, uint32_t(2)); }); });
(void)({ const Value t10564 = g_11636; ({ const Value t10565[] = {Value(0.34), TX(500)}; invoke(t10564, NM(43), SITE(6814), t10565, uint32_t(2)); }); });
(void)({ const Value t10566 = g_11636; ({ const Value t10567[] = {Value(0.45), TX(462)}; invoke(t10566, NM(43), SITE(6815), t10567, uint32_t(2)); }); });
(void)({ const Value t10568 = g_11636; ({ const Value t10569[] = {Value(1.0), glue({TX(567), low9_11634, TX(21)})}; invoke(t10568, NM(43), SITE(6816), t10569, uint32_t(2)); }); });
(void)({ const Value t10570 = g_11636; set(c2_11611->v, NM(25), t10570, SITE(6817)); t10570; });
(void)({ const Value t10571 = c2_11611->v; invoke(t10571, NM(161), SITE(6818), nullptr, uint32_t(0)); });
return undefined;
}
// s2 28343
Value f725(double off3_11784, double S37_11785, bool go4_11759, double f3_11775, double ph_11760) { Globals& G = *now_; 
if (!go4_11759) {
return listed({Value((truthy(f3_11775) ? 0.025 : 0.0)), Value(0.0)});
}
double p_11786 = Jmod((ph_11760 + off3_11784), 1.0);
return ((p_11786 < 0.62) ? listed({Value((S37_11785 * (1.0 - ((2.0 * p_11786) / 0.62)))), Value(0.0)}) : listed({Value((S37_11785 * ((-1.0) + ((2.0 * (p_11786 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t11166[] = {Value((((p_11786 - 0.62) / 0.38) * num(G.PI5_925)))}; call(G.sin4_920, undefined, t11166, uint32_t(1)); }))))}));
}
// lanes 30185
Value f804(Value K_12384, Value i_12385, Value slab2_12386, Value mark_12387, Value lines4_12388, Value arrows2_12389, double reach7_12390) { if (missing(reach7_12390)) reach7_12390 = 46.0; 
const Value t12756 = K_12384; needObject(t12756); Value c2_12391 = get(t12756, NM(128), SITE(8167)); Value world_12392 = get(t12756, NM(119), SITE(8168)); Value css12_12393 = get(t12756, NM(233), SITE(8169)); Value PX_12394 = get(t12756, NM(296), SITE(8170)); Value PY_12395 = get(t12756, NM(297), SITE(8171)); Value X02_12396 = get(t12756, NM(117), SITE(8172)); Value X12_12397 = get(t12756, NM(118), SITE(8173));
for (Walk t12757(lines4_12388); t12757.next();) { const Value t12758 = listOf(t12757.now()); Value z_12398 = element(t12758, 0.0); Value al_12399 = element(t12758, 1.0);
{ double X_12400 = (num(get(i_12385, NM(77), SITE(8174))) - reach7_12390);
for (; ({ double t12760 = X_12400; less(Value(t12760), add(get(i_12385, NM(77), SITE(8175)), Value(reach7_12390)), 0); }); (void)(X_12400 = (X_12400 + 4.5))) {
(void)({ const Value t12761[] = {Value(X_12400), Value((X_12400 + 2.4)), Value((num(z_12398) - 0.06)), add(z_12398, Value(0.06)), mark_12387, Value((0.62 * num(al_12399)))}; call(slab2_12386, undefined, t12761, uint32_t(6)); });
} }
}
for (Walk t12762(arrows2_12389); t12762.next();) { Value z_12401 = t12762.now();
for (Walk t12763(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t12763.next();) { Value x_12402 = t12763.now();
{
Value X_12403 = add(get(i_12385, NM(77), SITE(8176)), x_12402);
if ((less(X_12403, Value((num(X02_12396) - 3.0)), 0) || less(X_12403, add(X12_12397, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t12764 = c2_12391; invoke(t12764, NM(159), SITE(8177), nullptr, uint32_t(0)); });
(void)({ const Value t12765 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t12766[] = {Value(function(w806, "", 2, {c2_12391, PX_12394, X_12403, z_12401, PY_12395, world_12392}, 2))}; invoke(t12765, NM(21), SITE(8178), t12766, uint32_t(1)); }); });
(void)({ const Value t12767 = c2_12391; invoke(t12767, NM(164), SITE(8179), nullptr, uint32_t(0)); });
(void)({ const Value t12769 = ({ const Value t12768[] = {mark_12387, Value(0.5)}; call(css12_12393, undefined, t12768, uint32_t(2)); }); set(c2_12391, NM(25), t12769, SITE(8180)); t12769; });
(void)({ const Value t12770 = c2_12391; invoke(t12770, NM(161), SITE(8181), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 30840
Value w836(const Call& c) { Globals& G = *now_; (void)c;   const Value K_12545 = c.fn->held_()[0]; const double z_12552 = num(c.fn->held_()[1]); const Value i_12546 = c.fn->held_()[2]; const Value s2_12548 = c.fn->held_()[3]; const Value x_12553 = c.fn->held_()[4]; const double px3_12555 = num(c.fn->held_()[5]); const Value ahead3_12550 = c.fn->held_()[6]; const Value near13_12554 = c.fn->held_()[7]; const Value c2_12551 = c.fn->held_()[8]; const Value me_12547 = c.fn->held_()[9];   
double m3_12556 = ({ Value t13083 = get(K_12545, NM(181), SITE(8394)); (num(t13083) / num(add(Value(z_12552), get(K_12545, NM(285), SITE(8395))))); }); Value sx_12558 = add(Value((num(s2_12548) - num(get(i_12546, NM(77), SITE(8396))))), x_12553); Value a2_12559 = f837(Value((px3_12555 + 0.4)), 1.4, get(G.AT_1055, NM(878), SITE(8397)), K_12545, i_12546); Value b_12560 = (truthy(ahead3_12550) ? f837(add(sx_12558, Value(0.98)), 0.9, Value(z_12552), K_12545, i_12546) : f837(add(sx_12558, Value(0.1)), 0.86, Value(16.8), K_12545, i_12546)); Value mid5_12561 = (truthy(ahead3_12550) ? f837(add(sx_12558, Value(0.1)), (-0.35), Value(z_12552), K_12545, i_12546) : f837(Value((num(add(Value(px3_12555), sx_12558)) / 2.0)), 0.15, Value(17.4), K_12545, i_12546));
if (truthy(ahead3_12550)) {
{
Value q2_12568 = f837(Value(((num(sx_12558) - 0.55) - num(near13_12554))), 1.3, Value(z_12552), K_12545, i_12546);
(void)({ const Value t13084 = element(q2_12568, 0.0); put(a2_12559, Value(0.0), t13084); t13084; });
(void)({ const Value t13085 = element(q2_12568, 1.0); put(a2_12559, Value(1.0), t13085); t13085; });
}
}
(void)({ const Value t13088 = ({ const Value t13086 = K_12545; ({ const Value t13087[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t13086, NM(233), SITE(8398), t13087, uint32_t(1)); }); }); set(c2_12551, NM(158), t13088, SITE(8399)); t13088; });
(void)({ const double t13089 = Jmax(1.2, (0.07 * m3_12556)); set(c2_12551, NM(162), Value(t13089), SITE(8400)); t13089; });
if (equal(get(me_12547, NM(520), SITE(8401)), TX(657))) {
{
(void)({ const Value t13090 = c2_12551; invoke(t13090, NM(159), SITE(8402), nullptr, uint32_t(0)); });
(void)({ const Value t13091 = c2_12551; ({ Arr* t13092 = array(1); spread(t13092, a2_12559); const Value t13092r = invoke(t13091, NM(166), SITE(8403), t13092->a, uint32_t(t13092->n)); keep(t13092); t13092r; }); });
(void)({ const Value t13093 = c2_12551; ({ Arr* t13094 = array(2); spread(t13094, mid5_12561); spread(t13094, b_12560); const Value t13094r = invoke(t13093, NM(212), SITE(8404), t13094->a, uint32_t(t13094->n)); keep(t13094); t13094r; }); });
(void)({ const Value t13095 = c2_12551; invoke(t13095, NM(163), SITE(8405), nullptr, uint32_t(0)); });
}
}
const Value t13096 = listOf(f837(add(sx_12558, Value(0.55)), 0.0, Value(z_12552), K_12545, i_12546)); Value X_12562 = element(t13096, 0.0); Value Y_12563 = element(t13096, 1.0); Value tint4_12564 = Value(function(w838, "tint4", 1, {K_12545}, 2));
(void)f523(c2_12551, X_12562, Y_12563, Value(m3_12556), ({ Obj* t13097 = object(7); t13097->put(NM(113), (equal(get(me_12547, NM(520), SITE(8406)), TX(657)) ? TX(657) : TX(60))); t13097->put(NM(114), Value((truthy(ahead3_12550) ? 1.0 : (-1.0)))); t13097->put(NM(123), get(K_12545, NM(123), SITE(8407))); copyInto(t13097, G.DRIVER_1080); copyInto(t13097, ((equal(get(get(get(K_12545, NM(119), SITE(8408)), NM(78), SITE(8409)), NM(49), SITE(8410)), TX(55)) && !truthy(({ const Value t13100 = get(get(K_12545, NM(119), SITE(8411)), NM(78), SITE(8412)); ({ const Value t13101[] = {get(K_12545, NM(119), SITE(8413)), get(i_12546, NM(77), SITE(8414))}; invoke(t13100, NM(886), SITE(8415), t13101, uint32_t(2)); }); }))) ? ({ const Value t13098[] = {K_12545, ({ Obj* t13099 = object(2); copyInto(t13099, G.DRIVER_1080); t13099->put(NM(56), TX(633)); Value{t13099}; })}; call(G.outfit_1040, undefined, t13098, uint32_t(2)); }) : Value(0.0))); t13097->put(NM(291), tint4_12564); t13097->put(NM(48), ({ const Value t13102 = K_12545; ({ const Value t13103[] = {({ const Value t13104 = K_12545; ({ const Value t13105[] = {get(K_12545, NM(48), SITE(8416)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t13104, NM(234), SITE(8417), t13105, uint32_t(3)); }); }), Value(0.85)}; invoke(t13102, NM(233), SITE(8418), t13103, uint32_t(2)); }); })); Value{t13097}; }));
return undefined;
}
// function 30969
Value w856(const Call& c) { (void)c;   const Value i_12627 = c.fn->held_()[0]; const Value ink_12635 = c.fn->held_()[1]; const Value z_12653 = c.fn->held_()[2];  Value K2_12664 = c[0]; 
return ({ const Value t13304 = f807(K2_12664, i_12627, ink_12635, undefined); ({ const Value t13305[] = {z_12653}; call(t13304, undefined, t13305, uint32_t(1)); }); });
}
// play 31489
Value f901(Value a2_12874, Value home2_12875, Value S37_12866) { 
return ({ const Value t14027 = Value(function(w902, "", 0, {S37_12866, a2_12874, home2_12875}, 0)); call(t14027, undefined, nullptr, uint32_t(0)); });
}
// function 31659
Value w928(const Call& c) { (void)c;   const Value S37_12929 = c.fn->held_()[0];   
return ({ const Value t14391 = get(S37_12929, NM(183), SITE(9147)); ({ const Value t14392[] = {Value(function(w929, "", 1, {}, 2))}; invoke(t14391, NM(304), SITE(9148), t14392, uint32_t(1)); }); });
}
// function 32644
static Sleeper g1099(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13279 = c.fn->held_()[0]; const Value i_13284 = c.fn->held_()[1]; const Value r_13283 = c.fn->held_()[2]; const Value v_13282 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16527 = S37_13279; ({ const Value t16528[] = {Value((num(i_13284) * 0.7))}; invoke(t16527, NM(856), SITE(10597), t16528, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16529 = r_13283; ({ const Value t16530[] = {Value(({ double t16531 = (num(get(v_13282, NM(7), SITE(10598))) - 0.2); (t16531 - (num(i_13284) * 0.5)); })), get(v_13282, NM(84), SITE(10599)), made(SHAPE(186), {Value(true), Value(1.1)})}; invoke(t16529, NM(918), SITE(10600), t16530, uint32_t(3)); }); })});
(void)({ const bool t16532 = true; set(r_13283, NM(928), Value(t16532), SITE(10601)); t16532; });
co_return undefined;
}
Value w1099(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1099(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32690
Value w1105(const Call& c) { (void)c;   const Value S37_13291 = c.fn->held_()[0];  Value a2_13296 = c[0]; Value i_13297 = c[1]; 
return ({ const Value t16690 = a2_13296; ({ const Value t16691[] = {Value(({ double t16692 = (num(get(S37_13291, NM(7), SITE(10678))) - 1.5); (t16692 - (num(i_13297) * 0.75)); })), get(S37_13291, NM(108), SITE(10679))}; invoke(t16690, NM(918), SITE(10680), t16691, uint32_t(2)); }); });
}
// function 33125
Value w1167(const Call& c) { (void)c;     Value a2_13438 = c[0]; 
return ({ const Value t17738 = a2_13438; ({ const Value t17739[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t17738, NM(924), SITE(11408), t17739, uint32_t(2)); }); });
}
// function 33792
static Sleeper g1230(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13567 = c.fn->held_()[0]; const Value k_13569 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18994 = S37_13567; ({ const Value t18995[] = {Value(1.6)}; invoke(t18994, NM(856), SITE(12312), t18995, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18996 = k_13569; ({ const Value t18997[] = {Value(1.0), made(SHAPE(181), {Value(1.2)})}; invoke(t18996, NM(924), SITE(12313), t18997, uint32_t(2)); }); })});
co_return undefined;
}
Value w1230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34867
static Sleeper g1353(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13934 = c[0]; 
Value a2_13935 = ({ const Value t21269 = S37_13934; ({ const Value t21270[] = {({ const Value t21271 = S37_13934; ({ const Value t21272[] = {TX(672), TX(689), TX(718), TX(886)}; invoke(t21271, NM(919), SITE(13732), t21272, uint32_t(4)); }); }), ({ const Value t21273 = S37_13934; ({ const Value t21274[] = {TX(12), TX(9)}; invoke(t21273, NM(919), SITE(13733), t21274, uint32_t(2)); }); })}; invoke(t21269, NM(920), SITE(13734), t21270, uint32_t(2)); }); });
(void)({ const Value t21275 = ({ 0.0; undefined; }); set(a2_13935, NM(57), t21275, SITE(13735)); t21275; });
(void)(co_await Each{({ const Value t21276 = a2_13935; ({ const Value t21277[] = {get(S37_13934, NM(7), SITE(13736)), get(S37_13934, NM(108), SITE(13737)), G.slow2_1121}; invoke(t21276, NM(918), SITE(13738), t21277, uint32_t(3)); }); })});
Value b_13936 = ({ const Value t21278 = S37_13934; ({ const Value t21279[] = {TX(939), get(S37_13934, NM(7), SITE(13739)), add(get(S37_13934, NM(108), SITE(13740)), Value(0.1)), made(SHAPE(189), {({ const Value t21280 = S37_13934; ({ const Value t21281[] = {TX(1279), TX(350), TX(1280)}; invoke(t21280, NM(919), SITE(13741), t21281, uint32_t(3)); }); })})}; invoke(t21278, NM(927), SITE(13742), t21279, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t21282 = a2_13935; ({ const Value t21283[] = {TX(180), Value(1.8)}; invoke(t21282, NM(922), SITE(13743), t21283, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21284 = a2_13935; ({ const Value t21285[] = {TX(629), Value(5.0)}; invoke(t21284, NM(922), SITE(13744), t21285, uint32_t(2)); }); })});
Value t0_13937 = get(S37_13934, NM(122), SITE(13745)); Value T4_13938 = ({ const Value t21286 = S37_13934; ({ const Value t21287[] = {Value(30.0), Value(60.0)}; invoke(t21286, NM(115), SITE(13746), t21287, uint32_t(2)); }); });
while (less(Value((num(get(S37_13934, NM(122), SITE(13747))) - num(t0_13937))), T4_13938, 0)) {
(void)(co_await Each{({ const Value t21288 = a2_13935; ({ const Value t21289[] = {TX(1216), Value(8.0)}; invoke(t21288, NM(922), SITE(13748), t21289, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21290 = a2_13935; ({ const Value t21291[] = {TX(629), Value(3.0)}; invoke(t21290, NM(922), SITE(13749), t21291, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21292 = a2_13935; ({ const Value t21293[] = {TX(730), Value(3.3)}; invoke(t21292, NM(922), SITE(13750), t21293, uint32_t(2)); }); })});
(void)({ const bool t21294 = true; set(b_13936, NM(928), Value(t21294), SITE(13751)); t21294; });
(void)(co_await Each{({ const Value t21295 = a2_13935; ({ const Value t21296[] = {Value(0.0), G.slow2_1121}; invoke(t21295, NM(924), SITE(13752), t21296, uint32_t(2)); }); })});
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// visit 35129
static Sleeper g1379(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14019 = c[0]; Value car3_14020 = c[1]; 
Value N8_14021 = get(S37_14019, NM(939), SITE(14038)); Value work2_14022 = ({ const Value t21726 = listed({TX(1284), TX(946), TX(1285), TX(1286), TX(1287)}); ({ const Value t21727[] = {get(get(car3_14020, NM(236), SITE(14039)), NM(135), SITE(14040))}; invoke(t21726, NM(277), SITE(14041), t21727, uint32_t(1)); }); }); Value who4_14023 = (truthy(({ const Value t21734 = work2_14022; !truthy(t21734) ? t21734 : ({ const Value t21732 = S37_14019; ({ const Value t21733[] = {Value(0.6)}; invoke(t21732, NM(221), SITE(14044), t21733, uint32_t(1)); }); }); })) ? ({ const Value t21728 = S37_14019; ({ const Value t21729[] = {TX(679), TX(689), TX(987)}; invoke(t21728, NM(919), SITE(14042), t21729, uint32_t(3)); }); }) : ({ const Value t21730 = S37_14019; ({ const Value t21731[] = {TX(672), TX(886), TX(672), TX(886), TX(39), TX(671), TX(718), TX(912)}; invoke(t21730, NM(919), SITE(14043), t21731, uint32_t(8)); }); })); Value d_14024 = ({ const Value t21735 = car3_14020; ({ const Value t21736[] = {who4_14023}; invoke(t21735, NM(924), SITE(14045), t21736, uint32_t(1)); }); }); Value others_14025 = (((equal(get(get(car3_14020, NM(236), SITE(14047)), NM(135), SITE(14048)), TX(1288)) || equal(get(get(car3_14020, NM(236), SITE(14049)), NM(135), SITE(14050)), TX(1289))) || equal(get(get(car3_14020, NM(236), SITE(14051)), NM(135), SITE(14052)), TX(1160))) ? Value(0.0) : ({ const Value t21737 = S37_14019; ({ const Value t21738[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0), Value(1.0), Value(2.0)}; invoke(t21737, NM(919), SITE(14046), t21738, uint32_t(7)); }); })); Value more7_14026 = Value(array());
{ double i_14029 = 0.0;
for (; less(Value(i_14029), others_14025, 0); (i_14029 = (i_14029 + 1.0))) {
(void)({ const Value t21740 = more7_14026; ({ const Value t21741[] = {({ const Value t21742 = S37_14019; ({ const Value t21743[] = {({ const Value t21744[] = {S37_14019, car3_14020, Value(i_14029), d_14024}; call(G.rider2_6084, undefined, t21744, uint32_t(4)); })}; invoke(t21742, NM(317), SITE(14053), t21743, uint32_t(1)); }); })}; invoke(t21740, NM(2), SITE(14054), t21741, uint32_t(1)); }); });
} }
if (truthy(({ const Value t21748 = ({ const Value t21747 = ({ const Value t21745 = S37_14019; ({ const Value t21746[] = {Value(0.22)}; invoke(t21745, NM(221), SITE(14055), t21746, uint32_t(1)); }); }); !truthy(t21747) ? t21747 : Value(!truthy(work2_14022)); }); !truthy(t21748) ? t21748 : Value(!truthy(get(get(S37_14019, NM(873), SITE(14056)), NM(917), SITE(14057)))); }))) {
(void)({ const Value t21749 = more7_14026; ({ const Value t21750[] = {({ const Value t21751 = S37_14019; ({ const Value t21752[] = {({ const Value t21753[] = {S37_14019, car3_14020}; call(G.walkies_6085, undefined, t21753, uint32_t(2)); })}; invoke(t21751, NM(317), SITE(14058), t21752, uint32_t(1)); }); })}; invoke(t21749, NM(2), SITE(14059), t21750, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t21754 = d_14024; ({ const Value t21755[] = {({ const Value t21756 = S37_14019; ({ const Value t21757[] = {TX(730), TX(1054), TX(60), TX(61)}; invoke(t21756, NM(919), SITE(14060), t21757, uint32_t(4)); }); }), ({ const Value t21758 = S37_14019; ({ const Value t21759[] = {Value(1.0), Value(3.0)}; invoke(t21758, NM(115), SITE(14061), t21759, uint32_t(2)); }); })}; invoke(t21754, NM(922), SITE(14062), t21755, uint32_t(2)); }); })});
Value X_14027 = add(get(car3_14020, NM(533), SITE(14063)), Value(0.5)); Value F6_14028 = (less(get(car3_14020, NM(108), SITE(14066)), Value(18.0), 1) ? get(car3_14020, NM(84), SITE(14064)) : get(car3_14020, NM(84), SITE(14065)));
if (!equal(get(get(S37_14019, NM(929), SITE(14067)), NM(56), SITE(14068)), TX(41))) {
{
(void)(co_await Each{({ const Value t21760 = d_14024; ({ const Value t21761[] = {X_14027, F6_14028}; invoke(t21760, NM(918), SITE(14069), t21761, uint32_t(2)); }); })});
(void)({ const double t21762 = (-1.0); set(d_14024, NM(114), Value(t21762), SITE(14070)); t21762; });
(void)(co_await Each{({ const Value t21763 = d_14024; ({ const Value t21764[] = {TX(657), Value(1.5)}; invoke(t21763, NM(922), SITE(14071), t21764, uint32_t(2)); }); })});
Value T4_14030 = ({ const Value t21765 = S37_14019; ({ const Value t21766[] = {Value(16.0), Value(44.0)}; invoke(t21765, NM(115), SITE(14072), t21766, uint32_t(2)); }); });
if (truthy(({ const Value t21767 = S37_14019; ({ const Value t21768[] = {Value(0.3)}; invoke(t21767, NM(221), SITE(14073), t21768, uint32_t(1)); }); }))) {
{
Value t0_14031 = get(S37_14019, NM(122), SITE(14074));
(void)(co_await Each{({ const Value t21769 = d_14024; ({ const Value t21770[] = {Value((num(get(car3_14020, NM(359), SITE(14075))) - 0.8)), F6_14028}; invoke(t21769, NM(918), SITE(14076), t21770, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21771[] = {S37_14019, d_14024, car3_14020}; call(G.wash_6081, undefined, t21771, uint32_t(3)); })});
(void)(co_await Each{({ const Value t21772 = S37_14019; ({ const Value t21773[] = {Value(function(w1380, "", 0, {S37_14019, t0_14031, T4_14030}, 2)), Value(60.0)}; invoke(t21772, NM(935), SITE(14077), t21773, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t21774 = S37_14019; ({ const Value t21775[] = {Value(0.2)}; invoke(t21774, NM(221), SITE(14078), t21775, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21776 = d_14024; ({ const Value t21777[] = {TX(657), Value((num(T4_14030) * 0.4)), made(SHAPE(104), {TX(1082)})}; invoke(t21776, NM(922), SITE(14079), t21777, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21778 = d_14024; ({ const Value t21779[] = {Value((num(get(car3_14020, NM(359), SITE(14080))) - 0.4)), F6_14028}; invoke(t21778, NM(918), SITE(14081), t21779, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21780[] = {S37_14019, d_14024, car3_14020}; call(G.oil_6082, undefined, t21780, uint32_t(3)); })});
}
} else {
(void)(co_await Each{({ const Value t21781 = d_14024; ({ const Value t21782[] = {TX(657), T4_14030, made(SHAPE(272), {TX(1082), Value(60.0)})}; invoke(t21781, NM(922), SITE(14082), t21782, uint32_t(3)); }); })});
}
}
if (truthy(({ const Value t21783 = S37_14019; ({ const Value t21784[] = {Value(0.12)}; invoke(t21783, NM(221), SITE(14083), t21784, uint32_t(1)); }); }))) {
{
(void)({ const Value t21785 = S37_14019; ({ const Value t21786[] = {TX(986), Value((-22.0)), d_14024}; invoke(t21785, NM(902), SITE(14084), t21786, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21787 = d_14024; ({ const Value t21788[] = {TX(926), Value(2.2)}; invoke(t21787, NM(922), SITE(14085), t21788, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21789 = S37_14019; ({ const Value t21790[] = {Value(0.1)}; invoke(t21789, NM(221), SITE(14086), t21790, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21791 = d_14024; ({ const Value t21792[] = {TX(686), Value(2.0)}; invoke(t21791, NM(922), SITE(14087), t21792, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21793 = S37_14019; ({ const Value t21794[] = {Value(0.75)}; invoke(t21793, NM(221), SITE(14088), t21794, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21795 = d_14024; ({ const Value t21796[] = {({ const Value t21797 = S37_14019; ({ const Value t21798[] = {Value(9.0), Value(34.0)}; invoke(t21797, NM(115), SITE(14089), t21798, uint32_t(2)); }); })}; invoke(t21795, NM(360), SITE(14090), t21796, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21799[] = {S37_14019, d_14024, car3_14020}; call(G.bought_6083, undefined, t21799, uint32_t(3)); })});
}
}
}
} else {
if (truthy(({ const Value t21800 = S37_14019; ({ const Value t21801[] = {Value(0.5)}; invoke(t21800, NM(221), SITE(14091), t21801, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21802 = d_14024; ({ const Value t21803[] = {({ const Value t21804 = S37_14019; ({ const Value t21805[] = {Value(14.0), Value(40.0)}; invoke(t21804, NM(115), SITE(14092), t21805, uint32_t(2)); }); })}; invoke(t21802, NM(360), SITE(14093), t21803, uint32_t(1)); }); })});
} else {
(void)(co_await Each{({ const Value t21806[] = {S37_14019, d_14024, ({ const Value t21807 = S37_14019; ({ const Value t21808[] = {Value(20.0), Value(60.0)}; invoke(t21807, NM(115), SITE(14094), t21808, uint32_t(2)); }); })}; call(G.idle_6078, undefined, t21806, uint32_t(3)); })});
}
}
(void)(co_await Each{({ const Value t21809 = S37_14019; ({ const Value t21810[] = {Value(function(w1381, "", 0, {more7_14026}, 2)), Value(150.0)}; invoke(t21809, NM(935), SITE(14095), t21810, uint32_t(2)); }); })});
if (truthy(({ const Value t21811 = S37_14019; ({ const Value t21812[] = {Value(0.15)}; invoke(t21811, NM(221), SITE(14096), t21812, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21813 = d_14024; ({ const Value t21814[] = {Value((num(get(car3_14020, NM(533), SITE(14097))) - 0.5)), F6_14028}; invoke(t21813, NM(918), SITE(14098), t21814, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21815 = d_14024; ({ const Value t21816[] = {TX(765), Value(1.6)}; invoke(t21815, NM(922), SITE(14099), t21816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21817 = d_14024; ({ const Value t21818[] = {TX(762), Value(1.5)}; invoke(t21817, NM(922), SITE(14100), t21818, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21819 = car3_14020; ({ const Value t21820[] = {d_14024}; invoke(t21819, NM(931), SITE(14101), t21820, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21821 = S37_14019; ({ const Value t21822[] = {Value(1.0)}; invoke(t21821, NM(856), SITE(14102), t21822, uint32_t(1)); }); })});
(void)({ const Value t21823 = car3_14020; invoke(t21823, NM(932), SITE(14103), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t21824 = S37_14019; ({ const Value t21825[] = {Value(1.4)}; invoke(t21824, NM(856), SITE(14104), t21825, uint32_t(1)); }); })});
(void)({ const Value t21826 = car3_14020; invoke(t21826, NM(933), SITE(14105), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36563
static Sleeper g1425(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14162 = c.fn->held_()[0]; const Value i_14170 = c.fn->held_()[1]; const Value a2_14169 = c.fn->held_()[2]; const Value p_14168 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22695 = S37_14162; ({ const Value t22696[] = {Value((num(i_14170) * 0.3))}; invoke(t22695, NM(856), SITE(14662), t22696, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22697 = a2_14169; ({ const Value t22698[] = {p_14168, Value((4.2 - (num(i_14170) * 0.3))), made(SHAPE(183), {Value(1.0)})}; invoke(t22697, NM(922), SITE(14663), t22698, uint32_t(3)); }); })});
co_return undefined;
}
Value w1425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// lowFog 48421
Value f1740(Value K_16823, Value was_16824, Value z_16825) { Globals& G = *now_; 
Value H6_16826 = ({ const Value t28940 = G.heavens2_1439; ({ const Value t28941[] = {get(K_16823, NM(119), SITE(18908))}; invoke(t28940, NM(176), SITE(18909), t28941, uint32_t(1)); }); }); Value R3_16827 = ({ Value t28943; t28943 = ({ const Value t28944 = H6_16826; if (t28944.none()) goto L28942; get(t28944, NM(90), SITE(18910)); }); L28942: t28943; });
if (!truthy(R3_16827)) {
return undefined;
}
if (less(get(R3_16827, NM(306), SITE(18911)), Value(0.02), 1)) {
(void)f1742(K_16823, H6_16826, get(R3_16827, NM(306), SITE(18912)), was_16824, z_16825);
}
Value a2_16828 = get(R3_16827, NM(1147), SITE(18913));
if (((less(a2_16828, Value(0.03), 0) || less(z_16825, Value(140.0), 0)) || less(was_16824, Value(8000.0), 1))) {
return undefined;
}
const Value t28945 = K_16823; needObject(t28945); Value c2_16829 = get(t28945, NM(128), SITE(18914)); Value box10_16830 = get(t28945, NM(82), SITE(18915)); Value right_16831 = get(t28945, NM(300), SITE(18916)); Value L3_16832 = get(t28945, NM(171), SITE(18917)); Value s2_16833 = get(t28945, NM(77), SITE(18918)); Value PX_16834 = get(t28945, NM(296), SITE(18919)); Value PY_16835 = get(t28945, NM(297), SITE(18920)); Value f3_16836 = get(t28945, NM(181), SITE(18921)); Value dz_16837 = get(t28945, NM(285), SITE(18922)); Value world_16838 = get(t28945, NM(119), SITE(18923)); Value land_16839 = get(t28945, NM(78), SITE(18924)); Value time_16840 = get(t28945, NM(123), SITE(18925)); Value here3_16841 = get(t28945, NM(120), SITE(18926)); double zz_16842 = std::sqrt((num(was_16824) * num(z_16825))); double m3_16843 = (num(f3_16836) / num(add(Value(zz_16842), dz_16837))); double G16_16844 = (190.0 + (zz_16842 * 0.55)); Value b_16845 = ({ const Value t28946[] = {s2_16833, Value(zz_16842)}; call(PX_16834, undefined, t28946, uint32_t(2)); }); double lo_16846 = (std::floor((num(add(s2_16833, Value(((num(get(box10_16830, NM(7), SITE(18927))) - num(b_16845)) / m3_16843)))) / G16_16844)) - 1.0); double hi_16847 = (std::ceil((num(add(s2_16833, Value(((num(right_16831) - num(b_16845)) / m3_16843)))) / G16_16844)) + 1.0);
{ Box* i_16848 = box(Value(lo_16846));
for (bool t28947 = false;; t28947 = true) { if (t28947) { i_16848 = box(i_16848->v); (i_16848->v = Value((num(i_16848->v) + 1.0)));
 } if (!less(i_16848->v, Value(hi_16847), 2)) break;
{
Value come_16850 = ({ const Value t28948[] = {Value((({ double t28949 = (num(a2_16828) * 1.15); (t28949 - num(f1741(0.0, H6_16826, i_16848, z_16825))); }) / 0.25))}; call(G.clamp4_222, undefined, t28948, uint32_t(1)); });
if (less(come_16850, Value(0.0), 2)) {
continue;
}
Value id_16851 = glue({z_16825, TX(115), i_16848->v});
Value q2_16852 = ({ const Value t28950 = get(H6_16826, NM(1207), SITE(18928)); ({ const Value t28951[] = {id_16851}; invoke(t28950, NM(176), SITE(18929), t28951, uint32_t(1)); }); });
if (({ Value t28952 = q2_16852; equal(t28952, ({ 0.0; undefined; })); })) {
{
double X_16860 = (num(({ Value t28953 = i_16848->v; add(t28953, f1741(1.0, H6_16826, i_16848, z_16825)); })) * G16_16844); double d_16861 = (50.0 + (zz_16842 * 0.16)); Value y2_16862 = ({ const Value t28954 = land_16839; ({ const Value t28955[] = {Value(X_16860), Value(zz_16842)}; invoke(t28954, NM(53), SITE(18930), t28955, uint32_t(2)); }); }); double dip2_16863 = ((num(({ Value t28960 = ({ const Value t28956 = land_16839; ({ const Value t28957[] = {Value((X_16860 - d_16861)), Value(zz_16842)}; invoke(t28956, NM(53), SITE(18931), t28957, uint32_t(2)); }); }); add(t28960, ({ const Value t28958 = land_16839; ({ const Value t28959[] = {Value((X_16860 + d_16861)), Value(zz_16842)}; invoke(t28958, NM(53), SITE(18932), t28959, uint32_t(2)); }); })); })) / 2.0) - num(y2_16862));
(void)(q2_16852 = (less(y2_16862, Value(1.5), 0) ? listed({Value(X_16860), Value(Jmax(0.0, num(y2_16862))), Value(1.0)}) : ((dip2_16863 > (0.004 * zz_16842)) ? listed({Value(X_16860), y2_16862, ({ const Value t28961[] = {Value(dip2_16863), Value((0.004 * zz_16842)), Value((0.02 * zz_16842))}; call(G.ease_225, undefined, t28961, uint32_t(3)); })}) : (((std::fabs(dip2_16863) < (0.0025 * zz_16842)) && less(f1741(5.0, H6_16826, i_16848, z_16825), Value(0.4), 0)) ? listed({Value(X_16860), y2_16862, Value(0.8)}) : null))));
if (less(get(get(H6_16826, NM(1207), SITE(18933)), NM(177), SITE(18934)), Value(700.0), 1)) {
(void)({ const Value t28962 = get(H6_16826, NM(1207), SITE(18935)); invoke(t28962, NM(178), SITE(18936), nullptr, uint32_t(0)); });
}
(void)({ const Value t28963 = get(H6_16826, NM(1207), SITE(18937)); ({ const Value t28964[] = {id_16851, q2_16852}; invoke(t28963, NM(179), SITE(18938), t28964, uint32_t(2)); }); });
}
}
if (!truthy(q2_16852)) {
continue;
}
double W8_16853 = (((150.0 + (zz_16842 * 0.42)) * num(({ const Value t28965[] = {Value(0.7), Value(1.3), f1741(2.0, H6_16826, i_16848, z_16825)}; call(G.mix3_223, undefined, t28965, uint32_t(3)); }))) * m3_16843); double T4_16854 = (W8_16853 * num(({ const Value t28966[] = {Value(0.11), Value(0.17), f1741(3.0, H6_16826, i_16848, z_16825)}; call(G.mix3_223, undefined, t28966, uint32_t(3)); }))); Value x_16855 = ({ const Value t28967[] = {({ Value t28969 = element(q2_16852, 0.0); add(t28969, Value((std::sin(num(({ double t28968 = (num(time_16840) * 0.02); add(Value(t28968), i_16848->v); }))) * 12.0))); }), Value(zz_16842)}; call(PX_16834, undefined, t28967, uint32_t(2)); }); Value y_16856 = add(({ const Value t28970[] = {element(q2_16852, 1.0), Value(zz_16842)}; call(PY_16835, undefined, t28970, uint32_t(2)); }), Value((T4_16854 * 0.22)));
if ((({ Value t28971 = add(x_16855, Value((W8_16853 / 2.0))); less(t28971, get(box10_16830, NM(7), SITE(18939)), 0); }) || less(Value((num(x_16855) - (W8_16853 / 2.0))), right_16831, 1))) {
continue;
}
double e_16857 = (1.0 + Jmod(std::fabs(num(add(Value((num(i_16848->v) * 7.0)), z_16825))), 6.0)); Value k_16858 = ({ const Value t28972 = H6_16826; ({ const Value t28973[] = {Value((-e_16857)), TX(1593), Value(256.0), Value(48.0), Value(((e_16857 * 97.0) + 5.0)), ({ 0.0; undefined; }), Value(400.0), made(SHAPE(324), {L3_16832, K_16823, Value(0.0), Value(0.05), Value(0.0), Value(0.0), Value(0.0)}), Value(1.0)}; invoke(t28972, NM(176), SITE(18940), t28973, uint32_t(9)); }); });
if (!truthy(k_16858)) {
continue;
}
(void)({ const double t28980 = ({ double t28979 = ({ double t28976 = ({ double t28974 = (0.82 * num(come_16850)); (t28974 * num(element(q2_16852, 2.0))); }); (t28976 * num(({ const Value t28975[] = {Value((num(time_16840) - num(get(k_16858, NM(1204), SITE(18941))))), Value(0.0), Value(1.4)}; call(G.ease_225, undefined, t28975, uint32_t(3)); }))); }); (t28979 * (1.0 - num(({ const Value t28977[] = {({ const Value t28978 = get(here3_16841, NM(1147), SITE(18942)); truthy(t28978) ? t28978 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t28977, uint32_t(3)); })))); }); set(c2_16829, NM(45), Value(t28980), SITE(18943)); t28980; });
(void)({ const Value t28981 = c2_16829; ({ const Value t28982[] = {get(k_16858, NM(675), SITE(18944)), Value((num(x_16855) - (W8_16853 / 2.0))), Value((num(y_16856) - T4_16854)), Value(W8_16853), Value(T4_16854)}; invoke(t28981, NM(46), SITE(18945), t28982, uint32_t(5)); }); });
}
} }
(void)({ const double t28983 = 1.0; set(c2_16829, NM(45), Value(t28983), SITE(18946)); t28983; });
return undefined;
}
// h4 48429
Value f1741(double q3_16859, Value H6_16826, Box* i_16848, Value z_16825) { Globals& G = *now_; 
return ({ const Value t28984[] = {get(H6_16826, NM(106), SITE(18947)), Value((3400.0 + q3_16859)), i_16848->v, z_16825}; call(G.hash_226, undefined, t28984, uint32_t(4)); });
}
// surface 52955
Value f1837(Value K_17520, Value R3_17521) { Globals& G = *now_; 
const Value t30269 = K_17520; needObject(t30269); Value c2_17522 = get(t30269, NM(128), SITE(19639)); Value PX_17523 = get(t30269, NM(296), SITE(19640)); Value PY_17524 = get(t30269, NM(297), SITE(19641)); Value world_17525 = get(t30269, NM(119), SITE(19642)); Value css12_17526 = get(t30269, NM(233), SITE(19643)); Value mixc16_17527 = get(t30269, NM(234), SITE(19644)); Value L3_17528 = get(t30269, NM(171), SITE(19645)); Value smear_17529 = get(t30269, NM(370), SITE(19646)); Value WHITE32_17530 = get(t30269, NM(1023), SITE(19647)); Value BLACK22_17531 = get(t30269, NM(1024), SITE(19648)); Value H6_17532 = get(world_17525, NM(40), SITE(19649)); Value X02_17533 = get(R3_17521, NM(117), SITE(19650)); Value X12_17534 = get(R3_17521, NM(118), SITE(19651)); Value calm2_17535 = ({ const Value t30270[] = {Value((1.0 - (num(smear_17529) / 2.4)))}; call(G.clamp11_1609, undefined, t30270, uint32_t(1)); }); double shown3_17536 = (1.0 - (0.75 * num(({ const Value t30271[] = {Value(((num(({ const Value t30272 = get(K_17520, NM(332), SITE(19652)); truthy(t30272) ? t30272 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp11_1609, undefined, t30271, uint32_t(1)); })))); Value wet7_17537 = ({ const Value t30273[] = {({ const Value t30274 = get(get(K_17520, NM(120), SITE(19653)), NM(488), SITE(19654)); truthy(t30274) ? t30274 : Value(0.0); })}; call(G.clamp11_1609, undefined, t30273, uint32_t(1)); }); Value A3_17538 = ({ const Value t30275[] = {world_17525}; call(G.ageOf_1365, undefined, t30275, uint32_t(1)); }); Value near13_17539 = Value(function(w1838, "near13", 1, {world_17525}, 2)); Value far7_17540 = Value(function(w1839, "far7", 1, {world_17525}, 2)); Value all6_17542 = made(SHAPE(336), {Value(array()), Value(array())});
Value parts4_17543 = ({ const Value t30276 = A3_17538; ({ const Value t30277[] = {X02_17533, X12_17534}; invoke(t30276, NM(353), SITE(19655), t30277, uint32_t(2)); }); }); Value solid__17544 = ({ const Value t30278 = parts4_17543; ({ const Value t30279[] = {Value(function(w1841, "", 1, {}, 2))}; invoke(t30278, NM(52), SITE(19656), t30279, uint32_t(1)); }); });
for (Walk t30280(solid__17544); t30280.next();) { const Value t30281 = t30280.now(); needObject(t30281); Value a2_17552 = get(t30281, NM(95), SITE(19657)); Value b_17553 = get(t30281, NM(96), SITE(19658)); Value k_17554 = get(t30281, NM(135), SITE(19659));
if (({ Value t30285 = get(k_17554, NM(193), SITE(19660)); !equal(t30285, ({ Value t30283; t30283 = ({ const Value t30284 = get(G.R0_1616, NM(135), SITE(19661)); if (t30284.none()) goto L30282; get(t30284, NM(193), SITE(19662)); }); L30282: t30283; })); })) {
{
(void)({ const Value t30286 = c2_17522; invoke(t30286, NM(159), SITE(19663), nullptr, uint32_t(0)); });
(void)({ const Value t30287[] = {K_17520, R3_17521, a2_17552, b_17553, Value(function(w1843, "", 1, {near13_17539, world_17525}, 2)), Value(function(w1844, "", 1, {far7_17540, world_17525}, 2))}; call(G.piece_1614, undefined, t30287, uint32_t(6)); });
(void)({ const Value t30289 = ({ const Value t30288[] = {f1840(get(k_17554, NM(291), SITE(19664)), K_17520)}; call(css12_17526, undefined, t30288, uint32_t(1)); }); set(c2_17522, NM(25), t30289, SITE(19665)); t30289; });
(void)({ const Value t30290 = c2_17522; invoke(t30290, NM(161), SITE(19666), nullptr, uint32_t(0)); });
}
}
}
for (Walk t30291(({ const Value t30292 = world_17525; ({ const Value t30293[] = {X02_17533, X12_17534}; invoke(t30292, NM(404), SITE(19667), t30293, uint32_t(2)); }); })); t30291.next();) { Value t_17557 = t30291.now();
if (equal(get(t_17557, NM(66), SITE(19668)), TX(28))) {
(void)({ double t30294 = Jmax(num(X02_17533), num(get(t_17557, NM(95), SITE(19669)))); f1860(K_17520, R3_17521, t_17557, t30294, Jmin(num(X12_17534), num(get(t_17557, NM(96), SITE(19670))))); });
}
}
if ((shown3_17536 > 0.05)) {
{

Value fade_17559 = construct(global(NM(396), SITE(19671)), nullptr, uint32_t(0));
for (Walk t30295(({ const Value t30296 = A3_17538; ({ const Value t30297[] = {X02_17533, X12_17534}; invoke(t30296, NM(1293), SITE(19672), t30297, uint32_t(2)); }); })); t30295.next();) { Value q2_17578 = t30295.now();
if (({ Value t30298 = get(q2_17578, NM(1294), SITE(19673)); equal(t30298, ({ 0.0; undefined; })); })) {
{
(void)f1847(listed({q2_17578}), q2_17578, c2_17522, K_17520, R3_17521, PX_17523, css12_17526, shown3_17536, parts4_17543);
if (truthy(get(q2_17578, NM(484), SITE(19674)))) {
(void)({ const Value t30299 = get(all6_17542, NM(221), SITE(19675)); ({ const Value t30300[] = {listed({listed({get(q2_17578, NM(95), SITE(19676)), ({ const Value t30301 = q2_17578; ({ const Value t30302[] = {get(q2_17578, NM(95), SITE(19677))}; invoke(t30301, NM(1295), SITE(19678), t30302, uint32_t(1)); }); })}), listed({get(q2_17578, NM(96), SITE(19679)), ({ const Value t30303 = q2_17578; ({ const Value t30304[] = {get(q2_17578, NM(96), SITE(19680))}; invoke(t30303, NM(1295), SITE(19681), t30304, uint32_t(1)); }); })})})}; invoke(t30299, NM(2), SITE(19682), t30300, uint32_t(1)); }); });
}
}
} else {
{
Value k_17579 = get(q2_17578, NM(53), SITE(19683));
if (!truthy(({ const Value t30305 = fade_17559; ({ const Value t30306[] = {k_17579}; invoke(t30305, NM(57), SITE(19684), t30306, uint32_t(1)); }); }))) {
(void)({ const Value t30307 = fade_17559; ({ const Value t30308[] = {k_17579, Value(array())}; invoke(t30307, NM(179), SITE(19685), t30308, uint32_t(2)); }); });
}
(void)({ const Value t30311 = ({ const Value t30309 = fade_17559; ({ const Value t30310[] = {k_17579}; invoke(t30309, NM(176), SITE(19686), t30310, uint32_t(1)); }); }); ({ const Value t30312[] = {q2_17578}; invoke(t30311, NM(2), SITE(19687), t30312, uint32_t(1)); }); });
}
}
}
for (Walk t30313(({ const Value t30314 = fade_17559; invoke(t30314, NM(1296), SITE(19688), nullptr, uint32_t(0)); })); t30313.next();) { Value l_17580 = t30313.now();
(void)f1847(l_17580, element(l_17580, 0.0), c2_17522, K_17520, R3_17521, PX_17523, css12_17526, shown3_17536, parts4_17543);
}
for (Walk t30315(solid__17544); t30315.next();) { const Value t30316 = t30315.now(); needObject(t30316); Value a2_17581 = get(t30316, NM(95), SITE(19689)); Value b_17582 = get(t30316, NM(96), SITE(19690)); Value k_17583 = get(t30316, NM(135), SITE(19691));
if ((equal(get(k_17583, NM(66), SITE(19692)), TX(32)) && less(b_17582, a2_17581, 1))) {
(void)f1858(K_17520, R3_17521, a2_17581, b_17582, calm2_17535, near13_17539, far7_17540);
}
}
Value by3_17561 = construct(global(NM(396), SITE(19693)), nullptr, uint32_t(0)); Value lines4_17562 = construct(global(NM(396), SITE(19694)), nullptr, uint32_t(0)); double sm_17563 = (num(smear_17529) * 0.35); Value thin2_17564 = ({ const Value t30317[] = {Value((1.0 - (num(smear_17529) / 7.0))), Value(0.25)}; call(G.clamp11_1609, undefined, t30317, uint32_t(2)); });
{ double j_17584 = std::floor(({ double t30319 = (num(X02_17533) - 80.0); (t30319 / G.CELL7_1340); }));
for (; less(Value(({ double t30320 = j_17584; (t30320 * G.CELL7_1340); })), X12_17534, 0); (j_17584 = (j_17584 + 1.0))) {
for (Walk t30321(({ const Value t30322 = A3_17538; ({ const Value t30323[] = {Value(j_17584)}; invoke(t30322, NM(1012), SITE(19695), t30323, uint32_t(1)); }); })); t30321.next();) { Value m3_17585 = t30321.now();
{
if (truthy(({ const Value t30327 = ({ const Value t30325 = get(m3_17585, NM(94), SITE(19696)); truthy(t30325) ? t30325 : Value(({ Value t30324 = get(m3_17585, NM(96), SITE(19697)); less(t30324, Value((num(X02_17533) - 1.0)), 0); })); }); truthy(t30327) ? t30327 : Value(({ Value t30326 = get(m3_17585, NM(95), SITE(19698)); less(t30326, add(X12_17534, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_17585, NM(122), SITE(19699)), TX(1750))) {
{
Value a2_17586 = (truthy(get(m3_17585, NM(467), SITE(19702))) ? calm2_17535 : (truthy(get(m3_17585, NM(177), SITE(19701))) ? ({ const Value t30328[] = {Value((1.15 - (num(smear_17529) / ((2.2 * num(get(m3_17585, NM(177), SITE(19700)))) + 0.8))))}; call(G.clamp11_1609, undefined, t30328, uint32_t(1)); }) : thin2_17564));
if (less(a2_17586, Value(0.06), 0)) {
continue;
}
Value k_17587 = f1845(get(m3_17585, NM(95), SITE(19703)), parts4_17543); Value key7_17588 = ({ Value t30332 = add(({ Value t30331 = add(get(k_17587, NM(193), SITE(19704)), TX(488)); add(t30331, ({ const Value t30329 = get(m3_17585, NM(181), SITE(19705)); ({ const Value t30330[] = {Value(function(w1849, "", 1, {}, 2))}; invoke(t30329, NM(16), SITE(19706), t30330, uint32_t(1)); }); })); }), TX(488)); add(t30332, Value(Jround((num(a2_17586) * 6.0)))); });
Value g_17589 = ({ const Value t30333 = by3_17561; ({ const Value t30334[] = {key7_17588}; invoke(t30333, NM(176), SITE(19707), t30334, uint32_t(1)); }); });
if (!truthy(g_17589)) {
(void)({ const Value t30335 = by3_17561; ({ const Value t30336[] = {key7_17588, (g_17589 = (equal(get(k_17587, NM(56), SITE(19713)), TX(28)) ? made(SHAPE(337), {(less(element(get(m3_17585, NM(181), SITE(19708)), 0.0), Value(1.0), 0) ? BLACK22_17531 : WHITE32_17530), Value(({ double t30337 = (num(a2_17586) * std::fabs((1.0 - num(element(get(m3_17585, NM(181), SITE(19709)), 0.0))))); (t30337 * (less(element(get(m3_17585, NM(181), SITE(19710)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(337), {f1840(({ const Value t30338 = get(k_17587, NM(291), SITE(19711)); ({ const Value t30339[] = {Value(function(w1850, "", 2, {m3_17585}, 2))}; invoke(t30338, NM(16), SITE(19712), t30339, uint32_t(1)); }); }), K_17520), a2_17586, Value(array())})))}; invoke(t30335, NM(179), SITE(19714), t30336, uint32_t(2)); }); });
}
(void)({ const Value t30340 = get(g_17589, NM(183), SITE(19715)); ({ const Value t30341[] = {m3_17585}; invoke(t30340, NM(2), SITE(19716), t30341, uint32_t(1)); }); });
if (truthy(({ const bool t30342 = (less(get(m3_17585, NM(206), SITE(19717)), Value(0.5), 1) && !truthy(get(m3_17585, NM(151), SITE(19718)))); t30342 ? Value(t30342) : get(m3_17585, NM(151), SITE(19719)); }))) {
(void)({ const Value t30343 = get(all6_17542, NM(554), SITE(19720)); ({ const Value t30344[] = {m3_17585}; invoke(t30343, NM(2), SITE(19721), t30344, uint32_t(1)); }); });
}
}
} else {
{
Value a2_17593 = (truthy(get(m3_17585, NM(467), SITE(19722))) ? calm2_17535 : ({ const Value t30345[] = {Value((1.1 - (num(smear_17529) / 9.0)))}; call(G.clamp11_1609, undefined, t30345, uint32_t(1)); }));
if (less(a2_17593, Value(0.06), 0)) {
continue;
}
double px3_17594 = (({ Value t30346 = get(m3_17585, NM(4), SITE(19723)); (num(t30346) * num(get(K_17520, NM(181), SITE(19724)))); }) / 32.0); double wide4_17595 = ({ double t30347 = (truthy(get(m3_17585, NM(467), SITE(19725))) ? 0.95 : 0.7); Jmax(t30347, (truthy(get(m3_17585, NM(467), SITE(19726))) ? px3_17594 : (px3_17594 * 0.32))); }); Value key7_17596 = ({ Value t30348 = add(add(add(Value(Jround((num(element(get(m3_17585, NM(181), SITE(19727)), 0.0)) * 12.0))), TX(488)), Value(Jround((wide4_17595 * 4.0)))), TX(488)); add(t30348, Value(Jround((num(a2_17593) * 8.0)))); });
Value g_17597 = ({ const Value t30349 = lines4_17562; ({ const Value t30350[] = {key7_17596}; invoke(t30349, NM(176), SITE(19728), t30350, uint32_t(1)); }); });
if (!truthy(g_17597)) {
(void)({ const Value t30351 = lines4_17562; ({ const Value t30352[] = {key7_17596, (g_17597 = made(SHAPE(338), {element(get(m3_17585, NM(181), SITE(19729)), 0.0), Value(wide4_17595), Value((num(a2_17593) * Jmin(1.0, (truthy(get(m3_17585, NM(467), SITE(19730))) ? 1.0 : (0.45 + (px3_17594 * 0.32)))))), Value(array())}))}; invoke(t30351, NM(179), SITE(19731), t30352, uint32_t(2)); }); });
}
(void)({ const Value t30353 = get(g_17597, NM(183), SITE(19732)); ({ const Value t30354[] = {m3_17585}; invoke(t30353, NM(2), SITE(19733), t30354, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t30355(({ const Value t30356 = by3_17561; invoke(t30356, NM(1296), SITE(19734), nullptr, uint32_t(0)); })); t30355.next();) { Value g_17605 = t30355.now();
{
(void)({ const Value t30357 = c2_17522; invoke(t30357, NM(159), SITE(19735), nullptr, uint32_t(0)); });
for (Walk t30358(get(g_17605, NM(183), SITE(19736))); t30358.next();) { Value m3_17606 = t30358.now();
{
(void)f1851(m3_17606, sm_17563, c2_17522, PX_17523, PY_17524, H6_17532);
(void)({ const Value t30359 = c2_17522; invoke(t30359, NM(164), SITE(19737), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30361 = ({ const Value t30360[] = {get(g_17605, NM(128), SITE(19738)), Value((num(get(g_17605, NM(95), SITE(19739))) * shown3_17536))}; call(css12_17526, undefined, t30360, uint32_t(2)); }); set(c2_17522, NM(25), t30361, SITE(19740)); t30361; });
(void)({ const Value t30362 = c2_17522; invoke(t30362, NM(161), SITE(19741), nullptr, uint32_t(0)); });
if (less(wet7_17537, Value(0.2), 1)) {
{
(void)({ const Value t30363 = c2_17522; invoke(t30363, NM(159), SITE(19742), nullptr, uint32_t(0)); });
bool any2_17607 = false;
for (Walk t30364(get(g_17605, NM(183), SITE(19743))); t30364.next();) { Value m3_17608 = t30364.now();
if (truthy(get(m3_17608, NM(450), SITE(19744)))) {
{
(void)f1851(m3_17608, sm_17563, c2_17522, PX_17523, PY_17524, H6_17532);
(void)({ const Value t30365 = c2_17522; invoke(t30365, NM(164), SITE(19745), nullptr, uint32_t(0)); });
(void)(any2_17607 = true);
}
}
}
if (any2_17607) {
{
(void)({ const Value t30369 = ({ const Value t30366[] = {({ const Value t30367[] = {get(L3_17528, NM(274), SITE(19746)), WHITE32_17530, Value(0.1)}; call(mixc16_17527, undefined, t30367, uint32_t(3)); }), Value((({ double t30368 = (0.2 * num(wet7_17537)); (t30368 * num(get(g_17605, NM(95), SITE(19747)))); }) * shown3_17536))}; call(css12_17526, undefined, t30366, uint32_t(2)); }); set(c2_17522, NM(25), t30369, SITE(19748)); t30369; });
(void)({ const Value t30370 = c2_17522; invoke(t30370, NM(161), SITE(19749), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t30372 = less(calm2_17535, Value(0.12), 1); !t30372 ? Value(t30372) : ({ const Value t30371 = lengthOf(get(all6_17542, NM(221), SITE(19750)), SITE(19751)); truthy(t30371) ? t30371 : lengthOf(get(all6_17542, NM(554), SITE(19752)), SITE(19753)); }); }))) {
{
(void)({ const Value t30373 = c2_17522; invoke(t30373, NM(159), SITE(19754), nullptr, uint32_t(0)); });
for (Walk t30374(get(all6_17542, NM(221), SITE(19755))); t30374.next();) { Value p_17609 = t30374.now();
for (Walk t30375(({ const Value t30378 = p_17609; invoke(t30378, NM(51), SITE(19756), nullptr, uint32_t(0)); })); t30375.next();) { const Value t30376 = listOf(t30375.now()); Value i_17610 = element(t30376, 0.0); const Value t30377 = listOf(element(t30376, 1.0)); Value X_17611 = element(t30377, 0.0); Value o_17612 = element(t30377, 1.0);
(void)({ const Value t30379 = c2_17522; const Value t30380 = element(t30379, (truthy(i_17610) ? TX(102) : TX(103))); ({ const Value t30381[] = {({ const Value t30382[] = {X_17611, add(Value(G.OURS_230), o_17612)}; call(PX_17523, undefined, t30382, uint32_t(2)); }), f1842(X_17611, o_17612, PY_17524, H6_17532)}; call(t30380, t30379, t30381, uint32_t(2)); }); });
}
}
for (Walk t30383(get(all6_17542, NM(554), SITE(19757))); t30383.next();) { Value m3_17613 = t30383.now();
{
(void)f1851(m3_17613, sm_17563, c2_17522, PX_17523, PY_17524, H6_17532);
(void)({ const Value t30384 = c2_17522; invoke(t30384, NM(164), SITE(19758), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30386 = ({ const Value t30385[] = {BLACK22_17531, Value(((0.3 * num(calm2_17535)) * shown3_17536))}; call(css12_17526, undefined, t30385, uint32_t(2)); }); set(c2_17522, NM(158), t30386, SITE(19759)); t30386; });
(void)({ const double t30387 = 0.8; set(c2_17522, NM(162), Value(t30387), SITE(19760)); t30387; });
(void)({ const Value t30388 = c2_17522; invoke(t30388, NM(163), SITE(19761), nullptr, uint32_t(0)); });
}
}
for (Walk t30389(({ const Value t30390 = lines4_17562; invoke(t30390, NM(1296), SITE(19762), nullptr, uint32_t(0)); })); t30389.next();) { Value g_17614 = t30389.now();
{
(void)({ const Value t30391 = c2_17522; invoke(t30391, NM(159), SITE(19763), nullptr, uint32_t(0)); });
for (Walk t30392(get(g_17614, NM(183), SITE(19764))); t30392.next();) { Value m3_17615 = t30392.now();
(void)f1851(m3_17615, MISSING, c2_17522, PX_17523, PY_17524, H6_17532);
}
(void)({ const Value t30396 = ({ const Value t30393[] = {(less(get(g_17614, NM(181), SITE(19767)), Value(1.0), 1) ? ({ const Value t30394[] = {get(L3_17528, NM(48), SITE(19765)), WHITE32_17530, Value((0.4 * num(get(L3_17528, NM(263), SITE(19766)))))}; call(mixc16_17527, undefined, t30394, uint32_t(3)); }) : BLACK22_17531), Value((({ double t30395 = (std::fabs((1.0 - num(get(g_17614, NM(181), SITE(19768))))) * 0.85); (t30395 * num(get(g_17614, NM(95), SITE(19769)))); }) * shown3_17536))}; call(css12_17526, undefined, t30393, uint32_t(2)); }); set(c2_17522, NM(158), t30396, SITE(19770)); t30396; });
(void)({ const Value t30397 = get(g_17614, NM(4), SITE(19771)); set(c2_17522, NM(162), t30397, SITE(19772)); t30397; });
(void)({ const Value t30398 = c2_17522; invoke(t30398, NM(163), SITE(19773), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R3_17521, NM(124), SITE(19774))) || less(calm2_17535, Value(2.0), 0))) {
for (Walk t30399(solid__17544); t30399.next();) { const Value t30400 = t30399.now(); needObject(t30400); Value a2_17616 = get(t30400, NM(95), SITE(19775)); Value b_17617 = get(t30400, NM(96), SITE(19776)); Value k_17618 = get(t30400, NM(135), SITE(19777));
{
Value Q2_17619 = ({ const Value t30401 = world_17525; ({ const Value t30402[] = {Value((num(add(a2_17616, b_17617)) / 2.0))}; invoke(t30401, NM(116), SITE(19778), t30402, uint32_t(1)); }); }); double n3_17620 = std::floor(num(add(get(Q2_17619, NM(115), SITE(19779)), Value(0.02)))); double m3_17621 = std::floor(num(add(get(Q2_17619, NM(235), SITE(19780)), Value(0.02)))); bool pale2_17622 = (equal(get(k_17618, NM(56), SITE(19781)), TX(32)) || equal(get(k_17618, NM(56), SITE(19782)), TX(1751)));
if (less(get(k_17618, NM(539), SITE(19783)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t30403 = c2_17522; invoke(t30403, NM(159), SITE(19784), nullptr, uint32_t(0)); });
{ double l_17626 = 0.0;
for (; (l_17626 < (n3_17620 + m3_17621)); (l_17626 = (l_17626 + 1.0))) {
for (Walk t30405(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t30405.next();) { Value e_17627 = t30405.now();
{
Value z_17628 = f1853(l_17626, n3_17620, world_17525);
(void)({ const Value t30406[] = {K_17520, R3_17521, a2_17616, b_17617, Value(function(w1856, "", 1, {z_17628, e_17627}, 2)), Value(function(w1857, "", 1, {z_17628, e_17627}, 2))}; call(G.piece_1614, undefined, t30406, uint32_t(6)); });
}
}
} }
(void)({ const Value t30408 = ({ const Value t30407[] = {(pale2_17622 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_17531), Value((((pale2_17622 ? 0.11 : 0.085) * num(get(k_17618, NM(539), SITE(19785)))) * shown3_17536))}; call(css12_17526, undefined, t30407, uint32_t(2)); }); set(c2_17522, NM(25), t30408, SITE(19786)); t30408; });
(void)({ const Value t30409 = c2_17522; invoke(t30409, NM(161), SITE(19787), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// finely 53965
Value f1957(Value T4_18326, Value into2_18327, double W8_18328, double H6_18329) { Globals& G = *now_; 
Value row7_18330 = ({ const Value t31734[] = {Value((G.TX_1659 * 3.0))}; construct(global(NM(510), SITE(20377)), t31734, uint32_t(1)); }); double S37_18332 = 8.0; double C5_18333 = (std::ceil((W8_18328 / S37_18332)) + 1.0); Value at14_18334 = Value(array()); Value a2_18335 = ({ const Value t31735[] = {Value((C5_18333 * 3.0))}; construct(global(NM(510), SITE(20378)), t31735, uint32_t(1)); });
{ double k_18341 = 0.0;
for (; (k_18341 < C5_18333); (k_18341 = (k_18341 + 1.0))) {
(void)({ const Value t31737 = at14_18334; ({ const Value t31738[] = {({ double t31741 = ({ double t31740 = (G.TX_1659 - 1.0); Jmin(t31740, ({ double t31739 = (((k_18341 * S37_18332) + 0.5) / W8_18328); (t31739 * (G.TX_1659 - 1.0)); })); }); f1958(t31741, G.TX_1659); })}; invoke(t31737, NM(2), SITE(20379), t31738, uint32_t(1)); }); });
} }
{ double y_18342 = 0.0;
for (; (y_18342 < H6_18329); (y_18342 = (y_18342 + 1.0))) {
{
const Value t31745 = listOf(({ double t31744 = ({ double t31743 = ((y_18342 + 0.5) / H6_18329); (t31743 * (G.TY_1660 - 1.0)); }); f1958(t31744, G.TY_1660); })); Value i_18343 = element(t31745, 0.0); Value p_18344 = element(t31745, 1.0); Value q2_18345 = element(t31745, 2.0); Value r_18346 = element(t31745, 3.0); Value s2_18347 = element(t31745, 4.0); double o0_18348 = (({ double t31746 = Jmax(0.0, (num(i_18343) - 1.0)); (t31746 * G.TX_1659); }) * 4.0); double o1_18349 = ((num(i_18343) * G.TX_1659) * 4.0); double o2_18350 = (({ Value t31747 = add(i_18343, Value(1.0)); (num(t31747) * G.TX_1659); }) * 4.0); double o3_18351 = (({ double t31749 = ({ double t31748 = (G.TY_1660 - 1.0); Jmin(t31748, num(add(i_18343, Value(2.0)))); }); (t31749 * G.TX_1659); }) * 4.0);
{ double x_18354 = 0.0; double n3_18355 = 0.0;
for (; ({ double t31751 = x_18354; (t31751 < G.TX_1659); }); (x_18354 = (x_18354 + 1.0))) {
{ double e_18356 = 0.0;
for (; (e_18356 < 3.0); (e_18356 = (e_18356 + 1.0)), (n3_18355 = (n3_18355 + 1.0))) {
{
double j_18357 = ({ double t31753 = (x_18354 * 4.0); (t31753 + e_18356); });
(void)({ double t31758 = n3_18355; ({ const double t31757 = ({ double t31756 = ({ double t31755 = ({ double t31754 = (num(p_18344) * num(element(T4_18326, (o0_18348 + j_18357)))); (t31754 + (num(q2_18345) * num(element(T4_18326, (o1_18349 + j_18357))))); }); (t31755 + (num(r_18346) * num(element(T4_18326, (o2_18350 + j_18357))))); }); (t31756 + (num(s2_18347) * num(element(T4_18326, (o3_18351 + j_18357))))); }); put(row7_18330, Value(t31758), Value(t31757)); t31757; }); });
}
} }
} }
{ double k_18358 = 0.0;
for (; (k_18358 < C5_18333); (k_18358 = (k_18358 + 1.0))) {
{
const Value t31760 = listOf(element(at14_18334, k_18358)); Value i2_18359 = element(t31760, 0.0); Value p2_18360 = element(t31760, 1.0); Value q3_18361 = element(t31760, 2.0); Value r4_18362 = element(t31760, 3.0); Value s3_18363 = element(t31760, 4.0); double b0_18364 = (Jmax(0.0, (num(i2_18359) - 1.0)) * 3.0); double b1_18365 = (num(i2_18359) * 3.0); double b2_18366 = (b1_18365 + 3.0); double b3_18367 = (({ double t31761 = (G.TX_1659 - 1.0); Jmin(t31761, num(add(i2_18359, Value(2.0)))); }) * 3.0);
{ double e_18368 = 0.0;
for (; (e_18368 < 3.0); (e_18368 = (e_18368 + 1.0))) {
(void)({ double t31768 = ({ double t31766 = (k_18358 * 3.0); (t31766 + e_18368); }); ({ const double t31767 = ({ double t31765 = ({ double t31764 = ({ double t31763 = (num(p2_18360) * num(element(row7_18330, (b0_18364 + e_18368)))); (t31763 + (num(q3_18361) * num(element(row7_18330, (b1_18365 + e_18368))))); }); (t31764 + (num(r4_18362) * num(element(row7_18330, (b2_18366 + e_18368))))); }); (t31765 + (num(s3_18363) * num(element(row7_18330, (b3_18367 + e_18368))))); }); put(a2_18335, Value(t31768), Value(t31767)); t31767; }); });
} }
}
} }
double o_18352 = ((y_18342 * W8_18328) * 4.0); double g_18353 = double(i32(double(u32(Jimul((y_18342 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_18369 = 0.0; double x_18370 = 0.0;
for (; (x_18370 < W8_18328); (k_18369 = (k_18369 + 1.0))) {
{
Value R3_18371 = element(a2_18335, (k_18369 * 3.0)); Value G16_18372 = element(a2_18335, ((k_18369 * 3.0) + 1.0)); Value B12_18373 = element(a2_18335, ((k_18369 * 3.0) + 2.0));
double dR_18374 = (({ Value t31770 = element(a2_18335, ((k_18369 * 3.0) + 3.0)); (num(t31770) - num(R3_18371)); }) / S37_18332); double dG_18375 = (({ Value t31771 = element(a2_18335, ((k_18369 * 3.0) + 4.0)); (num(t31771) - num(G16_18372)); }) / S37_18332); double dB_18376 = (({ Value t31772 = element(a2_18335, ((k_18369 * 3.0) + 5.0)); (num(t31772) - num(B12_18373)); }) / S37_18332);
{ double n3_18377 = Jmin(S37_18332, (W8_18328 - x_18370));
for (; (n3_18377 > 0.0); (n3_18377 = (n3_18377 - 1.0)), (x_18370 = (x_18370 + 1.0)), (void)(o_18352 = (o_18352 + 4.0))) {
{
(void)({ double t31777 = o_18352; ({ const double t31776 = (num(({ Value t31775 = R3_18371; add(t31775, ({ Value t31774 = G.GRAIN_228; element(t31774, g_18353); })); })) - 0.5); put(into2_18327, Value(t31777), Value(t31776)); t31776; }); });
(void)({ double t31781 = (o_18352 + 1.0); ({ const double t31780 = (num(({ Value t31779 = G16_18372; add(t31779, ({ Value t31778 = G.GRAIN_228; element(t31778, double(i32((g_18353 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_18327, Value(t31781), Value(t31780)); t31780; }); });
(void)({ double t31785 = (o_18352 + 2.0); ({ const double t31784 = (num(({ Value t31783 = B12_18373; add(t31783, ({ Value t31782 = G.GRAIN_228; element(t31782, double(i32((g_18353 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_18327, Value(t31785), Value(t31784)); t31784; }); });
(void)({ const double t31786 = 255.0; put(into2_18327, Value((o_18352 + 3.0)), Value(t31786)); t31786; });
(void)(g_18353 = double(i32((g_18353 + 1.0)) & i32(8191.0)));
(void)(R3_18371 = add(R3_18371, Value(dR_18374)));
(void)(G16_18372 = add(G16_18372, Value(dG_18375)));
(void)(B12_18373 = add(B12_18373, Value(dB_18376)));
}
} }
}
} }
}
} }
return undefined;
}
// lay3 56329
Value f2030(Value n3_19317, Value z_19318, Box* CASTS_18634, Box* c2_18573, Box* ROW6_18635, Box* L3_18630, Box* SUN2_18632, Box* SOFT8_18633, Box* PX_18609, Box* PY_18610, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_18634->v, SITE(22287)))) {
return undefined;
}
Value next3_19319 = ({ const Value t34627 = ({ Value t34626 = G.Z3_1696; element(t34626, add(n3_19317, Value(1.0))); }); !t34627.none() ? t34627 : Value((-1000000000.0)); }); Value far7_19320 = ({ const Value t34628 = CASTS_18634->v; ({ const Value t34629[] = {Value(function(w2031, "", 1, {}, 2))}; invoke(t34628, NM(55), SITE(22288), t34629, uint32_t(1)); }); });
if (truthy(far7_19320)) {
{
(void)({ const Value t34630 = c2_18573->v; invoke(t34630, NM(31), SITE(22289), nullptr, uint32_t(0)); });
(void)({ const Value t34631 = c2_18573->v; invoke(t34631, NM(159), SITE(22290), nullptr, uint32_t(0)); });
Value T5_19324 = get(ROW6_18635->v, NM(13), SITE(22291));
(void)call(T5_19324, undefined, nullptr, uint32_t(0));
(void)({ const Value t34632 = c2_18573->v; invoke(t34632, NM(290), SITE(22292), nullptr, uint32_t(0)); });
}
}
Value N8_19321 = ({ const Value t34633 = CASTS_18634->v; ({ const Value t34634[] = {Value(function(w2032, "", 2, {}, 2)), Value(1.0)}; invoke(t34633, NM(498), SITE(22293), t34634, uint32_t(2)); }); });
(void)({ Value t34648 = c2_18573->v; ({ const Value t34647 = ({ const Value t34635[] = {({ const Value t34636[] = {({ const Value t34637[] = {G.BLACK7_1705, G.SKYDARK_1706, get(L3_18630->v, NM(263), SITE(22294))}; call(G.mixc2_1629, undefined, t34637, uint32_t(3)); }), get(L3_18630->v, NM(78), SITE(22295)), Value((0.3 * num(get(L3_18630->v, NM(1326), SITE(22296)))))}; call(G.mixc2_1629, undefined, t34636, uint32_t(3)); }), ({ const Value t34638[] = {Value(({ double t34646 = ({ double t34645 = ({ double t34641 = (0.3 + (0.16 * num(get(L3_18630->v, NM(1326), SITE(22297))))); (t34641 * ({ double t34640 = (0.8 * num(get(L3_18630->v, NM(1326), SITE(22298)))); Jmax(t34640, ({ double t34639 = (num(get(L3_18630->v, NM(262), SITE(22299))) * 1.5); Jmin(t34639, (0.25 + (0.75 * num(get(L3_18630->v, NM(262), SITE(22300)))))); })); })); }); (t34645 * num(({ const Value t34642[] = {Value(0.62), Value(1.0), Value(({ Value t34644 = get(SUN2_18632->v, NM(183), SITE(22301)); (num(t34644) / num(({ const Value t34643 = get(get(L3_18630->v, NM(1035), SITE(22302)), NM(58), SITE(22303)); truthy(t34643) ? t34643 : Value(1.0); }))); }))}; call(G.mix3_223, undefined, t34642, uint32_t(3)); }))); }); (t34646 * num(get(SOFT8_18633->v, NM(32), SITE(22304)))); })), N8_19321}; call(G.each_359, undefined, t34638, uint32_t(2)); })}; call(G.css2_1628, undefined, t34635, uint32_t(2)); }); set(t34648, NM(25), t34647, SITE(22305)); t34647; }); });
{ double e_19327 = 0.0;
for (; less(Value(e_19327), N8_19321, 0); (e_19327 = (e_19327 + 1.0))) {
{
(void)({ const Value t34650 = c2_18573->v; invoke(t34650, NM(159), SITE(22306), nullptr, uint32_t(0)); });
for (Walk t34651(CASTS_18634->v); t34651.next();) { Value o_19328 = t34651.now();
{
Value q2_19329 = ({ Value t34653 = get(o_19328, NM(199), SITE(22307)); element(t34653, (equal(N8_19321, lengthOf(get(o_19328, NM(199), SITE(22310)), SITE(22311))) ? e_19327 : double(i32((({ double t34652 = e_19327; (t34652 * num(lengthOf(get(o_19328, NM(199), SITE(22308)), SITE(22309)))); }) / num(N8_19321))) | i32(0.0)))); });
{ double i_19330 = 0.0;
for (; ({ double t34655 = i_19330; less(Value(t34655), lengthOf(q2_19329, SITE(22312)), 0); }); (void)(i_19330 = (i_19330 + 3.0))) {
{
Value x_19331 = ({ Value t34656 = element(q2_19329, i_19330); f2216(t34656, element(q2_19329, (i_19330 + 2.0)), carX_18604, s2_18596, f3_18594, dz_18586); }); double y_19332 = (({ Value t34657 = element(q2_19329, (i_19330 + 1.0)); f2217(t34657, element(q2_19329, (i_19330 + 2.0)), yh_18606, H0_18603, f3_18594, dz_18586); }) + 0.8);
if (truthy(i_19330)) { (void)({ const Value t34658 = c2_18573->v; ({ const Value t34659[] = {x_19331, Value(y_19332)}; invoke(t34658, NM(165), SITE(22313), t34659, uint32_t(2)); }); });
 } else { (void)({ const Value t34660 = c2_18573->v; ({ const Value t34661[] = {x_19331, Value(y_19332)}; invoke(t34660, NM(166), SITE(22314), t34661, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t34662 = c2_18573->v; invoke(t34662, NM(164), SITE(22315), nullptr, uint32_t(0)); });
(void)({ const Value t34663 = n3_19317; set(o_19328, NM(1380), t34663, SITE(22316)); t34663; });
}
}
(void)({ const Value t34664 = c2_18573->v; invoke(t34664, NM(161), SITE(22317), nullptr, uint32_t(0)); });
}
} }
if (truthy(far7_19320)) {
(void)({ const Value t34665 = c2_18573->v; invoke(t34665, NM(38), SITE(22318), nullptr, uint32_t(0)); });
}
double k2_19322 = 0.0;
for (Walk t34666(CASTS_18634->v); t34666.next();) { Value q2_19333 = t34666.now();
if (less(get(q2_19333, NM(75), SITE(22319)), next3_19319, 0)) {
(void)({ const Value t34668 = q2_19333; put(CASTS_18634->v, Value(({ const double t34667 = k2_19322; k2_19322 = (t34667 + 1.0); t34667; })), t34668); t34668; });
}
}
(void)({ const double t34669 = k2_19322; set(CASTS_18634->v, NM(54), Value(t34669), SITE(22320)); t34669; });
return undefined;
}
// function 57946
Value w2143(const Call& c) { (void)c;   Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18575 = c.fn->held_()[4]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_20124 = c[0]; 
return f2145(t_20124, X02_18707, X12_18708, PX_18609, PY_18610, world_18575, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603);
}
// function 55075
Value w2252(const Call& c) { (void)c;   const Value mk_20783 = c.fn->held_()[0]; const Value st4_18576 = c.fn->held_()[1]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_20787 = c[0]; 
Value K_20788 = f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679); Value P15_20789 = ({ Value t38604; t38604 = ({ const Value t38605 = mk_20783; if (t38605.none()) goto L38603; ({ const Value t38606[] = {K_20788}; call(t38605, undefined, t38606, uint32_t(1)); }); }); L38603: t38604; });
for (Walk t38607(l_20787); t38607.next();) { Value f4_20790 = t38607.now();
(void)({ const Value t38608[] = {K_20788, P15_20789}; call(f4_20790, undefined, t38608, uint32_t(2)); });
}
return undefined;
}
// laneZ3 58393
Value f2317(Value o_21129, Value world_18575) { 
return ({ const Value t38945 = world_18575; ({ const Value t38946[] = {get(o_21129, NM(77), SITE(24825)), get(o_21129, NM(53), SITE(24826)), get(o_21129, NM(114), SITE(24827))}; invoke(t38945, NM(108), SITE(24828), t38946, uint32_t(3)); }); });
}
Value w2317(const Call& c) { (void)c; const Value world_18575 = c.fn->held_()[0]; return Value(f2317(c[0], world_18575)); }
// function 58566
Value w2325(const Call& c) { (void)c;   Box* mine5_18833 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21147 = c[0]; 
return ({ const Value t38973 = mine5_18833->v; ({ const Value t38974[] = {q2_21147}; invoke(t38973, NM(284), SITE(24835), t38974, uint32_t(1)); }); });
}
// function 59236
Value w2360(const Call& c) { (void)c;   const Value m4_21361 = c.fn->held_()[0]; const double half5_21358 = num(c.fn->held_()[1]);  Value q2_21362 = c[0]; 
return Value((std::fabs((num(q2_21362) - num(m4_21361))) < (half5_21358 + 9.0)));
}
// faint 62496
Value f2415(Value f3_21727, Value steep2_21724, Value c2_21720) { 
if (less(steep2_21724, Value(0.02), 0)) {
return undefined;
}
Value was_21728 = get(c2_21720, NM(45), SITE(25791));
(void)({ const double t40236 = (num(was_21728) * num(steep2_21724)); set(c2_21720, NM(45), Value(t40236), SITE(25792)); t40236; });
(void)call(f3_21727, undefined, nullptr, uint32_t(0));
(void)({ const Value t40237 = was_21728; set(c2_21720, NM(45), t40237, SITE(25793)); t40237; });
return undefined;
}
// season 63963
Value f2454(Value l_21973, Value d_21974) { Globals& G = *now_; 
double k_21975 = Jround(num(d_21974));
if ((equal(get(G.season_6208, NM(135), SITE(26071)), Value(k_21975)) && equal(get(G.season_6208, NM(100), SITE(26072)), l_21973))) {
return get(G.season_6208, NM(183), SITE(26073));
}
double bare6_21976 = ({ Value t40764 = ({ const Value t40762[] = {d_21974, Value(296.0), Value(312.0)}; call(G.ease_225, undefined, t40762, uint32_t(3)); }); Jmax(num(t40764), (1.0 - num(({ const Value t40763[] = {d_21974, Value(120.0), Value(142.0)}; call(G.ease_225, undefined, t40763, uint32_t(3)); })))); });
(void)({ const double t40765 = k_21975; set(G.season_6208, NM(135), Value(t40765), SITE(26074)); t40765; });
(void)({ const Value t40766 = l_21973; set(G.season_6208, NM(100), t40766, SITE(26075)); t40766; });
return ({ const Value t40776 = ({ Obj* t40767 = object(5); copyInto(t40767, l_21973); t40767->put(NM(1521), ({ Value t40769 = ({ const Value t40768[] = {d_21974}; call(G.ASPEN_1969, undefined, t40768, uint32_t(1)); }); f2455(t40769, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_21976); })); t40767->put(NM(1522), ({ Value t40771 = ({ const Value t40770[] = {Value((less(add(d_21974, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_21974) - 14.0))))}; call(G.COTTON_1970, undefined, t40770, uint32_t(1)); }); f2455(t40771, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_21976); })); t40767->put(NM(1523), ({ Value t40773 = ({ const Value t40772[] = {Value(Jmax(1.0, (num(d_21974) - 10.0)))}; call(G.POPLAR_1971, undefined, t40772, uint32_t(1)); }); f2455(t40773, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_21976); })); t40767->put(NM(15), ({ Value t40775 = ({ const Value t40774[] = {Value(Jmax(1.0, (num(d_21974) - 14.0)))}; call(G.COTTON_1970, undefined, t40774, uint32_t(1)); }); f2455(t40775, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_21976); })); Value{t40767}; }); set(G.season_6208, NM(183), t40776, SITE(26076)); t40776; });
}
Value w2454(const Call& c) { (void)c;  return Value(f2454(c[0], c[1])); }
// function 63983
Value w2459(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_21994 = c.fn->held_()[0]; const Value x02_21986 = c.fn->held_()[1]; const Value SP_21988 = c.fn->held_()[2]; const Value Y_21989 = c.fn->held_()[3]; const Value K_21982 = c.fn->held_()[4]; const Value bands_21991 = c.fn->held_()[5]; const Value z_21983 = c.fn->held_()[6]; const double wave_21993 = num(c.fn->held_()[7]); const double m3_21998 = num(c.fn->held_()[8]); const Value sd_21996 = c.fn->held_()[9]; const Value i0_21984 = c.fn->held_()[10]; const Value dx_21987 = c.fn->held_()[11]; const Value css12_21995 = c.fn->held_()[12]; const double al_21992 = num(c.fn->held_()[13]);  Value a2_22000 = c[0]; Value b_22001 = c[1]; 
(void)({ const Value t40785 = c2_21994; invoke(t40785, NM(31), SITE(26086), nullptr, uint32_t(0)); });
(void)({ const Value t40786 = c2_21994; invoke(t40786, NM(159), SITE(26087), nullptr, uint32_t(0)); });
(void)({ const Value t40787 = c2_21994; ({ const Value t40788[] = {add(x02_21986, Value((num(a2_22000) * num(SP_21988)))), element(Y_21989, a2_22000)}; invoke(t40787, NM(166), SITE(26088), t40788, uint32_t(2)); }); });
{ Value i_22002 = add(a2_22000, Value(1.0));
for (; less(i_22002, b_22001, 2); (i_22002 = Value((num(i_22002) + 1.0)))) {
(void)({ const Value t40790 = c2_21994; ({ const Value t40791[] = {add(x02_21986, Value((num(i_22002) * num(SP_21988)))), element(Y_21989, i_22002)}; invoke(t40790, NM(165), SITE(26089), t40791, uint32_t(2)); }); });
} }
(void)({ const Value t40792 = c2_21994; ({ const Value t40793[] = {add(x02_21986, Value((num(b_22001) * num(SP_21988)))), add(get(K_21982, NM(294), SITE(26090)), Value(4.0))}; invoke(t40792, NM(165), SITE(26091), t40793, uint32_t(2)); }); });
(void)({ const Value t40794 = c2_21994; ({ const Value t40795[] = {add(x02_21986, Value((num(a2_22000) * num(SP_21988)))), add(get(K_21982, NM(294), SITE(26092)), Value(4.0))}; invoke(t40794, NM(165), SITE(26093), t40795, uint32_t(2)); }); });
(void)({ const Value t40796 = c2_21994; invoke(t40796, NM(164), SITE(26094), nullptr, uint32_t(0)); });
(void)({ const Value t40797 = c2_21994; invoke(t40797, NM(290), SITE(26095), nullptr, uint32_t(0)); });
for (Walk t40798(bands_21991); t40798.next();) { const Value t40799 = listOf(t40798.now()); Value h0_22003 = element(t40799, 0.0); Value h1_22004 = element(t40799, 1.0); Value q2_22005 = element(t40799, 2.0); Value key7_22006 = element(t40799, 3.0);
{
Value y02_22007 = ({ const Value t40800 = K_21982; ({ const Value t40801[] = {h0_22003, z_21983}; invoke(t40800, NM(297), SITE(26096), t40801, uint32_t(2)); }); }); Value y12_22008 = ({ const Value t40802 = K_21982; ({ const Value t40803[] = {h1_22004, z_21983}; invoke(t40802, NM(297), SITE(26097), t40803, uint32_t(2)); }); });
if (((((num(y02_22007) - num(y12_22008)) < 0.5) || less(y12_22008, get(K_21982, NM(294), SITE(26098)), 1)) || less(y02_22007, Value((num(get(K_21982, NM(612), SITE(26099))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t40804 = c2_21994; invoke(t40804, NM(159), SITE(26100), nullptr, uint32_t(0)); });
double st4_22009 = 3.0;
{ Value i_22010 = a2_22000;
for (; ({ Value t40806 = i_22010; less(t40806, add(b_22001, Value(st4_22009)), 2); }); (void)(i_22010 = add(i_22010, Value(st4_22009)))) {
{
double e_22011 = Jmin(num(i_22010), num(b_22001));
(void)({ const Value t40807 = c2_21994; ({ const Value t40808[] = {add(x02_21986, Value((e_22011 * num(SP_21988)))), add(y12_22008, Value((((wave_21993 * m3_21998) * 3.0) * num(({ const Value t40809[] = {sd_21996, add(Value(1780.0), key7_22006), Value(({ double t40810 = (num(add(i0_21984, Value(e_22011))) * num(dx_21987)); (t40810 / ((num(z_21983) * 0.1) + 20.0)); }))}; call(G.noise_227, undefined, t40809, uint32_t(3)); })))))}; invoke(t40807, NM(165), SITE(26101), t40808, uint32_t(2)); }); });
}
} }
{ Value i_22012 = b_22001;
for (; ({ Value t40812 = i_22012; less(t40812, Value((num(a2_22000) - st4_22009)), 3); }); (void)(i_22012 = Value((num(i_22012) - st4_22009)))) {
{
double e_22013 = Jmax(num(i_22012), num(a2_22000));
(void)({ const Value t40813 = c2_21994; ({ const Value t40814[] = {add(x02_21986, Value((e_22013 * num(SP_21988)))), add(y02_22007, Value((((wave_21993 * m3_21998) * 3.0) * num(({ const Value t40815[] = {sd_21996, add(Value(1781.0), key7_22006), Value(({ double t40816 = (num(add(i0_21984, Value(e_22013))) * num(dx_21987)); (t40816 / ((num(z_21983) * 0.1) + 20.0)); }))}; call(G.noise_227, undefined, t40815, uint32_t(3)); })))))}; invoke(t40813, NM(165), SITE(26102), t40814, uint32_t(2)); }); });
}
} }
(void)({ const Value t40817 = c2_21994; invoke(t40817, NM(164), SITE(26103), nullptr, uint32_t(0)); });
(void)({ const Value t40825 = ({ const Value t40818[] = {({ const Value t40819 = K_21982; ({ const Value t40820[] = {z_21983, ({ const Value t40821 = K_21982; ({ const Value t40822[] = {({ const Value t40823 = get(K_21982, NM(171), SITE(26104)); ({ const Value t40824[] = {q2_22005}; invoke(t40823, NM(267), SITE(26105), t40824, uint32_t(1)); }); }), Value(0.8)}; invoke(t40821, NM(281), SITE(26106), t40822, uint32_t(2)); }); })}; invoke(t40819, NM(284), SITE(26107), t40820, uint32_t(2)); }); }), Value(al_21992)}; call(css12_21995, undefined, t40818, uint32_t(2)); }); set(c2_21994, NM(25), t40825, SITE(26108)); t40825; });
(void)({ const Value t40826 = c2_21994; invoke(t40826, NM(161), SITE(26109), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40827 = c2_21994; invoke(t40827, NM(38), SITE(26110), nullptr, uint32_t(0)); });
return undefined;
}
// function 64023
Value w2463(const Call& c) { (void)c;   const Value c2_22015 = c.fn->held_()[0];  const Value t40894 = listOf(c[0]); Value x_22031 = element(t40894, 0.0); Value y_22032 = element(t40894, 1.0); Value e_22033 = c[1]; 
return ({ const Value t40895 = c2_22015; const Value t40896 = element(t40895, (truthy(e_22033) ? TX(102) : TX(103))); ({ const Value t40897[] = {x_22031, y_22032}; call(t40896, t40895, t40897, uint32_t(2)); }); });
}
// r 64092
Value f2473(double q3_22127, Value sd_22110, Box* j_22117, Value n3_22099) { Globals& G = *now_; 
return ({ const Value t41022[] = {sd_22110, Value((1795.0 + q3_22127)), j_22117->v, n3_22099}; call(G.hash_226, undefined, t41022, uint32_t(4)); });
}
// function 64446
Value w2506(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22361 = c.fn->held_()[0]; const double X_22359 = num(c.fn->held_()[1]); const Value w_22360 = c.fn->held_()[2];  Value q2_22362 = c[0]; 
return Value(((({ Value t41436 = get(q2_22362, NM(108), SITE(26499)); less(t41436, Value((num(z_22361) - 25.0)), 1); }) && ({ Value t41439 = add(Value(X_22359), w_22360); less(t41439, Value(({ Value t41438 = get(q2_22362, NM(77), SITE(26500)); (num(t41438) - num(({ Value t41437 = G.HALF2_1981; element(t41437, get(q2_22362, NM(85), SITE(26501))); }))); })), 1); })) && less(Value(X_22359), ({ Value t41441 = get(q2_22362, NM(77), SITE(26502)); add(t41441, ({ Value t41440 = G.HALF2_1981; element(t41440, get(q2_22362, NM(85), SITE(26503))); })); }), 0)));
}
// wall4 65302
bool f2549(double i_22623, Value i0_22535, Value dx_22538, Value Y_22540, Value K_22532, Value on13_22550, bool rim4_22552, Value z_22534, Value sd_22548) { Globals& G = *now_; 
double X_22624 = (num(add(i0_22535, Value(i_22623))) * num(dx_22538));
return (((({ Value t42051 = element(Y_22540, i_22623); less(t42051, add(get(K_22532, NM(294), SITE(26825)), Value(30.0)), 0); }) && less(({ const Value t42052[] = {Value(X_22624)}; call(on13_22550, undefined, t42052, uint32_t(1)); }), Value(0.02), 1)) && !((rim4_22552 && less(z_22534, Value(300.0), 0)) && less(z_22534, ({ const Value t42053[] = {sd_22548, Value(X_22624)}; call(G.edge3_2020, undefined, t42053, uint32_t(2)); }), 0))) && !truthy(({ const Value t42058 = ({ const bool t42054 = !rim4_22552; !t42054 ? Value(t42054) : get(K_22532, NM(613), SITE(26826)); }); !truthy(t42058) ? t42058 : Value(({ Value t42057 = element(Y_22540, i_22623); less(t42057, ({ const Value t42055 = K_22532; ({ const Value t42056[] = {Value((G.RIVER_2014 + 0.6)), z_22534}; invoke(t42055, NM(297), SITE(26827), t42056, uint32_t(2)); }); }), 1); })); })));
}
// X 67153
Value f2555(Value l_22689, Value x_22683, double d_22685, double y_22684) { 
return ({ const Value t42204 = l_22689; ({ const Value t42205[] = {Value(function(w2556, "", 1, {x_22683, Value(d_22685), Value(y_22684)}, 2))}; invoke(t42204, NM(16), SITE(26939), t42205, uint32_t(1)); }); });
}
// shop 71615
double f2626(Value K_23133, Value P14_23134, Value r_23135, Value mat5_23136, double id_23137) { Globals& G = *now_; 
Value k_23138 = ({ const Value t43232[] = {Value(1.0)}; call(r_23135, undefined, t43232, uint32_t(1)); }); Value lit6_23139 = get(get(K_23133, NM(171), SITE(27574)), NM(203), SITE(27575)); Value col_23140 = ({ Value t43234 = G.STRONG_2152; element(t43234, double(i32((num(({ const Value t43233[] = {Value(2.0)}; call(r_23135, undefined, t43233, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value col2_23141 = ({ Value t43236 = G.STRONG_2152; element(t43236, double(i32((num(({ const Value t43235[] = {Value(3.0)}; call(r_23135, undefined, t43235, uint32_t(1)); })) * 9.0)) | i32(0.0))); }); Value word3_23142 = ({ Value t43239 = G.SIGNS_2192; element(t43239, double(i32(({ Value t43238 = ({ const Value t43237[] = {Value(4.0)}; call(r_23135, undefined, t43237, uint32_t(1)); }); (num(t43238) * num(lengthOf(G.SIGNS_2192, SITE(27576)))); })) | i32(0.0))); }); bool all6_23143 = less(get(P14_23134, NM(235), SITE(27577)), Value(4.0), 1); double W8_23145 = (less(k_23138, Value(0.2), 0) ? 6.1 : (7.4 + (3.0 * num(({ const Value t43240[] = {Value(5.0)}; call(r_23135, undefined, t43240, uint32_t(1)); })))));
if (less(k_23138, Value(0.2), 0)) {
{
(void)({ const Value t43241 = P14_23134; ({ const Value t43242[] = {Value(0.0), Value(0.15), Value(W8_23145), Value(2.5), ({ const Value t43243[] = {col_23140}; call(mat5_23136, undefined, t43243, uint32_t(1)); })}; invoke(t43241, NM(82), SITE(27578), t43242, uint32_t(5)); }); });
if (all6_23143) {
(void)({ const Value t43244 = P14_23134; ({ const Value t43245[] = {({ const Value t43246 = global(NM(154), SITE(27579)); ({ const Value t43247[] = {made(SHAPE(11), {Value(17.0)}), Value(function(w2631, "", 2, {}, 2))}; invoke(t43246, NM(100), SITE(27580), t43247, uint32_t(2)); }); }), ({ const Value t43248 = K_23133; ({ const Value t43249[] = {G.BLACK9_2151, Value(0.14)}; invoke(t43248, NM(233), SITE(27581), t43249, uint32_t(2)); }); }), Value(0.7)}; invoke(t43244, NM(246), SITE(27582), t43245, uint32_t(3)); }); });
}
(void)f2629(0.6, 2.6, 1.05, 1.1, P14_23134, K_23133, r_23135, lit6_23139, all6_23143);
(void)({ const Value t43250 = P14_23134; ({ const Value t43251[] = {listed({listed({Value(0.4), Value(2.2)}), listed({Value(0.1), Value((1.95 + 0.8))}), listed({Value(3.5), Value(2.75)}), listed({Value(3.4), Value(2.2)})}), ({ const Value t43252[] = {col2_23141}; call(mat5_23136, undefined, t43252, uint32_t(1)); })}; invoke(t43250, NM(245), SITE(27583), t43251, uint32_t(2)); }); });
(void)f2630(4.2, P14_23134, mat5_23136, col_23140);
(void)({ const Value t43253 = P14_23134; ({ const Value t43254[] = {Value(0.0), Value(2.65), Value(W8_23145), Value(0.75), ({ const Value t43255[] = {listed({Value(226.0), Value(218.0), Value(196.0)})}; call(mat5_23136, undefined, t43255, uint32_t(1)); })}; invoke(t43253, NM(82), SITE(27584), t43254, uint32_t(5)); }); });
(void)({ const Value t43256 = P14_23134; ({ const Value t43257[] = {word3_23142, Value((W8_23145 / 2.0)), Value(2.82), Value(Jmin(0.56, (((W8_23145 * 0.9) / num(lengthOf(word3_23142, SITE(27585)))) * 1.7))), ({ const Value t43258 = K_23133; ({ const Value t43259[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t43258, NM(233), SITE(27586), t43259, uint32_t(2)); }); })}; invoke(t43256, NM(37), SITE(27587), t43257, uint32_t(5)); }); });
}
} else {
if (less(k_23138, Value(0.62), 0)) {
{
double H6_23160 = 3.1; double top2_23161 = (4.5 + (0.5 * num(({ const Value t43260[] = {Value(6.0)}; call(r_23135, undefined, t43260, uint32_t(1)); })))); Value step4_23162 = ({ const Value t43261[] = {Value(7.0)}; call(r_23135, undefined, t43261, uint32_t(1)); });
(void)({ const Value t43262 = P14_23134; ({ const Value t43263[] = {Value(0.0), Value(0.0), Value(W8_23145), Value(H6_23160), ({ const Value t43264[] = {col_23140}; call(mat5_23136, undefined, t43264, uint32_t(1)); })}; invoke(t43262, NM(82), SITE(27588), t43263, uint32_t(5)); }); });
(void)({ const Value t43265 = P14_23134; ({ const Value t43266[] = {(less(step4_23162, Value(0.35), 0) ? listed({listed({Value(0.0), Value(H6_23160)}), listed({Value(0.0), Value((top2_23161 - 0.5))}), listed({Value((W8_23145 * 0.25)), Value((top2_23161 - 0.5))}), listed({Value((W8_23145 * 0.25)), Value(top2_23161)}), listed({Value((W8_23145 * 0.75)), Value(top2_23161)}), listed({Value((W8_23145 * 0.75)), Value((top2_23161 - 0.5))}), listed({Value(W8_23145), Value((top2_23161 - 0.5))}), listed({Value(W8_23145), Value(H6_23160)})}) : (less(step4_23162, Value(0.7), 0) ? listed({listed({Value(0.0), Value(H6_23160)}), listed({Value(0.0), Value((top2_23161 - 0.3))}), listed({Value(W8_23145), Value((top2_23161 - 0.3))}), listed({Value(W8_23145), Value(H6_23160)})}) : listed({listed({Value(0.0), Value(H6_23160)}), listed({Value(0.0), Value((top2_23161 - 0.6))}), listed({Value((W8_23145 / 2.0)), Value((top2_23161 + 0.3))}), listed({Value(W8_23145), Value((top2_23161 - 0.6))}), listed({Value(W8_23145), Value(H6_23160)})}))), ({ const Value t43267[] = {col_23140}; call(mat5_23136, undefined, t43267, uint32_t(1)); })}; invoke(t43265, NM(245), SITE(27589), t43266, uint32_t(2)); }); });
(void)({ const Value t43268 = P14_23134; ({ const Value t43269[] = {Value(0.0), Value(0.0), Value(W8_23145), Value(0.6), ({ const Value t43270[] = {col2_23141}; call(mat5_23136, undefined, t43270, uint32_t(1)); }), Value(false)}; invoke(t43268, NM(82), SITE(27590), t43269, uint32_t(6)); }); });
(void)f2629(0.7, (W8_23145 * 0.42), MISSING, MISSING, P14_23134, K_23133, r_23135, lit6_23139, all6_23143);
(void)f2630((W8_23145 * 0.62), P14_23134, mat5_23136, col_23140);
(void)({ const Value t43271 = P14_23134; ({ const Value t43272[] = {Value((W8_23145 * 0.82)), Value(1.0), Value(0.9), Value(1.1), ({ const Value t43273[] = {K_23133, ({ const Value t43274[] = {Value(11.0)}; call(r_23135, undefined, t43274, uint32_t(1)); })}; call(G.pane2_1891, undefined, t43273, uint32_t(2)); })}; invoke(t43271, NM(82), SITE(27591), t43272, uint32_t(5)); }); });
(void)f2628((H6_23160 + 0.35), 0.8, col_23140, P14_23134, word3_23142, W8_23145, K_23133, lit6_23139);
if (less(({ const Value t43275[] = {Value(8.0)}; call(r_23135, undefined, t43275, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t43276 = P14_23134; ({ const Value t43277[] = {listed({listed({Value((-0.3)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(W8_23145), Value(3.0)}), listed({Value((W8_23145 + 0.3)), Value(2.55)})}), ({ const Value t43278[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(mat5_23136, undefined, t43278, uint32_t(1)); })}; invoke(t43276, NM(245), SITE(27592), t43277, uint32_t(2)); }); });
(void)({ const Value t43279 = P14_23134; ({ const Value t43280[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value((W8_23145 * 0.5)), Value(0.0)}), listed({Value((W8_23145 * 0.5)), Value(2.6)})}), listed({listed({Value(W8_23145), Value(0.0)}), listed({Value(W8_23145), Value(2.6)})})}), ({ const Value t43281[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_23136, undefined, t43281, uint32_t(1)); }), Value(Jmax(1.2, (0.13 * num(get(P14_23134, NM(235), SITE(27593))))))}; invoke(t43279, NM(246), SITE(27594), t43280, uint32_t(3)); }); });
}
}
if (less(lit6_23139, Value(0.25), 1)) {
(void)({ const Value t43282[] = {K_23133, ({ const Value t43283 = P14_23134; ({ const Value t43284[] = {Value((W8_23145 * 0.35))}; invoke(t43283, NM(83), SITE(27595), t43284, uint32_t(1)); }); }), ({ const Value t43285 = P14_23134; ({ const Value t43286[] = {Value(2.3)}; invoke(t43285, NM(241), SITE(27596), t43286, uint32_t(1)); }); }), Value((3.0 * num(get(P14_23134, NM(235), SITE(27597))))), G.WARM10_2150, Value((0.3 * num(lit6_23139)))}; call(G.glow_1893, undefined, t43282, uint32_t(6)); });
}
}
} else {
if (less(k_23138, Value(0.8), 0)) {
{
(void)({ const Value t43287[] = {K_23133, P14_23134, mat5_23136, Value(((id_23137 * 7.0) + 3.0)), made(SHAPE(435), {Value(W8_23145), Value(2.8), col_23140, ({ const Value t43288[] = {K_23133}; call(G.lampOn2_2179, undefined, t43288, uint32_t(1)); }), Value(true)})}; call(G.tinhouse_6242, undefined, t43287, uint32_t(5)); });
if (less(({ const Value t43289[] = {Value(8.0)}; call(r_23135, undefined, t43289, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t43290 = P14_23134; ({ const Value t43291[] = {Value((W8_23145 * 0.2)), Value(3.1), Value((W8_23145 * 0.6)), Value(0.7), ({ const Value t43292[] = {listed({Value(230.0), Value(224.0), Value(206.0)})}; call(mat5_23136, undefined, t43292, uint32_t(1)); })}; invoke(t43290, NM(82), SITE(27598), t43291, uint32_t(5)); }); });
(void)({ const Value t43293 = P14_23134; ({ const Value t43294[] = {word3_23142, Value((W8_23145 / 2.0)), Value(3.26), Value(Jmin(0.5, (((W8_23145 * 0.56) / num(lengthOf(word3_23142, SITE(27599)))) * 1.7))), ({ const Value t43295 = K_23133; ({ const Value t43296[] = {listed({Value(46.0), Value(40.0), Value(40.0)}), Value(0.9)}; invoke(t43295, NM(233), SITE(27600), t43296, uint32_t(2)); }); })}; invoke(t43293, NM(37), SITE(27601), t43294, uint32_t(5)); }); });
}
}
}
} else {
{
double H6_23163 = 6.2; Value wall4_23164 = ({ const Value t43297[] = {col_23140}; call(mat5_23136, undefined, t43297, uint32_t(1)); });
(void)({ const Value t43298 = P14_23134; ({ const Value t43299[] = {Value(0.0), Value(0.0), Value(W8_23145), Value(H6_23163), wall4_23164}; invoke(t43298, NM(82), SITE(27602), t43299, uint32_t(5)); }); });
(void)({ const Value t43300 = P14_23134; ({ const Value t43301[] = {Value((-0.3)), Value(3.0), Value((W8_23145 + 0.6)), Value(0.3), ({ const Value t43302[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_23136, undefined, t43302, uint32_t(1)); })}; invoke(t43300, NM(82), SITE(27603), t43301, uint32_t(5)); }); });
(void)({ const Value t43303 = P14_23134; ({ const Value t43304[] = {Value((-0.2)), Value(H6_23163), Value((W8_23145 + 0.4)), Value(0.4), ({ const Value t43305[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_23136, undefined, t43305, uint32_t(1)); })}; invoke(t43303, NM(82), SITE(27604), t43304, uint32_t(5)); }); });
{ double e_23165 = 0.0;
for (; (e_23165 < 3.0); (e_23165 = (e_23165 + 1.0))) {
(void)({ const Value t43307 = P14_23134; ({ const Value t43308[] = {Value((W8_23145 * (0.12 + (0.29 * e_23165)))), Value(3.9), Value(1.3), Value(1.4), ({ const Value t43309[] = {K_23133, ({ const Value t43310[] = {Value((12.0 + e_23165))}; call(r_23135, undefined, t43310, uint32_t(1)); })}; call(G.pane2_1891, undefined, t43309, uint32_t(2)); })}; invoke(t43307, NM(82), SITE(27605), t43308, uint32_t(5)); }); });
} }
if (all6_23143) {
{
(void)({ const Value t43311 = P14_23134; ({ const Value t43312[] = {({ Arr* t43313 = array(2); t43313->push(listed({listed({Value((-0.2)), Value(4.2)}), listed({Value((W8_23145 + 0.2)), Value(4.2)})})); spread(t43313, ({ const Value t43314 = global(NM(154), SITE(27606)); ({ const Value t43315[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w2632, "", 2, {Value(W8_23145)}, 2))}; invoke(t43314, NM(100), SITE(27607), t43315, uint32_t(2)); }); })); Value{t43313}; }), ({ const Value t43316[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; call(mat5_23136, undefined, t43316, uint32_t(1)); }), Value(1.0)}; invoke(t43311, NM(246), SITE(27608), t43312, uint32_t(3)); }); });
(void)({ const Value t43317 = P14_23134; ({ const Value t43318[] = {listed({listed({listed({Value((W8_23145 * 0.2)), Value((H6_23163 + 0.4))}), listed({Value((W8_23145 * 0.2)), Value((H6_23163 + 1.6))})}), listed({listed({Value((W8_23145 * 0.7)), Value((H6_23163 + 0.4))}), listed({Value((W8_23145 * 0.7)), Value((H6_23163 + 1.3))})})}), get(K_23133, NM(239), SITE(27609)), Value(0.8)}; invoke(t43317, NM(246), SITE(27610), t43318, uint32_t(3)); }); });
}
}
(void)f2629(0.6, (W8_23145 * 0.5), MISSING, MISSING, P14_23134, K_23133, r_23135, lit6_23139, all6_23143);
(void)f2630((W8_23145 * 0.7), P14_23134, mat5_23136, col_23140);
(void)f2628(2.5, 0.5, col_23140, P14_23134, word3_23142, W8_23145, K_23133, lit6_23139);
(void)f2602(K_23133, ({ Obj* t43319 = object(5); copyInto(t43319, P14_23134); t43319->put(NM(83), Value(function(w2633, "X", 1, {P14_23134}, 2))); t43319->put(NM(241), Value(function(w2634, "Y", 1, {P14_23134, Value(H6_23163)}, 2))); t43319->put(NM(82), get(P14_23134, NM(82), SITE(27611))); t43319->put(NM(245), get(P14_23134, NM(245), SITE(27612))); Value{t43319}; }), mat5_23136, (W8_23145 * 0.8), 0.0);
}
}
}
}
return W8_23145;
}
// function 72259
Value w2682(const Call& c) { (void)c;   const double X_23617 = num(c.fn->held_()[0]); const Value o_23603 = c.fn->held_()[1]; const Value G16_23611 = c.fn->held_()[2];  Value q2_23630 = c[0]; 
return Value(((equal(get(q2_23630, NM(56), SITE(28208)), TX(172)) && less(get(q2_23630, NM(108), SITE(28209)), Value(70.0), 0)) && ({ double t44175 = std::fabs((X_23617 - num(get(q2_23630, NM(77), SITE(28210))))); less(Value(t44175), ({ Value t44174 = ({ const Value t44173 = get(o_23603, NM(303), SITE(28211)); !t44173.none() ? t44173 : Value(9.0); }); add(t44174, Value((num(G16_23611) / 2.0))); }), 0); })));
}
// isTea 73297
bool f2724(double X_23902, bool tea2_23886, Value world_23880) { 
return (tea2_23886 && less(({ const Value t44776 = world_23880; ({ const Value t44777[] = {Value(X_23902), Value(function(w2725, "", 1, {}, 2))}; invoke(t44776, NM(302), SITE(28549), t44777, uint32_t(2)); }); }), Value(0.5), 1));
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
// ring6 73659
Value f2766(double k_24205, double dy_24206, double more7_24207, Value c2_24167, Value holes2_24189, Value f3_24177, Value dz_24178, Value PX_24172, Value PY_24173, double sm_24185, Value world_24171) { Globals& G = *now_; if (missing(more7_24207)) more7_24207 = 0.0; 
(void)({ const Value t45429 = c2_24167; invoke(t45429, NM(159), SITE(28957), nullptr, uint32_t(0)); });
for (Walk t45430(holes2_24189); t45430.next();) { const Value t45431 = listOf(t45430.now()); Value X_24208 = element(t45431, 0.0); Value z_24209 = element(t45431, 1.0); Value r_24210 = element(t45431, 2.0);
{
double m3_24211 = (num(f3_24177) / num(add(z_24209, dz_24178))); Value x_24212 = ({ const Value t45432[] = {X_24208, z_24209}; call(PX_24172, undefined, t45432, uint32_t(2)); }); Value y_24213 = add(({ const Value t45433[] = {f2765(X_24208, world_24171), z_24209}; call(PY_24173, undefined, t45433, uint32_t(2)); }), Value(dy_24206)); double R3_24214 = ((num(r_24210) * (1.0 + more7_24207)) * m3_24211);
(void)({ const Value t45434 = c2_24167; ({ const Value t45435[] = {add(add(x_24212, Value(R3_24214)), Value(((sm_24185 * m3_24211) * 0.5))), y_24213}; invoke(t45434, NM(166), SITE(28958), t45435, uint32_t(2)); }); });
(void)({ const Value t45436 = c2_24167; ({ const Value t45437[] = {x_24212, y_24213, Value(((R3_24214 * k_24205) + ((sm_24185 * m3_24211) * 0.5))), Value(Jmax(1.0, ((R3_24214 * k_24205) * 0.19))), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t45436, NM(160), SITE(28959), t45437, uint32_t(7)); }); });
}
}
return undefined;
}
// function 76041
Value w2828(const Call& c) { (void)c;   const Value c2_24830 = c.fn->held_()[0]; const Value PX_24834 = c.fn->held_()[1]; const double z_24839 = num(c.fn->held_()[2]); const double m3_24840 = num(c.fn->held_()[3]); const Value PY_24835 = c.fn->held_()[4]; const Value world_24833 = c.fn->held_()[5];  Value X_24879 = c[0]; Value i_24880 = c[1]; 
return ({ const Value t46991 = c2_24830; const Value t46992 = element(t46991, (truthy(i_24880) ? TX(102) : TX(103))); ({ const Value t46993[] = {({ const Value t46994[] = {X_24879, Value(z_24839)}; call(PX_24834, undefined, t46994, uint32_t(2)); }), Value((f2826(X_24879, PY_24835, world_24833, z_24839, m3_24840) + (0.35 * m3_24840)))}; call(t46992, t46991, t46993, uint32_t(2)); }); });
}
// function 76057
Value w2830(const Call& c) { Globals& G = *now_; (void)c;   const double h4_24884 = num(c.fn->held_()[0]); const double D9_24886 = num(c.fn->held_()[1]);  Value __24890 = c[0]; Value e_24891 = c[1]; 
return listed({Value((((-h4_24884) + 5.0) + ((num(e_24891) * (G.STOPS_2335 - 10.0)) / 7.0))), Value((D9_24886 + 5.0))});
}
// function 83481
Value w2937(const Call& c) { (void)c;   const double a2_25839 = num(c.fn->held_()[0]); const double w_25840 = num(c.fn->held_()[1]);  Value __25875 = c[0]; Value e_25876 = c[1]; 
return listed({listed({Value((a2_25839 + ((num(e_25876) * w_25840) / 4.0))), Value(0.5)}), listed({Value((a2_25839 + ((num(e_25876) * w_25840) / 4.0))), Value(3.1)})});
}
// fig 88801
Value w3032(const Call& c) { (void)c;   const Value K_26690 = c.fn->held_()[0]; const double z_26695 = num(c.fn->held_()[1]); const Value Q2_26691 = c.fn->held_()[2]; const Value i_26697 = c.fn->held_()[3];  Value k_26714 = c[0]; Value x_26715 = c[1]; Value y_26716 = c[2]; Value t50968 = c[3]; if (t50968.undef()) t50968 = Value(object()); Value o_26717 = t50968; 
return f3070(K_26690, null, Value(z_26695), ({ Obj* t50969 = object(4); copyInto(t50969, f3067(Value(f3028(k_26714, Q2_26691, i_26697)))); copyInto(t50969, o_26717); t50969->put(NM(49), Value(Jmod(f3028(k_26714, Q2_26691, i_26697), 97.0))); t50969->put(NM(53), listed({x_26715, y_26716})); Value{t50969}; }), MISSING);
}
// function 89953
Value w3162(const Call& c) { Globals& G = *now_; (void)c;   const double w_27495 = num(c.fn->held_()[0]); const double h4_27496 = num(c.fn->held_()[1]); const double sd_27494 = num(c.fn->held_()[2]);  Value B12_27498 = c[0]; 
return ({ const Value t52837 = G.TOWER2_2700; ({ const Value t52838[] = {B12_27498, Value(w_27495), Value(h4_27496), Value(sd_27494)}; invoke(t52837, NM(261), SITE(33183), t52838, uint32_t(4)); }); });
}
// r 89970
Value f3164(double n3_27520, Value Q2_27500, double z_27513, Box* i_27516) { Globals& G = *now_; 
return ({ const Value t52913[] = {get(Q2_27500, NM(106), SITE(33223)), Value((7120.0 + n3_27520)), Value(z_27513), i_27516->v}; call(G.hash_226, undefined, t52913, uint32_t(4)); });
}
// bent 90575
Value f3235(double v_27976, double d_27977, double g_27978) { Globals& G = *now_; if (missing(g_27978)) g_27978 = 0.0; 
Value sun_27979 = ({ const Value t53958[] = {Value((-5.2)), ({ const Value t53959[] = {Value(2.4), Value(17.0), Value(g_27978)}; call(G.mix3_223, undefined, t53959, uint32_t(3)); }), Value(d_27977)}; call(G.mix3_223, undefined, t53958, uint32_t(3)); });
return made(SHAPE(496), {Value(function(w3236, "before", 1, {sun_27979, Value(v_27976)}, 2)), Value(function(w3237, "after", 2, {Value(v_27976), Value(d_27977)}, 0))});
}
// edgeOf2 91617
Value f3291(Value K_28505, Value q2_28506, Value S37_28507, double k_28508) { Globals& G = *now_; 
Value X_28509 = element(get(q2_28506, NM(1585), SITE(34584)), k_28508); Value o_28510 = element(get(S37_28507, NM(112), SITE(34585)), k_28508); double m3_28511 = ({ Value t55103 = get(K_28505, NM(181), SITE(34586)); (num(t55103) / num(({ Value t55102 = G.Z0_2806; add(t55102, get(K_28505, NM(285), SITE(34587))); }))); }); const Value t55105 = ({ const Value t55104[] = {K_28505, X_28509}; call(G.quadOf_2834, undefined, t55104, uint32_t(2)); }); needObject(t55105); Value p_28512 = get(t55105, NM(221), SITE(34588)); Value P14_28513 = ({ Arr* t55106 = array(4); t55106->push(K_28505); spread(t55106, ({ const Value t55107[] = {G.Z0_2806, Value(0.0)}; call(p_28512, undefined, t55107, uint32_t(2)); })); t55106->push(Value(m3_28511)); t55106->push(({ const Value t55108 = K_28505; ({ const Value t55109[] = {G.BLACK17_2811, Value(0.7)}; invoke(t55108, NM(233), SITE(34589), t55109, uint32_t(2)); }); })); const Value t55106r = call(G.pen5_2241, undefined, t55106->a, uint32_t(t55106->n)); keep(t55106); t55106r; }); double up6_28514 = (G.HALF3_2809 * num(o_28510));
(void)({ const double t55110 = 0.9; set(get(K_28505, NM(128), SITE(34590)), NM(162), Value(t55110), SITE(34591)); t55110; });
if (((G.HALF3_2809 - up6_28514) > 0.03)) {
(void)f3277(K_28505, P14_28513, 0.0, (G.HALF3_2809 - up6_28514), 1.0);
}
if (({ double t55111 = (G.HALF3_2809 + up6_28514); (t55111 < G.H3_2808); })) {
(void)({ double t55113 = (G.HALF3_2809 + up6_28514); f3277(K_28505, P14_28513, t55113, ({ double t55112 = G.H3_2808; Jmin(t55112, (G.GATE_2640 + up6_28514)); }), (-1.0)); });
}
return undefined;
}
// stands 91636
Value f3295(Value K_28527, Value w_28528) { Globals& G = *now_; 
double m3_28529 = ({ Value t55135 = get(K_28527, NM(181), SITE(34601)); (num(t55135) / num(({ Value t55134 = get(w_28528, NM(108), SITE(34602)); add(t55134, get(K_28527, NM(285), SITE(34603))); }))); }); Value x_28530 = ({ const Value t55136 = K_28527; ({ const Value t55137[] = {get(w_28528, NM(83), SITE(34604)), get(w_28528, NM(108), SITE(34605))}; invoke(t55136, NM(296), SITE(34606), t55137, uint32_t(2)); }); });
if ((less(x_28530, Value((num(get(get(K_28527, NM(82), SITE(34607)), NM(7), SITE(34608))) - 20.0)), 0) || less(x_28530, add(get(K_28527, NM(300), SITE(34609)), Value(20.0)), 1))) {
return undefined;
}
if (truthy(get(w_28528, NM(641), SITE(34610)))) {
(void)({ Value t55144 = ({ const Value t55138 = K_28527; ({ const Value t55139[] = {add(({ const Value t55140 = get(K_28527, NM(119), SITE(34611)); ({ const Value t55141[] = {get(w_28528, NM(83), SITE(34612))}; invoke(t55140, NM(40), SITE(34613), t55141, uint32_t(1)); }); }), Value(0.22)), get(w_28528, NM(108), SITE(34614))}; invoke(t55138, NM(297), SITE(34615), t55139, uint32_t(2)); }); }); f3323(K_28527, x_28530, t55144, m3_28529, made(SHAPE(508), {get(w_28528, NM(49), SITE(34616)), get(w_28528, NM(114), SITE(34617)), get(w_28528, NM(113), SITE(34618)), ({ const Value t55142 = K_28527; ({ const Value t55143[] = {G.BLACK17_2811, Value(0.55)}; invoke(t55142, NM(233), SITE(34619), t55143, uint32_t(2)); }); }), Value(function(w3296, "tone", 1, {K_28527}, 2))})); });
} else {
(void)({ Value t55146 = get(w_28528, NM(83), SITE(34620)); Value t55147 = get(w_28528, NM(108), SITE(34621)); f3070(K_28527, t55146, t55147, ({ Obj* t55145 = object(7); copyInto(t55145, f3067(get(w_28528, NM(49), SITE(34622)))); copyInto(t55145, (truthy(get(w_28528, NM(1627), SITE(34623))) ? made(SHAPE(509), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t55145, (truthy(get(w_28528, NM(550), SITE(34624))) ? made(SHAPE(510), {Value(4.0), TX(2190), TX(1330)}) : Value(0.0))); t55145->put(NM(114), get(w_28528, NM(114), SITE(34625))); t55145->put(NM(113), get(w_28528, NM(113), SITE(34626))); t55145->put(NM(49), Value(Jmod(num(get(w_28528, NM(49), SITE(34627))), 97.0))); t55145->put(NM(1055), Value(0.8)); Value{t55145}; }), 0.22); });
}
return undefined;
}
// function 92719
Value w3326(const Call& c) { (void)c;     Value v_28739 = c[0]; 
return Value((num(v_28739) * 0.62));
}
// over15 92736
Value f3327(Value K_28740, Value n3_28741, Value z_28742, Value i0_28743, Value N8_28744, Value x02_28745, Value dx_28746, Value SP_28747, Value Y_28748) { Globals& G = *now_; 
const Value t55686 = K_28740; needObject(t55686); Value c2_28749 = get(t55686, NM(128), SITE(34953)); Value L3_28750 = get(t55686, NM(171), SITE(34954)); Value world_28751 = get(t55686, NM(119), SITE(34955)); Value f3_28752 = get(t55686, NM(181), SITE(34956)); Value dz_28753 = get(t55686, NM(285), SITE(34957)); Value PX_28754 = get(t55686, NM(296), SITE(34958)); Value PY_28755 = get(t55686, NM(297), SITE(34959)); Value css12_28756 = get(t55686, NM(233), SITE(34960)); Value mixc16_28757 = get(t55686, NM(234), SITE(34961)); Value right_28758 = get(t55686, NM(300), SITE(34962)); Value box10_28759 = get(t55686, NM(82), SITE(34963)); Value RG_28760 = get(t55686, NM(372), SITE(34964)); Value ra_28761 = get(t55686, NM(373), SITE(34965)); Value rb_28762 = get(t55686, NM(375), SITE(34966)); Value rt_28763 = get(t55686, NM(1471), SITE(34967)); double moon3_28764 = 1.0; Value cold3_28765 = (truthy(get(element(get(K_28740, NM(372), SITE(34972)), ra_28761), NM(281), SITE(34973))) ? Value((truthy(get(element(get(K_28740, NM(372), SITE(34968)), rb_28762), NM(281), SITE(34969))) ? 1.0 : (1.0 - num(rt_28763)))) : (truthy(get(element(get(K_28740, NM(372), SITE(34970)), rb_28762), NM(281), SITE(34971))) ? rt_28763 : Value(0.0))); Value sd_28768 = get(world_28751, NM(106), SITE(34974)); Value z2_28769 = ({ const Value t55688 = ({ Value t55687 = G.Zs_2912; element(t55687, add(n3_28741, Value(1.0))); }); truthy(t55688) ? t55688 : Value(40.0); }); Value ground5_28770 = ({ const Value t55689 = L3_28750; ({ const Value t55690[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t55689, NM(267), SITE(34975), t55690, uint32_t(1)); }); });
if ((less(z_28742, Value(100.0), 3) && less(get(L3_28750, NM(263), SITE(34976)), Value(0.02), 1))) {
{
Value side7_28777 = ({ const Value t55691[] = {Value((num(get(L3_28750, NM(84), SITE(34977))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t55691, uint32_t(3)); }); double S_2_28778 = ({ const double t55692 = Jsign(num(side7_28777)); truthy(t55692) ? t55692 : 1.0; }); double A3_28779 = std::fabs(num(side7_28777));
if ((A3_28779 > 0.05)) {
{
(void)({ const Value t55693 = c2_28749; invoke(t55693, NM(159), SITE(34978), nullptr, uint32_t(0)); });
Value D9_28780 = ({ const Value t55695 = G.over15_6463; Value t55694 = get(t55695, NM(217), SITE(34979)); if (!truthy(t55694)) { t55694 = ({ const Value t55696[] = {Value(600.0)}; construct(global(NM(510), SITE(34981)), t55696, uint32_t(1)); }); set(t55695, NM(217), t55694, SITE(34980)); } t55694; });
{ double i_28782 = 0.0;
for (; less(Value(i_28782), N8_28744, 0); (i_28782 = (i_28782 + 1.0))) {
{
double v_28783 = 0.0;
{ double e_28784 = (-3.0);
for (; (e_28784 <= 3.0); (e_28784 = (e_28784 + 1.0))) {
{
Value a2_28785 = ({ const Value t55699[] = {Value(({ double t55700 = i_28782; (t55700 + e_28784); })), Value(0.0), Value((num(N8_28744) - 2.0))}; call(G.clamp4_222, undefined, t55699, uint32_t(3)); });
(void)(v_28783 = ({ double t55702 = v_28783; (t55702 + (({ Value t55701 = element(Y_28748, add(a2_28785, Value(1.0))); (num(t55701) - num(element(Y_28748, a2_28785))); }) * (-S_2_28778))); }));
}
} }
(void)({ double t55705 = i_28782; ({ const Value t55704 = ({ const Value t55703[] = {Value(((v_28783 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_222, undefined, t55703, uint32_t(3)); }); put(D9_28780, Value(t55705), t55704); t55704; }); });
}
} }
double dark5_28781 = ({ double t55711 = ({ double t55708 = (({ double t55707 = (0.46 - (0.1 * num(cold3_28765))); (t55707 + (0.34 * num(({ const Value t55706 = get(L3_28750, NM(450), SITE(34982)); truthy(t55706) ? t55706 : Value(0.0); })))); }) * A3_28779); (t55708 * num(get(L3_28750, NM(263), SITE(34983)))); }); (t55711 * (1.0 - (0.85 * num(({ const Value t55709 = K_28740; ({ const Value t55710[] = {z_28742}; invoke(t55709, NM(292), SITE(34984), t55710, uint32_t(1)); }); }))))); });
if (less(z_28742, Value(1000.0), 1)) {
{
double G16_28786 = (num(z_28742) * 0.11); double m3_28787 = (num(f3_28752) / num(add(z_28742, dz_28753))); double a2_28788 = (std::floor((({ Value t55714 = get(K_28740, NM(77), SITE(34985)); (num(t55714) - (({ Value t55713 = ({ const Value t55712[] = {get(K_28740, NM(77), SITE(34986)), z_28742}; call(PX_28754, undefined, t55712, uint32_t(2)); }); (num(t55713) - num(get(box10_28759, NM(7), SITE(34987)))); }) / m3_28787)); }) / G16_28786)) - 1.0); double b_28789 = (std::ceil((num(({ Value t55716 = get(K_28740, NM(77), SITE(34988)); add(t55716, Value(((num(right_28758) - num(({ const Value t55715[] = {get(K_28740, NM(77), SITE(34989)), z_28742}; call(PX_28754, undefined, t55715, uint32_t(2)); }))) / m3_28787))); })) / G16_28786)) + 1.0);
{ Box* i_28790 = box(Value(a2_28788));
for (bool t55717 = false;; t55717 = true) { if (t55717) { i_28790 = box(i_28790->v); (i_28790->v = Value((num(i_28790->v) + 1.0)));
 } if (!less(i_28790->v, Value(b_28789), 2)) break;
{
double X_28792 = (num(({ Value t55718 = add(i_28790->v, Value(0.15)); add(t55718, Value((0.7 * num(f3330(1.0, sd_28768, n3_28741, i_28790))))); })) * G16_28786); Value x_28793 = ({ const Value t55719[] = {Value(X_28792), z_28742}; call(PX_28754, undefined, t55719, uint32_t(2)); }); Value y_28794 = add(f3329(X_28792, Y_28748, N8_28744, dx_28746, i0_28743), Value(0.5)); double d_28795 = (((0.1 + (0.1 * num(f3330(2.0, sd_28768, n3_28741, i_28790)))) * num(z_28742)) * m3_28787); double w_28796 = (((0.035 + (0.05 * num(f3330(3.0, sd_28768, n3_28741, i_28790)))) * num(z_28742)) * m3_28787); double o_28797 = (((0.35 + (0.6 * num(f3330(4.0, sd_28768, n3_28741, i_28790)))) * d_28795) * (-S_2_28778));
if (less(f3330(0.0, sd_28768, n3_28741, i_28790), Value(0.5), 1)) {
continue;
}
(void)({ const Value t55720 = c2_28749; ({ const Value t55721[] = {x_28793, f3331(0.0, X_28792, m3_28787, Y_28748, N8_28744, dx_28746, i0_28743)}; invoke(t55720, NM(166), SITE(34990), t55721, uint32_t(2)); }); });
(void)({ const Value t55722 = c2_28749; ({ const Value t55723[] = {Value((num(x_28793) - ((S_2_28778 * w_28796) * 0.5))), f3331((((-S_2_28778) * w_28796) * 0.5), X_28792, m3_28787, Y_28748, N8_28744, dx_28746, i0_28743), Value((num(x_28793) - (S_2_28778 * w_28796))), f3331(((-S_2_28778) * w_28796), X_28792, m3_28787, Y_28748, N8_28744, dx_28746, i0_28743)}; invoke(t55722, NM(212), SITE(34991), t55723, uint32_t(4)); }); });
(void)({ const Value t55724 = c2_28749; ({ const Value t55725[] = {Value(((num(x_28793) - (S_2_28778 * w_28796)) + (o_28797 * 0.2))), add(y_28794, Value((d_28795 * 0.5))), Value((num(add(x_28793, Value(o_28797))) - ((S_2_28778 * w_28796) * 0.5))), add(y_28794, Value(d_28795))}; invoke(t55724, NM(212), SITE(34992), t55725, uint32_t(4)); }); });
(void)({ const Value t55726 = c2_28749; ({ const Value t55727[] = {add(x_28793, Value((o_28797 * 0.1))), add(y_28794, Value((d_28795 * 0.55))), x_28793, y_28794}; invoke(t55726, NM(212), SITE(34993), t55727, uint32_t(4)); }); });
(void)({ const Value t55728 = c2_28749; invoke(t55728, NM(164), SITE(34994), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t55731 = ({ const Value t55729[] = {({ const Value t55730[] = {get(L3_28750, NM(78), SITE(34995)), G.BLACK19_2891, Value(0.55)}; call(mixc16_28757, undefined, t55730, uint32_t(3)); }), Value((0.22 * dark5_28781))}; call(css12_28756, undefined, t55729, uint32_t(2)); }); set(c2_28749, NM(25), t55731, SITE(34996)); t55731; });
(void)({ const Value t55732 = c2_28749; invoke(t55732, NM(161), SITE(34997), nullptr, uint32_t(0)); });
(void)({ const Value t55733 = c2_28749; invoke(t55733, NM(159), SITE(34998), nullptr, uint32_t(0)); });
}
}
{ double i_28801 = 0.0;
for (; less(Value(i_28801), N8_28744, 0); (i_28801 = (i_28801 + 1.0))) {
(void)({ const Value t55735 = c2_28749; const Value t55736 = element(t55735, (truthy(i_28801) ? TX(102) : TX(103))); ({ const Value t55737[] = {add(x02_28745, Value((i_28801 * num(SP_28747)))), add(element(Y_28748, i_28801), Value(0.4))}; call(t55736, t55735, t55737, uint32_t(2)); }); });
} }
{ double i_28802 = (num(N8_28744) - 1.0);
for (; (i_28802 >= 0.0); (i_28802 = (i_28802 - 1.0))) {
(void)({ const Value t55739 = c2_28749; ({ const Value t55740[] = {add(x02_28745, Value((i_28802 * num(SP_28747)))), ({ Value t55743 = add(element(Y_28748, i_28802), Value(0.4)); add(t55743, Value(({ Value t55742 = element(D9_28780, i_28802); (num(t55742) * (17.0 + (5.0 * num(({ const Value t55741[] = {sd_28768, add(Value(3010.0), n3_28741), Value((num(add(i0_28743, Value(i_28802))) / 7.0))}; call(G.noise_227, undefined, t55741, uint32_t(3)); }))))); }))); })}; invoke(t55739, NM(165), SITE(34999), t55740, uint32_t(2)); }); });
} }
(void)({ const Value t55744 = c2_28749; invoke(t55744, NM(164), SITE(35000), nullptr, uint32_t(0)); });
(void)({ const Value t55747 = ({ const Value t55745[] = {({ const Value t55746[] = {get(L3_28750, NM(78), SITE(35001)), G.BLACK19_2891, Value(0.55)}; call(mixc16_28757, undefined, t55746, uint32_t(3)); }), Value(dark5_28781)}; call(css12_28756, undefined, t55745, uint32_t(2)); }); set(c2_28749, NM(25), t55747, SITE(35002)); t55747; });
(void)({ const Value t55748 = c2_28749; invoke(t55748, NM(161), SITE(35003), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3209(K_28740, n3_28741, z_28742, z2_28769);
if (equal(n3_28741, Value(3.0))) {
(void)f3263(K_28740);
}
if ((less(z_28742, Value(1000.0), 1) || less(z_28742, Value(60.0), 0))) {
return undefined;
}
Value sun_28772 = listed({get(L3_28750, NM(84), SITE(35004)), Value((-std::cos(std::asin(num(({ const Value t55749[] = {get(L3_28750, NM(84), SITE(35005)), Value((-1.0)), Value(1.0)}; call(G.clamp4_222, undefined, t55749, uint32_t(3)); }))))))});
{
double G16_28804 = (num(z_28742) * 0.44); const Value t55750 = listOf(f3332(G16_28804, K_28740, PX_28754, z_28742, box10_28759, dz_28753, f3_28752, right_28758)); Value a2_28805 = element(t55750, 0.0); Value b_28806 = element(t55750, 1.0); Value l_28807 = Value(array());
{ Box* i_28808 = box(a2_28805);
for (bool t55751 = false;; t55751 = true) { if (t55751) { i_28808 = box(i_28808->v); (i_28808->v = Value((num(i_28808->v) + 1.0)));
 } if (!less(i_28808->v, b_28806, 2)) break;
{ Box* e_28809 = box(Value(0.0));
for (bool t55752 = false;; t55752 = true) { if (t55752) { e_28809 = box(e_28809->v); (e_28809->v = Value((num(e_28809->v) + 1.0)));
 } if (!less(e_28809->v, Value(3.0), 0)) break;
{
double X_28811 = (num(({ Value t55753 = i_28808->v; add(t55753, f3333(1.0, sd_28768, n3_28741, e_28809, i_28808)); })) * G16_28804);
if ((({ Value t55755 = f3333(0.0, sd_28768, n3_28741, e_28809, i_28808); less(t55755, ({ Value t55754 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t55754, e_28809->v); }), 1); }) || less(({ const Value t55756 = world_28751; ({ const Value t55757[] = {Value(X_28811), Value(function(w3334, "", 1, {}, 2))}; invoke(t55756, NM(302), SITE(35006), t55757, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half5_28812 = ((num(z_28742) - num(z2_28769)) / 2.0); double R3_28813 = (half5_28812 * (truthy(e_28809->v) ? (0.1 + (0.16 * num(f3333(2.0, sd_28768, n3_28741, e_28809, i_28808)))) : (0.3 + (0.55 * Jpow(num(f3333(2.0, sd_28768, n3_28741, e_28809, i_28808)), 1.5))))); Value zc_28814 = ({ const Value t55758[] = {add(z2_28769, Value((R3_28813 * 1.12))), Value((num(z_28742) - (R3_28813 * 1.12))), f3333(3.0, sd_28768, n3_28741, e_28809, i_28808)}; call(G.mix3_223, undefined, t55758, uint32_t(3)); });
if (((((less(({ const Value t55759 = get(K_28740, NM(78), SITE(35007)); ({ const Value t55760[] = {Value(X_28811), zc_28814}; invoke(t55759, NM(306), SITE(35008), t55760, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t55761 = get(K_28740, NM(78), SITE(35009)); ({ const Value t55762[] = {Value((X_28811 + (R3_28813 * 1.3))), zc_28814}; invoke(t55761, NM(306), SITE(35010), t55762, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t55763 = get(K_28740, NM(78), SITE(35011)); ({ const Value t55764[] = {Value((X_28811 - (R3_28813 * 1.3))), zc_28814}; invoke(t55763, NM(306), SITE(35012), t55764, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t55765[] = {world_28751, Value(X_28811), zc_28814}; call(G.levelled_2677, undefined, t55765, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t55768 = ({ const Value t55766[] = {world_28751, Value((X_28811 + R3_28813)), zc_28814}; call(G.levelled_2677, undefined, t55766, uint32_t(3)); }); add(t55768, ({ const Value t55767[] = {world_28751, Value((X_28811 - R3_28813)), zc_28814}; call(G.levelled_2677, undefined, t55767, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_28815 = ({ const Value t55769 = K_28740; ({ const Value t55770[] = {({ const Value t55771 = get(K_28740, NM(78), SITE(35013)); ({ const Value t55772[] = {Value(X_28811), z2_28769}; invoke(t55771, NM(53), SITE(35014), t55772, uint32_t(2)); }); }), z2_28769}; invoke(t55769, NM(297), SITE(35015), t55770, uint32_t(2)); }); }); Value H6_28816 = ({ const Value t55773 = get(K_28740, NM(78), SITE(35016)); ({ const Value t55774[] = {Value(X_28811), zc_28814}; invoke(t55773, NM(53), SITE(35017), t55774, uint32_t(2)); }); }); Value y12_28817 = ({ const Value t55775[] = {H6_28816, Value((num(zc_28814) - R3_28813))}; call(PY_28755, undefined, t55775, uint32_t(2)); }); Value y2_28818 = ({ const Value t55776[] = {H6_28816, add(zc_28814, Value(R3_28813))}; call(PY_28755, undefined, t55776, uint32_t(2)); }); Value x_28819 = ({ const Value t55777[] = {Value(X_28811), zc_28814}; call(PX_28754, undefined, t55777, uint32_t(2)); }); double rx_28820 = ({ double t55778 = (R3_28813 * num(f3_28752)); (t55778 / num(add(zc_28814, dz_28753))); });
(void)({ lo_28815; undefined; });
if (((((((num(y12_28817) - num(y2_28818)) < 0.7) || (rx_28820 < 1.6)) || less(x_28819, Value((num(get(box10_28759, NM(7), SITE(35018))) - (rx_28820 * 1.3))), 0)) || less(x_28819, add(right_28758, Value((rx_28820 * 1.3))), 1)) || less(y2_28818, Value((num(f3329(X_28811, Y_28748, N8_28744, dx_28746, i0_28743)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t55779 = l_28807; ({ const Value t55780[] = {listed({x_28819, Value((num(add(y12_28817, y2_28818)) / 2.0)), Value(rx_28820), Value(((num(y12_28817) - num(y2_28818)) / 2.0)), Value(((less(f3333(6.0, sd_28768, n3_28741, e_28809, i_28808), Value(0.62), 0) && (R3_28813 > (num(z_28742) * 0.03))) ? 1.0 : 0.0))})}; invoke(t55779, NM(2), SITE(35019), t55780, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_28807, SITE(35020)))) {
{
Value d_28824 = get(L3_28750, NM(263), SITE(35021));
(void)f3335(1.16, MISSING, MISSING, c2_28749, l_28807);
(void)({ const Value t55785 = ({ const Value t55781[] = {({ const Value t55782 = K_28740; ({ const Value t55783[] = {z_28742, ({ const Value t55784[] = {ground5_28770, G.WHITE22_2890, Value(0.16)}; call(mixc16_28757, undefined, t55784, uint32_t(3)); })}; invoke(t55782, NM(284), SITE(35022), t55783, uint32_t(2)); }); }), Value((0.55 * moon3_28764))}; call(css12_28756, undefined, t55781, uint32_t(2)); }); set(c2_28749, NM(25), t55785, SITE(35023)); t55785; });
(void)({ const Value t55786 = c2_28749; invoke(t55786, NM(161), SITE(35024), nullptr, uint32_t(0)); });
(void)f3335(1.0, MISSING, MISSING, c2_28749, l_28807);
(void)({ const Value t55792 = ({ const Value t55787[] = {({ const Value t55788[] = {({ const Value t55789 = K_28740; ({ const Value t55790[] = {z_28742, ground5_28770}; invoke(t55789, NM(284), SITE(35025), t55790, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t55791 = get(L3_28750, NM(450), SITE(35026)); truthy(t55791) ? t55791 : Value(0.0); })))) * num(d_28824))))}; call(mixc16_28757, undefined, t55788, uint32_t(3)); }), Value(moon3_28764)}; call(css12_28756, undefined, t55787, uint32_t(2)); }); set(c2_28749, NM(25), t55792, SITE(35027)); t55792; });
(void)({ const Value t55793 = c2_28749; invoke(t55793, NM(161), SITE(35028), nullptr, uint32_t(0)); });
(void)f3335(0.74, ((-num(element(sun_28772, 0.0))) * 0.22), 0.16, c2_28749, l_28807);
(void)({ const Value t55798 = ({ const Value t55794[] = {({ const Value t55795 = K_28740; ({ const Value t55796[] = {z_28742, ({ const Value t55797[] = {ground5_28770, G.BLACK19_2891, Value(0.16)}; call(mixc16_28757, undefined, t55797, uint32_t(3)); })}; invoke(t55795, NM(284), SITE(35029), t55796, uint32_t(2)); }); }), Value(moon3_28764)}; call(css12_28756, undefined, t55794, uint32_t(2)); }); set(c2_28749, NM(25), t55798, SITE(35030)); t55798; });
(void)({ const Value t55799 = c2_28749; invoke(t55799, NM(161), SITE(35031), nullptr, uint32_t(0)); });
if (less(cold3_28765, Value(0.02), 1)) {
{
(void)({ const Value t55800 = c2_28749; invoke(t55800, NM(159), SITE(35032), nullptr, uint32_t(0)); });
for (Walk t55801(l_28807); t55801.next();) { const Value t55802 = listOf(t55801.now()); Value x_28832 = element(t55802, 0.0); Value y_28833 = element(t55802, 1.0); Value rx_28834 = element(t55802, 2.0); Value ry_28835 = element(t55802, 3.0); Value ice_28836 = element(t55802, 4.0);
if (truthy(ice_28836)) {
{
(void)({ const Value t55803 = c2_28749; ({ const Value t55804[] = {Value(({ double t55805 = (num(x_28832) - ((num(element(sun_28772, 0.0)) * 0.3) * num(rx_28834))); (t55805 + (num(rx_28834) * 0.6)); })), add(y_28833, Value((0.24 * num(ry_28835))))}; invoke(t55803, NM(166), SITE(35033), t55804, uint32_t(2)); }); });
(void)({ const Value t55806 = c2_28749; ({ const Value t55807[] = {Value((num(x_28832) - ((num(element(sun_28772, 0.0)) * 0.3) * num(rx_28834)))), add(y_28833, Value((0.24 * num(ry_28835)))), Value((num(rx_28834) * 0.6)), Value((num(ry_28835) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t55806, NM(160), SITE(35034), t55807, uint32_t(7)); }); });
}
}
}
(void)({ const Value t55813 = ({ const Value t55808[] = {({ const Value t55809 = K_28740; ({ const Value t55810[] = {z_28742, ({ const Value t55811 = L3_28750; ({ const Value t55812[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t55811, NM(267), SITE(35035), t55812, uint32_t(1)); }); })}; invoke(t55809, NM(284), SITE(35036), t55810, uint32_t(2)); }); }), Value((0.62 * num(cold3_28765)))}; call(css12_28756, undefined, t55808, uint32_t(2)); }); set(c2_28749, NM(25), t55813, SITE(35037)); t55813; });
(void)({ const Value t55814 = c2_28749; invoke(t55814, NM(161), SITE(35038), nullptr, uint32_t(0)); });
}
}
(void)f3335(1.04, MISSING, MISSING, c2_28749, l_28807);
(void)({ const Value t55816 = ({ const Value t55815[] = {get(K_28740, NM(32), SITE(35039)), Value((0.34 * moon3_28764))}; call(css12_28756, undefined, t55815, uint32_t(2)); }); set(c2_28749, NM(158), t55816, SITE(35040)); t55816; });
(void)({ const double t55817 = 0.8; set(c2_28749, NM(162), Value(t55817), SITE(35041)); t55817; });
(void)({ const Value t55818 = c2_28749; invoke(t55818, NM(163), SITE(35042), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_28750, NM(263), SITE(35043)), Value(0.05), 1)) {
{
double g_28837 = (num(z_28742) * 0.085); const Value t55819 = listOf(f3332(g_28837, K_28740, PX_28754, z_28742, box10_28759, dz_28753, f3_28752, right_28758)); Value p0_28838 = element(t55819, 0.0); Value p1_28839 = element(t55819, 1.0); double S37_28840 = (less(element(sun_28772, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_28841 = Value(array()); Value pale2_28842 = Value(array());
{ Box* i_28844 = box(p0_28838);
for (bool t55820 = false;; t55820 = true) { if (t55820) { i_28844 = box(i_28844->v); (i_28844->v = Value((num(i_28844->v) + 1.0)));
 } if (!less(i_28844->v, p1_28839, 2)) break;
{ Box* e_28845 = box(Value(0.0));
for (bool t55821 = false;; t55821 = true) { if (t55821) { e_28845 = box(e_28845->v); (e_28845->v = Value((num(e_28845->v) + 1.0)));
 } if (!less(e_28845->v, Value(2.0), 0)) break;
{

if (less(f3336(0.0, sd_28768, n3_28741, e_28845, i_28844), Value(0.5), 1)) {
continue;
}
double X_28847 = (num(({ Value t55822 = i_28844->v; add(t55822, f3336(1.0, sd_28768, n3_28741, e_28845, i_28844)); })) * g_28837); Value zc_28848 = ({ const Value t55823[] = {add(z2_28769, Value(1.0)), Value((num(z_28742) - 1.0)), f3336(2.0, sd_28768, n3_28741, e_28845, i_28844)}; call(G.mix3_223, undefined, t55823, uint32_t(3)); }); double R3_28849 = (num(z_28742) * (0.003 + (0.009 * Jpow(num(f3336(3.0, sd_28768, n3_28741, e_28845, i_28844)), 2.0))));
if ((less(({ const Value t55824 = get(K_28740, NM(78), SITE(35044)); ({ const Value t55825[] = {Value(X_28847), zc_28848}; invoke(t55824, NM(306), SITE(35045), t55825, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t55826[] = {world_28751, Value(X_28847), zc_28848}; call(G.levelled_2677, undefined, t55826, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_28850 = ({ const Value t55827[] = {Value(X_28847), zc_28848}; call(PX_28754, undefined, t55827, uint32_t(2)); }); Value y_28851 = ({ const Value t55828[] = {({ const Value t55829 = get(K_28740, NM(78), SITE(35046)); ({ const Value t55830[] = {Value(X_28847), zc_28848}; invoke(t55829, NM(53), SITE(35047), t55830, uint32_t(2)); }); }), zc_28848}; call(PY_28755, undefined, t55828, uint32_t(2)); }); double rx_28852 = ({ double t55831 = (R3_28849 * num(f3_28752)); (t55831 / num(add(zc_28848, dz_28753))); });
if ((less(y_28851, add(f3329(X_28847, Y_28748, N8_28744, dx_28746, i0_28743), Value(1.5)), 0) || (rx_28852 < 0.8))) {
continue;
}
(void)({ const Value t55832 = dark5_28841; ({ const Value t55833[] = {x_28850, y_28851, Value(rx_28852)}; invoke(t55832, NM(2), SITE(35048), t55833, uint32_t(3)); }); });
(void)({ const Value t55834 = pale2_28842; ({ const Value t55835[] = {Value((num(x_28850) - ((S37_28840 * rx_28852) * 0.5))), add(y_28851, Value((rx_28852 * 0.16))), Value((rx_28852 * 0.8))}; invoke(t55834, NM(2), SITE(35049), t55835, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t55840 = ({ const Value t55836[] = {({ const Value t55837 = K_28740; ({ const Value t55838[] = {z_28742, ({ const Value t55839[] = {ground5_28770, G.WHITE22_2890, Value(0.13)}; call(mixc16_28757, undefined, t55839, uint32_t(3)); })}; invoke(t55837, NM(284), SITE(35050), t55838, uint32_t(2)); }); }), Value((0.8 * num(get(L3_28750, NM(263), SITE(35051)))))}; call(css12_28756, undefined, t55836, uint32_t(2)); }); set(c2_28749, NM(25), t55840, SITE(35052)); t55840; });
(void)f3337(pale2_28842, 0.2, c2_28749);
(void)({ const Value t55846 = ({ const Value t55841[] = {({ const Value t55842[] = {({ const Value t55843 = K_28740; ({ const Value t55844[] = {z_28742, ground5_28770}; invoke(t55843, NM(284), SITE(35053), t55844, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t55845 = get(L3_28750, NM(450), SITE(35054)); truthy(t55845) ? t55845 : Value(0.0); })))))}; call(mixc16_28757, undefined, t55842, uint32_t(3)); }), Value((0.75 * num(get(L3_28750, NM(263), SITE(35055)))))}; call(css12_28756, undefined, t55841, uint32_t(2)); }); set(c2_28749, NM(25), t55846, SITE(35056)); t55846; });
(void)f3337(dark5_28841, 0.15, c2_28749);
}
}
}
return undefined;
}
Value w3327(const Call& c) { (void)c;  return Value(f3327(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// box10 101094
Value f3690(Value a0_31537, Value a1_31538, double b0_31539, double b1_31540, Value H7_31541, Value R4_31542, Value wall5_31543, Value roof5_31544, Value flat10_31545, Value snow2_31490, Box* y02_31518, Value out10_31481, Value L3_31480, Value wood4_31514, Value sc_31479, Value q2_31504, Value v_31516, Value side7_31495, double X_31500) { Globals& G = *now_; 
Value top2_31546 = ({ const Value t62184 = snow2_31490; truthy(t62184) ? t62184 : roof5_31544; }); double m3_31547 = (num(add(a0_31537, a1_31538)) / 2.0); double d_31548 = ((b0_31539 + b1_31540) / 2.0);
{
Value F7_31552 = listed({f3687(a0_31537, Value(b0_31539), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500), f3687(Value(m3_31547), Value(b0_31539), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500), f3687(a1_31538, Value(b0_31539), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500)}); Value B12_31553 = listed({f3687(a0_31537, Value(b1_31540), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500), f3687(Value(m3_31547), Value(b1_31540), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500), f3687(a1_31538, Value(b1_31540), sc_31479, out10_31481, q2_31504, v_31516, side7_31495, X_31500)});
(void)(y02_31518->v = Value(({ double t62190 = (num(({ const Value t62185 = global(NM(14), SITE(38345)); ({ Arr* t62186 = array(1); spread(t62186, F7_31552); const Value t62186r = invoke(t62185, NM(288), SITE(38346), t62186->a, uint32_t(t62186->n)); keep(t62186); t62186r; }); })) - 0.15); Jmax(t62190, ({ Value t62189 = ({ const Value t62187 = global(NM(14), SITE(38347)); ({ Arr* t62188 = array(1); spread(t62188, B12_31553); const Value t62188r = invoke(t62187, NM(288), SITE(38348), t62188->a, uint32_t(t62188->n)); keep(t62188); t62188r; }); }); (num(t62189) - (num(H7_31541) * 0.5)); })); })));
}
Value under12_31549 = listed({Value(92.0), Value(88.0), Value(82.0)});
(void)f3691(a0_31537, b0_31539, a1_31538, b0_31539, 0.92, wall5_31543, under12_31549, out10_31481, L3_31480, y02_31518, sc_31479, q2_31504, v_31516, side7_31495, X_31500);
(void)f3691(a0_31537, b1_31540, a0_31537, b0_31539, 0.76, wall5_31543, under12_31549, out10_31481, L3_31480, y02_31518, sc_31479, q2_31504, v_31516, side7_31495, X_31500);
(void)f3691(a1_31538, b0_31539, a1_31538, b1_31540, 0.7, wall5_31543, under12_31549, out10_31481, L3_31480, y02_31518, sc_31479, q2_31504, v_31516, side7_31495, X_31500);
(void)f3691(a1_31538, b1_31540, a0_31537, b1_31540, 0.66, wall5_31543, under12_31549, out10_31481, L3_31480, y02_31518, sc_31479, q2_31504, v_31516, side7_31495, X_31500);
(void)({ const Value t62191 = L3_31480; ({ const Value t62192[] = {f3688(a0_31537, b0_31539, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b0_31539, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a0_31537, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3684(wall5_31543, 0.92), Value(3.0)}; invoke(t62191, NM(1626), SITE(38349), t62192, uint32_t(6)); }); });
(void)({ const Value t62193 = L3_31480; ({ const Value t62194[] = {f3688(a0_31537, b1_31540, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a0_31537, b0_31539, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a0_31537, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a0_31537, b1_31540, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3684(wall5_31543, 0.76), Value(3.0)}; invoke(t62193, NM(1626), SITE(38350), t62194, uint32_t(6)); }); });
(void)({ const Value t62195 = L3_31480; ({ const Value t62196[] = {f3688(a1_31538, b0_31539, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b1_31540, Value(0.25), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b1_31540, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3684(wall5_31543, 0.7), Value(3.0)}; invoke(t62195, NM(1626), SITE(38351), t62196, uint32_t(6)); }); });
if (truthy(flat10_31545)) {
{
(void)({ const Value t62197 = L3_31480; ({ const Value t62198[] = {({ double t62199 = (num(a0_31537) - 0.5); f3688(Value(t62199), (b0_31539 - 0.5), Value((num(H7_31541) - 0.1)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62200 = add(a1_31538, Value(0.5)); f3688(t62200, (b0_31539 - 0.5), Value((num(H7_31541) - 0.1)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ double t62201 = (num(a1_31538) - 0.6); f3688(Value(t62201), d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62202 = add(a0_31537, Value(0.6)); f3688(t62202, d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3684(top2_31546, 1.0), Value(3.0)}; invoke(t62197, NM(1626), SITE(38352), t62198, uint32_t(6)); }); });
(void)({ const Value t62203 = L3_31480; ({ const Value t62204[] = {f3688(Value((num(a0_31537) - 0.5)), b1_31540, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), ({ double t62205 = (num(a0_31537) - 0.5); f3688(Value(t62205), (b0_31539 - 0.5), Value((num(H7_31541) - 0.1)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62206 = add(a0_31537, Value(0.6)); f3688(t62206, d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62207 = add(a0_31537, Value(0.6)); f3688(t62207, d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3684(top2_31546, 0.84), Value(3.0)}; invoke(t62203, NM(1626), SITE(38353), t62204, uint32_t(6)); }); });
(void)({ const Value t62208 = L3_31480; ({ const Value t62209[] = {({ Value t62210 = add(a1_31538, Value(0.5)); f3688(t62210, (b0_31539 - 0.5), Value((num(H7_31541) - 0.1)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3688(add(a1_31538, Value(0.5)), b1_31540, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), ({ double t62211 = (num(a1_31538) - 0.6); f3688(Value(t62211), d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ double t62212 = (num(a1_31538) - 0.6); f3688(Value(t62212), d_31548, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3684(top2_31546, 0.8), Value(3.0)}; invoke(t62208, NM(1626), SITE(38354), t62209, uint32_t(6)); }); });
}
} else {
{
Value g_31565 = f3684(({ const Value t62213 = wood4_31514; truthy(t62213) ? t62213 : wall5_31543; }), 0.9);
(void)({ const Value t62214 = L3_31480; ({ const Value t62215[] = {f3688(a0_31537, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, b0_31539, H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(Value(m3_31547), b0_31539, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(Value(m3_31547), b0_31539, add(H7_31541, R4_31542), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), g_31565, Value(3.0)}; invoke(t62214, NM(1626), SITE(38355), t62215, uint32_t(6)); }); });
if (truthy(wood4_31514)) {
(void)({ const Value t62216 = L3_31480; ({ const Value t62217[] = {f3688(a0_31537, (b0_31539 - 0.05), Value((num(H7_31541) * 0.45)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, (b0_31539 - 0.05), Value((num(H7_31541) * 0.45)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a1_31538, (b0_31539 - 0.05), H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(a0_31537, (b0_31539 - 0.05), H7_31541, q2_31504, v_31516, side7_31495, y02_31518, out10_31481), g_31565, Value(3.0)}; invoke(t62216, NM(1626), SITE(38356), t62217, uint32_t(6)); }); });
}
(void)({ const Value t62218 = L3_31480; ({ const Value t62219[] = {({ double t62220 = (num(a0_31537) - 0.6); f3688(Value(t62220), b1_31540, Value((num(H7_31541) - 0.5)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ double t62221 = (num(a0_31537) - 0.6); f3688(Value(t62221), (b0_31539 - 0.7), Value((num(H7_31541) - 0.5)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3688(Value(m3_31547), (b0_31539 - 0.7), add(add(H7_31541, R4_31542), Value(0.2)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(Value(m3_31547), b1_31540, add(add(H7_31541, R4_31542), Value(0.2)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3684(top2_31546, 0.98), Value(3.0)}; invoke(t62218, NM(1626), SITE(38357), t62219, uint32_t(6)); }); });
(void)({ const Value t62222 = L3_31480; ({ const Value t62223[] = {({ Value t62224 = add(a1_31538, Value(0.6)); f3688(t62224, (b0_31539 - 0.7), Value((num(H7_31541) - 0.5)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62225 = add(a1_31538, Value(0.6)); f3688(t62225, b1_31540, Value((num(H7_31541) - 0.5)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), f3688(Value(m3_31547), b1_31540, add(add(H7_31541, R4_31542), Value(0.2)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3688(Value(m3_31547), (b0_31539 - 0.7), add(add(H7_31541, R4_31542), Value(0.2)), q2_31504, v_31516, side7_31495, y02_31518, out10_31481), f3684(top2_31546, 0.86), Value(3.0)}; invoke(t62222, NM(1626), SITE(38358), t62223, uint32_t(6)); }); });
}
}
double N8_31551 = Jmax(1.0, Jround(((num(a1_31538) - num(a0_31537)) / 3.4)));
{ double f3_31566 = 0.0;
for (; ({ double t62227 = f3_31566; (t62227 < (less(H7_31541, Value(4.4), 1) ? 2.0 : 1.0)); }); (f3_31566 = (f3_31566 + 1.0))) {
{ double e_31567 = 0.0;
for (; (e_31567 < N8_31551); (e_31567 = (e_31567 + 1.0))) {
{
Value c2_31568 = ({ const Value t62229[] = {a0_31537, a1_31538, Value(((e_31567 + 0.5) / N8_31551))}; call(G.mix3_223, undefined, t62229, uint32_t(3)); });
(void)({ const Value t62230 = L3_31480; ({ const Value t62231[] = {({ double t62232 = (num(c2_31568) - 0.5); f3688(Value(t62232), (b0_31539 - 0.08), Value((1.0 + (f3_31566 * 2.7))), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62233 = add(c2_31568, Value(0.5)); f3688(t62233, (b0_31539 - 0.08), Value((1.0 + (f3_31566 * 2.7))), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ Value t62234 = add(c2_31568, Value(0.5)); f3688(t62234, (b0_31539 - 0.08), Value((2.2 + (f3_31566 * 2.7))), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), ({ double t62235 = (num(c2_31568) - 0.5); f3688(Value(t62235), (b0_31539 - 0.08), Value((2.2 + (f3_31566 * 2.7))), q2_31504, v_31516, side7_31495, y02_31518, out10_31481); }), listed({Value(66.0), Value(74.0), Value(82.0)}), Value(3.0)}; invoke(t62230, NM(1626), SITE(38359), t62231, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// free4 102204
bool f3763(Value e_32167, Value s2_32168, Value list5_31904) { 
return !truthy(({ const Value t63321 = list5_31904; ({ const Value t63322[] = {Value(function(w3764, "", 1, {e_32167, s2_32168}, 2))}; invoke(t63321, NM(55), SITE(38871), t63322, uint32_t(1)); }); }));
}
// box10 102372
Value f3782(double x02_32355, Value x12_32356, double y02_32357, double y12_32358, Value t_32359, Value col_32360, double k_32361, Value F6_32325, Value s2_32328, Value R3_32326, Value H6_32335, Value out10_32330, Value L3_32324) { Globals& G = *now_; if (missing(k_32361)) k_32361 = 1.0; 
Value a2_32362 = ({ const Value t63465[] = {Value((num(s2_32328) - (num(t_32359) / 2.0)))}; call(F6_32325, undefined, t63465, uint32_t(1)); }); Value c2_32363 = ({ const Value t63466[] = {add(s2_32328, Value((num(t_32359) / 2.0)))}; call(F6_32325, undefined, t63466, uint32_t(1)); }); Value a22_32364 = ({ const Value t63467[] = {Value((num(s2_32328) - ((num(t_32359) / 2.0) * k_32361)))}; call(F6_32325, undefined, t63467, uint32_t(1)); }); Value c22_32365 = ({ const Value t63468[] = {add(s2_32328, Value(((num(t_32359) / 2.0) * k_32361)))}; call(F6_32325, undefined, t63468, uint32_t(1)); }); double m3_32366 = (num(add(Value(x02_32355), x12_32356)) / 2.0); double u0_32367 = (m3_32366 + ((x02_32355 - m3_32366) * k_32361)); double u1_32368 = (m3_32366 + ((num(x12_32356) - m3_32366) * k_32361));
(void)({ Value t63470 = f3783(a22_32364, Value(u0_32367), y02_32357, R3_32326, H6_32335, out10_32330); Value t63471 = f3783(a22_32364, Value(u1_32368), y02_32357, R3_32326, H6_32335, out10_32330); Value t63472 = f3783(a2_32362, x12_32356, y12_32358, R3_32326, H6_32335, out10_32330); Value t63473 = f3783(a2_32362, Value(x02_32355), y12_32358, R3_32326, H6_32335, out10_32330); f3781(t63470, t63471, t63472, t63473, ({ const Value t63469[] = {col_32360, Value(0.86)}; call(G.dim5_3281, undefined, t63469, uint32_t(2)); }), L3_32324); });
(void)({ Value t63475 = f3783(c22_32365, Value(u1_32368), y02_32357, R3_32326, H6_32335, out10_32330); Value t63476 = f3783(c22_32365, Value(u0_32367), y02_32357, R3_32326, H6_32335, out10_32330); Value t63477 = f3783(c2_32363, Value(x02_32355), y12_32358, R3_32326, H6_32335, out10_32330); Value t63478 = f3783(c2_32363, x12_32356, y12_32358, R3_32326, H6_32335, out10_32330); f3781(t63475, t63476, t63477, t63478, ({ const Value t63474[] = {col_32360, Value(0.86)}; call(G.dim5_3281, undefined, t63474, uint32_t(2)); }), L3_32324); });
(void)({ Value t63480 = f3783(c22_32365, Value(u0_32367), y02_32357, R3_32326, H6_32335, out10_32330); Value t63481 = f3783(a22_32364, Value(u0_32367), y02_32357, R3_32326, H6_32335, out10_32330); Value t63482 = f3783(a2_32362, Value(x02_32355), y12_32358, R3_32326, H6_32335, out10_32330); Value t63483 = f3783(c2_32363, Value(x02_32355), y12_32358, R3_32326, H6_32335, out10_32330); f3781(t63480, t63481, t63482, t63483, ({ const Value t63479[] = {col_32360, Value(0.98)}; call(G.dim5_3281, undefined, t63479, uint32_t(2)); }), L3_32324); });
(void)({ Value t63485 = f3783(a22_32364, Value(u1_32368), y02_32357, R3_32326, H6_32335, out10_32330); Value t63486 = f3783(c22_32365, Value(u1_32368), y02_32357, R3_32326, H6_32335, out10_32330); Value t63487 = f3783(c2_32363, x12_32356, y12_32358, R3_32326, H6_32335, out10_32330); Value t63488 = f3783(a2_32362, x12_32356, y12_32358, R3_32326, H6_32335, out10_32330); f3781(t63485, t63486, t63487, t63488, ({ const Value t63484[] = {col_32360, Value(0.76)}; call(G.dim5_3281, undefined, t63484, uint32_t(2)); }), L3_32324); });
return undefined;
}
// A3 102373
Value f3783(Value f3_32370, Value o_32371, double y_32372, Value R3_32326, Value H6_32335, Value out10_32330) { 
Value z_32373 = ({ const Value t63489[] = {f3_32370, o_32371, Value(0.0)}; call(R3_32326, undefined, t63489, uint32_t(3)); });
return listed({element(z_32373, 0.0), Value(((num(H6_32335) - num(get(out10_32330, NM(8), SITE(38941)))) + y_32372)), element(z_32373, 2.0)});
}
// stream4 102390
Value f3784(Value sc_32377, Value L3_32378, Value out10_32379, Value col_32380, Value bank7_32381) { Globals& G = *now_; 
Value w_32382 = get(sc_32377, NM(4), SITE(38942));
for (Walk t63490(({ const Value t63491 = w_32382; ({ const Value t63492[] = {Value((num(get(out10_32379, NM(77), SITE(38943))) - 700.0)), add(({ Value t63493 = get(out10_32379, NM(77), SITE(38944)); add(t63493, get(out10_32379, NM(58), SITE(38945))); }), Value(700.0)), TX(56)}; invoke(t63491, NM(74), SITE(38946), t63492, uint32_t(3)); }); })); t63490.next();) { Value b_32383 = t63490.now();
{
if (truthy(({ const Value t63495 = ({ const bool t63494 = less(get(b_32383, NM(451), SITE(38947)), Value(15.0), 0); t63494 ? Value(t63494) : get(b_32383, NM(371), SITE(38948)); }); truthy(t63495) ? t63495 : get(get(w_32382, NM(78), SITE(38949)), NM(848), SITE(38950)); }))) {
continue;
}
bool dry6_32384 = (equal(get(get(w_32382, NM(78), SITE(38951)), NM(49), SITE(38952)), TX(53)) || equal(get(get(w_32382, NM(78), SITE(38953)), NM(49), SITE(38954)), TX(34))); Value bed3_32385 = (dry6_32384 ? ({ const Value t63498 = ({ const Value t63496[] = {Value((num(({ Value t63497 = get(b_32383, NM(77), SITE(38955)); add(t63497, get(b_32383, NM(75), SITE(38956))); })) / 2.0))}; call(bank7_32381, undefined, t63496, uint32_t(1)); }); ({ const Value t63499[] = {Value(function(w3785, "", 2, {}, 2))}; invoke(t63498, NM(16), SITE(38957), t63499, uint32_t(1)); }); }) : col_32380); double c0_32386 = (num(({ Value t63500 = get(b_32383, NM(77), SITE(38958)); add(t63500, get(b_32383, NM(75), SITE(38959))); })) / 2.0); double turn5_32387 = (less(({ const Value t63501[] = {Value(double(i32(num(get(b_32383, NM(77), SITE(38960)))) | i32(0.0))), Value(5.0)}; call(G.hash_226, undefined, t63501, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
Value Z6_32391 = listed({Value(38.0)});
while (less(element(Z6_32391, (num(lengthOf(Z6_32391, SITE(38961))) - 1.0)), Value(430.0), 0)) {
(void)({ const Value t63502 = Z6_32391; ({ const Value t63503[] = {Value((num(element(Z6_32391, (num(lengthOf(Z6_32391, SITE(38962))) - 1.0))) * 1.09))}; invoke(t63502, NM(2), SITE(38963), t63503, uint32_t(1)); }); });
}
for (Walk t63504(listed({Value((-1.0)), Value(1.0)})); t63504.next();) { Value side7_32404 = t63504.now();
{
Value last4_32405 = null;
{ Box* i_32406 = box(Value(0.0));
for (bool t63505 = false;; t63505 = true) { if (t63505) { i_32406 = box(i_32406->v); (i_32406->v = Value((num(i_32406->v) + 1.0)));
 } if (!({ Value t63506 = i_32406->v; less(t63506, lengthOf(Z6_32391, SITE(38964)), 0); })) break;
{
Value z_32407 = element(Z6_32391, i_32406->v); Value X_32408 = f3787(z_32407, side7_32404, c0_32386, sc_32377, b_32383, turn5_32387);
if (({ Value t63509 = ({ const Value t63507 = get(sc_32377, NM(78), SITE(38965)); ({ const Value t63508[] = {X_32408, z_32407, side7_32404}; invoke(t63507, NM(306), SITE(38966), t63508, uint32_t(3)); }); }); less(t63509, Value((num(get(b_32383, NM(451), SITE(38967))) * 0.45)), 0); })) {
break;
}
if (({ double t63511 = std::fabs(({ double t63510 = (num(X_32408) - num(get(out10_32379, NM(77), SITE(38968)))); (t63510 - (num(get(out10_32379, NM(58), SITE(38969))) / 2.0)); })); (t63511 > ((num(get(out10_32379, NM(58), SITE(38970))) / 2.0) + 60.0)); })) {
{
(void)(last4_32405 = null);
continue;
}
}
Value q2_32409 = ({ const Value t63512 = listed({Value((-9.0)), Value((-4.0)), Value(4.0), Value(9.0)}); ({ const Value t63513[] = {Value(function(w3789, "", 1, {X_32408, z_32407, side7_32404, sc_32377, out10_32379}, 2))}; invoke(t63512, NM(16), SITE(38971), t63513, uint32_t(1)); }); }); Value n3_32410 = (({ Value t63516 = add(i_32406->v, Value(1.0)); less(t63516, lengthOf(Z6_32391, SITE(38973)), 0); }) ? ({ const Value t63514 = listed({Value((-4.0)), Value(4.0)}); ({ const Value t63515[] = {Value(function(w3790, "", 1, {z_32407, Z6_32391, Value(reinterpret_cast<uint64_t>(i_32406), 0), side7_32404, Value(c0_32386), sc_32377, b_32383, Value(turn5_32387), out10_32379}, 2))}; invoke(t63514, NM(16), SITE(38972), t63515, uint32_t(1)); }); }) : Value(array()));
if (!equal(({ const Value t63517 = sc_32377; ({ const Value t63518[] = {X_32408, z_32407, get(element(q2_32409, 1.0), NM(182), SITE(38974))}; invoke(t63517, NM(1472), SITE(38975), t63518, uint32_t(3)); }); }), null)) {
{
(void)(last4_32405 = null);
continue;
}
}
double y_32411 = (({ Value t63529 = ({ const Value t63519 = global(NM(14), SITE(38976)); ({ Arr* t63520 = array(2); spread(t63520, ({ const Value t63521 = q2_32409; ({ const Value t63522[] = {Value(function(w3791, "", 1, {}, 2))}; invoke(t63521, NM(16), SITE(38977), t63522, uint32_t(1)); }); })); spread(t63520, ({ const Value t63523 = n3_32410; ({ const Value t63524[] = {Value(function(w3792, "", 1, {}, 2))}; invoke(t63523, NM(16), SITE(38978), t63524, uint32_t(1)); }); })); const Value t63520r = invoke(t63519, NM(288), SITE(38979), t63520->a, uint32_t(t63520->n)); keep(t63520); t63520r; }); }); Jmin(num(t63529), num(add(({ const Value t63525 = global(NM(14), SITE(38980)); ({ Arr* t63526 = array(1); spread(t63526, ({ const Value t63527 = q2_32409; ({ const Value t63528[] = {Value(function(w3793, "", 1, {}, 2))}; invoke(t63527, NM(16), SITE(38981), t63528, uint32_t(1)); }); })); const Value t63526r = invoke(t63525, NM(287), SITE(38982), t63526->a, uint32_t(t63526->n)); keep(t63526); t63526r; }); }), Value(3.0)))); }) + 0.2); Value now4_32413 = made(SHAPE(577), {X_32408, Value(y_32411), f3794(element(q2_32409, 1.0), y_32411, out10_32379), f3794(element(q2_32409, 2.0), y_32411, out10_32379), ({ Value t63530 = element(q2_32409, 0.0); f3794(t63530, (num(get(element(q2_32409, 0.0), NM(182), SITE(38983))) - 0.6), out10_32379); }), ({ Value t63531 = element(q2_32409, 3.0); f3794(t63531, (num(get(element(q2_32409, 3.0), NM(182), SITE(38984))) - 0.6), out10_32379); })});
if (truthy(({ const Value t63534 = ({ const Value t63532 = last4_32405; !truthy(t63532) ? t63532 : Value(less(X_32408, get(out10_32379, NM(77), SITE(38985)), 3)); }); !truthy(t63534) ? t63534 : Value(less(X_32408, ({ Value t63533 = get(out10_32379, NM(77), SITE(38986)); add(t63533, get(out10_32379, NM(58), SITE(38987))); }), 0)); }))) {
{

(void)({ const Value t63535 = L3_32378; ({ const Value t63536[] = {get(last4_32405, NM(183), SITE(38988)), get(last4_32405, NM(126), SITE(38989)), get(now4_32413, NM(126), SITE(38990)), get(now4_32413, NM(183), SITE(38991)), bed3_32385, Value((dry6_32384 ? 0.0 : 1.0)), f3795(0.0, X_32408, z_32407), f3795(8.0, X_32408, z_32407), listed({Value((Jmod(num(X_32408), 4000.0) + 8.0)), add(z_32407, Value(9.0))}), listed({Value(Jmod(num(X_32408), 4000.0)), add(z_32407, Value(9.0))})}; invoke(t63535, NM(1626), SITE(38992), t63536, uint32_t(10)); }); });
Value g_32422 = ({ const Value t63537[] = {X_32408}; call(bank7_32381, undefined, t63537, uint32_t(1)); });
(void)({ const Value t63538 = L3_32378; ({ const Value t63539[] = {get(last4_32405, NM(1094), SITE(38993)), get(last4_32405, NM(183), SITE(38994)), get(now4_32413, NM(183), SITE(38995)), get(now4_32413, NM(1094), SITE(38996)), ({ const Value t63540[] = {g_32422, Value(0.92)}; call(G.dim5_3281, undefined, t63540, uint32_t(2)); }), Value(0.0), f3795(0.0, X_32408, z_32407), f3795(5.0, X_32408, z_32407), f3795(5.0, X_32408, z_32407), f3795(0.0, X_32408, z_32407)}; invoke(t63538, NM(1626), SITE(38997), t63539, uint32_t(10)); }); });
(void)({ const Value t63541 = L3_32378; ({ const Value t63542[] = {get(last4_32405, NM(126), SITE(38998)), get(last4_32405, NM(1683), SITE(38999)), get(now4_32413, NM(1683), SITE(39000)), get(now4_32413, NM(126), SITE(39001)), g_32422, Value(0.0), f3795(0.0, X_32408, z_32407), f3795(5.0, X_32408, z_32407), f3795(5.0, X_32408, z_32407), f3795(0.0, X_32408, z_32407)}; invoke(t63541, NM(1626), SITE(39002), t63542, uint32_t(10)); }); });
}
}
(void)(last4_32405 = now4_32413);
}
} }
}
}
}
}
return undefined;
}
// joint3 104692
Value f3829(Value X_32679, double f3_32680, double w_32681, Value out10_32660, Value L3_32661, Value R3_32662) { if (missing(f3_32680)) f3_32680 = 0.62; if (missing(w_32681)) w_32681 = 0.06; 
return ({ const Value t64025 = out10_32660; ({ const Value t64026[] = {made(SHAPE(584), {listed({listed({X_32679, L3_32661}), listed({X_32679, R3_32662})}), Value(w_32681), listed({Value(f3_32680), Value(f3_32680), Value(f3_32680)})})}; invoke(t64025, NM(2), SITE(39243), t64026, uint32_t(1)); }); });
}
// function 107069
Value w3925(const Call& c) { (void)c;   const Value r_33409 = c.fn->held_()[0];  Value q2_33423 = c[0]; 
return Value(((((((!equal(q2_33423, r_33409) && ({ Value t65349 = get(q2_33423, NM(222), SITE(39983)); less(t65349, get(r_33409, NM(222), SITE(39984)), 1); })) && ({ Value t65350 = get(q2_33423, NM(223), SITE(39985)); less(t65350, get(r_33409, NM(223), SITE(39986)), 0); })) && ({ Value t65351 = get(q2_33423, NM(224), SITE(39987)); less(t65351, add(get(r_33409, NM(224), SITE(39988)), Value(0.3)), 1); })) && ({ Value t65352 = get(q2_33423, NM(225), SITE(39989)); less(t65352, get(r_33409, NM(225), SITE(39990)), 0); })) && less(get(q2_33423, NM(4), SITE(39991)), Value(3.0), 0)) && less(get(q2_33423, NM(182), SITE(39992)), Value(0.5), 1)));
}
// function 108121
Value w4072(const Call& c) { (void)c;     Value s2_34224 = c[0]; 
return ({ Value t66689 = get(s2_34224, NM(96), SITE(41231)); add(t66689, get(s2_34224, NM(862), SITE(41232))); });
}
// e 108337
Value f4114(Value x_34462, Value g_34445, Value P14_34421, Value mid5_34442) { 
return listed({({ Value t66936 = element(g_34445, 0.0); add(t66936, Value(({ Value t66935 = element(get(P14_34421, NM(1724), SITE(41461)), 0.0); (num(t66935) * (num(x_34462) - num(mid5_34442))); }))); }), ({ Value t66938 = element(g_34445, 2.0); add(t66938, Value(({ Value t66937 = element(get(P14_34421, NM(1724), SITE(41462)), 1.0); (num(t66937) * (num(x_34462) - num(mid5_34442))); }))); })});
}
// helper 109831
Value f4223(Value A3_35168, Value st4_35169, Value lit6_35170) { Globals& G = *now_; 
Value q2_35171 = get(st4_35169, NM(92), SITE(42380)); Value H6_35172 = ({ Value t68434; t68434 = ({ const Value t68435 = q2_35171; if (t68435.none()) goto L68433; get(t68435, NM(1767), SITE(42381)); }); L68433: t68434; });
if (!truthy(H6_35172)) {
return undefined;
}
Value gl_35173 = get(A3_35168, NM(312), SITE(42382)); Value g_35174 = get(gl_35173, NM(236), SITE(42383)); Value T4_35175 = ({ const Value t68437 = A3_35168; Value t68436 = get(t68437, NM(1768), SITE(42384)); if (!truthy(t68436)) { t68436 = ({ const Value t68438 = gl_35173; ({ const Value t68439[] = {Value(G.CW_3529), Value(G.CH_3530)}; invoke(t68438, NM(1321), SITE(42386), t68439, uint32_t(2)); }); }); set(t68437, NM(1768), t68436, SITE(42385)); } t68436; }); Value c2_35176 = ({ const Value t68441 = A3_35168; Value t68440 = get(t68441, NM(1769), SITE(42387)); if (!truthy(t68440)) { t68440 = ({ const Value t68446 = ({ const Value t68442 = global(NM(50), SITE(42389)); ({ const Value t68443[] = {({ const Value t68444 = global(NM(5), SITE(42390)); ({ const Value t68445[] = {TX(18)}; invoke(t68444, NM(39), SITE(42391), t68445, uint32_t(1)); }); }), made(SHAPE(620), {Value(G.CW_3529), Value(G.CH_3530)})}; invoke(t68442, NM(427), SITE(42392), t68443, uint32_t(2)); }); }); ({ const Value t68447[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t68446, NM(41), SITE(42393), t68447, uint32_t(2)); }); }); set(t68441, NM(1769), t68440, SITE(42388)); } t68440; }); double m3_35177 = ({ double t68448 = G.CH_3530; (t68448 / G.TALL7_3531); });
if ((!truthy(get(A3_35168, NM(1770), SITE(42394))) || (Jmod(({ const Value t68449 = A3_35168; const double t68451 = num(get(t68449, NM(1770), SITE(42395))); const double t68452 = (t68451 + 1.0); set(t68449, NM(1770), Value(t68452), SITE(42396)); t68451; }), 2.0) == 0.0))) {
{
(void)({ const Value t68454 = A3_35168; Value t68453 = get(t68454, NM(1770), SITE(42397)); if (!truthy(t68453)) { t68453 = Value(1.0); set(t68454, NM(1770), t68453, SITE(42398)); } t68453; });
(void)({ const Value t68455 = c2_35176; ({ const Value t68456[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t68455, NM(1039), SITE(42399), t68456, uint32_t(6)); }); });
(void)({ const Value t68457 = c2_35176; ({ const Value t68458[] = {Value(0.0), Value(0.0), Value(G.CW_3529), Value(G.CH_3530)}; invoke(t68457, NM(1771), SITE(42400), t68458, uint32_t(4)); }); });
(void)({ const Value t68459 = c2_35176; ({ const Value t68460[] = {Value((G.CW_3529 / 2.0)), Value((G.CH_3530 - 6.0))}; invoke(t68459, NM(180), SITE(42401), t68460, uint32_t(2)); }); });
(void)f4121(c2_35176, m3_35177, H6_35172, undefined);
(void)({ const Value t68461 = gl_35173; ({ const Value t68462[] = {T4_35175, get(c2_35176, NM(1498), SITE(42402))}; invoke(t68461, NM(161), SITE(42403), t68462, uint32_t(2)); }); });
}
}
Value p_35178 = ({ const Value t68463 = get(A3_35168, NM(1433), SITE(42404)); ({ const Value t68464[] = {({ Value t68465 = get(get(get(A3_35168, NM(4), SITE(42405)), NM(92), SITE(42406)), NM(77), SITE(42407)); add(t68465, get(H6_35172, NM(77), SITE(42408))); }), get(H6_35172, NM(112), SITE(42409)), Value(0.0)}; invoke(t68463, NM(826), SITE(42410), t68464, uint32_t(3)); }); }); Value e_35179 = get(A3_35168, NM(805), SITE(42411)); Value X_35180 = get(A3_35168, NM(1471), SITE(42412)); double w_35181 = (({ double t68467 = ({ double t68466 = G.TALL7_3531; (t68466 * G.CW_3529); }); (t68467 / G.CH_3530); }) / 2.0); Value d_35183 = Value(array());
for (Walk t68468(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68468.next();) { const Value t68469 = listOf(t68468.now()); Value u_35189 = element(t68469, 0.0); Value v_35190 = element(t68469, 1.0);
(void)({ const Value t68470 = d_35183; ({ Arr* t68471 = array(1); spread(t68471, f4224(u_35189, v_35190, p_35178, e_35179, X_35180, w_35181, m3_35177)); const Value t68471r = invoke(t68470, NM(2), SITE(42413), t68471->a, uint32_t(t68471->n)); keep(t68471); t68471r; }); });
}
Value S37_35184 = ({ const Value t68473 = A3_35168; Value t68472 = get(t68473, NM(1772), SITE(42414)); if (!truthy(t68472)) { t68472 = ({ const Value t68474[] = {Value(54.0)}; construct(global(NM(510), SITE(42416)), t68474, uint32_t(1)); }); set(t68473, NM(1772), t68472, SITE(42415)); } t68472; }); Value k_35185 = listed({Value(({ Value t68475 = element(p_35178, 0.0); (num(t68475) - num(element(e_35179, 0.0))); })), Value((({ Value t68476 = element(p_35178, 1.0); (num(t68476) - num(element(e_35179, 1.0))); }) + 0.03)), Value(({ Value t68477 = element(p_35178, 2.0); (num(t68477) - num(element(e_35179, 2.0))); }))});
double j_35186 = 0.0;
for (Walk t68478(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t68478.next();) { const Value t68479 = listOf(t68478.now()); Value u_35191 = element(t68479, 0.0); Value v_35192 = element(t68479, 1.0);
{
(void)({ double t68483 = ({ const double t68481 = j_35186; j_35186 = (t68481 + 1.0); t68481; }); ({ const Value t68482 = ({ Value t68480 = element(k_35185, 0.0); add(t68480, Value((num(u_35191) * 0.34))); }); put(S37_35184, Value(t68483), t68482); t68482; }); });
(void)({ double t68486 = ({ const double t68484 = j_35186; j_35186 = (t68484 + 1.0); t68484; }); ({ const Value t68485 = element(k_35185, 1.0); put(S37_35184, Value(t68486), t68485); t68485; }); });
(void)({ double t68490 = ({ const double t68488 = j_35186; j_35186 = (t68488 + 1.0); t68488; }); ({ const Value t68489 = ({ Value t68487 = element(k_35185, 2.0); add(t68487, Value((num(v_35192) * 0.34))); }); put(S37_35184, Value(t68490), t68489); t68489; }); });
(void)({ const Value t68492 = u_35191; put(S37_35184, Value(({ const double t68491 = j_35186; j_35186 = (t68491 + 1.0); t68491; })), t68492); t68492; });
(void)({ const Value t68494 = v_35192; put(S37_35184, Value(({ const double t68493 = j_35186; j_35186 = (t68493 + 1.0); t68493; })), t68494); t68494; });
(void)({ const double t68496 = 0.02; put(S37_35184, Value(({ const double t68495 = j_35186; j_35186 = (t68495 + 1.0); t68495; })), Value(t68496)); t68496; });
(void)({ const double t68498 = 0.02; put(S37_35184, Value(({ const double t68497 = j_35186; j_35186 = (t68497 + 1.0); t68497; })), Value(t68498)); t68498; });
(void)({ const double t68500 = 0.025; put(S37_35184, Value(({ const double t68499 = j_35186; j_35186 = (t68499 + 1.0); t68499; })), Value(t68500)); t68500; });
(void)({ const double t68502 = 0.5; put(S37_35184, Value(({ const double t68501 = j_35186; j_35186 = (t68501 + 1.0); t68501; })), Value(t68502)); t68502; });
}
}
(void)({ const Value t68503 = g_35174; ({ const Value t68504[] = {get(g_35174, NM(1673), SITE(42417))}; invoke(t68503, NM(1674), SITE(42418), t68504, uint32_t(1)); }); });
(void)({ const Value t68505 = g_35174; ({ const Value t68506[] = {Value(false)}; invoke(t68505, NM(1675), SITE(42419), t68506, uint32_t(1)); }); });
(void)({ const Value t68507 = gl_35173; ({ const Value t68508[] = {TX(2379)}; invoke(t68507, NM(599), SITE(42420), t68508, uint32_t(1)); }); });
(void)({ const Value t68509 = g_35174; ({ const Value t68510[] = {element(get(get(get(get(gl_35173, NM(221), SITE(42421)), NM(857), SITE(42422)), NM(853), SITE(42423)), NM(53), SITE(42424)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68509, NM(1676), SITE(42425), t68510, uint32_t(4)); }); });
(void)({ const Value t68511 = gl_35173; ({ const Value t68512[] = {TX(2379), S37_35184, Value(54.0)}; invoke(t68511, NM(790), SITE(42426), t68512, uint32_t(3)); }); });
(void)({ const Value t68513 = g_35174; ({ const Value t68514[] = {Value(true)}; invoke(t68513, NM(1675), SITE(42427), t68514, uint32_t(1)); }); });
(void)({ const Value t68515 = gl_35173; ({ const Value t68516[] = {TX(2420), made(SHAPE(621), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t68517 = lit6_35170; ({ const Value t68518[] = {Value(function(w4225, "", 1, {A3_35168}, 2))}; invoke(t68517, NM(16), SITE(42428), t68518, uint32_t(1)); }); })})}; invoke(t68515, NM(599), SITE(42429), t68516, uint32_t(2)); }); });
(void)({ const Value t68519 = gl_35173; ({ const Value t68520[] = {T4_35175}; invoke(t68519, NM(919), SITE(42430), t68520, uint32_t(1)); }); });
(void)({ const Value t68521 = g_35174; ({ const Value t68522[] = {element(get(get(get(get(gl_35173, NM(221), SITE(42431)), NM(1729), SITE(42432)), NM(853), SITE(42433)), NM(53), SITE(42434)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68521, NM(1676), SITE(42435), t68522, uint32_t(4)); }); });
(void)({ const Value t68523 = gl_35173; ({ const Value t68524[] = {TX(2420), ({ const Value t68525[] = {d_35183}; construct(global(NM(510), SITE(42436)), t68525, uint32_t(1)); }), Value(30.0)}; invoke(t68523, NM(790), SITE(42437), t68524, uint32_t(3)); }); });
return undefined;
}
Value w4223(const Call& c) { (void)c;  return Value(f4223(c[0], c[1], c[2])); }
// any2 110267
bool f4297(Value k_35617, Value S03_35577, Value S110_35578, Value w_35575) { 
return less(({ Value t69130 = ({ Value t69129 = f4295(S03_35577, k_35617, w_35575); add(t69129, f4295(Value((num(add(S03_35577, S110_35578)) / 2.0)), k_35617, w_35575)); }); add(t69130, f4295(S110_35578, k_35617, w_35575)); }), Value(0.4), 1);
}
// function 113123
Value w4399(const Call& c) { (void)c;   const Value s2_36178 = c.fn->held_()[0];  const Value t70558 = listOf(c[0]); Value a2_36182 = element(t70558, 0.0); Value b_36183 = element(t70558, 1.0); Value i_36184 = c[1]; 
return listed({add(a2_36182, Value((truthy(a2_36182) ? 3.0 : 0.0))), add(b_36183, Value((less(i_36184, Value((num(lengthOf(s2_36178, SITE(43670))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// uS 113308
Value f4420(Value x_36315, Value y_36316, double kS_36114, double S37_36106, double sideY_36115, double TT_36108) { 
return listed({Value((((3.0 * kS_36114) + (num(x_36315) * kS_36114)) / S37_36106)), Value((((sideY_36115 - 3.0) - (num(y_36316) * kS_36114)) / TT_36108))});
}
// function 113542
Value w4486(const Call& c) { (void)c;   const Value q2_36598 = c.fn->held_()[0]; const Value nor_36359 = c.fn->held_()[1];  const Value t70960 = listOf(c[0]); Value a2_36607 = element(t70960, 0.0); Value b_36608 = element(t70960, 1.0); 
return ({ const Value t70961[] = {element(element(nor_36359, a2_36607), b_36608)}; call(q2_36598, undefined, t70961, uint32_t(1)); });
}
// function 113619
Value w4503(const Call& c) { (void)c;   const double zH_36132 = num(c.fn->held_()[0]); const Value Ol_36120 = c.fn->held_()[1]; const Value len2_36112 = c.fn->held_()[2];  const Value t71033 = listOf(c[0]); Value y_36736 = element(t71033, 0.0); Value e_36737 = element(t71033, 1.0); 
return listed({add(Value(zH_36132), y_36736), add(f4406(add(Value(zH_36132), y_36736), Ol_36120, len2_36112), e_36737), Value((num(f4406(add(Value(zH_36132), y_36736), Ol_36120, len2_36112)) - 2.0))});
}
// function 114073
Value w4572(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37150 = c.fn->held_()[0]; const Value P14_37159 = c.fn->held_()[1]; const Value v_37163 = c.fn->held_()[2]; const double w_37153 = num(c.fn->held_()[3]);   
if (!equal(get(q2_37150, NM(1809), SITE(44026)), Value(0.0))) {
(void)({ const Value t71353[] = {P14_37159, Value((num(element(v_37163, 1.0)) * 0.5)), add(element(v_37163, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3639, undefined, t71353, uint32_t(4)); });
}
(void)({ double t71366 = ({ Value t71359 = ({ const Value t71354[] = {P14_37159, q2_37150}; call(G.drv_3640, undefined, t71354, uint32_t(2)); }); (num(t71359) * num(({ const Value t71358 = ({ Value t71356; t71356 = ({ const Value t71357 = get(q2_37150, NM(541), SITE(44027)); if (t71357.none()) goto L71355; element(t71357, 0.0); }); L71355: t71356; }); !t71358.none() ? t71358 : Value((w_37153 * 0.42)); }))); }); f4554(P14_37159, Value(t71366), ({ const Value t71365 = ({ Value t71361; t71361 = ({ const Value t71362 = get(q2_37150, NM(541), SITE(44028)); if (t71362.none()) goto L71360; element(t71362, 1.0); }); L71360: t71361; }); !t71365.none() ? t71365 : ({ Value t71364 = element(v_37163, 0.0); add(t71364, Value((({ Value t71363 = element(v_37163, 2.0); (num(t71363) - num(element(v_37163, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// function 114699
Value w4584(const Call& c) { (void)c;   const Value q2_37186 = c.fn->held_()[0]; const Value P14_37194 = c.fn->held_()[1];   
return ({ Value t71591; t71591 = ({ const Value t71592 = q2_37186; const Value t71593 = get(t71592, NM(644), SITE(44139)); if (t71593.none()) goto L71590; ({ const Value t71594[] = {P14_37194}; call(t71593, t71592, t71594, uint32_t(1)); }); }); L71590: t71591; });
}
// band5 133742
Value f4674(Value c2_37699, double h0_37700, double h1_37701, Value x_37684, Value T4_37690, double far7_37692, Value X_37686, Value Y_37687, double F6_37688) { Globals& G = *now_; 
(void)({ const Value t72804 = ({ const Value t72803[] = {c2_37699}; call(G.css6_4104, undefined, t72803, uint32_t(1)); }); set(x_37684, NM(25), t72804, SITE(44779)); t72804; });
for (Walk t72805(listed({get(T4_37690, NM(183), SITE(44780)), get(T4_37690, NM(126), SITE(44781))})); t72805.next();) { Value e_37702 = t72805.now();
{
(void)({ const Value t72806 = x_37684; invoke(t72806, NM(159), SITE(44782), nullptr, uint32_t(0)); });
{ double i_37703 = 0.0;
for (; ({ double t72808 = i_37703; less(Value(t72808), lengthOf(G.AT2_4084, SITE(44783)), 0); }); (i_37703 = (i_37703 + 1.0))) {
{
double d_37704 = Jmin(far7_37692, num(({ Value t72809 = G.AT2_4084; element(t72809, i_37703); })));
(void)({ const Value t72810 = x_37684; const Value t72811 = element(t72810, (truthy(i_37703) ? TX(102) : TX(103))); ({ const Value t72812[] = {({ const Value t72813[] = {e_37702, Value(d_37704)}; call(X_37686, undefined, t72813, uint32_t(2)); }), f4673(d_37704, h0_37700, Y_37687, F6_37688)}; call(t72811, t72810, t72812, uint32_t(2)); }); });
}
} }
{ Value i_37705 = lengthOf(G.AT2_4084, SITE(44784));
for (; truthy(({ const double t72815 = num(i_37705); i_37705 = Value((t72815 - 1.0)); t72815; })); ) {
{
double d_37706 = Jmin(far7_37692, num(({ Value t72816 = G.AT2_4084; element(t72816, i_37705); })));
(void)({ const Value t72817 = x_37684; ({ const Value t72818[] = {({ const Value t72819[] = {e_37702, Value(d_37706)}; call(X_37686, undefined, t72819, uint32_t(2)); }), f4673(d_37706, h1_37701, Y_37687, F6_37688)}; invoke(t72817, NM(165), SITE(44785), t72818, uint32_t(2)); }); });
}
} }
(void)({ const Value t72820 = x_37684; invoke(t72820, NM(164), SITE(44786), nullptr, uint32_t(0)); });
(void)({ const Value t72821 = x_37684; invoke(t72821, NM(161), SITE(44787), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 133807
Value w4680(const Call& c) { (void)c;     Value n3_37737 = c[0]; 
return Value((num(n3_37737) * 0.92));
}
// builder 151053
Value f4805(Value K_38564) { Globals& G = *now_; 
Box* HANDS2_38566 = box();
Box* FAULTS2_38567 = box();
Box* GEAR2_38568 = box();
Box* RIVALS2_38569 = box();
Box* note2_38570 = box();
Box* pay2_38571 = box();
Box* cash3_38572 = box();
Box* known4_38575 = box();
Box* stamp3_38577 = box();
Box* own8_38578 = box();
Box* ready7_38579 = box();
Box* between6_38581 = box();
Box* pick7_38582 = box();
Box* die2_38583 = box();
Box* ch2_38584 = box();
Box* go4_38585 = box();
Box* cond2_38586 = box();
Box* carName2_38587 = box();
Box* ours3_38588 = box();
Box* the2_38589 = box();
Box* a2_38591 = box();
Box* makeCar2_38592 = box();
Box* he2_38593 = box();
Box* his2_38594 = box();
Box* cap4_38595 = box();
Box* low9_38596 = box();
Box* money2_38597 = box();
Box* round53_38598 = box();
Box* clamp52_38599 = box();
Box* sec7_38600 = box();
Box* par_38601 = box();
Box* needs2_38602 = box();
Box* worth3_38604 = box();
Box* canHave2_38605 = box();
Box* show4_38606 = box();
Box* sponsorOffers2_38607 = box();
Box* OWNED2_38624 = box();
Box* bodily_38625 = box();
Box* fell_38633 = box();
Value did_38628 = Value(function(w4810, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(the2_38589), 0), Value(reinterpret_cast<uint64_t>(canHave2_38605), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(known4_38575), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38607), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0)}, 0));
fell_38633->v = Value(function(w4819, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0)}, 0));
Value answer3_38638 = Value(function(w4824, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(a2_38591), 0), Value(reinterpret_cast<uint64_t>(own8_38578), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), Value(reinterpret_cast<uint64_t>(worth3_38604), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(show4_38606), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(between6_38581), 0), Value(reinterpret_cast<uint64_t>(known4_38575), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0), Value(reinterpret_cast<uint64_t>(makeCar2_38592), 0), Value(reinterpret_cast<uint64_t>(pick7_38582), 0), Value(reinterpret_cast<uint64_t>(carName2_38587), 0), Value(reinterpret_cast<uint64_t>(low9_38596), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 0));
Value week2_38639 = Value(function(w4826, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(die2_38583), 0), Value(reinterpret_cast<uint64_t>(own8_38578), 0), Value(reinterpret_cast<uint64_t>(fell_38633), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_38569), 0), Value(reinterpret_cast<uint64_t>(he2_38593), 0), Value(reinterpret_cast<uint64_t>(his2_38594), 0), Value(reinterpret_cast<uint64_t>(a2_38591), 0)}, 0));
Value door4_38645 = Value(function(w4832, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(die2_38583), 0)}, 0));
Value page4_38646 = Value(function(w4837, "page4", 2, {Value(reinterpret_cast<uint64_t>(own8_38578), 0), K_38564, Value(reinterpret_cast<uint64_t>(ours3_38588), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(sec7_38600), 0), Value(reinterpret_cast<uint64_t>(par_38601), 0), Value(reinterpret_cast<uint64_t>(ch2_38584), 0), Value(reinterpret_cast<uint64_t>(go4_38585), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(low9_38596), 0), Value(reinterpret_cast<uint64_t>(HANDS2_38566), 0), Value(reinterpret_cast<uint64_t>(ready7_38579), 0), Value(reinterpret_cast<uint64_t>(cond2_38586), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0), Value(reinterpret_cast<uint64_t>(clamp52_38599), 0), Value(reinterpret_cast<uint64_t>(needs2_38602), 0), Value(reinterpret_cast<uint64_t>(GEAR2_38568), 0), Value(reinterpret_cast<uint64_t>(die2_38583), 0)}, 0));
Value wonder_38650 = Value(function(w4853, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(ours3_38588), 0), K_38564, Value(reinterpret_cast<uint64_t>(ch2_38584), 0)}, 0));
const Value t74587 = K_38564; needObject(t74587); Value CARS5_38565 = get(t74587, NM(1871), SITE(45914)); HANDS2_38566->v = get(t74587, NM(1872), SITE(45915)); FAULTS2_38567->v = get(t74587, NM(1873), SITE(45916)); GEAR2_38568->v = get(t74587, NM(1874), SITE(45917)); RIVALS2_38569->v = get(t74587, NM(1875), SITE(45918)); note2_38570->v = get(t74587, NM(476), SITE(45919)); pay2_38571->v = get(t74587, NM(863), SITE(45920)); cash3_38572->v = get(t74587, NM(704), SITE(45921)); Value evening2_38573 = get(t74587, NM(1876), SITE(45922)); Value need3_38574 = get(t74587, NM(1371), SITE(45923)); known4_38575->v = get(t74587, NM(1877), SITE(45924)); Value learn2_38576 = get(t74587, NM(1878), SITE(45925)); stamp3_38577->v = get(t74587, NM(1342), SITE(45926)); own8_38578->v = get(t74587, NM(94), SITE(45927)); ready7_38579->v = get(t74587, NM(1879), SITE(45928)); Value hit2_38580 = get(t74587, NM(858), SITE(45929)); between6_38581->v = get(t74587, NM(1377), SITE(45930)); pick7_38582->v = get(t74587, NM(919), SITE(45931)); die2_38583->v = get(t74587, NM(1880), SITE(45932)); ch2_38584->v = get(t74587, NM(1153), SITE(45933)); go4_38585->v = get(t74587, NM(918), SITE(45934)); cond2_38586->v = get(t74587, NM(1881), SITE(45935)); carName2_38587->v = get(t74587, NM(1882), SITE(45936)); ours3_38588->v = get(t74587, NM(105), SITE(45937)); the2_38589->v = get(t74587, NM(1883), SITE(45938)); Value The2_38590 = get(t74587, NM(1884), SITE(45939)); a2_38591->v = get(t74587, NM(95), SITE(45940)); makeCar2_38592->v = get(t74587, NM(1885), SITE(45941)); he2_38593->v = get(t74587, NM(775), SITE(45942)); his2_38594->v = get(t74587, NM(1886), SITE(45943)); cap4_38595->v = get(t74587, NM(596), SITE(45944)); low9_38596->v = get(t74587, NM(450), SITE(45945)); money2_38597->v = get(t74587, NM(885), SITE(45946)); round53_38598->v = get(t74587, NM(1887), SITE(45947)); clamp52_38599->v = get(t74587, NM(1482), SITE(45948)); sec7_38600->v = get(t74587, NM(1791), SITE(45949)); par_38601->v = get(t74587, NM(1861), SITE(45950)); needs2_38602->v = get(t74587, NM(1888), SITE(45951)); Value free4_38603 = get(t74587, NM(470), SITE(45952)); worth3_38604->v = get(t74587, NM(1889), SITE(45953)); canHave2_38605->v = get(t74587, NM(1890), SITE(45954)); show4_38606->v = get(t74587, NM(1034), SITE(45955)); sponsorOffers2_38607->v = get(t74587, NM(1891), SITE(45956));





OWNED2_38624->v = listed({TX(2725), TX(1110), TX(2726), TX(2727), TX(2728), TX(2729), TX(2375), TX(2562), TX(2730), TX(2379), TX(2731), TX(2732), TX(2733), TX(2734), TX(2735), TX(2736), TX(2737), TX(2738)}); bodily_38625->v = Value(function(w4875, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2));



Value A3_38631 = made(SHAPE(688), {Value(function(w4881, "rumour", 2, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, evening2_38573, Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(the2_38589), 0)}, 0)), Value(function(w4883, "engine", 4, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(ready7_38579), 0), evening2_38573, Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), Value(reinterpret_cast<uint64_t>(show4_38606), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(the2_38589), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), Value(reinterpret_cast<uint64_t>(between6_38581), 0), Value(reinterpret_cast<uint64_t>(canHave2_38605), 0), hit2_38580, Value(reinterpret_cast<uint64_t>(pick7_38582), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0)}, 0)), Value(function(w4888, "begin", 3, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(ready7_38579), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), K_38564, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 0)), Value(function(w4894, "step", 4, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), K_38564, Value(reinterpret_cast<uint64_t>(note2_38570), 0), The2_38590, hit2_38580, did_38628, Value(reinterpret_cast<uint64_t>(HANDS2_38566), 0), Value(reinterpret_cast<uint64_t>(show4_38606), 0), Value(reinterpret_cast<uint64_t>(clamp52_38599), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(the2_38589), 0), Value(reinterpret_cast<uint64_t>(canHave2_38605), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(known4_38575), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38607), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0)}, 0)), Value(function(w4895, "rest", 2, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), did_38628, hit2_38580, Value(reinterpret_cast<uint64_t>(HANDS2_38566), 0), Value(reinterpret_cast<uint64_t>(show4_38606), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(carName2_38587), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0), Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(the2_38589), 0), Value(reinterpret_cast<uint64_t>(canHave2_38605), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(known4_38575), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38607), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0)}, 0)), Value(function(w4898, "unswap", 2, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), K_38564}, 0)), Value(function(w4900, "sellengine", 2, {free4_38603, need3_38574, Value(reinterpret_cast<uint64_t>(pay2_38571), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0)}, 0)), Value(function(w4903, "dream", 3, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(between6_38581), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(die2_38583), 0)}, 0)), Value(function(w4904, "idle", 2, {free4_38603, Value(reinterpret_cast<uint64_t>(own8_38578), 0), need3_38574, Value(reinterpret_cast<uint64_t>(ready7_38579), 0), Value(reinterpret_cast<uint64_t>(fell_38633), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0)}, 0))});

Value SITS3_38636 = made(SHAPE(689), {made(SHAPE(690), {Value(2.0), Value(function(w4909, "ok", 0, {}, 2))}), made(SHAPE(690), {Value(2.0), Value(function(w4910, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_38578), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0)}, 2))}), made(SHAPE(690), {Value(2.0), Value(function(w4911, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_38578), 0), Value(reinterpret_cast<uint64_t>(stamp3_38577), 0)}, 2))}), made(SHAPE(690), {Value(2.0), Value(function(w4912, "ok", 0, {}, 2))})});

Value late3_38640 = Value(function(w4914, "late3", 1, {answer3_38638, Value(reinterpret_cast<uint64_t>(stamp3_38577), 0), Value(reinterpret_cast<uint64_t>(note2_38570), 0), Value(reinterpret_cast<uint64_t>(a2_38591), 0), Value(reinterpret_cast<uint64_t>(own8_38578), 0), Value(reinterpret_cast<uint64_t>(cash3_38572), 0), Value(reinterpret_cast<uint64_t>(pay2_38571), 0), Value(reinterpret_cast<uint64_t>(worth3_38604), 0), Value(reinterpret_cast<uint64_t>(bodily_38625), 0), Value(reinterpret_cast<uint64_t>(show4_38606), 0), Value(reinterpret_cast<uint64_t>(money2_38597), 0), Value(reinterpret_cast<uint64_t>(between6_38581), 0), Value(reinterpret_cast<uint64_t>(known4_38575), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38624), 0), Value(reinterpret_cast<uint64_t>(makeCar2_38592), 0), Value(reinterpret_cast<uint64_t>(pick7_38582), 0), Value(reinterpret_cast<uint64_t>(carName2_38587), 0), Value(reinterpret_cast<uint64_t>(low9_38596), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2));
Value seen2_38641 = Value(function(w4915, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_38586), 0)}, 2));


Value shelfGroup_38651 = Value(function(w4921, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap4_38595), 0), Value(reinterpret_cast<uint64_t>(ch2_38584), 0), Value(reinterpret_cast<uint64_t>(cond2_38586), 0), Value(reinterpret_cast<uint64_t>(round53_38598), 0)}, 2));
return made(SHAPE(691), {A3_38631, SITS3_38636, week2_38639, late3_38640, answer3_38638, did_38628, fell_38633->v, seen2_38641, door4_38645, page4_38646, wonder_38650, shelfGroup_38651, Value(function(w4926, "price", 1, {}, 2)), Value(function(w4927, "stepOf", 1, {}, 2)), G.kitOf_94, G.doomOf_95, G.bodyOf_89, G.engineOf_90});
}
// function 151059
Value w4860(const Call& c) { (void)c;   const Value c2_38818 = c.fn->held_()[0];  Value x_38819 = c[0]; 
return Value(!truthy(({ const Value t75092 = get(get(c2_38818, NM(449), SITE(46540)), NM(860), SITE(46541)); ({ const Value t75093[] = {get(x_38819, NM(49), SITE(46542))}; invoke(t75092, NM(277), SITE(46543), t75093, uint32_t(1)); }); })));
}
// chance 151069
Value f4871(Value s2_38839, Value c2_38840, Value x_38841, Value who4_38842, Box* clamp52_38599, Box* HANDS2_38566) { 
return (equal(who4_38842, TX(2880)) ? ({ const Value t75124[] = {Value(({ double t75127 = ({ double t75125 = (0.21 * (1.0 - (num(get(s2_38839, NM(1972), SITE(46581))) / 100.0))); (t75125 * (less(get(x_38841, NM(1958), SITE(46582)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t75127 * (1.0 - ((0.4 * num(({ const Value t75126 = get(c2_38840, NM(1973), SITE(46583)); truthy(t75126) ? t75126 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp52_38599->v, undefined, t75124, uint32_t(3)); }) : Value(({ Value t75128 = get(element(HANDS2_38566->v, who4_38842), NM(1974), SITE(46584)); (num(t75128) * (equal(who4_38842, TX(2884)) ? 0.6 : 1.0)); })));
}
// function 151201
Value w4892(const Call& c) { (void)c;     Value x_38892 = c[0]; 
return get(x_38892, NM(49), SITE(46711));
}
// function 152458
Value w4953(const Call& c) { (void)c;     Value a2_39084 = c[0]; Value b_39085 = c[1]; 
return Value(({ Value t75750 = element(a2_39084, 1.0); (num(t75750) - num(element(b_39085, 1.0))); }));
}
// function 155609
Value w5183(const Call& c) { (void)c;     Value x_39909 = c[0]; 
return Value(!truthy(get(x_39909, NM(854), SITE(50248))));
}
// function 155614
Value w5194(const Call& c) { (void)c;   const Value can5_39922 = c.fn->held_()[0];  Value r_39926 = c[0]; 
return Value(!equal(r_39926, element(can5_39922, 0.0)));
}
// hang2 156646
Value f5249(Value id_40168, Value f3_40169, Value o_40170, Value p_40139, Value X_40134, Value B12_40138, Value k_40133, Value P14_40131) { if (missing(o_40170)) o_40170 = Value(object()); 
Value q2_40171 = f5248(id_40168, P14_40131);
if (truthy(q2_40171)) {
(void)({ const Value t79578 = p_40139; ({ const Value t79579[] = {({ const Value t79580[] = {get(q2_40171, NM(7), SITE(50668))}; call(X_40134, undefined, t79580, uint32_t(1)); }), Value((num(B12_40138) - (num(get(q2_40171, NM(8), SITE(50669))) * num(k_40133)))), f3_40169, o_40170}; invoke(t79578, NM(53), SITE(50670), t79579, uint32_t(4)); }); });
}
return undefined;
}
// function 157156
Value w5299(const Call& c) { (void)c;     Value q2_40285 = c[0]; 
return Value((num(element(({ const Value t79842 = q2_40285; ({ const Value t79843[] = {TX(1)}; invoke(t79842, NM(20), SITE(50842), t79843, uint32_t(1)); }); }), 0.0)) / 100.0));
}
// view 157604
Value w5338(const Call& c) { (void)c;   const double cut3_40440 = num(c.fn->held_()[0]); const Value ex_40441 = c.fn->held_()[1]; const double d_40442 = num(c.fn->held_()[2]); const Value a2_40437 = c.fn->held_()[3];  Value t_40445 = c[0]; 
return (less(t_40445, Value(cut3_40440), 0) ? listed({add(ex_40441, Value((d_40442 * 0.2))), Value(0.72), Value(1.9)}) : ({ const Value t80139 = a2_40437; ({ const Value t80140[] = {t_40445}; invoke(t80139, NM(322), SITE(51051), t80140, uint32_t(1)); }); }));
}
// function 158092
Value w5392(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40532 = c.fn->held_()[0];  Value p2_40633 = c[0]; 
return ({ const Value t80610[] = {p2_40633, made(SHAPE(862), {get(s2_40532, NM(1813), SITE(51288))})}; call(G.under8_4976, undefined, t80610, uint32_t(2)); });
}
// function 158453
Value w5413(const Call& c) { Globals& G = *now_; (void)c;     Value p3_40700 = c[0]; 
return ({ const Value t80768[] = {p3_40700, Value(0.14), TX(4077)}; call(G.spanner_1530, undefined, t80768, uint32_t(3)); });
}
// function 161011
Value w5617(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41313 = c.fn->held_()[0]; const double x02_41309 = num(c.fn->held_()[1]);  Value p_41322 = c[0]; 
if (less(t_41313, Value(6.6), 1)) {
{
Value q2_41323 = ({ const Value t82695[] = {t_41313, Value(6.6), Value(9.6)}; call(G.S19_5088, undefined, t82695, uint32_t(3)); });
(void)({ const Value t82696[] = {p_41322, Value(x02_41309), q2_41323, t_41313}; call(G.glitter_5119, undefined, t82696, uint32_t(4)); });
double f3_41324 = Jmod((num(t_41313) * 1.1), 1.0);
if (less(t_41313, Value(12.0), 0)) {
(void)({ const Value t82697 = p_41322; ({ const Value t82698[] = {Value((x02_41309 + 0.01)), ({ const Value t82699[] = {Value(0.21), Value(0.015), Value((f3_41324 * f3_41324))}; call(G.mix25_5083, undefined, t82699, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4400), Value(0.0)}; invoke(t82697, NM(216), SITE(52383), t82698, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 161280
Value w5715(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41619 = c[0]; 
return ({ const Value t83146[] = {p2_41619, Value(0.28)}; call(G.cheese_5093, undefined, t83146, uint32_t(2)); });
}
// function 161294
Value w5720(const Call& c) { Globals& G = *now_; (void)c;   const bool v_41625 = truthy(c.fn->held_()[0]);  Value p2_41634 = c[0]; 
if (v_41625) {
{
(void)({ const Value t83163 = p2_41634; ({ const Value t83164[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4442), G.INK13_5087, Value(0.02)}; invoke(t83163, NM(126), SITE(52736), t83164, uint32_t(7)); }); });
(void)({ const Value t83165 = p2_41634; ({ const Value t83166[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4443)}; invoke(t83165, NM(126), SITE(52737), t83166, uint32_t(5)); }); });
(void)({ const Value t83167 = p2_41634; ({ const Value t83168[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1661)}; invoke(t83167, NM(112), SITE(52738), t83168, uint32_t(4)); }); });
(void)({ const Value t83169 = p2_41634; ({ const Value t83170[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1660), G.INK13_5087, Value(0.004)}; invoke(t83169, NM(126), SITE(52739), t83170, uint32_t(7)); }); });
(void)({ const Value t83171 = p2_41634; ({ const Value t83172[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1625), G.INK13_5087, Value(0.004)}; invoke(t83171, NM(221), SITE(52740), t83172, uint32_t(4)); }); });
(void)({ const Value t83173 = p2_41634; ({ const Value t83174[] = {TX(4444), Value(0.0), TX(1636), Value(0.009)}; invoke(t83173, NM(217), SITE(52741), t83174, uint32_t(4)); }); });
(void)({ const Value t83175 = p2_41634; ({ const Value t83176[] = {TX(4445), Value(0.0), Value(0.115), Value(0.026), TX(1710)}; invoke(t83175, NM(122), SITE(52742), t83176, uint32_t(5)); }); });
}
} else {
for (Walk t83177(listed({Value((-0.04)), Value(0.03)})); t83177.next();) { Value a2_41635 = t83177.now();
{
(void)({ const Value t83178 = p2_41634; ({ const Value t83179[] = {a2_41635, Value(0.0), Value(0.02), Value(0.09), TX(1697), G.INK13_5087, Value(0.004)}; invoke(t83178, NM(126), SITE(52743), t83179, uint32_t(7)); }); });
(void)({ const Value t83180 = p2_41634; ({ const Value t83181[] = {Value((num(a2_41635) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1661), G.INK13_5087, Value(0.004)}; invoke(t83180, NM(126), SITE(52744), t83181, uint32_t(7)); }); });
}
}
}
return undefined;
}
// fx 161347
Value w5731(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_41652 = c.fn->held_()[0]; const Value G16_41640 = c.fn->held_()[1]; const Value t_41651 = c.fn->held_()[2];  Value x_41661 = c[0]; Value V3_41662 = c[1]; 
if (truthy(run9_41652)) {
(void)({ const Value t83252[] = {x_41661, V3_41662, G16_41640, Value(19.0), t_41651, Value(9.0), (less(t_41651, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_5104, undefined, t83252, uint32_t(8)); });
}
return undefined;
}
// paint3 161427
Value f5739(Value c2_41706) { 
Value old3_41707 = ({ const Value t83350 = get(c2_41706, NM(100), SITE(52867)); !t83350.none() ? t83350 : Value(0.0); }); Value wild3_41708 = ({ const bool t83353 = equal(Value(kindOf(get(c2_41706, NM(1021), SITE(52868)))), TX(100)); !t83353 ? Value(t83353) : ({ const Value t83351 = get(c2_41706, NM(1021), SITE(52869)); ({ const Value t83352[] = {TX(4462)}; invoke(t83351, NM(354), SITE(52870), t83352, uint32_t(1)); }); }); });
return ((equal(get(c2_41706, NM(909), SITE(52871)), TX(2884)) && !truthy(wild3_41708)) ? f5740(c2_41706, old3_41707) : f5748(c2_41706, old3_41707, wild3_41708));
}
// at 161633
Value w5774(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_41891 = c.fn->held_()[0]; const double fl_41896 = num(c.fn->held_()[1]); const Value hy2_41892 = c.fn->held_()[2]; const double R3_41893 = num(c.fn->held_()[3]); const Value c2_41886 = c.fn->held_()[4]; const Value mx_41894 = c.fn->held_()[5]; const Value pose3_41895 = c.fn->held_()[6]; const Value up6_41890 = c.fn->held_()[7]; const Value n3_41888 = c.fn->held_()[8]; const Value w_41889 = c.fn->held_()[9]; const Value G16_41887 = c.fn->held_()[10];  Value t_41897 = c[0]; 
double cal_41898 = ({ Value t83685 = ({ const Value t83683[] = {t_41897, Value(0.7), Value(1.25)}; call(G.S21_5146, undefined, t83683, uint32_t(3)); }); (num(t83685) * (1.0 - num(({ const Value t83684[] = {t_41897, Value(2.9), Value(3.3)}; call(G.S21_5146, undefined, t83684, uint32_t(3)); })))); }); Value old3_41899 = ({ const Value t83686[] = {t_41897, Value(1.4), Value(1.95)}; call(G.S21_5146, undefined, t83686, uint32_t(3)); }); Value put6_41900 = ({ const Value t83687[] = {t_41897, Value(2.1), Value(2.7)}; call(G.S21_5146, undefined, t83687, uint32_t(3)); }); Value ox_41901 = ({ const Value t83688[] = {hx7_41891, Value(fl_41896), old3_41899}; call(G.mix27_5142, undefined, t83688, uint32_t(3)); }); Value oy_41902 = ({ const Value t83689[] = {hy2_41892, Value((0.03 + R3_41893)), Value(Jpow(num(({ const Value t83690[] = {Value(((num(t_41897) - 1.4) / 0.53))}; call(G.clamp40_5143, undefined, t83690, uint32_t(1)); })), 2.0))}; call(G.mix27_5142, undefined, t83689, uint32_t(3)); }); Value m3_41903 = ({ Value t83691 = get(c2_41886, NM(909), SITE(53074)); Value t83692 = listed({listed({Value(0.0), mx_41894, pose3_41895, made(SHAPE(104), {TX(3932)})}), listed({Value(0.7), mx_41894, TX(3934)}), listed({Value(3.35), mx_41894, pose3_41895, made(SHAPE(104), {(equal(get(c2_41886, NM(909), SITE(53075)), TX(2886)) ? TX(3035) : TX(3932))})}), listed({Value(4.4), mx_41894, TX(3934)})}); f5322(t_41897, t83691, t83692, made(SHAPE(183), {Value((-1.0))})); });
if (truthy(({ const bool t83694 = less(t_41897, Value(0.7), 0); t83694 ? Value(t83694) : ({ const Value t83693[] = {t_41897, Value(3.35), Value(4.4)}; call(G.on8_5147, undefined, t83693, uint32_t(3)); }); }))) {
(void)({ Value t83697 = add(hx7_41891, Value(0.1)); f5323(m3_41903, t83697, ({ Value t83696 = add(hy2_41892, Value(0.1)); add(t83696, Value((0.04 * num(({ const Value t83695[] = {(equal(get(c2_41886, NM(909), SITE(53076)), TX(2886)) ? Value(Jmin(num(t_41897), 4.05)) : t_41897), Value((less(t_41897, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_4923, undefined, t83695, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_41897, Value(1.3), 0)) {
(void)({ double t83698 = (num(hx7_41891) - 0.02); f5323(m3_41903, Value(t83698), add(add(hy2_41892, Value(0.12)), Value((cal_41898 * 0.1))), undefined); });
} else {
if (less(t_41897, Value(2.05), 0)) {
(void)({ double t83700 = ({ Value t83699 = add(ox_41901, Value((R3_41893 * 0.8))); Jmax(num(t83699), (num(mx_41894) - 0.72)); }); f5323(m3_41903, Value(t83700), Value(Jmax(num(oy_41902), 0.4)), made(SHAPE(856), {Value(1.0)})); });
} else {
if (less(t_41897, Value(2.75), 0)) {
(void)({ Value t83703 = ({ const Value t83701[] = {Value((num(mx_41894) - 0.3)), add(hx7_41891, Value((R3_41893 * 0.8))), put6_41900}; call(G.mix27_5142, undefined, t83701, uint32_t(3)); }); Value t83704 = ({ const Value t83702[] = {Value(0.55), hy2_41892, put6_41900}; call(G.mix27_5142, undefined, t83702, uint32_t(3)); }); f5323(m3_41903, t83703, t83704, made(SHAPE(856), {Value(1.0)})); });
} else {
(void)({ Value t83705 = add(hx7_41891, Value(R3_41893)); f5323(m3_41903, t83705, add(hy2_41892, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(962), {made(SHAPE(963), {up6_41890, listed({n3_41888}), ({ Obj* t83706 = object(1); { const Name k_ = nameOf(n3_41888); t83706->put(k_, made(SHAPE(964), {Value(cal_41898), Value(((less(t_41897, Value(1.4), 0) || less(t_41897, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_41897, Value(2.0), 1))})); } Value{t83706}; })}), up6_41890, up6_41890, listed({m3_41903}), Value(array()), listed({Value(function(w5775, "", 1, {t_41897, old3_41899, Value(fl_41896), Value(R3_41893), ox_41901, oy_41902, mx_41894, hx7_41891, put6_41900, hy2_41892, w_41889, G16_41887, n3_41888, c2_41886}, 2))})});
}
// function 161703
Value w5794(const Call& c) { (void)c;   const Value G16_41942 = c.fn->held_()[0];  Value p3_41956 = c[0]; 
return ({ Value t83806 = get(G16_41942, NM(110), SITE(53123)); f1767(p3_41956, t83806, made(SHAPE(835), {Value(0.0)})); });
}
// function 161787
Value w5819(const Call& c) { (void)c;   const Value t_42040 = c.fn->held_()[0];  Value q2_42047 = c[0]; 
return Value((less(t_42040, q2_42047, 0) ? 0.0 : std::exp(((-(num(t_42040) - num(q2_42047))) * 14.0))));
}
// go4 162960
Value f5877(double wait_42303, Value id_42297, Value st4_42296, Value q2_42298) { Globals& G = *now_; 
Value len2_42304 = ({ const Value t84360 = G.voice2_5194; ({ const Value t84361[] = {id_42297, made(SHAPE(1002), {get(st4_42296, NM(419), SITE(53442)), Value(wait_42303), (truthy(({ const Value t84365 = regex(TX(4541), ""); ({ const Value t84366[] = {get(q2_42298, NM(909), SITE(53446))}; invoke(t84365, NM(210), SITE(53447), t84366, uint32_t(1)); }); })) ? get(q2_42298, NM(909), SITE(53443)) : ({ Value t84363; t84363 = ({ const Value t84364 = get(st4_42296, NM(167), SITE(53444)); if (t84364.none()) goto L84362; get(t84364, NM(910), SITE(53445)); }); L84362: t84363; }))})}; invoke(t84360, NM(967), SITE(53448), t84361, uint32_t(2)); }); });
if (truthy(len2_42304)) {
{
(void)(G.until_5195 = add(add(call(G.clock3_5197, undefined, nullptr, uint32_t(0)), Value(wait_42303)), len2_42304));
(void)({ const double t84368 = ({ Value t84367 = get(q2_42298, NM(77), SITE(53449)); Jmax(num(t84367), num(add(len2_42304, Value(0.5)))); }); set(q2_42298, NM(77), Value(t84368), SITE(53450)); t84368; });
}
}
return undefined;
}
// function 1356
Value w6287(const Call& c) { (void)c;   const Value p_43889 = c.fn->held_()[0];  Value n3_43893 = c[0]; Value i_43894 = c[1]; 
double x_43895 = ((-99.0) + (num(i_43894) * 66.0));
(void)({ const Value t89022 = p_43889; ({ const Value t89023[] = {Value((x_43895 - 27.0)), Value(59.0), Value(54.0), Value(27.0), Value(3.0), TX(245), TX(5262)}; invoke(t89022, NM(82), SITE(57909), t89023, uint32_t(7)); }); });
(void)({ const Value t89024 = p_43889; ({ const Value t89025[] = {n3_43893, Value(x_43895), Value(66.0), Value(7.0), TX(5269), made(SHAPE(1123), {Value(5.6), Value(44.0)})}; invoke(t89024, NM(596), SITE(57910), t89025, uint32_t(6)); }); });
{ double k_43896 = 0.0;
for (; (k_43896 <= 5.0); (k_43896 = (k_43896 + 1.0))) {
(void)({ const Value t89027 = p_43889; ({ const Value t89028[] = {((less(i_43894, Value(3.0), 0) && (k_43896 > 3.0)) ? TX(5264) : TX(5265)), Value(1.3), Value(((x_43895 - 20.0) + (k_43896 * 8.0))), Value(81.0), Value(((x_43895 - 20.0) + (k_43896 * 8.0))), Value((truthy(Jmod(k_43896, 5.0)) ? 77.5 : 75.0))}; invoke(t89027, NM(48), SITE(57911), t89028, uint32_t(6)); }); });
} }
return undefined;
}
// oil 3855
Value w6452(const Call& c) { (void)c;     Value p_45034 = c[0]; Value x_45035 = c[1]; Value y_45036 = c[2]; Value h4_45037 = c[3]; Value c2_45038 = c[4]; Value w_45039 = c[5]; 
double q2_45040 = (num(h4_45037) / 2.0);
(void)({ const Value t91866 = p_45034; ({ const Value t91867[] = {c2_45038, w_45039, Value((num(x_45035) - q2_45040)), Value((num(y_45036) - (q2_45040 * 0.3))), Value((num(x_45035) - (q2_45040 * 0.6))), Value((num(y_45036) - (q2_45040 * 0.1))), Value((num(x_45035) - (q2_45040 * 0.6))), add(y_45036, Value((q2_45040 * 0.55))), add(x_45035, Value((q2_45040 * 0.35))), add(y_45036, Value((q2_45040 * 0.55))), add(x_45035, Value(q2_45040)), Value((num(y_45036) - (q2_45040 * 0.35))), add(x_45035, Value((q2_45040 * 0.45))), Value((num(y_45036) - (q2_45040 * 0.1))), Value((num(x_45035) - (q2_45040 * 0.6))), Value((num(y_45036) - (q2_45040 * 0.1)))}; invoke(t91866, NM(48), SITE(59550), t91867, uint32_t(16)); }); });
(void)({ const Value t91868 = p_45034; ({ const Value t91869[] = {c2_45038, w_45039, Value((num(x_45035) - (q2_45040 * 0.1))), Value((num(y_45036) - (q2_45040 * 0.1))), Value((num(x_45035) - (q2_45040 * 0.1))), Value((num(y_45036) - (q2_45040 * 0.45)))}; invoke(t91868, NM(48), SITE(59551), t91869, uint32_t(6)); }); });
(void)({ const Value t91870 = p_45034; ({ const Value t91871[] = {c2_45038, w_45039, Value((num(x_45035) - (q2_45040 * 0.35))), Value((num(y_45036) - (q2_45040 * 0.45))), add(x_45035, Value((q2_45040 * 0.15))), Value((num(y_45036) - (q2_45040 * 0.45)))}; invoke(t91870, NM(48), SITE(59552), t91871, uint32_t(6)); }); });
(void)({ const Value t91872 = p_45034; ({ const Value t91873[] = {add(x_45035, Value(q2_45040)), add(y_45036, Value((q2_45040 * 0.15))), Value((q2_45040 * 0.14)), c2_45038}; invoke(t91872, NM(231), SITE(59553), t91873, uint32_t(4)); }); });
return undefined;
}
// lin 4463
Value w6527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_45523 = c[0]; Value y02_45524 = c[1]; Value x12_45525 = c[2]; Value y12_45526 = c[3]; Value s2_45527 = restArgs(c, 4); 
Value g_45528 = ({ Arr* t92681 = array(5); t92681->push(x02_45523); t92681->push(y02_45524); t92681->push(x12_45525); t92681->push(y12_45526); spread(t92681, s2_45527); const Value t92681r = call(superGet(HOMECLASS, NM(1062), false, self), self, t92681->a, uint32_t(t92681->n)); keep(t92681); t92681r; });
Value h4_45529 = ({ const Value t92682[] = {element(s2_45527, 0.0)}; call(G.hue_111, undefined, t92682, uint32_t(1)); });
if (truthy(({ const Value t92683 = self; ({ const Value t92684[] = {element(s2_45527, 0.0)}; invoke(t92683, NM(1621), SITE(60100), t92684, uint32_t(1)); }); }))) {
(void)({ const Value t92685 = g_45528; set(self, NM(2536), t92685, SITE(60101)); t92685; });
} else {
if ((less(get(h4_45529, NM(183), SITE(60102)), Value(0.9), 1) && (({ Value t92686 = get(h4_45529, NM(126), SITE(60103)); (num(t92686) - num(get(h4_45529, NM(96), SITE(60104)))); }) > 6.0))) {
(void)({ const Value t92687 = g_45528; set(self, NM(700), t92687, SITE(60105)); t92687; });
}
}
return g_45528;
}
// two 4504
Value w6540(const Call& c) { (void)c;     Value D9_45553 = c[0]; 
return (equal(get(get(D9_45553, NM(930), SITE(60146)), NM(2021), SITE(60147)), TX(3028)) ? TX(5783) : TX(5145));
}
// X 5114
Value w6581(const Call& c) { (void)c;     Value f3_45778 = c[0]; 
return Value(((-102.0) + (204.0 * num(f3_45778))));
}
// back 5485
Value w6610(const Call& c) { (void)c; Value self = c.self;    Value p_45934 = c[0]; Value S37_45935 = c[1]; 
(void)({ const Value t94210 = p_45934; ({ const Value t94211[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(245), TX(5835), Value(1.6)}; invoke(t94210, NM(278), SITE(61056), t94211, uint32_t(5)); }); });
(void)({ const Value t94212 = p_45934; ({ const Value t94213[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5490), TX(5985)}; invoke(t94212, NM(278), SITE(61057), t94213, uint32_t(4)); }); });
for (Walk t94214(listed({Value((-1.0)), Value(1.0)})); t94214.next();) { Value m3_45937 = t94214.now();
{
(void)({ const Value t94215 = self; ({ const Value t94216[] = {p_45934, m3_45937, Value(0.0), Value(1.0), TX(6086)}; invoke(t94215, NM(581), SITE(61058), t94216, uint32_t(5)); }); });
(void)({ const Value t94217 = self; ({ const Value t94218[] = {p_45934, m3_45937, Value(({ Value t94219 = get(S37_45935, NM(1097), SITE(61059)); (num(t94219) / num(get(S37_45935, NM(288), SITE(61060)))); })), Value(1.0), TX(6087)}; invoke(t94217, NM(581), SITE(61061), t94218, uint32_t(5)); }); });
}
}
double st4_45936 = ({ Value t94222 = get(S37_45935, NM(2534), SITE(61062)); (num(t94222) * ((({ Value t94221 = get(S37_45935, NM(288), SITE(61067)); (num(t94221) / num(get(S37_45935, NM(2534), SITE(61068)))); }) > 9.0) ? (less(get(p_45934, NM(135), SITE(61063)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t94220 = get(S37_45935, NM(288), SITE(61064)); (num(t94220) / num(get(S37_45935, NM(2534), SITE(61065)))); }) > 6.0) && less(get(p_45934, NM(135), SITE(61066)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_45938 = 0.0;
for (; ({ double t94224 = v_45938; less(Value(t94224), get(S37_45935, NM(288), SITE(61069)), 2); }); (void)(v_45938 = (v_45938 + st4_45936))) {
{
double f3_45939 = ({ double t94225 = v_45938; (t94225 / num(get(S37_45935, NM(288), SITE(61070)))); }); const Value t94228 = listOf(({ const Value t94226 = self; ({ const Value t94227[] = {Value(f3_45939), Value(1.0)}; invoke(t94226, NM(53), SITE(61071), t94227, uint32_t(2)); }); })); Value a2_45940 = element(t94228, 0.0); Value b_45941 = element(t94228, 1.0); Value z_45942 = (({ double t94229 = v_45938; less(Value(t94229), get(S37_45935, NM(1097), SITE(61072)), 3); }) ? TX(1449) : TX(265));
(void)({ const Value t94230 = p_45934; ({ const Value t94231[] = {Value(toStr(Value(({ double t94232 = v_45938; (t94232 / num(get(S37_45935, NM(2511), SITE(61073)))); })))), ((f3_45939 < 0.4) ? Value((num(a2_45940) - 9.0)) : a2_45940), ((f3_45939 < 0.4) ? add(b_45941, Value(((f3_45939 > 0.3) ? 7.0 : 2.0))) : Value((num(b_45941) - 9.5))), Value((9.6 + (f3_45939 * 2.0))), z_45942, made(SHAPE(1127), {Value(700.0)})}; invoke(t94230, NM(37), SITE(61074), t94231, uint32_t(6)); }); });
(void)({ const Value t94233 = p_45934; ({ const Value t94234[] = {Value(toStr(Value(({ double t94235 = v_45938; (t94235 / num(get(S37_45935, NM(2511), SITE(61075)))); })))), Value(((f3_45939 < 0.4) ? (9.0 - num(a2_45940)) : (-num(a2_45940)))), ((f3_45939 < 0.4) ? add(b_45941, Value(((f3_45939 > 0.3) ? 7.0 : 2.0))) : Value((num(b_45941) - 9.5))), Value((9.6 + (f3_45939 * 2.0))), z_45942, made(SHAPE(1127), {Value(700.0)})}; invoke(t94233, NM(37), SITE(61076), t94234, uint32_t(6)); }); });
}
} }
(void)({ const Value t94236 = p_45934; ({ const Value t94237[] = {add(add(TX(5175), get(S37_45935, NM(2511), SITE(61077))), TX(6088)), Value(0.0), Value((-70.0)), Value(7.6), TX(6089)}; invoke(t94236, NM(596), SITE(61078), t94237, uint32_t(5)); }); });
return undefined;
}
// arc 5674
Value w6624(const Call& c) { (void)c;     Value p_46033 = c[0]; Value S37_46034 = c[1]; Value col_46035 = c[2]; 
{ double i_46036 = 0.0;
for (; (i_46036 < 50.0); (i_46036 = (i_46036 + 1.0))) {
{
Value c2_46037 = ({ const Value t94499[] = {Value(({ double t94500 = ((i_46036 + 0.5) / 50.0); (t94500 * num(get(S37_46034, NM(288), SITE(61236)))); }))}; call(col_46035, undefined, t94499, uint32_t(1)); });
if (truthy(c2_46037)) {
(void)({ const Value t94501 = p_46033; ({ const Value t94502[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_46037, add(({ const Value t94503 = p_46033; ({ const Value t94504[] = {S37_46034, Value(({ double t94505 = (i_46036 / 50.0); (t94505 * num(get(S37_46034, NM(288), SITE(61237)))); }))}; invoke(t94503, NM(1385), SITE(61238), t94504, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t94506 = p_46033; ({ const Value t94507[] = {S37_46034, Value(({ double t94508 = ((i_46036 + 1.0) / 50.0); (t94508 * num(get(S37_46034, NM(288), SITE(61239)))); }))}; invoke(t94506, NM(1385), SITE(61240), t94507, uint32_t(2)); }); })) - 0.012))}; invoke(t94501, NM(47), SITE(61241), t94502, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 6370
Value w6709(const Call& c) { (void)c;   const Value S37_46367 = c.fn->held_()[0];  Value f3_46368 = c[0]; 
return (less(f3_46368, get(S37_46367, NM(1097), SITE(61921)), 3) ? TX(6308) : TX(6309));
}
// on 7184
Value w6795(const Call& c) { Globals& G = *now_; (void)c;     Value p_46804 = c[0]; Value v_46805 = c[1]; Value t_46806 = c[2]; 
Value I2_46807 = TX(6375); double n3_46809 = 38.0;
{ double i_46811 = 0.0;
for (; (i_46811 < n3_46809); (i_46811 = (i_46811 + 1.0))) {
(void)({ const Value t96420[] = {p_46804, Value(0.0), Value(4.2), Value((({ double t96422 = (i_46811 / n3_46809); (t96422 >= ({ Value t96421 = get(v_46805, NM(1097), SITE(62837)); (num(t96421) / num(get(v_46805, NM(288), SITE(62838)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f6796((i_46811 / n3_46809)), Value(0.012)), Value((num(f6796(((i_46811 + 1.0) / n3_46809))) - 0.012)), (({ double t96424 = (i_46811 / n3_46809); (t96424 < ({ Value t96423 = get(v_46805, NM(0), SITE(62839)); (num(t96423) / num(get(v_46805, NM(288), SITE(62840)))); })); }) ? I2_46807 : TX(6376))}; call(G.wedge_179, undefined, t96420, uint32_t(8)); });
} }
{ double i_46812 = 0.0;
for (; ({ double t96426 = i_46812; (t96426 <= (num(get(v_46805, NM(288), SITE(62841))) / 1000.0)); }); (void)(i_46812 = (i_46812 + 2.0))) {
{
Value g_46813 = f6796(({ double t96427 = (i_46812 * 1000.0); (t96427 / num(get(v_46805, NM(288), SITE(62842)))); }));
(void)({ const Value t96428 = p_46804; ({ const Value t96429[] = {Value(i_46812), Value((std::cos(num(g_46813)) * 5.9)), Value((3.8 + (std::sin(num(g_46813)) * 5.7))), Value(1.1), I2_46807}; invoke(t96428, NM(2438), SITE(62843), t96429, uint32_t(5)); }); });
}
} }
(void)({ const Value t96430 = p_46804; ({ const Value t96431[] = {get(v_46805, NM(899), SITE(62844)), Value(0.0), Value(1.4), Value(2.4), I2_46807, Value(0.0), made(SHAPE(1180), {Value(0.06)})}; invoke(t96430, NM(2516), SITE(62845), t96431, uint32_t(7)); }); });
(void)({ const Value t96432 = p_46804; ({ const Value t96433[] = {get(G.U_21, NM(115), SITE(62846)), Value(0.0), Value(3.6), Value(1.05), I2_46807}; invoke(t96432, NM(2554), SITE(62847), t96433, uint32_t(5)); }); });
(void)({ const Value t96434 = p_46804; ({ const Value t96435[] = {TX(5615), Value((-8.8)), Value((-4.6)), Value(1.5), I2_46807}; invoke(t96434, NM(1503), SITE(62848), t96435, uint32_t(5)); }); });
(void)({ const Value t96436 = p_46804; ({ const Value t96437[] = {Value(Jround(num(get(v_46805, NM(1472), SITE(62849))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_46807, Value(0.0)}; invoke(t96436, NM(2516), SITE(62850), t96437, uint32_t(6)); }); });
(void)({ const Value t96438 = p_46804; ({ const Value t96439[] = {TX(5616), Value(6.0), Value((-4.6)), Value(1.5), I2_46807}; invoke(t96438, NM(1503), SITE(62851), t96439, uint32_t(5)); }); });
(void)({ const Value t96440 = p_46804; ({ const Value t96441[] = {Value(Jround(num(get(v_46805, NM(2323), SITE(62852))))), Value(8.6), Value((-4.6)), Value(1.3), I2_46807, Value(0.0)}; invoke(t96440, NM(2516), SITE(62853), t96441, uint32_t(6)); }); });
return undefined;
}
// trip 7541
Value w6844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_46968 = ({ Value t96745 = get(self, NM(80), SITE(63164)); (num(t96745) * num(get(G.U_21, NM(135), SITE(63165)))); });
return ((w_46968 < 1000.0) ? ({ const Value t96746 = Value(w_46968); ({ const Value t96747[] = {Value(1.0)}; invoke(t96746, NM(174), SITE(63166), t96747, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_46968)))));
}
// constructor 8384
Value w6952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t98036 = 0.0; set(self, NM(135), Value(t98036), SITE(64404)); t98036; });
(void)({ const double t98037 = 0.0; set(self, NM(635), Value(t98037), SITE(64405)); t98037; });
return self;
}
// niche 9204
Value w7023(const Call& c) { (void)c;     Value q2_47930 = c[0]; 
return (equal(get(q2_47930, NM(85), SITE(65158)), TX(49)) ? made(SHAPE(1222), {Value(1.7), Value(2.5), Value(0.8)}) : (equal(get(q2_47930, NM(85), SITE(65157)), TX(50)) ? made(SHAPE(1222), {Value(1.5), Value(2.4), Value(1.1)}) : null));
}
// n 9576
Value w7043(const Call& c) { (void)c;     Value r_47986 = c[0]; 
return Value((7.0 + double(i32((num(({ const Value t99111[] = {Value(4.0)}; call(r_47986, undefined, t99111, uint32_t(1)); })) * 5.0)) | i32(0.0))));
}
// flush 10852
Value w7089(const Call& c) { Globals& G = *now_; (void)c;      
if (G.held_422) {
{
(void)(G.held_422 = false);
(void)({ const Value t99366 = get(G.P2_406, NM(165), SITE(65404)); ({ const Value t99367[] = {G.c_408, G.px_425, G.py_426}; invoke(t99366, NM(226), SITE(65405), t99367, uint32_t(3)); }); });
(void)(G.ax_423 = G.px_425);
(void)(G.ay_424 = G.py_426);
}
}
return undefined;
}
// winter 11395
Value w7142(const Call& c) { Globals& G = *now_; (void)c;     Value doy_48385 = c[0]; 
return ({ const Value t99713[] = {Value(std::cos(({ double t99714 = ((num(doy_48385) - 28.0) / 365.0); (t99714 * G.TAU9_450); }))), Value(0.72), Value(0.93)}; call(G.ease_225, undefined, t99713, uint32_t(3)); });
}
// function 12283
Value w7209(const Call& c) { (void)c;   const Value u_48821 = c.fn->held_()[0]; const Value w_48819 = c.fn->held_()[1]; const Value b_48818 = c.fn->held_()[2]; const double k_48823 = num(c.fn->held_()[3]);  const Value t100737 = listOf(c[0]); Value x_48826 = element(t100737, 0.0); Value y_48827 = element(t100737, 1.0); 
return listed({add(u_48821, Value((num(x_48826) * num(w_48819)))), add(b_48818, Value(((num(y_48827) * k_48823) * 1.5)))});
}
// function 13705
Value w7320(const Call& c) { (void)c;   const Value K_49460 = c.fn->held_()[0]; const Value i_49461 = c.fn->held_()[1]; const Value P14_49463 = c.fn->held_()[2];  Value q2_49489 = c[0]; 
return Value(({ Value t102558 = element(q2_49489, 1.0); less(t102558, Value((f7317(element(q2_49489, 0.0), K_49460, i_49461, P14_49463) + 24.0)), 1); }));
}
// sag 13710
Value f7322(Value p_49493, Value q2_49494, double u2_49495, double d_49496) { Globals& G = *now_; 
return listed({({ const Value t102564[] = {element(p_49493, 0.0), element(q2_49494, 0.0), Value(u2_49495)}; call(G.mix3_223, undefined, t102564, uint32_t(3)); }), Value((num(({ const Value t102565[] = {element(p_49493, 1.0), element(q2_49494, 1.0), Value(u2_49495)}; call(G.mix3_223, undefined, t102565, uint32_t(3)); })) - (((d_49496 * 4.0) * u2_49495) * (1.0 - u2_49495))))});
}
// soil 13800
double f7336(Value a2_49584, Value K_49558, Value i_49559, double w_49569) { 
return ({ Value t102832 = ({ const Value t102827 = get(K_49558, NM(78), SITE(67756)); ({ const Value t102828[] = {({ Value t102829 = get(i_49559, NM(77), SITE(67757)); add(t102829, Value((num(a2_49584) * w_49569))); }), get(i_49559, NM(108), SITE(67758))}; invoke(t102827, NM(53), SITE(67759), t102828, uint32_t(2)); }); }); (num(t102832) - num(({ const Value t102830 = get(K_49558, NM(78), SITE(67760)); ({ const Value t102831[] = {get(i_49559, NM(77), SITE(67761)), get(i_49559, NM(108), SITE(67762))}; invoke(t102830, NM(53), SITE(67763), t102831, uint32_t(2)); }); }))); });
}
// dam 13916
Value w7344(const Call& c) { Globals& G = *now_; (void)c;     Value K_49629 = c[0]; Value i_49630 = c[1]; Value T4_49631 = c[2]; 
const Value t102859 = K_49629; needObject(t102859); Value c2_49632 = get(t102859, NM(128), SITE(67772)); Value css12_49633 = get(t102859, NM(233), SITE(67773)); Value L3_49634 = get(t102859, NM(171), SITE(67774)); const Value t102860 = T4_49631; needObject(t102860); Value m3_49635 = get(t102860, NM(235), SITE(67775)); Value X_49636 = get(t102860, NM(83), SITE(67776)); Value y_49637 = get(t102860, NM(8), SITE(67777)); double w_49638 = (95.0 + (60.0 * num(({ const Value t102861 = T4_49631; ({ const Value t102862[] = {Value(1.0)}; invoke(t102861, NM(126), SITE(67778), t102862, uint32_t(1)); }); })))); double h4_49639 = 62.0; double top2_49640 = (num(y_49637) - (h4_49639 * num(m3_49635)));

(void)({ const Value t102863 = c2_49632; invoke(t102863, NM(159), SITE(67779), nullptr, uint32_t(0)); });
(void)({ const Value t102864 = c2_49632; ({ const Value t102865[] = {Value((num(X_49636) - (w_49638 * num(m3_49635)))), Value(top2_49640)}; invoke(t102864, NM(166), SITE(67780), t102865, uint32_t(2)); }); });
(void)({ const Value t102866 = c2_49632; ({ const Value t102867[] = {X_49636, Value((top2_49640 + (5.0 * num(m3_49635)))), add(X_49636, Value((w_49638 * num(m3_49635)))), Value(top2_49640)}; invoke(t102866, NM(212), SITE(67781), t102867, uint32_t(4)); }); });
(void)({ const Value t102868 = c2_49632; ({ const Value t102869[] = {add(X_49636, Value(((w_49638 * 0.6) * num(m3_49635)))), add(y_49637, Value((6.0 * num(m3_49635))))}; invoke(t102868, NM(165), SITE(67782), t102869, uint32_t(2)); }); });
(void)({ const Value t102870 = c2_49632; ({ const Value t102871[] = {Value((num(X_49636) - ((w_49638 * 0.6) * num(m3_49635)))), add(y_49637, Value((6.0 * num(m3_49635))))}; invoke(t102870, NM(165), SITE(67783), t102871, uint32_t(2)); }); });
(void)({ const Value t102872 = c2_49632; invoke(t102872, NM(164), SITE(67784), nullptr, uint32_t(0)); });
(void)({ const Value t102875 = ({ const Value t102873 = T4_49631; ({ const Value t102874[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t102873, NM(240), SITE(67785), t102874, uint32_t(1)); }); }); set(c2_49632, NM(25), t102875, SITE(67786)); t102875; });
(void)({ const Value t102876 = c2_49632; invoke(t102876, NM(161), SITE(67787), nullptr, uint32_t(0)); });
(void)({ const Value t102877 = get(T4_49631, NM(48), SITE(67788)); set(c2_49632, NM(158), t102877, SITE(67789)); t102877; });
(void)({ const double t102878 = 0.8; set(c2_49632, NM(162), Value(t102878), SITE(67790)); t102878; });
(void)({ const Value t102879 = c2_49632; invoke(t102879, NM(163), SITE(67791), nullptr, uint32_t(0)); });
(void)({ const Value t102880 = c2_49632; invoke(t102880, NM(31), SITE(67792), nullptr, uint32_t(0)); });
(void)({ const double t102881 = 0.3; set(c2_49632, NM(45), Value(t102881), SITE(67793)); t102881; });
(void)({ const Value t102882 = c2_49632; invoke(t102882, NM(159), SITE(67794), nullptr, uint32_t(0)); });
{ double e_49646 = (-5.0);
for (; (e_49646 <= 5.0); (e_49646 = (e_49646 + 1.0))) {
{
(void)({ const Value t102884 = c2_49632; ({ const Value t102885[] = {add(X_49636, Value((((e_49646 * w_49638) * 0.17) * num(m3_49635)))), Value((top2_49640 + (3.0 * num(m3_49635))))}; invoke(t102884, NM(166), SITE(67795), t102885, uint32_t(2)); }); });
(void)({ const Value t102886 = c2_49632; ({ const Value t102887[] = {add(X_49636, Value((((e_49646 * w_49638) * 0.11) * num(m3_49635)))), add(y_49637, Value((4.0 * num(m3_49635))))}; invoke(t102886, NM(165), SITE(67796), t102887, uint32_t(2)); }); });
}
} }
(void)({ const Value t102888 = c2_49632; invoke(t102888, NM(163), SITE(67797), nullptr, uint32_t(0)); });
(void)({ const Value t102889 = c2_49632; invoke(t102889, NM(38), SITE(67798), nullptr, uint32_t(0)); });
(void)({ const Value t102893 = ({ const Value t102890[] = {({ const Value t102891 = K_49629; ({ const Value t102892[] = {get(L3_49634, NM(274), SITE(67799)), G.WHITE5_540, Value((0.3 + (0.5 * num(get(L3_49634, NM(263), SITE(67800))))))}; invoke(t102891, NM(234), SITE(67801), t102892, uint32_t(3)); }); }), Value(0.75)}; call(css12_49633, undefined, t102890, uint32_t(2)); }); set(c2_49632, NM(25), t102893, SITE(67802)); t102893; });
if (less(({ const Value t102894 = T4_49631; ({ const Value t102895[] = {Value(2.0)}; invoke(t102894, NM(126), SITE(67803), t102895, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t102896 = c2_49632; ({ const Value t102897[] = {Value((num(X_49636) - 1.0)), Value((top2_49640 + (3.0 * num(m3_49635)))), Value(2.2), Value((h4_49639 * num(m3_49635)))}; invoke(t102896, NM(44), SITE(67804), t102897, uint32_t(4)); }); });
}
(void)f7345((-1.0), c2_49632, X_49636, w_49638, m3_49635, y_49637, h4_49639, top2_49640, i_49630, K_49629, L3_49634, T4_49631, css12_49633);
(void)f7345(1.0, c2_49632, X_49636, w_49638, m3_49635, y_49637, h4_49639, top2_49640, i_49630, K_49629, L3_49634, T4_49631, css12_49633);
{ double e_49647 = (-6.0);
for (; (e_49647 <= 6.0); (e_49647 = (e_49647 + 1.0))) {
{
Value a2_49648 = ({ const Value t102899 = L3_49634; ({ const Value t102900[] = {Value(((e_49647 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t102899, NM(101), SITE(67805), t102900, uint32_t(4)); }); });
if (less(a2_49648, Value(0.01), 1)) {
(void)({ const Value t102902 = ({ const Value t102901[] = {G.WARM6_541, Value((0.8 * num(a2_49648)))}; call(css12_49633, undefined, t102901, uint32_t(2)); }); set(c2_49632, NM(25), t102902, SITE(67806)); t102902; });
(void)({ const Value t102903 = c2_49632; ({ const Value t102904[] = {add(X_49636, Value((((e_49647 * w_49638) * 0.15) * num(m3_49635)))), Value((top2_49640 - 1.5)), Value(1.2), Value(1.2)}; invoke(t102903, NM(44), SITE(67807), t102904, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// a2 16993
double f7549(Value q2_51209, Value sd_51204, Value n3_51206) { Globals& G = *now_; 
return double(i32((num(({ const Value t107530[] = {sd_51204, Value(1752.0), q2_51209}; call(G.hash_226, undefined, t107530, uint32_t(3)); })) * num(n3_51206))) | i32(0.0));
}
// adcolumn 18240
Value w7636(const Call& c) { Globals& G = *now_; (void)c;     Value K_51593 = c[0]; Value q2_51594 = c[1]; Value T4_51595 = c[2]; 
Value P14_51596 = f126(K_51593, T4_51595, undefined);
(void)({ const Value t108445 = T4_51595; ({ const Value t108446[] = {get(T4_51595, NM(7), SITE(71431)), get(T4_51595, NM(8), SITE(71432)), Value(1.0)}; invoke(t108445, NM(315), SITE(71433), t108446, uint32_t(3)); }); });
(void)({ const Value t108447 = P14_51596; ({ const Value t108448[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t108447, NM(255), SITE(71434), t108448, uint32_t(5)); }); });
{ double e_51597 = 0.0;
for (; (e_51597 < 5.0); (e_51597 = (e_51597 + 1.0))) {
(void)({ const Value t108450 = P14_51596; ({ const Value t108451[] = {Value(((-0.62) + (Jmod(e_51597, 2.0) * 0.6))), Value((0.35 + (double(i32(e_51597) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t108453 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t108453, Jmod(double(i32(num(({ double t108452 = e_51597; add(Value(t108452), get(q2_51594, NM(110), SITE(71435))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t108450, NM(82), SITE(71436), t108451, uint32_t(6)); }); });
} }
(void)({ const Value t108454 = P14_51596; ({ const Value t108455[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t108454, NM(245), SITE(71437), t108455, uint32_t(2)); }); });
if (truthy(({ const Value t108456[] = {K_51593}; call(G.out_642, undefined, t108456, uint32_t(1)); }))) {
(void)({ const Value t108457 = K_51593; ({ const Value t108458[] = {({ Obj* t108459 = object(2); copyInto(t108459, q2_51594); t108459->put(NM(77), add(get(q2_51594, NM(77), SITE(71438)), Value(3.0))); Value{t108459}; }), Value(26.0), Value(1.2), ({ const Value t108460 = K_51593; ({ const Value t108461[] = {get(q2_51594, NM(110), SITE(71439))}; invoke(t108460, NM(353), SITE(71440), t108461, uint32_t(1)); }); }), TX(513), null}; invoke(t108457, NM(1478), SITE(71441), t108458, uint32_t(6)); }); });
}
return undefined;
}
// species 18855
Value w7681(const Call& c) { (void)c;     Value r_51845 = c[0]; 
return (less(r_51845, Value(0.5), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : (less(r_51845, Value(0.62), 0) ? listed({TX(1773), Value(13.0), Value(20.0)}) : listed({TX(88), Value(1.5), Value(4.0)})));
}
// of 19734
Value w7701(const Call& c) { Globals& G = *now_; (void)c;     Value l_51885 = c[0]; Value a2_51886 = c[1]; Value b_51887 = c[2]; 
return element(l_51885, double(i32(({ Value t109188 = ({ const Value t109187[] = {Value(double(i32(num(a2_51886)) | i32(0.0))), Value(53.0), b_51887}; call(G.hash_226, undefined, t109187, uint32_t(3)); }); (num(t109188) * num(lengthOf(l_51885, SITE(71885)))); })) | i32(0.0)));
}
// drive 21209
Value w7769(const Call& c) { Globals& G = *now_; (void)c;     Value o_52096 = c[0]; 
return Value(({ double t109711 = ({ double t109709 = ({ double t109707 = (num(get(o_52096, NM(594), SITE(72323))) / 5.0); Jmax(t109707, G.CRAWL_767); }); Jmin(t109709, ({ Value t109708 = get(o_52096, NM(594), SITE(72324)); (num(t109708) / Jmax(0.8, num(get(o_52096, NM(167), SITE(72325))))); })); }); (t109711 * (1.0 - Jpow(({ Value t109710 = get(o_52096, NM(167), SITE(72326)); (num(t109710) / num(get(o_52096, NM(13), SITE(72327)))); }), 3.0))); }));
}
// drop3 21597
Value w7819(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_52312 = c.fn->held_()[0]; const Value t_52309 = c.fn->held_()[1];  Value o_52318 = c[0]; 
(void)({ const Value t110366 = get(self, NM(12), SITE(73002)); ({ const Value t110367[] = {made(SHAPE(1325), {({ const Value t110368 = M7_52312; ({ const Value t110369[] = {o_52318}; invoke(t110368, NM(176), SITE(73003), t110369, uint32_t(1)); }); }), t_52309, Value(3.0)})}; invoke(t110366, NM(2), SITE(73004), t110367, uint32_t(1)); }); });
(void)({ const Value t110370 = M7_52312; ({ const Value t110371[] = {o_52318}; invoke(t110370, NM(496), SITE(73005), t110371, uint32_t(1)); }); });
return undefined;
}
// oncoming 21828
Value w7842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52434 = c[0]; Value v_52435 = c[1]; Value st4_52436 = c[2]; 
if (truthy(({ const Value t110642 = self; ({ const Value t110643[] = {s2_52434}; invoke(t110642, NM(1594), SITE(73339), t110643, uint32_t(1)); }); }))) {
return undefined;
}
Value T4_52437 = get(self, NM(830), SITE(73340)); Value l_52438 = get(T4_52437, NM(183), SITE(73341)); double dv2_52439 = (5.0 + (3.0 * num(({ const Value t110644 = self; invoke(t110644, NM(1269), SITE(73342), nullptr, uint32_t(0)); })))); Value P14_52440 = ({ const Value t110645 = get(T4_52437, NM(80), SITE(73343)); ({ const Value t110646[] = {add(s2_52434, Value(200.0))}; invoke(t110645, NM(53), SITE(73344), t110646, uint32_t(1)); }); }); double top2_52441 = (truthy(get(P14_52440, NM(468), SITE(73348))) ? ({ double t110647 = (num(get(P14_52440, NM(468), SITE(73345))) / 3.6); (t110647 * num(element(get(get(T4_52437, NM(830), SITE(73346)), NM(479), SITE(73347)), 0.0))); }) : 99.0); double u_52442 = Jmin((top2_52441 - dv2_52439), (num(({ const Value t110648 = T4_52437; ({ const Value t110649[] = {P14_52440}; invoke(t110648, NM(1944), SITE(73349), t110649, uint32_t(1)); }); })) * 0.8)); double tm_52443 = Jmax(3.4, ({ double t110650 = (G.FAR_777 + 25.0); (t110650 / num(add(v_52435, Value(u_52442)))); })); Value x_52444 = add(add(s2_52434, Value((tm_52443 * num(add(v_52435, Value(u_52442)))))), Value(6.0));
if ((((u_52442 < 11.0) || !truthy(({ const Value t110651 = self; ({ const Value t110652[] = {s2_52434, add(add(x_52444, Value((dv2_52439 * tm_52443))), Value(60.0)), get(P14_52440, NM(468), SITE(73350))}; invoke(t110651, NM(1545), SITE(73351), t110652, uint32_t(3)); }); }))) || !truthy(({ const Value t110653 = self; ({ const Value t110654[] = {s2_52434, add(add(x_52444, Value((dv2_52439 * tm_52443))), Value(60.0))}; invoke(t110653, NM(2741), SITE(73352), t110654, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t110655(listed({Value(60.0), Value(200.0), Value(400.0)})); t110655.next();) { Value a3_52448 = t110655.now();
{
Value p_52449 = ({ const Value t110656 = get(T4_52437, NM(80), SITE(73353)); ({ const Value t110657[] = {add(s2_52434, a3_52448)}; invoke(t110656, NM(53), SITE(73354), t110657, uint32_t(1)); }); });
if (truthy(({ const Value t110661 = ({ const Value t110660 = ({ const Value t110659 = ({ const bool t110658 = less(get(p_52449, NM(481), SITE(73355)), Value((1.0 / 380.0)), 1); t110658 ? Value(t110658) : get(p_52449, NM(453), SITE(73356)); }); truthy(t110659) ? t110659 : get(p_52449, NM(99), SITE(73357)); }); truthy(t110660) ? t110660 : Value(less(get(p_52449, NM(115), SITE(73358)), Value(1.0), 1)); }); truthy(t110661) ? t110661 : Value(less(get(p_52449, NM(1857), SITE(73359)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t110668 = ({ const Value t110662 = l_52438; ({ const Value t110663[] = {Value(function(w7843, "", 1, {s2_52434, x_52444}, 2))}; invoke(t110662, NM(55), SITE(73360), t110663, uint32_t(1)); }); }); truthy(t110668) ? t110668 : ({ const Value t110666 = ({ const Value t110664 = get(T4_52437, NM(4), SITE(73361)); ({ const Value t110665[] = {s2_52434, add(x_52444, Value(60.0))}; invoke(t110664, NM(74), SITE(73362), t110665, uint32_t(2)); }); }); ({ const Value t110667[] = {Value(function(w7844, "", 1, {}, 2))}; invoke(t110666, NM(55), SITE(73363), t110667, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_52445 = Value(function(w7845, "calm2", 1, {Value(u_52442), Value(dv2_52439)}, 2)); Value a2_52446 = ({ const Value t110669 = T4_52437; ({ const Value t110670[] = {x_52444, Value((-1.0)), ({ const Value t110671 = get(T4_52437, NM(4), SITE(73364)); ({ const Value t110672[] = {x_52444, Value(0.0)}; invoke(t110671, NM(53), SITE(73365), t110672, uint32_t(2)); }); }), Value(0.0), get(st4_52436, NM(1393), SITE(73366)), null, calm2_52445}; invoke(t110669, NM(232), SITE(73367), t110670, uint32_t(7)); }); });
if (!truthy(a2_52446)) {
return undefined;
}
if (truthy(({ const Value t110673 = regex(TX(6667), ""); ({ const Value t110674[] = {get(a2_52446, NM(135), SITE(73368))}; invoke(t110673, NM(210), SITE(73369), t110674, uint32_t(1)); }); }))) {
{
(void)({ const Value t110675 = l_52438; ({ const Value t110676[] = {({ const Value t110677 = l_52438; ({ const Value t110678[] = {a2_52446}; invoke(t110677, NM(357), SITE(73370), t110678, uint32_t(1)); }); }), Value(1.0)}; invoke(t110675, NM(318), SITE(73371), t110676, uint32_t(2)); }); });
return undefined;
}
}
Value b_52447 = ({ const Value t110679 = T4_52437; ({ const Value t110680[] = {add(x_52444, Value((dv2_52439 * tm_52443))), Value((-1.0)), ({ const Value t110681 = get(T4_52437, NM(4), SITE(73372)); ({ const Value t110682[] = {x_52444, Value(0.0)}; invoke(t110681, NM(53), SITE(73373), t110682, uint32_t(2)); }); }), Value(0.0), get(st4_52436, NM(1393), SITE(73374)), null, calm2_52445}; invoke(t110679, NM(232), SITE(73375), t110680, uint32_t(7)); }); });
if (truthy(({ const bool t110683 = !truthy(b_52447); t110683 ? Value(t110683) : get(b_52447, NM(593), SITE(73376)); }))) {
{
for (Walk t110684(listed({a2_52446, b_52447})); t110684.next();) { Value o_52453 = t110684.now();
if (truthy(o_52453)) {
(void)({ const Value t110685 = l_52438; ({ const Value t110686[] = {({ const Value t110687 = l_52438; ({ const Value t110688[] = {o_52453}; invoke(t110687, NM(357), SITE(73377), t110688, uint32_t(1)); }); }), Value(1.0)}; invoke(t110685, NM(318), SITE(73378), t110686, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t110689 = u_52442; set(a2_52446, NM(167), Value(t110689), SITE(73379)); t110689; });
(void)({ const double t110690 = (u_52442 + dv2_52439); set(b_52447, NM(167), Value(t110690), SITE(73380)); t110690; });
(void)({ const double t110691 = 1.0; set(b_52447, NM(519), Value(t110691), SITE(73381)); t110691; });
(void)({ const double t110692 = (1.0 - num(get(get(b_52447, NM(554), SITE(73382)), NM(235), SITE(73383)))); set(b_52447, NM(53), Value(t110692), SITE(73384)); t110692; });
(void)({ const double t110693 = 1.0; set(b_52447, NM(2738), Value(t110693), SITE(73385)); t110693; });
(void)({ const Value t110694 = made(SHAPE(1329), {a2_52446, b_52447, Value(dv2_52439), null, add(get(T4_52437, NM(123), SITE(73386)), Value(tm_52443)), Value(u_52442), Value((top2_52441 - dv2_52439))}); set(self, NM(1146), t110694, SITE(73387)); t110694; });
({ const Value t110695 = get(self, NM(2278), SITE(73388)); const Value t110697 = get(t110695, NM(92), SITE(73389)); const double t110698 = (num(t110697) + 1.0); set(t110695, NM(92), Value(t110698), SITE(73390)); t110698; });
(void)({ const Value t110701 = ({ const Value t110699 = self; ({ const Value t110700[] = {st4_52436, Value(2.2)}; invoke(t110699, NM(304), SITE(73391), t110700, uint32_t(2)); }); }); set(self, NM(1431), t110701, SITE(73392)); t110701; });
return undefined;
}
// aisle 21965
Value w7853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52502 = c[0]; Value v_52503 = c[1]; Value N8_52504 = c[2]; 
Value T4_52505 = get(self, NM(830), SITE(73524));
if (truthy(get(T4_52505, NM(2745), SITE(73525)))) {
return null;
}
bool need3_52506 = false;
double reach7_52507 = ((num(v_52503) * 5.5) + 30.0);
for (Walk t110829(get(T4_52505, NM(183), SITE(73526))); t110829.next();) { Value o_52508 = t110829.now();
{
if (truthy(({ const Value t110830 = get(o_52508, NM(523), SITE(73527)); truthy(t110830) ? t110830 : Value(less(get(o_52508, NM(114), SITE(73528)), Value(0.0), 0)); }))) {
continue;
}
double d_52509 = (num(get(o_52508, NM(77), SITE(73529))) - num(s2_52502));
if (((d_52509 < (((-num(({ Value t110831 = get(o_52508, NM(58), SITE(73530)); add(t110831, get(T4_52505, NM(58), SITE(73531))); }))) / 2.0) - 1.0)) || (d_52509 > reach7_52507))) {
continue;
}
double slow5_52510 = (num(v_52503) - num(get(o_52508, NM(167), SITE(73532))));
if (((slow5_52510 < 2.5) || !truthy(({ const Value t110839 = ({ const Value t110835 = ({ const bool t110832 = less(get(o_52508, NM(167), SITE(73533)), Value(2.5), 0); t110832 ? Value(t110832) : get(o_52508, NM(1447), SITE(73534)); }); truthy(t110835) ? t110835 : ({ const bool t110834 = ({ Value t110833 = get(o_52508, NM(1994), SITE(73535)); !equal(t110833, ({ 0.0; undefined; })); }); !t110834 ? Value(t110834) : get(o_52508, NM(20), SITE(73536)); }); }); truthy(t110839) ? t110839 : ({ const bool t110838 = less(get(o_52508, NM(167), SITE(73537)), Value(9.0), 0); !t110838 ? Value(t110838) : ({ const Value t110836 = get(T4_52505, NM(183), SITE(73538)); ({ const Value t110837[] = {Value(function(w7854, "", 1, {o_52508}, 2))}; invoke(t110836, NM(55), SITE(73539), t110837, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_52511 = ((d_52509 - (num(({ Value t110840 = get(o_52508, NM(58), SITE(73540)); add(t110840, get(T4_52505, NM(58), SITE(73541))); })) / 2.0)) / slow5_52510);
if ((t_52511 > 5.5)) {
continue;
}
if (((less(N8_52504, Value(1.0), 1) && !truthy(({ const Value t110841 = get(T4_52505, NM(183), SITE(73542)); ({ const Value t110842[] = {Value(function(w7855, "", 1, {o_52508, v_52503}, 2))}; invoke(t110841, NM(55), SITE(73543), t110842, uint32_t(1)); }); }))) && less(get(o_52508, NM(53), SITE(73544)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t110843 = true; set(o_52508, NM(20), Value(t110843), SITE(73545)); t110843; });
(void)({ const Value t110845 = (truthy(({ const bool t110844 = less(get(o_52508, NM(53), SITE(73547)), Value(0.55), 1); t110844 ? Value(t110844) : get(o_52508, NM(519), SITE(73548)); })) ? add(get(o_52508, NM(519), SITE(73546)), Value(0.3)) : Value((less(N8_52504, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_52508, NM(1994), t110845, SITE(73549)); t110845; });
(void)({ const double t110846 = 1.2; set(o_52508, NM(2729), Value(t110846), SITE(73550)); t110846; });
if ((t_52511 < 3.0)) {
(void)(need3_52506 = true);
}
}
}
if (!need3_52506) {
return null;
}
({ const Value t110847 = get(self, NM(2278), SITE(73551)); const Value t110849 = get(t110847, NM(956), SITE(73552)); const double t110850 = (num(t110849) + 1.0); set(t110847, NM(956), Value(t110850), SITE(73553)); t110850; });
for (Walk t110851(get(T4_52505, NM(183), SITE(73554))); t110851.next();) { Value o_52514 = t110851.now();
if (((((less(get(o_52514, NM(114), SITE(73555)), Value(0.0), 0) && !truthy(get(o_52514, NM(523), SITE(73556)))) && ({ Value t110852 = get(o_52514, NM(77), SITE(73557)); less(t110852, Value((num(s2_52502) - 4.0)), 1); })) && ((num(get(o_52514, NM(77), SITE(73558))) - num(s2_52502)) < reach7_52507)) && equal(N8_52504, Value(1.0)))) {
{
(void)({ const double t110854 = Jmin(num(({ const Value t110853 = get(o_52514, NM(1994), SITE(73559)); !t110853.none() ? t110853 : Value(9.0); })), (-0.35)); set(o_52514, NM(1994), Value(t110854), SITE(73560)); t110854; });
(void)({ const double t110855 = 0.8; set(o_52514, NM(2729), Value(t110855), SITE(73561)); t110855; });
}
}
}
return Value((less(N8_52504, Value(1.0), 1) ? 0.5 : 0.47));
}
// room 22221
Value w7874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_52588 = c[0]; 
Value T4_52589 = get(self, NM(830), SITE(73786)); Value q2_52590 = get(T4_52589, NM(467), SITE(73787)); double w_52591 = (num(({ const Value t111055[] = {T4_52589}; call(G.halfOf_800, undefined, t111055, uint32_t(1)); })) - 0.02); double x_52592 = (-(({ double t111056 = G.LANE2_792; (t111056 * (num(get(q2_52590, NM(115), SITE(73788))) - 1.0)); }) + 1.9));
double l0_52593 = (((-(num(({ const Value t111057 = T4_52589; ({ const Value t111058[] = {q2_52590}; invoke(t111057, NM(2736), SITE(73789), t111058, uint32_t(1)); }); })) - 30.0)) + w_52591) + 0.12); double h0_52594 = Jmin(0.72, ({ double t111061 = ((30.0 - num(({ const Value t111059 = T4_52589; ({ const Value t111060[] = {q2_52590}; invoke(t111059, NM(2735), SITE(73790), t111060, uint32_t(1)); }); }))) - w_52591); (t111061 + (truthy(get(T4_52589, NM(2753), SITE(73791))) ? 0.0 : 0.5)); }));
if (less(get(q2_52590, NM(505), SITE(73792)), Value(0.02), 1)) {
{
if (({ Value t111062 = get(T4_52589, NM(924), SITE(73793)); less(t111062, Value((num(get(q2_52590, NM(115), SITE(73794))) - 0.5)), 0); })) {
(void)(l0_52593 = Jmax(l0_52593, ((x_52592 + w_52591) + 0.1)));
} else {
(void)(h0_52594 = Jmin(h0_52594, ((x_52592 - w_52591) - 0.1)));
}
}
}
Box* lo_52595 = box(Value(l0_52593)); Box* hi_52596 = box(Value(h0_52594));
Value me_52597 = ({ const Value t111063[] = {T4_52589}; call(G.mine_790, undefined, t111063, uint32_t(1)); });
for (Walk t111064(get(T4_52589, NM(183), SITE(73795))); t111064.next();) { Value o_52598 = t111064.now();
{
if (truthy(({ const Value t111070 = get(o_52598, NM(523), SITE(73796)); truthy(t111070) ? t111070 : Value(({ double t111069 = std::fabs(({ Value t111065 = get(o_52598, NM(77), SITE(73797)); (num(t111065) - num(get(T4_52589, NM(77), SITE(73798)))); })); (t111069 > ({ double t111068 = (12.0 + (num(get(o_52598, NM(58), SITE(73799))) / 2.0)); (t111068 + (std::fabs(({ Value t111067 = get(T4_52589, NM(167), SITE(73800)); (num(t111067) - ({ Value t111066 = get(o_52598, NM(167), SITE(73801)); (num(t111066) * num(get(o_52598, NM(114), SITE(73802)))); })); })) * num(t_52588))); })); })); }))) {
continue;
}
double u_52599 = ({ Value t111072 = get(T4_52589, NM(167), SITE(73803)); (num(t111072) - ({ Value t111071 = get(o_52598, NM(167), SITE(73804)); (num(t111071) * num(get(o_52598, NM(114), SITE(73805)))); })); });
(void)({ const Value t111073 = f503(T4_52589, o_52598, G.B2_796); ({ const Value t111074[] = {Value(function(w7875, "", 2, {me_52597, Value(u_52599), t_52588, o_52598, Value(reinterpret_cast<uint64_t>(lo_52595), 0), Value(w_52591), Value(reinterpret_cast<uint64_t>(hi_52596), 0), self}, 2))}; invoke(t111073, NM(21), SITE(73806), t111074, uint32_t(1)); }); });
}
}
if (({ Value t111075 = lo_52595->v; less(t111075, hi_52596->v, 1); })) {
(void)(lo_52595->v = (hi_52596->v = ({ const Value t111076[] = {Value((num(({ Value t111077 = lo_52595->v; add(t111077, hi_52596->v); })) / 2.0)), Value(l0_52593), Value(h0_52594)}; call(G.clamp4_222, undefined, t111076, uint32_t(3)); })));
}
return listed({lo_52595->v, hi_52596->v});
}
// hips 24855
Value w8046(const Call& c) { Globals& G = *now_; (void)c;     Value t_53741 = c[0]; 
return made(SHAPE(1366), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t114562[] = {t_53741}; call(G.sin2_846, undefined, t114562, uint32_t(1)); }))))});
}
// cough 24877
Value w8059(const Call& c) { Globals& G = *now_; (void)c;     Value t_53757 = c[0]; 
double j_53758 = ({ Value t114595 = ({ const Value t114593[] = {Value(0.0), ({ const Value t114594[] = {Value((num(t_53757) * 11.0))}; call(G.sin2_846, undefined, t114594, uint32_t(1)); })}; call(G.max2_849, undefined, t114593, uint32_t(2)); }); (num(t114595) * ((Jmod(num(t_53757), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1364), {Value((0.12 + (0.16 * j_53758))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_53758))});
}
// backache 24893
Value w8063(const Call& c) { Globals& G = *now_; (void)c;     Value t_53766 = c[0]; 
Value a2_53767 = ({ const Value t114611[] = {t_53766, Value(0.1), Value(0.8)}; call(G.ease2_856, undefined, t114611, uint32_t(3)); });
return made(SHAPE(1370), {Value((num(({ const Value t114612[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t114613[] = {Value((num(t_53766) * 1.4))}; call(G.sin2_846, undefined, t114613, uint32_t(1)); })))))}; call(G.mix4_855, undefined, t114612, uint32_t(3)); })) * num(a2_53767))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// binoc 24999
Value w8123(const Call& c) { Globals& G = *now_; (void)c;     Value t_53836 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.2), Value(0.14)}), listed({Value(0.18), Value(0.12)}), Value(((-0.06) + (0.04 * num(({ const Value t114730[] = {Value((num(t_53836) * 0.8))}; call(G.sin2_846, undefined, t114730, uint32_t(1)); })))))});
}
// at2 28307
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value l_54074 = c[0]; Value x_54075 = c[1]; 
{ double i_54076 = 0.0;
for (; ({ double t115116 = (i_54076 + 1.0); less(Value(t115116), lengthOf(l_54074, SITE(77835)), 0); }); (i_54076 = (i_54076 + 1.0))) {
{
const Value t115117 = listOf(listed({element(l_54074, i_54076), element(l_54074, (i_54076 + 1.0))})); Value a2_54077 = element(t115117, 0.0); Value b_54078 = element(t115117, 1.0);
if (((({ double t115118 = (num(x_54075) - num(element(a2_54077, 0.0))); (t115118 * (num(x_54075) - num(element(b_54078, 0.0)))); }) <= 0.0) && ({ Value t115119 = element(a2_54077, 0.0); !equal(t115119, element(b_54078, 0.0)); }))) {
return ({ const Value t115120[] = {element(a2_54077, 1.0), element(b_54078, 1.0), Value(({ double t115122 = (num(x_54075) - num(element(a2_54077, 0.0))); (t115122 / ({ Value t115121 = element(b_54078, 0.0); (num(t115121) - num(element(a2_54077, 0.0))); })); }))}; call(G.mix3_223, undefined, t115120, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// function 29285
Value w8269(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54352 = c[0]; 
return ({ const Value t115657 = ({ const Value t115655 = get(self, NM(1432), SITE(78201)); ({ const Value t115656[] = {element(q2_54352, 0.0)}; invoke(t115655, NM(57), SITE(78202), t115656, uint32_t(1)); }); }); !truthy(t115657) ? t115657 : Value(!truthy(element(q2_54352, 2.0))); });
}
// function 30558
Value w8378(const Call& c) { (void)c;   const Value g_54696 = c.fn->held_()[0]; const Value lane3_54683 = c.fn->held_()[1];  Value q2_54697 = c[0]; 
return Value(((((!equal(q2_54697, g_54696) && equal(get(q2_54697, NM(519), SITE(79116)), lane3_54683)) && less(get(q2_54697, NM(122), SITE(79117)), Value(0.0), 3)) && ({ Value t116804 = get(q2_54697, NM(77), SITE(79118)); less(t116804, get(g_54696, NM(77), SITE(79119)), 1); })) && ({ Value t116805 = get(q2_54697, NM(77), SITE(79120)); less(t116805, get(g_54696, NM(914), SITE(79121)), 0); })));
}
// room8 30563
Value f8379(Value x_54699, Value l_54690, Value len2_54684, Value lane3_54683, bool rest5_54688) { 
return ({ const Value t116806 = l_54690; ({ const Value t116807[] = {Value(function(w8380, "", 1, {x_54699, len2_54684, lane3_54683, Value(rest5_54688)}, 2))}; invoke(t116806, NM(304), SITE(79122), t116807, uint32_t(1)); }); });
}
// function 31205
static Sleeper g8422(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value who4_54879 = c.fn->held_()[0]; const Value o_54881 = c.fn->held_()[1]; const Value list5_54880 = c.fn->held_()[2]; Value S37_54882 = c[0]; 
Value a2_54883 = ({ const Value t117408 = S37_54882; ({ const Value t117409[] = {(equal(Value(kindOf(who4_54879)), TX(111)) ? ({ const Value t117410[] = {S37_54882}; call(who4_54879, undefined, t117410, uint32_t(1)); }) : (truthy(({ const Value t117413 = global(NM(154), SITE(79764)); ({ const Value t117414[] = {who4_54879}; invoke(t117413, NM(1467), SITE(79765), t117414, uint32_t(1)); }); })) ? ({ const Value t117411 = S37_54882; ({ const Value t117412[] = {who4_54879}; invoke(t117411, NM(919), SITE(79763), t117412, uint32_t(1)); }); }) : who4_54879)), get(o_54881, NM(100), SITE(79766))}; invoke(t117408, NM(920), SITE(79767), t117409, uint32_t(2)); }); });
if (truthy(get(o_54881, NM(57), SITE(79768)))) {
(void)({ const Value t117417 = (equal(Value(kindOf(get(o_54881, NM(57), SITE(79771)))), TX(111)) ? ({ const Value t117415 = o_54881; ({ const Value t117416[] = {S37_54882}; invoke(t117415, NM(57), SITE(79769), t117416, uint32_t(1)); }); }) : get(o_54881, NM(57), SITE(79770))); set(a2_54883, NM(57), t117417, SITE(79772)); t117417; });
}
Value t_54884 = ({ const Value t117425 = get(o_54881, NM(927), SITE(79773)); !truthy(t117425) ? t117425 : ({ const Value t117418 = S37_54882; ({ const Value t117419[] = {element(get(o_54881, NM(927), SITE(79774)), 0.0), ({ Value t117421 = get(S37_54882, NM(7), SITE(79775)); add(t117421, ({ const Value t117420 = element(get(o_54881, NM(927), SITE(79776)), 1.0); !t117420.none() ? t117420 : Value(0.8); })); }), ({ Value t117423 = get(S37_54882, NM(108), SITE(79777)); add(t117423, ({ const Value t117422 = element(get(o_54881, NM(927), SITE(79778)), 2.0); !t117422.none() ? t117422 : Value((-0.05)); })); }), ({ const Value t117424 = element(get(o_54881, NM(927), SITE(79779)), 3.0); truthy(t117424) ? t117424 : Value(object()); })}; invoke(t117418, NM(927), SITE(79780), t117419, uint32_t(4)); }); }); });
(void)(co_await Each{({ const Value t117426 = a2_54883; ({ const Value t117427[] = {get(S37_54882, NM(7), SITE(79781)), get(S37_54882, NM(108), SITE(79782)), get(o_54881, NM(918), SITE(79783))}; invoke(t117426, NM(918), SITE(79784), t117427, uint32_t(3)); }); })});
for (Walk t117428(list5_54880); t117428.next();) { const Value t117429 = listOf(t117428.now()); Value pose3_54885 = element(t117429, 0.0); Value p_54886 = element(t117429, 1.0); Value q2_54887 = element(t117429, 2.0); Value t117430 = element(t117429, 3.0); if (t117430.undef()) t117430 = Value(object()); Value m3_54888 = t117430;
{
if (truthy(({ const Value t117433 = get(m3_54888, NM(916), SITE(79785)); !truthy(t117433) ? t117433 : Value(!truthy(({ const Value t117431 = S37_54882; ({ const Value t117432[] = {get(m3_54888, NM(916), SITE(79786))}; invoke(t117431, NM(221), SITE(79787), t117432, uint32_t(1)); }); }))); }))) {
continue;
}
const Value t117434 = m3_54888; needObject(t117434); Value snd_54889 = get(t117434, NM(902), SITE(79788)); Value t117435 = get(t117434, NM(903), SITE(79789)); if (t117435.undef()) t117435 = Value((-20.0)); Value dB_54890 = t117435; Value chance_54891 = get(t117434, NM(916), SITE(79790)); Value rest5_54892 = restOf(t117434, {NM(902), NM(903), NM(916)});
if (truthy(snd_54889)) {
(void)({ const Value t117436 = S37_54882; ({ const Value t117437[] = {snd_54889, dB_54890, a2_54883, Value(0.3)}; invoke(t117436, NM(902), SITE(79791), t117437, uint32_t(4)); }); });
}
(void)(co_await Each{({ const Value t117438 = a2_54883; ({ const Value t117439[] = {pose3_54885, ({ const Value t117440 = S37_54882; ({ const Value t117441[] = {p_54886, q2_54887}; invoke(t117440, NM(115), SITE(79792), t117441, uint32_t(2)); }); }), ({ Obj* t117442 = object(2); copyInto(t117442, ((isIn(TX(6724), rest5_54892) || !truthy(get(o_54881, NM(57), SITE(79794)))) ? Value(object()) : made(SHAPE(104), {get(a2_54883, NM(57), SITE(79793))}))); copyInto(t117442, rest5_54892); Value{t117442}; })}; invoke(t117438, NM(922), SITE(79795), t117439, uint32_t(3)); }); })});
}
}
if (truthy(t_54884)) {
(void)({ const bool t117443 = true; set(t_54884, NM(928), Value(t117443), SITE(79796)); t117443; });
}
if (truthy(get(o_54881, NM(913), SITE(79797)))) {
(void)({ const Value t117444 = ({ 0.0; undefined; }); set(a2_54883, NM(57), t117444, SITE(79798)); t117444; });
}
(void)(co_await Each{({ const Value t117445 = a2_54883; ({ const Value t117446[] = {({ const Value t117447 = get(o_54881, NM(504), SITE(79799)); truthy(t117447) ? t117447 : Value(0.0); }), get(o_54881, NM(918), SITE(79800))}; invoke(t117445, NM(924), SITE(79801), t117446, uint32_t(2)); }); })});
co_return undefined;
}
Value w8422(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8422(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33933
Value w8469(const Call& c) { (void)c;   const Value S37_55003 = c.fn->held_()[0]; const Value eat_55010 = c.fn->held_()[1];  Value a2_55019 = c[0]; 
const Value t118101 = listOf((truthy(({ const Value t118099 = S37_55003; ({ const Value t118100[] = {Value(0.32)}; invoke(t118099, NM(221), SITE(80267), t118100, uint32_t(1)); }); })) ? listed({TX(1010)}) : (truthy(({ const Value t118097 = S37_55003; ({ const Value t118098[] = {Value(0.15)}; invoke(t118097, NM(221), SITE(80266), t118098, uint32_t(1)); }); })) ? listed({TX(866)}) : ({ const Value t118095 = S37_55003; ({ const Value t118096[] = {eat_55010}; invoke(t118095, NM(919), SITE(80265), t118096, uint32_t(1)); }); })))); Value p_55020 = element(t118101, 0.0); Value h4_55021 = element(t118101, 1.0); Value c2_55022 = element(t118101, 2.0);
return ({ const Value t118102 = a2_55019; ({ const Value t118103[] = {p_55020, ({ const Value t118104 = S37_55003; ({ const Value t118105[] = {Value(4.0), Value(9.0)}; invoke(t118104, NM(115), SITE(80268), t118105, uint32_t(2)); }); }), made(SHAPE(107), {h4_55021, c2_55022})}; invoke(t118102, NM(922), SITE(80269), t118103, uint32_t(3)); }); });
}
// function 35394
static Sleeper g8489(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55066 = c[0]; 
Value a2_55067 = ({ const Value t118258 = S37_55066; ({ const Value t118259[] = {TX(907), TX(687)}; invoke(t118258, NM(920), SITE(80385), t118259, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118260 = a2_55067; ({ const Value t118261[] = {get(S37_55066, NM(7), SITE(80386)), get(S37_55066, NM(108), SITE(80387))}; invoke(t118260, NM(918), SITE(80388), t118261, uint32_t(2)); }); })});
Value b_55068 = ({ const Value t118262 = S37_55066; ({ const Value t118263[] = {TX(930), add(get(S37_55066, NM(7), SITE(80389)), Value(0.7)), Value((num(get(S37_55066, NM(108), SITE(80390))) - 0.05))}; invoke(t118262, NM(927), SITE(80391), t118263, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118264 = a2_55067; ({ const Value t118265[] = {TX(180), Value(3.0)}; invoke(t118264, NM(922), SITE(80392), t118265, uint32_t(2)); }); })});
(void)({ const double t118266 = 1.0; set(a2_55067, NM(145), Value(t118266), SITE(80393)); t118266; });
(void)({ const Value t118267 = TX(75); set(a2_55067, NM(146), t118267, SITE(80394)); t118267; });
(void)(co_await Each{({ const Value t118268 = a2_55067; ({ const Value t118269[] = {TX(60), Value(1.2)}; invoke(t118268, NM(922), SITE(80395), t118269, uint32_t(2)); }); })});
if (truthy(({ const Value t118270 = S37_55066; ({ const Value t118271[] = {Value(0.25)}; invoke(t118270, NM(221), SITE(80396), t118271, uint32_t(1)); }); }))) {
{
(void)({ const Value t118272 = S37_55066; ({ const Value t118273[] = {TX(967), Value((-14.0)), b_55068}; invoke(t118272, NM(902), SITE(80397), t118273, uint32_t(3)); }); });
(void)({ const double t118274 = 1.0; set(b_55068, NM(945), Value(t118274), SITE(80398)); t118274; });
(void)(co_await Each{({ const Value t118275 = a2_55067; ({ const Value t118276[] = {TX(926), Value(2.0)}; invoke(t118275, NM(922), SITE(80399), t118276, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118277 = a2_55067; ({ const Value t118278[] = {TX(788), Value(3.0)}; invoke(t118277, NM(922), SITE(80400), t118278, uint32_t(2)); }); })});
(void)({ const double t118279 = 0.0; set(b_55068, NM(945), Value(t118279), SITE(80401)); t118279; });
}
}
(void)(co_await Each{({ const Value t118280 = a2_55067; invoke(t118280, NM(924), SITE(80402), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8489(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8489(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35831
static Sleeper g8521(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55170 = c[0]; 
Value a2_55171 = ({ const Value t119118 = S37_55170; ({ const Value t119119[] = {TX(684), TX(687)}; invoke(t119118, NM(920), SITE(81010), t119119, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119120 = a2_55171; ({ const Value t119121[] = {get(S37_55170, NM(7), SITE(81011)), get(S37_55170, NM(108), SITE(81012))}; invoke(t119120, NM(918), SITE(81013), t119121, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119122 = a2_55171; ({ const Value t119123[] = {TX(920), ({ const Value t119124 = S37_55170; ({ const Value t119125[] = {Value(4.0), Value(7.0)}; invoke(t119124, NM(115), SITE(81014), t119125, uint32_t(2)); }); }), made(SHAPE(104), {TX(1043)})}; invoke(t119122, NM(922), SITE(81015), t119123, uint32_t(3)); }); })});
if (truthy(({ const Value t119126 = S37_55170; ({ const Value t119127[] = {Value(0.12)}; invoke(t119126, NM(221), SITE(81016), t119127, uint32_t(1)); }); }))) {
{
(void)({ const Value t119128 = S37_55170; ({ const Value t119129[] = {TX(791), Value((-18.0)), a2_55171}; invoke(t119128, NM(902), SITE(81017), t119129, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119130 = a2_55171; ({ const Value t119131[] = {TX(791), Value(4.0)}; invoke(t119130, NM(922), SITE(81018), t119131, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119132 = a2_55171; ({ const Value t119133[] = {TX(973), Value(5.0)}; invoke(t119132, NM(922), SITE(81019), t119133, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119134 = a2_55171; ({ const Value t119135[] = {TX(735), Value(5.0), made(SHAPE(104), {TX(59)})}; invoke(t119134, NM(922), SITE(81020), t119135, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t119136 = a2_55171; ({ const Value t119137[] = {TX(792), Value(2.6)}; invoke(t119136, NM(922), SITE(81021), t119137, uint32_t(2)); }); })});
(void)({ const Value t119138 = S37_55170; ({ const Value t119139[] = {TX(694), get(a2_55171, NM(7), SITE(81022)), get(a2_55171, NM(108), SITE(81023)), Value(1.0)}; invoke(t119138, NM(933), SITE(81024), t119139, uint32_t(4)); }); });
if (truthy(({ const Value t119140 = S37_55170; ({ const Value t119141[] = {Value(0.3)}; invoke(t119140, NM(221), SITE(81025), t119141, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119142 = a2_55171; ({ const Value t119143[] = {Value(9.0)}; invoke(t119142, NM(360), SITE(81026), t119143, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t119144 = a2_55171; ({ const Value t119145[] = {get(S37_55170, NM(7), SITE(81027)), get(S37_55170, NM(108), SITE(81028))}; invoke(t119144, NM(918), SITE(81029), t119145, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119146 = a2_55171; ({ const Value t119147[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(1043)})}; invoke(t119146, NM(922), SITE(81030), t119147, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119148 = a2_55171; ({ const Value t119149[] = {TX(926), Value(2.0)}; invoke(t119148, NM(922), SITE(81031), t119149, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t119150 = a2_55171; invoke(t119150, NM(924), SITE(81032), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8521(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8521(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36011
static Sleeper g8538(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55217 = c[0]; 
Value s2_55218 = ({ const Value t119489 = S37_55217; ({ const Value t119490[] = {TX(12), TX(9)}; invoke(t119489, NM(919), SITE(81265), t119490, uint32_t(2)); }); }); Value a2_55219 = ({ const Value t119491 = S37_55217; ({ const Value t119492[] = {TX(684), s2_55218}; invoke(t119491, NM(920), SITE(81266), t119492, uint32_t(2)); }); });
(void)({ const Value t119495 = ({ const Value t119493 = S37_55217; ({ const Value t119494[] = {TX(6739), TX(6740), TX(74)}; invoke(t119493, NM(919), SITE(81267), t119494, uint32_t(3)); }); }); set(a2_55219, NM(147), t119495, SITE(81268)); t119495; });
(void)({ const double t119496 = 2.0; set(a2_55219, NM(143), Value(t119496), SITE(81269)); t119496; });
(void)({ const Value t119497 = TX(924); set(a2_55219, NM(144), t119497, SITE(81270)); t119497; });
(void)({ const Value t119498 = TX(934); set(a2_55219, NM(57), t119498, SITE(81271)); t119498; });
(void)(co_await Each{({ const Value t119499 = a2_55219; ({ const Value t119500[] = {get(S37_55217, NM(7), SITE(81272)), get(S37_55217, NM(108), SITE(81273))}; invoke(t119499, NM(918), SITE(81274), t119500, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119501 = a2_55219; ({ const Value t119502[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t119501, NM(922), SITE(81275), t119502, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119503 = a2_55219; ({ const Value t119504[] = {TX(925), Value(5.0), made(SHAPE(104), {TX(1211)})}; invoke(t119503, NM(922), SITE(81276), t119504, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119505 = a2_55219; ({ const Value t119506[] = {TX(470), Value(1.6)}; invoke(t119505, NM(922), SITE(81277), t119506, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119507 = a2_55219; ({ const Value t119508[] = {Value((equal(s2_55218, TX(12)) ? 1.0 : (-1.0)))}; invoke(t119507, NM(924), SITE(81278), t119508, uint32_t(1)); }); })});
co_return undefined;
}
Value w8538(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8538(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flash 38494
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value K_56356 = c[0]; Value a2_56357 = c[1]; Value x_56358 = c[2]; Value y_56359 = c[3]; Value m3_56360 = c[4]; 
double u_56361 = ({ Value t122549 = get(a2_56357, NM(122), SITE(83638)); Jmod(num(t122549), num(({ const Value t122548 = get(a2_56357, NM(304), SITE(83639)); truthy(t122548) ? t122548 : Value(1.1); }))); });
if ((u_56361 < 0.09)) {
{
Value P14_56362 = ({ const Value t122550[] = {K_56356, a2_56357, x_56358, y_56359, m3_56360}; call(G.pen2_1186, undefined, t122550, uint32_t(5)); });
(void)({ const Value t122551 = P14_56362; ({ const Value t122552[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t122553 = K_56356; ({ const Value t122554[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t122553, NM(233), SITE(83640), t122554, uint32_t(2)); }); }), Value(false)}; invoke(t122551, NM(231), SITE(83641), t122552, uint32_t(5)); }); });
}
}
return undefined;
}
// draw 41374
Value w8909(const Call& c) { (void)c;     Value x_56897 = c[0]; Value w_56898 = c[1]; Value h4_56899 = c[2]; 
Value g_56900 = ({ const Value t123884 = x_56897; ({ const Value t123885[] = {Value(0.0), Value(0.0), w_56898, Value((num(h4_56899) * 0.8))}; invoke(t123884, NM(265), SITE(84679), t123885, uint32_t(4)); }); });
(void)({ const Value t123886 = listed({listed({TX(6858), Value(0.0)}), listed({TX(6859), Value(0.28)}), listed({TX(6860), Value(0.5)}), listed({TX(6861), Value(0.68)}), listed({TX(6862), Value(0.86)}), listed({TX(6863), Value(1.0)})}); ({ const Value t123887[] = {Value(function(w8910, "", 1, {g_56900}, 2))}; invoke(t123886, NM(21), SITE(84680), t123887, uint32_t(1)); }); });
(void)({ const Value t123888 = g_56900; set(x_56897, NM(25), t123888, SITE(84681)); t123888; });
(void)({ const Value t123889 = x_56897; ({ const Value t123890[] = {Value(0.0), Value(0.0), w_56898, h4_56899}; invoke(t123889, NM(44), SITE(84682), t123890, uint32_t(4)); }); });
return undefined;
}
// draw 41490
Value w8922(const Call& c) { (void)c;     Value x_56970 = c[0]; Value w_56971 = c[1]; Value h4_56972 = c[2]; 
Value g_56973 = ({ const Value t124032 = x_56970; ({ const Value t124033[] = {Value(0.0), h4_56972, w_56971, Value(0.0)}; invoke(t124032, NM(265), SITE(84757), t124033, uint32_t(4)); }); });
{ double i_56974 = 0.0;
for (; (i_56974 <= 12.0); (i_56974 = (i_56974 + 1.0))) {
(void)({ const Value t124035 = g_56973; ({ const Value t124036[] = {Value((i_56974 / 12.0)), glue({TX(6904), Value((i_56974 * 30.0)), TX(6909)})}; invoke(t124035, NM(43), SITE(84758), t124036, uint32_t(2)); }); });
} }
(void)({ const Value t124037 = g_56973; set(x_56970, NM(25), t124037, SITE(84759)); t124037; });
(void)({ const Value t124038 = x_56970; ({ const Value t124039[] = {Value(0.0), Value(0.0), w_56971, h4_56972}; invoke(t124038, NM(44), SITE(84760), t124039, uint32_t(4)); }); });
return undefined;
}
// num3 44130
Value w8945(const Call& c) { (void)c;     Value s2_57042 = c[0]; 
return ({ const Value t124186 = ({ const Value t124184 = s2_57042; ({ const Value t124185[] = {TX(1)}; invoke(t124184, NM(20), SITE(84815), t124185, uint32_t(1)); }); }); ({ const Value t124187[] = {global(NM(1043), SITE(84816))}; invoke(t124186, NM(16), SITE(84817), t124187, uint32_t(1)); }); });
}
// function 44779
Value w8998(const Call& c) { (void)c;     Value q2_57196 = c[0]; 
return element(q2_57196, 1.0);
}
// vivid 44782
Value w8999(const Call& c) { Globals& G = *now_; (void)c;     Value h4_57197 = c[0]; 
return ({ const Value t124536 = G.VIV_1327; const Value t124537 = h4_57197; Value t124535 = element(t124536, t124537); if (t124535.none()) { t124535 = ({ const Value t124538 = Value(function(w9000, "", 0, {h4_57197}, 2)); call(t124538, undefined, nullptr, uint32_t(0)); }); put(t124536, t124537, t124535); } t124535; });
}
// hub 46181
Value w9065(const Call& c) { Globals& G = *now_; (void)c;      
return G.hub_1508;
}
// worn2 46243
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value s2_57259 = c[0]; Value k_57260 = c[1]; 
double x_57261 = Jmod(num(s2_57259), G.LOOP_1357);
return Value(({ double t124649 = ({ double t124647 = (0.5 + (0.23 * num(({ const Value t124645[] = {Value(((x_57261 * 0.83) + (num(k_57260) * 2.1)))}; call(G.sin8_1349, undefined, t124645, uint32_t(1)); })))); (t124647 + (0.15 * num(({ const Value t124646[] = {Value(((x_57261 * 0.197) + (num(k_57260) * 4.3)))}; call(G.sin8_1349, undefined, t124646, uint32_t(1)); })))); }); (t124649 + (0.12 * num(({ const Value t124648[] = {Value(((x_57261 * 2.17) + (num(k_57260) * 1.3)))}; call(G.sin8_1349, undefined, t124648, uint32_t(1)); })))); }));
}
// h 46290
Value w9103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_57289 = c[0]; Value i_57290 = c[1]; Value t124703 = c[2]; if (t124703.undef()) t124703 = Value(0.0); Value j_57291 = t124703; 
return ({ const Value t124704[] = {get(self, NM(106), SITE(85121)), add(Value(G.SALT_1342), e_57289), i_57290, j_57291}; call(G.hash_226, undefined, t124704, uint32_t(4)); });
}
// mouth 46565
Value w9171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_57594 = c[0]; Value S03_57595 = c[1]; Value line8_57596 = c[2]; Value area5_57597 = c[3]; 
Value w_57598 = get(self, NM(4), SITE(85376));
for (Walk t125291(get(N8_57594, NM(944), SITE(85377))); t125291.next();) { Value i_57599 = t125291.now();
for (Walk t125292(listed({Value((-1.0)), Value(1.0)})); t125292.next();) { Value d_57600 = t125292.now();
{
Value e_57601 = ({ Value t125293 = get(i_57599, NM(77), SITE(85378)); add(t125293, Value((num(d_57600) * num(get(G.STOP_674, NM(100), SITE(85379)))))); }); Value a2_57602 = ({ const Value t125294[] = {e_57601, Value((num(e_57601) - (num(d_57600) * 46.0)))}; call(G.min9_1346, undefined, t125294, uint32_t(2)); }); Value b_57603 = ({ const Value t125295[] = {e_57601, Value((num(e_57601) - (num(d_57600) * 46.0)))}; call(G.max9_1347, undefined, t125295, uint32_t(2)); });
if ((less(b_57603, S03_57595, 0) || less(a2_57602, add(S03_57595, Value(G.CELL7_1340)), 3))) {
continue;
}
Value p_57604 = Value(array());
{ Value X_57605 = ({ const Value t125297[] = {a2_57602, S03_57595}; call(G.max9_1347, undefined, t125297, uint32_t(2)); });
for (; ({ Value t125299 = X_57605; less(t125299, add(({ const Value t125298[] = {b_57603, add(S03_57595, Value(G.CELL7_1340))}; call(G.min9_1346, undefined, t125298, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_57605 = add(X_57605, Value(5.0)))) {
(void)({ const Value t125300 = p_57604; ({ const Value t125301[] = {listed({X_57605, Value((({ Value t125305 = ({ const Value t125302[] = {({ const Value t125303 = w_57598; ({ const Value t125304[] = {X_57605}; invoke(t125303, NM(116), SITE(85380), t125304, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t125302, uint32_t(1)); }); (num(t125305) - G.OURS_230); }) + 0.1))})}; invoke(t125300, NM(2), SITE(85381), t125301, uint32_t(1)); }); });
} }
(void)({ const Value t125306[] = {p_57604, Value(0.07), Value(0.5)}; call(line8_57596, undefined, t125306, uint32_t(3)); });
for (Walk t125307(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t125307.next();) { Value u_57606 = t125307.now();
for (Walk t125308(listed({Value(0.0), Value(0.55)})); t125308.next();) { Value v_57607 = t125308.now();
{
Value q2_57608 = Value(array());
{ Value X_57609 = ({ const Value t125310[] = {Value((num(a2_57602) - 24.0)), S03_57595}; call(G.max9_1347, undefined, t125310, uint32_t(2)); });
for (; ({ Value t125312 = X_57609; less(t125312, add(({ const Value t125311[] = {add(b_57603, Value(24.0)), add(S03_57595, Value(G.CELL7_1340))}; call(G.min9_1346, undefined, t125311, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_57609 = add(X_57609, Value(5.0)))) {
{
double o_57610 = (num(u_57606) - ({ Value t125316 = ({ const Value t125313[] = {Value(({ double t125315 = ({ Value t125314 = X_57609; (num(t125314) - ((num(v_57607) * 12.0) * num(d_57600))); }); (t125315 - num(get(i_57599, NM(77), SITE(85382)))); }))}; call(G.slip_679, undefined, t125313, uint32_t(1)); }); (num(t125316) * num(get(G.STOP_674, NM(854), SITE(85383)))); }));
if (((o_57610 > (({ Value t125320 = ({ const Value t125317[] = {({ const Value t125318 = w_57598; ({ const Value t125319[] = {X_57609}; invoke(t125318, NM(116), SITE(85384), t125319, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t125317, uint32_t(1)); }); (num(t125320) - G.OURS_230); }) + 0.15)) && less(({ const Value t125321[] = {Value(({ double t125323 = ({ Value t125322 = X_57609; (num(t125322) - ((num(v_57607) * 12.0) * num(d_57600))); }); (t125323 - num(get(i_57599, NM(77), SITE(85385)))); }))}; call(G.slip_679, undefined, t125321, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t125324 = q2_57608; ({ const Value t125325[] = {listed({X_57609, Value(o_57610)})}; invoke(t125324, NM(2), SITE(85386), t125325, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125326[] = {q2_57608, Value(0.34), Value(0.9), made(SHAPE(1520), {Value(1.0)})}; call(line8_57596, undefined, t125326, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// function 51791
Value w9572(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_60347 = c.fn->held_()[0]; const Value f3_60348 = c.fn->held_()[1]; const Value d_60349 = c.fn->held_()[2]; const Value w_60350 = c.fn->held_()[3];  Value p2_60360 = c[0]; 
return ({ const Value t131591[] = {p2_60360, s2_60347, f3_60348, d_60349, w_60350}; call(G.head2_1547, undefined, t131591, uint32_t(5)); });
}
// function 52118
Value w9629(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_60500 = c.fn->held_()[0]; const Value t_60501 = c.fn->held_()[1]; const bool late3_60492 = truthy(c.fn->held_()[2]);  Value p3_60502 = c[0]; 
(void)({ const Value t131907 = p3_60502; ({ const Value t131908[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value((-0.36)), Value(0.34)})}), f9627(c2_60500, TX(7194), late3_60492), G.INK4_1561, Value(0.008)}; invoke(t131907, NM(221), SITE(90040), t131908, uint32_t(4)); }); });
(void)({ const Value t131909 = p3_60502; ({ const Value t131910[] = {listed({listed({Value((-0.44)), Value(0.34)}), listed({Value(0.44), Value(0.34)}), listed({Value(0.0), Value(0.62)})}), f9627(TX(7195), TX(7196), late3_60492), G.INK4_1561, Value(0.008)}; invoke(t131909, NM(221), SITE(90041), t131910, uint32_t(4)); }); });
if (truthy(t_60501)) {
(void)({ const Value t131911 = p3_60502; ({ const Value t131912[] = {t_60501, Value(0.0), Value(0.1), Value(0.15), TX(7197)}; invoke(t131911, NM(122), SITE(90042), t131912, uint32_t(5)); }); });
}
return undefined;
}
// sack 52192
Value w9634(const Call& c) { Globals& G = *now_; (void)c;     Value p_60519 = c[0]; Value t131940 = c[1]; if (t131940.undef()) t131940 = Value(0.55); Value h4_60520 = t131940; 
(void)({ const Value t131941 = p_60519; ({ const Value t131942[] = {glue({TX(1643), Value(((-num(h4_60520)) * 0.36)), TX(7205), Value(((-num(h4_60520)) * 0.46)), TX(197), Value((num(h4_60520) * 0.5)), TX(197), Value(((-num(h4_60520)) * 0.22)), TX(197), Value((num(h4_60520) * 0.82)), TX(1894), Value(((-num(h4_60520)) * 0.28)), TX(197), h4_60520, TX(1891), Value((num(h4_60520) * 0.28)), TX(1894), Value((num(h4_60520) * 0.22)), TX(197), Value((num(h4_60520) * 0.82)), TX(1525), Value((num(h4_60520) * 0.46)), TX(197), Value((num(h4_60520) * 0.5)), TX(197), Value((num(h4_60520) * 0.36)), TX(6692)}), TX(7206), G.INK4_1561, Value(0.01)}; invoke(t131941, NM(217), SITE(90053), t131942, uint32_t(4)); }); });
{ double n3_60521 = 0.0;
for (; (n3_60521 < 5.0); (n3_60521 = (n3_60521 + 1.0))) {
(void)({ const Value t131944 = p_60519; ({ const Value t131945[] = {listed({listed({Value(((-num(h4_60520)) * 0.34)), Value((num(h4_60520) * (0.12 + (n3_60521 * 0.15))))}), listed({Value((num(h4_60520) * 0.34)), Value((num(h4_60520) * (0.1 + (n3_60521 * 0.15))))})}), TX(7207), Value(0.007)}; invoke(t131944, NM(183), SITE(90054), t131945, uint32_t(3)); }); });
} }
(void)({ const Value t131946 = p_60519; ({ const Value t131947[] = {TX(7208), Value(0.0), Value((num(h4_60520) * 0.34)), Value((num(h4_60520) * 0.18)), TX(7209)}; invoke(t131946, NM(122), SITE(90055), t131947, uint32_t(5)); }); });
for (Walk t131948(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t131948.next();) { const Value t131949 = listOf(t131948.now()); Value a2_60522 = element(t131949, 0.0); Value b_60523 = element(t131949, 1.0);
(void)({ const Value t131950 = p_60519; ({ const Value t131951[] = {Value((num(a2_60522) * num(h4_60520))), Value((num(b_60523) * num(h4_60520))), Value(function(w9635, "", 1, {h4_60520}, 2))}; invoke(t131950, NM(431), SITE(90056), t131951, uint32_t(3)); }); });
}
return undefined;
}
// function 52288
Value w9649(const Call& c) { (void)c;     Value n3_60567 = c[0]; 
return made(SHAPE(79), {Value((2.44 + (num(n3_60567) * 0.228))), Value(1.02)});
}
// cloud 52859
Value w9668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60676 = c[0]; 
const Value t132307 = K_60676; needObject(t132307); Value L3_60677 = get(t132307, NM(171), SITE(90293)); Value mixc16_60678 = get(t132307, NM(234), SITE(90294)); Value world_60679 = get(t132307, NM(119), SITE(90295)); Value S37_60680 = get(world_60679, NM(1746), SITE(90296)); Value t_60681 = get(S37_60680, NM(291), SITE(90297)); bool salt_60682 = equal(get(S37_60680, NM(483), SITE(90298)), TX(2410)); Value c2_60683 = ({ const Value t132308[] = {({ const Value t132309 = L3_60677; ({ const Value t132310[] = {(salt_60682 ? listed({Value(255.0), Value(253.0), Value(246.0)}) : ({ const Value t132311 = t_60681; ({ const Value t132312[] = {Value(function(w9669, "", 2, {}, 2))}; invoke(t132311, NM(16), SITE(90299), t132312, uint32_t(1)); }); }))}; invoke(t132309, NM(267), SITE(90300), t132310, uint32_t(1)); }); }), get(L3_60677, NM(274), SITE(90301)), Value((salt_60682 ? 0.06 : 0.08))}; call(mixc16_60678, undefined, t132308, uint32_t(3)); });
return ({ const Value t132313[] = {c2_60683, ({ const Value t132314 = t_60681; ({ const Value t132315[] = {Value(function(w9670, "", 1, {}, 2))}; invoke(t132314, NM(16), SITE(90302), t132315, uint32_t(1)); }); }), Value((0.8 * num(get(L3_60677, NM(203), SITE(90303)))))}; call(mixc16_60678, undefined, t132313, uint32_t(3)); });
}
// landOf 54876
Value w9793(const Call& c) { Globals& G = *now_; (void)c;     Value w_61339 = c[0]; 
Box* l_61340 = box(({ const Value t133505 = G.lands_1737; ({ const Value t133506[] = {w_61339}; invoke(t133505, NM(176), SITE(91064), t133506, uint32_t(1)); }); }));
if (!truthy(l_61340->v)) {
{
(void)({ const Value t133507 = G.lands_1737; ({ const Value t133508[] = {w_61339, (l_61340->v = ({ const Value t133509[] = {w_61339}; construct(G.Land_1712, t133509, uint32_t(1)); }))}; invoke(t133507, NM(179), SITE(91065), t133508, uint32_t(2)); }); });
(void)({ Value t133512 = l_61340->v; ({ const Value t133511 = ({ const Value t133510[] = {w_61339}; construct(G.Traffic_827, t133510, uint32_t(1)); }); set(t133512, NM(586), t133511, SITE(91066)); t133511; }); });
(void)({ Value t133518 = l_61340->v; ({ const Value t133517 = ({ Value t133516 = get(l_61340->v, NM(586), SITE(91068)); ({ const Value t133515 = ({ const Value t133514 = ({ const Value t133513[] = {w_61339, l_61340->v}; construct(G.Roadside_993, t133513, uint32_t(2)); }); set(w_61339, NM(289), t133514, SITE(91067)); t133514; }); set(t133516, NM(289), t133515, SITE(91069)); t133515; }); }); set(t133518, NM(84), t133517, SITE(91070)); t133517; }); });
(void)({ Value t133521 = l_61340->v; ({ const Value t133520 = ({ const Value t133519[] = {w_61339}; construct(G.Guests_1079, t133519, uint32_t(1)); }); set(t133521, NM(1399), t133520, SITE(91071)); t133520; }); });
(void)({ Value t133523 = get(l_61340->v, NM(1399), SITE(91073)); ({ const Value t133522 = get(l_61340->v, NM(586), SITE(91072)); set(t133523, NM(412), t133522, SITE(91074)); t133522; }); });
(void)({ Value t133525 = get(l_61340->v, NM(1399), SITE(91075)); ({ const Value t133524 = Value(function(w9794, "", 2, {Value(reinterpret_cast<uint64_t>(l_61340), 0)}, 2)); set(t133525, NM(787), t133524, SITE(91076)); t133524; }); });
(void)({ Value t133528 = l_61340->v; ({ const Value t133527 = ({ const Value t133526[] = {w_61339, get(l_61340->v, NM(1399), SITE(91077))}; construct(G.Life_1181, t133526, uint32_t(2)); }); set(t133528, NM(873), t133527, SITE(91078)); t133527; }); });
(void)({ Value t133531 = l_61340->v; ({ const Value t133530 = ({ const Value t133529[] = {w_61339}; construct(G.Air_1191, t133529, uint32_t(1)); }); set(t133531, NM(490), t133530, SITE(91079)); t133530; }); });
(void)({ const Value t133533 = ({ const Value t133532[] = {w_61339}; construct(G.Herds_1220, t133532, uint32_t(1)); }); set(w_61339, NM(1390), t133533, SITE(91080)); t133533; });
(void)({ Value t133535 = get(w_61339, NM(1390), SITE(91081)); ({ const Value t133534 = Value(function(w9795, "", 2, {Value(reinterpret_cast<uint64_t>(l_61340), 0)}, 2)); set(t133535, NM(341), t133534, SITE(91082)); t133534; }); });
(void)({ const Value t133536 = Value(function(w9796, "", 2, {w_61339}, 2)); set(w_61339, NM(2730), t133536, SITE(91083)); t133536; });
(void)({ Value t133538 = l_61340->v; ({ const Value t133537 = Value(array()); set(t133538, NM(1336), t133537, SITE(91084)); t133537; }); });
(void)({ Value t133540 = l_61340->v; ({ const Value t133539 = construct(global(NM(396), SITE(91085)), nullptr, uint32_t(0)); set(t133540, NM(1357), t133539, SITE(91086)); t133539; }); });
(void)({ Value t133542 = l_61340->v; ({ const Value t133541 = construct(G.Lamp_1677, nullptr, uint32_t(0)); set(t133542, NM(257), t133541, SITE(91087)); t133541; }); });
(void)({ Value t133544 = l_61340->v; ({ const Value t133543 = construct(G.Eye_1672, nullptr, uint32_t(0)); set(t133544, NM(805), t133543, SITE(91088)); t133543; }); });
Value a2_61341 = get(w_61339, NM(78), SITE(91089));
(void)({ Value t133547 = l_61340->v; ({ const Value t133546 = ({ Obj* t133545 = object(2); copyInto(t133545, G.LEAF_1709); copyInto(t133545, get(a2_61341, NM(851), SITE(91090))); Value{t133545}; }); set(t133547, NM(851), t133546, SITE(91091)); t133546; }); });
if (!truthy(get(a2_61341, NM(848), SITE(91092)))) {
(void)({ const Value t133549 = ({ Obj* t133548 = object(2); copyInto(t133548, G.STEM_1720); copyInto(t133548, get(a2_61341, NM(897), SITE(91093))); Value{t133548}; }); set(a2_61341, NM(897), t133549, SITE(91094)); t133549; });
}
(void)({ Value t133552 = l_61340->v; ({ const Value t133551 = ({ Obj* t133550 = object(2); copyInto(t133550, G.GOLD2_1710); copyInto(t133550, get(a2_61341, NM(896), SITE(91095))); Value{t133550}; }); set(t133552, NM(896), t133551, SITE(91096)); t133551; }); });
(void)({ Value t133555 = l_61340->v; ({ const Value t133554 = ({ Obj* t133553 = object(2); copyInto(t133553, G.MAT_1707); copyInto(t133553, get(a2_61341, NM(240), SITE(91097))); Value{t133553}; }); set(t133555, NM(240), t133554, SITE(91098)); t133554; }); });
if (truthy(get(a2_61341, NM(2972), SITE(91099)))) {
for (Keys t133556(get(a2_61341, NM(2972), SITE(91100))); t133556.next();) { Value k_61348 = t133556.now();
(void)({ const Value t133558 = G.SHAPES2_1732; const Value t133559 = k_61348; Value t133557 = element(t133558, t133559); if (!truthy(t133557)) { t133557 = ({ const Value t133560[] = {({ const Value t133561 = get(a2_61341, NM(2972), SITE(91101)); const Value t133562 = element(t133561, k_61348); ({ const Value t133563[] = {G.set2_1731, G.hash_226, G.SHAPES2_1732}; call(t133562, t133561, t133563, uint32_t(3)); }); })}; call(G.alike_1728, undefined, t133560, uint32_t(1)); }); put(t133558, t133559, t133557); } t133557; });
}
}
if (truthy(({ Value t133565; t133565 = ({ const Value t133566 = get(a2_61341, NM(1434), SITE(91102)); if (t133566.none()) goto L133564; get(t133566, NM(2972), SITE(91103)); }); L133564: t133565; }))) {
(void)({ const Value t133567[] = {get(get(a2_61341, NM(1434), SITE(91104)), NM(2972), SITE(91105))}; call(G.things3_835, undefined, t133567, uint32_t(1)); });
}
}
}
return l_61340->v;
}
// across 59265
Value w9806(const Call& c) { Globals& G = *now_; (void)c;     Value K_61383 = c[0]; Value i_61384 = c[1]; Value T4_61385 = c[2]; Value t133661 = c[3]; if (t133661.undef()) t133661 = Value(14.0); Value off3_61386 = t133661; 
Value R3_61387 = ({ const Value t133662[] = {K_61383}; call(G.river3_1763, undefined, t133662, uint32_t(1)); });
if (!truthy(R3_61387)) {
return null;
}
Value z_61388 = add(({ const Value t133663[] = {get(K_61383, NM(119), SITE(91159)), get(i_61384, NM(77), SITE(91160))}; call(G.far2_477, undefined, t133663, uint32_t(2)); }), off3_61386);
if (less(z_61388, Value(210.0), 0)) {
return null;
}
double m3_61389 = ({ Value t133664 = get(K_61383, NM(181), SITE(91161)); (num(t133664) / num(add(z_61388, get(K_61383, NM(285), SITE(91162))))); });
return made(SHAPE(1579), {R3_61387, z_61388, ({ Obj* t133665 = object(4); copyInto(t133665, T4_61385); t133665->put(NM(83), ({ const Value t133666 = K_61383; ({ const Value t133667[] = {get(i_61384, NM(77), SITE(91163)), z_61388}; invoke(t133666, NM(296), SITE(91164), t133667, uint32_t(2)); }); })); t133665->put(NM(8), ({ const Value t133668 = K_61383; ({ const Value t133669[] = {add(get(R3_61387, NM(422), SITE(91165)), Value(1.2)), z_61388}; invoke(t133668, NM(297), SITE(91166), t133669, uint32_t(2)); }); })); t133665->put(NM(235), Value(m3_61389)); Value{t133665}; })});
}
// leaf4 59313
Value f9813(double e_61445, double len2_61446, Value col_61447, Value X_61435, Value Y_61436, Value P14_61429) { 
double u_61448 = (M_PI * e_61445); Value up6_61449 = Value(array()); Value lo_61450 = Value(array());
{ double k_61451 = 0.0;
for (; (k_61451 <= 6.0); (k_61451 = (k_61451 + 1.0))) {
{
double v_61452 = (k_61451 / 6.0); Value x_61453 = add(X_61435, Value(((std::cos(u_61448) * len2_61446) * v_61452))); double y_61454 = (num(add(Y_61436, Value((((std::sin(u_61448) * len2_61446) * v_61452) * 0.92)))) - ((0.95 * v_61452) * v_61452)); double w_61455 = (0.3 * Jpow(std::sin((M_PI * Jmin(1.0, (0.12 + (v_61452 * 0.9))))), 0.7));
(void)({ const Value t133766 = up6_61449; ({ const Value t133767[] = {listed({x_61453, Value((y_61454 + (w_61455 * 0.45)))})}; invoke(t133766, NM(2), SITE(91222), t133767, uint32_t(1)); }); });
(void)({ const Value t133768 = lo_61450; ({ const Value t133769[] = {listed({x_61453, Value((y_61454 - (w_61455 * 0.75)))})}; invoke(t133768, NM(974), SITE(91223), t133769, uint32_t(1)); }); });
}
} }
(void)({ const Value t133770 = P14_61429; ({ const Value t133771[] = {({ Arr* t133772 = array(2); spread(t133772, up6_61449); spread(t133772, lo_61450); Value{t133772}; }), ({ const Value t133773 = get(P14_61429, NM(988), SITE(91224)); ({ const Value t133774[] = {col_61447, Value(0.35)}; invoke(t133773, NM(281), SITE(91225), t133774, uint32_t(2)); }); }), Value(false)}; invoke(t133770, NM(245), SITE(91226), t133771, uint32_t(3)); }); });
return undefined;
}
// open3 60877
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value e_62430 = c[0]; 
return ({ const Value t136279 = ({ const Value t136277[] = {e_62430}; call(G.warm5_1840, undefined, t136277, uint32_t(1)); }); !truthy(t136279) ? t136279 : ({ const Value t136278[] = {e_62430}; call(G.day2_1841, undefined, t136278, uint32_t(1)); }); });
}
// applecrates 61354
Value w10028(const Call& c) { Globals& G = *now_; (void)c;     Value K_62607 = c[0]; Value q2_62608 = c[1]; Value T4_62609 = c[2]; 
Value P14_62610 = f126(K_62607, T4_62609, undefined);
{ double e_62611 = 0.0;
for (; (e_62611 < 5.0); (e_62611 = (e_62611 + 1.0))) {
{ double u_62612 = 0.0;
for (; ({ double t136603 = u_62612; (t136603 < ((e_62611 < 2.0) ? 3.0 : ((e_62611 < 4.0) ? 2.0 : 1.0))); }); (u_62612 = (u_62612 + 1.0))) {
{
(void)({ const Value t136604 = P14_62610; ({ const Value t136605[] = {Value(((-3.0) + (e_62611 * 1.35))), Value((u_62612 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t136604, NM(82), SITE(92976), t136605, uint32_t(5)); }); });
(void)({ const Value t136606 = P14_62610; ({ const Value t136607[] = {Value(((-2.9) + (e_62611 * 1.35))), Value(((u_62612 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_62611) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t136606, NM(82), SITE(92977), t136607, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t136608[] = {K_62607}; call(G.out4_1856, undefined, t136608, uint32_t(1)); }))) {
{
(void)({ const Value t136609[] = {K_62607, q2_62608, Value((-4.4)), made(SHAPE(1603), {Value(1.0), TX(625), Value(2.0), TX(6609)})}; call(G.one3_1859, undefined, t136609, uint32_t(4)); });
(void)({ const Value t136610 = K_62607; ({ const Value t136611[] = {made(SHAPE(1604), {TX(1798), add(get(q2_62608, NM(77), SITE(92978)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(7368), Value(0.0)}), get(q2_62608, NM(108), SITE(92979)), Value(function(w10029, "", 1, {K_62607, q2_62608}, 2))}; invoke(t136610, NM(1476), SITE(92980), t136611, uint32_t(3)); }); });
}
}
return undefined;
}
// crystals 61478
Value w10042(const Call& c) { Globals& G = *now_; (void)c;     Value K_62682 = c[0]; Value q2_62683 = c[1]; Value T4_62684 = c[2]; 
Value P14_62685 = f126(K_62682, T4_62684, undefined);
(void)({ const Value t136758[] = {P14_62685, Value((-1.4)), Value(2.8)}; call(G.table4_1861, undefined, t136758, uint32_t(3)); });
{ double e_62686 = 0.0;
for (; (e_62686 < 7.0); (e_62686 = (e_62686 + 1.0))) {
{
double a2_62687 = ((-1.2) + (e_62686 * 0.38)); double h4_62688 = (0.16 + (0.22 * num(({ const Value t136760[] = {get(q2_62683, NM(110), SITE(93069)), Value(e_62686)}; call(G.hash_226, undefined, t136760, uint32_t(2)); }))));
(void)({ const Value t136761 = P14_62685; ({ const Value t136762[] = {listed({listed({Value((a2_62687 - 0.09)), Value(0.8)}), listed({Value((a2_62687 - 0.06)), Value((0.8 + (h4_62688 * 0.7)))}), listed({Value(a2_62687), Value((0.8 + h4_62688))}), listed({Value((a2_62687 + 0.08)), Value((0.8 + (h4_62688 * 0.66)))}), listed({Value((a2_62687 + 0.1)), Value(0.8)})}), (truthy(Jmod(e_62686, 3.0)) ? listed({Value(206.0), Value(214.0), Value(222.0)}) : listed({Value(150.0), Value(120.0), Value(170.0)}))}; invoke(t136761, NM(245), SITE(93070), t136762, uint32_t(2)); }); });
}
} }
(void)({ const Value t136763[] = {P14_62685, TX(7384), Value(0.0), Value(1.7), Value(0.5), listed({Value(84.0), Value(96.0), Value(120.0)}), Value(0.8)}; call(G.board3_1865, undefined, t136763, uint32_t(7)); });
if (truthy(({ const Value t136764[] = {K_62682}; call(G.out4_1856, undefined, t136764, uint32_t(1)); }))) {
{
(void)({ const Value t136765[] = {K_62682, q2_62683, Value((-2.3)), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(6555)})}; call(G.one3_1859, undefined, t136765, uint32_t(4)); });
(void)({ const Value t136766[] = {K_62682, q2_62683, Value(2.4), made(SHAPE(183), {Value((-1.0))}), Value(1.0)}; call(G.one3_1859, undefined, t136766, uint32_t(5)); });
}
}
return undefined;
}
// thick 63275
Value f10192(Value l_63459, Value col_63460, double t_63461, Value c2_63449, Value P14_63445, Value w_63452) { 
(void)({ const Value t138956 = ({ const Value t138955 = TX(82); set(c2_63449, NM(156), t138955, SITE(94407)); t138955; }); set(c2_63449, NM(157), t138956, SITE(94408)); t138956; });
(void)({ const Value t138957 = P14_63445; ({ const Value t138958[] = {listed({l_63459}), get(P14_63445, NM(239), SITE(94409)), Value(((t_63461 * num(w_63452)) + 1.2))}; invoke(t138957, NM(246), SITE(94410), t138958, uint32_t(3)); }); });
(void)({ const Value t138959 = P14_63445; ({ const Value t138960[] = {listed({l_63459}), col_63460, Value((t_63461 * num(w_63452)))}; invoke(t138959, NM(246), SITE(94411), t138960, uint32_t(3)); }); });
return undefined;
}
// hitch 63467
Value w10223(const Call& c) { (void)c;      
return undefined;
}
// hue2 64296
Value w10294(const Call& c) { Globals& G = *now_; (void)c;     Value K_63950 = c[0]; Value k_63951 = c[1]; Value t140038 = c[2]; if (t140038.undef()) t140038 = Value(26.0); Value slow5_63952 = t140038; 
double u_63953 = ({ double t140039 = (num(get(K_63950, NM(123), SITE(95045))) / num(slow5_63952)); (t140039 + (num(k_63951) * 3.7)); }); double i_63954 = std::floor(u_63953); Value t_63955 = ({ const Value t140040[] = {Value((u_63953 - i_63954)), Value(0.55), Value(1.0)}; call(G.ease_225, undefined, t140040, uint32_t(3)); });
return ({ const Value t140041 = K_63950; ({ const Value t140042[] = {({ Value t140043 = G.HUES2_1975; element(t140043, Jmod((Jmod(num(add(Value((i_63954 * 3.0)), k_63951)), 7.0) + 7.0), 7.0)); }), ({ Value t140044 = G.HUES2_1975; element(t140044, Jmod((Jmod(num(add(Value(((i_63954 + 1.0) * 3.0)), k_63951)), 7.0) + 7.0), 7.0)); }), t_63955}; invoke(t140041, NM(234), SITE(95046), t140042, uint32_t(3)); }); });
}
// fighter 65789
Value w10392(const Call& c) { (void)c;     Value P14_64299 = c[0]; Value a2_64300 = c[1]; Value b_64301 = c[2]; Value t140563 = c[3]; if (t140563.undef()) t140563 = Value(1.0); Value k_64302 = t140563; Value t140564 = c[4]; if (t140564.undef()) t140564 = Value(0.0); Value up6_64303 = t140564; 
Value R3_64304 = Value(function(w10393, "R3", 2, {a2_64300, up6_64303, k_64302, b_64301}, 2)); Value q2_64305 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t140565 = P14_64299; ({ const Value t140566[] = {({ const Value t140567 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t140568[] = {Value(function(w10394, "", 1, {R3_64304}, 2))}; invoke(t140567, NM(16), SITE(95400), t140568, uint32_t(1)); }); }), q2_64305}; invoke(t140565, NM(245), SITE(95401), t140566, uint32_t(2)); }); });
(void)({ const Value t140569 = P14_64299; ({ const Value t140570[] = {({ const Value t140571 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t140572[] = {Value(function(w10395, "", 1, {R3_64304}, 2))}; invoke(t140571, NM(16), SITE(95402), t140572, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t140569, NM(245), SITE(95403), t140570, uint32_t(2)); }); });
(void)({ const Value t140573 = P14_64299; ({ const Value t140574[] = {({ const Value t140575 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t140576[] = {Value(function(w10396, "", 1, {R3_64304}, 2))}; invoke(t140575, NM(16), SITE(95404), t140576, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t140573, NM(245), SITE(95405), t140574, uint32_t(2)); }); });
(void)({ const Value t140577 = P14_64299; ({ const Value t140578[] = {({ const Value t140579 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t140580[] = {Value(function(w10397, "", 1, {R3_64304}, 2))}; invoke(t140579, NM(16), SITE(95406), t140580, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t140577, NM(245), SITE(95407), t140578, uint32_t(3)); }); });
if (!truthy(up6_64303)) {
for (Walk t140581(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t140581.next();) { const Value t140582 = listOf(t140581.now()); Value x_64312 = element(t140582, 0.0); Value r_64313 = element(t140582, 1.0);
{
(void)({ const Value t140583 = P14_64299; ({ const Value t140584[] = {listed({listed({({ const Value t140585[] = {x_64312, Value(1.4)}; call(R3_64304, undefined, t140585, uint32_t(2)); }), ({ const Value t140586[] = {x_64312, r_64313}; call(R3_64304, undefined, t140586, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P14_64299, NM(235), SITE(95408)))) * num(k_64302))))}; invoke(t140583, NM(246), SITE(95409), t140584, uint32_t(3)); }); });
(void)({ const Value t140587 = P14_64299; ({ Arr* t140588 = array(4); spread(t140588, ({ const Value t140589[] = {x_64312, r_64313}; call(R3_64304, undefined, t140589, uint32_t(2)); })); t140588->push(Value((num(r_64313) * num(k_64302)))); t140588->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t140588->push(Value(false)); const Value t140588r = invoke(t140587, NM(231), SITE(95410), t140588->a, uint32_t(t140588->n)); keep(t140588); t140588r; }); });
}
}
}
return undefined;
}
// function 67248
Value w10542(const Call& c) { (void)c;     Value v_65229 = c[0]; 
return Value((num(v_65229) * 0.5));
}
// gasruin 68362
Value w10670(const Call& c) { (void)c;     Value K_65933 = c[0]; Value q2_65934 = c[1]; Value T4_65935 = c[2]; 
Value P14_65936 = f126(K_65933, T4_65935, made(SHAPE(183), {Value((less(({ const Value t144933 = T4_65935; ({ const Value t144934[] = {Value(1.0)}; invoke(t144933, NM(126), SITE(98084), t144934, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_65937 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t144935 = P14_65936; ({ const Value t144936[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_65937}; invoke(t144935, NM(245), SITE(98085), t144936, uint32_t(2)); }); });
(void)({ const Value t144937 = P14_65936; ({ const Value t144938[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t144939 = K_65933; ({ const Value t144940[] = {({ const Value t144941 = get(K_65933, NM(171), SITE(98086)); ({ const Value t144942[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t144941, NM(267), SITE(98087), t144942, uint32_t(1)); }); })}; invoke(t144939, NM(233), SITE(98088), t144940, uint32_t(1)); }); })}; invoke(t144937, NM(245), SITE(98089), t144938, uint32_t(2)); }); });
(void)({ const Value t144943 = P14_65936; ({ const Value t144944[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t144945 = K_65933; ({ const Value t144946[] = {({ const Value t144947 = get(K_65933, NM(171), SITE(98090)); ({ const Value t144948[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t144947, NM(267), SITE(98091), t144948, uint32_t(1)); }); })}; invoke(t144945, NM(233), SITE(98092), t144946, uint32_t(1)); }); })}; invoke(t144943, NM(245), SITE(98093), t144944, uint32_t(2)); }); });
(void)({ const Value t144949 = P14_65936; ({ const Value t144950[] = {TX(4114), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t144949, NM(37), SITE(98094), t144950, uint32_t(7)); }); });
(void)({ const Value t144951 = P14_65936; ({ const Value t144952[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t144951, NM(82), SITE(98095), t144952, uint32_t(5)); }); });
(void)({ const Value t144953 = P14_65936; ({ const Value t144954[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t144953, NM(245), SITE(98096), t144954, uint32_t(2)); }); });
(void)({ const Value t144955 = P14_65936; ({ const Value t144956[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P14_65936, NM(239), SITE(98097)), Value(1.6)}; invoke(t144955, NM(246), SITE(98098), t144956, uint32_t(3)); }); });
(void)({ const Value t144957 = P14_65936; ({ const Value t144958[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t144957, NM(231), SITE(98099), t144958, uint32_t(4)); }); });
{ double e_65938 = 0.0;
for (; (e_65938 < 5.0); (e_65938 = (e_65938 + 1.0))) {
(void)({ const Value t144960 = P14_65936; ({ const Value t144961[] = {listed({listed({Value((1.0 + (e_65938 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_65938 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_65938 * 0.5))), Value(0.0)})}), w_65937, Value(false)}; invoke(t144960, NM(245), SITE(98100), t144961, uint32_t(3)); }); });
} }
return undefined;
}
// wash3 68439
Value w10682(const Call& c) { (void)c;     Value K_65981 = c[0]; Value P14_65982 = c[1]; Value l_65983 = c[2]; Value col_65984 = c[3]; Value t145037 = c[4]; if (t145037.undef()) t145037 = Value(0.5); Value al_65985 = t145037; 
double v_65986 = (num(get(get(K_65981, NM(171), SITE(98165)), NM(203), SITE(98166))) * num(al_65985));
if ((v_65986 < 0.02)) {
return undefined;
}
Value c2_65987 = get(K_65981, NM(128), SITE(98167));
double a0_65988 = 1000000000.0; double a1_65989 = (-1000000000.0);
for (Walk t145038(l_65983); t145038.next();) { const Value t145039 = listOf(t145038.now()); Value b_65991 = element(t145039, 1.0);
{
(void)(a0_65988 = Jmin(a0_65988, Jmax(0.0, num(b_65991))));
(void)(a1_65989 = Jmax(a1_65989, num(b_65991)));
}
}
Value g_65990 = ({ const Value t145040 = c2_65987; ({ const Value t145041[] = {Value(0.0), ({ const Value t145042 = P14_65982; ({ const Value t145043[] = {Value(a0_65988)}; invoke(t145042, NM(241), SITE(98168), t145043, uint32_t(1)); }); }), Value(0.0), ({ const Value t145044 = P14_65982; ({ const Value t145045[] = {Value(a1_65989)}; invoke(t145044, NM(241), SITE(98169), t145045, uint32_t(1)); }); })}; invoke(t145040, NM(265), SITE(98170), t145041, uint32_t(4)); }); });
(void)({ const Value t145046 = g_65990; ({ const Value t145047[] = {Value(0.0), ({ const Value t145048 = K_65981; ({ const Value t145049[] = {col_65984, Value(v_65986)}; invoke(t145048, NM(233), SITE(98171), t145049, uint32_t(2)); }); })}; invoke(t145046, NM(43), SITE(98172), t145047, uint32_t(2)); }); });
(void)({ const Value t145050 = g_65990; ({ const Value t145051[] = {Value(0.5), ({ const Value t145052 = K_65981; ({ const Value t145053[] = {col_65984, Value((v_65986 * 0.55))}; invoke(t145052, NM(233), SITE(98173), t145053, uint32_t(2)); }); })}; invoke(t145050, NM(43), SITE(98174), t145051, uint32_t(2)); }); });
(void)({ const Value t145054 = g_65990; ({ const Value t145055[] = {Value(1.0), ({ const Value t145056 = K_65981; ({ const Value t145057[] = {col_65984, Value((v_65986 * 0.22))}; invoke(t145056, NM(233), SITE(98175), t145057, uint32_t(2)); }); })}; invoke(t145054, NM(43), SITE(98176), t145055, uint32_t(2)); }); });
(void)({ const Value t145058 = P14_65982; ({ const Value t145059[] = {l_65983}; invoke(t145058, NM(244), SITE(98177), t145059, uint32_t(1)); }); });
(void)({ const Value t145060 = g_65990; set(c2_65987, NM(25), t145060, SITE(98178)); t145060; });
(void)({ const Value t145061 = c2_65987; invoke(t145061, NM(161), SITE(98179), nullptr, uint32_t(0)); });
return undefined;
}
// maize 69859
Value w10782(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66607 = c[0]; 
Value L3_66608 = Value(array());
{ double i_66609 = 0.0;
for (; (i_66609 < 6.0); (i_66609 = (i_66609 + 1.0))) {
{
double x_66610 = ({ double t146448 = ((i_66609 - 2.5) * 0.22); (t146448 + (0.06 * num(({ const Value t146447[] = {s2_66607, Value(i_66609)}; call(G.hash_226, undefined, t146447, uint32_t(2)); })))); }); double t_66611 = (0.82 + (0.18 * num(({ const Value t146449[] = {s2_66607, Value(i_66609), Value(2.0)}; call(G.hash_226, undefined, t146449, uint32_t(3)); }))));
(void)({ const Value t146450 = L3_66608; ({ const Value t146451[] = {({ const Value t146452[] = {Value(x_66610), Value(0.0), Value(x_66610), Value(t_66611), Value(0.014), Value(0.008)}; call(G.stick2_2119, undefined, t146452, uint32_t(6)); })}; invoke(t146450, NM(2), SITE(98941), t146451, uint32_t(1)); }); });
{ double e_66612 = 0.0;
for (; (e_66612 < 4.0); (e_66612 = (e_66612 + 1.0))) {
{
double y_66613 = (0.2 + (e_66612 * 0.17)); double d_66614 = (truthy(double(i32(({ double t146454 = e_66612; (t146454 + i_66609); })) & i32(1.0))) ? 1.0 : (-1.0));
(void)({ const Value t146455 = L3_66608; ({ const Value t146456[] = {listed({listed({Value(x_66610), Value(y_66613)}), listed({Value((x_66610 + (d_66614 * 0.09))), Value((y_66613 + 0.12))}), listed({Value((x_66610 + (d_66614 * 0.19))), Value((y_66613 + 0.05))}), listed({Value((x_66610 + (d_66614 * 0.09))), Value((y_66613 + 0.07))})})}; invoke(t146455, NM(2), SITE(98942), t146456, uint32_t(1)); }); });
}
} }
(void)({ const Value t146457 = L3_66608; ({ const Value t146458[] = {listed({listed({Value((x_66610 - 0.02)), Value(t_66611)}), listed({Value((x_66610 - 0.04)), Value((t_66611 + 0.06))}), listed({Value(x_66610), Value((t_66611 + 0.1))}), listed({Value((x_66610 + 0.04)), Value((t_66611 + 0.05))})})}; invoke(t146457, NM(2), SITE(98943), t146458, uint32_t(1)); }); });
}
} }
return ({ const Value t146459[] = {({ const Value t146460[] = {L3_66608}; call(G.many2_2118, undefined, t146460, uint32_t(1)); }), listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.6)), Value(0.84)}), listed({Value((-0.3)), Value(1.0)}), listed({Value(0.0), Value(0.9)}), listed({Value(0.3), Value(1.0)}), listed({Value(0.6), Value(0.86)}), listed({Value(0.62), Value(0.0)})})}; call(G.far3_2122, undefined, t146459, uint32_t(2)); });
}
// taxirank 71448
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value K_67658 = c[0]; Value i_67659 = c[1]; Value T4_67660 = c[2]; 
if (!truthy(({ const Value t149188[] = {K_67658, i_67659, Value((-30.0)), Value(30.0)}; call(G.wide2_2182, undefined, t149188, uint32_t(4)); }))) {
return undefined;
}
Value P14_67661 = ({ const Value t149189[] = {K_67658, i_67659, T4_67660}; call(G.at5_2181, undefined, t149189, uint32_t(3)); }); Value n3_67662 = ({ const Value t149190[] = {K_67658, get(i_67659, NM(106), SITE(100705))}; call(G.lamp4_2145, undefined, t149190, uint32_t(2)); });
{ double e_67663 = 0.0;
for (; (e_67663 < 7.0); (e_67663 = (e_67663 + 1.0))) {
(void)({ const Value t149192 = K_67658; ({ const Value t149193[] = {made(SHAPE(1750), {TX(1051), Value(({ double t149195 = ({ double t149194 = (num(get(i_67659, NM(77), SITE(100706))) - 21.0); (t149194 + (e_67663 * 6.4)); }); (t149195 + double(i32(e_67663) & i32(1.0))); })), Value(((Jmod(e_67663, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t149198 = listed({TX(7746), TX(7746), TX(8004), TX(8005)}); element(t149198, double(i32((num(({ const Value t149196 = T4_67660; ({ const Value t149197[] = {Value(e_67663)}; invoke(t149196, NM(126), SITE(100707), t149197, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t149199 = T4_67660; ({ const Value t149200[] = {Value((e_67663 + 10.0))}; invoke(t149199, NM(126), SITE(100708), t149200, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7979) : null)}), ({ Value t149201 = add(get(i_67659, NM(108), SITE(100709)), Value(1.0)); add(t149201, Value((Jmod(e_67663, 2.0) * 3.0))); }), get(get(K_67658, NM(119), SITE(100710)), NM(40), SITE(100711))}; invoke(t149192, NM(1476), SITE(100712), t149193, uint32_t(3)); }); });
} }
(void)({ const Value t149202 = P14_67661; ({ const Value t149203[] = {({ const Value t149204 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t149205[] = {Value(function(w11007, "", 1, {}, 2))}; invoke(t149204, NM(16), SITE(100713), t149205, uint32_t(1)); }); }), ({ const Value t149206 = T4_67660; ({ const Value t149207[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t149206, NM(240), SITE(100714), t149207, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_67661, NM(235), SITE(100715))))))}; invoke(t149202, NM(246), SITE(100716), t149203, uint32_t(3)); }); });
(void)({ const Value t149208 = P14_67661; ({ const Value t149209[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t149210 = T4_67660; ({ const Value t149211[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t149210, NM(240), SITE(100717), t149211, uint32_t(1)); }); })}; invoke(t149208, NM(245), SITE(100718), t149209, uint32_t(2)); }); });
if (less(n3_67662, Value(0.01), 1)) {
for (Walk t149212(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t149212.next();) { Value a2_67665 = t149212.now();
(void)({ const Value t149213[] = {K_67658, ({ const Value t149214 = P14_67661; ({ const Value t149215[] = {a2_67665}; invoke(t149214, NM(83), SITE(100719), t149215, uint32_t(1)); }); }), ({ const Value t149216 = P14_67661; ({ const Value t149217[] = {Value(4.1)}; invoke(t149216, NM(241), SITE(100720), t149217, uint32_t(1)); }); }), Value((4.0 * num(get(P14_67661, NM(235), SITE(100721))))), G.WARM10_2150, Value((0.4 * num(n3_67662)))}; call(G.glow_1893, undefined, t149213, uint32_t(6)); });
}
}
(void)({ const Value t149218 = P14_67661; ({ const Value t149219[] = {TX(8006), Value(0.0), Value(4.5), Value(0.66), ({ const Value t149220 = K_67658; ({ const Value t149221[] = {G.WHITE10_2149, Value(0.9)}; invoke(t149220, NM(233), SITE(100722), t149221, uint32_t(2)); }); })}; invoke(t149218, NM(37), SITE(100723), t149219, uint32_t(5)); }); });
{ double j_67666 = 0.0;
for (; (j_67666 < 9.0); (j_67666 = (j_67666 + 1.0))) {
(void)({ const Value t149223 = K_67658; ({ const Value t149224[] = {Value(({ double t149228 = ({ double t149225 = (num(get(i_67659, NM(77), SITE(100724))) - 22.0); (t149225 + (j_67666 * 5.2)); }); (t149228 + (num(({ const Value t149226 = T4_67660; ({ const Value t149227[] = {Value((30.0 + j_67666))}; invoke(t149226, NM(126), SITE(100725), t149227, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_67659, NM(108), SITE(100726))) - 1.0)), ({ Obj* t149229 = object(4); copyInto(t149229, ({ const Value t149230 = K_67658; ({ const Value t149231[] = {Value(Jmod(num(({ Value t149232 = get(i_67659, NM(106), SITE(100727)); add(t149232, Value(j_67666)); })), 97.0))}; invoke(t149230, NM(353), SITE(100728), t149231, uint32_t(1)); }); })); t149229->put(NM(113), ({ Value t149233 = listed({TX(61), TX(959), TX(59), TX(61), TX(866)}); element(t149233, Jmod(j_67666, 5.0)); })); t149229->put(NM(57), ((Jmod(j_67666, 4.0) == 3.0) ? TX(72) : ({ 0.0; undefined; }))); t149229->put(NM(114), Value((truthy(double(i32(j_67666) & i32(1.0))) ? (-1.0) : 1.0))); Value{t149229}; })}; invoke(t149223, NM(125), SITE(100729), t149224, uint32_t(3)); }); });
} }
return undefined;
}
// up6 72136
Value f11055(Value K2_67902, Value X_67903, Value z_67904, Value go4_67905) { 
const Value t149903 = K2_67902; needObject(t149903); Value c2_67906 = get(t149903, NM(128), SITE(101161)); double d_67907 = (less(z_67904, Value(52.0), 0) ? 0.0 : Jmin(0.0, ({ Value t149912 = ({ const Value t149904 = K2_67902; ({ const Value t149905[] = {({ const Value t149906 = get(K2_67902, NM(119), SITE(101162)); ({ const Value t149907[] = {X_67903}; invoke(t149906, NM(40), SITE(101163), t149907, uint32_t(1)); }); }), z_67904}; invoke(t149904, NM(297), SITE(101164), t149905, uint32_t(2)); }); }); (num(t149912) - num(({ const Value t149908 = K2_67902; ({ const Value t149909[] = {({ const Value t149910 = get(K2_67902, NM(78), SITE(101165)); ({ const Value t149911[] = {X_67903, z_67904}; invoke(t149910, NM(53), SITE(101166), t149911, uint32_t(2)); }); }), z_67904}; invoke(t149908, NM(297), SITE(101167), t149909, uint32_t(2)); }); }))); })));
if ((d_67907 > (-1.0))) {
return call(go4_67905, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t149913 = c2_67906; invoke(t149913, NM(31), SITE(101168), nullptr, uint32_t(0)); });
(void)({ const Value t149914 = c2_67906; ({ const Value t149915[] = {Value(0.0), Value(d_67907)}; invoke(t149914, NM(180), SITE(101169), t149915, uint32_t(2)); }); });
(void)call(go4_67905, undefined, nullptr, uint32_t(0));
(void)({ const Value t149916 = c2_67906; invoke(t149916, NM(38), SITE(101170), nullptr, uint32_t(0)); });
return undefined;
}
// bikes 72641
Value w11124(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68114 = c[0]; 
const Value t150566 = S37_68114; needObject(t150566); Value P14_68115 = get(t150566, NM(633), SITE(101527)); Value mat5_68116 = get(t150566, NM(240), SITE(101528)); Value K_68117 = get(t150566, NM(988), SITE(101529));
(void)({ const Value t150567[] = {S37_68114, Value(0.0), Value(3.0), Value(2.1), listed({Value(150.0), Value(150.0), Value(146.0)})}; call(G.tarp_6263, undefined, t150567, uint32_t(5)); });
{ double e_68118 = 0.0;
for (; (e_68118 < 4.0); (e_68118 = (e_68118 + 1.0))) {
{
(void)({ const double t150569 = 1.2; set(get(K_68117, NM(128), SITE(101530)), NM(162), Value(t150569), SITE(101531)); t150569; });
(void)({ const Value t150570 = P14_68115; ({ const Value t150571[] = {Value(((-2.2) + (e_68118 * 0.1))), Value((0.36 + (e_68118 * 0.02))), Value(0.34), ({ const Value t150572 = K_68117; ({ const Value t150573[] = {({ const Value t150574 = get(K_68117, NM(171), SITE(101532)); ({ const Value t150575[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t150574, NM(267), SITE(101533), t150575, uint32_t(1)); }); }), Value((truthy(e_68118) ? 0.5 : 0.9))}; invoke(t150572, NM(233), SITE(101534), t150573, uint32_t(2)); }); }), Value(false)}; invoke(t150570, NM(231), SITE(101535), t150571, uint32_t(5)); }); });
(void)({ const Value t150576 = P14_68115; ({ const Value t150577[] = {Value(((-2.2) + (e_68118 * 0.1))), Value((0.36 + (e_68118 * 0.02))), Value(0.26), ({ const Value t150578[] = {listed({Value(170.0), Value(140.0), Value(110.0)})}; call(mat5_68116, undefined, t150578, uint32_t(1)); }), Value(false)}; invoke(t150576, NM(231), SITE(101536), t150577, uint32_t(5)); }); });
}
} }
(void)({ const Value t150579 = S37_68114; ({ const Value t150580[] = {Value(function(w11125, "", 0, {K_68117, S37_68114}, 2))}; invoke(t150579, NM(1034), SITE(101537), t150580, uint32_t(1)); }); });
(void)({ const Value t150581 = P14_68115; ({ const Value t150582[] = {Value(1.9), Value(0.0), Value(0.7), Value(0.36), ({ const Value t150583[] = {listed({Value(176.0), Value(66.0), Value(52.0)})}; call(mat5_68116, undefined, t150583, uint32_t(1)); })}; invoke(t150581, NM(82), SITE(101538), t150582, uint32_t(5)); }); });
(void)({ const Value t150584[] = {S37_68114, listed({Value(2.6)})}; call(G.buyers_2219, undefined, t150584, uint32_t(2)); });
return undefined;
}
// function 72738
Value w11132(const Call& c) { (void)c;   const Value K_68129 = c.fn->held_()[0]; const Value i_68130 = c.fn->held_()[1]; const Value z_68133 = c.fn->held_()[2]; const Value P14_68135 = c.fn->held_()[3]; const Value mat5_68134 = c.fn->held_()[4];   
{ Box* e_68141 = box(Value(0.0));
for (bool t150637 = false;; t150637 = true) { if (t150637) { e_68141 = box(e_68141->v); (e_68141->v = Value((num(e_68141->v) + 1.0)));
 } if (!less(e_68141->v, Value(4.0), 0)) break;
(void)({ const Value t150638 = K_68129; ({ const Value t150639[] = {made(SHAPE(1584), {Value(({ double t150640 = (num(get(i_68130, NM(77), SITE(101578))) - 17.0); (t150640 + (num(e_68141->v) * 11.0)); })), Value(({ double t150641 = (num(z_68133) - 1.2); (t150641 - (0.5 * double(i32(num(e_68141->v)) & i32(1.0)))); })), Value(double(i32(num(({ Value t150642 = get(i_68130, NM(106), SITE(101579)); add(t150642, Value((num(e_68141->v) * 13.0))); }))) & i32(4095.0))), Value(function(w11133, "r", 1, {i_68130, Value(reinterpret_cast<uint64_t>(e_68141), 0)}, 2))}), (equal(e_68141->v, Value(2.0)) ? TX(1235) : TX(696)), made(SHAPE(1253), {Value(5.0), Value(9.0)})}; invoke(t150638, NM(1447), SITE(101580), t150639, uint32_t(3)); }); });
} }
{ double e_68143 = 0.0;
for (; (e_68143 < 13.0); (e_68143 = (e_68143 + 1.0))) {
{
bool w_68144 = (Jmod(e_68143, 4.0) == 0.0); double u_68145 = ({ double t150644 = (num(get(K_68129, NM(123), SITE(101581))) * 0.12); (t150644 + (e_68143 * 1.7)); });
(void)({ const Value t150645 = K_68129; ({ const Value t150646[] = {Value((({ double t150647 = (num(get(i_68130, NM(77), SITE(101582))) - 22.0); (t150647 + (e_68143 * 3.6)); }) + (w_68144 ? (1.5 * std::sin(u_68145)) : 0.0))), Value(({ double t150648 = (num(z_68133) - 2.4); (t150648 - (0.4 * Jmod(e_68143, 3.0))); })), ({ Obj* t150649 = object(7); copyInto(t150649, ({ const Value t150650 = K_68129; ({ const Value t150651[] = {Value(double(i32(num(({ Value t150652 = get(i_68130, NM(106), SITE(101583)); add(t150652, Value(e_68143)); }))) & i32(1023.0)))}; invoke(t150650, NM(353), SITE(101584), t150651, uint32_t(1)); }); })); t150649->put(NM(114), Value(((std::cos(u_68145) > 0.0) ? 1.0 : (-1.0)))); t150649->put(NM(111), (w_68144 ? Value(((1.5 * std::sin(u_68145)) / 0.23)) : ({ 0.0; undefined; }))); t150649->put(NM(57), ((Jmod(e_68143, 3.0) == 1.0) ? TX(934) : ({ 0.0; undefined; }))); t150649->put(NM(143), Value((truthy(Jmod(e_68143, 3.0)) ? 2.0 : 0.0))); t150649->put(NM(144), ({ Value t150653 = listed({TX(1977), TX(415), TX(8034)}); element(t150653, Jmod(e_68143, 3.0)); })); t150649->put(NM(113), ((Jmod(e_68143, 5.0) == 2.0) ? TX(59) : TX(61))); Value{t150649}; })}; invoke(t150645, NM(125), SITE(101585), t150646, uint32_t(3)); }); });
}
} }
(void)({ const Value t150654 = P14_68135; ({ const Value t150655[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.2)), Value(0.4)}), listed({Value((-2.4)), Value(0.4)}), listed({Value((-2.6)), Value(0.0)})}), ({ const Value t150656[] = {listed({Value(128.0), Value(138.0), Value(142.0)})}; call(mat5_68134, undefined, t150656, uint32_t(1)); })}; invoke(t150654, NM(245), SITE(101586), t150655, uint32_t(2)); }); });
(void)({ const Value t150657 = P14_68135; ({ const Value t150658[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.4), Value(0.8)}), listed({Value(11.0), Value(0.9)}), listed({Value(11.6), Value(0.0)})}), ({ const Value t150659[] = {listed({Value(126.0), Value(145.0), Value(92.0)})}; call(mat5_68134, undefined, t150659, uint32_t(1)); })}; invoke(t150657, NM(245), SITE(101587), t150658, uint32_t(2)); }); });
return undefined;
}
// area 72809
Value w11146(const Call& c) { (void)c;   const Value c2_68174 = c.fn->held_()[0]; const Value X_68175 = c.fn->held_()[1]; const Value Y_68176 = c.fn->held_()[2]; const Value ink_68172 = c.fn->held_()[3]; const Value x_68169 = c.fn->held_()[4]; const Value m3_68171 = c.fn->held_()[5]; const Value dir_68173 = c.fn->held_()[6]; const Value y_68170 = c.fn->held_()[7];  Value l_68179 = c[0]; Value f3_68180 = c[1]; Value t150738 = c[2]; if (t150738.undef()) t150738 = Value(true); Value s2_68181 = t150738; 
(void)({ const Value t150739 = c2_68174; invoke(t150739, NM(159), SITE(101648), nullptr, uint32_t(0)); });
{ double i_68182 = 0.0;
for (; ({ double t150741 = i_68182; less(Value(t150741), lengthOf(l_68179, SITE(101649)), 0); }); (i_68182 = (i_68182 + 1.0))) {
(void)({ const Value t150742 = c2_68174; const Value t150743 = element(t150742, (truthy(i_68182) ? TX(102) : TX(103))); ({ const Value t150744[] = {f11144(element(element(l_68179, i_68182), 0.0), x_68169, m3_68171, dir_68173), Value(f11145(element(element(l_68179, i_68182), 1.0), y_68170, m3_68171))}; call(t150743, t150742, t150744, uint32_t(2)); }); });
} }
(void)({ const Value t150745 = c2_68174; invoke(t150745, NM(164), SITE(101650), nullptr, uint32_t(0)); });
if (truthy(f3_68180)) {
{
(void)({ const Value t150746 = f3_68180; set(c2_68174, NM(25), t150746, SITE(101651)); t150746; });
(void)({ const Value t150747 = c2_68174; invoke(t150747, NM(161), SITE(101652), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_68181)) {
{
(void)({ const Value t150748 = ink_68172; set(c2_68174, NM(158), t150748, SITE(101653)); t150748; });
(void)({ const Value t150749 = c2_68174; invoke(t150749, NM(163), SITE(101654), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// box 72849
Value w11149(const Call& c) { (void)c; Value self = c.self;    Value a2_68194 = c[0]; Value b_68195 = c[1]; Value w_68196 = c[2]; Value h4_68197 = c[3]; Value f3_68198 = c[4]; Value s2_68199 = c[5]; 
(void)({ const Value t150778 = self; ({ const Value t150779[] = {listed({listed({a2_68194, b_68195}), listed({add(a2_68194, w_68196), b_68195}), listed({add(a2_68194, w_68196), add(b_68195, h4_68197)}), listed({a2_68194, add(b_68195, h4_68197)})}), f3_68198, s2_68199}; invoke(t150778, NM(245), SITE(101673), t150779, uint32_t(3)); }); });
return undefined;
}
// frond 72951
Value w11166(const Call& c) { Globals& G = *now_; (void)c;     Value x_68292 = c[0]; Value y_68293 = c[1]; Value a2_68294 = c[2]; Value len2_68295 = c[3]; Value drop3_68296 = c[4]; Value w_68297 = c[5]; Value t150925 = c[6]; if (t150925.undef()) t150925 = Value(4.0); Value cut3_68298 = t150925; 
Value up6_68299 = Value(array()); Value lo_68300 = Value(array()); double n3_68301 = (truthy(G.FINE2_2253) ? 7.0 : 3.0);
{ double i_68302 = 0.0;
for (; (i_68302 <= n3_68301); (i_68302 = (i_68302 + 1.0))) {
{
double u_68303 = (i_68302 / n3_68301); Value px3_68304 = add(x_68292, Value(((std::cos(num(a2_68294)) * num(len2_68295)) * u_68303))); double py2_68305 = ({ Value t150927 = add(y_68293, Value(((std::sin(num(a2_68294)) * num(len2_68295)) * u_68303))); (num(t150927) - ((num(drop3_68296) * u_68303) * u_68303)); }); double k_68306 = (num(w_68297) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_68303 * 0.95))))));
(void)({ const Value t150928 = up6_68299; ({ const Value t150929[] = {listed({px3_68304, Value((py2_68305 + (k_68306 * 0.35)))})}; invoke(t150928, NM(2), SITE(101756), t150929, uint32_t(1)); }); });
(void)({ const Value t150930 = lo_68300; ({ const Value t150931[] = {listed({px3_68304, Value((py2_68305 - (k_68306 * (truthy(({ const Value t150932 = cut3_68298; !truthy(t150932) ? t150932 : Value(Jmod(i_68302, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t150930, NM(2), SITE(101757), t150931, uint32_t(1)); }); });
}
} }
return ({ Arr* t150933 = array(2); spread(t150933, up6_68299); spread(t150933, ({ const Value t150934 = lo_68300; invoke(t150934, NM(201), SITE(101758), nullptr, uint32_t(0)); })); Value{t150933}; });
}
// win3 76309
Value f11350(double a2_69738, double b_69739, double w_69740, double h5_69741, Value k_69742, Value P14_69730, Value K_69727, Value sh3_69735, Value pale2_69733) { Globals& G = *now_; 
(void)({ const Value t155074 = P14_69730; ({ const Value t155075[] = {listed({listed({Value((a2_69738 - w_69740)), Value(b_69739)}), listed({Value((a2_69738 - w_69740)), Value(((b_69739 + h5_69741) - w_69740))}), listed({Value((a2_69738 - w_69740)), Value((b_69739 + h5_69741)), Value(a2_69738), Value((b_69739 + h5_69741))}), listed({Value((a2_69738 + w_69740)), Value((b_69739 + h5_69741)), Value((a2_69738 + w_69740)), Value(((b_69739 + h5_69741) - w_69740))}), listed({Value((a2_69738 + w_69740)), Value(b_69739)})}), (less(k_69742, Value(0.7), 0) ? ({ const Value t155076[] = {K_69727, k_69742}; call(G.pane3_2240, undefined, t155076, uint32_t(2)); }) : sh3_69735)}; invoke(t155074, NM(481), SITE(104417), t155075, uint32_t(2)); }); });
(void)({ const Value t155077 = P14_69730; ({ const Value t155078[] = {listed({listed({listed({Value(a2_69738), Value(b_69739)}), listed({Value(a2_69738), Value((b_69739 + h5_69741))})}), listed({listed({Value((a2_69738 - w_69740)), Value((b_69739 + (h5_69741 * 0.5)))}), listed({Value((a2_69738 + w_69740)), Value((b_69739 + (h5_69741 * 0.5)))})})}), pale2_69733, Value(0.8)}; invoke(t155077, NM(246), SITE(104418), t155078, uint32_t(3)); }); });
return undefined;
}
// horsemen 76831
Value w11399(const Call& c) { Globals& G = *now_; (void)c;     Value K_70133 = c[0]; Value q2_70134 = c[1]; Value T4_70135 = c[2]; 
double n3_70136 = (1.0 + double(i32((num(({ const Value t156241 = T4_70135; ({ const Value t156242[] = {Value(1.0)}; invoke(t156241, NM(126), SITE(105099), t156242, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_70137 = (less(({ const Value t156243 = T4_70135; ({ const Value t156244[] = {Value(2.0)}; invoke(t156243, NM(126), SITE(105100), t156244, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); bool run9_70138 = less(({ const Value t156245 = T4_70135; ({ const Value t156246[] = {Value(3.0)}; invoke(t156245, NM(126), SITE(105101), t156246, uint32_t(1)); }); }), Value(0.45), 0); double u_70139 = (run9_70138 ? (Jmod((Jmod(({ double t156249 = (num(get(K_70133, NM(123), SITE(105102))) * 2.0); (t156249 + (num(({ const Value t156247 = T4_70135; ({ const Value t156248[] = {Value(4.0)}; invoke(t156247, NM(126), SITE(105103), t156248, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0) : 0.0);
{ double j_70140 = 0.0;
for (; (j_70140 < n3_70136); (j_70140 = (j_70140 + 1.0))) {
{
Value X_70141 = ({ Value t156251 = get(q2_70134, NM(77), SITE(105104)); add(t156251, Value((dir_70137 * (u_70139 - (j_70140 * 3.4))))); }); const Value t156253 = listOf(({ const Value t156252[] = {K_70133, X_70141, get(q2_70134, NM(108), SITE(105105))}; call(G.foot4_2283, undefined, t156252, uint32_t(3)); })); Value x_70142 = element(t156253, 0.0); Value y_70143 = element(t156253, 1.0); Value m3_70144 = element(t156253, 2.0); Value P14_70145 = ({ const Value t156254[] = {K_70133, x_70142, y_70143, m3_70144, get(T4_70135, NM(239), SITE(105106)), Value(dir_70137)}; call(G.pen5_2241, undefined, t156254, uint32_t(6)); }); Value f3_70146 = get(T4_70135, NM(161), SITE(105107)); Value a2_70147 = get(get(K_70133, NM(128), SITE(105108)), NM(45), SITE(105109));
if (run9_70138) {
(void)({ Value t156257 = get(K_70133, NM(128), SITE(105110)); ({ const double t156256 = (num(a2_70147) * num(({ const Value t156255[] = {Value(std::fabs(u_70139)), Value(36.0), Value(31.0)}; call(G.ease_225, undefined, t156255, uint32_t(3)); }))); set(t156257, NM(45), Value(t156256), SITE(105111)); t156256; }); });
}
(void)({ const Value t156258 = K_70133; ({ const Value t156259[] = {TX(977), X_70141, get(q2_70134, NM(108), SITE(105112)), made(SHAPE(1788), {Value(dir_70137), (run9_70138 ? Value(((u_70139 * 1.5) + j_70140)) : ({ 0.0; undefined; })), Value((run9_70138 ? 0.0 : (truthy(j_70140) ? 0.8 : 0.1))), ({ Value t156261 = listed({TX(8093), TX(6621), TX(8094), TX(8095)}); element(t156261, Jmod(double(i32(num(({ Value t156260 = get(q2_70134, NM(110), SITE(105113)); add(t156260, Value(j_70140)); }))) & i32(255.0)), 4.0)); }), ({ Value t156262 = get(K_70133, NM(123), SITE(105114)); add(t156262, Value(j_70140)); }), Value(0.84)})}; invoke(t156258, NM(946), SITE(105115), t156259, uint32_t(4)); }); });
double b_70148 = (run9_70138 ? (0.03 * std::sin((u_70139 * 3.0))) : 0.0);
(void)({ const Value t156263 = P14_70145; ({ const Value t156264[] = {listed({listed({Value((-0.34)), Value((1.3 + b_70148))}), listed({Value(0.0), Value((1.18 + b_70148)), Value(0.34), Value((1.3 + b_70148))}), listed({Value(0.3), Value((0.82 + b_70148))}), listed({Value((-0.3)), Value((0.82 + b_70148))})}), ({ const Value t156265[] = {({ Value t156266 = listed({listed({Value(196.0), Value(66.0), Value(58.0)}), listed({Value(72.0), Value(118.0), Value(160.0)}), listed({Value(214.0), Value(168.0), Value(70.0)})}); element(t156266, Jmod(j_70140, 3.0)); })}; call(f3_70146, undefined, t156265, uint32_t(1)); })}; invoke(t156263, NM(481), SITE(105116), t156264, uint32_t(2)); }); });
if ((run9_70138 || !truthy(j_70140))) {
{
(void)({ const Value t156267 = P14_70145; ({ const Value t156268[] = {listed({listed({listed({Value(0.0), Value((1.4 + b_70148))}), listed({Value(0.26), Value((1.08 + b_70148))}), listed({Value(0.16), Value((0.7 + b_70148))})})}), ({ const Value t156269[] = {listed({Value(48.0), Value(52.0), Value(62.0)})}; call(f3_70146, undefined, t156269, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_70144))))}; invoke(t156267, NM(246), SITE(105117), t156268, uint32_t(3)); }); });
(void)({ const Value t156270 = P14_70145; ({ const Value t156271[] = {listed({listed({Value((-0.2)), Value((1.3 + b_70148))}), listed({Value((-0.2)), Value((1.92 + b_70148))}), listed({Value(0.12), Value((1.94 + b_70148))}), listed({Value(0.18), Value((1.3 + b_70148))})}), ({ const Value t156272[] = {({ Value t156274 = listed({listed({Value(110.0), Value(74.0), Value(60.0)}), listed({Value(70.0), Value(92.0), Value(84.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}); element(t156274, Jmod(double(i32(num(({ Value t156273 = get(q2_70134, NM(110), SITE(105118)); add(t156273, Value(j_70140)); }))) & i32(255.0)), 3.0)); })}; call(f3_70146, undefined, t156272, uint32_t(1)); })}; invoke(t156270, NM(245), SITE(105119), t156271, uint32_t(2)); }); });
(void)({ const Value t156275 = P14_70145; ({ const Value t156276[] = {Value(0.0), Value((2.1 + b_70148)), Value(0.13), ({ const Value t156277[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70146, undefined, t156277, uint32_t(1)); })}; invoke(t156275, NM(231), SITE(105120), t156276, uint32_t(4)); }); });
(void)({ const Value t156278 = P14_70145; ({ const Value t156279[] = {listed({listed({Value((-0.15)), Value((2.08 + b_70148))}), listed({Value((-0.13)), Value((2.28 + b_70148))}), listed({Value(0.13), Value((2.28 + b_70148))}), listed({Value(0.15), Value((2.1 + b_70148))})}), ({ const Value t156280[] = {listed({Value(58.0), Value(54.0), Value(62.0)})}; call(f3_70146, undefined, t156280, uint32_t(1)); })}; invoke(t156278, NM(245), SITE(105121), t156279, uint32_t(2)); }); });
(void)({ const Value t156281 = P14_70145; ({ const Value t156282[] = {listed({listed({listed({Value(0.1), Value((1.74 + b_70148))}), listed({Value(0.5), Value((1.5 + b_70148))})})}), ({ const Value t156283[] = {listed({Value(110.0), Value(74.0), Value(60.0)})}; call(f3_70146, undefined, t156283, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(m3_70144))))}; invoke(t156281, NM(246), SITE(105122), t156282, uint32_t(3)); }); });
}
}
(void)({ const Value t156284 = a2_70147; set(get(K_70133, NM(128), SITE(105123)), NM(45), t156284, SITE(105124)); t156284; });
}
} }
return undefined;
}
// capefarm 77685
Value w11447(const Call& c) { Globals& G = *now_; (void)c;     Value K_70486 = c[0]; Value i_70487 = c[1]; Value T4_70488 = c[2]; 
const Value t157048 = T4_70488; needObject(t157048); Value r_70489 = get(t157048, NM(126), SITE(105584)); Value d_70490 = ({ const Value t157049[] = {T4_70488}; call(G.flip_2353, undefined, t157049, uint32_t(1)); }); double k_70491 = double(i32((num(({ const Value t157050[] = {Value(2.0)}; call(r_70489, undefined, t157050, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_70493 = ({ const Value t157051[] = {K_70486, T4_70488, d_70490}; call(G.P02_2350, undefined, t157051, uint32_t(3)); });
for (Walk t157052(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t157052.next();) { Value a2_70497 = t157052.now();
(void)({ Value t157055 = ({ Value t157053 = get(i_70487, NM(77), SITE(105585)); add(t157053, Value((num(d_70490) * num(a2_70497)))); }); Value t157056 = add(get(i_70487, NM(108), SITE(105586)), Value(2.0)); double t157057 = (11.0 + (3.0 * num(({ const Value t157054[] = {add(a2_70497, Value(60.0))}; call(r_70489, undefined, t157054, uint32_t(1)); })))); double t157058 = double(i32(num(add(get(i_70487, NM(106), SITE(105587)), a2_70497))) & i32(63.0)); f2608(K_70486, TX(7987), t157055, t157056, Value(t157057), Value(t157058), get(T4_70488, NM(240), SITE(105588)), undefined, undefined); });
}
(void)({ Value t157060 = get(T4_70488, NM(240), SITE(105589)); f2854(K_70486, P14_70493, t157060, r_70489, (19.0 + (4.0 * num(({ const Value t157059[] = {Value(3.0)}; call(r_70489, undefined, t157059, uint32_t(1)); })))), k_70491); });
Value Q2_70494 = ({ const Value t157061[] = {K_70486, f11448(24.0, K_70486, i_70487, d_70490), add(get(T4_70488, NM(8), SITE(105590)), Value(1.0)), get(T4_70488, NM(235), SITE(105591)), get(T4_70488, NM(48), SITE(105592)), d_70490}; call(G.pen5_2241, undefined, t157061, uint32_t(6)); });
(void)({ Value t157062 = get(T4_70488, NM(240), SITE(105593)); f2854(K_70486, Q2_70494, t157062, Value(function(w11449, "", 1, {r_70489}, 2)), 11.0, Jmod((k_70491 + 1.0), 3.0)); });
Value w_70495 = ({ const Value t157063 = T4_70488; ({ const Value t157064[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t157063, NM(240), SITE(105594), t157064, uint32_t(1)); }); });
(void)({ const Value t157065 = P14_70493; ({ const Value t157066[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_70495}; invoke(t157065, NM(82), SITE(105595), t157066, uint32_t(5)); }); });
(void)({ const Value t157067 = P14_70493; ({ const Value t157068[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_70495}; invoke(t157067, NM(82), SITE(105596), t157068, uint32_t(5)); }); });
(void)({ const Value t157069 = P14_70493; ({ const Value t157070[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_70495}; invoke(t157069, NM(481), SITE(105597), t157070, uint32_t(2)); }); });
(void)({ const Value t157071 = P14_70493; ({ const Value t157072[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t157073 = T4_70488; ({ const Value t157074[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t157073, NM(240), SITE(105598), t157074, uint32_t(1)); }); })}; invoke(t157071, NM(245), SITE(105599), t157072, uint32_t(2)); }); });
(void)({ const Value t157075 = P14_70493; ({ const Value t157076[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_70495, Value(Jmax(1.0, (0.3 * num(get(T4_70488, NM(235), SITE(105600))))))}; invoke(t157075, NM(246), SITE(105601), t157076, uint32_t(3)); }); });
if (less(get(get(K_70486, NM(171), SITE(105602)), NM(203), SITE(105603)), Value(0.01), 1)) {
(void)({ const Value t157077[] = {K_70486, P14_70493, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM14_2346, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t157077, uint32_t(6)); });
}
return undefined;
}
// surfers 77801
Value w11456(const Call& c) { Globals& G = *now_; (void)c;     Value K_70563 = c[0]; Value i_70564 = c[1]; Value T4_70565 = c[2]; 
Value m3_70566 = get(T4_70565, NM(235), SITE(105741)); Value y_70567 = ({ const Value t157302 = K_70563; ({ const Value t157303[] = {Value(0.0), get(i_70564, NM(108), SITE(105742))}; invoke(t157302, NM(297), SITE(105743), t157303, uint32_t(2)); }); });
{ double j_70568 = 0.0;
for (; (j_70568 < 5.0); (j_70568 = (j_70568 + 1.0))) {
{
double u_70569 = Jmod(({ double t157305 = (num(get(K_70563, NM(123), SITE(105744))) / 14.0); (t157305 + (j_70568 * 0.31)); }), 1.0); bool ride5_70570 = ((j_70568 < 2.0) && (u_70569 < 0.5)); Value X_70571 = ({ Value t157307 = ({ Value t157306 = get(i_70564, NM(77), SITE(105745)); add(t157306, Value(((j_70568 - 2.0) * 16.0))); }); add(t157307, Value((ride5_70570 ? ((((u_70569 * 2.0) - 0.5) * 34.0) * (truthy(j_70568) ? 1.0 : (-1.0))) : 0.0))); }); Value P14_70572 = ({ const Value t157308[] = {K_70563, ({ const Value t157309 = K_70563; ({ const Value t157310[] = {X_70571, get(i_70564, NM(108), SITE(105746))}; invoke(t157309, NM(296), SITE(105747), t157310, uint32_t(2)); }); }), add(y_70567, Value((ride5_70570 ? 0.0 : (0.6 * std::sin(num(({ Value t157311 = get(K_70563, NM(123), SITE(105748)); add(t157311, Value(j_70568)); }))))))), m3_70566, get(T4_70565, NM(48), SITE(105749)), Value((truthy(j_70568) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t157308, uint32_t(6)); }); Value a2_70573 = get(get(K_70563, NM(128), SITE(105750)), NM(45), SITE(105751));
if (ride5_70570) {
(void)({ Value t157316 = get(K_70563, NM(128), SITE(105752)); ({ const double t157315 = ({ double t157314 = (num(a2_70573) * num(({ const Value t157312[] = {Value(u_70569), Value(0.0), Value(0.05)}; call(G.ease_225, undefined, t157312, uint32_t(3)); }))); (t157314 * num(({ const Value t157313[] = {Value(u_70569), Value(0.5), Value(0.45)}; call(G.ease_225, undefined, t157313, uint32_t(3)); }))); }); set(t157316, NM(45), Value(t157315), SITE(105753)); t157315; }); });
}
(void)({ const Value t157317 = P14_70572; ({ const Value t157318[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t157319 = T4_70565; ({ const Value t157320[] = {({ Value t157321 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t157321, Jmod(j_70568, 3.0)); })}; invoke(t157319, NM(240), SITE(105754), t157320, uint32_t(1)); }); })}; invoke(t157317, NM(481), SITE(105755), t157318, uint32_t(2)); }); });
Value q2_70574 = ({ const Value t157322 = T4_70565; ({ const Value t157323[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t157322, NM(240), SITE(105756), t157323, uint32_t(1)); }); });
if (ride5_70570) {
{
(void)({ const Value t157324 = P14_70572; ({ const Value t157325[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_70574, Value(Jmax(1.2, (0.2 * num(m3_70566))))}; invoke(t157324, NM(246), SITE(105757), t157325, uint32_t(3)); }); });
(void)({ const Value t157326 = P14_70572; ({ const Value t157327[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t157328 = T4_70565; ({ const Value t157329[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t157328, NM(240), SITE(105758), t157329, uint32_t(1)); }); }), Value(false)}; invoke(t157326, NM(231), SITE(105759), t157327, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t157330 = P14_70572; ({ const Value t157331[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_70574, Value(Jmax(1.4, (0.3 * num(m3_70566))))}; invoke(t157330, NM(246), SITE(105760), t157331, uint32_t(3)); }); });
(void)({ const Value t157332 = P14_70572; ({ const Value t157333[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t157334 = T4_70565; ({ const Value t157335[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t157334, NM(240), SITE(105761), t157335, uint32_t(1)); }); }), Value(false)}; invoke(t157332, NM(231), SITE(105762), t157333, uint32_t(5)); }); });
}
}
(void)({ const Value t157336 = a2_70573; set(get(K_70563, NM(128), SITE(105763)), NM(45), t157336, SITE(105764)); t157336; });
}
} }
return undefined;
}
// function 78083
Value w11486(const Call& c) { (void)c;     Value __70788 = c[0]; Value e_70789 = c[1]; 
return listed({Value(((-20.5) + (num(e_70789) * 6.6))), Value(2.2)});
}
// cloth 78362
Value w11514(const Call& c) { Globals& G = *now_; (void)c;     Value K_70973 = c[0]; Value X_70974 = c[1]; Value z_70975 = c[2]; Value dir_70976 = c[3]; Value l_70977 = c[4]; Value col_70978 = c[5]; Value ink_70979 = c[6]; 
const Value t158717 = listOf(({ const Value t158716[] = {K_70973, X_70974, z_70975}; call(G.foot4_2283, undefined, t158716, uint32_t(3)); })); Value x_70980 = element(t158717, 0.0); Value y_70981 = element(t158717, 1.0); Value m3_70982 = element(t158717, 2.0); Value P14_70983 = ({ const Value t158718[] = {K_70973, x_70980, y_70981, m3_70982, ({ const Value t158719 = ink_70979; truthy(t158719) ? t158719 : get(K_70973, NM(239), SITE(106552)); }), dir_70976}; call(G.pen5_2241, undefined, t158718, uint32_t(6)); });
(void)({ const double t158720 = 0.8; set(get(K_70973, NM(128), SITE(106553)), NM(162), Value(t158720), SITE(106554)); t158720; });
(void)({ const Value t158721 = P14_70983; ({ const Value t158722[] = {l_70977, ({ const Value t158723 = K_70973; ({ const Value t158724[] = {({ const Value t158725 = K_70973; ({ const Value t158726[] = {({ const Value t158727 = K_70973; ({ const Value t158728[] = {z_70975, ({ const Value t158729 = get(K_70973, NM(171), SITE(106555)); ({ const Value t158730[] = {col_70978}; invoke(t158729, NM(267), SITE(106556), t158730, uint32_t(1)); }); })}; invoke(t158727, NM(284), SITE(106557), t158728, uint32_t(2)); }); }), get(get(K_70973, NM(171), SITE(106558)), NM(78), SITE(106559)), Value((0.3 * num(get(get(K_70973, NM(171), SITE(106560)), NM(203), SITE(106561)))))}; invoke(t158725, NM(234), SITE(106562), t158726, uint32_t(3)); }); })}; invoke(t158723, NM(233), SITE(106563), t158724, uint32_t(1)); }); })}; invoke(t158721, NM(245), SITE(106564), t158722, uint32_t(2)); }); });
return P14_70983;
}
// carpets 78495
Value w11532(const Call& c) { Globals& G = *now_; (void)c;     Value K_71081 = c[0]; Value q2_71082 = c[1]; Value T4_71083 = c[2]; 
Value P14_71084 = ({ const Value t158937[] = {K_71081, get(T4_71083, NM(7), SITE(106710)), get(T4_71083, NM(8), SITE(106711)), get(T4_71083, NM(235), SITE(106712)), get(T4_71083, NM(239), SITE(106713))}; call(G.pen5_2241, undefined, t158937, uint32_t(5)); }); Value f3_71085 = get(T4_71083, NM(161), SITE(106714));
(void)({ const Value t158938 = P14_71084; ({ const Value t158939[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t158940[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_71085, undefined, t158940, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T4_71083, NM(235), SITE(106715))))))}; invoke(t158938, NM(246), SITE(106716), t158939, uint32_t(3)); }); });
{ double e_71086 = 0.0;
for (; (e_71086 < 6.0); (e_71086 = (e_71086 + 1.0))) {
{
double a2_71087 = ((-4.0) + (e_71086 * 1.36)); Value q0_71088 = ({ Value t158943 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t158943, Jmod(double(i32(num(({ double t158942 = e_71086; add(Value(t158942), get(q2_71082, NM(110), SITE(106717))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t158944 = P14_71084; ({ const Value t158945[] = {Value(a2_71087), Value(0.34), Value(1.24), Value(1.86), ({ const Value t158946[] = {q0_71088}; call(f3_71085, undefined, t158946, uint32_t(1)); })}; invoke(t158944, NM(82), SITE(106718), t158945, uint32_t(5)); }); });
if (less(get(T4_71083, NM(235), SITE(106719)), Value(5.0), 1)) {
{
(void)({ const Value t158947 = P14_71084; ({ const Value t158948[] = {Value((a2_71087 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t158949[] = {({ const Value t158950 = K_71081; ({ const Value t158951[] = {q0_71088, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t158950, NM(234), SITE(106720), t158951, uint32_t(3)); }); })}; call(f3_71085, undefined, t158949, uint32_t(1)); }), Value(false)}; invoke(t158947, NM(82), SITE(106721), t158948, uint32_t(6)); }); });
(void)({ const Value t158952 = P14_71084; ({ const Value t158953[] = {listed({listed({Value((a2_71087 + 0.62)), Value(0.74)}), listed({Value((a2_71087 + 0.3)), Value(1.26)}), listed({Value((a2_71087 + 0.62)), Value(1.8)}), listed({Value((a2_71087 + 0.94)), Value(1.26)})}), ({ const Value t158954[] = {q0_71088}; call(f3_71085, undefined, t158954, uint32_t(1)); }), Value(false)}; invoke(t158952, NM(245), SITE(106722), t158953, uint32_t(3)); }); });
(void)({ const Value t158955 = P14_71084; ({ const Value t158956[] = {listed({listed({listed({Value((a2_71087 + 0.08)), Value(0.34)}), listed({Value((a2_71087 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_71087 + 0.6)), Value(0.34)}), listed({Value((a2_71087 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_71087 + 1.14)), Value(0.34)}), listed({Value((a2_71087 + 1.14)), Value(0.22)})})}), get(T4_71083, NM(239), SITE(106723)), Value(0.7)}; invoke(t158955, NM(246), SITE(106724), t158956, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t158957 = add(get(q2_71082, NM(77), SITE(106725)), Value(5.2)); Value t158958 = get(q2_71082, NM(108), SITE(106726)); f2883(K_71081, t158957, t158958, get(q2_71082, NM(110), SITE(106727)), Value((-1.0)), undefined); });
return undefined;
}
// species 80565
Value w11707(const Call& c) { (void)c;     Value r_71704 = c[0]; 
return (less(r_71704, Value(0.34), 0) ? listed({TX(7517), Value(7.0), Value(13.0)}) : (less(r_71704, Value(0.5), 0) ? listed({TX(8152), Value(7.0), Value(12.0)}) : (less(r_71704, Value(0.72), 0) ? listed({TX(1036), Value(2.6), Value(4.6)}) : (less(r_71704, Value(0.84), 0) ? listed({TX(8153), Value(6.0), Value(11.0)}) : listed({TX(8154), Value(8.0), Value(14.0)})))));
}
// species 80611
Value w11709(const Call& c) { (void)c;     Value r_71707 = c[0]; 
return (less(r_71707, Value(0.44), 0) ? listed({TX(7517), Value(8.0), Value(15.0)}) : (less(r_71707, Value(0.56), 0) ? listed({TX(8152), Value(7.0), Value(12.0)}) : (less(r_71707, Value(0.8), 0) ? listed({TX(1036), Value(2.6), Value(4.8)}) : listed({TX(8154), Value(7.0), Value(13.0)}))));
}
// species 80850
Value w11716(const Call& c) { (void)c;     Value r_71714 = c[0]; 
return (less(r_71714, Value(0.5), 0) ? listed({TX(7517), Value(7.0), Value(12.0)}) : (less(r_71714, Value(0.7), 0) ? listed({TX(1036), Value(2.4), Value(4.0)}) : listed({TX(8154), Value(7.0), Value(12.0)})));
}
// species 81034
Value w11721(const Call& c) { (void)c;     Value r_71719 = c[0]; 
return (less(r_71719, Value(0.4), 0) ? listed({TX(106), Value(8.0), Value(15.0)}) : (less(r_71719, Value(0.6), 0) ? listed({TX(8157), Value(2.4), Value(4.6)}) : (less(r_71719, Value(0.8), 0) ? listed({TX(8154), Value(6.0), Value(11.0)}) : listed({TX(1036), Value(2.4), Value(4.0)}))));
}
// function 81279
Value w11727(const Call& c) { Globals& G = *now_; (void)c;     Value K_71725 = c[0]; Value n3_71726 = c[1]; Value z_71727 = c[2]; Value l_71728 = restArgs(c, 3); 
(void)({ const Value t160282 = G.more4_2340; ({ Arr* t160283 = array(4); t160283->push(K_71725); t160283->push(n3_71726); t160283->push(z_71727); spread(t160283, l_71728); const Value t160283r = invoke(t160282, NM(479), SITE(107428), t160283->a, uint32_t(t160283->n)); keep(t160283); t160283r; }); });
if ((equal(get(({ Value t160284 = get(K_71725, NM(372), SITE(107429)); element(t160284, get(K_71725, NM(373), SITE(107430))); }), NM(91), SITE(107431)), TX(1981)) || equal(get(({ Value t160285 = get(K_71725, NM(372), SITE(107432)); element(t160285, get(K_71725, NM(375), SITE(107433))); }), NM(91), SITE(107434)), TX(1981)))) {
(void)({ const Value t160286[] = {K_71725, z_71727}; call(G.back_2430, undefined, t160286, uint32_t(2)); });
}
return undefined;
}
// gatorpark 82363
Value w11817(const Call& c) { Globals& G = *now_; (void)c;     Value K_72285 = c[0]; Value i_72286 = c[1]; Value T4_72287 = c[2]; 
Value P14_72288 = ({ const Value t161800[] = {K_72285, i_72286, T4_72287}; call(G.begin_2479, undefined, t161800, uint32_t(3)); }); Value mat5_72289 = ({ const Value t161801[] = {K_72285}; call(G.near6_2238, undefined, t161801, uint32_t(1)); }); Value g_72290 = ({ const Value t161802[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_72289, undefined, t161802, uint32_t(1)); }); Value dk_72291 = ({ const Value t161803[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_72289, undefined, t161803, uint32_t(1)); }); const Value t161804 = K_72285; needObject(t161804); Value L3_72292 = get(t161804, NM(171), SITE(108316));
(void)({ const Value t161805 = P14_72288; ({ const Value t161806[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t161807[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_72289, undefined, t161807, uint32_t(1)); })}; invoke(t161805, NM(82), SITE(108317), t161806, uint32_t(5)); }); });
(void)({ const Value t161808 = P14_72288; ({ const Value t161809[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t161810[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_72289, undefined, t161810, uint32_t(1)); })}; invoke(t161808, NM(245), SITE(108318), t161809, uint32_t(2)); }); });
(void)({ const Value t161811 = P14_72288; ({ const Value t161812[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t161813[] = {K_72285, Value(0.3)}; call(G.pane3_2240, undefined, t161813, uint32_t(2)); })}; invoke(t161811, NM(82), SITE(108319), t161812, uint32_t(5)); }); });
(void)({ const Value t161814 = P14_72288; ({ const Value t161815[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t161816[] = {K_72285, Value(0.5)}; call(G.pane3_2240, undefined, t161816, uint32_t(2)); })}; invoke(t161814, NM(82), SITE(108320), t161815, uint32_t(5)); }); });
(void)({ const Value t161817 = P14_72288; ({ const Value t161818[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t161819 = K_72285; ({ const Value t161820[] = {({ const Value t161821 = K_72285; ({ const Value t161822[] = {({ const Value t161823 = L3_72292; ({ const Value t161824[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t161823, NM(267), SITE(108321), t161824, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L3_72292, NM(203), SITE(108322)))))}; invoke(t161821, NM(234), SITE(108323), t161822, uint32_t(3)); }); })}; invoke(t161819, NM(233), SITE(108324), t161820, uint32_t(1)); }); })}; invoke(t161817, NM(82), SITE(108325), t161818, uint32_t(5)); }); });
(void)({ const Value t161825 = P14_72288; ({ const Value t161826[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_72290}; invoke(t161825, NM(481), SITE(108326), t161826, uint32_t(2)); }); });
{ double e_72293 = 0.0;
for (; (e_72293 < 9.0); (e_72293 = (e_72293 + 1.0))) {
{
double x_72294 = ((-5.7) + (e_72293 * 1.28));
(void)({ const Value t161828 = P14_72288; ({ const Value t161829[] = {listed({listed({Value(x_72294), Value((4.5 - ((0.28 * std::fabs((e_72293 - 4.0))) * 0.5)))}), listed({Value((x_72294 + 0.5)), Value(3.2)}), listed({Value((x_72294 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_72293 - 3.4))) * 0.5)))})}), ({ const Value t161830[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_72289, undefined, t161830, uint32_t(1)); })}; invoke(t161828, NM(245), SITE(108327), t161829, uint32_t(2)); }); });
}
} }
for (Walk t161831(listed({Value((-1.9)), Value(4.2)})); t161831.next();) { Value x_72295 = t161831.now();
{
(void)({ const Value t161832 = P14_72288; ({ const Value t161833[] = {x_72295, Value(7.8), Value(0.9), ({ const Value t161834[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_72289, undefined, t161834, uint32_t(1)); })}; invoke(t161832, NM(231), SITE(108328), t161833, uint32_t(4)); }); });
(void)({ const Value t161835 = P14_72288; ({ const Value t161836[] = {listed({listed({Value((num(x_72295) - 0.16)), Value(7.1)}), listed({x_72295, Value(8.5)}), listed({add(x_72295, Value(0.16)), Value(7.1)})}), ({ const Value t161837 = K_72285; ({ const Value t161838[] = {G.BLACK14_2470}; invoke(t161837, NM(233), SITE(108329), t161838, uint32_t(1)); }); }), Value(false)}; invoke(t161835, NM(245), SITE(108330), t161836, uint32_t(3)); }); });
if (less(get(L3_72292, NM(203), SITE(108331)), Value(0.05), 1)) {
(void)({ const Value t161839[] = {K_72285, ({ const Value t161840 = P14_72288; ({ const Value t161841[] = {x_72295}; invoke(t161840, NM(83), SITE(108332), t161841, uint32_t(1)); }); }), ({ const Value t161842 = P14_72288; ({ const Value t161843[] = {Value(7.8)}; invoke(t161842, NM(241), SITE(108333), t161843, uint32_t(1)); }); }), Value((2.2 * num(get(P14_72288, NM(235), SITE(108334))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L3_72292, NM(203), SITE(108335)))))}; call(G.glow2_2242, undefined, t161839, uint32_t(6)); });
}
}
}
(void)({ const Value t161844 = P14_72288; ({ const Value t161845[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_72291, Value(2.0)}; invoke(t161844, NM(246), SITE(108336), t161845, uint32_t(3)); }); });
(void)({ const Value t161846 = P14_72288; ({ const Value t161847[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t161848[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_72289, undefined, t161848, uint32_t(1)); })}; invoke(t161846, NM(82), SITE(108337), t161847, uint32_t(5)); }); });
(void)({ const Value t161849 = P14_72288; ({ const Value t161850[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_72290, Value(2.0)}; invoke(t161849, NM(246), SITE(108338), t161850, uint32_t(3)); }); });
(void)({ const Value t161851 = P14_72288; ({ const Value t161852[] = {TX(8245), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t161853 = K_72285; ({ const Value t161854[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t161853, NM(233), SITE(108339), t161854, uint32_t(1)); }); })}; invoke(t161851, NM(37), SITE(108340), t161852, uint32_t(5)); }); });
(void)({ const Value t161855 = P14_72288; ({ const Value t161856[] = {TX(8246), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t161857 = K_72285; ({ const Value t161858[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t161857, NM(233), SITE(108341), t161858, uint32_t(1)); }); })}; invoke(t161855, NM(37), SITE(108342), t161856, uint32_t(5)); }); });
(void)({ const Value t161859[] = {K_72285, P14_72288, ({ const Value t161860 = global(NM(154), SITE(108343)); ({ const Value t161861[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w11818, "", 2, {}, 2))}; invoke(t161860, NM(100), SITE(108344), t161861, uint32_t(2)); }); }), G.WARM15_2469}; call(G.lampRow_2292, undefined, t161859, uint32_t(4)); });
(void)({ const Value t161862[] = {K_72285, i_72286, Value((num(get(i_72286, NM(108), SITE(108345))) - 4.0)), listed({listed({Value(12.0), TX(6554), TX(6805), Value(1.0)}), listed({Value(24.0), TX(1959), ({ Value t161863 = G.COATS4_2484; element(t161863, Jmod(num(get(i_72286, NM(106), SITE(108346))), 8.0)); }), Value(1.0)})})}; call(G.cars4_2482, undefined, t161862, uint32_t(4)); });
return undefined;
}
// guardtower 82774
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     Value K_72534 = c[0]; Value q2_72535 = c[1]; Value T4_72536 = c[2]; 
const Value t162709 = T4_72536; needObject(t162709); Value r_72537 = get(t162709, NM(126), SITE(108858)); Value m3_72538 = get(t162709, NM(235), SITE(108859)); Value P14_72539 = ({ const Value t162710[] = {K_72534, T4_72536}; call(G.small6_2480, undefined, t162710, uint32_t(2)); }); Value f3_72540 = get(T4_72536, NM(161), SITE(108860)); Value a2_72541 = ({ Value t162712 = G.SHADE_2475; element(t162712, double(i32((num(({ const Value t162711[] = {Value(1.0)}; call(r_72537, undefined, t162711, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value b_72542 = ({ Value t162714 = G.PASTEL_2472; element(t162714, double(i32((num(({ const Value t162713[] = {Value(2.0)}; call(r_72537, undefined, t162713, uint32_t(1)); })) * 8.0)) | i32(0.0))); }); bool day_2_72543 = (less(get(get(K_72534, NM(171), SITE(108861)), NM(203), SITE(108862)), Value(0.4), 0) && less(get(get(K_72534, NM(120), SITE(108863)), NM(103), SITE(108864)), Value(0.4), 0));
(void)({ const Value t162715 = T4_72536; ({ const Value t162716[] = {get(T4_72536, NM(7), SITE(108865)), get(T4_72536, NM(8), SITE(108866)), Value(2.4)}; invoke(t162715, NM(315), SITE(108867), t162716, uint32_t(3)); }); });
(void)({ const Value t162717 = P14_72539; ({ const Value t162718[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.3)), Value(1.7)})}), listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.3), Value(1.7)})}), listed({listed({Value((-1.5)), Value(0.1)}), listed({Value(1.3), Value(1.6)})}), listed({listed({Value(1.5), Value(0.1)}), listed({Value((-1.3)), Value(1.6)})}), listed({listed({Value(1.6), Value(1.7)}), listed({Value(3.4), Value(0.0)})}), listed({listed({Value(2.0), Value(1.7)}), listed({Value(3.8), Value(0.0)})})}), ({ const Value t162719[] = {listed({Value(226.0), Value(220.0), Value(204.0)})}; call(f3_72540, undefined, t162719, uint32_t(1)); }), Value(Jmax(1.1, (0.13 * num(m3_72538))))}; invoke(t162717, NM(246), SITE(108868), t162718, uint32_t(3)); }); });
(void)({ const Value t162720 = P14_72539; ({ const Value t162721[] = {Value((-2.0)), Value(1.6), Value(4.1), Value(0.2), ({ const Value t162722[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(f3_72540, undefined, t162722, uint32_t(1)); })}; invoke(t162720, NM(82), SITE(108869), t162721, uint32_t(5)); }); });
(void)({ const Value t162723 = P14_72539; ({ const Value t162724[] = {Value((-1.3)), Value(1.8), Value(2.6), Value(2.1), ({ const Value t162725[] = {b_72542}; call(f3_72540, undefined, t162725, uint32_t(1)); })}; invoke(t162723, NM(82), SITE(108870), t162724, uint32_t(5)); }); });
{ double e_72544 = 0.0;
for (; (e_72544 < 3.0); (e_72544 = (e_72544 + 1.0))) {
(void)({ const Value t162727 = P14_72539; ({ const Value t162728[] = {Value(((-1.3) + (e_72544 * 0.96))), Value(1.8), Value(0.42), Value(2.1), ({ const Value t162729[] = {a2_72541}; call(f3_72540, undefined, t162729, uint32_t(1)); }), Value(false)}; invoke(t162727, NM(82), SITE(108871), t162728, uint32_t(6)); }); });
} }
(void)({ const Value t162730 = P14_72539; ({ const Value t162731[] = {Value((-0.8)), Value(2.6), Value(1.6), Value(0.85), ({ const Value t162732 = K_72534; ({ const Value t162733[] = {({ const Value t162734 = K_72534; ({ const Value t162735[] = {({ const Value t162736 = get(K_72534, NM(171), SITE(108872)); ({ const Value t162737[] = {listed({Value(64.0), Value(84.0), Value(92.0)})}; invoke(t162736, NM(267), SITE(108873), t162737, uint32_t(1)); }); }), get(get(K_72534, NM(171), SITE(108874)), NM(78), SITE(108875)), Value(0.3)}; invoke(t162734, NM(234), SITE(108876), t162735, uint32_t(3)); }); })}; invoke(t162732, NM(233), SITE(108877), t162733, uint32_t(1)); }); }), Value(true)}; invoke(t162730, NM(82), SITE(108878), t162731, uint32_t(6)); }); });
if (less(({ const Value t162738[] = {Value(3.0)}; call(r_72537, undefined, t162738, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t162739 = P14_72539; ({ const Value t162740[] = {listed({listed({Value((-1.9)), Value(3.7)}), listed({Value((-1.7)), Value(4.3)}), listed({Value(2.0), Value(4.6)}), listed({Value(2.2), Value(4.0)})}), ({ const Value t162741[] = {a2_72541}; call(f3_72540, undefined, t162741, uint32_t(1)); })}; invoke(t162739, NM(245), SITE(108879), t162740, uint32_t(2)); }); });
 } else { (void)({ const Value t162742 = P14_72539; ({ const Value t162743[] = {listed({listed({Value((-1.9)), Value(3.8)}), listed({Value(0.0), Value(4.9)}), listed({Value(1.9), Value(3.8)})}), ({ const Value t162744[] = {a2_72541}; call(f3_72540, undefined, t162744, uint32_t(1)); })}; invoke(t162742, NM(245), SITE(108880), t162743, uint32_t(2)); }); });
 }
(void)({ const Value t162745 = P14_72539; ({ const Value t162746[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.3)), Value(2.6)})}), listed({listed({Value(1.3), Value(2.6)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(2.1), Value(1.8)}), listed({Value(2.1), Value(2.6)})}), listed({listed({Value(1.6), Value(4.3)}), listed({Value(1.6), Value(6.0)})})}), get(T4_72536, NM(239), SITE(108881))}; invoke(t162745, NM(246), SITE(108882), t162746, uint32_t(2)); }); });
(void)({ const Value t162747 = P14_72539; ({ const Value t162748[] = {listed({listed({Value(1.6), Value(6.0)}), listed({Value((2.6 + (0.1 * std::sin((num(get(K_72534, NM(123), SITE(108883))) * 5.0))))), Value(5.75)}), listed({Value(1.6), Value(5.4)})}), ({ const Value t162749[] = {(less(({ const Value t162750[] = {Value(4.0)}; call(r_72537, undefined, t162750, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(117.0), Value(144.0), Value(95.0)}) : listed({Value(220.0), Value(186.0), Value(80.0)}))}; call(f3_72540, undefined, t162749, uint32_t(1)); }), Value(false)}; invoke(t162747, NM(245), SITE(108884), t162748, uint32_t(3)); }); });
if (day_2_72543) {
{
const Value t162755 = listOf(listed({({ const Value t162751 = P14_72539; ({ const Value t162752[] = {Value(1.7)}; invoke(t162751, NM(83), SITE(108885), t162752, uint32_t(1)); }); }), ({ const Value t162753 = P14_72539; ({ const Value t162754[] = {Value(1.8)}; invoke(t162753, NM(241), SITE(108886), t162754, uint32_t(1)); }); })})); Value x_72545 = element(t162755, 0.0); Value y_72546 = element(t162755, 1.0);
(void)({ x_72545; undefined; });
(void)({ y_72546; undefined; });
(void)({ const Value t162756 = P14_72539; ({ const Value t162757[] = {Value(1.5), Value(1.8), Value(0.3), Value(0.7), ({ const Value t162758[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_72540, undefined, t162758, uint32_t(1)); }), Value(false)}; invoke(t162756, NM(82), SITE(108887), t162757, uint32_t(6)); }); });
(void)({ const Value t162759 = P14_72539; ({ const Value t162760[] = {Value(1.65), Value(2.66), Value(0.15), ({ const Value t162761[] = {listed({Value(186.0), Value(140.0), Value(108.0)})}; call(f3_72540, undefined, t162761, uint32_t(1)); }), Value(false)}; invoke(t162759, NM(231), SITE(108888), t162760, uint32_t(5)); }); });
}
}
(void)({ const Value t162762 = P14_72539; ({ const Value t162763[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.5)), Value(1.9)}), listed({Value((-2.2)), Value(2.1)}), listed({Value((-1.95)), Value(1.9)}), listed({Value((-2.0)), Value(0.0)})}), ({ const Value t162764[] = {listed({Value(232.0), Value(204.0), Value(96.0)})}; call(f3_72540, undefined, t162764, uint32_t(1)); })}; invoke(t162762, NM(245), SITE(108889), t162763, uint32_t(2)); }); });
return undefined;
}
// function 88070
Value w12312(const Call& c) { (void)c;     Value p_75037 = c[0]; 
return element(p_75037, 0.0);
}
// ground 90540
Value w12462(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75589 = c.fn->held_()[0]; const Value s2_75595 = c.fn->held_()[1]; const Value q2_75590 = c.fn->held_()[2]; const Value sum5_75594 = c.fn->held_()[3];  Value X_75601 = c[0]; 
return Value((num(({ const Value t170499 = w_75589; ({ const Value t170500[] = {({ const Value t170501[] = {Value(f12461(X_75601, sum5_75594)), get(q2_75590, NM(95), SITE(113411)), get(q2_75590, NM(96), SITE(113412))}; call(G.clamp4_222, undefined, t170501, uint32_t(3)); })}; invoke(t170499, NM(40), SITE(113413), t170500, uint32_t(1)); }); })) - 0.3));
}
// hazard 91056
Value w12491(const Call& c) { (void)c;     Value B12_75665 = c[0]; Value x_75666 = c[1]; Value y_75667 = c[2]; Value w_75668 = c[3]; Value h4_75669 = c[4]; 
const Value t170600 = B12_75665; needObject(t170600); Value c2_75670 = get(t170600, NM(128), SITE(113479));
(void)({ const Value t170601 = c2_75670; invoke(t170601, NM(31), SITE(113480), nullptr, uint32_t(0)); });
(void)({ const Value t170602 = c2_75670; invoke(t170602, NM(159), SITE(113481), nullptr, uint32_t(0)); });
(void)({ const Value t170603 = c2_75670; ({ const Value t170604[] = {x_75666, y_75667, w_75668, h4_75669}; invoke(t170603, NM(214), SITE(113482), t170604, uint32_t(4)); }); });
(void)({ const Value t170605 = c2_75670; invoke(t170605, NM(290), SITE(113483), nullptr, uint32_t(0)); });
(void)({ const Value t170606 = B12_75665; ({ const Value t170607[] = {x_75666, y_75667, w_75668, h4_75669, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t170606, NM(82), SITE(113484), t170607, uint32_t(6)); }); });
{ double e_75671 = (num(x_75666) - num(h4_75669));
for (; ({ double t170610 = e_75671; less(Value(t170610), add(x_75666, w_75668), 0); }); (void)(e_75671 = ({ double t170608 = e_75671; (t170608 + (num(h4_75669) * 1.4)); }))) {
(void)({ const Value t170611 = B12_75665; ({ const Value t170612[] = {listed({listed({Value(e_75671), y_75667}), listed({Value(({ double t170613 = e_75671; (t170613 + (num(h4_75669) * 0.7)); })), y_75667}), listed({Value(({ double t170614 = e_75671; (t170614 + (num(h4_75669) * 1.7)); })), add(y_75667, h4_75669)}), listed({add(Value(e_75671), h4_75669), add(y_75667, h4_75669)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t170611, NM(245), SITE(113485), t170612, uint32_t(3)); }); });
} }
(void)({ const Value t170615 = c2_75670; invoke(t170615, NM(38), SITE(113486), nullptr, uint32_t(0)); });
return undefined;
}
// hx6 92704
Value w12601(const Call& c) { (void)c;     Value v_76299 = c[0]; 
return (equal(Value(kindOf(v_76299)), TX(100)) ? ({ const Value t172417 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t172418[] = {Value(function(w12602, "", 1, {v_76299}, 2))}; invoke(t172417, NM(16), SITE(114498), t172418, uint32_t(1)); }); }) : v_76299);
}
// function 93135
Value w12624(const Call& c) { (void)c;     Value __76399 = c[0]; Value e_76400 = c[1]; 
return Value((Jmod(num(e_76400), 2.0) == 0.0));
}
// L_ 93273
Value f12634(Value u_76494, Value A3_76489, Value B12_76490) { Globals& G = *now_; 
return listed({({ const Value t172960[] = {element(A3_76489, 0.0), element(B12_76490, 0.0), u_76494}; call(G.mix3_223, undefined, t172960, uint32_t(3)); }), Value(({ Value t172963 = add(({ const Value t172961[] = {element(A3_76489, 1.0), element(B12_76490, 1.0), u_76494}; call(G.mix3_223, undefined, t172961, uint32_t(3)); }), Value(1.0)); (num(t172963) - ({ double t172962 = (20.0 * num(u_76494)); (t172962 * (1.0 - num(u_76494))); })); }))});
}
// function 93423
Value w12649(const Call& c) { (void)c;   const Value q2_76603 = c.fn->held_()[0]; const Value K_76602 = c.fn->held_()[1];  Value X_76604 = c[0]; 
return (less(get(q2_76603, NM(108), SITE(114973)), Value(52.0), 0) ? ({ const Value t173207 = get(K_76602, NM(119), SITE(114968)); ({ const Value t173208[] = {X_76604}; invoke(t173207, NM(40), SITE(114969), t173208, uint32_t(1)); }); }) : ({ const Value t173209 = get(K_76602, NM(78), SITE(114970)); ({ const Value t173210[] = {X_76604, get(q2_76603, NM(108), SITE(114971))}; invoke(t173209, NM(53), SITE(114972), t173210, uint32_t(2)); }); }));
}
// susuki 94271
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77100 = c[0]; 
Value m3_77101 = Value(array());
{ double i_77102 = 0.0;
for (; (i_77102 < 9.0); (i_77102 = (i_77102 + 1.0))) {
{
double a2_77103 = ({ double t174132 = ((-0.5) + (i_77102 / 8.0)); (t174132 + (0.1 * (num(({ const Value t174131[] = {s2_77100, Value(i_77102)}; call(G.hash_226, undefined, t174131, uint32_t(2)); })) - 0.5))); }); double L3_77104 = (0.7 + (0.3 * num(({ const Value t174133[] = {s2_77100, Value(i_77102), Value(2.0)}; call(G.hash_226, undefined, t174133, uint32_t(3)); })))); double x_77105 = ((std::sin(a2_77103) * L3_77104) * 0.8); double y_77106 = (std::cos(a2_77103) * L3_77104);
(void)({ const Value t174134 = m3_77101; ({ const Value t174135[] = {listed({listed({Value(((a2_77103 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_77105 * 0.5)), Value((y_77106 * 0.7))}), listed({Value(x_77105), Value(y_77106)}), listed({Value(((x_77105 * 0.5) + 0.02)), Value((y_77106 * 0.68))}), listed({Value(((a2_77103 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t174134, NM(2), SITE(115442), t174135, uint32_t(1)); }); });
if (truthy(double(i32(i_77102) & i32(1.0)))) {
(void)({ const Value t174136 = m3_77101; ({ const Value t174137[] = {({ const Value t174138[] = {add(s2_77100, Value(i_77102)), Value((x_77105 * 1.06)), Value((y_77106 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2255, undefined, t174138, uint32_t(7)); })}; invoke(t174136, NM(2), SITE(115443), t174137, uint32_t(1)); }); });
}
}
} }
return ({ const Value t174139[] = {m3_77101}; call(G.many3_2251, undefined, t174139, uint32_t(1)); });
}
// function 94839
Value w12780(const Call& c) { Globals& G = *now_; (void)c;   const Value o_77253 = c.fn->held_()[0];  Value K2_77254 = c[0]; Value P15_77255 = c[1]; 
return ({ Arr* t174426 = array(3); t174426->push(K2_77254); t174426->push(P15_77255); spread(t174426, o_77253); const Value t174426r = call(G.side3_3027, undefined, t174426->a, uint32_t(t174426->n)); keep(t174426); t174426r; });
}
// line3 97039
Value w12851(const Call& c) { Globals& G = *now_; (void)c;     Value K_77643 = c[0]; Value i_77644 = c[1]; Value T4_77645 = c[2]; Value low9_77646 = c[3]; 
Value P14_77647 = ({ const Value t175033[] = {K_77643, T4_77645}; call(G.at6_3072, undefined, t175033, uint32_t(2)); }); Value m3_77648 = get(T4_77645, NM(235), SITE(115856)); const Value t175034 = K_77643; needObject(t175034); Value c2_77649 = get(t175034, NM(128), SITE(115857)); Value L3_77650 = get(t175034, NM(171), SITE(115858)); double H6_77651 = 9.5; double A3_77652 = 1500.0; Value f3_77653 = get(T4_77645, NM(240), SITE(115859)); double P05_77654 = Jmax((-A3_77652), (truthy(get(P14_77647, NM(3076), SITE(115863))) ? 0.0 : ((({ Value t175035 = get(get(K_77643, NM(82), SITE(115860)), NM(7), SITE(115861)); (num(t175035) - num(get(T4_77645, NM(83), SITE(115862)))); }) / num(m3_77648)) - 30.0))); double P1_77655 = Jmin(A3_77652, ((({ Value t175036 = get(K_77643, NM(300), SITE(115864)); (num(t175036) - num(get(T4_77645, NM(83), SITE(115865)))); }) / num(m3_77648)) + 30.0));
if ((P1_77655 > P05_77654)) {
{
(void)({ const Value t175037 = c2_77649; invoke(t175037, NM(159), SITE(115866), nullptr, uint32_t(0)); });
{ double e_77658 = std::floor((P05_77654 / 25.0));
for (; (e_77658 <= (P1_77655 / 25.0)); (e_77658 = (e_77658 + 1.0))) {
(void)({ const Value t175039 = c2_77649; ({ const Value t175040[] = {({ const Value t175041 = P14_77647; ({ const Value t175042[] = {Value(((e_77658 * 25.0) - 1.6))}; invoke(t175041, NM(83), SITE(115867), t175042, uint32_t(1)); }); }), ({ const Value t175043 = P14_77647; ({ const Value t175044[] = {Value((H6_77651 - 1.8))}; invoke(t175043, NM(241), SITE(115868), t175044, uint32_t(1)); }); }), Value((3.2 * num(m3_77648))), Value((((H6_77651 - 1.8) - num(({ const Value t175045[] = {Value((e_77658 * 25.0))}; call(low9_77646, undefined, t175045, uint32_t(1)); }))) * num(m3_77648)))}; invoke(t175039, NM(214), SITE(115869), t175040, uint32_t(4)); }); });
} }
(void)({ const Value t175047 = ({ const Value t175046[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; call(f3_77653, undefined, t175046, uint32_t(1)); }); set(c2_77649, NM(25), t175047, SITE(115870)); t175047; });
(void)({ const Value t175048 = c2_77649; invoke(t175048, NM(161), SITE(115871), nullptr, uint32_t(0)); });
(void)({ const Value t175049 = P14_77647; ({ const Value t175050[] = {Value(P05_77654), Value((H6_77651 - 1.9)), Value((P1_77655 - P05_77654)), Value(1.9), ({ const Value t175051[] = {listed({Value(184.0), Value(182.0), Value(174.0)})}; call(f3_77653, undefined, t175051, uint32_t(1)); }), Value(false)}; invoke(t175049, NM(82), SITE(115872), t175050, uint32_t(6)); }); });
(void)({ const Value t175052 = P14_77647; ({ const Value t175053[] = {Value(P05_77654), Value(H6_77651), Value((P1_77655 - P05_77654)), Value(1.1), ({ const Value t175054[] = {listed({Value(200.0), Value(198.0), Value(190.0)})}; call(f3_77653, undefined, t175054, uint32_t(1)); }), Value(false)}; invoke(t175052, NM(82), SITE(115873), t175053, uint32_t(6)); }); });
(void)({ const Value t175055 = P14_77647; ({ const Value t175056[] = {listed({listed({listed({Value(P05_77654), Value((H6_77651 + 1.1))}), listed({Value(P1_77655), Value((H6_77651 + 1.1))})}), listed({listed({Value(P05_77654), Value((H6_77651 - 1.9))}), listed({Value(P1_77655), Value((H6_77651 - 1.9))})})}), get(T4_77645, NM(48), SITE(115874)), Value(0.8)}; invoke(t175055, NM(246), SITE(115875), t175056, uint32_t(3)); }); });
Value po_77656 = Value(array());
{ double e_77659 = std::floor((P05_77654 / 50.0));
for (; (e_77659 <= (P1_77655 / 50.0)); (e_77659 = (e_77659 + 1.0))) {
(void)({ const Value t175058 = po_77656; ({ const Value t175059[] = {listed({listed({Value((e_77659 * 50.0)), Value((H6_77651 + 1.0))}), listed({Value((e_77659 * 50.0)), Value((H6_77651 + 7.6))}), listed({Value(((e_77659 * 50.0) + 3.0)), Value((H6_77651 + 7.4))})})}; invoke(t175058, NM(2), SITE(115876), t175059, uint32_t(1)); }); });
} }
(void)({ const Value t175060 = P14_77647; ({ const Value t175061[] = {po_77656, ({ const Value t175062[] = {listed({Value(140.0), Value(144.0), Value(146.0)})}; call(f3_77653, undefined, t175062, uint32_t(1)); }), Value(1.0)}; invoke(t175060, NM(246), SITE(115877), t175061, uint32_t(3)); }); });
(void)({ const Value t175063 = P14_77647; ({ const Value t175064[] = {listed({listed({listed({Value(P05_77654), Value((H6_77651 + 6.6))}), listed({Value(P1_77655), Value((H6_77651 + 6.6))})}), listed({listed({Value(P05_77654), Value((H6_77651 + 7.6))}), listed({Value(P1_77655), Value((H6_77651 + 7.6))})})}), get(T4_77645, NM(48), SITE(115878)), Value(0.5)}; invoke(t175063, NM(246), SITE(115879), t175064, uint32_t(3)); }); });
Value t_77657 = f63(i_77644, get(K_77643, NM(123), SITE(115880)));
if (truthy(t_77657)) {
{
Value d_77660 = get(t_77657, NM(114), SITE(115881)); double x_77661 = ({ Value t175065 = get(t_77657, NM(7), SITE(115882)); (num(t175065) - num(get(i_77644, NM(77), SITE(115883)))); }); Value L__77662 = get(t_77657, NM(58), SITE(115884)); double a2_77663 = (less(d_77660, Value(0.0), 1) ? (x_77661 - num(L__77662)) : x_77661); Value b_77664 = (less(d_77660, Value(0.0), 1) ? Value(x_77661) : add(Value(x_77661), L__77662)); double a1_77665 = Jmax(a2_77663, P05_77654); double b1_77666 = Jmin(num(b_77664), P1_77655);
if ((b1_77666 > a1_77665)) {
{
double N8_77667 = 13.0; Value w_77668 = ({ const Value t175066[] = {listed({Value(240.0), Value(242.0), Value(242.0)})}; call(f3_77653, undefined, t175066, uint32_t(1)); }); Value body3_77669 = listed({listed({Value((a2_77663 + (less(d_77660, Value(0.0), 1) ? 0.0 : N8_77667))), Value((H6_77651 + 4.4))}), listed({Value((num(b_77664) - (less(d_77660, Value(0.0), 1) ? N8_77667 : 0.0))), Value((H6_77651 + 4.4))})});
(void)({ const Value t175067 = c2_77649; invoke(t175067, NM(31), SITE(115885), nullptr, uint32_t(0)); });
(void)({ const Value t175068 = c2_77649; invoke(t175068, NM(159), SITE(115886), nullptr, uint32_t(0)); });
(void)({ const Value t175069 = c2_77649; ({ const Value t175070[] = {({ const Value t175071 = P14_77647; ({ const Value t175072[] = {Value(P05_77654)}; invoke(t175071, NM(83), SITE(115887), t175072, uint32_t(1)); }); }), Value(0.0), Value(((P1_77655 - P05_77654) * num(m3_77648))), Value(9999.0)}; invoke(t175069, NM(214), SITE(115888), t175070, uint32_t(4)); }); });
(void)({ const Value t175073 = c2_77649; invoke(t175073, NM(290), SITE(115889), nullptr, uint32_t(0)); });

(void)({ const Value t175074 = P14_77647; ({ const Value t175075[] = {element(element(body3_77669, 0.0), 0.0), Value((H6_77651 + 0.9)), Value(({ Value t175076 = element(element(body3_77669, 1.0), 0.0); (num(t175076) - num(element(element(body3_77669, 0.0), 0.0))); })), Value(3.5), w_77668, Value(false)}; invoke(t175074, NM(82), SITE(115890), t175075, uint32_t(6)); }); });
(void)f12852((num(b_77664) - N8_77667), 1.0, P14_77647, H6_77651, N8_77667, w_77668);
(void)f12852((a2_77663 + N8_77667), (-1.0), P14_77647, H6_77651, N8_77667, w_77668);
(void)({ const Value t175077 = P14_77647; ({ const Value t175078[] = {Value((a2_77663 + 3.0)), Value((H6_77651 + 1.5)), Value((num(L__77662) - 6.0)), Value(0.5), ({ const Value t175079[] = {listed({Value(32.0), Value(72.0), Value(160.0)})}; call(f3_77653, undefined, t175079, uint32_t(1)); }), Value(false)}; invoke(t175077, NM(82), SITE(115891), t175078, uint32_t(6)); }); });
(void)({ const Value t175080 = c2_77649; invoke(t175080, NM(159), SITE(115892), nullptr, uint32_t(0)); });
{ double q2_77674 = std::floor((a1_77665 / 1.3));
for (; (q2_77674 <= (b1_77666 / 1.3)); (q2_77674 = (q2_77674 + 1.0))) {
{
double X_77675 = (q2_77674 * 1.3);
if ((((X_77675 > (a2_77663 + (N8_77667 * 0.8))) && (X_77675 < (num(b_77664) - (N8_77667 * 0.8)))) && (std::fabs(Jmod((X_77675 - a2_77663), 25.0)) > 2.4))) {
(void)({ const Value t175082 = c2_77649; ({ const Value t175083[] = {({ const Value t175084 = P14_77647; ({ const Value t175085[] = {Value(X_77675)}; invoke(t175084, NM(83), SITE(115893), t175085, uint32_t(1)); }); }), ({ const Value t175086 = P14_77647; ({ const Value t175087[] = {Value((H6_77651 + 3.5))}; invoke(t175086, NM(241), SITE(115894), t175087, uint32_t(1)); }); }), Value((0.75 * num(m3_77648))), Value(Jmax(1.0, (0.75 * num(m3_77648))))}; invoke(t175082, NM(214), SITE(115895), t175083, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t175095 = ({ const Value t175088 = K_77643; ({ const Value t175089[] = {({ const Value t175090 = K_77643; ({ const Value t175091[] = {({ const Value t175092 = L3_77650; ({ const Value t175093[] = {listed({Value(62.0), Value(74.0), Value(88.0)})}; invoke(t175092, NM(267), SITE(115896), t175093, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(216.0)}), ({ const Value t175094[] = {K_77643}; call(G.eve3_2965, undefined, t175094, uint32_t(1)); })}; invoke(t175090, NM(234), SITE(115897), t175091, uint32_t(3)); }); })}; invoke(t175088, NM(233), SITE(115898), t175089, uint32_t(1)); }); }); set(c2_77649, NM(25), t175095, SITE(115899)); t175095; });
(void)({ const Value t175096 = c2_77649; invoke(t175096, NM(161), SITE(115900), nullptr, uint32_t(0)); });
double hx7_77671 = (less(d_77660, Value(0.0), 1) ? (num(b_77664) - 2.0) : (a2_77663 + 2.0));
if (less(({ const Value t175097[] = {K_77643}; call(G.eve3_2965, undefined, t175097, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t175098[] = {K_77643, ({ const Value t175099 = P14_77647; ({ const Value t175100[] = {Value(hx7_77671)}; invoke(t175099, NM(83), SITE(115901), t175100, uint32_t(1)); }); }), ({ const Value t175101 = P14_77647; ({ const Value t175102[] = {Value((H6_77651 + 1.7))}; invoke(t175101, NM(241), SITE(115902), t175102, uint32_t(1)); }); }), Value((9.0 * num(m3_77648))), listed({Value(255.0), Value(250.0), Value(230.0)}), Value((0.5 * num(({ const Value t175103[] = {K_77643}; call(G.eve3_2965, undefined, t175103, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t175098, uint32_t(6)); });
}
(void)({ const Value t175104 = c2_77649; invoke(t175104, NM(38), SITE(115903), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Walk t175105(listed({Value((-1.0)), Value(1.0)})); t175105.next();) { Value e_77676 = t175105.now();
if ((({ Value t175109 = ({ const Value t175106 = P14_77647; ({ const Value t175107[] = {Value((num(e_77676) * A3_77652))}; invoke(t175106, NM(83), SITE(115904), t175107, uint32_t(1)); }); }); less(t175109, Value(({ Value t175108 = get(get(K_77643, NM(82), SITE(115905)), NM(7), SITE(115906)); (num(t175108) - (90.0 * num(m3_77648))); })), 1); }) && ({ Value t175113 = ({ const Value t175110 = P14_77647; ({ const Value t175111[] = {Value((num(e_77676) * A3_77652))}; invoke(t175110, NM(83), SITE(115907), t175111, uint32_t(1)); }); }); less(t175113, ({ Value t175112 = get(K_77643, NM(300), SITE(115908)); add(t175112, Value((90.0 * num(m3_77648)))); }), 0); }))) {
{
double y02_77677 = ({ Value t175116 = ({ const Value t175114[] = {Value(((num(e_77676) * A3_77652) - 60.0))}; call(low9_77646, undefined, t175114, uint32_t(1)); }); Jmin(Jmin((-14.0), num(t175116)), num(({ const Value t175115[] = {Value(((num(e_77676) * A3_77652) + 60.0))}; call(low9_77646, undefined, t175115, uint32_t(1)); }))); });
(void)({ const Value t175117 = P14_77647; ({ const Value t175118[] = {listed({listed({Value(((num(e_77676) * A3_77652) - 60.0)), Value(y02_77677)}), listed({Value(((num(e_77676) * A3_77652) - 46.0)), Value(14.0), Value(((num(e_77676) * A3_77652) - 20.0)), Value(22.0)}), listed({Value((num(e_77676) * A3_77652)), Value(30.0), Value(((num(e_77676) * A3_77652) + 24.0)), Value(21.0)}), listed({Value(((num(e_77676) * A3_77652) + 50.0)), Value(14.0), Value(((num(e_77676) * A3_77652) + 62.0)), Value(y02_77677)})}), ({ const Value t175119[] = {listed({Value(73.0), Value(89.0), Value(57.0)})}; call(f3_77653, undefined, t175119, uint32_t(1)); })}; invoke(t175117, NM(481), SITE(115909), t175118, uint32_t(2)); }); });
(void)({ const Value t175120 = P14_77647; ({ const Value t175121[] = {listed({listed({Value((({ double t175122 = (num(e_77676) * A3_77652); (t175122 - (num(e_77676) * 34.0)); }) - 5.0)), Value((H6_77651 - 0.5))}), listed({Value((({ double t175123 = (num(e_77676) * A3_77652); (t175123 - (num(e_77676) * 34.0)); }) - 5.0)), Value((H6_77651 + 5.0))}), listed({Value(({ double t175124 = (num(e_77676) * A3_77652); (t175124 - (num(e_77676) * 34.0)); })), Value((H6_77651 + 7.4))}), listed({Value((({ double t175125 = (num(e_77676) * A3_77652); (t175125 - (num(e_77676) * 34.0)); }) + 5.0)), Value((H6_77651 + 5.0))}), listed({Value((({ double t175126 = (num(e_77676) * A3_77652); (t175126 - (num(e_77676) * 34.0)); }) + 5.0)), Value((H6_77651 - 0.5))})}), ({ const Value t175127[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(f3_77653, undefined, t175127, uint32_t(1)); })}; invoke(t175120, NM(245), SITE(115910), t175121, uint32_t(2)); }); });
{ double k_77678 = 0.0;
for (; (k_77678 < 16.0); (k_77678 = (k_77678 + 1.0))) {
(void)({ const Value t175129[] = {K_77643, P14_77647, Value(({ double t175130 = ((num(e_77676) * A3_77652) - 54.0); (t175130 + (k_77678 * 7.2)); })), Value((15.0 + (7.0 * num(({ const Value t175131 = T4_77645; ({ const Value t175132[] = {Value((50.0 + k_77678))}; invoke(t175131, NM(126), SITE(115911), t175132, uint32_t(1)); }); }))))), (truthy(Jmod(k_77678, 3.0)) ? TX(2330) : TX(8545)), ({ const Value t175133[] = {({ Value t175134 = get(i_77644, NM(106), SITE(115912)); add(t175134, Value(k_77678)); }), Value(6.0)}; call(G.mod2_3019, undefined, t175133, uint32_t(2)); }), null, Value((2.0 + (16.0 * std::sin((((k_77678 + 0.5) / 16.0) * M_PI)))))}; call(G.grow2_3006, undefined, t175129, uint32_t(8)); });
} }
}
}
}
return undefined;
}
// y 97350
double f12883(double u_77890, Value K_77880) { 
return ((14.0 - (5.0 * std::sin((u_77890 * M_PI)))) + (0.2 * std::sin(((num(get(K_77880, NM(123), SITE(116252))) * 0.9) + (u_77890 * 6.0)))));
}
// boat3 97894
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value K_78257 = c[0]; Value P14_78258 = c[1]; Value s2_78259 = c[2]; Value q2_78260 = c[3]; 
Value b_78261 = ({ Value t176942 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t176942, ({ const Value t176941[] = {s2_78259, Value(3.0)}; call(G.mod2_3019, undefined, t176941, uint32_t(2)); })); });
(void)({ const Value t176943 = P14_78258; ({ const Value t176944[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t176945[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_78260, undefined, t176945, uint32_t(1)); })}; invoke(t176943, NM(481), SITE(116852), t176944, uint32_t(2)); }); });
(void)({ const Value t176946 = P14_78258; ({ const Value t176947[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t176948[] = {b_78261}; call(q2_78260, undefined, t176948, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P14_78258, NM(235), SITE(116853))))))}; invoke(t176946, NM(246), SITE(116854), t176947, uint32_t(3)); }); });
(void)({ const Value t176949 = P14_78258; ({ const Value t176950[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t176951[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_78260, undefined, t176951, uint32_t(1)); })}; invoke(t176949, NM(82), SITE(116855), t176950, uint32_t(5)); }); });
(void)({ const Value t176952 = P14_78258; ({ const Value t176953[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t176954[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_78260, undefined, t176954, uint32_t(1)); }), Value(false)}; invoke(t176952, NM(82), SITE(116856), t176953, uint32_t(6)); }); });
(void)({ const Value t176955 = P14_78258; ({ const Value t176956[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t176957[] = {b_78261}; call(q2_78260, undefined, t176957, uint32_t(1)); }), Value(false)}; invoke(t176955, NM(82), SITE(116857), t176956, uint32_t(6)); }); });
(void)({ const Value t176958 = P14_78258; ({ const Value t176959[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t176960[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_78260, undefined, t176960, uint32_t(1)); }), Value(1.0)}; invoke(t176958, NM(246), SITE(116858), t176959, uint32_t(3)); }); });
{ double e_78262 = 0.0;
for (; (e_78262 < 4.0); (e_78262 = (e_78262 + 1.0))) {
(void)({ const Value t176962 = P14_78258; ({ const Value t176963[] = {Value(((-3.6) + (e_78262 * 1.1))), Value((3.4 + (0.33 * e_78262))), Value(0.22), ({ const Value t176964 = K_78257; ({ const Value t176965[] = {({ const Value t176966 = K_78257; ({ const Value t176967[] = {({ const Value t176968 = get(K_78257, NM(171), SITE(116859)); ({ const Value t176969[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t176968, NM(267), SITE(116860), t176969, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t176970[] = {K_78257}; call(G.eve3_2965, undefined, t176970, uint32_t(1)); })}; invoke(t176966, NM(234), SITE(116861), t176967, uint32_t(3)); }); })}; invoke(t176964, NM(233), SITE(116862), t176965, uint32_t(1)); }); }), Value(false)}; invoke(t176962, NM(231), SITE(116863), t176963, uint32_t(5)); }); });
} }
if (less(({ const Value t176971[] = {K_78257}; call(G.eve3_2965, undefined, t176971, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t176972[] = {K_78257, ({ const Value t176973 = P14_78258; ({ const Value t176974[] = {Value((-1.6))}; invoke(t176973, NM(83), SITE(116864), t176974, uint32_t(1)); }); }), ({ const Value t176975 = P14_78258; ({ const Value t176976[] = {Value(3.0)}; invoke(t176975, NM(241), SITE(116865), t176976, uint32_t(1)); }); }), Value((4.0 * num(get(P14_78258, NM(235), SITE(116866))))), G.WARM22_2946, Value((0.3 * num(({ const Value t176977[] = {K_78257}; call(G.eve3_2965, undefined, t176977, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t176972, uint32_t(6)); });
}
return undefined;
}
// ring2 98191
Value w12955(const Call& c) { Globals& G = *now_; (void)c;     Value K_78416 = c[0]; Value P14_78417 = c[1]; Value a2_78418 = c[2]; Value b_78419 = c[3]; Value n3_78420 = c[4]; Value t177246 = c[5]; if (t177246.undef()) t177246 = Value(0.3); Value r_78421 = t177246; 
(void)({ const Value t177247 = P14_78417; ({ const Value t177248[] = {a2_78418, b_78419, r_78421, ({ const Value t177250 = ({ const Value t177249[] = {K_78416}; call(G.near6_2238, undefined, t177249, uint32_t(1)); }); ({ const Value t177251[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t177250, undefined, t177251, uint32_t(1)); }); })}; invoke(t177247, NM(231), SITE(117023), t177248, uint32_t(4)); }); });
(void)({ const Value t177252 = P14_78417; ({ const Value t177253[] = {a2_78418, b_78419, Value((num(r_78421) * 0.76)), ({ const Value t177255 = ({ const Value t177254[] = {K_78416}; call(G.near6_2238, undefined, t177254, uint32_t(1)); }); ({ const Value t177256[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t177255, undefined, t177256, uint32_t(1)); }); }), Value(false)}; invoke(t177252, NM(231), SITE(117024), t177253, uint32_t(5)); }); });
(void)({ const Value t177257 = P14_78417; ({ const Value t177258[] = {Value(toStr(n3_78420)), a2_78418, Value((num(b_78419) - (num(r_78421) * 0.36))), Value((num(r_78421) * 0.98)), ({ const Value t177260 = ({ const Value t177259[] = {K_78416}; call(G.near6_2238, undefined, t177259, uint32_t(1)); }); ({ const Value t177261[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t177260, undefined, t177261, uint32_t(1)); }); })}; invoke(t177257, NM(37), SITE(117025), t177258, uint32_t(5)); }); });
return undefined;
}
// cats 98344
Value w12974(const Call& c) { Globals& G = *now_; (void)c;     Value K_78514 = c[0]; Value q2_78515 = c[1]; Value T4_78516 = c[2]; 
double n3_78517 = (1.0 + double(i32((num(({ const Value t177549 = T4_78516; ({ const Value t177550[] = {Value(1.0)}; invoke(t177549, NM(126), SITE(117172), t177550, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value C5_78518 = listed({TX(8622), TX(80), TX(2119), TX(7452), TX(8623)});
{ Box* e_78520 = box(Value(0.0));
for (bool t177551 = false;; t177551 = true) { if (t177551) { e_78520 = box(e_78520->v); (e_78520->v = Value((num(e_78520->v) + 1.0)));
 } if (!less(e_78520->v, Value(n3_78517), 0)) break;
{
bool w_78521 = less(({ const Value t177552 = T4_78516; ({ const Value t177553[] = {add(Value(3.0), e_78520->v)}; invoke(t177552, NM(126), SITE(117173), t177553, uint32_t(1)); }); }), Value(0.35), 0);
if (w_78521) {
(void)({ const Value t177554[] = {K_78514, get(q2_78515, NM(77), SITE(117174)), get(q2_78515, NM(108), SITE(117175)), ({ double t177555 = (num(get(q2_78515, NM(110), SITE(117176))) * 3.0); add(Value(t177555), e_78520->v); }), Value(14.0), Value(0.5), Value(object()), Value(function(w12975, "", 3, {K_78514, q2_78515, C5_78518, Value(reinterpret_cast<uint64_t>(e_78520), 0)}, 2))}; call(G.goes_3076, undefined, t177554, uint32_t(8)); });
} else {
(void)({ const Value t177556 = K_78514; ({ const Value t177557[] = {TX(1270), ({ Value t177558 = get(q2_78515, NM(77), SITE(117177)); add(t177558, Value(((num(e_78520->v) - (n3_78517 / 2.0)) * 0.9))); }), get(q2_78515, NM(108), SITE(117178)), made(SHAPE(1625), {Value((less(({ const Value t177559 = T4_78516; ({ const Value t177560[] = {add(Value(6.0), e_78520->v)}; invoke(t177559, NM(126), SITE(117179), t177560, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(C5_78518, ({ const Value t177561[] = {({ Value t177562 = get(q2_78515, NM(110), SITE(117180)); add(t177562, e_78520->v); }), Value(5.0)}; call(G.mod2_3019, undefined, t177561, uint32_t(2)); }))})}; invoke(t177556, NM(946), SITE(117181), t177557, uint32_t(4)); }); });
}
}
} }
Value P14_78519 = ({ const Value t177563[] = {K_78514, T4_78516}; call(G.at7_3111, undefined, t177563, uint32_t(2)); });
(void)({ const Value t177564 = P14_78519; ({ const Value t177565[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value(1.4), Value(0.5)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(0.5)})})}), ({ const Value t177567 = ({ const Value t177566[] = {K_78514}; call(G.near6_2238, undefined, t177566, uint32_t(1)); }); ({ const Value t177568[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(t177567, undefined, t177568, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_78519, NM(235), SITE(117182))))))}; invoke(t177564, NM(246), SITE(117183), t177565, uint32_t(3)); }); });
return undefined;
}
// N34 99622
Value w13106(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79290 = c[0]; Value k_79291 = c[1]; Value X_79292 = c[2]; Value a2_79293 = c[3]; Value b_79294 = c[4]; Value c2_79295 = c[5]; 
return Value(({ double t179757 = ({ double t179755 = (num(({ const Value t179753[] = {sd_79290, k_79291, Value((num(X_79292) / num(a2_79293)))}; call(G.noise_227, undefined, t179753, uint32_t(3)); })) * 0.6); (t179755 + (num(({ const Value t179754[] = {sd_79290, add(k_79291, Value(40.0)), Value((num(X_79292) / num(b_79294)))}; call(G.noise_227, undefined, t179754, uint32_t(3)); })) * 0.27)); }); (t179757 + (num(({ const Value t179756[] = {sd_79290, add(k_79291, Value(80.0)), Value((num(X_79292) / num(c2_79295)))}; call(G.noise_227, undefined, t179756, uint32_t(3)); })) * 0.13)); }));
}
// open6 99638
Value w13113(const Call& c) { Globals& G = *now_; (void)c;     Value w_79328 = c[0]; Value X_79329 = c[1]; 
if (!truthy(({ Value t179775; t179775 = ({ const Value t179776 = w_79328; if (t179776.none()) goto L179774; get(t179776, NM(74), SITE(118453)); }); L179774: t179775; }))) {
return Value(0.0);
}
Value m3_79330 = ({ const Value t179777 = G.VIEWS_3166; ({ const Value t179778[] = {w_79328}; invoke(t179777, NM(176), SITE(118454), t179778, uint32_t(1)); }); });
if (!truthy(m3_79330)) {
(void)({ const Value t179779 = G.VIEWS_3166; ({ const Value t179780[] = {w_79328, (m3_79330 = construct(global(NM(396), SITE(118455)), nullptr, uint32_t(0)))}; invoke(t179779, NM(179), SITE(118456), t179780, uint32_t(2)); }); });
}
double k_79331 = std::floor((num(X_79329) / 2000.0));
Value l_79332 = ({ const Value t179781 = m3_79330; ({ const Value t179782[] = {Value(k_79331)}; invoke(t179781, NM(176), SITE(118457), t179782, uint32_t(1)); }); });
if (!truthy(l_79332)) {
{
if (less(get(m3_79330, NM(177), SITE(118458)), Value(60.0), 1)) {
(void)({ const Value t179783 = m3_79330; invoke(t179783, NM(178), SITE(118459), nullptr, uint32_t(0)); });
}
(void)({ const Value t179784 = m3_79330; ({ const Value t179785[] = {Value(k_79331), (l_79332 = ({ const Value t179788 = ({ const Value t179786 = w_79328; ({ const Value t179787[] = {Value(((k_79331 * 2000.0) - 1100.0)), Value(((k_79331 * 2000.0) + 3100.0)), TX(41)}; invoke(t179786, NM(74), SITE(118460), t179787, uint32_t(3)); }); }); ({ const Value t179789[] = {Value(function(w13114, "", 1, {}, 2))}; invoke(t179788, NM(16), SITE(118461), t179789, uint32_t(1)); }); }))}; invoke(t179784, NM(179), SITE(118462), t179785, uint32_t(2)); }); });
}
}
double o_79333 = 0.0;
for (Walk t179790(l_79332); t179790.next();) { Value s2_79335 = t179790.now();
(void)(o_79333 = ({ double t179792 = o_79333; Jmax(t179792, (1.0 - num(({ const Value t179791[] = {Value(std::fabs((num(X_79329) - num(s2_79335)))), Value(330.0), Value(1050.0)}; call(G.ease_225, undefined, t179791, uint32_t(3)); })))); }));
}
return Value(o_79333);
}
// grow 100758
Value w13195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t180342 = c[0]; if (t180342.undef()) t180342 = Value(3.0); Value most_79668 = t180342; 
double n3_79669 = 0.0;
while (truthy(({ const Value t180343 = lengthOf(get(self, NM(3084), SITE(118856)), SITE(118857)); !truthy(t180343) ? t180343 : Value(less(Value(n3_79669), most_79668, 0)); }))) {
{
Value q2_79670 = ({ const Value t180344 = get(self, NM(3084), SITE(118858)); invoke(t180344, NM(242), SITE(118859), nullptr, uint32_t(0)); });
(void)({ const Value t180345 = self; ({ const Value t180346[] = {q2_79670}; invoke(t180345, NM(852), SITE(118860), t180346, uint32_t(1)); }); });
(n3_79669 = (n3_79669 + 1.0));
}
}
if (truthy(n3_79669)) {
(void)({ const Value t180347 = get(self, NM(312), SITE(118861)); ({ const Value t180348[] = {get(self, NM(2637), SITE(118862))}; invoke(t180347, NM(3092), SITE(118863), t180348, uint32_t(1)); }); });
}
return Value(n3_79669);
}
// function 101616
Value w13258(const Call& c) { (void)c;   const Value f3_79975 = c.fn->held_()[0]; const Value b_79976 = c.fn->held_()[1];  Value i_80006 = c[0]; 
return Value((num(({ Value t180886 = element(f3_79975, i_80006); add(t180886, element(b_79976, i_80006)); })) / 2.0));
}
// wing 101787
Value w13272(const Call& c) { Globals& G = *now_; (void)c;     Value e_80105 = c[0]; 
return Value(({ double t180933 = G.WING_3249; (t180933 + (0.1 * Jmax(0.0, (-num(e_80105))))); }));
}
// bulbs 102856
Value w13307(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80238 = c[0]; Value X12_80239 = c[1]; Value d_80240 = c[2]; Value y_80241 = c[3]; Value n3_80242 = c[4]; Value t181092 = c[5]; if (t181092.undef()) t181092 = Value(0.4); Value sag_80243 = t181092; Value t181093 = c[6]; if (t181093.undef()) t181093 = get(G.C2_3308, NM(257), SITE(119373)); Value c2_80244 = t181093; 
{ double i_80245 = 0.0;
for (; less(Value(i_80245), n3_80242, 0); (i_80245 = (i_80245 + 1.0))) {
{
double u_80246 = ((i_80245 + 0.5) / num(n3_80242)); Value X_80247 = add(X02_80238, Value(((num(X12_80239) - num(X02_80238)) * u_80246))); double Y_80248 = (num(y_80241) - (((num(sag_80243) * 4.0) * u_80246) * (1.0 - u_80246)));
{
double e_80249 = (truthy(get(get(self, NM(1746), SITE(119374)), NM(552), SITE(119375))) ? 0.045 : 0.07);
(void)({ const Value t181095 = self; ({ const Value t181096[] = {Value((num(X_80247) - e_80249)), add(X_80247, Value(e_80249)), Value((Y_80248 - (e_80249 * 1.3))), Value((Y_80248 + e_80249)), d_80240, c2_80244, Value(2.0)}; invoke(t181095, NM(341), SITE(119376), t181096, uint32_t(7)); }); });
if (truthy(get(get(self, NM(1746), SITE(119377)), NM(552), SITE(119378)))) {
{
double u1_80250 = ((i_80245 + 1.5) / num(n3_80242)); double Z6_80251 = ((u1_80250 > 1.0) ? 0.0 : 1.0);
if (truthy(Z6_80251)) {
(void)({ const Value t181097 = self; ({ const Value t181098[] = {X_80247, Value((Y_80248 + e_80249)), d_80240, add(X02_80238, Value(((num(X12_80239) - num(X02_80238)) * u1_80250))), Value(((num(y_80241) - (((num(sag_80243) * 4.0) * u1_80250) * (1.0 - u1_80250))) + e_80249)), d_80240, Value(0.018), get(G.C2_3308, NM(203), SITE(119379))}; invoke(t181097, NM(576), SITE(119380), t181098, uint32_t(8)); }); });
}
}
}
}
}
} }
(void)({ const Value t181099 = get(self, NM(258), SITE(119381)); ({ const Value t181100[] = {made(SHAPE(611), {Value((num(add(X02_80238, X12_80239)) / 2.0)), d_80240, Value((num(y_80241) - num(sag_80243))), Value(3.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.22), Value(1.0)})}; invoke(t181099, NM(2), SITE(119382), t181100, uint32_t(1)); }); });
return undefined;
}
// P14 103246
Value f13346(double t_80559, double q2_80560, Value y_80561, Value X_80546, Value d_80547) { 
return listed({add(X_80546, Value((std::cos(t_80559) * q2_80560))), y_80561, add(d_80547, Value((std::sin(t_80559) * q2_80560)))});
}
// function 104220
Value w13428(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0];  Value q2_81114 = c[0]; 
return ({ const Value t183365 = K_81069; ({ const Value t183366[] = {q2_81114, Value(6.6), Value(3.2), Value(2.0)}; invoke(t183365, NM(3122), SITE(120455), t183366, uint32_t(4)); }); });
}
// bore2 105919
Value w13553(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value M7_81632 = c.fn->held_()[0]; Box* kit5_81647 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_81695 = c[0]; Value b_81696 = c[1]; 
Value x_81697 = a2_81695;
for (Walk t184535(({ const Value t184537 = ({ Arr* t184536 = array(1); spread(t184536, get(M7_81632, NM(3040), SITE(121303))); Value{t184536}; }); ({ const Value t184538[] = {Value(function(w13554, "", 2, {}, 2))}; invoke(t184537, NM(67), SITE(121304), t184538, uint32_t(1)); }); })); t184535.next();) { Value q2_81700 = t184535.now();
if (((!equal(get(q2_81700, NM(56), SITE(121305)), TX(1410)) && ({ Value t184539 = get(q2_81700, NM(96), SITE(121306)); less(t184539, x_81697, 1); })) && less(get(q2_81700, NM(95), SITE(121307)), b_81696, 0))) {
{
(void)({ const Value t184540 = self; ({ const Value t184541[] = {kit5_81647->v, get(M7_81632, NM(122), SITE(121308)), x_81697, Value(Jmin(num(b_81696), num(get(q2_81700, NM(95), SITE(121309)))))}; invoke(t184540, NM(1826), SITE(121310), t184541, uint32_t(4)); }); });
(void)(x_81697 = Value(({ Value t184542 = x_81697; Jmax(num(t184542), num(get(q2_81700, NM(96), SITE(121311)))); })));
}
}
}
(void)({ const Value t184543 = self; ({ const Value t184544[] = {kit5_81647->v, get(M7_81632, NM(122), SITE(121312)), x_81697, b_81696}; invoke(t184543, NM(1826), SITE(121313), t184544, uint32_t(4)); }); });
return undefined;
}
// veil 105957
Value w13558(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_81719 = c[0]; Value b_81720 = c[1]; Value c2_81721 = c[2]; Value d_81722 = c[3]; Value col_81723 = c[4]; Value ka_81724 = c[5]; Value t184565 = c[6]; if (t184565.undef()) t184565 = ka_81724; Value kb_81725 = t184565; Value t184566 = c[7]; if (t184566.undef()) t184566 = kb_81725; Value kc_81726 = t184566; Value t184567 = c[8]; if (t184567.undef()) t184567 = ka_81724; Value kd_81727 = t184567; 
Value q2_81728 = Value(function(w13559, "q2", 2, {col_81723, self}, 2));
(void)({ const Value t184568[] = {a2_81719, ka_81724}; call(q2_81728, undefined, t184568, uint32_t(2)); });
(void)({ const Value t184569[] = {b_81720, kb_81725}; call(q2_81728, undefined, t184569, uint32_t(2)); });
(void)({ const Value t184570[] = {c2_81721, kc_81726}; call(q2_81728, undefined, t184570, uint32_t(2)); });
(void)({ const Value t184571[] = {a2_81719, ka_81724}; call(q2_81728, undefined, t184571, uint32_t(2)); });
(void)({ const Value t184572[] = {c2_81721, kc_81726}; call(q2_81728, undefined, t184572, uint32_t(2)); });
(void)({ const Value t184573[] = {d_81722, kd_81727}; call(q2_81728, undefined, t184573, uint32_t(2)); });
return undefined;
}
// function 106186
Value w13617(const Call& c) { (void)c;     Value f3_82039 = c[0]; 
return add(get(f3_82039, NM(1678), SITE(121551)), Value(0.5));
}
// function 106198
Value w13621(const Call& c) { (void)c;   const Value r0_82029 = c.fn->held_()[0];  Value f3_82049 = c[0]; 
return add(f13611(f3_82049), Value(0.06));
}
// function 106456
Value w13692(const Call& c) { (void)c;   const Value o_82420 = c.fn->held_()[0];  Value f3_82428 = c[0]; 
return add(({ const Value t185595[] = {f3_82428}; call(o_82420, undefined, t185595, uint32_t(1)); }), Value(0.7));
}
// o 106464
Value w13696(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q2_82439 = c.fn->held_()[0]; const Value z_82441 = c.fn->held_()[1];  Value f3_82447 = c[0]; 
return ({ const Value t185621 = self; ({ const Value t185622[] = {get(Q2_82439, NM(84), SITE(121861)), f3_82447, z_82441}; invoke(t185621, NM(394), SITE(121862), t185622, uint32_t(3)); }); });
}
// lit32 107207
Value w13805(const Call& c) { (void)c;     Value L3_82980 = c[0]; Value r_82981 = c[1]; 
double n3_82982 = 0.0;
for (Walk t186348(L3_82980); t186348.next();) { Value q2_82983 = t186348.now();
if (((((((((!equal(q2_82983, r_82981) && ({ Value t186349 = get(q2_82983, NM(222), SITE(122529)); less(t186349, get(r_82981, NM(222), SITE(122530)), 1); })) && ({ Value t186350 = get(q2_82983, NM(223), SITE(122531)); less(t186350, get(r_82981, NM(223), SITE(122532)), 0); })) && ({ Value t186351 = get(q2_82983, NM(224), SITE(122533)); less(t186351, add(get(r_82981, NM(224), SITE(122534)), Value(0.3)), 1); })) && ({ Value t186352 = get(q2_82983, NM(225), SITE(122535)); less(t186352, get(r_82981, NM(225), SITE(122536)), 0); })) && less(get(q2_82983, NM(4), SITE(122537)), Value(0.5), 1)) && less(get(q2_82983, NM(4), SITE(122538)), Value(3.0), 0)) && less(get(q2_82983, NM(182), SITE(122539)), Value(0.7), 1)) && less(get(q2_82983, NM(182), SITE(122540)), Value(3.0), 0))) {
(n3_82982 = (n3_82982 + 1.0));
}
}
return Value(n3_82982);
}
// puff 108758
Value w13888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_83181 = c[0]; Value x_83182 = c[1]; Value y_83183 = c[2]; Value vx_83184 = c[3]; Value vy_83185 = c[4]; Value life_83186 = c[5]; Value t186719 = c[6]; if (t186719.undef()) t186719 = Value(1.0); Value size2_83187 = t186719; 
Value s2_83188 = get(self, NM(601), SITE(122844)); double i_83189 = (num(get(self, NM(2553), SITE(122845))) * 9.0);
(void)({ const double t186721 = ({ Value t186720 = add(get(self, NM(2553), SITE(122846)), Value(1.0)); Jmod(num(t186720), G.NS2_3471); }); set(self, NM(2553), Value(t186721), SITE(122847)); t186721; });
(void)({ const Value t186722 = x_83182; put(s2_83188, Value(i_83189), t186722); t186722; });
(void)({ const Value t186723 = y_83183; put(s2_83188, Value((i_83189 + 1.0)), t186723); t186723; });
(void)({ const Value t186724 = vx_83184; put(s2_83188, Value((i_83189 + 2.0)), t186724); t186724; });
(void)({ const Value t186725 = vy_83185; put(s2_83188, Value((i_83189 + 3.0)), t186725); t186725; });
(void)({ const Value t186726 = life_83186; put(s2_83188, Value((i_83189 + 4.0)), t186726); t186726; });
(void)({ const double t186727 = 0.0; put(s2_83188, Value((i_83189 + 5.0)), Value(t186727)); t186727; });
(void)({ const Value t186728 = type_83181; put(s2_83188, Value((i_83189 + 6.0)), t186728); t186728; });
(void)({ const Value t186729 = size2_83187; put(s2_83188, Value((i_83189 + 7.0)), t186729); t186729; });
(void)({ const double t186731 = ({ Value t186730 = call(G.rnd2_3467, undefined, nullptr, uint32_t(0)); (num(t186730) * G.TAU56_3462); }); put(s2_83188, Value((i_83189 + 8.0)), Value(t186731)); t186731; });
return undefined;
}
// mixc10 110362
Value w13937(const Call& c) { (void)c;     Value a2_83392 = c[0]; Value b_83393 = c[1]; Value t_83394 = c[2]; 
return listed({({ Value t187289 = element(a2_83392, 0.0); add(t187289, Value((({ Value t187288 = element(b_83393, 0.0); (num(t187288) - num(element(a2_83392, 0.0))); }) * num(t_83394)))); }), ({ Value t187291 = element(a2_83392, 1.0); add(t187291, Value((({ Value t187290 = element(b_83393, 1.0); (num(t187290) - num(element(a2_83392, 1.0))); }) * num(t_83394)))); }), ({ Value t187293 = element(a2_83392, 2.0); add(t187293, Value((({ Value t187292 = element(b_83393, 2.0); (num(t187292) - num(element(a2_83392, 2.0))); }) * num(t_83394)))); })});
}
// dim12 111078
Value f14074(Value c2_84007, double k_84008) { 
return listed({Value((num(element(c2_84007, 0.0)) * k_84008)), Value((num(element(c2_84007, 1.0)) * k_84008)), Value((num(element(c2_84007, 2.0)) * k_84008))});
}
// want 112031
Value w14219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85031 = c[0]; Value most_85032 = c[1]; Value t190562 = c[2]; if (t190562.undef()) t190562 = Value(0.0); Value lead_85033 = t190562; 
Box* n3_85034 = box(Value(0.0));
Value ring6_85035 = Value(function(w14220, "ring6", 5, {Value(reinterpret_cast<uint64_t>(n3_85034), 0), most_85032, self}, 2));
Value S37_85036 = add(s2_85031, Value(Jmax(0.0, num(lead_85033)))); double B12_85037 = ((num(s2_85031) - 30.0) + Jmin(0.0, num(lead_85033)));
(void)({ const Value t190563[] = {get(self, NM(197), SITE(126475)), Value(std::floor((B12_85037 / G.PIECE_3563))), Value(std::floor(({ Value t190564 = add(S37_85036, Value(700.0)); (num(t190564) / G.PIECE_3563); }))), Value(function(w14221, "", 1, {self}, 2)), Value(1.0)}; call(ring6_85035, undefined, t190563, uint32_t(5)); });
(void)({ const Value t190565[] = {get(self, NM(621), SITE(126476)), Value(std::floor((B12_85037 / G.WOOD6_3567))), Value(std::floor(({ Value t190566 = add(S37_85036, Value(900.0)); (num(t190566) / G.WOOD6_3567); }))), Value(function(w14222, "", 1, {self}, 2)), Value(1.0)}; call(ring6_85035, undefined, t190565, uint32_t(5)); });
double a2_85038 = std::floor((B12_85037 / G.PIECE_3563)); double e_85039 = ({ double t190568 = std::ceil(({ Value t190567 = add(S37_85036, Value(G.SEE2_3564)); (num(t190567) / G.DEEP4_3565); })); (t190568 * G.DEEP4_3565); });
(void)({ const Value t190569[] = {get(self, NM(197), SITE(126477)), Value(a2_85038), Value(((e_85039 / G.PIECE_3563) - 1.0)), Value(function(w14223, "", 1, {self}, 2))}; call(ring6_85035, undefined, t190569, uint32_t(4)); });
(void)({ const Value t190570[] = {get(self, NM(299), SITE(126478)), Value(std::floor(({ Value t190571 = add(s2_85031, Value(G.SEE2_3564)); (num(t190571) / G.DEEP4_3565); }))), Value(std::floor(({ Value t190572 = add(S37_85036, Value(G.FAR9_3566)); (num(t190572) / G.DEEP4_3565); }))), Value(function(w14224, "", 1, {self}, 2))}; call(ring6_85035, undefined, t190570, uint32_t(4)); });
(void)({ const Value t190573[] = {get(self, NM(621), SITE(126479)), Value(std::floor((B12_85037 / G.WOOD6_3567))), Value(std::floor(({ Value t190574 = add(S37_85036, Value(G.TREES3_3568)); (num(t190574) / G.WOOD6_3567); }))), Value(function(w14225, "", 1, {self}, 2))}; call(ring6_85035, undefined, t190573, uint32_t(4)); });
return n3_85034->v;
}
// function 112058
Value w14225(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85054 = c[0]; 
return ({ const Value t190600 = self; ({ const Value t190601[] = {k_85054}; invoke(t190600, NM(3207), SITE(126494), t190601, uint32_t(1)); }); });
}
// herd 112368
Value w14245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85157 = c[0]; 
bool first3_85158 = !truthy(get(self, NM(3216), SITE(126978))); Value F6_85159 = ({ const Value t191004 = self; Value t191003 = get(t191004, NM(3216), SITE(126979)); if (!truthy(t191003)) { t191003 = construct(global(NM(396), SITE(126981)), nullptr, uint32_t(0)); set(t191004, NM(3216), t191003, SITE(126980)); } t191003; });
for (Walk t191005(({ const Value t191006 = F6_85159; invoke(t191006, NM(1296), SITE(126982), nullptr, uint32_t(0)); })); t191005.next();) { Value e_85160 = t191005.now();
(void)({ const double t191007 = 0.0; set(e_85160, NM(101), Value(t191007), SITE(126983)); t191007; });
}
(void)({ const Value t191008 = get(q2_85157, NM(1256), SITE(126984)); set(self, NM(1256), t191008, SITE(126985)); t191008; });
(void)({ const Value t191009 = get(q2_85157, NM(2875), SITE(126986)); ({ const Value t191010[] = {Value(function(w14246, "", 2, {F6_85159, q2_85157, Value(first3_85158), self}, 2))}; invoke(t191009, NM(21), SITE(126987), t191010, uint32_t(1)); }); });
(void)({ const Value t191011 = null; set(q2_85157, NM(2875), t191011, SITE(126988)); t191011; });
return undefined;
}
// round8 112717
Value w14297(const Call& c) { Globals& G = *now_; (void)c;     Value g_85393 = c[0]; Value y_85394 = c[1]; 
double d_85395 = ({ double t191598 = (num(element(get(g_85393, NM(8), SITE(127472)), 0.0)) - num(y_85394)); Jmax(t191598, (num(y_85394) - num(element(get(g_85393, NM(8), SITE(127473)), 1.0)))); });
return ((d_85395 <= 0.0) ? Value(1.0) : ({ const Value t191599[] = {Value((d_85395 / 11.0))}; call(G.soft8_3615, undefined, t191599, uint32_t(1)); }));
}
// e 113915
Value f14322(Value s2_85489, Value q2_85484) { 
double l_85490 = ({ const double t191744 = ({ double t191743 = ({ Value t191741 = element(s2_85489, 0.0); (num(t191741) - num(element(q2_85484, 0.0))); }); Jhypot(t191743, ({ Value t191742 = element(s2_85489, 1.0); (num(t191742) - num(element(q2_85484, 1.0))); })); }); truthy(t191744) ? t191744 : 1.0; }); double k_85491 = (Jmin(num(element(q2_85484, 2.0)), (l_85490 / 2.0)) / l_85490);
return listed({({ Value t191746 = element(q2_85484, 0.0); add(t191746, Value((({ Value t191745 = element(s2_85489, 0.0); (num(t191745) - num(element(q2_85484, 0.0))); }) * k_85491))); }), ({ Value t191748 = element(q2_85484, 1.0); add(t191748, Value((({ Value t191747 = element(s2_85489, 1.0); (num(t191747) - num(element(q2_85484, 1.0))); }) * k_85491))); })});
}
// nose 114388
Value w14354(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85579 = c[0]; 
(void)({ Value t192035 = ({ const Value t192034[] = {listed({Value(46.0), Value(56.0), Value(3.0)}), listed({Value(78.0), Value(58.0), Value(5.0)}), listed({Value(84.6), Value(68.0), Value(7.0)}), listed({Value(50.0), Value(68.0), Value(4.0)})}; call(G.pp_3627, undefined, t192034, uint32_t(4)); }); f4565(P14_85579, t192035, Value(56.0), Value(68.0), Value(58.0), Value(62.0), 4.8, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192036 = P14_85579; ({ const Value t192037[] = {({ const Value t192038[] = {Value(69.0), Value(63.0), Value(3.8)}; call(G.ov_3629, undefined, t192038, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.7)}; invoke(t192036, NM(1805), SITE(127612), t192037, uint32_t(4)); }); });
(void)({ const Value t192039 = P14_85579; ({ const Value t192040[] = {TX(1857), ({ const Value t192041[] = {listed({Value(79.0), Value(58.4), Value(2.0)}), listed({Value(87.0), Value(61.0), Value(3.0)}), listed({Value(85.0), Value(68.6), Value(3.0)}), listed({Value(80.0), Value(68.0), Value(2.0)})}; call(G.pp_3627, undefined, t192041, uint32_t(4)); })}; invoke(t192039, NM(257), SITE(127613), t192040, uint32_t(2)); }); });
Value d_85580 = ({ const Value t192042[] = {Value(55.0), Value(36.0), Value(67.0), Value(41.0), Value(5.0), Value(0.0), Value(0.9)}; call(G.pan2_3630, undefined, t192042, uint32_t(7)); });
(void)({ const Value t192043[] = {P14_85579, d_85580, Value(55.0), Value(67.0)}; call(G.hole2_3653, undefined, t192043, uint32_t(4)); });
{ double x_85581 = 4.0;
for (; (x_85581 < 38.0); (void)(x_85581 = (x_85581 + 5.0))) {
(void)({ const Value t192045 = P14_85579; ({ const Value t192046[] = {glue({TX(1643), Value(x_85581), TX(8850), Value((x_85581 + 1.2)), TX(8851)}), Value(0.7), TX(2549), Value(0.6)}; invoke(t192045, NM(1805), SITE(127614), t192046, uint32_t(4)); }); });
} }
(void)({ const Value t192047 = P14_85579; ({ const Value t192048[] = {d_85580, Value(1.1), TX(2549), Value(0.85)}; invoke(t192047, NM(183), SITE(127615), t192048, uint32_t(4)); }); });
(void)({ const Value t192049[] = {P14_85579, ({ const Value t192050[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3630, undefined, t192050, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3653, undefined, t192049, uint32_t(4)); });
(void)({ const Value t192051 = P14_85579; ({ const Value t192052[] = {({ const Value t192053[] = {Value(70.0), Value(32.0), Value(6.4), Value(4.2)}; call(G.ov_3629, undefined, t192053, uint32_t(4)); }), TX(1424)}; invoke(t192051, NM(96), SITE(127616), t192052, uint32_t(2)); }); });
(void)f4577(P14_85579, 70.0, 32.0, 3.4);
return undefined;
}
// nose 114597
Value w14371(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85618 = c[0]; 
(void)({ Value t192232 = ({ const Value t192231[] = {listed({Value(54.0), Value(62.0), Value(3.0)}), listed({Value(88.0), Value(63.0), Value(4.0)}), listed({Value(93.5), Value(77.0), Value(6.0)}), listed({Value(58.0), Value(77.0), Value(4.0)})}; call(G.pp_3627, undefined, t192231, uint32_t(4)); }); f4565(P14_85618, t192232, Value(62.0), Value(77.0), Value(70.0), Value(69.4), 5.4, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t192233 = P14_85618; ({ const Value t192234[] = {TX(1857), ({ const Value t192235[] = {listed({Value(87.0), Value(63.0), Value(2.0)}), listed({Value(95.0), Value(65.0), Value(3.0)}), listed({Value(94.0), Value(77.0), Value(3.0)}), listed({Value(89.4), Value(77.0), Value(2.0)})}; call(G.pp_3627, undefined, t192235, uint32_t(4)); })}; invoke(t192233, NM(257), SITE(127671), t192234, uint32_t(2)); }); });
Value d_85619 = ({ const Value t192236[] = {Value(62.0), Value(45.0), Value(77.0), Value(48.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3630, undefined, t192236, uint32_t(7)); });
(void)({ const Value t192237[] = {P14_85618, d_85619, Value(62.0), Value(77.0)}; call(G.hole2_3653, undefined, t192237, uint32_t(4)); });
(void)({ const Value t192238[] = {P14_85618, Value(63.0), Value(77.0), Value(5.0), Value(44.0), Value(47.0), TX(2549), Value(0.55), Value(0.9)}; call(G.slats_3652, undefined, t192238, uint32_t(9)); });
(void)({ const Value t192239 = P14_85618; ({ const Value t192240[] = {d_85619, Value(1.4), TX(1423), Value(0.8)}; invoke(t192239, NM(183), SITE(127672), t192240, uint32_t(4)); }); });
(void)({ const Value t192241[] = {P14_85618, ({ const Value t192242[] = {Value(28.0), Value(50.0), Value(38.0), Value(52.0), Value(3.0)}; call(G.pan2_3630, undefined, t192242, uint32_t(5)); }), Value(28.0), Value(38.0)}; call(G.hole2_3653, undefined, t192241, uint32_t(4)); });
(void)({ const Value t192243 = P14_85618; ({ const Value t192244[] = {({ const Value t192245[] = {Value((-34.0)), Value(42.0), Value(34.0), Value(47.0), Value(2.0)}; call(G.bx_3628, undefined, t192245, uint32_t(5)); }), TX(2510)}; invoke(t192243, NM(181), SITE(127673), t192244, uint32_t(2)); }); });
(void)({ const Value t192246 = P14_85618; ({ const Value t192247[] = {({ const Value t192248[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3628, undefined, t192248, uint32_t(5)); }), TX(2510)}; invoke(t192246, NM(96), SITE(127674), t192247, uint32_t(2)); }); });
(void)({ const Value t192249 = P14_85618; ({ const Value t192250[] = {({ const Value t192251[] = {Value((-32.0)), Value(83.0), Value(32.0), Value(88.0), Value(2.0)}; call(G.bx_3628, undefined, t192251, uint32_t(5)); }), TX(2510)}; invoke(t192249, NM(181), SITE(127675), t192250, uint32_t(2)); }); });
(void)({ const Value t192252 = P14_85618; ({ const Value t192253[] = {({ const Value t192254[] = {Value(26.0), Value(32.0), Value(32.0), Value(88.0), Value(2.4)}; call(G.bx_3628, undefined, t192254, uint32_t(5)); }), Value(32.0), Value(88.0), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192252, NM(1806), SITE(127676), t192253, uint32_t(4)); }); });
(void)({ const Value t192255 = P14_85618; ({ const Value t192256[] = {({ const Value t192257[] = {Value(82.0), Value(108.0), Value(5.0), Value(5.0)}; call(G.ov_3629, undefined, t192257, uint32_t(4)); }), TX(2549), Value(0.85)}; invoke(t192255, NM(96), SITE(127677), t192256, uint32_t(3)); }); });
(void)({ const Value t192258 = P14_85618; ({ const Value t192259[] = {TX(8874), Value(1.4), TX(2510), Value(1.0)}; invoke(t192258, NM(1805), SITE(127678), t192259, uint32_t(4)); }); });
return undefined;
}
// back 114811
Value w14388(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85671 = c[0]; 
for (Walk t192420(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t192420.next();) { const Value t192421 = listOf(t192420.now()); Value y_85672 = element(t192421, 0.0); Value x_85673 = element(t192421, 1.0);
(void)({ const Value t192422 = P14_85671; ({ const Value t192423[] = {({ const Value t192424[] = {Value((num(x_85673) - 4.0)), y_85672, add(x_85673, Value(3.0)), add(y_85672, Value(6.0)), Value(1.4)}; call(G.bx_3628, undefined, t192424, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192422, NM(96), SITE(127730), t192423, uint32_t(3)); }); });
}
(void)({ const Value t192425 = P14_85671; ({ const Value t192426[] = {TX(8885), Value(0.9), TX(2505), Value(0.9)}; invoke(t192425, NM(183), SITE(127731), t192426, uint32_t(4)); }); });
(void)({ const Value t192427 = P14_85671; ({ const Value t192428[] = {TX(8886), Value(0.6), TX(2505), Value(0.7)}; invoke(t192427, NM(1805), SITE(127732), t192428, uint32_t(4)); }); });
(void)({ const Value t192429[] = {P14_85671, ({ const Value t192430[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_3627, undefined, t192430, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_3670, undefined, t192429, uint32_t(4)); });
(void)({ const Value t192431[] = {P14_85671, Value(36.0), Value(57.0), TX(2510), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_6676, undefined, t192431, uint32_t(7)); });
(void)({ const Value t192432 = P14_85671; ({ const Value t192433[] = {({ const Value t192434[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx_3628, undefined, t192434, uint32_t(5)); }), TX(1424)}; invoke(t192432, NM(181), SITE(127733), t192433, uint32_t(2)); }); });
(void)({ const Value t192435[] = {P14_85671, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(8887), Value(true), Value(1.6)}; call(G.lam_6673, undefined, t192435, uint32_t(5)); });
(void)({ const Value t192436 = P14_85671; ({ const Value t192437[] = {({ const Value t192438[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx_3628, undefined, t192438, uint32_t(5)); }), TX(2510)}; invoke(t192436, NM(181), SITE(127734), t192437, uint32_t(2)); }); });
(void)({ const Value t192439 = P14_85671; ({ const Value t192440[] = {({ const Value t192441[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx_3628, undefined, t192441, uint32_t(5)); }), TX(1416), Value(0.6)}; invoke(t192439, NM(181), SITE(127735), t192440, uint32_t(3)); }); });
(void)({ const Value t192442[] = {P14_85671, Value(95.0), TX(1830), Value((-30.0))}; call(G.plate4_6677, undefined, t192442, uint32_t(4)); });
(void)({ const Value t192443 = P14_85671; ({ const Value t192444[] = {TX(1421), ({ const Value t192445[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx_3628, undefined, t192445, uint32_t(5)); })}; invoke(t192443, NM(257), SITE(127736), t192444, uint32_t(2)); }); });
(void)({ const Value t192446[] = {P14_85671, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_3643, undefined, t192446, uint32_t(4)); });
return undefined;
}
// first 115056
Value w14403(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85719 = c[0]; 
(void)({ const Value t192696 = P14_85719; ({ const Value t192697[] = {({ const Value t192698[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3630, undefined, t192698, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t192696, NM(181), SITE(127797), t192697, uint32_t(2)); }); });
(void)({ const Value t192699 = P14_85719; ({ const Value t192700[] = {({ const Value t192701[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3630, undefined, t192701, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t192699, NM(236), SITE(127798), t192700, uint32_t(4)); }); });
(void)({ const Value t192702 = P14_85719; ({ const Value t192703[] = {({ const Value t192704[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3630, undefined, t192704, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t192702, NM(183), SITE(127799), t192703, uint32_t(4)); }); });
return undefined;
}
// lid 115274
Value w14416(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85747 = c[0]; 
(void)({ const Value t193021 = P14_85747; ({ const Value t193022[] = {({ const Value t193023[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_3627, undefined, t193023, uint32_t(5)); }), TX(2562), Value(0.85)}; invoke(t193021, NM(181), SITE(127890), t193022, uint32_t(3)); }); });
return undefined;
}
// face 115667
Value w14447(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85814 = c[0]; 
(void)({ const Value t193479 = P14_85814; ({ const Value t193480[] = {({ const Value t193481[] = {Value((-128.0)), Value(110.0), Value(128.0), Value(142.0)}; call(G.bx_3628, undefined, t193481, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193479, NM(181), SITE(128019), t193480, uint32_t(3)); }); });
(void)({ const Value t193482 = P14_85814; ({ const Value t193483[] = {({ const Value t193484[] = {Value((-128.0)), Value(146.0), Value(128.0), Value(150.0)}; call(G.bx_3628, undefined, t193484, uint32_t(4)); }), TX(2562), Value(0.6)}; invoke(t193482, NM(181), SITE(128020), t193483, uint32_t(3)); }); });
return undefined;
}
// back 115964
Value w14476(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85855 = c[0]; 
(void)({ const Value t193819[] = {P14_85855, ({ const Value t193820[] = {G.KTRU_3702}; call(G.shell2_3633, undefined, t193820, uint32_t(1)); }), Value(function(w14477, "", 0, {P14_85855}, 2))}; call(G.inside9_3635, undefined, t193819, uint32_t(3)); });
(void)({ const Value t193821[] = {P14_85855, ({ const Value t193822[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3630, undefined, t193822, uint32_t(5)); }), Value(116.0), Value(158.0), Value(1.8)}; call(G.one6_3671, undefined, t193821, uint32_t(5)); });
(void)({ const Value t193823[] = {P14_85855, ({ const Value t193824[] = {Value(116.0), Value(50.0), Value(158.0), Value(47.0), Value(5.0)}; call(G.pan2_3630, undefined, t193824, uint32_t(5)); }), Value(function(w14478, "", 0, {P14_85855}, 2))}; call(G.inside9_3635, undefined, t193823, uint32_t(3)); });
(void)({ const Value t193825 = P14_85855; ({ const Value t193826[] = {TX(8959), Value(2.6), TX(2510), Value(1.0)}; invoke(t193825, NM(183), SITE(128109), t193826, uint32_t(4)); }); });
for (Walk t193827(listed({Value(20.0), Value(40.0)})); t193827.next();) { Value x_85857 = t193827.now();
(void)({ const Value t193828 = P14_85855; ({ const Value t193829[] = {glue({TX(1643), x_85857, TX(8858), x_85857, TX(8960)}), Value(1.8), TX(2510), Value(1.0)}; invoke(t193828, NM(1805), SITE(128110), t193829, uint32_t(4)); }); });
}
Value g_85856 = ({ const Value t193830[] = {Value((-73.0)), Value(60.0), Value(73.0), Value(98.0), Value(1.5)}; call(G.bx_3628, undefined, t193830, uint32_t(5)); });
(void)({ const Value t193831 = P14_85855; ({ const Value t193832[] = {g_85856}; invoke(t193831, NM(181), SITE(128111), t193832, uint32_t(1)); }); });
(void)({ const Value t193833 = P14_85855; ({ const Value t193834[] = {g_85856, Value(60.0), Value(98.0), listed({listed({Value(0.0), G.SH_3636, Value(0.3)}), listed({Value(0.5), G.SH_3636, Value(0.06)}), listed({Value(0.92), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t193833, NM(236), SITE(128112), t193834, uint32_t(4)); }); });
(void)({ const Value t193835 = P14_85855; ({ const Value t193836[] = {g_85856, Value(0.7), TX(2505), Value(0.8)}; invoke(t193835, NM(183), SITE(128113), t193836, uint32_t(4)); }); });
for (Walk t193837(listed({Value(70.0), Value(79.0), Value(88.0)})); t193837.next();) { Value y_85858 = t193837.now();
(void)({ const Value t193838 = P14_85855; ({ const Value t193839[] = {glue({TX(8933), y_85858, TX(8934), y_85858}), Value(0.7), TX(2505), Value(0.5)}; invoke(t193838, NM(183), SITE(128114), t193839, uint32_t(4)); }); });
}
(void)({ const Value t193840 = P14_85855; ({ const Value t193841[] = {({ const Value t193842[] = {Value(66.0), Value(88.0), Value(71.0), Value(95.0), Value(1.0)}; call(G.bx_3628, undefined, t193842, uint32_t(5)); }), TX(2510)}; invoke(t193840, NM(96), SITE(128115), t193841, uint32_t(2)); }); });
for (Walk t193843(listed({Value(30.0)})); t193843.next();) { Value x_85859 = t193843.now();
(void)({ const Value t193844 = P14_85855; ({ const Value t193845[] = {({ const Value t193846[] = {Value((num(x_85859) - 3.0)), Value(58.0), add(x_85859, Value(3.0)), Value(63.0), Value(1.0)}; call(G.bx_3628, undefined, t193846, uint32_t(5)); }), TX(2510)}; invoke(t193844, NM(96), SITE(128116), t193845, uint32_t(2)); }); });
}
(void)({ const Value t193847 = P14_85855; ({ const Value t193848[] = {({ const Value t193849[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3628, undefined, t193849, uint32_t(5)); }), TX(2510)}; invoke(t193847, NM(181), SITE(128117), t193848, uint32_t(2)); }); });
(void)({ const Value t193850 = P14_85855; ({ const Value t193851[] = {({ const Value t193852[] = {Value((-70.0)), Value(34.0), Value(70.0), Value(59.0), Value(2.0)}; call(G.bx_3628, undefined, t193852, uint32_t(5)); }), Value(34.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.05)})})}; invoke(t193850, NM(236), SITE(128118), t193851, uint32_t(4)); }); });
(void)({ const Value t193853[] = {P14_85855, listed({listed({Value(44.0), Value(44.0)}), listed({Value(69.0), Value(44.0)}), listed({Value(69.0), Value(54.0)}), listed({Value(44.0), Value(54.0)})}), TX(8961), Value(false), Value(1.0), TX(2510)}; call(G.lam_6673, undefined, t193853, uint32_t(6)); });
(void)({ const Value t193854[] = {P14_85855, Value(47.0)}; call(G.keip_3699, undefined, t193854, uint32_t(2)); });
(void)({ const Value t193855[] = {P14_85855, Value((-34.0)), Value(31.0), Value(2.2)}; call(G.pipe2_3643, undefined, t193855, uint32_t(4)); });
return undefined;
}
// flat7 117608
Value w14601(const Call& c) { (void)c;     Value q2_86190 = c[0]; 
return ({ Obj* t195472 = object(7); t195472->put(NM(4), get(q2_86190, NM(4), SITE(128621))); t195472->put(NM(182), get(q2_86190, NM(182), SITE(128622))); t195472->put(NM(655), ({ const Value t195473 = get(q2_86190, NM(655), SITE(128623)); truthy(t195473) ? t195473 : Value(100.0); })); t195472->put(NM(637), Value(true)); copyInto(t195472, ({ const Value t195474 = get(q2_86190, NM(1615), SITE(128624)); truthy(t195474) ? t195474 : Value(object()); })); t195472->put(NM(555), get(q2_86190, NM(555), SITE(128625))); t195472->put(NM(359), get(q2_86190, NM(359), SITE(128626))); Value{t195472}; });
}
// function 118718
Value w14679(const Call& c) { (void)c;   const Value P14_86387 = c.fn->held_()[0];   
return f4603(P14_86387, 138.0, 150.0, 80.0);
}
// draw 119289
Value w14724(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86519 = c[0]; 
Value R3_86520 = ({ const Value t197767[] = {TX(9334)}; call(G.m_3758, undefined, t197767, uint32_t(1)); });
(void)({ const Value t197768 = P14_86519; ({ const Value t197769[] = {R3_86520, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t197768, NM(183), SITE(129375), t197769, uint32_t(4)); }); });
(void)({ const Value t197770 = P14_86519; ({ const Value t197771[] = {R3_86520, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t197770, NM(183), SITE(129376), t197771, uint32_t(4)); }); });
(void)({ const Value t197772 = P14_86519; ({ const Value t197773[] = {({ const Value t197774[] = {TX(9335)}; call(G.s_3757, undefined, t197774, uint32_t(1)); }), Value(3.5), TX(2510), Value(1.0)}; invoke(t197772, NM(183), SITE(129377), t197773, uint32_t(4)); }); });
(void)({ const Value t197775 = P14_86519; ({ const Value t197776[] = {({ const Value t197777[] = {TX(9336)}; call(G.s_3757, undefined, t197777, uint32_t(1)); }), TX(1424)}; invoke(t197775, NM(181), SITE(129378), t197776, uint32_t(2)); }); });
{ double i_86522 = (-2.0);
for (; (i_86522 < 3.0); (i_86522 = (i_86522 + 1.0))) {
(void)({ const Value t197779 = P14_86519; ({ const Value t197780[] = {({ const Value t197781[] = {Value((i_86522 * 2.6)), Value((20.6 - (std::fabs(i_86522) * 0.2))), Value(0.5)}; call(G.ring3_3760, undefined, t197781, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t197779, NM(181), SITE(129379), t197780, uint32_t(3)); }); });
} }
(void)({ const Value t197782 = P14_86519; ({ const Value t197783[] = {({ const Value t197784[] = {TX(9337)}; call(G.s_3757, undefined, t197784, uint32_t(1)); }), TX(2510)}; invoke(t197782, NM(96), SITE(129380), t197783, uint32_t(2)); }); });
(void)({ const Value t197785 = P14_86519; ({ const Value t197786[] = {({ const Value t197787[] = {TX(9338)}; call(G.s_3757, undefined, t197787, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t197785, NM(181), SITE(129381), t197786, uint32_t(2)); }); });
(void)({ const Value t197788 = P14_86519; ({ const Value t197789[] = {TX(9339), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t197788, NM(183), SITE(129382), t197789, uint32_t(4)); }); });
Value H6_86521 = ({ const Value t197790[] = {TX(9340)}; call(G.m_3758, undefined, t197790, uint32_t(1)); });
(void)({ const Value t197791 = P14_86519; ({ const Value t197792[] = {H6_86521, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t197791, NM(181), SITE(129383), t197792, uint32_t(2)); }); });
(void)({ const Value t197793 = P14_86519; ({ const Value t197794[] = {H6_86521, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t197793, NM(236), SITE(129384), t197794, uint32_t(4)); }); });
(void)({ const Value t197795 = P14_86519; ({ const Value t197796[] = {H6_86521, Value(0.35), TX(1424), Value(0.8)}; invoke(t197795, NM(183), SITE(129385), t197796, uint32_t(4)); }); });
(void)({ const Value t197797 = P14_86519; ({ const Value t197798[] = {({ const Value t197799[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring3_3760, undefined, t197799, uint32_t(3)); }), TX(1424)}; invoke(t197797, NM(181), SITE(129386), t197798, uint32_t(2)); }); });
(void)({ const Value t197800 = P14_86519; ({ const Value t197801[] = {({ const Value t197802[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring3_3760, undefined, t197802, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t197800, NM(181), SITE(129387), t197801, uint32_t(3)); }); });
(void)({ const Value t197803 = P14_86519; ({ const Value t197804[] = {({ const Value t197805[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3760, undefined, t197805, uint32_t(3)); }), TX(45)}; invoke(t197803, NM(181), SITE(129388), t197804, uint32_t(2)); }); });
(void)({ const Value t197806 = P14_86519; ({ const Value t197807[] = {({ const Value t197808[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3760, undefined, t197808, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t197806, NM(183), SITE(129389), t197807, uint32_t(4)); }); });
(void)({ const Value t197809 = P14_86519; ({ const Value t197810[] = {({ const Value t197811[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring3_3760, undefined, t197811, uint32_t(3)); }), TX(1424)}; invoke(t197809, NM(181), SITE(129390), t197810, uint32_t(2)); }); });
(void)({ const Value t197812 = P14_86519; ({ const Value t197813[] = {({ const Value t197814[] = {TX(9341)}; call(G.s_3757, undefined, t197814, uint32_t(1)); }), TX(45)}; invoke(t197812, NM(181), SITE(129391), t197813, uint32_t(2)); }); });
(void)({ const Value t197815 = P14_86519; ({ const Value t197816[] = {({ const Value t197817[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box5_3761, undefined, t197817, uint32_t(5)); }), TX(1424)}; invoke(t197815, NM(96), SITE(129392), t197816, uint32_t(2)); }); });
(void)({ const Value t197818 = P14_86519; ({ const Value t197819[] = {({ const Value t197820[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring3_3760, undefined, t197820, uint32_t(3)); }), TX(2532)}; invoke(t197818, NM(181), SITE(129393), t197819, uint32_t(2)); }); });
return undefined;
}
// dim12 124868
Value f14951(Value d_87868, double y02_87869, double y12_87870, Value s2_87871, Value P14_87862) { 
return ({ const Value t208690 = P14_87862; ({ const Value t208691[] = {d_87868, Value(y02_87869), Value(y12_87870), ({ const Value t208692 = s2_87871; ({ const Value t208693[] = {Value(function(w14952, "", 1, {}, 2))}; invoke(t208692, NM(16), SITE(133231), t208693, uint32_t(1)); }); })}; invoke(t208690, NM(236), SITE(133232), t208691, uint32_t(4)); }); });
}
// front 125493
Value w14993(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88093 = c[0]; 
(void)({ const Value t209708 = P14_88093; ({ const Value t209709[] = {Value(74.0), Value(32.7), Value(24.6)}; invoke(t209708, NM(539), SITE(133620), t209709, uint32_t(3)); }); });
(void)({ const Value t209710 = P14_88093; ({ const Value t209711[] = {TX(11659), TX(1424)}; invoke(t209710, NM(181), SITE(133621), t209711, uint32_t(2)); }); });
(void)({ const Value t209712 = P14_88093; ({ const Value t209713[] = {TX(11660), TX(1766)}; invoke(t209712, NM(181), SITE(133622), t209713, uint32_t(2)); }); });
(void)({ const Value t209714 = P14_88093; ({ const Value t209715[] = {TX(11661), TX(1416)}; invoke(t209714, NM(96), SITE(133623), t209715, uint32_t(2)); }); });
Value O2_88094 = ({ const Value t209716[] = {listed({listed({Value(70.0), Value(12.6), Value(1.0)}), listed({Value(80.0), Value(13.4)}), listed({Value(86.4), Value(18.0)}), listed({Value(88.0), Value(27.0)}), listed({Value(89.0), Value(38.0)}), listed({Value(89.2), Value(50.0)}), listed({Value(87.6), Value(60.0)}), listed({Value(84.4), Value(69.0)}), listed({Value(80.0), Value(77.4)}), listed({Value(74.0), Value(86.0)}), listed({Value(66.4), Value(94.6), Value(1.0)}), listed({Value(60.0), Value(105.6)}), listed({Value(53.2), Value(119.0)}), listed({Value(47.4), Value(129.0)}), listed({Value(40.6), Value(133.4)}), listed({Value(22.0), Value(135.4)}), listed({Value(0.0), Value(136.0)})})}; call(G.hull5_3865, undefined, t209716, uint32_t(1)); });
(void)({ const Value t209717[] = {P14_88093, O2_88094, Value(89.2), Value(136.0), made(SHAPE(2078), {Value(0.3)})}; call(G.shell3_3869, undefined, t209717, uint32_t(5)); });
(void)({ const Value t209718[] = {P14_88093, ({ const Value t209719[] = {listed({listed({Value(0.0), Value(96.4)}), listed({Value(40.0), Value(95.4)}), listed({Value(62.4), Value(93.6), Value(1.0)}), listed({Value(63.8), Value(96.0), Value(1.0)}), listed({Value(54.6), Value(114.0)}), listed({Value(47.6), Value(126.4)}), listed({Value(44.0), Value(129.4)}), listed({Value(38.0), Value(130.8)}), listed({Value(0.0), Value(132.4)})})}; call(G.hull5_3865, undefined, t209719, uint32_t(1)); }), ({ const Value t209720[] = {listed({listed({Value(0.0), Value(97.8)}), listed({Value(40.0), Value(96.8)}), listed({Value(60.6), Value(95.2), Value(1.0)}), listed({Value(52.0), Value(112.0)}), listed({Value(45.4), Value(124.4)}), listed({Value(42.0), Value(127.2)}), listed({Value(36.0), Value(128.6)}), listed({Value(0.0), Value(130.2)})})}; call(G.hull5_3865, undefined, t209720, uint32_t(1)); }), Value(96.0), Value(130.0), listed({listed({Value(17.0), Value(97.0), Value(21.0), Value(15.0)})})}; call(G.pane7_3870, undefined, t209718, uint32_t(6)); });
(void)({ const Value t209721 = P14_88093; ({ const Value t209722[] = {TX(11662), Value(0.9), TX(1424)}; invoke(t209721, NM(183), SITE(133624), t209722, uint32_t(3)); }); });
(void)({ const Value t209723 = P14_88093; ({ const Value t209724[] = {TX(11663), Value(0.9), TX(1424)}; invoke(t209723, NM(183), SITE(133625), t209724, uint32_t(3)); }); });
(void)({ const Value t209725 = P14_88093; ({ const Value t209726[] = {({ const Value t209727[] = {listed({listed({Value(0.0), Value(68.0)}), listed({Value(44.0), Value(67.2)}), listed({Value(74.0), Value(71.6), Value(1.0)}), listed({Value(70.4), Value(82.0)}), listed({Value(62.0), Value(92.6), Value(1.0)}), listed({Value(40.0), Value(94.6)}), listed({Value(0.0), Value(95.6)})})}; call(G.hull5_3865, undefined, t209727, uint32_t(1)); }), Value(67.0), Value(95.6), listed({listed({Value(0.0), TX(1355), Value(0.7)}), listed({Value(0.45), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.25)})})}; invoke(t209725, NM(236), SITE(133626), t209726, uint32_t(4)); }); });
(void)({ const Value t209728 = P14_88093; ({ const Value t209729[] = {TX(11664), Value(0.5), TX(2505), Value(0.8)}; invoke(t209728, NM(1805), SITE(133627), t209729, uint32_t(4)); }); });
(void)({ const Value t209730 = P14_88093; ({ const Value t209731[] = {TX(11665), TX(1416), Value(0.5)}; invoke(t209730, NM(96), SITE(133628), t209731, uint32_t(3)); }); });
(void)({ const Value t209732 = P14_88093; ({ const Value t209733[] = {TX(11666), Value(0.8), TX(1355), Value(0.6)}; invoke(t209732, NM(1805), SITE(133629), t209733, uint32_t(4)); }); });
(void)({ const Value t209734 = P14_88093; ({ const Value t209735[] = {TX(11667), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209734, NM(1806), SITE(133630), t209735, uint32_t(4)); }); });
(void)({ const Value t209736 = P14_88093; ({ const Value t209737[] = {({ const Value t209738[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3865, undefined, t209738, uint32_t(1)); }), TX(1446)}; invoke(t209736, NM(181), SITE(133631), t209737, uint32_t(2)); }); });
(void)({ const Value t209739 = P14_88093; ({ const Value t209740[] = {({ const Value t209741[] = {listed({listed({Value(0.0), Value(52.8)}), listed({Value(36.0), Value(52.8)}), listed({Value(42.0), Value(54.0)}), listed({Value(44.6), Value(58.0), Value(1.0)}), listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3865, undefined, t209741, uint32_t(1)); }), Value(52.0), Value(68.4), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209739, NM(236), SITE(133632), t209740, uint32_t(4)); }); });
(void)({ const Value t209742 = P14_88093; ({ const Value t209743[] = {({ const Value t209745 = ({ const Value t209744[] = {listed({listed({Value(43.0), Value(67.4), Value(1.0)}), listed({Value(0.0), Value(68.4)})})}; call(G.hull5_3865, undefined, t209744, uint32_t(1)); }); ({ const Value t209746[] = {TX(3696), TX(2)}; invoke(t209745, NM(1537), SITE(133633), t209746, uint32_t(2)); }); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t209742, NM(183), SITE(133634), t209743, uint32_t(4)); }); });
Value g_88095 = ({ const Value t209747[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(35.0), Value(54.0)}), listed({Value(37.6), Value(57.0)}), listed({Value(39.0), Value(64.6), Value(1.0)}), listed({Value(0.0), Value(65.2)})})}; call(G.hull5_3865, undefined, t209747, uint32_t(1)); });
(void)({ const Value t209748 = P14_88093; ({ const Value t209749[] = {g_88095, TX(1424)}; invoke(t209748, NM(181), SITE(133635), t209749, uint32_t(2)); }); });
{ double y_88099 = 55.6;
for (; (y_88099 < 64.6); (void)(y_88099 = (y_88099 + 1.8))) {
(void)({ const Value t209751 = P14_88093; ({ const Value t209752[] = {glue({TX(1643), Value(((-37.0) - ((y_88099 - 56.0) * 0.2))), TX(1), Value(y_88099), TX(2502), Value((37.0 + ((y_88099 - 56.0) * 0.2))), TX(1), Value(y_88099)}), Value(0.3), listed({Value(54.0), Value(60.0), Value(64.0)}), Value(0.7)}; invoke(t209751, NM(183), SITE(133636), t209752, uint32_t(4)); }); });
} }
(void)({ const Value t209753 = P14_88093; ({ const Value t209754[] = {g_88095, Value(0.4), TX(2505), Value(0.8)}; invoke(t209753, NM(183), SITE(133637), t209754, uint32_t(4)); }); });
Value L3_88096 = TX(11668);
(void)({ const Value t209755 = P14_88093; ({ const Value t209756[] = {L3_88096, TX(1424)}; invoke(t209755, NM(96), SITE(133638), t209756, uint32_t(2)); }); });
(void)({ const Value t209757 = P14_88093; ({ const Value t209758[] = {TX(180), L3_88096, listed({Value(74.0), Value(84.0), Value(90.0)})}; invoke(t209757, NM(257), SITE(133639), t209758, uint32_t(3)); }); });
if (!truthy(({ const Value t209759[] = {P14_88093, TX(180)}; call(G.on2_3871, undefined, t209759, uint32_t(2)); }))) {
{
(void)({ const Value t209760 = P14_88093; ({ const Value t209761[] = {L3_88096, Value(56.0), Value(73.0), listed({listed({Value(0.0), listed({Value(164.0), Value(174.0), Value(180.0)}), Value(0.55)}), listed({Value(0.4), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.8)})})}; invoke(t209760, NM(1806), SITE(133640), t209761, uint32_t(4)); }); });
(void)({ const Value t209762 = P14_88093; ({ const Value t209763[] = {({ const Value t209764[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3868, undefined, t209764, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t209762, NM(96), SITE(133641), t209763, uint32_t(2)); }); });
(void)({ const Value t209765 = P14_88093; ({ const Value t209766[] = {({ const Value t209767[] = {Value(51.6), Value(61.8), Value(5.2)}; call(G.el_3868, undefined, t209767, uint32_t(3)); }), Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1575), Value(0.4)}), listed({Value(0.5), listed({Value(96.0), Value(106.0), Value(112.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.6)})})}; invoke(t209765, NM(1806), SITE(133642), t209766, uint32_t(4)); }); });
(void)({ const Value t209768 = P14_88093; ({ const Value t209769[] = {({ const Value t209770[] = {Value(51.6), Value(61.8), Value(1.7)}; call(G.el_3868, undefined, t209770, uint32_t(3)); }), listed({Value(58.0), Value(66.0), Value(72.0)})}; invoke(t209768, NM(96), SITE(133643), t209769, uint32_t(2)); }); });
(void)({ const Value t209771 = P14_88093; ({ const Value t209772[] = {({ const Value t209773[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3868, undefined, t209773, uint32_t(4)); }), listed({Value(168.0), Value(177.0), Value(182.0)})}; invoke(t209771, NM(96), SITE(133644), t209772, uint32_t(2)); }); });
(void)({ const Value t209774 = P14_88093; ({ const Value t209775[] = {({ const Value t209776[] = {Value(66.6), Value(64.2), Value(6.4), Value(5.4)}; call(G.el_3868, undefined, t209776, uint32_t(4)); }), Value(58.0), Value(70.0), listed({listed({Value(0.0), TX(1575), Value(0.45)}), listed({Value(0.5), listed({Value(90.0), Value(100.0), Value(106.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(146.0), Value(156.0), Value(162.0)}), Value(0.6)})})}; invoke(t209774, NM(1806), SITE(133645), t209775, uint32_t(4)); }); });
(void)({ const Value t209777 = P14_88093; ({ const Value t209778[] = {({ const Value t209779[] = {Value(66.6), Value(64.2), Value(2.0)}; call(G.el_3868, undefined, t209779, uint32_t(3)); }), listed({Value(54.0), Value(62.0), Value(68.0)})}; invoke(t209777, NM(96), SITE(133646), t209778, uint32_t(2)); }); });
(void)({ const Value t209780 = P14_88093; ({ const Value t209781[] = {TX(11669), listed({Value(150.0), Value(160.0), Value(166.0)}), Value(0.75)}; invoke(t209780, NM(96), SITE(133647), t209781, uint32_t(3)); }); });
}
}
(void)({ const Value t209782 = P14_88093; ({ const Value t209783[] = {TX(11670), TX(1575), Value(0.3)}; invoke(t209782, NM(96), SITE(133648), t209783, uint32_t(3)); }); });
(void)({ const Value t209784 = P14_88093; ({ const Value t209785[] = {L3_88096, Value(0.5), TX(1424), Value(0.9)}; invoke(t209784, NM(1805), SITE(133649), t209785, uint32_t(4)); }); });
(void)({ const Value t209786 = P14_88093; ({ const Value t209787[] = {TX(11671), Value(0.5), TX(2505), Value(0.8)}; invoke(t209786, NM(1805), SITE(133650), t209787, uint32_t(4)); }); });
(void)({ const Value t209788 = P14_88093; ({ const Value t209789[] = {({ const Value t209790[] = {listed({listed({Value(0.0), Value(45.0)}), listed({Value(88.8), Value(45.0), Value(1.0)}), listed({Value(87.8), Value(58.0), Value(1.0)}), listed({Value(82.0), Value(58.4)}), listed({Value(46.0), Value(54.6)}), listed({Value(40.0), Value(52.4)}), listed({Value(0.0), Value(52.0)})})}; call(G.hull5_3865, undefined, t209790, uint32_t(1)); }), Value(45.0), Value(58.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.7), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t209788, NM(236), SITE(133651), t209789, uint32_t(4)); }); });
(void)({ const Value t209791 = P14_88093; ({ const Value t209792[] = {TX(11672), TX(1416)}; invoke(t209791, NM(96), SITE(133652), t209792, uint32_t(2)); }); });
(void)({ const Value t209793 = P14_88093; ({ const Value t209794[] = {TX(11673), TX(1424)}; invoke(t209793, NM(96), SITE(133653), t209794, uint32_t(2)); }); });
(void)({ const Value t209795 = P14_88093; ({ const Value t209796[] = {TX(1857), TX(11674), listed({Value(170.0), Value(164.0), Value(152.0)})}; invoke(t209795, NM(257), SITE(133654), t209796, uint32_t(3)); }); });
{ double x_88100 = 70.4;
for (; (x_88100 < 79.0); (void)(x_88100 = (x_88100 + 1.5))) {
(void)({ const Value t209798 = P14_88093; ({ const Value t209799[] = {glue({TX(1643), Value(x_88100), TX(11675), Value(x_88100), TX(11676)}), Value(0.22), listed({Value(96.0), Value(90.0), Value(80.0)}), Value(0.6)}; invoke(t209798, NM(1805), SITE(133655), t209799, uint32_t(4)); }); });
} }
(void)({ const Value t209800 = P14_88093; ({ const Value t209801[] = {TX(11677), TX(1424)}; invoke(t209800, NM(96), SITE(133656), t209801, uint32_t(2)); }); });
(void)({ const Value t209802 = P14_88093; ({ const Value t209803[] = {TX(11678), Value(0.4), TX(2505), Value(0.45)}; invoke(t209802, NM(1805), SITE(133657), t209803, uint32_t(4)); }); });
(void)({ const Value t209804 = P14_88093; ({ const Value t209805[] = {TX(11679), TX(1355), Value(0.3)}; invoke(t209804, NM(96), SITE(133658), t209805, uint32_t(3)); }); });
Value m3_88097 = TX(11680);
(void)({ const Value t209806 = P14_88093; ({ const Value t209807[] = {m3_88097, TX(1424)}; invoke(t209806, NM(181), SITE(133659), t209807, uint32_t(2)); }); });
(void)({ const Value t209808 = P14_88093; ({ const Value t209809[] = {TX(11681), Value(28.0), Value(43.0), listed({listed({Value(0.0), listed({Value(52.0), Value(57.0), Value(61.0)})}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)})})})}; invoke(t209808, NM(236), SITE(133660), t209809, uint32_t(4)); }); });
{ double y_88101 = 29.8;
for (; (y_88101 < 42.6); (void)(y_88101 = (y_88101 + 1.7))) {
(void)({ const Value t209811 = P14_88093; ({ const Value t209812[] = {glue({TX(11682), Value(y_88101), TX(11683), Value(y_88101)}), Value(0.7), TX(1424), Value(0.75)}; invoke(t209811, NM(183), SITE(133661), t209812, uint32_t(4)); }); });
} }
(void)({ const Value t209813 = P14_88093; ({ const Value t209814[] = {TX(11684), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t209813, NM(96), SITE(133662), t209814, uint32_t(2)); }); });
(void)({ const Value t209815 = P14_88093; ({ const Value t209816[] = {m3_88097, Value(0.5), TX(2505), Value(0.8)}; invoke(t209815, NM(183), SITE(133663), t209816, uint32_t(4)); }); });
(void)({ const Value t209817 = P14_88093; ({ const Value t209818[] = {Value(0.0), Value(43.4), Value(33.0), Value(16.4)}; invoke(t209817, NM(573), SITE(133664), t209818, uint32_t(4)); }); });
(void)({ const Value t209819 = P14_88093; ({ const Value t209820[] = {TX(11685), TX(1424)}; invoke(t209819, NM(96), SITE(133665), t209820, uint32_t(2)); }); });
(void)({ const Value t209821 = P14_88093; ({ const Value t209822[] = {TX(11686), Value(0.8), TX(1416)}; invoke(t209821, NM(1805), SITE(133666), t209822, uint32_t(3)); }); });
(void)({ const Value t209823 = P14_88093; ({ const Value t209824[] = {TX(11687), Value(0.4), TX(2505), Value(0.5)}; invoke(t209823, NM(183), SITE(133667), t209824, uint32_t(4)); }); });
Value li_88098 = TX(11688);
(void)({ const Value t209825 = P14_88093; ({ const Value t209826[] = {li_88098, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t209825, NM(181), SITE(133668), t209826, uint32_t(2)); }); });
(void)({ const Value t209827 = P14_88093; ({ const Value t209828[] = {li_88098, Value(11.8), Value(24.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t209827, NM(236), SITE(133669), t209828, uint32_t(4)); }); });
(void)({ const Value t209829 = P14_88093; ({ const Value t209830[] = {TX(11689), Value(0.5), TX(2505), Value(0.5)}; invoke(t209829, NM(1805), SITE(133670), t209830, uint32_t(4)); }); });
return undefined;
}
// dash 127744
Value w15079(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88668 = c[0]; 
(void)({ const Value t213556 = P14_88668; ({ const Value t213557[] = {TX(12436), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t213556, NM(181), SITE(135129), t213557, uint32_t(2)); }); });
(void)({ const Value t213558 = P14_88668; ({ const Value t213559[] = {TX(12437), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1424), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t213558, NM(236), SITE(135130), t213559, uint32_t(4)); }); });
Value H6_88669 = TX(12438);
(void)({ const Value t213560 = P14_88668; ({ const Value t213561[] = {H6_88669, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t213560, NM(181), SITE(135131), t213561, uint32_t(2)); }); });
(void)({ const Value t213562 = P14_88668; ({ const Value t213563[] = {TX(12439), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t213562, NM(183), SITE(135132), t213563, uint32_t(4)); }); });
Value Z6_88670 = TX(12440);
(void)({ const Value t213564 = P14_88668; ({ const Value t213565[] = {Z6_88670, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t213564, NM(236), SITE(135133), t213565, uint32_t(4)); }); });
(void)({ const Value t213566 = P14_88668; ({ const Value t213567[] = {Z6_88670, Value(0.3), TX(1424), Value(0.7)}; invoke(t213566, NM(183), SITE(135134), t213567, uint32_t(4)); }); });
(void)({ const Value t213568 = P14_88668; ({ const Value t213569[] = {TX(12441), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t213568, NM(181), SITE(135135), t213569, uint32_t(2)); }); });
for (Walk t213570(listed({Value((-6.2)), Value(7.6)})); t213570.next();) { Value x_88673 = t213570.now();
(void)({ const Value t213571 = P14_88668; ({ const Value t213572[] = {glue({TX(1643), Value((num(x_88673) - 1.2)), TX(12442)}), TX(1424), Value(0.85)}; invoke(t213571, NM(181), SITE(135136), t213572, uint32_t(3)); }); });
}
Value M7_88671 = TX(12443);
(void)({ const Value t213573 = P14_88668; ({ const Value t213574[] = {M7_88671, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t213573, NM(236), SITE(135137), t213574, uint32_t(4)); }); });
(void)({ const Value t213575 = P14_88668; ({ const Value t213576[] = {M7_88671, Value(0.4), TX(1424), Value(0.7)}; invoke(t213575, NM(183), SITE(135138), t213576, uint32_t(4)); }); });
for (Walk t213577(listed({Value(35.6), Value(48.4)})); t213577.next();) { Value x_88674 = t213577.now();
{
(void)({ const Value t213578 = P14_88668; ({ const Value t213579[] = {({ const Value t213580[] = {x_88674, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box7_3836, undefined, t213580, uint32_t(5)); }), TX(1424)}; invoke(t213578, NM(181), SITE(135139), t213579, uint32_t(2)); }); });
{ double k_88675 = 0.0;
for (; (k_88675 < 5.0); (k_88675 = (k_88675 + 1.0))) {
(void)({ const Value t213582 = P14_88668; ({ const Value t213583[] = {glue({TX(1643), Value((num(x_88674) - 5.2)), TX(1), Value(((-27.0) + (k_88675 * 1.2))), TX(2502), add(x_88674, Value(5.2)), TX(1), Value(((-27.0) + (k_88675 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t213582, NM(183), SITE(135140), t213583, uint32_t(4)); }); });
} }
(void)({ const Value t213584 = P14_88668; ({ const Value t213585[] = {glue({TX(1643), x_88674, TX(12444), x_88674, TX(12445)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t213584, NM(183), SITE(135141), t213585, uint32_t(4)); }); });
}
}
(void)({ const Value t213586 = P14_88668; ({ const Value t213587[] = {({ const Value t213588[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box7_3836, undefined, t213588, uint32_t(5)); }), TX(1424)}; invoke(t213586, NM(181), SITE(135142), t213587, uint32_t(2)); }); });
(void)({ const Value t213589 = P14_88668; ({ const Value t213590[] = {({ const Value t213591[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box7_3836, undefined, t213591, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t213589, NM(181), SITE(135143), t213590, uint32_t(2)); }); });
(void)({ const Value t213592 = P14_88668; ({ const Value t213593[] = {({ const Value t213594[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_3835, undefined, t213594, uint32_t(3)); }), TX(1424)}; invoke(t213592, NM(181), SITE(135144), t213593, uint32_t(2)); }); });
(void)({ const Value t213595 = P14_88668; ({ const Value t213596[] = {TX(12446), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t213595, NM(181), SITE(135145), t213596, uint32_t(3)); }); });
(void)({ const Value t213597 = P14_88668; ({ const Value t213598[] = {({ const Value t213599[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box7_3836, undefined, t213599, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t213597, NM(181), SITE(135146), t213598, uint32_t(2)); }); });
for (Walk t213600(listed({Value(35.4), Value(42.4), Value(49.4)})); t213600.next();) { Value x_88676 = t213600.now();
{
(void)({ const Value t213601 = P14_88668; ({ const Value t213602[] = {({ const Value t213603[] = {x_88676, Value((-36.4)), Value(2.7)}; call(G.ell_3835, undefined, t213603, uint32_t(3)); }), TX(1424)}; invoke(t213601, NM(181), SITE(135147), t213602, uint32_t(2)); }); });
(void)({ const Value t213604 = P14_88668; ({ const Value t213605[] = {({ const Value t213606[] = {x_88676, Value((-36.4)), Value(2.7)}; call(G.ell_3835, undefined, t213606, uint32_t(3)); }), Value(0.35), TX(2549), Value(0.7)}; invoke(t213604, NM(183), SITE(135148), t213605, uint32_t(4)); }); });
(void)({ const Value t213607 = P14_88668; ({ const Value t213608[] = {glue({TX(1643), x_88676, TX(12447)}), Value(0.5), TX(2549), Value(0.9)}; invoke(t213607, NM(183), SITE(135149), t213608, uint32_t(4)); }); });
}
}
(void)({ const Value t213609 = P14_88668; ({ const Value t213610[] = {({ const Value t213611[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3836, undefined, t213611, uint32_t(5)); }), TX(1424)}; invoke(t213609, NM(181), SITE(135150), t213610, uint32_t(2)); }); });
(void)({ const Value t213612 = P14_88668; ({ const Value t213613[] = {({ const Value t213614[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box7_3836, undefined, t213614, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.7)}; invoke(t213612, NM(183), SITE(135151), t213613, uint32_t(4)); }); });
for (Walk t213615(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t213615.next();) { const Value t213616 = listOf(t213615.now()); Value x_88677 = element(t213616, 0.0); Value w_88678 = element(t213616, 1.0);
{
(void)({ const Value t213617 = P14_88668; ({ const Value t213618[] = {({ const Value t213619[] = {x_88677, Value((-31.0)), add(w_88678, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box7_3836, undefined, t213619, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t213617, NM(181), SITE(135152), t213618, uint32_t(2)); }); });
for (Walk t213620(listed({Value((-27.4)), Value((-34.4))})); t213620.next();) { Value y_88679 = t213620.now();
{
(void)({ const Value t213621 = P14_88668; ({ const Value t213622[] = {({ const Value t213623[] = {x_88677, y_88679, w_88678, Value(6.0), Value(0.8)}; call(G.box7_3836, undefined, t213623, uint32_t(5)); }), TX(1424)}; invoke(t213621, NM(181), SITE(135153), t213622, uint32_t(2)); }); });
{ double k_88680 = 0.0;
for (; (k_88680 < 4.0); (k_88680 = (k_88680 + 1.0))) {
(void)({ const Value t213625 = P14_88668; ({ const Value t213626[] = {glue({TX(1643), Value(((num(x_88677) - (num(w_88678) / 2.0)) + 0.6)), TX(1), Value(({ double t213627 = (num(y_88679) - 2.0); (t213627 + (k_88680 * 1.3)); })), TX(2502), Value((num(add(x_88677, Value((num(w_88678) / 2.0)))) - 0.6)), TX(1), Value(({ double t213628 = (num(y_88679) - 2.0); (t213628 + (k_88680 * 1.3)); }))}), Value(0.4), TX(2532), Value(0.8)}; invoke(t213625, NM(183), SITE(135154), t213626, uint32_t(4)); }); });
} }
}
}
}
}
Value G16_88672 = TX(12448);
(void)({ const Value t213629 = P14_88668; ({ const Value t213630[] = {G16_88672, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t213629, NM(236), SITE(135155), t213630, uint32_t(4)); }); });
(void)({ const Value t213631 = P14_88668; ({ const Value t213632[] = {G16_88672, Value(0.45), TX(1424), Value(0.85)}; invoke(t213631, NM(183), SITE(135156), t213632, uint32_t(4)); }); });
(void)({ const Value t213633 = P14_88668; ({ const Value t213634[] = {TX(12449), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t213633, NM(183), SITE(135157), t213634, uint32_t(4)); }); });
(void)({ const Value t213635[] = {P14_88668, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_3841, undefined, t213635, uint32_t(5)); });
return undefined;
}
// draw 128021
Value w15087(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88745 = c[0]; 
(void)({ const Value t214053 = P14_88745; ({ const Value t214054[] = {({ const Value t214055[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3835, undefined, t214055, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t214053, NM(183), SITE(135319), t214054, uint32_t(4)); }); });
(void)({ const Value t214056 = P14_88745; ({ const Value t214057[] = {({ const Value t214058[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3835, undefined, t214058, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t214056, NM(183), SITE(135320), t214057, uint32_t(4)); }); });
(void)({ const Value t214059 = P14_88745; ({ const Value t214060[] = {({ const Value t214061[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_3835, undefined, t214061, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t214059, NM(183), SITE(135321), t214060, uint32_t(4)); }); });
for (Walk t214062(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t214062.next();) { const Value t214063 = listOf(t214062.now()); Value x_88747 = element(t214063, 0.0); Value y_88748 = element(t214063, 1.0);
(void)({ const Value t214064 = P14_88745; ({ const Value t214065[] = {glue({TX(1643), Value((num(x_88747) * 6.0)), TX(1), Value(((num(y_88748) * 8.0) + 1.8)), TX(2502), Value((num(x_88747) * (less(y_88748, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_88748) * 17.0) + 2.0)), TX(2502), Value((num(x_88747) * (less(y_88748, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_88748) * 17.0) - 1.6)), TX(2502), Value((num(x_88747) * 7.0)), TX(1), Value(((num(y_88748) * 8.0) - 2.0)), TX(2503)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t214064, NM(181), SITE(135322), t214065, uint32_t(2)); }); });
}
Value H6_88746 = TX(12521);
(void)({ const Value t214066 = P14_88745; ({ const Value t214067[] = {H6_88746, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t214066, NM(181), SITE(135323), t214067, uint32_t(2)); }); });
(void)({ const Value t214068 = P14_88745; ({ const Value t214069[] = {H6_88746, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t214068, NM(236), SITE(135324), t214069, uint32_t(4)); }); });
(void)({ const Value t214070 = P14_88745; ({ const Value t214071[] = {H6_88746, Value(0.4), TX(1424), Value(0.85)}; invoke(t214070, NM(183), SITE(135325), t214071, uint32_t(4)); }); });
(void)({ const Value t214072 = P14_88745; ({ const Value t214073[] = {TX(12522), Value(0.3), TX(1424), Value(0.5)}; invoke(t214072, NM(183), SITE(135326), t214073, uint32_t(4)); }); });
(void)({ const Value t214074 = P14_88745; ({ const Value t214075[] = {({ const Value t214076[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box7_3836, undefined, t214076, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t214074, NM(181), SITE(135327), t214075, uint32_t(2)); }); });
return undefined;
}
// bonnet 128170
Value w15090(const Call& c) { (void)c;     Value P14_88788 = c[0]; 
(void)({ const Value t214312 = P14_88788; ({ const Value t214313[] = {TX(12025), TX(1424)}; invoke(t214312, NM(181), SITE(135421), t214313, uint32_t(2)); }); });
Value N8_88789 = TX(12574);
(void)({ const Value t214314 = P14_88788; ({ const Value t214315[] = {N8_88789, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t214314, NM(236), SITE(135422), t214315, uint32_t(4)); }); });
(void)({ const Value t214316 = P14_88788; ({ const Value t214317[] = {TX(12575), Value(0.4), TX(2505), Value(0.55)}; invoke(t214316, NM(183), SITE(135423), t214317, uint32_t(4)); }); });
(void)({ const Value t214318 = P14_88788; ({ const Value t214319[] = {TX(12576), Value((-23.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1424), Value(0.9)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t214318, NM(236), SITE(135424), t214319, uint32_t(4)); }); });
(void)({ const Value t214320 = P14_88788; ({ const Value t214321[] = {TX(12577), TX(1424)}; invoke(t214320, NM(181), SITE(135425), t214321, uint32_t(2)); }); });
(void)({ const Value t214322 = P14_88788; ({ const Value t214323[] = {TX(12578), Value(1.6), TX(1424), Value(1.0)}; invoke(t214322, NM(183), SITE(135426), t214323, uint32_t(4)); }); });
(void)({ const Value t214324 = P14_88788; ({ const Value t214325[] = {TX(12579), Value(0.4), TX(2532), Value(0.6)}; invoke(t214324, NM(183), SITE(135427), t214325, uint32_t(4)); }); });
return undefined;
}
// rear 129058
Value w15126(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88982 = c[0]; 
(void)({ const Value t215952 = P14_88982; ({ const Value t215953[] = {({ const Value t215954[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box6_3787, undefined, t215954, uint32_t(4)); }), TX(1424)}; invoke(t215952, NM(181), SITE(136010), t215953, uint32_t(2)); }); });
(void)({ const Value t215955 = P14_88982; ({ const Value t215956[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t215955, NM(539), SITE(136011), t215956, uint32_t(3)); }); });
(void)({ const Value t215957[] = {P14_88982, ({ const Value t215958[] = {G.E48r_3932}; call(G.half2_3782, undefined, t215958, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_3789, undefined, t215957, uint32_t(6)); });
(void)({ const Value t215959[] = {P14_88982, ({ const Value t215960[] = {TX(12886)}; call(G.half2_3782, undefined, t215960, uint32_t(1)); }), ({ const Value t215961[] = {TX(12887)}; call(G.half2_3782, undefined, t215961, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_3791, undefined, t215959, uint32_t(5)); });
for (Walk t215962(listed({Value((-30.0)), Value(30.0)})); t215962.next();) { Value x_88986 = t215962.now();
(void)({ const Value t215963 = P14_88982; ({ const Value t215964[] = {({ const Value t215965[] = {glue({Value((num(x_88986) - 9.0)), TX(12888), Value((num(x_88986) - 8.0)), TX(12889), Value((num(x_88986) - 4.6)), TX(12890), add(x_88986, Value(4.6)), TX(12890), add(x_88986, Value(8.0)), TX(12889), add(x_88986, Value(9.0)), TX(12891)})}; call(G.shut_3784, undefined, t215965, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t215963, NM(96), SITE(136012), t215964, uint32_t(3)); }); });
}
for (Walk t215966(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t215966.next();) { Value y_88987 = t215966.now();
(void)({ const Value t215967 = P14_88982; ({ const Value t215968[] = {({ const Value t215969[] = {glue({TX(9427), add(y_88987, Value(0.5)), TX(197), Value((64.0 - ((num(y_88987) - 97.0) * 0.6))), TX(1), y_88987})}; call(G.arch2_3783, undefined, t215969, uint32_t(1)); }), Value(0.2), TX(2532), Value(0.3)}; invoke(t215967, NM(183), SITE(136013), t215968, uint32_t(4)); }); });
}
(void)({ const Value t215970 = P14_88982; ({ const Value t215971[] = {({ const Value t215972[] = {TX(12892)}; call(G.run4_3785, undefined, t215972, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.95)}; invoke(t215970, NM(183), SITE(136014), t215971, uint32_t(4)); }); });
(void)({ const Value t215973 = P14_88982; ({ const Value t215974[] = {({ const Value t215975[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov2_3786, undefined, t215975, uint32_t(4)); }), TX(1424)}; invoke(t215973, NM(181), SITE(136015), t215974, uint32_t(2)); }); });
Value B12_88983 = ({ const Value t215976[] = {TX(12893)}; call(G.half2_3782, undefined, t215976, uint32_t(1)); });
(void)({ const Value t215977 = P14_88982; ({ const Value t215978[] = {B12_88983, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t215977, NM(181), SITE(136016), t215978, uint32_t(2)); }); });
(void)({ const Value t215979 = P14_88982; ({ const Value t215980[] = {B12_88983, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t215979, NM(236), SITE(136017), t215980, uint32_t(4)); }); });
(void)({ const Value t215981 = P14_88982; ({ const Value t215982[] = {({ const Value t215983[] = {TX(12894)}; call(G.arch2_3783, undefined, t215983, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t215981, NM(183), SITE(136018), t215982, uint32_t(4)); }); });
(void)({ const Value t215984 = P14_88982; ({ const Value t215985[] = {({ const Value t215986[] = {TX(12895)}; call(G.half2_3782, undefined, t215986, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t215984, NM(236), SITE(136019), t215985, uint32_t(4)); }); });
(void)({ const Value t215987 = P14_88982; ({ const Value t215988[] = {({ const Value t215989[] = {TX(12896)}; call(G.arch2_3783, undefined, t215989, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t215987, NM(183), SITE(136020), t215988, uint32_t(4)); }); });
(void)({ const Value t215990 = P14_88982; ({ const Value t215991[] = {TX(12897), Value(0.4), TX(2505), Value(0.7)}; invoke(t215990, NM(1805), SITE(136021), t215991, uint32_t(4)); }); });
(void)({ const Value t215992 = P14_88982; ({ const Value t215993[] = {({ const Value t215994[] = {TX(12898)}; call(G.run4_3785, undefined, t215994, uint32_t(1)); }), Value(0.3), TX(2505), Value(0.35)}; invoke(t215992, NM(1805), SITE(136022), t215993, uint32_t(4)); }); });
(void)({ const Value t215995 = P14_88982; ({ const Value t215996[] = {({ const Value t215997[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov2_3786, undefined, t215997, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t215995, NM(181), SITE(136023), t215996, uint32_t(3)); }); });
Value L3_88984 = ({ const Value t215998[] = {TX(12899)}; call(G.shut_3784, undefined, t215998, uint32_t(1)); });
(void)({ const Value t215999 = P14_88982; ({ const Value t216000[] = {L3_88984, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t215999, NM(96), SITE(136024), t216000, uint32_t(2)); }); });
(void)({ const Value t216001 = P14_88982; ({ const Value t216002[] = {TX(160), ({ const Value t216003[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box6_3787, undefined, t216003, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t216001, NM(257), SITE(136025), t216002, uint32_t(3)); }); });
(void)({ const Value t216004 = P14_88982; ({ const Value t216005[] = {TX(2524), ({ const Value t216006[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box6_3787, undefined, t216006, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t216004, NM(257), SITE(136026), t216005, uint32_t(3)); }); });
(void)({ const Value t216007 = P14_88982; ({ const Value t216008[] = {TX(1857), ({ const Value t216009[] = {TX(12900)}; call(G.shut_3784, undefined, t216009, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t216007, NM(257), SITE(136027), t216008, uint32_t(3)); }); });
(void)({ const Value t216010 = P14_88982; ({ const Value t216011[] = {TX(46), ({ const Value t216012[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box6_3787, undefined, t216012, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t216010, NM(257), SITE(136028), t216011, uint32_t(3)); }); });
(void)({ const Value t216013 = P14_88982; ({ const Value t216014[] = {TX(46), ({ const Value t216015[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box6_3787, undefined, t216015, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t216013, NM(257), SITE(136029), t216014, uint32_t(3)); }); });
(void)({ const Value t216016 = P14_88982; ({ const Value t216017[] = {TX(160), ({ const Value t216018[] = {TX(12901)}; call(G.shut_3784, undefined, t216018, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t216016, NM(257), SITE(136030), t216017, uint32_t(3)); }); });
(void)({ const Value t216019 = P14_88982; ({ const Value t216020[] = {L3_88984, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.55), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t216019, NM(1806), SITE(136031), t216020, uint32_t(4)); }); });
{ double y_88988 = 61.6;
for (; (y_88988 < 75.0); (void)(y_88988 = (y_88988 + 1.7))) {
(void)({ const Value t216022 = P14_88982; ({ const Value t216023[] = {glue({TX(12497), Value(y_88988), TX(12902)}), Value(0.18), TX(1424), Value(0.35)}; invoke(t216022, NM(1805), SITE(136032), t216023, uint32_t(4)); }); });
} }
(void)({ const Value t216024 = P14_88982; ({ const Value t216025[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t216024, NM(573), SITE(136033), t216025, uint32_t(4)); }); });
for (Walk t216026(listed({Value(51.4), Value(53.4), Value(55.4)})); t216026.next();) { Value y_88989 = t216026.now();
(void)({ const Value t216027 = P14_88982; ({ const Value t216028[] = {({ const Value t216029[] = {glue({TX(9427), y_88989, TX(12903), y_88989})}; call(G.arch2_3783, undefined, t216029, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t216027, NM(183), SITE(136034), t216028, uint32_t(4)); }); });
}
(void)({ const Value t216030 = P14_88982; ({ const Value t216031[] = {({ const Value t216032[] = {TX(12904)}; call(G.half2_3782, undefined, t216032, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t216030, NM(236), SITE(136035), t216031, uint32_t(4)); }); });
Value R3_88985 = ({ const Value t216033[] = {TX(12905)}; call(G.half2_3782, undefined, t216033, uint32_t(1)); });
(void)({ const Value t216034 = P14_88982; ({ const Value t216035[] = {R3_88985, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t216034, NM(181), SITE(136036), t216035, uint32_t(2)); }); });
(void)({ const Value t216036 = P14_88982; ({ const Value t216037[] = {R3_88985, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t216036, NM(236), SITE(136037), t216037, uint32_t(4)); }); });
(void)({ const Value t216038 = P14_88982; ({ const Value t216039[] = {({ const Value t216040[] = {TX(12906)}; call(G.half2_3782, undefined, t216040, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1416), Value(0.35)}), listed({Value(1.0), TX(1416), Value(0.55)})})}; invoke(t216038, NM(236), SITE(136038), t216039, uint32_t(4)); }); });
(void)({ const Value t216041 = P14_88982; ({ const Value t216042[] = {({ const Value t216043[] = {TX(12907)}; call(G.half2_3782, undefined, t216043, uint32_t(1)); }), TX(1424)}; invoke(t216041, NM(181), SITE(136039), t216042, uint32_t(2)); }); });
(void)({ const Value t216044 = P14_88982; ({ const Value t216045[] = {({ const Value t216046[] = {TX(12908)}; call(G.half2_3782, undefined, t216046, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1766), Value(0.7)}), listed({Value(0.7), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t216044, NM(236), SITE(136040), t216045, uint32_t(4)); }); });
(void)({ const Value t216047 = P14_88982; ({ const Value t216048[] = {({ const Value t216049[] = {TX(12909)}; call(G.run4_3785, undefined, t216049, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t216047, NM(1805), SITE(136041), t216048, uint32_t(4)); }); });
(void)({ const Value t216050 = P14_88982; ({ const Value t216051[] = {({ const Value t216052[] = {TX(12910)}; call(G.shut_3784, undefined, t216052, uint32_t(1)); }), TX(1424)}; invoke(t216050, NM(181), SITE(136042), t216051, uint32_t(2)); }); });
(void)({ const Value t216053 = P14_88982; ({ const Value t216054[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t216053, NM(743), SITE(136043), t216054, uint32_t(5)); }); });
(void)({ const Value t216055 = P14_88982; ({ const Value t216056[] = {({ const Value t216057[] = {TX(12911)}; call(G.run4_3785, undefined, t216057, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216055, NM(1805), SITE(136044), t216056, uint32_t(4)); }); });
return undefined;
}
// outOf 131203
Value w15312(const Call& c) { Globals& G = *now_; (void)c;     Value place9_90001 = c[0]; Value tail3_90002 = c[1]; 
return (truthy(element(G.OUT2_1583, place9_90001)) ? Value(function(w15313, "", 1, {place9_90001, tail3_90002}, 2)) : null);
}
// constructor 131302
Value w15318(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say5_90010 = c[0]; 
(void)({ const Value t219870 = say5_90010; set(self, NM(967), t219870, SITE(137278)); t219870; });
(void)({ const Value t219871 = null; set(self, NM(236), t219871, SITE(137279)); t219871; });
(void)({ const Value t219872 = Value(array()); set(self, NM(3251), t219872, SITE(137280)); t219872; });
return self;
}
// function 132172
Value w15421(const Call& c) { (void)c;     Value q2_90427 = c[0]; 
return Value(equal(get(q2_90427, NM(56), SITE(138348)), TX(156)));
}
// function 132572
Value w15459(const Call& c) { (void)c;   const Value eye4_90694 = c.fn->held_()[0];  Value v_90696 = c[0]; Value i_90697 = c[1]; 
return Value((num(v_90696) - num(element(eye4_90694, i_90697))));
}
// round 132687
Value w15466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90759 = c[0]; 
double a2_90760 = (num(get(G.WC_1085, NM(95), SITE(138988))) - 0.3); Value b_90761 = add(get(G.WC_1085, NM(96), SITE(138989)), Value(0.3)); double F6_90762 = (num(get(G.WC_1085, NM(108), SITE(138990))) - 0.4);
if ((((!equal(get(get(self, NM(53), SITE(138991)), NM(56), SITE(138992)), TX(41)) || less(({ const Value t221787[] = {get(q2_90759, NM(7), SITE(138993)), get(q2_90759, NM(2554), SITE(138994))}; call(G.max11_4041, undefined, t221787, uint32_t(2)); }), Value(a2_90760), 2)) || less(({ const Value t221788[] = {get(q2_90759, NM(7), SITE(138995)), get(q2_90759, NM(2554), SITE(138996))}; call(G.min11_4040, undefined, t221788, uint32_t(2)); }), b_90761, 3)) || less(({ const Value t221789[] = {get(q2_90759, NM(112), SITE(138997)), get(q2_90759, NM(504), SITE(138998))}; call(G.max11_4041, undefined, t221789, uint32_t(2)); }), Value(F6_90762), 2))) {
return listed({get(q2_90759, NM(2554), SITE(138999)), get(q2_90759, NM(504), SITE(139000))});
}
return (less(get(q2_90759, NM(112), SITE(139003)), Value((F6_90762 + 0.02)), 1) ? listed({get(q2_90759, NM(7), SITE(139001)), Value(F6_90762)}) : listed({get(q2_90759, NM(2554), SITE(139002)), Value(F6_90762)}));
}
// door 135224
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92229 = c[0]; 
(void)({ const Value t225682 = D9_92229; ({ const Value t225683[] = {({ const Value t225684 = D9_92229; ({ const Value t225685[] = {Value(0.0), Value(60.0)}; invoke(t225684, NM(1169), SITE(142277), t225685, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225682, NM(236), SITE(142278), t225683, uint32_t(2)); }); });
(void)({ const Value t225686 = D9_92229; ({ const Value t225687[] = {TX(13471), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t225686, NM(181), SITE(142279), t225687, uint32_t(2)); }); });
(void)({ const Value t225688 = D9_92229; ({ const Value t225689[] = {TX(13472), Value(0.4), TX(1424), Value(0.7)}; invoke(t225688, NM(183), SITE(142280), t225689, uint32_t(4)); }); });
(void)({ const Value t225690 = D9_92229; ({ const Value t225691[] = {({ const Value t225692 = D9_92229; ({ const Value t225693[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t225692, NM(82), SITE(142281), t225693, uint32_t(5)); }); }), TX(1424)}; invoke(t225690, NM(181), SITE(142282), t225691, uint32_t(2)); }); });
(void)({ const Value t225694 = D9_92229; ({ const Value t225695[] = {({ const Value t225696 = D9_92229; ({ const Value t225697[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t225696, NM(82), SITE(142283), t225697, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.3)}; invoke(t225694, NM(181), SITE(142284), t225695, uint32_t(4)); }); });
Value I2_92230 = TX(13473);
(void)({ const Value t225698 = D9_92229; ({ const Value t225699[] = {I2_92230, Value(0.4), TX(1424), Value(0.6)}; invoke(t225698, NM(47), SITE(142285), t225699, uint32_t(4)); }); });
(void)({ const Value t225700 = D9_92229; ({ const Value t225701[] = {I2_92230, listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t225700, NM(236), SITE(142286), t225701, uint32_t(2)); }); });
(void)({ const Value t225702 = D9_92229; ({ const Value t225703[] = {TX(13474), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t225702, NM(181), SITE(142287), t225703, uint32_t(4)); }); });
(void)({ const Value t225704 = D9_92229; ({ const Value t225705[] = {TX(13475), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t225704, NM(183), SITE(142288), t225705, uint32_t(5)); }); });
(void)({ const Value t225706 = D9_92229; ({ const Value t225707[] = {TX(13476), Value(0.5), TX(1424), Value(0.6)}; invoke(t225706, NM(183), SITE(142289), t225707, uint32_t(4)); }); });
(void)({ const Value t225708[] = {D9_92229, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_4130, undefined, t225708, uint32_t(5)); });
return undefined;
}
// door 135441
Value w15723(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92264 = c[0]; 
(void)({ const Value t225944 = D9_92264; ({ const Value t225945[] = {TX(13510), Value(0.45), TX(1424), Value(0.7)}; invoke(t225944, NM(183), SITE(142401), t225945, uint32_t(4)); }); });
Value I2_92265 = TX(13511);
(void)({ const Value t225946 = D9_92264; ({ const Value t225947[] = {I2_92265, listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t225946, NM(181), SITE(142402), t225947, uint32_t(2)); }); });
(void)({ const Value t225948 = D9_92264; ({ const Value t225949[] = {I2_92265, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t225948, NM(236), SITE(142403), t225949, uint32_t(2)); }); });
for (Walk t225950(listed({Value(9.8), Value(11.6), Value(13.4), Value(15.2)})); t225950.next();) { Value h4_92266 = t225950.now();
(void)({ const Value t225951 = D9_92264; ({ const Value t225952[] = {listed({listed({Value(25.0), h4_92266}), listed({Value(70.0), h4_92266})}), Value(0.35), TX(1424), Value(0.45)}; invoke(t225951, NM(183), SITE(142404), t225952, uint32_t(4)); }); });
}
(void)({ const Value t225953 = D9_92264; ({ const Value t225954[] = {I2_92265, Value(0.4), TX(1424), Value(0.7)}; invoke(t225953, NM(47), SITE(142405), t225954, uint32_t(4)); }); });
(void)({ const Value t225955 = D9_92264; ({ const Value t225956[] = {({ const Value t225957 = D9_92264; ({ const Value t225958[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t225957, NM(82), SITE(142406), t225958, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225955, NM(181), SITE(142407), t225956, uint32_t(2)); }); });
(void)({ const Value t225959 = D9_92264; ({ const Value t225960[] = {({ const Value t225961 = D9_92264; ({ const Value t225962[] = {Value(4.0), Value(8.6), Value(18.0), Value(26.0), Value(3.0)}; invoke(t225961, NM(82), SITE(142408), t225962, uint32_t(5)); }); }), Value(0.4), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.6)}; invoke(t225959, NM(47), SITE(142409), t225960, uint32_t(4)); }); });
(void)({ const Value t225963 = D9_92264; ({ const Value t225964[] = {({ const Value t225965 = D9_92264; ({ const Value t225966[] = {Value(7.0), Value(10.6), Value(15.6), Value(13.4), Value(1.2)}; invoke(t225965, NM(82), SITE(142410), t225966, uint32_t(5)); }); }), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(1.0), Value(1.0)}; invoke(t225963, NM(181), SITE(142411), t225964, uint32_t(4)); }); });
(void)({ const Value t225967 = D9_92264; ({ const Value t225968[] = {TX(13512), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(5.0)}; invoke(t225967, NM(181), SITE(142412), t225968, uint32_t(4)); }); });
(void)({ const Value t225969 = D9_92264; ({ const Value t225970[] = {TX(13513), Value(0.6), listed({Value(116.0), Value(121.0), Value(125.0)}), Value(0.55), Value(5.0)}; invoke(t225969, NM(183), SITE(142413), t225970, uint32_t(5)); }); });
(void)({ const Value t225971[] = {D9_92264, Value(9.0), Value(34.0), Value(6.4)}; call(G.speaker2_4134, undefined, t225971, uint32_t(4)); });
return undefined;
}
// function 135626
Value w15733(const Call& c) { (void)c;   const Value r_92292 = c.fn->held_()[0];  Value q2_92295 = c[0]; Value i_92296 = c[1]; 
return listed({({ Value t226163 = element(r_92292, 0.0); add(t226163, Value((3.2 * std::cos((num(i_92296) * 0.628))))); }), ({ Value t226164 = element(r_92292, 1.0); add(t226164, Value((3.2 * std::sin((num(i_92296) * 0.628))))); })});
}
// door 135904
Value w15756(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92369 = c[0]; 
(void)({ const Value t226552 = D9_92369; ({ const Value t226553[] = {TX(13594), Value(0.45), TX(1424), Value(0.75)}; invoke(t226552, NM(183), SITE(142688), t226553, uint32_t(4)); }); });
Value I2_92370 = TX(13595);
(void)({ const Value t226554 = D9_92369; ({ const Value t226555[] = {I2_92370, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t226554, NM(181), SITE(142689), t226555, uint32_t(2)); }); });
(void)({ const Value t226556 = D9_92369; ({ const Value t226557[] = {I2_92370, listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.12)})})}; invoke(t226556, NM(236), SITE(142690), t226557, uint32_t(2)); }); });
(void)({ const Value t226558 = D9_92369; ({ const Value t226559[] = {I2_92370, Value(0.4), TX(1424), Value(0.7)}; invoke(t226558, NM(47), SITE(142691), t226559, uint32_t(4)); }); });
(void)({ const Value t226560 = D9_92369; ({ const Value t226561[] = {({ const Value t226562 = D9_92369; ({ const Value t226563[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t226562, NM(82), SITE(142692), t226563, uint32_t(5)); }); }), TX(1424)}; invoke(t226560, NM(181), SITE(142693), t226561, uint32_t(2)); }); });
(void)({ const Value t226564 = D9_92369; ({ const Value t226565[] = {({ const Value t226566 = D9_92369; ({ const Value t226567[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t226566, NM(82), SITE(142694), t226567, uint32_t(5)); }); }), TX(2549), Value(1.0), Value(1.3)}; invoke(t226564, NM(181), SITE(142695), t226565, uint32_t(4)); }); });
(void)({ const Value t226568 = D9_92369; ({ const Value t226569[] = {TX(13596), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t226568, NM(181), SITE(142696), t226569, uint32_t(4)); }); });
(void)({ const Value t226570 = D9_92369; ({ const Value t226571[] = {TX(13597), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t226570, NM(183), SITE(142697), t226571, uint32_t(5)); }); });
for (Walk t226572(listed({Value(13.0), Value(17.0)})); t226572.next();) { Value b_92371 = t226572.now();
(void)({ const Value t226573 = D9_92369; ({ const Value t226574[] = {({ const Value t226575 = D9_92369; ({ const Value t226576[] = {b_92371, Value(19.8), add(b_92371, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t226575, NM(82), SITE(142698), t226576, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t226573, NM(181), SITE(142699), t226574, uint32_t(4)); }); });
}
(void)({ const Value t226577[] = {D9_92369, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_4140, undefined, t226577, uint32_t(4)); });
return undefined;
}
// door 136071
Value w15765(const Call& c) { (void)c;     Value D9_92394 = c[0]; 
(void)({ const Value t226739 = D9_92394; ({ const Value t226740[] = {TX(13620), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t226739, NM(181), SITE(142776), t226740, uint32_t(2)); }); });
(void)({ const Value t226741 = D9_92394; ({ const Value t226742[] = {TX(13621), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t226741, NM(183), SITE(142777), t226742, uint32_t(4)); }); });
(void)({ const Value t226743 = D9_92394; ({ const Value t226744[] = {TX(13620), Value(0.35), TX(1424), Value(0.8)}; invoke(t226743, NM(47), SITE(142778), t226744, uint32_t(4)); }); });
(void)({ const Value t226745 = D9_92394; ({ const Value t226746[] = {({ const Value t226747 = D9_92394; ({ const Value t226748[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t226747, NM(82), SITE(142779), t226748, uint32_t(5)); }); }), TX(1424)}; invoke(t226745, NM(181), SITE(142780), t226746, uint32_t(2)); }); });
(void)({ const Value t226749 = D9_92394; ({ const Value t226750[] = {TX(13622), TX(1423), Value(0.85), Value(1.6)}; invoke(t226749, NM(181), SITE(142781), t226750, uint32_t(4)); }); });
(void)({ const Value t226751 = D9_92394; ({ const Value t226752[] = {TX(13623), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t226751, NM(181), SITE(142782), t226752, uint32_t(4)); }); });
(void)({ const Value t226753 = D9_92394; ({ const Value t226754[] = {TX(13624), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t226753, NM(183), SITE(142783), t226754, uint32_t(5)); }); });
(void)({ const Value t226755 = D9_92394; ({ const Value t226756[] = {TX(13625), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t226755, NM(181), SITE(142784), t226756, uint32_t(4)); }); });
(void)({ const Value t226757 = D9_92394; ({ const Value t226758[] = {TX(13626), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t226757, NM(183), SITE(142785), t226758, uint32_t(5)); }); });
return undefined;
}
// function 137024
Value w15846(const Call& c) { Globals& G = *now_; (void)c;     Value v_92721 = c[0]; 
return ({ const Value t228008[] = {Value(Jround(num(v_92721))), Value(0.0), Value(255.0)}; call(G.clamp15_4173, undefined, t228008, uint32_t(3)); });
}
// up 141004
Value w16126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94501 = c[0]; Value box10_94502 = c[1]; 
Value cv_94503 = get(get(self, NM(1385), SITE(147809)), NM(631), SITE(147810)); Value key7_94504 = glue({get(box10_94502, NM(7), SITE(147811)), TX(1), get(box10_94502, NM(8), SITE(147812)), TX(1), get(box10_94502, NM(4), SITE(147813)), TX(1), get(box10_94502, NM(182), SITE(147814)), TX(1), global(NM(9), SITE(147815)), TX(1), global(NM(10), SITE(147816)), TX(1), get(get(self, NM(1385), SITE(147817)), NM(12), SITE(147818))});
if (!equal(get(cv_94503, NM(3508), SITE(147819)), el2_94501)) {
{
(void)({ const Value t232975 = el2_94501; ({ const Value t232976[] = {cv_94503}; invoke(t232975, NM(1316), SITE(147820), t232976, uint32_t(1)); }); });
(void)({ const Value t232977 = cv_94503; set(self, NM(2285), t232977, SITE(147821)); t232977; });
(void)({ const Value t232978 = TX(2); set(self, NM(2896), t232978, SITE(147822)); t232978; });
}
}
if (truthy(({ const bool t232983 = equal(key7_94504, get(self, NM(2896), SITE(147823))); !t232983 ? Value(t232983) : Value(Jmod(({ const Value t232979 = self; const Value t232981 = get(t232979, NM(3509), SITE(147824)); const double t232982 = (num(t232981) + 1.0); set(t232979, NM(3509), Value(t232982), SITE(147825)); t232982; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t232984 = key7_94504; set(self, NM(2896), t232984, SITE(147826)); t232984; });
(void)({ const double t232985 = 0.0; set(self, NM(3509), Value(t232985), SITE(147827)); t232985; });
Value S37_94505 = get(cv_94503, NM(22), SITE(147828)); Value set7_94506 = Value(function(w16127, "set7", 2, {S37_94505, self}, 2)); Value c2_94507 = ({ const Value t232986[] = {el2_94501}; call(global(NM(2417), SITE(147829)), undefined, t232986, uint32_t(1)); }); bool stay_94508 = equal(get(c2_94507, NM(3510), SITE(147830)), TX(13772)); Value r_94509 = ({ const bool t232988 = stay_94508; !t232988 ? Value(t232988) : ({ const Value t232987 = el2_94501; invoke(t232987, NM(11), SITE(147831), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t232990; t232990 = ({ const Value t232991 = get(self, NM(3029), SITE(147832)); if (t232991.none()) goto L232989; get(t232991, NM(631), SITE(147833)); }); L232989: t232990; }), cv_94503)) {
(void)({ const Value t232992 = made(SHAPE(2223), {cv_94503}); set(self, NM(3029), t232992, SITE(147834)); t232992; });
}
(void)({ Value t232994 = get(cv_94503, NM(2362), SITE(147836)); ({ const Value t232993 = get(el2_94501, NM(49), SITE(147835)); set(t232994, NM(101), t232993, SITE(147837)); t232993; }); });
if ((equal(get(c2_94507, NM(3510), SITE(147838)), TX(13773)) && !equal(get(get(el2_94501, NM(22), SITE(147839)), NM(3511), SITE(147840)), TX(10)))) {
{
(void)({ const Value t232995 = TX(10); set(get(el2_94501, NM(22), SITE(147841)), NM(3511), t232995, SITE(147842)); t232995; });
(void)({ const Value t232996 = el2_94501; set(self, NM(479), t232996, SITE(147843)); t232996; });
}
}
(void)({ const Value t232997[] = {TX(13774), (stay_94508 ? TX(13772) : TX(13775))}; call(set7_94506, undefined, t232997, uint32_t(2)); });
(void)({ const Value t232998[] = {TX(13776), get(c2_94507, NM(3511), SITE(147844))}; call(set7_94506, undefined, t232998, uint32_t(2)); });
(void)({ const Value t232999[] = {TX(13777), TX(203)}; call(set7_94506, undefined, t232999, uint32_t(2)); });
(void)({ const Value t233000[] = {TX(12), add(({ Value t233001 = (stay_94508 ? get(r_94509, NM(12), SITE(147845)) : get(el2_94501, NM(3512), SITE(147846))); add(t233001, get(box10_94502, NM(7), SITE(147847))); }), TX(8))}; call(set7_94506, undefined, t233000, uint32_t(2)); });
(void)({ const Value t233002[] = {TX(5114), add(({ Value t233003 = (stay_94508 ? get(r_94509, NM(13), SITE(147848)) : get(el2_94501, NM(3513), SITE(147849))); add(t233003, get(box10_94502, NM(8), SITE(147850))); }), TX(8))}; call(set7_94506, undefined, t233002, uint32_t(2)); });
(void)({ const Value t233004[] = {TX(5040), add(get(box10_94502, NM(4), SITE(147851)), TX(8))}; call(set7_94506, undefined, t233004, uint32_t(2)); });
(void)({ const Value t233005[] = {TX(5041), add(get(box10_94502, NM(182), SITE(147852)), TX(8))}; call(set7_94506, undefined, t233005, uint32_t(2)); });
(void)({ const Value t233006[] = {TX(13778), (truthy(get(get(self, NM(1385), SITE(147853)), NM(12), SITE(147854))) ? TX(13779) : TX(203))}; call(set7_94506, undefined, t233006, uint32_t(2)); });
return undefined;
}
// ahead 141109
Value w16146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94575 = c[0]; Value box10_94576 = c[1]; Value st4_94577 = c[2]; Value q2_94578 = c[3]; 
if (truthy(({ const Value t233114 = get(q2_94578, NM(1343), SITE(147948)); !truthy(t233114) ? t233114 : ({ const Value t233113 = ({ Value t233108; t233108 = ({ const Value t233109 = get(q2_94578, NM(1440), SITE(147949)); if (t233109.none()) goto L233107; get(t233109, NM(1278), SITE(147950)); }); L233107: t233108; }); truthy(t233113) ? t233113 : Value(((equal(get(q2_94578, NM(1343), SITE(147951)), Value(1.0)) && equal(({ Value t233111; t233111 = ({ const Value t233112 = get(q2_94578, NM(1440), SITE(147952)); if (t233112.none()) goto L233110; get(t233112, NM(56), SITE(147953)); }); L233110: t233111; }), TX(2633))) && equal(get(get(get(q2_94578, NM(1440), SITE(147954)), NM(128), SITE(147955)), NM(56), SITE(147956)), TX(1226)))); }); }))) {
(void)(q2_94578 = ({ Obj* t233115 = object(2); copyInto(t233115, q2_94578); t233115->put(NM(1343), Value(0.0)); Value{t233115}; }));
}
(void)({ const double t233116 = 0.0; set(self, NM(1864), Value(t233116), SITE(147957)); t233116; });
Value t_94579 = get(self, NM(122), SITE(147958)); Value now4_94580 = ({ const Value t233117 = G.TICK_206; invoke(t233117, NM(939), SITE(147959), nullptr, uint32_t(0)); }); Value dt_94581 = ({ const Value t233118[] = {Value(((num(now4_94580) - num(get(self, NM(1271), SITE(147960)))) / 1000.0)), Value(0.0), Value(0.1)}; call(G.clamp20_4297, undefined, t233118, uint32_t(3)); });
(void)({ const Value t233119 = now4_94580; set(self, NM(1271), t233119, SITE(147961)); t233119; });
if (truthy(get(self, NM(2132), SITE(147962)))) {
return null;
}
if (truthy(({ const Value t233123 = get(self, NM(1385), SITE(147963)); !truthy(t233123) ? t233123 : ({ const bool t233122 = ({ Value t233120 = get(get(self, NM(1385), SITE(147964)), NM(4), SITE(147965)); !equal(t233120, get(t_94579, NM(119), SITE(147966))); }); t233122 ? Value(t233122) : ({ const Value t233121 = get(get(self, NM(1385), SITE(147967)), NM(312), SITE(147968)); invoke(t233121, NM(1122), SITE(147969), nullptr, uint32_t(0)); }); }); }))) {
{
if (truthy(({ const Value t233124 = get(get(self, NM(1385), SITE(147970)), NM(312), SITE(147971)); invoke(t233124, NM(1122), SITE(147972), nullptr, uint32_t(0)); }))) {
(void)({ const Value t233125 = self; ({ const Value t233126[] = {now4_94580}; invoke(t233125, NM(1122), SITE(147973), t233126, uint32_t(1)); }); });
}
(void)({ const Value t233127 = self; invoke(t233127, NM(75), SITE(147974), nullptr, uint32_t(0)); });
(void)({ const Value t233128 = now4_94580; set(self, NM(1559), t233128, SITE(147975)); t233128; });
}
}
if (truthy(({ const Value t233129 = get(self, NM(1559), SITE(147976)); !truthy(t233129) ? t233129 : Value(((num(now4_94580) - num(get(self, NM(1559), SITE(147977)))) < 400.0)); }))) {
return null;
}
(void)({ const bool t233130 = false; set(self, NM(2016), Value(t233130), SITE(147978)); t233130; });
Value want_94582 = ({ const Value t233131 = self; invoke(t233131, NM(1405), SITE(147979), nullptr, uint32_t(0)); });
if (!truthy(want_94582)) {
{
(void)({ const double t233132 = 0.0; set(self, NM(135), Value(t233132), SITE(147980)); t233132; });
(void)({ const Value t233133 = self; invoke(t233133, NM(764), SITE(147981), nullptr, uint32_t(0)); });
return null;
}
}
if (!truthy(get(self, NM(1385), SITE(147982)))) {
{
{ try {
(void)({ const Value t233136 = ({ const Value t233135[] = {get(t_94579, NM(119), SITE(147983))}; construct(G.Ahead_4118, t233135, uint32_t(1)); }); set(self, NM(1385), t233136, SITE(147984)); t233136; });
}
 catch (Thrown& t233134) { (void)t233134; Value e2_94599 = t233134.v;
(void)({ const Value t233137 = global(NM(2281), SITE(147985)); ({ const Value t233138[] = {TX(13780), get(e2_94599, NM(2598), SITE(147986))}; invoke(t233137, NM(36), SITE(147987), t233138, uint32_t(2)); }); });
(void)({ const Value t233139 = TX(13781); set(self, NM(2132), t233139, SITE(147988)); t233139; });
return null;
} }
}
}
(void)({ const Value t233140 = get(self, NM(480), SITE(147989)); ({ const Value t233141[] = {({ const Value t233142 = G.TICK_206; invoke(t233142, NM(53), SITE(147990), nullptr, uint32_t(0)); })}; invoke(t233140, NM(397), SITE(147991), t233141, uint32_t(1)); }); });
Value bare6_94583 = ({ const Value t233144 = ({ const Value t233143 = get(self, NM(524), SITE(147992)); !truthy(t233143) ? t233143 : Value(!equal(get(x_94575, NM(312), SITE(147993)), Value(true))); }); !truthy(t233144) ? t233144 : Value(!!truthy(get(get(x_94575, NM(1498), SITE(147994)), NM(3515), SITE(147995)))); });
Value i_94584 = ({ const Value t233146 = ({ const Value t233145[] = {get(st4_94577, NM(56), SITE(147996))}; call(G.bodyOf_89, undefined, t233145, uint32_t(1)); }); set(self, NM(930), t233146, SITE(147997)); t233146; }); Value A3_94585 = element(G.ART_1315, i_94584); Value p_94586 = ({ const Value t233147[] = {get(st4_94577, NM(56), SITE(147998))}; call(G.worn_1268, undefined, t233147, uint32_t(1)); }); Value id_94587 = ({ Value t233157 = ({ Value t233155 = ({ Value t233152 = ({ Value t233151 = add(({ Value t233149 = add(TX(633), i_94584); add(t233149, (truthy(({ Value t233148 = G.OUT2_1583; element(t233148, get(st4_94577, NM(56), SITE(148000))); })) ? add(TX(2489), get(st4_94577, NM(56), SITE(147999))) : TX(2))); }), TX(115)); add(t233151, ({ const Value t233150 = get(p_94586, NM(115), SITE(148001)); truthy(t233150) ? t233150 : TX(2); })); }); add(t233152, get(p_94586, NM(128), SITE(148002))); }); add(t233155, ({ const Value t233154 = ({ const Value t233153 = get(p_94586, NM(13), SITE(148003)); truthy(t233153) ? t233153 : get(p_94586, NM(497), SITE(148004)); }); truthy(t233154) ? t233154 : TX(2); })); }); add(t233157, (truthy(({ const Value t233156 = get(A3_94585, NM(1092), SITE(148005)); !truthy(t233156) ? t233156 : get(st4_94577, NM(92), SITE(148006)); })) ? TX(1390) : TX(2))); }); Value len2_94588 = lengthOf(A3_94585, SITE(148007));
(void)({ const Value t233158 = id_94587; set(self, NM(193), t233158, SITE(148008)); t233158; });
(void)({ const Value t233159 = get(st4_94577, NM(77), SITE(148009)); set(self, NM(3507), t233159, SITE(148010)); t233159; });
double dpr2_94589 = ({ Value t233162 = get(get(self, NM(480), SITE(148011)), NM(3), SITE(148012)); Jmin(num(t233162), ({ Value t233161 = get(get(x_94575, NM(1498), SITE(148013)), NM(27), SITE(148014)); (num(t233161) / Jmax(1.0, num(({ const Value t233160 = get(get(x_94575, NM(1498), SITE(148015)), NM(3516), SITE(148016)); truthy(t233160) ? t233160 : get(box10_94576, NM(4), SITE(148017)); })))); })); });
(void)({ const Value t233163 = null; set(self, NM(168), t233163, SITE(148018)); t233163; });
(void)({ const Value t233166 = (less(get(self, NM(135), SITE(148022)), Value(0.0), 2) ? Value(double(!!truthy(get(q2_94578, NM(470), SITE(148019))))) : ({ const Value t233164[] = {({ Value t233165 = get(self, NM(380), SITE(148020)); add(t233165, Value((num((truthy(get(q2_94578, NM(470), SITE(148021))) ? dt_94581 : Value((-num(dt_94581))))) / 0.6))); })}; call(G.clamp20_4297, undefined, t233164, uint32_t(1)); })); set(self, NM(380), t233166, SITE(148023)); t233166; });
Value near13_94590 = (truthy(get(q2_94578, NM(1343), SITE(148025))) ? Value(0.0) : ({ const Value t233167 = get(q2_94578, NM(197), SITE(148024)); truthy(t233167) ? t233167 : Value(0.0); })); Value l0_94591 = (truthy(get(q2_94578, NM(1343), SITE(148027))) ? Value(0.0) : ({ const Value t233168 = get(q2_94578, NM(3517), SITE(148026)); truthy(t233168) ? t233168 : Value(0.0); })); Value e_94592 = ({ const Value t233169[] = {Value(((std::fabs(num(({ const Value t233170 = get(st4_94577, NM(167), SITE(148028)); truthy(t233170) ? t233170 : Value(0.0); }))) - 14.0) / 61.0))}; call(G.clamp20_4297, undefined, t233169, uint32_t(1)); });
(void)({ const Value t233171 = l0_94591; set(get(get(self, NM(1385), SITE(148029)), NM(321), SITE(148030)), NM(88), t233171, SITE(148031)); t233171; });
Value r_94593 = ({ const Value t233172 = get(self, NM(1385), SITE(148032)); ({ const Value t233173[] = {x_94575, box10_94576, ({ Obj* t233174 = object(18); copyInto(t233174, st4_94577); copyInto(t233174, (truthy(l0_94591) ? made(SHAPE(1183), {Value(({ double t233176 = (num(l0_94591) * (1.0 - ({ double t233175 = ((0.15 * num(e_94592)) * num(e_94592)); (t233175 * (3.0 - (2.0 * num(e_94592)))); }))); (t233176 * (1.0 + (0.28 * num(near13_94590)))); }))}) : Value(object()))); t233174->put(NM(2592), Value(dpr2_94589)); t233174->put(NM(276), bare6_94583); t233174->put(NM(790), Value(1.0)); t233174->put(NM(197), near13_94590); t233174->put(NM(805), ((equal(get(q2_94578, NM(1343), SITE(148034)), Value(2.0)) && !truthy(({ Value t233180; t233180 = ({ const Value t233181 = element(G.ENDS_3971, i_94584); if (t233181.none()) goto L233179; get(t233181, NM(1451), SITE(148035)); }); L233179: t233180; }))) ? TX(2395) : ({ const Value t233178 = ({ Value t233177 = G.EYE4_4298; element(t233177, get(q2_94578, NM(1343), SITE(148033))); }); truthy(t233178) ? t233178 : TX(311); }))); t233174->put(NM(538), ({ Value t233185 = ({ const Value t233182[] = {i_94584}; call(G.seat2_4162, undefined, t233182, uint32_t(1)); }); add(t233185, Value((equal(get(q2_94578, NM(1343), SITE(148036)), Value(2.0)) ? (num(({ const Value t233183[] = {i_94584, box10_94576, ({ const Value t233184[] = {box10_94576}; call(G.scaleOf_4299, undefined, t233184, uint32_t(1)); })}; call(G.aside4_4157, undefined, t233183, uint32_t(3)); })) / 100.0) : 0.0))); })); t233174->put(NM(428), ({ const Value t233186[] = {Value((num(get(A3_94585, NM(40), SITE(148037))) * 0.86)), Value(0.9), Value(2.4)}; call(G.clamp20_4297, undefined, t233186, uint32_t(3)); })); t233174->put(NM(3323), ({ const Value t233187[] = {i_94584}; call(G.lensOf_4188, undefined, t233187, uint32_t(1)); })); t233174->put(NM(58), len2_94588); t233174->put(NM(1440), get(q2_94578, NM(1440), SITE(148038))); t233174->put(NM(3344), get(q2_94578, NM(3344), SITE(148039))); t233174->put(NM(3322), ({ const Value t233192 = (truthy(get(q2_94578, NM(299), SITE(148042))) ? ({ const Value t233188 = self; ({ const Value t233189[] = {i_94584, box10_94576, q2_94578}; invoke(t233188, NM(299), SITE(148040), t233189, uint32_t(3)); }); }) : ({ const Value t233190 = self; ({ const Value t233191[] = {i_94584, box10_94576, q2_94578}; invoke(t233190, NM(422), SITE(148041), t233191, uint32_t(3)); }); })); set(self, NM(274), t233192, SITE(148043)); t233192; })); t233174->put(NM(533), Value(({ double t233199 = Jmax(0.0, ((num(len2_94588) / 2.0) - 2.2)); (t233199 + ({ double t233198 = (truthy(get(q2_94578, NM(299), SITE(148044))) ? 15.0 : 10.5); (t233198 * num(({ const Value t233197 = ({ Value t233194; t233194 = ({ const Value t233196 = ({ const Value t233195 = get(st4_94577, NM(92), SITE(148045)); if (t233195.none()) goto L233193; get(t233195, NM(1773), SITE(148046)); }); if (t233196.none()) goto L233193; get(t233196, NM(524), SITE(148047)); }); L233193: t233194; }); truthy(t233197) ? t233197 : Value(0.0); }))); })); }))); t233174->put(NM(645), Value(({ double t233205 = (truthy(get(q2_94578, NM(299), SITE(148048))) ? 3.4 : 3.0); (t233205 * num(({ const Value t233204 = ({ Value t233201; t233201 = ({ const Value t233203 = ({ const Value t233202 = get(st4_94577, NM(92), SITE(148049)); if (t233202.none()) goto L233200; get(t233202, NM(1773), SITE(148050)); }); if (t233203.none()) goto L233200; get(t233203, NM(524), SITE(148051)); }); L233200: t233201; }); truthy(t233204) ? t233204 : Value(0.0); }))); }))); t233174->put(NM(609), (less(get(self, NM(135), SITE(148054)), Value(1.0), 3) ? Value(1.0) : (less(get(self, NM(135), SITE(148053)), Value(0.0), 2) ? Value(0.001) : get(self, NM(135), SITE(148052))))); t233174->put(NM(930), made(SHAPE(2225), {get(q2_94578, NM(1440), SITE(148055)), Value(less(({ const Value t233209 = ({ Value t233207; t233207 = ({ const Value t233208 = get(st4_94577, NM(92), SITE(148056)); if (t233208.none()) goto L233206; get(t233208, NM(1756), SITE(148057)); }); L233206: t233207; }); !t233209.none() ? t233209 : Value(2.0); }), Value(1.0), 1)), id_94587, i_94584, made(SHAPE(2226), {i_94584, Value(!!truthy(get(st4_94577, NM(92), SITE(148058)))), get(st4_94577, NM(56), SITE(148059)), ({ Obj* t233210 = object(1); copyInto(t233210, p_94586); Value{t233210}; }), Value(true)}), Value(!!truthy(get(st4_94577, NM(1448), SITE(148060)))), ({ const Value t233211 = get(q2_94578, NM(204), SITE(148061)); truthy(t233211) ? t233211 : Value(0.0); }), ({ const Value t233215 = ({ Value t233213; t233213 = ({ const Value t233214 = get(st4_94577, NM(258), SITE(148062)); if (t233214.none()) goto L233212; get(t233214, NM(535), SITE(148063)); }); L233212: t233213; }); truthy(t233215) ? t233215 : Value(0.0); }), ({ Value t233217; t233217 = ({ const Value t233218 = get(st4_94577, NM(258), SITE(148064)); if (t233218.none()) goto L233216; get(t233218, NM(533), SITE(148065)); }); L233216: t233217; }), get(st4_94577, NM(835), SITE(148066)), get(q2_94578, NM(2217), SITE(148067))})); Value{t233174}; })}; invoke(t233172, NM(307), SITE(148068), t233173, uint32_t(3)); }); });
(void)({ const bool t233219 = !!truthy(r_94593); set(self, NM(2016), Value(t233219), SITE(148069)); t233219; });
if (truthy(get(self, NM(2075), SITE(148070)))) {
(void)({ const bool t233220 = true; set(self, NM(3506), Value(t233220), SITE(148071)); t233220; });
}
if (truthy(bare6_94583)) {
(void)({ const Value t233221 = self; ({ const Value t233222[] = {get(x_94575, NM(1498), SITE(148072)), box10_94576}; invoke(t233221, NM(635), SITE(148073), t233222, uint32_t(2)); }); });
}
if ((!truthy(r_94593) || (less(get(self, NM(135), SITE(148074)), Value(0.0), 2) && !truthy(get(get(get(self, NM(1385), SITE(148075)), NM(979), SITE(148076)), NM(846), SITE(148077)))))) {
return null;
}
double cool_94594 = ({ Value t233223 = get(t_94579, NM(119), SITE(148078)); f24(t233223, get(st4_94577, NM(77), SITE(148079))); }); double kin3_94595 = ({ Value t233224 = get(t_94579, NM(119), SITE(148080)); f25(t233224, get(st4_94577, NM(77), SITE(148081))); }); Value soon2_94596 = ({ const bool t233229 = (kin3_94595 > 0.0); t233229 ? Value(t233229) : ({ const Value t233227 = ({ const Value t233225 = get(t_94579, NM(119), SITE(148082)); ({ const Value t233226[] = {Value((num(get(st4_94577, NM(77), SITE(148083))) - 60.0)), add(get(st4_94577, NM(77), SITE(148084)), Value(420.0)), TX(47)}; invoke(t233225, NM(74), SITE(148085), t233226, uint32_t(3)); }); }); ({ const Value t233228[] = {Value(function(w16147, "", 1, {st4_94577}, 2))}; invoke(t233227, NM(55), SITE(148086), t233228, uint32_t(1)); }); }); }); Value lampLit_94597 = ({ const Value t233231 = self; Value t233230 = get(t233231, NM(3518), SITE(148087)); if (!truthy(t233230)) { t233230 = made(SHAPE(1565), {Value(function(w16148, "paint", 1, {}, 2))}); set(t233231, NM(3518), t233230, SITE(148088)); } t233230; }); Value tone3_94598 = Value(function(w16150, "tone3", 1, {r_94593, Value(kin3_94595)}, 2));
(void)({ const double t233232 = 1.0; set(lampLit_94597, NM(203), Value(t233232), SITE(148089)); t233232; });
(void)({ const double t233233 = cool_94594; set(lampLit_94597, NM(2111), Value(t233233), SITE(148090)); t233233; });
if (less(get(self, NM(135), SITE(148091)), Value(1.0), 3)) {
(void)({ Value t233240 = made(SHAPE(2227), {x_94575, G.css2_1628, G.mixc2_1629, box10_94576, get(r_94593, NM(271), SITE(148092)), listed({Value(255.0), Value(255.0), Value(255.0)})}); f1968(t233240, (({ Value t233239 = ({ const Value t233236 = ({ const Value t233235 = self; Value t233234 = get(t233235, NM(805), SITE(148093)); if (!truthy(t233234)) { t233234 = construct(G.Eye_1672, nullptr, uint32_t(0)); set(t233235, NM(805), t233234, SITE(148094)); } t233234; }); ({ const Value t233237[] = {Value(kin3_94595), get(st4_94577, NM(77), SITE(148095)), get(t_94579, NM(123), SITE(148096))}; invoke(t233236, NM(397), SITE(148097), t233237, uint32_t(3)); }); }); (num(t233239) * num(({ const Value t233238 = get(get(r_94593, NM(271), SITE(148098)), NM(263), SITE(148099)); truthy(t233238) ? t233238 : Value(0.0); }))); }) * 0.5)); });
}
if (truthy(({ const bool t233242 = equal(get(q2_94578, NM(1343), SITE(148100)), Value(1.0)); !t233242 ? Value(t233242) : ({ const Value t233241[] = {i_94584}; call(G.lensOf_4188, undefined, t233241, uint32_t(1)); }); }))) {
{
Value O2_94608 = get(get(self, NM(1385), SITE(148101)), NM(979), SITE(148102)); Value v_94609 = ({ const Value t233243 = get(st4_94577, NM(167), SITE(148103)); truthy(t233243) ? t233243 : Value(0.0); }); Value h4_94610 = ({ const Value t233244 = get(p_94586, NM(128), SITE(148104)); ({ const Value t233245[] = {TX(1341), TX(2)}; invoke(t233244, NM(1537), SITE(148105), t233245, uint32_t(2)); }); }); Value body3_94611 = ({ const Value t233246 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t233247[] = {Value(function(w16152, "", 1, {h4_94610}, 2))}; invoke(t233246, NM(16), SITE(148106), t233247, uint32_t(1)); }); });
(void)f4694(x_94575, box10_94576, made(SHAPE(2228), {i_94584, get(r_94593, NM(181), SITE(148107)), get(r_94593, NM(607), SITE(148108)), get(st4_94577, NM(77), SITE(148109)), v_94609, body3_94611, tone3_94598, Value(({ double t233249 = (({ double t233248 = (((truthy(get(get(self, NM(1385), SITE(148110)), NM(12), SITE(148111))) ? (-1.0) : 1.0) * 2.7) * 24.0); (t233248 * num(get(O2_94608, NM(544), SITE(148112)))); }) / 0.0048); (t233249 / Jmax(90.0, (num(v_94609) * num(v_94609)))); })), (less(get(self, NM(135), SITE(148114)), Value(1.0), 3) ? Value(1.0) : get(self, NM(135), SITE(148113)))}));
}
}
if (truthy(({ const bool t233253 = equal(get(q2_94578, NM(1343), SITE(148115)), Value(2.0)); !t233253 ? Value(t233253) : ({ Value t233251; t233251 = ({ const Value t233252 = element(G.ENDS_3971, i_94584); if (t233252.none()) goto L233250; get(t233252, NM(1451), SITE(148116)); }); L233250: t233251; }); }))) {
{
Value O2_94613 = get(get(self, NM(1385), SITE(148117)), NM(979), SITE(148118)); double v_94614 = std::fabs(num(({ const Value t233254 = get(st4_94577, NM(167), SITE(148119)); truthy(t233254) ? t233254 : Value(0.0); }))); Value k_94615 = ({ const Value t233255[] = {box10_94576}; call(G.scaleOf_4299, undefined, t233255, uint32_t(1)); }); Value H6_94616 = get(r_94593, NM(120), SITE(148120)); Value open11_94617 = ({ const Value t233257 = ({ const Value t233256 = get(element(G.ENDS_3971, i_94584), NM(637), SITE(148121)); truthy(t233256) ? t233256 : get(get(element(G.ENDS_3971, i_94584), NM(1451), SITE(148122)), NM(371), SITE(148123)); }); truthy(t233257) ? t233257 : get(A3_94585, NM(371), SITE(148124)); }); Value J4_94618 = get(get(self, NM(1385), SITE(148125)), NM(2889), SITE(148126)); Value T4_94619 = ({ Value t233259; t233259 = ({ const Value t233260 = J4_94618; if (t233260.none()) goto L233258; get(t233260, NM(1451), SITE(148127)); }); L233258: t233259; }); Value w_94620 = get(q2_94578, NM(1440), SITE(148128)); Value cx_94621 = ({ Value t233261 = get(box10_94576, NM(7), SITE(148129)); add(t233261, Value((num(get(box10_94576, NM(4), SITE(148130))) / 2.0))); }); double ax2_94622 = (num(cx_94621) - (num(({ const Value t233262[] = {i_94584, box10_94576, k_94615}; call(G.aside4_4157, undefined, t233262, uint32_t(3)); })) * num(k_94615))); Value cy_94623 = ({ Value t233263 = get(box10_94576, NM(8), SITE(148131)); add(t233263, get(r_94593, NM(607), SITE(148132))); }); double m3_94624 = (truthy(get(get(self, NM(1385), SITE(148133)), NM(12), SITE(148134))) ? (-1.0) : 1.0); Value hit2_94625 = (truthy(({ const Value t233264 = T4_94619; !truthy(t233264) ? t233264 : Value(equal(get(w_94620, NM(56), SITE(148135)), TX(2633))); })) ? made(SHAPE(2229), {k_94615, Value(ax2_94622), cy_94623}) : null); Value side7_94626 = ({ const Value t233266 = ({ Value t233265 = made(SHAPE(655), {Value((-1.0)), Value(1.0)}); element(t233265, get(get(element(G.ENDS_3971, i_94584), NM(1451), SITE(148136)), NM(84), SITE(148137))); }); truthy(t233266) ? t233266 : Value(0.0); });
(void)({ const Value t233267 = x_94575; invoke(t233267, NM(31), SITE(148138), nullptr, uint32_t(0)); });
if (truthy(T4_94619)) {
{
double f3_94627 = (70.0 * num(k_94615)); double dx_94628 = ((m3_94624 * num(get(T4_94619, NM(7), SITE(148139)))) * f3_94627); double dy_94629 = ({ double t233270 = ((-num(get(T4_94619, NM(8), SITE(148140)))) * f3_94627); (t233270 + ({ double t233269 = Jpow(num(({ const Value t233268 = get(J4_94618, NM(928), SITE(148141)); truthy(t233268) ? t233268 : Value(0.0); })), 2.0); (t233269 * num(get(box10_94576, NM(182), SITE(148142)))); })); }); double z_94630 = ({ double t233272 = (1.0 / (1.0 - num(({ const Value t233271[] = {Value((num(get(T4_94619, NM(197), SITE(148143))) / 0.7)), Value(0.0), Value(0.6)}; call(G.clamp20_4297, undefined, t233271, uint32_t(3)); })))); Jmax(t233272, (1.0 + ((2.0 * std::fabs(dx_94628)) / num(get(box10_94576, NM(4), SITE(148144)))))); });
(void)({ const Value t233273 = x_94575; invoke(t233273, NM(159), SITE(148145), nullptr, uint32_t(0)); });
(void)({ const Value t233274 = x_94575; ({ const Value t233275[] = {get(box10_94576, NM(7), SITE(148146)), get(box10_94576, NM(8), SITE(148147)), get(box10_94576, NM(4), SITE(148148)), get(box10_94576, NM(182), SITE(148149))}; invoke(t233274, NM(214), SITE(148150), t233275, uint32_t(4)); }); });
(void)({ const Value t233276 = x_94575; invoke(t233276, NM(290), SITE(148151), nullptr, uint32_t(0)); });
(void)({ const Value t233277 = x_94575; ({ const Value t233278[] = {add(cx_94621, Value(dx_94628)), add(cy_94623, Value(dy_94629))}; invoke(t233277, NM(180), SITE(148152), t233278, uint32_t(2)); }); });
(void)({ const Value t233279 = x_94575; ({ const Value t233280[] = {Value(z_94630), Value(z_94630)}; invoke(t233279, NM(155), SITE(148153), t233280, uint32_t(2)); }); });
(void)({ const Value t233281 = x_94575; ({ const Value t233282[] = {Value((-num(cx_94621))), Value((-num(cy_94623)))}; invoke(t233281, NM(180), SITE(148154), t233282, uint32_t(2)); }); });
if (!truthy(get(J4_94618, NM(928), SITE(148155)))) {
{
(void)({ const Value t233283 = TX(5489); set(x_94575, NM(25), t233283, SITE(148156)); t233283; });
(void)({ const Value t233284 = x_94575; ({ const Value t233285[] = {get(box10_94576, NM(7), SITE(148157)), Value((num(({ Value t233286 = get(box10_94576, NM(8), SITE(148158)); add(t233286, get(box10_94576, NM(182), SITE(148159))); })) - 1.0)), get(box10_94576, NM(4), SITE(148160)), get(box10_94576, NM(182), SITE(148161))}; invoke(t233284, NM(44), SITE(148162), t233285, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t233288 = ({ const Value t233287 = hit2_94625; !truthy(t233287) ? t233287 : Value(!truthy(get(element(G.ENDS_3971, i_94584), NM(637), SITE(148163)))); }); !truthy(t233288) ? t233288 : get(get(element(G.ENDS_3971, i_94584), NM(1451), SITE(148164)), NM(2215), SITE(148165)); }))) {
(void)({ const Value t233289[] = {x_94575, w_94620, ({ Obj* t233290 = object(3); copyInto(t233290, hit2_94625); t233290->put(NM(553), Value(((-num(side7_94626)) * 24.0))); t233290->put(NM(271), get(r_94593, NM(271), SITE(148166))); Value{t233290}; })}; call(G.sheet7_6734, undefined, t233289, uint32_t(3)); });
}
}
}
if ((!truthy(open11_94617) && less(get(self, NM(135), SITE(148167)), Value(1.0), 3))) {
(void)({ const Value t233291 = get(self, NM(266), SITE(148168)); ({ const Value t233292[] = {x_94575, box10_94576, made(SHAPE(2230), {k_94615, Value((ax2_94622 - num(get(box10_94576, NM(7), SITE(148169))))), get(r_94593, NM(607), SITE(148170)), dt_94581, Value(v_94614), Value((truthy(({ const Value t233296 = get(H6_94616, NM(453), SITE(148173)); truthy(t233296) ? t233296 : get(H6_94616, NM(249), SITE(148174)); })) ? 0.0 : ({ Value t233295 = ({ const Value t233293 = get(H6_94616, NM(103), SITE(148171)); truthy(t233293) ? t233293 : Value(0.0); }); (num(t233295) * (1.0 - num(({ const Value t233294 = get(H6_94616, NM(889), SITE(148172)); truthy(t233294) ? t233294 : Value(0.0); })))); }))), Value((truthy(({ const Value t233300 = get(H6_94616, NM(453), SITE(148177)); truthy(t233300) ? t233300 : get(H6_94616, NM(249), SITE(148178)); })) ? 0.0 : ({ Value t233299 = ({ const Value t233297 = get(H6_94616, NM(103), SITE(148175)); truthy(t233297) ? t233297 : Value(0.0); }); (num(t233299) * num(({ const Value t233298 = get(H6_94616, NM(889), SITE(148176)); truthy(t233298) ? t233298 : Value(0.0); }))); }))), get(get(element(G.ENDS_3971, i_94584), NM(1451), SITE(148179)), NM(84), SITE(148180)), get(r_94593, NM(271), SITE(148181)), get(get(r_94593, NM(271), SITE(148182)), NM(203), SITE(148183))})}; invoke(t233291, NM(307), SITE(148184), t233292, uint32_t(3)); }); });
}
if (truthy(({ const Value t233301 = hit2_94625; !truthy(t233301) ? t233301 : Value(!truthy(open11_94617)); }))) {
(void)({ const Value t233302[] = {x_94575, w_94620, ({ Obj* t233303 = object(3); copyInto(t233303, hit2_94625); t233303->put(NM(203), get(get(r_94593, NM(271), SITE(148185)), NM(203), SITE(148186))); t233303->put(NM(84), ({ const Value t233304 = side7_94626; truthy(t233304) ? t233304 : Value((-1.0)); })); Value{t233303}; })}; call(G.pane8_6735, undefined, t233302, uint32_t(3)); });
}
(void)({ const Value t233305 = get(self, NM(1451), SITE(148187)); ({ const Value t233306[] = {x_94575, box10_94576, made(SHAPE(2231), {get(st4_94577, NM(56), SITE(148188)), Value(!truthy(get(q2_94578, NM(1972), SITE(148189)))), i_94584, get(q2_94578, NM(2211), SITE(148190)), ({ Value t233308; t233308 = ({ const Value t233310 = ({ const Value t233309 = get(q2_94578, NM(2211), SITE(148191)); if (t233309.none()) goto L233307; get(t233309, NM(2117), SITE(148192)); }); if (t233310.none()) goto L233307; get(t233310, NM(1846), SITE(148193)); }); L233307: t233308; }), get(q2_94578, NM(122), SITE(148194)), Value(Jmax(0.001, num(dt_94581))), p_94586, get(r_94593, NM(271), SITE(148195)), get(r_94593, NM(542), SITE(148196)), Value(kin3_94595), soon2_94596, lampLit_94597, ({ const Value t233311 = get(q2_94578, NM(204), SITE(148197)); truthy(t233311) ? t233311 : Value(0.0); }), get(st4_94577, NM(122), SITE(148198)), Value(dpr2_94589), ({ double t233318 = ({ double t233313 = (truthy(get(get(self, NM(1385), SITE(148199)), NM(12), SITE(148200))) ? (-1.0) : 1.0); (t233313 * num(({ const Value t233312[] = {Value(((((2.7 * 24.0) * num(get(O2_94613, NM(544), SITE(148201)))) / 0.0048) / Jmax(90.0, (v_94614 * v_94614)))), Value((-1.3)), Value(1.3)}; call(G.clamp20_4297, undefined, t233312, uint32_t(3)); }))); }); add(Value(t233318), ({ const Value t233317 = ({ Value t233315; t233315 = ({ const Value t233316 = T4_94619; if (t233316.none()) goto L233314; get(t233316, NM(363), SITE(148202)); }); L233314: t233315; }); truthy(t233317) ? t233317 : Value(0.0); })); }), get(r_94593, NM(607), SITE(148203)), get(self, NM(168), SITE(148204)), k_94615, (({ Value t233321 = get(box10_94576, NM(4), SITE(148206)); less(t233321, get(box10_94576, NM(182), SITE(148207)), 1); }) ? ({ const Value t233319 = G.Cab_4172; ({ const Value t233320[] = {i_94584, box10_94576, k_94615, q2_94578}; invoke(t233319, NM(3514), SITE(148205), t233320, uint32_t(4)); }); }) : ({ 0.0; undefined; })), (less(get(self, NM(135), SITE(148209)), Value(1.0), 3) ? Value(1.0) : get(self, NM(135), SITE(148208)))})}; invoke(t233305, NM(307), SITE(148210), t233306, uint32_t(3)); }); });
if (truthy(({ const Value t233322 = hit2_94625; !truthy(t233322) ? t233322 : Value(!truthy(open11_94617)); }))) {
{
Value C5_94631 = get(element(G.ENDS_3971, i_94584), NM(1451), SITE(148211));
(void)({ const Value t233323[] = {x_94575, w_94620, made(SHAPE(2232), {k_94615, Value((ax2_94622 + (num(get(get(C5_94631, NM(539), SITE(148212)), NM(7), SITE(148213))) * num(k_94615)))), Value(({ Value t233327 = ({ Value t233324 = get(box10_94576, NM(8), SITE(148214)); add(t233324, get(get(self, NM(1451), SITE(148215)), NM(607), SITE(148216))); }); (num(t233327) - (num(({ const Value t233325 = G.Cab_4172; ({ const Value t233326[] = {i_94584}; invoke(t233325, NM(3385), SITE(148217), t233326, uint32_t(1)); }); })) * num(k_94615))); })), get(r_94593, NM(271), SITE(148218))})}; call(G.bag_6736, undefined, t233323, uint32_t(3)); });
}
}
(void)({ const Value t233328 = x_94575; invoke(t233328, NM(38), SITE(148219), nullptr, uint32_t(0)); });
}
}
(void)({ const double t233329 = 1.0; set(self, NM(135), Value(t233329), SITE(148220)); t233329; });
if (truthy(({ const bool t233330 = less(get(self, NM(135), SITE(148221)), Value(1.0), 3); !t233330 ? Value(t233330) : want_94582; }))) {
{
(void)({ const Value t233332 = add(({ const Value t233331 = get(self, NM(151), SITE(148222)); truthy(t233331) ? t233331 : Value(0.0); }), dt_94581); set(self, NM(151), t233332, SITE(148223)); t233332; });
if (less(get(self, NM(151), SITE(148224)), Value(5.0), 1)) {
{
(void)({ const double t233333 = (-20.0); set(self, NM(151), Value(t233333), SITE(148225)); t233333; });
(void)({ Value t233335; t233335 = ({ const Value t233338 = get(({ const Value t233336[] = {({ const Value t233337 = get(t_94579, NM(88), SITE(148226)); truthy(t233337) ? t233337 : get(t_94579, NM(119), SITE(148227)); })}; call(G.liveOf_1740, undefined, t233336, uint32_t(1)); }), NM(1348), SITE(148228)); if (t233338.none()) goto L233334; invoke(t233338, NM(178), SITE(148229), nullptr, uint32_t(0)); }); L233334: t233335; });
}
}
}
} else {
(void)({ const double t233339 = 0.0; set(self, NM(151), Value(t233339), SITE(148230)); t233339; });
}
return r_94593;
}
// function 141916
Value w16205(const Call& c) { (void)c;     Value c2_94921 = c[0]; 
return Value(equal(get(get(c2_94921, NM(1169), SITE(149284)), NM(3538), SITE(149285)), Value(4.0)));
}
// function 143380
Value w16379(const Call& c) { (void)c;   const Value young_95355 = c.fn->held_()[0];  Value o_95367 = c[0]; 
return ({ const Value t236183[] = {element(o_95367, 0.0)}; call(young_95355, undefined, t236183, uint32_t(1)); });
}
// function 143453
Value w16391(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_95398 = c.fn->held_()[0];  Value x_95401 = c[0]; 
if (!truthy(x_95401)) {
(void)({ const Value t236281 = get(self, NM(2956), SITE(151116)); ({ const Value t236282[] = {id_95398}; invoke(t236281, NM(496), SITE(151117), t236282, uint32_t(1)); }); });
}
return x_95401;
}
// function 143784
Value w16479(const Call& c) { Globals& G = *now_; (void)c;     Value e_95561 = c[0]; 
return Value((({ double t237136 = ({ double t237133 = ({ Value t237130 = ({ const Value t237127 = e_95561; ({ const Value t237128[] = {TX(2047), TX(52), TX(14018)}; invoke(t237127, NM(53), SITE(151735), t237128, uint32_t(3)); }); }); (num(t237130) * (truthy(({ const Value t237129[] = {e_95561, TX(2055), TX(14020), TX(54)}; call(G.at12_4391, undefined, t237129, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t237133 * num(({ const Value t237131 = e_95561; ({ const Value t237132[] = {Value((-3.0)), Value(2.0)}; invoke(t237131, NM(377), SITE(151736), t237132, uint32_t(2)); }); }))); }); (t237136 * (0.5 + (0.5 * num(({ const Value t237134 = e_95561; ({ const Value t237135[] = {Value(40.0), Value(230.0)}; invoke(t237134, NM(395), SITE(151737), t237135, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 143807
Value w16501(const Call& c) { Globals& G = *now_; (void)c;     Value e_95583 = c[0]; 
return Value((({ Value t237269 = ({ Value t237266 = ({ const Value t237264[] = {e_95583, TX(175), TX(52), TX(14028), TX(14029), TX(14030)}; call(G.at12_4391, undefined, t237264, uint32_t(6)); }); add(t237266, Value((0.4 * num(({ const Value t237265[] = {e_95583, TX(14026), TX(14031)}; call(G.at12_4391, undefined, t237265, uint32_t(3)); }))))); }); (num(t237269) * num(({ const Value t237267 = e_95583; ({ const Value t237268[] = {Value((-1.0)), Value(4.0)}; invoke(t237267, NM(377), SITE(151797), t237268, uint32_t(2)); }); }))); }) * 0.9));
}
// function 143808
Value w16502(const Call& c) { Globals& G = *now_; (void)c;     Value e_95584 = c[0]; 
return Value((({ double t237278 = ({ Value t237275 = ({ Value t237272 = ({ const Value t237270[] = {e_95584, TX(1903), TX(14023), TX(7989), TX(14026)}; call(G.at12_4391, undefined, t237270, uint32_t(5)); }); add(t237272, Value((0.5 * num(({ const Value t237271[] = {e_95584, TX(14024), TX(52)}; call(G.at12_4391, undefined, t237271, uint32_t(3)); }))))); }); (num(t237275) * num(({ const Value t237273 = e_95584; ({ const Value t237274[] = {Value((-1.0)), Value(4.0)}; invoke(t237273, NM(377), SITE(151798), t237274, uint32_t(2)); }); }))); }); (t237278 * num(({ const Value t237276 = e_95584; ({ const Value t237277[] = {Value(235.0), Value(95.0)}; invoke(t237276, NM(395), SITE(151799), t237277, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143851
Value w16541(const Call& c) { Globals& G = *now_; (void)c;     Value e_95623 = c[0]; 
return Value((({ double t237527 = ({ double t237524 = ({ Value t237521 = ({ const Value t237518 = e_95623; ({ const Value t237519[] = {TX(1854), TX(3334)}; invoke(t237518, NM(53), SITE(151923), t237519, uint32_t(2)); }); }); (num(t237521) * (truthy(({ const Value t237520[] = {e_95623, TX(2355), TX(14038), TX(2022)}; call(G.at12_4391, undefined, t237520, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237524 * num(({ const Value t237522 = e_95623; ({ const Value t237523[] = {Value((-2.0)), Value(3.0)}; invoke(t237522, NM(377), SITE(151924), t237523, uint32_t(2)); }); }))); }); (t237527 * num(add(Value(0.15), ({ const Value t237525 = e_95623; ({ const Value t237526[] = {Value(62.0), Value(205.0)}; invoke(t237525, NM(395), SITE(151925), t237526, uint32_t(2)); }); })))); }) * 0.7));
}
// run6 143931
Value w16618(const Call& c) { (void)c;     Value a2_95702 = c[0]; Value b_95703 = c[1]; 
return Value(function(w16619, "", 1, {a2_95702, b_95703}, 2));
}
// function 143954
Value w16631(const Call& c) { (void)c;     Value e_95716 = c[0]; 
return Value(1.0);
}
// live_ 145066
static Sleeper g16900(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_96312 = c[0]; Value b_96313 = c[1]; 
Value all6_96314 = ({ const Value t240798 = self; ({ const Value t240799[] = {get(q2_96312, NM(135), SITE(154284))}; invoke(t240798, NM(904), SITE(154285), t240799, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_96314, SITE(154286))) || !truthy(({ const Value t240800 = self; invoke(t240800, NM(3630), SITE(154287), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t240801 = self; invoke(t240801, NM(3450), SITE(154288), nullptr, uint32_t(0)); });
Value c2_96315 = get(self, NM(1992), SITE(154289)); Value buf2_96316 = (co_await Wait{({ const Value t240802 = self; ({ const Value t240803[] = {element(all6_96314, double(i32(({ Value t240805 = ({ const Value t240804 = self; invoke(t240804, NM(1269), SITE(154290), nullptr, uint32_t(0)); }); (num(t240805) * num(lengthOf(all6_96314, SITE(154291)))); })) | i32(0.0)))}; invoke(t240802, NM(3648), SITE(154292), t240803, uint32_t(1)); }); })});
if (truthy(({ const Value t240807 = ({ const bool t240806 = !truthy(buf2_96316); t240806 ? Value(t240806) : get(b_96313, NM(2132), SITE(154293)); }); truthy(t240807) ? t240807 : Value(!equal(c2_96315, get(self, NM(1992), SITE(154294)))); }))) {
co_return undefined;
}
Value s2_96317 = ({ const Value t240808 = c2_96315; invoke(t240808, NM(3649), SITE(154295), nullptr, uint32_t(0)); }); Value g_96318 = ({ const Value t240809 = c2_96315; invoke(t240809, NM(3644), SITE(154296), nullptr, uint32_t(0)); });
(void)({ const Value t240810 = buf2_96316; set(s2_96317, NM(1662), t240810, SITE(154297)); t240810; });
(void)({ const bool t240811 = true; set(s2_96317, NM(937), Value(t240811), SITE(154298)); t240811; });
(void)({ const double t240812 = 0.0; set(get(g_96318, NM(627), SITE(154299)), NM(495), Value(t240812), SITE(154300)); t240812; });
(void)({ const Value t240813 = s2_96317; ({ const Value t240814[] = {g_96318}; invoke(t240813, NM(3636), SITE(154301), t240814, uint32_t(1)); }); });
if (truthy(get(c2_96315, NM(3654), SITE(154302)))) {
{
(void)({ const Value t240816 = ({ const Value t240815 = c2_96315; invoke(t240815, NM(3654), SITE(154303), nullptr, uint32_t(0)); }); set(b_96313, NM(741), t240816, SITE(154304)); t240816; });
(void)({ const Value t240817 = g_96318; ({ const Value t240818[] = {get(b_96313, NM(741), SITE(154305))}; invoke(t240817, NM(3636), SITE(154306), t240818, uint32_t(1)); }); });
(void)({ const Value t240819 = get(b_96313, NM(741), SITE(154307)); ({ const Value t240820[] = {get(self, NM(284), SITE(154308))}; invoke(t240819, NM(3636), SITE(154309), t240820, uint32_t(1)); }); });
}
} else {
(void)({ const Value t240821 = g_96318; ({ const Value t240822[] = {get(self, NM(284), SITE(154310))}; invoke(t240821, NM(3636), SITE(154311), t240822, uint32_t(1)); }); });
}
(void)({ const Value t240823 = s2_96317; invoke(t240823, NM(932), SITE(154312), nullptr, uint32_t(0)); });
(void)({ const Value t240824 = s2_96317; set(b_96313, NM(845), t240824, SITE(154313)); t240824; });
(void)({ const Value t240825 = g_96318; set(b_96313, NM(627), t240825, SITE(154314)); t240825; });
co_return undefined;
}
Value w16900(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g16900(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// gain2 145833
Value f16977(Value c2_96616) { 
Value g2_96650 = ({ const Value t241949 = c2_96616; invoke(t241949, NM(3644), SITE(155405), nullptr, uint32_t(0)); });
(void)({ const double t241950 = 0.0; set(get(g2_96650, NM(627), SITE(155406)), NM(495), Value(t241950), SITE(155407)); t241950; });
return g2_96650;
}
// at14 146290
Value f17035(Value f3_96834) { 
return ({ const Value t242591[] = {add(TX(14130), f3_96834), TX(13392)}; construct(global(NM(3258), SITE(156017)), t242591, uint32_t(2)); });
}
// function 146458
Value w17085(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_96959 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_96977 = c[0]; 
return (equal(Value(kindOf(w_96977)), TX(1754)) ? w_96977 : (truthy(get(w_96977, NM(2688), SITE(156263))) ? ({ const Value t242964 = self; ({ const Value t242965[] = {who4_96959->v, w_96977}; invoke(t242964, NM(80), SITE(156261), t242965, uint32_t(2)); }); }) : ({ const Value t242966 = self; ({ const Value t242967[] = {who4_96959->v, w_96977}; invoke(t242966, NM(919), SITE(156262), t242967, uint32_t(2)); }); })));
}
// wipe 146497
Value w17100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t243040(({ const Value t243041 = get(self, NM(2189), SITE(156320)); truthy(t243041) ? t243041 : Value(array()); })); t243040.next();) { Value t_97005 = t243040.now();
(void)({ const Value t243042[] = {t_97005}; call(global(NM(1214), SITE(156321)), undefined, t243042, uint32_t(1)); });
}
(void)({ const Value t243043 = Value(array()); set(self, NM(2189), t243043, SITE(156322)); t243043; });
(void)({ Value t243045; t243045 = ({ const Value t243046 = self; const Value t243047 = get(t243046, NM(3763), SITE(156323)); if (t243047.none()) goto L243044; ({ const Value t243048[] = {TX(2), Value(0.0), TX(2)}; call(t243047, t243046, t243048, uint32_t(3)); }); }); L243044: t243045; });
return undefined;
}
// R3 147096
double f17156(Box* s2_97210) { 
return (num((s2_97210->v = Value(Jmod((num(s2_97210->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// line8 147224
Value f17163(Value l_97326, Value n3_97327, Value c2_97328, double lw_97329, Value x_97294, Value P14_97309) { 
(void)({ const Value t244026 = c2_97328; set(x_97294, NM(158), t244026, SITE(157176)); t244026; });
(void)({ const double t244027 = lw_97329; set(x_97294, NM(162), Value(t244027), SITE(157177)); t244027; });
(void)({ const Value t244028 = TX(82); set(x_97294, NM(156), t244028, SITE(157178)); t244028; });
(void)({ const Value t244029 = x_97294; invoke(t244029, NM(159), SITE(157179), nullptr, uint32_t(0)); });
bool on13_97330 = false;
for (Walk t244030(l_97326); t244030.next();) { const Value t244031 = listOf(t244030.now()); Value r_97331 = element(t244031, 0.0); Value q2_97332 = element(t244031, 1.0);
{
Value p_97333 = ({ const Value t244032[] = {r_97331, (truthy(n3_97327) ? Value(f17162(q2_97332, r_97331)) : q2_97332), n3_97327}; call(P14_97309, undefined, t244032, uint32_t(3)); });
if (on13_97330) { (void)({ const Value t244033 = x_97294; ({ Arr* t244034 = array(1); spread(t244034, p_97333); const Value t244034r = invoke(t244033, NM(165), SITE(157180), t244034->a, uint32_t(t244034->n)); keep(t244034); t244034r; }); });
 } else { (void)({ const Value t244035 = x_97294; ({ Arr* t244036 = array(1); spread(t244036, p_97333); const Value t244036r = invoke(t244035, NM(166), SITE(157181), t244036->a, uint32_t(t244036->n)); keep(t244036); t244036r; }); });
 }
(void)(on13_97330 = true);
}
}
(void)({ const Value t244037 = x_97294; invoke(t244037, NM(163), SITE(157182), nullptr, uint32_t(0)); });
return undefined;
}
// tone3 148271
Value f17268(Value q2_97913, double e_97914, Value k_97915, Value t_97916, Value I2_97891, Value hz_97885, Value L3_97873, Value lit6_97876, double warm15_97888, Value cover3_97886, Value snow2_97879, Value here3_97874) { Globals& G = *now_; 
Value id_97917 = add(Value(({ double t245755 = ((({ double t245754 = ({ double t245753 = double(int32_t(u32(num(element(q2_97913, 0.0))) << (u32(16.0) & 31))); double(i32(t245753) | i32(double(int32_t(u32(num(element(q2_97913, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t245754) | i32(num(element(q2_97913, 2.0)))); }) * 32.0) + (e_97914 * 4.0)); (t245755 + (equal(k_97915, Value(2.0)) ? 2.0 : 0.0)); })), t_97916);
Value v_97918 = ({ const Value t245756 = I2_97891; ({ const Value t245757[] = {id_97917}; invoke(t245756, NM(176), SITE(158634), t245757, uint32_t(1)); }); });
if (({ Value t245758 = v_97918; equal(t245758, ({ 0.0; undefined; })); })) {
{
Value far8_97919 = f17266(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_97914), here3_97874); Value own8_97920 = (equal(k_97915, Value(2.0)) ? ({ const Value t245759[] = {({ const Value t245760 = L3_97873; ({ const Value t245761[] = {((less(element(q2_97913, 0.0), Value(200.0), 1) && less(element(q2_97913, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t245762[] = {q2_97913, Value(0.8)}; call(G.dim11_4489, undefined, t245762, uint32_t(2)); }))}; invoke(t245760, NM(267), SITE(158635), t245761, uint32_t(1)); }); }), q2_97913, lit6_97876}; call(G.mixc2_1629, undefined, t245759, uint32_t(3)); }) : ({ const Value t245763[] = {({ const Value t245764 = L3_97873; ({ const Value t245765[] = {q2_97913}; invoke(t245764, NM(267), SITE(158636), t245765, uint32_t(1)); }); }), q2_97913, Value((warm15_97888 * num(lit6_97876)))}; call(G.mixc2_1629, undefined, t245763, uint32_t(3)); }));
(void)({ const Value t245766 = I2_97891; ({ const Value t245767[] = {id_97917, (v_97918 = ({ const Value t245768[] = {({ const Value t245769[] = {(truthy(({ const Value t245771 = t_97916; !truthy(t245771) ? t245771 : Value(less(cover3_97886, Value(0.02), 1)); })) ? ({ const Value t245770[] = {own8_97920, snow2_97879, Value((0.88 * num(cover3_97886)))}; call(G.mixc2_1629, undefined, t245770, uint32_t(3)); }) : own8_97920), get(L3_97873, NM(274), SITE(158637)), Value((num(far8_97919) * (equal(k_97915, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc2_1629, undefined, t245769, uint32_t(3)); })}; call(G.css2_1628, undefined, t245768, uint32_t(1)); }))}; invoke(t245766, NM(179), SITE(158638), t245767, uint32_t(2)); }); });
}
}
return v_97918;
}
// function 148466
Value w17293(const Call& c) { (void)c;     Value p_98083 = c[0]; Value q2_98084 = c[1]; 
return Value(({ Value t246039 = get(p_98083, NM(108), SITE(158875)); (num(t246039) - num(get(q2_98084, NM(108), SITE(158876)))); }));
}
// only 151887
Value w17660(const Call& c) { Globals& G = *now_; (void)c;     Value x_99219 = c[0]; 
return ({ const Value t249429 = ({ const Value t249428[] = {x_99219}; call(G.know_4582, undefined, t249428, uint32_t(1)); }); !truthy(t249429) ? t249429 : Value(equal(get(get(x_99219, NM(217), SITE(162549)), NM(3867), SITE(162550)), TX(2453))); });
}
// then 151983
Value w17696(const Call& c) { (void)c;     Value x_99245 = c[0]; Value k_99246 = c[1]; 
return (equal(k_99246, TX(14870)) ? listed({listed({TX(1392), TX(14874)}), listed({TX(2), TX(14875)}), listed({TX(2), TX(14876)}), listed({TX(2453), TX(14877), TX(14539)}), listed({TX(1392), TX(14878)}), listed({TX(2), TX(14879)}), listed({TX(2453), TX(14721), TX(14539)})}) : listed({listed({TX(2453), TX(14603), TX(162)}), listed({TX(1392), TX(14880)}), listed({TX(2), TX(14881)})}));
}
// lines 152047
Value w17717(const Call& c) { Globals& G = *now_; (void)c;     Value x_99265 = c[0]; 
return ({ Arr* t249464 = array(10); t249464->push(listed({TX(2), TX(14962)})); spread(t249464, (truthy(({ const Value t249465[] = {x_99265}; call(G.know_4582, undefined, t249465, uint32_t(1)); })) ? Value(array()) : listed({listed({TX(2451), TX(14963), TX(14964)}), listed({TX(2), TX(14965)}), listed({TX(2885), TX(14966), TX(2382)})}))); t249464->push(listed({TX(1392), TX(14967)})); t249464->push(listed({TX(2451), TX(14968), TX(14389)})); t249464->push(listed({TX(2885), TX(14969), TX(2382)})); t249464->push(listed({TX(14551), TX(14970), TX(14971)})); t249464->push(listed({TX(2451), TX(14972), TX(14973)})); t249464->push(listed({TX(2), TX(14974)})); spread(t249464, (truthy(get(get(x_99265, NM(181), SITE(162588)), NM(2002), SITE(162589))) ? listed({listed({TX(14551), TX(14975), TX(14570)}), listed({TX(2), TX(14976)})}) : Value(array()))); t249464->push(listed({TX(2451), TX(14977), TX(14978)})); Value{t249464}; });
}
// lineId 152649
Value w17838(const Call& c) { (void)c;     Value scene3_99390 = c[0]; Value who4_99391 = c[1]; Value text2_99392 = c[2]; 
double h4_99393 = 7.0;
for (Walk t249578(add(who4_99391, text2_99392)); t249578.next();) { Value c2_99394 = t249578.now();
(void)(h4_99393 = double(u32(num(({ double t249581 = (h4_99393 * 31.0); add(Value(t249581), ({ const Value t249579 = c2_99394; ({ const Value t249580[] = {Value(0.0)}; invoke(t249579, NM(150), SITE(162833), t249580, uint32_t(1)); }); })); }))) >> (u32(0.0) & 31)));
}
return glue({scene3_99390, TX(2801), who4_99391, TX(2801), ({ const Value t249582 = Value(h4_99393); ({ const Value t249583[] = {Value(36.0)}; invoke(t249582, NM(986), SITE(162834), t249583, uint32_t(1)); }); })});
}
// foreign 152776
Value w17861(const Call& c) { (void)c;     Value e_99447 = c[0]; Value car3_99448 = c[1]; 
return Value(!!truthy(({ const Value t249635 = ({ const Value t249634 = get(car3_99448, NM(1952), SITE(162848)); truthy(t249634) ? t249634 : ({ Value t249632; t249632 = ({ const Value t249633 = e_99447; if (t249633.none()) goto L249631; get(t249633, NM(60), SITE(162849)); }); L249631: t249632; }); }); truthy(t249635) ? t249635 : Value(!less(get(car3_99448, NM(49), SITE(162850)), Value(0.0), 3)); })));
}
// flatK 153031
Value w17917(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99547 = c[0]; Value e_99548 = c[1]; Value i_99549 = c[2]; Value dist_99550 = c[3]; 
return (truthy(({ const Value t249815[] = {s2_99547, e_99548, dist_99550}; call(G.flat8_4709, undefined, t249815, uint32_t(3)); })) ? ({ const Value t249814[] = {i_99549}; call(G.shortK_4707, undefined, t249814, uint32_t(1)); }) : Value(1.0));
}
// ok 153617
Value w18077(const Call& c) { (void)c;     Value s2_99759 = c[0]; 
return ({ const Value t250212 = get(s2_99759, NM(1391), SITE(163274)); ({ const Value t250213[] = {Value(function(w18078, "", 1, {s2_99759}, 2))}; invoke(t250212, NM(55), SITE(163275), t250213, uint32_t(1)); }); });
}
// ok 153622
Value w18094(const Call& c) { (void)c;      
return Value(true);
}
// function 153960
Value w18138(const Call& c) { (void)c;     Value x_99885 = c[0]; 
return get(x_99885, NM(1896), SITE(163597));
}
// part 154052
Value w18147(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99924 = c[0]; Value id_99925 = c[1]; Value k_99926 = c[2]; 
(void)({ const Value t250786[] = {s2_99924}; call(G.free2_4792, undefined, t250786, uint32_t(1)); });
(void)({ const Value t250787[] = {Value(!truthy(({ Value t250789; t250789 = ({ const Value t250791 = ({ const Value t250790[] = {s2_99924, id_99925}; call(G.own7_4719, undefined, t250790, uint32_t(2)); }); if (t250791.none()) goto L250788; get(t250791, NM(1929), SITE(163700)); }); L250788: t250789; }))), TX(15510)}; call(G.need2_4791, undefined, t250787, uint32_t(2)); });
Value c2_99927 = ({ const Value t250792[] = {s2_99924, id_99925}; call(G.own7_4719, undefined, t250792, uint32_t(2)); }); Value p_99928 = ({ const Value t250793 = element(G.PARTS2_4796, k_99926); ({ const Value t250794[] = {({ Value t250796; t250796 = ({ const Value t250797 = c2_99927; if (t250797.none()) goto L250795; get(t250797, NM(110), SITE(163701)); }); L250795: t250796; })}; invoke(t250793, NM(477), SITE(163702), t250794, uint32_t(1)); }); });
(void)({ const Value t250798[] = {({ const Value t250802 = ({ const Value t250799 = c2_99927; !truthy(t250799) ? t250799 : Value(!truthy(element(get(c2_99927, NM(531), SITE(163703)), k_99926))); }); !truthy(t250802) ? t250802 : ({ const Value t250800 = element(G.PARTS2_4796, k_99926); ({ const Value t250801[] = {get(c2_99927, NM(110), SITE(163704))}; invoke(t250800, NM(2750), SITE(163705), t250801, uint32_t(1)); }); }); }), TX(15496)}; call(G.need2_4791, undefined, t250798, uint32_t(2)); });
(void)({ const Value t250803[] = {s2_99924, p_99928}; call(G.cash_4794, undefined, t250803, uint32_t(2)); });
(void)f4981(s2_99924, Value((-num(p_99928))), TX(2919));
(void)({ const double t250804 = 1.0; put(get(c2_99927, NM(531), SITE(163706)), k_99926, Value(t250804)); t250804; });
if (equal(k_99926, TX(4516))) {
(void)({ const double t250805 = 5.0; set(c2_99927, NM(676), Value(t250805), SITE(163707)); t250805; });
}
return undefined;
}
// function 154184
Value w18164(const Call& c) { (void)c;   const Value k_99975 = c.fn->held_()[0];  Value c3_99978 = c[0]; 
return Value(equal(get(c3_99978, NM(135), SITE(163825)), k_99975));
}
// function 154274
Value w18173(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99981 = c.fn->held_()[0];  Value c3_100000 = c[0]; 
return ({ const Value t251264 = ({ const Value t251263 = ({ const Value t251262[] = {s2_99981, c3_100000}; call(G.fit_4783, undefined, t251262, uint32_t(2)); }); !truthy(t251263) ? t251263 : Value(less(get(get(c3_100000, NM(1696), SITE(164032)), NM(12), SITE(164033)), Value(35.0), 1)); }); !truthy(t251264) ? t251264 : Value(less(get(c3_100000, NM(1919), SITE(164034)), Value(30.0), 1)); });
}
// function 155766
Value w18319(const Call& c) { Globals& G = *now_; (void)c;     Value x_100331 = c[0]; 
return get(({ Value t252342 = G.FAULTS_4637; element(t252342, get(x_100331, NM(181), SITE(165122))); }), NM(907), SITE(165123));
}
// function 155785
Value w18347(const Call& c) { Globals& G = *now_; (void)c;     Value k2_100382 = c[0]; 
return ({ const Value t252737[] = {get(element(G.GEAR_4720, k2_100382), NM(64), SITE(165467)), listed({TX(2630), k2_100382}), made(SHAPE(2502), {get(element(G.GEAR_4720, k2_100382), NM(477), SITE(165468)), ({ const Value t252738 = get(element(G.GEAR_4720, k2_100382), NM(1958), SITE(165469)); truthy(t252738) ? t252738 : Value(0.0); }), glue({TX(15786), get(element(G.GEAR_4720, k2_100382), NM(2055), SITE(165470)), TX(2801)})})}; call(G.ch_4861, undefined, t252737, uint32_t(3)); });
}
// function 155933
Value w18440(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t253152 = self; invoke(t253152, NM(2410), SITE(165933), nullptr, uint32_t(0)); });
}
// factors 156156
Value w18469(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_100623 = get(get(get(self, NM(3527), SITE(166374)), NM(601), SITE(166375)), NM(1784), SITE(166376)); Value d_100624 = (truthy(({ const Value t253505 = ({ const Value t253504 = r_100623; !truthy(t253504) ? t253504 : Value(!truthy(get(r_100623, NM(412), SITE(166379)))); }); !truthy(t253505) ? t253505 : get(get(r_100623, NM(336), SITE(166380)), NM(1983), SITE(166381)); })) ? ({ const Value t253502 = self; ({ const Value t253503[] = {get(r_100623, NM(336), SITE(166377))}; invoke(t253502, NM(856), SITE(166378), t253503, uint32_t(1)); }); }) : Value(0.0));
return (truthy(r_100623) ? listed({listed({Value(52.0), get(get(r_100623, NM(930), SITE(166382)), NM(1394), SITE(166383))}), listed({Value(53.0), get(get(r_100623, NM(930), SITE(166384)), NM(458), SITE(166385))}), listed({Value(54.0), Value(Jmax(0.0, (-num(d_100624))))}), listed({Value(76.0), ({ const Value t253506 = get(get(r_100623, NM(930), SITE(166386)), NM(787), SITE(166387)); truthy(t253506) ? t253506 : Value(0.0); })})}) : listed({listed({Value(52.0), Value(1.0)}), listed({Value(53.0), Value(1.0)}), listed({Value(54.0), Value(0.0)}), listed({Value(76.0), Value(0.0)})}));
}
// function 156177
Value w18473(const Call& c) { (void)c;   const Value S37_100627 = c.fn->held_()[0]; const Value host4_100626 = c.fn->held_()[1];   
return f18471(76.0, ({ const Value t253526 = ({ Value t253523; t253523 = ({ const Value t253525 = ({ const Value t253524 = get(S37_100627, NM(1784), SITE(166408)); if (t253524.none()) goto L253522; get(t253524, NM(930), SITE(166409)); }); if (t253525.none()) goto L253522; get(t253525, NM(787), SITE(166410)); }); L253522: t253523; }); truthy(t253526) ? t253526 : Value(0.0); }), host4_100626);
}
// board7 157540
Value w18660(const Call& c) { (void)c;     Value x_101032 = c[0]; Value t254477 = c[1]; if (t254477.undef()) t254477 = Value(1.0); Value d_101033 = t254477; 
return Value(function(w18661, "", 1, {x_101032, d_101033}, 2));
}
// ALWAYS 158716
Value w18825(const Call& c) { Globals& G = *now_; (void)c;      
return G.ALWAYS2_5082;
}
// DIM 158717
Value w18826(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_5046;
}
// host 158731
Value w18840(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_5043;
}
// function 159895
Value w18957(const Call& c) { (void)c;   const double o_101715 = num(c.fn->held_()[0]); const Value t_101713 = c.fn->held_()[1]; const Value s2_101712 = c.fn->held_()[2];  Value p_101718 = c[0]; 
return ({ const Value t256361 = p_101718; ({ const Value t256362[] = {Value(0.0), Value(0.0), Value(function(w18958, "", 1, {Value(o_101715)}, 2)), Value(({ double t256365 = (0.02 * std::sin((num(t_101713) * 0.8))); (t256365 + ({ double t256364 = (num(({ const Value t256363 = get(s2_101712, NM(2194), SITE(168762)); truthy(t256363) ? t256363 : Value(0.0); })) * 0.2); (t256364 * std::sin((num(t_101713) * 5.0))); })); }))}; invoke(t256361, NM(431), SITE(168763), t256362, uint32_t(4)); }); });
}
// function 160125
Value w18999(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101814 = c[0]; 
const Value t256615 = c2_101814; needObject(t256615); Value P14_101815 = get(t256615, NM(633), SITE(168994)); Value g_101816 = ({ const Value t256616[] = {TX(4339), ({ const Value t256617[] = {P14_101815}; call(G.door3_5079, undefined, t256617, uint32_t(1)); }), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t256616, uint32_t(3)); }); Value h4_101817 = ({ const Value t256618[] = {TX(2880), get(P14_101815, NM(447), SITE(168995))}; construct(G.Way2_4929, t256618, uint32_t(2)); }); double x_101818 = (num(get(P14_101815, NM(447), SITE(168996))) - 0.75);
(void)({ const Value t256621 = ({ const Value t256619 = g_101816; ({ const Value t256620[] = {Value(x_101818), Value(1.0)}; invoke(t256619, NM(918), SITE(168997), t256620, uint32_t(2)); }); }); ({ const Value t256622[] = {Value(1.0)}; invoke(t256621, NM(644), SITE(168998), t256622, uint32_t(1)); }); });
Value t0_101819 = get(g_101816, NM(122), SITE(168999));
(void)({ const Value t256625 = ({ const Value t256623 = g_101816; ({ const Value t256624[] = {TX(470), Value(2.6)}; invoke(t256623, NM(922), SITE(169000), t256624, uint32_t(2)); }); }); ({ const Value t256626[] = {TX(762), Value(1.6)}; invoke(t256625, NM(922), SITE(169001), t256626, uint32_t(2)); }); });
Value t1_101820 = get(g_101816, NM(122), SITE(169002));
(void)({ const Value t256630 = ({ const Value t256627 = g_101816; ({ const Value t256628[] = {({ const Value t256629[] = {P14_101815}; call(G.door3_5079, undefined, t256629, uint32_t(1)); }), Value(0.8), made(SHAPE(883), {made(SHAPE(85), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t256627, NM(918), SITE(169003), t256628, uint32_t(3)); }); }); ({ const Value t256631[] = {Value(1.0)}; invoke(t256630, NM(75), SITE(169004), t256631, uint32_t(1)); }); });
(void)({ const Value t256642 = ({ const Value t256640 = ({ const Value t256638 = ({ const Value t256636 = ({ const Value t256634 = ({ const Value t256632 = h4_101817; ({ const Value t256633[] = {Value((num(t0_101819) - 0.2))}; invoke(t256632, NM(935), SITE(169005), t256633, uint32_t(1)); }); }); ({ const Value t256635[] = {Value((-1.0))}; invoke(t256634, NM(644), SITE(169006), t256635, uint32_t(1)); }); }); ({ const Value t256637[] = {TX(61), Value(2.6)}; invoke(t256636, NM(922), SITE(169007), t256637, uint32_t(2)); }); }); ({ const Value t256639[] = {TX(926), Value(1.6)}; invoke(t256638, NM(922), SITE(169008), t256639, uint32_t(2)); }); }); ({ const Value t256641[] = {TX(959), Value(1.4)}; invoke(t256640, NM(922), SITE(169009), t256641, uint32_t(2)); }); }); invoke(t256642, NM(75), SITE(169010), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {({ const Value t256643[] = {g_101816, h4_101817}; call(G.longest_4930, undefined, t256643, uint32_t(2)); }), listed({listed({add(t0_101819, Value(0.2)), TX(4339), TX(16537)})}), listed({listed({t1_101820, TX(3937), Value((-10.0)), Value(0.3)})}), Value(function(w19000, "at", 1, {g_101816, h4_101817, t1_101820}, 2))});
}
// function 160196
Value w19022(const Call& c) { (void)c;     Value q2_101873 = c[0]; 
return Value(less(({ Value t256809 = ({ const Value t256803 = ({ Value t256801; t256801 = ({ const Value t256802 = get(q2_101873, NM(447), SITE(169123)); if (t256802.none()) goto L256800; get(t256802, NM(2037), SITE(169124)); }); L256800: t256801; }); truthy(t256803) ? t256803 : Value(0.0); }); add(t256809, ({ const Value t256808 = ({ Value t256805; t256805 = ({ const Value t256807 = ({ const Value t256806 = get(q2_101873, NM(447), SITE(169125)); if (t256806.none()) goto L256804; get(t256806, NM(1361), SITE(169126)); }); if (t256807.none()) goto L256804; lengthOf(t256807, SITE(169127)); }); L256804: t256805; }); truthy(t256808) ? t256808 : Value(0.0); })); }), Value(0.0), 1));
}
// function 160241
Value w19042(const Call& c) { (void)c;      
return Value(1.0);
}
// function 160484
Value w19070(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101980 = c[0]; 
(void)({ const Value t257185 = p3_101980; ({ const Value t257186[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t257185, NM(315), SITE(169329), t257186, uint32_t(3)); }); });
(void)({ const Value t257187 = p3_101980; ({ const Value t257188[] = {TX(16593), TX(1720), G.INK13_5087, Value(0.012)}; invoke(t257187, NM(217), SITE(169330), t257188, uint32_t(4)); }); });
{ double n3_101981 = 0.0;
for (; (n3_101981 < 11.0); (n3_101981 = (n3_101981 + 1.0))) {
(void)({ const Value t257190 = p3_101980; ({ const Value t257191[] = {glue({TX(1643), Value(((-0.42) + (n3_101981 * 0.08))), TX(16594), Value((0.05 * std::sin((n3_101981 * 3.0)))), TX(16595), Value((0.1 * std::cos((n3_101981 * 2.0)))), TX(197), Value((0.24 + (0.08 * std::sin(n3_101981))))}), Value(0.0), (truthy(double(i32(n3_101981) & i32(1.0))) ? TX(16596) : TX(1719)), Value(0.014)}; invoke(t257190, NM(217), SITE(169331), t257191, uint32_t(4)); }); });
} }
(void)({ const Value t257192 = p3_101980; ({ const Value t257193[] = {TX(16597), Value(0.0), TX(1719), Value(0.02)}; invoke(t257192, NM(217), SITE(169332), t257193, uint32_t(4)); }); });
return undefined;
}
// play 160796
Value w19141(const Call& c) { (void)c;   const Value d_102184 = c.fn->held_()[0];  Value c2_102186 = c[0]; 
return f5716(c2_102186, d_102184);
}
// baked 161085
Value w19167(const Call& c) { (void)c;     Value p_102256 = c[0]; Value x_102257 = c[1]; Value y_102258 = c[2]; Value t_102259 = c[3]; 
return ({ const Value t257823 = p_102256; ({ const Value t257824[] = {x_102257, y_102258, Value(function(w19168, "", 1, {t_102259}, 2))}; invoke(t257823, NM(431), SITE(169706), t257824, uint32_t(3)); }); });
}
// function 162287
Value w19214(const Call& c) { (void)c;     Value q2_102384 = c[0]; 
return get(q2_102384, NM(122), SITE(169817));
}
// function 162584
Value w19305(const Call& c) { (void)c;   const Value x_102641 = c.fn->held_()[0]; const Value t_102645 = c.fn->held_()[1]; const Value t0_102643 = c.fn->held_()[2]; const bool shut3_102647 = truthy(c.fn->held_()[3]);  Value p_102648 = c[0]; 
return ({ const Value t258653 = p_102648; ({ const Value t258654[] = {Value((num(x_102641) - 0.5)), Value(0.0), Value(function(w19306, "", 1, {t_102645, t0_102643, Value(shut3_102647)}, 2))}; invoke(t258653, NM(431), SITE(170364), t258654, uint32_t(3)); }); });
}
// function 163829
Value w19492(const Call& c) { (void)c;   const Value G16_103093 = c.fn->held_()[0]; const double up6_103101 = num(c.fn->held_()[1]);  Value p2_103148 = c[0]; 
return ({ const Value t260532 = p2_103148; ({ const Value t260533[] = {get(G16_103093, NM(1916), SITE(172159)), Value(0.0), Value(function(w19493, "", 1, {Value(up6_103101), G16_103093}, 2))}; invoke(t260532, NM(431), SITE(172160), t260533, uint32_t(3)); }); });
}
// at 164084
Value w19544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_103293 = c[0]; 
return (truthy(({ const Value t260902 = ({ const Value t260901 = who4_103293; !truthy(t260901) ? t260901 : Value(!equal(who4_103293, TX(2880))); }); !truthy(t260902) ? t260902 : element(G.ROOM12_5217, who4_103293); })) ? who4_103293 : (truthy(({ const Value t260900 = get(G.ROOM12_5217, NM(447), SITE(172547)); !truthy(t260900) ? t260900 : Value((equal(who4_103293, TX(2880)) || equal(get(self, NM(419), SITE(172548)), TX(2885)))); })) ? TX(3335) : get(self, NM(419), SITE(172546))));
}
// function 164104
Value w19552(const Call& c) { (void)c;     Value l_103313 = c[0]; 
return Value(equal(get(l_103313, NM(1019), SITE(172610)), TX(3025)));
}
// on10 164196
Value w19570(const Call& c) { (void)c;     Value t_103359 = c[0]; Value a2_103360 = c[1]; Value b_103361 = c[2]; 
return Value((less(t_103359, a2_103360, 3) && less(t_103359, b_103361, 0)));
}
// over20 164422
Value w19612(const Call& c) { (void)c;     Value p_103473 = c[0]; Value x_103474 = c[1]; Value y_103475 = c[2]; Value what_103476 = c[3]; 
return (equal(what_103476, TX(3012)) ? ({ const Value t261286 = p_103473; ({ const Value t261287[] = {x_103474, y_103475, Value(function(w19613, "", 1, {}, 2))}; invoke(t261286, NM(431), SITE(172906), t261287, uint32_t(3)); }); }) : ({ const Value t261288 = p_103473; ({ const Value t261289[] = {x_103474, y_103475, Value(function(w19615, "", 1, {}, 2))}; invoke(t261288, NM(431), SITE(172907), t261289, uint32_t(3)); }); }));
}
// function 164496
Value w19617(const Call& c) { (void)c;   const Value d_103481 = c.fn->held_()[0];  Value c2_103482 = c[0]; 
return f5892(c2_103482, d_103481);
}
// function 165716
Value w19793(const Call& c) { (void)c;     Value u_104118 = c[0]; 
return listed({Value(({ double t262878 = ((-0.046) + (num(u_104118) * 0.078)); (t262878 + (0.007 * std::sin((num(u_104118) * 31.0)))); })), Value(({ double t262881 = (0.0025 + ({ double t262880 = ({ double t262879 = (0.011 * (1.0 - (0.55 * num(u_104118)))); (t262879 + (less(u_104118, Value(0.16), 0) ? 0.008 : 0.0)); }); (t262880 * std::sin(((num(u_104118) * 31.0) + 1.2))); })); (t262881 + (0.004 * std::sin((num(u_104118) * 9.0)))); }))});
}
// spot 166431
Value w19859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104469 = c[0]; Value u_104470 = c[1]; Value v_104471 = c[2]; Value z_104472 = c[3]; 
const Value t263976 = self; needObject(t263976); Value L3_104473 = get(t263976, NM(171), SITE(174949)); Value k_104474 = get(L3_104473, NM(135), SITE(174950)); Value cx_104475 = element(get(L3_104473, NM(1058), SITE(174951)), n3_104469); double sh3_104476 = ({ double t263980 = ({ double t263979 = ({ double t263977 = G.F5_5345; (t263977 * ((num(get(self, NM(4), SITE(174952))) / 2.0) - num(cx_104475))); }); (t263979 / Jmax(60.0, ({ Value t263978 = get(L3_104473, NM(1057), SITE(174953)); (num(t263978) - num(get(L3_104473, NM(2466), SITE(174954)))); }))); }); (t263980 * num(get(L3_104473, NM(639), SITE(174955)))); });
return listed({add(cx_104475, Value((num(k_104474) * num(add(u_104470, Value((sh3_104476 * num(v_104471)))))))), Value(({ double t263983 = ({ Value t263981 = get(L3_104473, NM(1057), SITE(174956)); (num(t263981) - ((num(k_104474) * G.F5_5345) * num(v_104471))); }); (t263983 - ({ double t263982 = (num(z_104472) * num(k_104474)); (t263982 * G.UP2_5346); })); }))});
}
// busy 166727
Value w19918(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(633), SITE(175132))) && ({ Value t264328 = get(self, NM(122), SITE(175133)); less(t264328, get(get(self, NM(633), SITE(175134)), NM(75), SITE(175135)), 0); })));
}
// function 167400
Value w20006(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P14_105032 = c.fn->held_()[0]; const Value live3_105035 = c.fn->held_()[1]; const Value t_105033 = c.fn->held_()[2]; const Value arm3_105036 = c.fn->held_()[3];  Value p2_105037 = c[0]; 
for (Walk t265321(get(P14_105032, NM(467), SITE(175849))); t265321.next();) { const Value t265322 = listOf(t265321.now()); Value at14_105038 = element(t265322, 0.0); Value n3_105039 = element(t265322, 1.0);
(void)({ const Value t265323 = self; ({ const Value t265324[] = {p2_105037, n3_105039, (truthy(live3_105035) ? ({ const Value t265325[] = {Value(((num(t_105033) - num(at14_105038)) / 0.39))}; call(G.clamp49_5392, undefined, t265325, uint32_t(1)); }) : Value(1.0))}; invoke(t265323, NM(467), SITE(175850), t265324, uint32_t(3)); }); });
}
if ((!looseEqual(get(P14_105032, NM(2285), SITE(175851)), null) && less(t_105033, get(P14_105032, NM(2285), SITE(175852)), 3))) {
{
double u_105040 = (num(t_105033) - num(get(P14_105032, NM(2285), SITE(175853))));
(void)({ const Value t265326 = self; ({ const Value t265327[] = {p2_105037, element(G.NAIL_5400, 0.0), add(element(G.NAIL_5400, 1.0), Value(0.004)), Value((truthy(live3_105035) ? ((0.3 * std::exp(((-2.2) * u_105040))) * std::sin((u_105040 * 7.5))) : 0.0))}; invoke(t265326, NM(838), SITE(175854), t265327, uint32_t(4)); }); });
(void)({ const Value t265328 = p2_105037; ({ const Value t265329[] = {element(G.NAIL_5400, 0.0), add(element(G.NAIL_5400, 1.0), Value(0.002)), Value(0.0045), TX(7000), G.INK19_5391, Value(0.0012)}; invoke(t265328, NM(112), SITE(175855), t265329, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t265330 = get(get(self, NM(217), SITE(175856)), NM(3158), SITE(175857)); !truthy(t265330) ? t265330 : Value((!truthy(live3_105035) || less(t_105033, get(P14_105032, NM(179), SITE(175858)), 3))); }))) {
(void)({ const Value t265331 = self; ({ const Value t265332[] = {p2_105037, element(G.CUP_5402, 0.0), Value(0.0), (truthy(({ const Value t265335 = live3_105035; !truthy(t265335) ? t265335 : Value(!looseEqual(get(P14_105032, NM(1206), SITE(175861)), null)); })) ? ({ const Value t265333 = self; ({ const Value t265334[] = {Value((num(t_105033) - num(get(P14_105032, NM(1206), SITE(175859)))))}; invoke(t265333, NM(259), SITE(175860), t265334, uint32_t(1)); }); }) : Value(0.0))}; invoke(t265331, NM(674), SITE(175862), t265332, uint32_t(4)); }); });
}
if (truthy(live3_105035)) {
{ double n3_105041 = 0.0;
for (; (n3_105041 < 4.0); (n3_105041 = (n3_105041 + 1.0))) {
{
Value u_105042 = f58(t_105033, 0.22, n3_105041, Value(4.0), undefined);
(void)({ const Value t265337 = p2_105037; ({ const Value t265338[] = {Value((0.655 + (0.008 * std::sin(({ double t265339 = (num(u_105042) * 5.0); (t265339 + n3_105041); }))))), Value((0.1 + (0.07 * num(u_105042)))), Value((0.008 + (0.016 * num(u_105042)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t265341 = (0.16 * std::sin((num(u_105042) * M_PI))); (t265341 * (1.0 - num(({ const Value t265340[] = {t_105033, Value((num(get(P14_105032, NM(75), SITE(175863))) - 1.4)), Value((num(get(P14_105032, NM(75), SITE(175864))) - 0.1))}; call(G.st3_5370, undefined, t265340, uint32_t(3)); })))); }))}; invoke(t265337, NM(314), SITE(175865), t265338, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_105036)) {
{
if (equal(get(arm3_105036, NM(499), SITE(175866)), TX(623))) {
(void)({ const Value t265342 = self; ({ const Value t265343[] = {p2_105037, Value((num(get(arm3_105036, NM(7), SITE(175867))) - 0.04)), Value(({ Value t265344 = get(arm3_105036, NM(8), SITE(175868)); (num(t265344) - num(element(G.CUP_5402, 1.0))); })), Value(0.0)}; invoke(t265342, NM(674), SITE(175869), t265343, uint32_t(4)); }); });
}
if (equal(get(arm3_105036, NM(499), SITE(175870)), TX(4631))) {
(void)({ const Value t265345 = self; ({ const Value t265346[] = {p2_105037, Value((num(get(arm3_105036, NM(7), SITE(175871))) - 0.004)), Value((num(get(arm3_105036, NM(8), SITE(175872))) - 0.012)), Value((0.12 * std::sin((num(t_105033) * 6.0))))}; invoke(t265345, NM(838), SITE(175873), t265346, uint32_t(4)); }); });
}
if (equal(get(arm3_105036, NM(499), SITE(175874)), TX(4630))) {
(void)({ const Value t265347 = p2_105037; ({ const Value t265348[] = {get(arm3_105036, NM(7), SITE(175875)), get(arm3_105036, NM(8), SITE(175876)), Value(function(w20007, "", 1, {}, 2)), Value(0.95)}; invoke(t265347, NM(431), SITE(175877), t265348, uint32_t(4)); }); });
}
(void)({ const Value t265349 = self; ({ const Value t265350[] = {p2_105037, (equal(get(arm3_105036, NM(499), SITE(175880)), TX(4630)) ? ({ Obj* t265351 = object(3); copyInto(t265351, arm3_105036); t265351->put(NM(7), add(get(arm3_105036, NM(7), SITE(175878)), Value(0.022))); t265351->put(NM(8), add(get(arm3_105036, NM(8), SITE(175879)), Value(0.036))); Value{t265351}; }) : arm3_105036)}; invoke(t265349, NM(198), SITE(175881), t265350, uint32_t(2)); }); });
}
}
return undefined;
}
// lines3 167635
Value w20040(const Call& c) { Globals& G = *now_; (void)c;     Value p_105209 = c[0]; Value a2_105210 = c[1]; Value y_105211 = c[2]; Value w_105212 = c[3]; Value n3_105213 = c[4]; Value t265667 = c[5]; if (t265667.undef()) t265667 = TX(17309); Value c2_105214 = t265667; 
{ double i_105215 = 0.0;
for (; less(Value(i_105215), n3_105213, 0); (i_105215 = (i_105215 + 1.0))) {
(void)({ const Value t265669 = p_105209; ({ const Value t265670[] = {a2_105210, Value((num(y_105211) - (i_105215 * 0.0095))), Value((num(w_105212) * (({ double t265672 = i_105215; (t265672 == (num(n3_105213) - 1.0)); }) ? 0.55 : (0.9 + (0.1 * num(({ const Value t265671[] = {Value(i_105215), Value(double(i32((num(a2_105210) * 99.0)) | i32(0.0)))}; call(G.hash_226, undefined, t265671, uint32_t(2)); }))))))), Value(0.0034), c2_105214, Value(0.0)}; invoke(t265669, NM(126), SITE(176000), t265670, uint32_t(6)); }); });
} }
return undefined;
}
// back 168030
Value w20102(const Call& c) { Globals& G = *now_; (void)c;     Value p_105381 = c[0]; Value w_105382 = c[1]; Value h4_105383 = c[2]; 
return ({ const Value t266117[] = {p_105381, w_105382, Value(0.6), Value(2.1)}; call(G.counter_5441, undefined, t266117, uint32_t(4)); });
}
// function 168478
Value w20175(const Call& c) { (void)c;   Box* i_105566 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_105564 = c.fn->held_()[1];  Value p2_105567 = c[0]; 
(void)({ const Value t266712 = p2_105567; ({ const Value t266713[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t266715 = listed({TX(16544), TX(4073), TX(17449), TX(17450)}); element(t266715, Jmod(double(i32(num(({ Value t266714 = i_105566->v; add(t266714, Value((num(a2_105564) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t266712, NM(221), SITE(176420), t266713, uint32_t(3)); }); });
return undefined;
}
// function 168732
Value w20220(const Call& c) { Globals& G = *now_; (void)c;     Value p4_105686 = c[0]; 
(void)({ const Value t267083 = p4_105686; ({ const Value t267084[] = {Value(0.0), Value(0.0), Value(0.055), Value(0.026), TX(17510), G.INK20_5413, Value(0.0025)}; invoke(t267083, NM(216), SITE(176550), t267084, uint32_t(7)); }); });
for (Walk t267085(listed({Value((-0.4)), Value(0.0), Value(0.4)})); t267085.next();) { Value y_105687 = t267085.now();
(void)({ const Value t267086 = p4_105686; ({ const Value t267087[] = {Value(0.0), Value((num(y_105687) * 0.02)), Value(0.05), Value(0.4), Value(2.7), TX(17511), Value(0.002)}; invoke(t267086, NM(175), SITE(176551), t267087, uint32_t(7)); }); });
}
(void)({ const Value t267088 = p4_105686; ({ const Value t267089[] = {listed({listed({Value(0.052), Value(0.008)}), listed({Value(0.066), Value(0.022)})}), TX(17512), Value(0.006)}; invoke(t267088, NM(183), SITE(176552), t267089, uint32_t(3)); }); });
return undefined;
}
// hand7 169240
Value f20268(double q2_105886, double l_105887, double w_105888, Value c2_105889, Value p_105875, Value a2_105876, Value r_105878, Value b_105877) { Globals& G = *now_; if (missing(c2_105889)) c2_105889 = TX(17342); 
return ({ const Value t267438 = p_105875; ({ const Value t267439[] = {listed({listed({Value((num(a2_105876) - ((num(({ const Value t267440[] = {Value(q2_105886)}; call(G.sin11_5471, undefined, t267440, uint32_t(1)); })) * num(r_105878)) * 0.1))), Value((num(b_105877) - ((num(({ const Value t267441[] = {Value(q2_105886)}; call(G.cos10_5472, undefined, t267441, uint32_t(1)); })) * num(r_105878)) * 0.1)))}), listed({add(a2_105876, Value(((num(({ const Value t267442[] = {Value(q2_105886)}; call(G.sin11_5471, undefined, t267442, uint32_t(1)); })) * num(r_105878)) * l_105887))), add(b_105877, Value(((num(({ const Value t267443[] = {Value(q2_105886)}; call(G.cos10_5472, undefined, t267443, uint32_t(1)); })) * num(r_105878)) * l_105887)))})}), c2_105889, Value(w_105888)}; invoke(t267438, NM(183), SITE(176798), t267439, uint32_t(3)); }); });
}
// function 169722
Value w20353(const Call& c) { (void)c;   const Value q3_106137 = c.fn->held_()[0];  Value p2_106139 = c[0]; 
(void)({ const Value t268168 = p2_106139; ({ const Value t268169[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(17686)}; invoke(t268168, NM(126), SITE(177147), t268169, uint32_t(5)); }); });
if (!equal(get(q3_106137, NM(919), SITE(177148)), TX(3937))) {
(void)({ const Value t268170 = p2_106139; ({ const Value t268171[] = {Value(0.5), Value(1.05), Value(function(w20354, "", 1, {}, 2))}; invoke(t268170, NM(431), SITE(177149), t268171, uint32_t(3)); }); });
}
if (equal(get(q3_106137, NM(919), SITE(177150)), TX(2140))) {
{
(void)({ const Value t268172 = p2_106139; ({ const Value t268173[] = {Value(0.09), Value(1.42), Value(0.68), Value(0.28), TX(17567)}; invoke(t268172, NM(126), SITE(177151), t268173, uint32_t(5)); }); });
(void)({ const Value t268174 = p2_106139; ({ const Value t268175[] = {TX(17693), Value(0.43), Value(1.49), Value(0.17), TX(3823)}; invoke(t268174, NM(122), SITE(177152), t268175, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t268178 = ({ const Value t268176 = q3_106137; ({ const Value t268177[] = {TX(2110), TX(2140)}; invoke(t268176, NM(4018), SITE(177153), t268177, uint32_t(2)); }); }); !truthy(t268178) ? t268178 : Value(!equal(get(q3_106137, NM(919), SITE(177154)), TX(2140))); }))) {
(void)({ const Value t268179 = p2_106139; ({ const Value t268180[] = {Value(1.55), Value(1.05), Value(function(w20355, "", 1, {}, 2))}; invoke(t268179, NM(431), SITE(177155), t268180, uint32_t(3)); }); });
}
return undefined;
}
// function 170326
Value w20459(const Call& c) { Globals& G = *now_; (void)c;   const Value i_106384 = c.fn->held_()[0]; const Value C5_106380 = c.fn->held_()[1];  Value p2_106385 = c[0]; 
(void)({ const Value t269008 = p2_106385; ({ const Value t269009[] = {Value((-0.24)), Value(0.42), Value(0.48), Value(((Jmod(num(i_106384), 3.0) == 1.0) ? 0.42 : 0.55)), element(C5_106380, i_106384), G.INK21_5468, Value((truthy(Jmod(num(i_106384), 2.0)) ? 0.06 : 0.01))}; invoke(t269008, NM(126), SITE(177498), t269009, uint32_t(7)); }); });
if ((Jmod(num(i_106384), 3.0) == 0.0)) {
for (Walk t269010(listed({Value((-0.09)), Value(0.06)})); t269010.next();) { Value x_106386 = t269010.now();
(void)({ const Value t269011 = p2_106385; ({ const Value t269012[] = {x_106386, Value(0.5), Value(0.04), Value(0.4), TX(17837), Value(0.0)}; invoke(t269011, NM(126), SITE(177499), t269012, uint32_t(6)); }); });
}
}
return undefined;
}
// function 170580
Value w20504(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106535 = c[0]; 
(void)({ const Value t269289 = p2_106535; ({ const Value t269290[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4072), G.INK21_5468, Value(0.02)}; invoke(t269289, NM(126), SITE(177637), t269290, uint32_t(7)); }); });
(void)({ const Value t269291 = p2_106535; ({ const Value t269292[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(17890), G.INK21_5468, Value(0.01)}; invoke(t269291, NM(126), SITE(177638), t269292, uint32_t(7)); }); });
(void)({ const Value t269293 = p2_106535; ({ const Value t269294[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK21_5468, Value(0.012)}; invoke(t269293, NM(175), SITE(177639), t269294, uint32_t(7)); }); });
return undefined;
}
// envelope 170952
Value w20583(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106786 = c[0]; 
return ({ const Value t269923[] = {Value(0.8), Value(0.0), Value(function(w20584, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(693), Value((-8.0)), Value(0.5)})}), Value(function(w20585, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269923, uint32_t(4)); });
}
// function 170958
Value w20586(const Call& c) { Globals& G = *now_; (void)c;   Box* i_106796 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_106797 = c[0]; 
(void)({ const Value t269936 = p2_106797; ({ const Value t269937[] = {Value((-0.16)), Value((-0.1)), Value(0.32), Value(0.2), ({ Value t269938 = listed({TX(17641), TX(17833), TX(16864), TX(17986)}); element(t269938, i_106796->v); }), G.INK21_5468, Value(0.002), Value(0.0018)}; invoke(t269936, NM(126), SITE(177943), t269937, uint32_t(8)); }); });
if (!truthy(i_106796->v)) {
{
(void)({ const Value t269939 = p2_106797; ({ const Value t269940[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.02), Value(0.19)}), listed({Value((-0.03)), Value(0.19)})}), TX(17987), G.INK21_5468, Value(0.0018)}; invoke(t269939, NM(221), SITE(177944), t269940, uint32_t(4)); }); });
(void)({ const Value t269941 = p2_106797; ({ const Value t269942[] = {Value((-0.1)), Value(0.06), Value(0.2), Value(0.05), TX(17988), G.INK21_5468, Value(0.0), Value(0.0014)}; invoke(t269941, NM(126), SITE(177945), t269942, uint32_t(8)); }); });
(void)({ const Value t269943 = p2_106797; ({ const Value t269944[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value((-0.1))}), listed({Value((-0.16)), Value((-0.1))})}), TX(17641), Value(0.0)}; invoke(t269943, NM(221), SITE(177946), t269944, uint32_t(3)); }); });
(void)({ const Value t269945 = p2_106797; ({ const Value t269946[] = {listed({listed({Value((-0.16)), Value(0.1)}), listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.1)})}), TX(17989), Value(0.0018)}; invoke(t269945, NM(183), SITE(177947), t269946, uint32_t(3)); }); });
(void)({ const Value t269947[] = {p2_106797, TX(17990), Value((-0.07)), Value((-0.05)), Value(0.045), TX(17639)}; call(G.hand5_5512, undefined, t269947, uint32_t(6)); });
}
}
return undefined;
}
// live 171128
Value w20619(const Call& c) { Globals& G = *now_; (void)c;     Value p_106898 = c[0]; Value t_106899 = c[1]; Value q3_106900 = c[2]; 
double y_106901 = ((num(get(q3_106900, NM(200), SITE(178053))) / 2.0) - 0.14);
(void)({ const Value t270194 = p_106898; ({ const Value t270195[] = {Value(0.42), Value((y_106901 + 0.01)), Value(0.17), Value(0.03), TX(18034), Value(0.0)}; invoke(t270194, NM(216), SITE(178054), t270195, uint32_t(6)); }); });
(void)({ const Value t270196[] = {p_106898, Value(0.4), Value(y_106901), TX(4073), Value(2.2)}; call(G.MUG_5528, undefined, t270196, uint32_t(5)); });
Value u_106902 = ({ const Value t270197[] = {q3_106900, t_106899, Value(0.4), Value(0.7)}; call(G.since_5516, undefined, t270197, uint32_t(4)); });
(void)({ const Value t270198 = p_106898; ({ const Value t270199[] = {Value(0.42), Value(((y_106901 + 0.36) - (0.13 * num(u_106902)))), Value(function(w20620, "", 1, {u_106902}, 2)), Value(0.5)}; invoke(t270198, NM(431), SITE(178055), t270199, uint32_t(4)); }); });
if (less(u_106902, Value(1.0), 3)) {
{ double i_106904 = 0.0;
for (; (i_106904 < 3.0); (i_106904 = (i_106904 + 1.0))) {
(void)({ const Value t270201 = p_106898; ({ const Value t270202[] = {Value(0.4), Value((y_106901 + 0.215)), Value((0.02 + (0.02 * i_106904))), Value(0.2), Value(2.9), TX(18035), Value(0.002)}; invoke(t270201, NM(175), SITE(178056), t270202, uint32_t(7)); }); });
} }
}
for (Walk t270203(listed({Value(0.62), Value(0.67)})); t270203.next();) { Value a2_106905 = t270203.now();
(void)({ const Value t270204 = p_106898; ({ const Value t270205[] = {a2_106905, Value(y_106901), Value(0.04), Value(0.04), TX(18036), G.INK21_5468, Value(0.004), Value(0.002)}; invoke(t270204, NM(126), SITE(178057), t270205, uint32_t(8)); }); });
}
(void)({ const Value t270206[] = {p_106898, t_106899, Value(0.4), Value((y_106901 + 0.24)), Value(5.0)}; call(G.steam3_5431, undefined, t270206, uint32_t(5)); });
return undefined;
}
// function 172346
Value w20878(const Call& c) { (void)c;   const Value main_107488 = c.fn->held_()[0];  Value c2_107490 = c[0]; 
return Value(!equal(c2_107490, main_107488));
}
// function 172374
Value w20899(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107529 = c[0]; 
return ({ const Value t272466 = self; ({ const Value t272467[] = {c2_107529}; invoke(t272466, NM(1380), SITE(180340), t272467, uint32_t(1)); }); });
}
// pro 173493
Value w21013(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(2.0)) && !truthy(get(get(G.S36_5584, NM(930), SITE(181219)), NM(927), SITE(181220)))));
}
// function 173648
Value w21033(const Call& c) { Globals& G = *now_; (void)c;     Value j_107730 = c[0]; 
(void)(G.hornBook_5699 = j_107730);
(void)({ Value t273471 = G.tour_5829; ({ const Value t273470 = get(j_107730, NM(387), SITE(181314)); set(t273471, NM(387), t273470, SITE(181315)); t273470; }); });
return undefined;
}
// lampUp 173676
Value w21044(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t273520 = 0.0; set(G.lamps2_5704, NM(428), Value(t273520), SITE(181334)); t273520; });
return undefined;
}
// function 174091
Value w21120(const Call& c) { (void)c;      
return f6075();
}
// raceLine 174209
Value w21131(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(get(G.S36_5584, NM(1784), SITE(181708)), NM(412), SITE(181709))) ? TX(18513) : glue({get(({ Value t273877 = G.DIST2_24; element(t273877, get(G.S36_5584, NM(1337), SITE(181706))); }), NM(64), SITE(181707)), TX(18514)}));
}
// function 174981
Value w21329(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.downUp_5740, undefined, nullptr, uint32_t(0));
}
// function 175008
Value w21350(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_5851, undefined, nullptr, uint32_t(0))) ? ({ const Value t274911[] = {Value((-1.0))}; call(G.next2_5746, undefined, t274911, uint32_t(1)); }) : ({ const bool t274912 = !equal(get(G.S36_5584, NM(1019), SITE(182627)), TX(38)); !t274912 ? Value(t274912) : call(G.cycBox_5766, undefined, nullptr, uint32_t(0)); }));
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)w112, "mould.js:23 quadraticCurveTo"},
{(const void*)w135, "germanykit.js:13 beam"},
{(const void*)w154, "germanykit.js:34 tree"},
{(const void*)f255, "alpsview.js:179 rise"},
{(const void*)f294, "germanyland.js:142 r"}, {(const void*)w294, "germanyland.js:142 r"},
{(const void*)f361, "road.js:198 at14"}, {(const void*)w361, "road.js:198 at14"},
{(const void*)f410, "road.js:172 end0"},
{(const void*)w439, "road.js:209 function"},
{(const void*)w581, "figure.js:208 gascan"},
{(const void*)f659, "fauna.js:156 headAt"},
{(const void*)f702, "fauna.js:294 nk"},
{(const void*)w711, "wildkin.js:20 veil"},
{(const void*)f725, "wildkin.js:96 s2"},
{(const void*)f804, "roadstop.js:27 lanes"},
{(const void*)w836, "roadstop.js:192 function"},
{(const void*)w856, "restplace.js:38 function"},
{(const void*)f901, "stationlocal.js:53 play"},
{(const void*)w928, "stationlocal.js:64 function"},
{(const void*)g1099, "stationwild.js:12 function"}, {(const void*)w1099, "stationwild.js:12 function"},
{(const void*)w1105, "stationwild.js:17 function"},
{(const void*)w1167, "stationwild.js:41 function"},
{(const void*)g1230, "stationwild.js:63 function"}, {(const void*)w1230, "stationwild.js:63 function"},
{(const void*)g1353, "stationmoonrest.js:37 function"}, {(const void*)w1353, "stationmoonrest.js:37 function"},
{(const void*)g1379, "stationplays.js:28 visit"}, {(const void*)w1379, "stationplays.js:28 visit"},
{(const void*)g1425, "stationmoon.js:25 function"}, {(const void*)w1425, "stationmoon.js:25 function"},
{(const void*)f1740, "clouds.js:244 lowFog"},
{(const void*)f1741, "clouds.js:248 h4"},
{(const void*)f1837, "roadpaint.js:15 surface"},
{(const void*)f1957, "light.js:166 finely"},
{(const void*)f2030, "roadview.js:387 lay3"},
{(const void*)w2143, "roadview.js:605 function"},
{(const void*)w2252, "roadview.js:185 function"},
{(const void*)f2317, "roadview.js:660 laneZ3"}, {(const void*)w2317, "roadview.js:660 laneZ3"},
{(const void*)w2325, "roadview.js:698 function"},
{(const void*)w2360, "roadview.js:815 function"},
{(const void*)f2415, "nevadaview.js:110 faint"},
{(const void*)f2454, "nevadaland.js:35 season"}, {(const void*)w2454, "nevadaland.js:35 season"},
{(const void*)w2459, "nevadaland.js:41 function"},
{(const void*)w2463, "nevadaland.js:46 function"},
{(const void*)f2473, "nevadaland.js:59 r"},
{(const void*)w2506, "nevadaland.js:129 function"},
{(const void*)f2549, "nevadacanyon.js:34 wall4"},
{(const void*)f2555, "nevadasights.js:168 X"},
{(const void*)f2626, "africaview.js:86 shop"},
{(const void*)w2682, "stalls.js:53 function"},
{(const void*)f2724, "asiaview.js:115 isTea"},
{(const void*)f2747, "asiaview.js:145 mist2"},
{(const void*)f2766, "asiaview.js:172 ring6"},
{(const void*)w2828, "asiaplaces.js:133 function"},
{(const void*)w2830, "asiaplaces.js:135 function"},
{(const void*)w2937, "floridaview.js:334 function"},
{(const void*)w3032, "moontown.js:141 fig"},
{(const void*)w3162, "mooncity.js:172 function"},
{(const void*)f3164, "mooncity.js:175 r"},
{(const void*)f3235, "moonsky.js:10 bent"},
{(const void*)f3291, "moonlockview.js:105 edgeOf2"},
{(const void*)f3295, "moonlockview.js:108 stands"},
{(const void*)w3326, "dreamview.js:21 function"},
{(const void*)f3327, "dreamview.js:29 over15"}, {(const void*)w3327, "dreamview.js:29 over15"},
{(const void*)f3690, "coarse.js:81 box10"},
{(const void*)f3763, "borewall.js:55 free4"},
{(const void*)f3782, "bridges.js:31 box10"},
{(const void*)f3783, "bridges.js:31 A3"},
{(const void*)f3784, "bridges.js:35 stream4"},
{(const void*)f3829, "sites.js:312 joint3"},
{(const void*)w3925, "form3.js:21 function"},
{(const void*)w4072, "houses.js:16 function"},
{(const void*)f4114, "houses.js:54 e"},
{(const void*)f4223, "meet.js:118 helper"}, {(const void*)w4223, "meet.js:118 helper"},
{(const void*)f4297, "wetland.js:10 any2"},
{(const void*)w4399, "solid.js:37 function"},
{(const void*)f4420, "solid.js:57 uS"},
{(const void*)w4486, "solid.js:83 function"},
{(const void*)w4503, "solid.js:103 function"},
{(const void*)w4572, "traffic.js:52 function"},
{(const void*)w4584, "traffic.js:153 function"},
{(const void*)f4674, "rear.js:49 band5"},
{(const void*)w4680, "rear.js:61 function"},
{(const void*)f4805, "builder.js:12 builder"},
{(const void*)w4860, "builder.js:14 function"},
{(const void*)f4871, "builder.js:17 chance"},
{(const void*)w4892, "builder.js:46 function"},
{(const void*)w4953, "story.js:532 function"},
{(const void*)w5183, "career.js:923 function"},
{(const void*)w5194, "career.js:924 function"},
{(const void*)f5249, "shoprudy.js:30 hang2"},
{(const void*)w5299, "shopcar.js:48 function"},
{(const void*)w5338, "shopunder.js:33 view"},
{(const void*)w5392, "shopollie.js:72 function"},
{(const void*)w5413, "shopollie.js:129 function"},
{(const void*)w5617, "shopshed.js:186 function"},
{(const void*)w5715, "shopshed.js:280 function"},
{(const void*)w5720, "shopshed.js:287 function"},
{(const void*)w5731, "shopshed.js:296 fx"},
{(const void*)f5739, "shoppaint.js:25 paint3"},
{(const void*)w5774, "shopacts.js:36 at"},
{(const void*)w5794, "shopacts.js:56 function"},
{(const void*)w5819, "shopacts.js:91 function"},
{(const void*)f5877, "shopvoice.js:78 go4"},
{(const void*)w6287, "dials2.js:63 function"},
{(const void*)w6452, "dials.js:26 oil"},
{(const void*)w6527, "dials.js:145 lin"},
{(const void*)w6540, "dials.js:152 two"},
{(const void*)w6581, "dials.js:276 X"},
{(const void*)w6610, "dials.js:335 back"},
{(const void*)w6624, "dials.js:369 arc"},
{(const void*)w6709, "dials.js:462 function"},
{(const void*)w6795, "clocks.js:111 on"},
{(const void*)w6844, "clocks.js:235 trip"},
{(const void*)w6952, "ready.js:28 constructor"},
{(const void*)w7023, "tunnelwall.js:24 niche"},
{(const void*)w7043, "trains.js:6 n"},
{(const void*)w7089, "form.js:10 flush"},
{(const void*)w7142, "waterface.js:5 winter"},
{(const void*)w7209, "germanchurches.js:11 function"},
{(const void*)w7320, "alpsview.js:61 function"},
{(const void*)f7322, "alpsview.js:63 sag"},
{(const void*)f7336, "alpsview.js:78 soil"},
{(const void*)w7344, "alpsview.js:89 dam"},
{(const void*)f7549, "germanyland.js:111 a2"},
{(const void*)w7636, "germanylittles.js:78 adcolumn"},
{(const void*)w7681, "europe.js:56 species"},
{(const void*)w7701, "roadfine.js:4 of"},
{(const void*)w7769, "roaddrivers.js:77 drive"},
{(const void*)w7819, "roadfast.js:81 drop3"},
{(const void*)w7842, "roadclose.js:54 oncoming"},
{(const void*)w7853, "roadclose.js:84 aisle"},
{(const void*)w7874, "roadsolid.js:45 room"},
{(const void*)w8046, "figure.js:15 hips"},
{(const void*)w8059, "figure.js:28 cough"},
{(const void*)w8063, "figure.js:32 backache"},
{(const void*)w8123, "figure.js:93 binoc"},
{(const void*)w8203, "wildkin.js:89 at2"},
{(const void*)w8269, "roadside.js:87 function"},
{(const void*)w8378, "roadstop.js:127 function"},
{(const void*)f8379, "roadstop.js:129 room8"},
{(const void*)g8422, "stationlocal.js:5 function"}, {(const void*)w8422, "stationlocal.js:5 function"},
{(const void*)w8469, "stationrest.js:31 function"},
{(const void*)g8489, "stationplays.js:73 function"}, {(const void*)w8489, "stationplays.js:73 function"},
{(const void*)g8521, "stationplays.js:93 function"}, {(const void*)w8521, "stationplays.js:93 function"},
{(const void*)g8538, "stationplays.js:103 function"}, {(const void*)w8538, "stationplays.js:103 function"},
{(const void*)w8811, "stationlife.js:266 flash"},
{(const void*)w8909, "paint.js:77 draw"},
{(const void*)w8922, "paint.js:86 draw"},
{(const void*)w8945, "carart.js:1158 num3"},
{(const void*)w8998, "carart.js:1335 function"},
{(const void*)w8999, "carart.js:1336 vivid"},
{(const void*)w9065, "shopthings.js:1 hub"},
{(const void*)w9094, "roadage.js:42 worn2"},
{(const void*)w9103, "roadage.js:51 h"},
{(const void*)w9171, "roadage.js:132 mouth"},
{(const void*)w9572, "shopthings.js:127 function"},
{(const void*)w9629, "shopwrecks.js:87 function"},
{(const void*)w9634, "shopwrecks.js:102 sack"},
{(const void*)w9649, "outside.js:10 function"},
{(const void*)w9668, "roaddust.js:47 cloud"},
{(const void*)w9793, "roadview.js:133 landOf"},
{(const void*)w9806, "alpssights.js:6 across"},
{(const void*)f9813, "alpssights.js:15 leaf4"},
{(const void*)w9978, "alpsregions.js:5 open3"},
{(const void*)w10028, "alpslittles.js:40 applecrates"},
{(const void*)w10042, "alpslittles.js:60 crystals"},
{(const void*)f10192, "nevadaview.js:254 thick"},
{(const void*)w10223, "nevadaview.js:285 hitch"},
{(const void*)w10294, "nevadaland.js:101 hue2"},
{(const void*)w10392, "nevadasights.js:22 fighter"},
{(const void*)w10542, "nevadalittles.js:22 function"},
{(const void*)w10670, "nevadalittles.js:184 gasruin"},
{(const void*)w10682, "nevadacity.js:10 wash3"},
{(const void*)w10782, "africaplants.js:22 maize"},
{(const void*)w11006, "africaview.js:65 taxirank"},
{(const void*)f11055, "stalls.js:22 up6"},
{(const void*)w11124, "africamarket.js:47 bikes"},
{(const void*)w11132, "africamarket.js:78 function"},
{(const void*)w11146, "asiaview.js:12 area"},
{(const void*)w11149, "asiaview.js:15 box"},
{(const void*)w11166, "asiaview.js:40 frond"},
{(const void*)f11350, "asiaplaces.js:172 win3"},
{(const void*)w11399, "asiaplaces.js:225 horsemen"},
{(const void*)w11447, "africaplaces.js:120 capefarm"},
{(const void*)w11456, "africaplaces.js:132 surfers"},
{(const void*)w11486, "africaplaces.js:162 function"},
{(const void*)w11514, "africaplaces.js:195 cloth"},
{(const void*)w11532, "africaplaces.js:217 carpets"},
{(const void*)w11707, "asia.js:36 species"},
{(const void*)w11709, "asia.js:41 species"},
{(const void*)w11716, "asia.js:66 species"},
{(const void*)w11721, "asia.js:86 species"},
{(const void*)w11727, "asia.js:142 function"},
{(const void*)w11817, "floridaview.js:187 gatorpark"},
{(const void*)w11847, "floridaview.js:227 guardtower"},
{(const void*)w12312, "moontown.js:16 function"},
{(const void*)w12462, "mooncity.js:241 ground"},
{(const void*)w12491, "moonlockview.js:18 hazard"},
{(const void*)w12601, "dreamview.js:15 hx6"},
{(const void*)w12624, "dreamview.js:111 function"},
{(const void*)f12634, "dreamview.js:122 L_"},
{(const void*)w12649, "dreamview.js:146 function"},
{(const void*)w12748, "japankit.js:99 susuki"},
{(const void*)w12780, "japantokyo.js:21 function"},
{(const void*)w12851, "japanplaces.js:12 line3"},
{(const void*)f12883, "japanplaces.js:43 y"},
{(const void*)w12927, "japanplaces.js:93 boat3"},
{(const void*)w12955, "japanlittles.js:29 ring2"},
{(const void*)w12974, "japanlittles.js:59 cats"},
{(const void*)w13106, "japan.js:6 N34"},
{(const void*)w13113, "japan.js:18 open6"},
{(const void*)w13195, "stamps.js:51 grow"},
{(const void*)w13258, "rails.js:74 function"},
{(const void*)w13272, "portal.js:8 wing"},
{(const void*)w13307, "sites.js:38 bulbs"},
{(const void*)f13346, "sites.js:92 P14"},
{(const void*)w13428, "sites.js:226 function"},
{(const void*)w13553, "moon.js:52 bore2"},
{(const void*)w13558, "moon.js:62 veil"},
{(const void*)w13617, "moon.js:112 function"},
{(const void*)w13621, "moon.js:114 function"},
{(const void*)w13692, "moon.js:157 function"},
{(const void*)w13696, "moon.js:158 o"},
{(const void*)w13805, "form3.js:44 lit32"},
{(const void*)w13888, "loose.js:42 puff"},
{(const void*)w13937, "scene.js:10 mixc10"},
{(const void*)f14074, "scene.js:152 dim12"},
{(const void*)w14219, "scene.js:334 want"},
{(const void*)w14225, "scene.js:337 function"},
{(const void*)w14245, "sky.js:44 herd"},
{(const void*)w14297, "skin.js:8 round8"},
{(const void*)f14322, "traffic.js:14 e"},
{(const void*)w14354, "traffic.js:102 nose"},
{(const void*)w14371, "traffic.js:137 nose"},
{(const void*)w14388, "traffic.js:177 back"},
{(const void*)w14403, "traffic.js:215 first"},
{(const void*)w14416, "traffic.js:235 lid"},
{(const void*)w14447, "traffic.js:278 face"},
{(const void*)w14476, "traffic.js:316 back"},
{(const void*)w14601, "traffic.js:542 flat7"},
{(const void*)w14679, "traffic.js:663 function"},
{(const void*)w14724, "eight.js:158 draw"},
{(const void*)f14951, "street.js:485 dim12"},
{(const void*)w14993, "icons.js:200 front"},
{(const void*)w15079, "cars3.js:261 dash"},
{(const void*)w15087, "cars3.js:330 draw"},
{(const void*)w15090, "cars3.js:378 bonnet"},
{(const void*)w15126, "cars2.js:214 rear"},
{(const void*)w15312, "out.js:71 outOf"},
{(const void*)w15318, "maker.js:5 constructor"},
{(const void*)w15421, "moonview.js:47 function"},
{(const void*)w15459, "folk.js:26 function"},
{(const void*)w15466, "yard.js:20 round"},
{(const void*)w15711, "young.js:27 door"},
{(const void*)w15723, "street.js:23 door"},
{(const void*)w15733, "eight.js:8 function"},
{(const void*)w15756, "icons.js:10 door"},
{(const void*)w15765, "icons.js:54 door"},
{(const void*)w15846, "glass.js:3 function"},
{(const void*)w16126, "ride.js:20 up"},
{(const void*)w16146, "ride.js:56 ahead"},
{(const void*)w16205, "order.js:4 function"},
{(const void*)w16379, "crowd.js:245 function"},
{(const void*)w16391, "crowd.js:260 function"},
{(const void*)w16479, "surroundlife.js:69 function"},
{(const void*)w16501, "surroundlife.js:92 function"},
{(const void*)w16502, "surroundlife.js:93 function"},
{(const void*)w16541, "surroundlife.js:134 function"},
{(const void*)w16618, "surroundlife.js:206 run6"},
{(const void*)w16631, "surroundlife.js:210 function"},
{(const void*)g16900, "station.js:87 live_"}, {(const void*)w16900, "station.js:87 live_"},
{(const void*)f16977, "station.js:226 gain2"},
{(const void*)f17035, "announcer.js:55 at14"},
{(const void*)w17085, "announcer.js:98 function"},
{(const void*)w17100, "announcer.js:108 wipe"},
{(const void*)f17156, "stage.js:100 R3"},
{(const void*)f17163, "stage.js:119 line8"},
{(const void*)f17268, "venue.js:123 tone3"},
{(const void*)w17293, "venue.js:158 function"},
{(const void*)w17660, "story.js:228 only"},
{(const void*)w17696, "story.js:278 then"},
{(const void*)w17717, "story.js:313 lines"},
{(const void*)w17838, "story.js:592 lineId"},
{(const void*)w17861, "career.js:79 foreign"},
{(const void*)w17917, "career.js:237 flatK"},
{(const void*)w18077, "career.js:501 ok"},
{(const void*)w18094, "career.js:503 ok"},
{(const void*)w18138, "career.js:569 function"},
{(const void*)w18147, "career.js:579 part"},
{(const void*)w18164, "career.js:595 function"},
{(const void*)w18173, "career.js:605 function"},
{(const void*)w18319, "career.js:1001 function"},
{(const void*)w18347, "career.js:1009 function"},
{(const void*)w18440, "careerrun.js:18 function"},
{(const void*)w18469, "careerrun.js:83 factors"},
{(const void*)w18473, "careerrun.js:85 function"},
{(const void*)w18660, "shopunder.js:8 board7"},
{(const void*)w18825, "shophome.js:1 ALWAYS"},
{(const void*)w18826, "shophome.js:1 DIM"},
{(const void*)w18840, "shophome.js:1 host"},
{(const void*)w18957, "shophome.js:89 function"},
{(const void*)w18999, "shophome.js:131 function"},
{(const void*)w19022, "shophome.js:137 function"},
{(const void*)w19042, "shophome.js:146 function"},
{(const void*)w19070, "shopshed.js:52 function"},
{(const void*)w19141, "shopshed.js:115 play"},
{(const void*)w19167, "shopshed.js:213 baked"},
{(const void*)w19214, "shoplife.js:16 function"},
{(const void*)w19305, "shoplife.js:45 function"},
{(const void*)w19492, "shop.js:92 function"},
{(const void*)w19544, "shopview.js:29 at"},
{(const void*)w19552, "shopview.js:35 function"},
{(const void*)w19570, "shopdeal.js:6 on10"},
{(const void*)w19612, "shopdeal.js:83 over20"},
{(const void*)w19617, "shopdeal.js:104 function"},
{(const void*)w19793, "firstevening.js:29 function"},
{(const void*)w19859, "firstevening.js:162 spot"},
{(const void*)w19918, "tin.js:43 busy"},
{(const void*)w20006, "lastweek.js:82 function"},
{(const void*)w20040, "weekcard.js:56 lines3"},
{(const void*)w20102, "weekcard.js:115 back"},
{(const void*)w20175, "weekcard.js:164 function"},
{(const void*)w20220, "weekcard.js:191 function"},
{(const void*)f20268, "storyart.js:34 hand7"},
{(const void*)w20353, "storyart.js:99 function"},
{(const void*)w20459, "storyart.js:146 function"},
{(const void*)w20504, "storyart.js:180 function"},
{(const void*)w20583, "storyart.js:208 envelope"},
{(const void*)w20586, "storyart.js:208 function"},
{(const void*)w20619, "storyart.js:219 live"},
{(const void*)w20878, "careerview.js:250 function"},
{(const void*)w20899, "careerview.js:259 function"},
{(const void*)w21013, "main.js:248 pro"},
{(const void*)w21033, "main.js:269 function"},
{(const void*)w21044, "main.js:272 lampUp"},
{(const void*)w21120, "main.js:326 function"},
{(const void*)w21131, "main.js:351 raceLine"},
{(const void*)w21329, "main.js:501 function"},
{(const void*)w21350, "main.js:503 function"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
