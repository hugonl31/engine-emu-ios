#include "game.hpp"
// function 10635
Value w90(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_8139 = c.fn->held_()[0]; const Value sh3_8137 = c.fn->held_()[1]; const Value all6_8141 = c.fn->held_()[2]; const Value name_8136 = c.fn->held_()[3];  Value l_8156 = c[0]; 
return Value(((less(lengthOf(l_8156, SITE(743)), Value(4.0), 1) && !f89(l_8156, sh3_8137, all6_8141, name_8136, kind3_8139)) && ({ Value t1008 = ({ const Value t1007[] = {l_8156}; call(G.round_436, undefined, t1007, uint32_t(1)); }); less(t1008, Value((equal(kind3_8139, TX(102)) ? 0.014 : 0.034)), 1); })));
}
// P15 10707
Value f99(double a2_8227, double b_8228, Value x_8215, double ax2_8220, double w_8219, Box* nx_8222, double z_8218, Value y_8216, double ay2_8221, Box* ny_8223) { 
return listed({({ Value t1043 = add(x_8215, Value(((ax2_8220 * a2_8227) * w_8219))); add(t1043, Value(((num(nx_8222->v) * b_8228) * z_8218))); }), ({ Value t1044 = add(y_8216, Value(((ay2_8221 * a2_8227) * w_8219))); add(t1044, Value(((num(ny_8223->v) * b_8228) * z_8218))); })});
}
// function 11065
Value w137(const Call& c) { (void)c; Value self = c.self;  const Value only2_8353 = c.fn->held_()[0]; const Value was_8485 = c.fn->held_()[1]; const Value own__8486 = c.fn->held_()[2];   
return ({ const Value t1313 = (truthy(({ const Value t1312 = only2_8353; !truthy(t1312) ? t1312 : Value(!equal(self, only2_8353)); })) ? was_8485 : own__8486); ({ const Value t1314[] = {self, argumentsOf(c)}; invoke(t1313, NM(238), SITE(893), t1314, uint32_t(2)); }); });
}
// r 11467
Value w176(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_8788 = c.fn->held_()[0]; Box* g_8791 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_8806 = c[0]; 
return ({ const Value t1916[] = {sd_8788, add(Value(1651.0), q2_8806), g_8791->v}; call(G.hash_259, undefined, t1916, uint32_t(3)); });
}
// put7 12120
Value f189(Value l_8933, Value col_8934, double al_8935, Value c2_8880, Value css12_8881) { 
if ((!truthy(lengthOf(l_8933, SITE(1411))) || (al_8935 < 0.01))) {
return undefined;
}
(void)({ const Value t2127 = c2_8880; invoke(t2127, NM(179), SITE(1412), nullptr, uint32_t(0)); });
for (Walk t2128(l_8933); t2128.next();) { const Value t2129 = listOf(t2128.now()); Value x_8936 = element(t2129, 0.0); Value y_8937 = element(t2129, 1.0); Value w_8938 = element(t2129, 2.0); Value h4_8939 = element(t2129, 3.0);
{
(void)({ const Value t2130 = c2_8880; ({ const Value t2131[] = {x_8936, y_8937}; invoke(t2130, NM(186), SITE(1413), t2131, uint32_t(2)); }); });
(void)({ const Value t2132 = c2_8880; ({ const Value t2133[] = {add(x_8936, Value((num(w_8938) * 0.3))), Value((num(y_8937) - (num(h4_8939) * 0.5)))}; invoke(t2132, NM(185), SITE(1414), t2133, uint32_t(2)); }); });
(void)({ const Value t2134 = c2_8880; ({ const Value t2135[] = {add(x_8936, Value((num(w_8938) * 0.72))), Value((num(y_8937) - (num(h4_8939) * 0.4)))}; invoke(t2134, NM(185), SITE(1415), t2135, uint32_t(2)); }); });
(void)({ const Value t2136 = c2_8880; ({ const Value t2137[] = {add(x_8936, w_8938), y_8937}; invoke(t2136, NM(185), SITE(1416), t2137, uint32_t(2)); }); });
(void)({ const Value t2138 = c2_8880; ({ const Value t2139[] = {add(x_8936, Value((num(w_8938) * 0.5))), add(y_8937, Value((num(h4_8939) * 0.5)))}; invoke(t2138, NM(185), SITE(1417), t2139, uint32_t(2)); }); });
}
}
(void)({ const Value t2141 = ({ const Value t2140[] = {col_8934, Value(al_8935)}; call(css12_8881, undefined, t2140, uint32_t(2)); }); set(c2_8880, NM(27), t2141, SITE(1418)); t2141; });
(void)({ const Value t2142 = c2_8880; invoke(t2142, NM(181), SITE(1419), nullptr, uint32_t(0)); });
return undefined;
}
// hold 12144
Value f192(Value K_8952, Value H6_8953, Value far7_8954, Value y02_8955, double keep4_8956, Value own9_8957, Value id_8958) { Globals& G = *now_; 
if ((keep4_8956 <= 0.04)) {
return undefined;
}
const Value t2150 = K_8952; needObject(t2150); Value c2_8959 = get(t2150, NM(159), SITE(1431)); Value css12_8960 = get(t2150, NM(262), SITE(1432)); Value mixc17_8961 = get(t2150, NM(263), SITE(1433)); Value L3_8962 = get(t2150, NM(191), SITE(1434)); Value PY_8963 = get(t2150, NM(323), SITE(1435)); Value box10_8964 = get(t2150, NM(112), SITE(1436)); Value right_8965 = get(t2150, NM(326), SITE(1437)); Value f3_8966 = get(t2150, NM(201), SITE(1438)); Value dz_8967 = get(t2150, NM(313), SITE(1439)); Value time_8968 = get(t2150, NM(153), SITE(1440)); Value land2_8969 = get(t2150, NM(79), SITE(1441)); Value rough_8970 = ({ const Value t2151[] = {K_8952}; call(G.roughOf_520, undefined, t2151, uint32_t(1)); });
for (Walk t2152(get(land2_8969, NM(354), SITE(1442))); t2152.next();) { Value R4_8971 = t2152.now();
{
if (((!truthy(R4_8971) || ({ Value t2153 = get(R4_8971, NM(138), SITE(1443)); less(t2153, Value((num(far7_8954) * 1.02)), 2); })) || less(get(R4_8971, NM(138), SITE(1444)), Value(16000.0), 1))) {
continue;
}
double base10_8972 = (2.0 * num(({ const Value t2154[] = {H6_8953, get(R4_8971, NM(138), SITE(1445))}; call(PY_8963, undefined, t2154, uint32_t(2)); }))); double grow3_8973 = (1.0 + (0.5 * num(rough_8970))); double shake_8974 = (num(rough_8970) * 1.6);
(void)({ const Value t2155 = c2_8959; invoke(t2155, NM(179), SITE(1446), nullptr, uint32_t(0)); });
(void)({ const Value t2156 = c2_8959; ({ const Value t2157[] = {Value((num(get(box10_8964, NM(7), SITE(1447))) - 4.0)), Value((num(y02_8955) - 2.0))}; invoke(t2156, NM(186), SITE(1448), t2157, uint32_t(2)); }); });
{ double i_8975 = 0.0;
for (; ({ double t2159 = i_8975; less(Value(t2159), get(R4_8971, NM(192), SITE(1449)), 0); }); (i_8975 = (i_8975 + 1.0))) {
{
Value x_8976 = ({ Value t2161 = get(R4_8971, NM(254), SITE(1450)); add(t2161, Value(({ double t2160 = i_8975; (t2160 * num(get(R4_8971, NM(355), SITE(1451)))); }))); }); double y_8977 = ({ double t2164 = (base10_8972 - num(({ Value t2162 = get(R4_8971, NM(270), SITE(1452)); element(t2162, i_8975); }))); (t2164 + (truthy(get(R4_8971, NM(290), SITE(1455))) ? ({ double t2163 = (num(get(R4_8971, NM(290), SITE(1453))) * num(f3_8966)); (t2163 / num(add(get(R4_8971, NM(138), SITE(1454)), dz_8967))); }) : 0.0)); });
(void)({ const Value t2165 = c2_8959; ({ const Value t2166[] = {x_8976, Value(({ double t2171 = (num(y02_8955) - 2.0); Jmax(t2171, num(({ Value t2170 = add(y02_8955, Value(((y_8977 - num(y02_8955)) * grow3_8973))); add(t2170, Value((truthy(shake_8974) ? (shake_8974 * num(({ const Value t2167[] = {id_8958, Value(3111.0), Value(({ double t2169 = (num(({ Value t2168 = get(R4_8971, NM(356), SITE(1456)); add(t2168, Value(i_8975)); })) * 1.7); (t2169 + (num(time_8968) * 0.8)); }))}; call(G.noise_260, undefined, t2167, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t2165, NM(185), SITE(1457), t2166, uint32_t(2)); }); });
}
} }
(void)({ const Value t2172 = c2_8959; ({ const Value t2173[] = {add(right_8965, Value(4.0)), Value((num(y02_8955) - 2.0))}; invoke(t2172, NM(185), SITE(1458), t2173, uint32_t(2)); }); });
(void)({ const Value t2174 = c2_8959; invoke(t2174, NM(184), SITE(1459), nullptr, uint32_t(0)); });
(void)({ const Value t2178 = ({ const Value t2175[] = {({ const Value t2176[] = {get(R4_8971, NM(193), SITE(1460)), ({ const Value t2177[] = {get(L3_8962, NM(79), SITE(1461)), own9_8957, get(L3_8962, NM(292), SITE(1462))}; call(mixc17_8961, undefined, t2177, uint32_t(3)); }), Value(0.3)}; call(mixc17_8961, undefined, t2176, uint32_t(3)); }), Value(keep4_8956)}; call(css12_8960, undefined, t2175, uint32_t(2)); }); set(c2_8959, NM(27), t2178, SITE(1463)); t2178; });
(void)({ const Value t2179 = c2_8959; invoke(t2179, NM(181), SITE(1464), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 13455
Value w241(const Call& c) { (void)c;     Value v_9386 = c[0]; 
return Value((num(v_9386) * 0.88));
}
// function 20756
Value w391(const Call& c) { (void)c;   Box* x_10424 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_10426 = c[0]; 
return Value(((((((equal(get(i_10426, NM(57), SITE(3356)), TX(65)) || equal(get(i_10426, NM(57), SITE(3357)), TX(48))) || equal(get(i_10426, NM(57), SITE(3358)), TX(41))) || equal(get(i_10426, NM(57), SITE(3359)), TX(42))) && ({ Value t5281 = x_10424->v; less(t5281, Value((num(get(i_10426, NM(7), SITE(3360))) - 260.0)), 1); })) && ({ Value t5284 = x_10424->v; less(t5284, add(({ Value t5283 = get(i_10426, NM(7), SITE(3361)); add(t5283, ({ const Value t5282 = get(i_10426, NM(59), SITE(3362)); truthy(t5282) ? t5282 : Value(0.0); })); }), Value(260.0)), 0); })) || ((equal(get(i_10426, NM(57), SITE(3363)), TX(204)) || equal(get(i_10426, NM(57), SITE(3364)), TX(208))) && (std::fabs(({ Value t5285 = x_10424->v; (num(t5285) - num(get(i_10426, NM(7), SITE(3365)))); })) < 90.0))));
}
// at15 20894
Value f392(Value s2_10429, Value t_10430, Box* find2_10069, Box* sky2_10084, Box* windAt_10087, Box* land2_10030, Box* self2_10095, Box* here3_10068, Box* seed2_10028, Box* of3_10083, Box* day0_10036, Box* journeys9_10038, Box* JOURNEYS_10032, Box* N8_10046, Box* chapters_10040, Box* build9_10064, Box* blend4_10073, Box* REG_10031, Box* EDGE6_10072) { Globals& G = *now_; if (missing(t_10430)) t_10430 = Value(12.0); 
Value c2_10431 = f436(s2_10429, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064); double x_10432 = (num(s2_10429) - num(get(c2_10431, NM(128), SITE(3366)))); const Value t5288 = listOf(({ const Value t5286 = c2_10431; ({ const Value t5287[] = {Value(x_10432)}; invoke(t5286, NM(454), SITE(3367), t5287, uint32_t(1)); }); })); Value h4_10433 = element(t5288, 0.0); Value g_10434 = element(t5288, 1.0); Value bend22_10435 = element(t5288, 2.0); const Value t5291 = listOf(({ const Value t5289 = c2_10431; ({ const Value t5290[] = {Value(x_10432)}; invoke(t5289, NM(464), SITE(3368), t5290, uint32_t(1)); }); })); Value k_10436 = element(t5291, 0.0); Value psi_10437 = element(t5291, 1.0); Value w_10438 = f452(s2_10429, t_10430, seed2_10028, of3_10083, day0_10036, blend4_10073, REG_10031, find2_10069, EDGE6_10072, here3_10068, journeys9_10038, JOURNEYS_10032, N8_10046, chapters_10040, build9_10064); double T5_10439 = f456(s2_10429, h4_10433, t_10430, w_10438, day0_10036, of3_10083, land2_10030, blend4_10073, REG_10031, find2_10069, EDGE6_10072, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064); double p_10440 = f460(h4_10433); const Value t5292 = listOf(f461(s2_10429, t_10430, of3_10083, seed2_10028, blend4_10073, REG_10031, find2_10069, EDGE6_10072, here3_10068, journeys9_10038, JOURNEYS_10032, N8_10046, chapters_10040, build9_10064)); Value w10_10441 = element(t5292, 0.0); Value dir_10442 = element(t5292, 1.0); Value tun_10443 = f463(c2_10431, TX(48), s2_10429); Value top3_10444 = f437(get(c2_10431, NM(491), SITE(3369)), x_10432); bool snow2_10445 = (less(get(w_10438, NM(133), SITE(3370)), Value(0.0), 1) && (T5_10439 < 1.2));
Value o_10446 = made(SHAPE(69), {s2_10429, h4_10433, g_10434, bend22_10435, k_10436, psi_10437, get(c2_10431, NM(119), SITE(3371)), get(get(c2_10431, NM(120), SITE(3372)), NM(65), SITE(3373)), get(c2_10431, NM(439), SITE(3374)), get(f437(get(c2_10431, NM(501), SITE(3375)), x_10432), NM(187), SITE(3376)), (truthy(tun_10443) ? TX(30) : get(top3_10444, NM(65), SITE(3377))), ((!truthy(tun_10443) && equal(get(top3_10444, NM(67), SITE(3380)), TX(33))) ? Value((Jround((num(({ Value t5293 = get(c2_10431, NM(128), SITE(3378)); add(t5293, get(top3_10444, NM(7), SITE(3379))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_10443) ? TX(30) : ({ const Value t5294 = get(top3_10444, NM(67), SITE(3381)); truthy(t5294) ? t5294 : (equal(get(top3_10444, NM(65), SITE(3382)), TX(227)) ? TX(29) : TX(30)); })), get(top3_10444, NM(66), SITE(3383)), tun_10443, f463(c2_10431, TX(49), s2_10429), f463(c2_10431, TX(65), s2_10429), f463(c2_10431, TX(61), s2_10429), Value(T5_10439), Value(p_10440), Value((p_10440 / (287.05 * (T5_10439 + 273.15)))), (truthy(tun_10443) ? Value(0.0) : get(w_10438, NM(519), SITE(3384))), (truthy(tun_10443) ? Value(0.0) : get(w_10438, NM(133), SITE(3385))), Value(snow2_10445), get(w_10438, NM(206), SITE(3386)), get(w_10438, NM(392), SITE(3387)), Value((truthy(tun_10443) ? 0.0 : ({ double t5296 = ((-num(w10_10441)) * 0.72); (t5296 * std::cos(({ double t5295 = (num(dir_10442) - num(psi_10437)); (t5295 + G.PI2_796); }))); }))), w10_10441, (snow2_10445 ? ({ const Value t5297[] = {Value(9000.0), Value(2600.0), get(w_10438, NM(133), SITE(3388))}; call(G.mix3_256, undefined, t5297, uint32_t(3)); }) : ({ const Value t5298[] = {Value((42000.0 * std::exp(({ double t5300 = ((-2.6) * num(get(w_10438, NM(392), SITE(3389)))); (t5300 * num(({ const Value t5299 = get(land2_10030->v, NM(520), SITE(3390)); !t5299.none() ? t5299 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_10438, NM(392), SITE(3391)))))), get(w_10438, NM(133), SITE(3392))}; call(G.mix3_256, undefined, t5298, uint32_t(3)); }))});
if (truthy(get(self2_10095->v, NM(521), SITE(3393)))) {
{
(void)({ const Value t5301 = get(w_10438, NM(133), SITE(3394)); set(o_10446, NM(522), t5301, SITE(3395)); t5301; });
(void)({ const Value t5302 = get(w_10438, NM(519), SITE(3396)); set(o_10446, NM(523), t5302, SITE(3397)); t5302; });
(void)({ const Value t5303 = self2_10095->v; ({ const Value t5304[] = {o_10446, s2_10429, t_10430}; invoke(t5303, NM(521), SITE(3398), t5304, uint32_t(3)); }); });
}
}
(void)({ Value t5306; t5306 = ({ const Value t5307 = land2_10030->v; const Value t5308 = get(t5307, NM(524), SITE(3399)); if (t5308.none()) goto L5305; ({ const Value t5309[] = {o_10446, self2_10095->v, s2_10429, t_10430}; call(t5308, t5307, t5309, uint32_t(4)); }); }); L5305: t5306; });
return o_10446;
}
Value w392(const Call& c) { (void)c; Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky2_10084 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_10087 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_10030 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_10095 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of3_10083 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_10036 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_10073 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_10031 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE6_10072 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f392(c[0], c[1], find2_10069, sky2_10084, windAt_10087, land2_10030, self2_10095, here3_10068, seed2_10028, of3_10083, day0_10036, journeys9_10038, JOURNEYS_10032, N8_10046, chapters_10040, build9_10064, blend4_10073, REG_10031, EDGE6_10072)); }
// ahead3 20954
Value f469(Value s2_10669, Value kind4_10670, Value max12_10671, Value list5_10092, Box* land2_10030, Box* find2_10069, Box* here3_10068, Box* journeys9_10038, Box* JOURNEYS_10032, Box* seed2_10028, Box* N8_10046, Box* chapters_10040, Box* build9_10064) { Globals& G = *now_; if (missing(max12_10671)) max12_10671 = Value((200.0 * G.KM_798)); 
{ Value a2_10672 = s2_10669;
for (; ({ Value t5621 = a2_10672; less(t5621, add(s2_10669, max12_10671), 0); }); (void)(a2_10672 = ({ Value t5619 = a2_10672; add(t5619, Value((40.0 * G.KM_798))); }))) {
{
Value l_10673 = ({ const Value t5624 = ({ Value t5623 = a2_10672; f466(t5623, ({ Value t5622 = a2_10672; add(t5622, Value((40.0 * G.KM_798))); }), kind4_10670, land2_10030, find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064); }); ({ const Value t5625[] = {Value(function(w470, "", 1, {s2_10669}, 2))}; invoke(t5624, NM(380), SITE(3657), t5625, uint32_t(1)); }); });
if (truthy(l_10673)) {
return l_10673;
}
}
} }
return null;
}
Value w469(const Call& c) { (void)c; const Value list5_10092 = c.fn->held_()[0]; Box* land2_10030 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_10069 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_10068 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_10038 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_10032 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_10028 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* N8_10046 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* chapters_10040 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* build9_10064 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f469(c[0], c[1], c[2], list5_10092, land2_10030, find2_10069, here3_10068, journeys9_10038, JOURNEYS_10032, seed2_10028, N8_10046, chapters_10040, build9_10064)); }
// V4 21414
double f500(Value y_10916) { 
return (((num(y_10916) / 26.0) + 1.0) / 2.0);
}
// wheel 21582
Value f513(Value c2_11032, Value o_11033, Value q2_11034, Value x_11035, Value r_11036, Value m3_11037, Value w_11038, Value T5_11039, Value metal_11040, Value roll4_11041) { Globals& G = *now_; 
Value al_11042 = get(c2_11032, NM(30), SITE(3911)); double turn6_11043 = ((-num(roll4_11041)) / num(r_11036)); Value sp_11044 = ({ const Value t6059[] = {Value(1.0), Value(((num(({ const Value t6060 = get(o_11033, NM(573), SITE(3912)); truthy(t6060) ? t6060 : Value(0.0); })) / num(r_11036)) / 0.75))}; call(G.min_875, undefined, t6059, uint32_t(2)); });
if (truthy(get(q2_11034, NM(369), SITE(3913)))) {
{
(void)({ const Value t6062 = ({ const Value t6061[] = {TX(287)}; call(T5_11039, undefined, t6061, uint32_t(1)); }); set(c2_11032, NM(178), t6062, SITE(3914)); t6062; });
(void)({ const Value t6064 = ({ const Value t6063[] = {Value(0.035), w_11038}; call(G.max_876, undefined, t6063, uint32_t(2)); }); set(c2_11032, NM(182), t6064, SITE(3915)); t6064; });
(void)({ const Value t6065 = c2_11032; invoke(t6065, NM(179), SITE(3916), nullptr, uint32_t(0)); });
(void)({ const Value t6066 = c2_11032; ({ const Value t6067[] = {x_11035, r_11036, Value((num(r_11036) - 0.018)), Value(0.0), Value(G.TAU12_874)}; invoke(t6066, NM(195), SITE(3917), t6067, uint32_t(5)); }); });
(void)({ const Value t6068 = c2_11032; invoke(t6068, NM(183), SITE(3918), nullptr, uint32_t(0)); });
if ((less(m3_11037, Value(7.0), 1) && less(sp_11044, Value(1.0), 0))) {
{
(void)({ const Value t6069 = metal_11040; set(c2_11032, NM(178), t6069, SITE(3919)); t6069; });
(void)({ const double t6070 = (num(w_11038) * 0.6); set(c2_11032, NM(182), Value(t6070), SITE(3920)); t6070; });
(void)({ const double t6072 = ({ double t6071 = (num(al_11042) * 0.5); (t6071 * (1.0 - num(sp_11044))); }); set(c2_11032, NM(30), Value(t6072), SITE(3921)); t6072; });
(void)({ const Value t6073 = c2_11032; invoke(t6073, NM(179), SITE(3922), nullptr, uint32_t(0)); });
{ double e_11051 = 0.0;
for (; (e_11051 < 9.0); (e_11051 = (e_11051 + 1.0))) {
{
double t_11052 = ((({ double t6075 = e_11051; (t6075 * G.TAU12_874); }) / 9.0) + turn6_11043);
(void)({ const Value t6076 = c2_11032; ({ const Value t6077[] = {x_11035, r_11036}; invoke(t6076, NM(186), SITE(3923), t6077, uint32_t(2)); }); });
(void)({ const Value t6078 = c2_11032; ({ const Value t6079[] = {add(x_11035, Value(((num(({ const Value t6080[] = {Value(t_11052)}; call(G.cos_880, undefined, t6080, uint32_t(1)); })) * num(r_11036)) * 0.95))), add(r_11036, Value(((num(({ const Value t6081[] = {Value(t_11052)}; call(G.sin_879, undefined, t6081, uint32_t(1)); })) * num(r_11036)) * 0.95)))}; invoke(t6078, NM(185), SITE(3924), t6079, uint32_t(2)); }); });
}
} }
(void)({ const Value t6082 = c2_11032; invoke(t6082, NM(183), SITE(3925), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6083 = al_11042; set(c2_11032, NM(30), t6083, SITE(3926)); t6083; });
return undefined;
}
}
(void)f514(r_11036, ({ const Value t6084[] = {TX(288)}; call(T5_11039, undefined, t6084, uint32_t(1)); }), c2_11032, x_11035, r_11036);
if (less(m3_11037, Value(7.0), 2)) {
return undefined;
}
(void)({ double t6086 = (num(r_11036) * 0.93); f514(Value(t6086), ({ const Value t6085[] = {TX(289)}; call(T5_11039, undefined, t6085, uint32_t(1)); }), c2_11032, x_11035, r_11036); });
Value deep4_11046 = ({ const Value t6092 = ({ const Value t6090 = ({ const Value t6089 = ({ const Value t6087 = get(q2_11034, NM(570), SITE(3927)); truthy(t6087) ? t6087 : get(q2_11034, NM(574), SITE(3928)); }); truthy(t6089) ? t6089 : Value((less(lengthOf(get(q2_11034, NM(4), SITE(3929)), SITE(3930)), Value(2.0), 1) && !({ Value t6088 = get(o_11033, NM(163), SITE(3931)); isIn(t6088, G.RIDER_898); }))); }); truthy(t6090) ? t6090 : Value((less(get(q2_11034, NM(454), SITE(3932)), Value(2.9), 1) && less(r_11036, Value(0.36), 1))); }); truthy(t6092) ? t6092 : Value((less(r_11036, Value(0.44), 3) && (({ Value t6091 = get(q2_11034, NM(575), SITE(3933)); (num(t6091) - num(get(q2_11034, NM(576), SITE(3934)))); }) > 5.8))); }); Value steel_11047 = ({ const Value t6093 = G.STEEL2_891; ({ const Value t6094[] = {get(o_11033, NM(163), SITE(3935))}; invoke(t6093, NM(58), SITE(3936), t6094, uint32_t(1)); }); }); Value moto2_11048 = get(q2_11034, NM(304), SITE(3937));
if (truthy(deep4_11046)) {
{
double R4_11053 = (num(r_11036) * (truthy(get(q2_11034, NM(570), SITE(3938))) ? 0.56 : 0.6));
(void)f514(Value(R4_11053), ({ const Value t6095[] = {(truthy(get(q2_11034, NM(570), SITE(3939))) ? TX(290) : TX(291))}; call(T5_11039, undefined, t6095, uint32_t(1)); }), c2_11032, x_11035, r_11036);
(void)f514(Value((R4_11053 * 0.8)), ({ const Value t6096[] = {TX(292)}; call(T5_11039, undefined, t6096, uint32_t(1)); }), c2_11032, x_11035, r_11036);
(void)f514(Value((R4_11053 * 0.52)), ({ const Value t6097[] = {TX(293)}; call(T5_11039, undefined, t6097, uint32_t(1)); }), c2_11032, x_11035, r_11036);
if (less(sp_11044, Value(1.0), 0)) {
{
(void)({ const double t6098 = (num(al_11042) * (1.0 - num(sp_11044))); set(c2_11032, NM(30), Value(t6098), SITE(3940)); t6098; });
(void)({ const Value t6100 = ({ const Value t6099[] = {TX(294)}; call(T5_11039, undefined, t6099, uint32_t(1)); }); set(c2_11032, NM(27), t6100, SITE(3941)); t6100; });
(void)({ const Value t6101 = c2_11032; invoke(t6101, NM(179), SITE(3942), nullptr, uint32_t(0)); });
{ double e_11054 = 0.0;
for (; (e_11054 < 8.0); (e_11054 = (e_11054 + 1.0))) {
{
double t_11055 = ((({ double t6103 = e_11054; (t6103 * G.TAU12_874); }) / 8.0) + turn6_11043); Value a2_11056 = add(x_11035, Value(((num(({ const Value t6104[] = {Value(t_11055)}; call(G.cos_880, undefined, t6104, uint32_t(1)); })) * R4_11053) * 0.4))); Value b_11057 = add(r_11036, Value(((num(({ const Value t6105[] = {Value(t_11055)}; call(G.sin_879, undefined, t6105, uint32_t(1)); })) * R4_11053) * 0.4)));
(void)({ const Value t6106 = c2_11032; ({ const Value t6107[] = {add(a2_11056, Value((R4_11053 * 0.07))), b_11057}; invoke(t6106, NM(186), SITE(3943), t6107, uint32_t(2)); }); });
(void)({ const Value t6108 = c2_11032; ({ const Value t6109[] = {a2_11056, b_11057, Value((R4_11053 * 0.07)), Value(0.0), Value(G.TAU12_874)}; invoke(t6108, NM(195), SITE(3944), t6109, uint32_t(5)); }); });
}
} }
(void)({ const Value t6110 = c2_11032; invoke(t6110, NM(181), SITE(3945), nullptr, uint32_t(0)); });
(void)({ const Value t6111 = al_11042; set(c2_11032, NM(30), t6111, SITE(3946)); t6111; });
}
}
(void)f514(Value((R4_11053 * 0.2)), ({ const Value t6112[] = {TX(295)}; call(T5_11039, undefined, t6112, uint32_t(1)); }), c2_11032, x_11035, r_11036);
}
} else {
if (truthy(steel_11047)) {
{
double R4_11058 = (num(r_11036) * 0.64);
(void)f514(Value(R4_11058), ({ const Value t6113[] = {TX(296)}; call(T5_11039, undefined, t6113, uint32_t(1)); }), c2_11032, x_11035, r_11036);
(void)f514(Value((R4_11058 * 0.86)), ({ const Value t6114[] = {TX(297)}; call(T5_11039, undefined, t6114, uint32_t(1)); }), c2_11032, x_11035, r_11036);
if (less(sp_11044, Value(1.0), 0)) {
{
(void)({ const double t6115 = (num(al_11042) * (1.0 - num(sp_11044))); set(c2_11032, NM(30), Value(t6115), SITE(3947)); t6115; });
(void)({ const Value t6117 = ({ const Value t6116[] = {TX(294)}; call(T5_11039, undefined, t6116, uint32_t(1)); }); set(c2_11032, NM(27), t6117, SITE(3948)); t6117; });
(void)({ const Value t6118 = c2_11032; invoke(t6118, NM(179), SITE(3949), nullptr, uint32_t(0)); });
{ double e_11059 = 0.0;
for (; (e_11059 < 10.0); (e_11059 = (e_11059 + 1.0))) {
{
double t_11060 = ((({ double t6120 = e_11059; (t6120 * G.TAU12_874); }) / 10.0) + turn6_11043); Value a2_11061 = add(x_11035, Value(((num(({ const Value t6121[] = {Value(t_11060)}; call(G.cos_880, undefined, t6121, uint32_t(1)); })) * R4_11058) * 0.68))); Value b_11062 = add(r_11036, Value(((num(({ const Value t6122[] = {Value(t_11060)}; call(G.sin_879, undefined, t6122, uint32_t(1)); })) * R4_11058) * 0.68)));
(void)({ const Value t6123 = c2_11032; ({ const Value t6124[] = {add(a2_11061, Value((R4_11058 * 0.1))), b_11062}; invoke(t6123, NM(186), SITE(3950), t6124, uint32_t(2)); }); });
(void)({ const Value t6125 = c2_11032; ({ const Value t6126[] = {a2_11061, b_11062, Value((R4_11058 * 0.1)), Value(0.0), Value(G.TAU12_874)}; invoke(t6125, NM(195), SITE(3951), t6126, uint32_t(5)); }); });
}
} }
(void)({ const Value t6127 = c2_11032; invoke(t6127, NM(181), SITE(3952), nullptr, uint32_t(0)); });
(void)({ const Value t6128 = al_11042; set(c2_11032, NM(30), t6128, SITE(3953)); t6128; });
}
}
(void)f514(Value((R4_11058 * 0.36)), ({ const Value t6129[] = {TX(298)}; call(T5_11039, undefined, t6129, uint32_t(1)); }), c2_11032, x_11035, r_11036);
}
} else {
{
double R4_11063 = (num(r_11036) * (truthy(moto2_11048) ? 0.7 : 0.68)); double n3_11064 = (truthy(moto2_11048) ? 6.0 : (less(({ const Value t6130[] = {Value(double(i32(num(get(o_11033, NM(50), SITE(3954)))) | i32(0.0))), Value(54.0)}; call(G.hash_259, undefined, t6130, uint32_t(2)); }), Value(0.4), 0) ? 10.0 : 5.0));
(void)f514(Value(R4_11063), ({ const Value t6131[] = {TX(299)}; call(T5_11039, undefined, t6131, uint32_t(1)); }), c2_11032, x_11035, r_11036);
if (less(sp_11044, Value(0.0), 1)) {
{
(void)({ const double t6132 = (num(al_11042) * num(sp_11044)); set(c2_11032, NM(30), Value(t6132), SITE(3955)); t6132; });
(void)f514(Value(R4_11063), ({ const Value t6133[] = {TX(300)}; call(T5_11039, undefined, t6133, uint32_t(1)); }), c2_11032, x_11035, r_11036);
}
}
(void)({ const double t6134 = (num(al_11042) * (1.0 - num(sp_11044))); set(c2_11032, NM(30), Value(t6134), SITE(3956)); t6134; });
(void)({ const Value t6136 = ({ const Value t6135[] = {TX(301)}; call(T5_11039, undefined, t6135, uint32_t(1)); }); set(c2_11032, NM(178), t6136, SITE(3957)); t6136; });
(void)({ const double t6137 = (R4_11063 * ((n3_11064 > 6.0) ? 0.13 : 0.24)); set(c2_11032, NM(182), Value(t6137), SITE(3958)); t6137; });
(void)({ const Value t6138 = c2_11032; invoke(t6138, NM(179), SITE(3959), nullptr, uint32_t(0)); });
if (less(sp_11044, Value(1.0), 0)) {
{ double e_11065 = 0.0;
for (; (e_11065 < n3_11064); (e_11065 = (e_11065 + 1.0))) {
{
double t_11066 = ((({ double t6140 = e_11065; (t6140 * G.TAU12_874); }) / n3_11064) + turn6_11043);
(void)({ const Value t6141 = c2_11032; ({ const Value t6142[] = {add(x_11035, Value(((num(({ const Value t6143[] = {Value(t_11066)}; call(G.cos_880, undefined, t6143, uint32_t(1)); })) * R4_11063) * 0.15))), add(r_11036, Value(((num(({ const Value t6144[] = {Value(t_11066)}; call(G.sin_879, undefined, t6144, uint32_t(1)); })) * R4_11063) * 0.15)))}; invoke(t6141, NM(186), SITE(3960), t6142, uint32_t(2)); }); });
(void)({ const Value t6145 = c2_11032; ({ const Value t6146[] = {add(x_11035, Value(((num(({ const Value t6147[] = {Value(t_11066)}; call(G.cos_880, undefined, t6147, uint32_t(1)); })) * R4_11063) * 0.92))), add(r_11036, Value(((num(({ const Value t6148[] = {Value(t_11066)}; call(G.sin_879, undefined, t6148, uint32_t(1)); })) * R4_11063) * 0.92)))}; invoke(t6145, NM(185), SITE(3961), t6146, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t6149 = c2_11032; invoke(t6149, NM(183), SITE(3962), nullptr, uint32_t(0)); });
(void)({ const Value t6150 = al_11042; set(c2_11032, NM(30), t6150, SITE(3963)); t6150; });
(void)({ const double t6151 = (R4_11063 * 0.11); set(c2_11032, NM(182), Value(t6151), SITE(3964)); t6151; });
(void)({ const Value t6152 = c2_11032; invoke(t6152, NM(179), SITE(3965), nullptr, uint32_t(0)); });
(void)({ const Value t6153 = c2_11032; ({ const Value t6154[] = {x_11035, r_11036, Value((R4_11063 * 0.95)), Value(0.0), Value(G.TAU12_874)}; invoke(t6153, NM(195), SITE(3966), t6154, uint32_t(5)); }); });
(void)({ const Value t6155 = c2_11032; invoke(t6155, NM(183), SITE(3967), nullptr, uint32_t(0)); });
(void)f514(Value((R4_11063 * 0.2)), ({ const Value t6156[] = {TX(302)}; call(T5_11039, undefined, t6156, uint32_t(1)); }), c2_11032, x_11035, r_11036);
}
}
}
return undefined;
}
// kindOf3 22025
Value f527(Value k_11164, Value rear2_11165) { Globals& G = *now_; if (missing(rear2_11165)) rear2_11165 = TX(2); 
Value id_11166 = add(k_11164, rear2_11165);
Value q2_11167 = ({ const Value t6475 = G.kinds_920; ({ const Value t6476[] = {id_11166}; invoke(t6475, NM(196), SITE(4197), t6476, uint32_t(1)); }); });
if (!truthy(q2_11167)) {
{
Value p_11168 = (truthy(element(G.JOINT_918, k_11164)) ? ({ const Value t6477 = G.JOINT_918; const Value t6478 = element(t6477, k_11164); ({ const Value t6479[] = {({ const Value t6480 = rear2_11165; truthy(t6480) ? t6480 : TX(60); })}; call(t6478, t6477, t6479, uint32_t(1)); }); }) : listed({element(G.CARS_915, k_11164)})); Value nose2_11169 = get(element(p_11168, 0.0), NM(575), SITE(4198)); Value back5_11170 = (truthy(element(p_11168, 1.0)) ? ({ Value t6481 = element(get(element(p_11168, 0.0), NM(462), SITE(4199)), 0.0); add(t6481, get(element(p_11168, 1.0), NM(576), SITE(4200))); }) : get(element(p_11168, 0.0), NM(576), SITE(4201)));
(void)({ const Value t6482 = G.kinds_920; ({ const Value t6483[] = {id_11166, (q2_11167 = made(SHAPE(86), {p_11168, Value((num(nose2_11169) - num(back5_11170))), Value((num(add(nose2_11169, back5_11170)) / 2.0)), ({ const Value t6484 = global(NM(14), SITE(4202)); ({ Arr* t6485 = array(1); spread(t6485, ({ const Value t6486 = p_11168; ({ const Value t6487[] = {Value(function(w528, "", 1, {}, 2))}; invoke(t6486, NM(16), SITE(4203), t6487, uint32_t(1)); }); })); const Value t6485r = invoke(t6484, NM(250), SITE(4204), t6485->a, uint32_t(t6485->n)); keep(t6485); t6485r; }); }), element(p_11168, 0.0)}))}; invoke(t6482, NM(199), SITE(4205), t6483, uint32_t(2)); }); });
}
}
return q2_11167;
}
// carried2 22308
Value w541(const Call& c) { Globals& G = *now_; (void)c;     Value c2_11275 = c[0]; Value o_11276 = c[1]; const Value t6758 = listOf(c[2]); Value k_11277 = element(t6758, 0.0); Value x_11278 = element(t6758, 1.0); Value y_11279 = element(t6758, 2.0); Value i_11280 = c[3]; Value m3_11281 = c[4]; Value w_11282 = c[5]; Value T5_11283 = c[6]; 
Value q2_11284 = element(G.CARS_915, k_11277); Value col_11285 = ({ Value t6761 = G.LOTS_923; element(t6761, double(i32(({ Value t6760 = ({ const Value t6759[] = {add(Value((double(i32(num(get(o_11276, NM(50), SITE(4473)))) | i32(0.0)) * 9.0)), i_11280), Value(63.0)}; call(G.hashOf_905, undefined, t6759, uint32_t(2)); }); (num(t6760) * num(lengthOf(G.LOTS_923, SITE(4474)))); })) | i32(0.0))); });
(void)({ const Value t6762 = c2_11275; invoke(t6762, NM(35), SITE(4475), nullptr, uint32_t(0)); });
(void)({ const Value t6763 = c2_11275; ({ const Value t6764[] = {x_11278, y_11279}; invoke(t6763, NM(200), SITE(4476), t6764, uint32_t(2)); }); });
Value p_11286 = made(SHAPE(88), {k_11277, i_11280, Value(0.0)});
(void)f512(c2_11275, q2_11284, T5_11283, k_11277);
for (Walk t6765(get(q2_11284, NM(4), SITE(4477))); t6765.next();) { const Value t6766 = listOf(t6765.now()); Value a2_11287 = element(t6766, 0.0); Value r_11288 = element(t6766, 1.0);
(void)f513(c2_11275, p_11286, q2_11284, a2_11287, r_11288, m3_11281, w_11282, T5_11283, TX(346), Value(0.0));
}
(void)({ const Value t6768 = ({ const Value t6767[] = {col_11285}; call(T5_11283, undefined, t6767, uint32_t(1)); }); set(c2_11275, NM(27), t6768, SITE(4478)); t6768; });
(void)({ const Value t6769 = c2_11275; ({ const Value t6770[] = {get(q2_11284, NM(126), SITE(4479))}; invoke(t6769, NM(181), SITE(4480), t6770, uint32_t(1)); }); });
(void)({ const Value t6772 = ({ const Value t6771[] = {TX(326)}; call(T5_11283, undefined, t6771, uint32_t(1)); }); set(c2_11275, NM(178), t6772, SITE(4481)); t6772; });
(void)({ const double t6773 = (num(w_11282) * 0.7); set(c2_11275, NM(182), Value(t6773), SITE(4482)); t6773; });
(void)({ const Value t6774 = c2_11275; ({ const Value t6775[] = {get(q2_11284, NM(126), SITE(4483))}; invoke(t6774, NM(183), SITE(4484), t6775, uint32_t(1)); }); });
if (truthy(get(q2_11284, NM(265), SITE(4485)))) {
{
(void)({ const Value t6777 = ({ const Value t6776[] = {TX(347)}; call(T5_11283, undefined, t6776, uint32_t(1)); }); set(c2_11275, NM(27), t6777, SITE(4486)); t6777; });
(void)({ const Value t6778 = c2_11275; ({ const Value t6779[] = {get(q2_11284, NM(265), SITE(4487))}; invoke(t6778, NM(181), SITE(4488), t6779, uint32_t(1)); }); });
}
}
if (truthy(get(q2_11284, NM(151), SITE(4489)))) {
(void)f526(c2_11275, get(q2_11284, NM(151), SITE(4490)), T5_11283, TX(348), w_11282);
}
if (less(m3_11281, Value(8.0), 1)) {
(void)f515(c2_11275, q2_11284, T5_11283, p_11286);
}
(void)({ const Value t6780 = c2_11275; invoke(t6780, NM(40), SITE(4491), nullptr, uint32_t(0)); });
return undefined;
}
// squeegee 27811
Value w650(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value line8_11916 = c.fn->held_()[3]; const Value c2_11912 = c.fn->held_()[4]; const Value w_11913 = c.fn->held_()[5];   
(void)({ Value t8627 = listed({listed({Value((num(x_11923) - 0.22)), Value((num(y_11924) - 0.16))}), listed({add(x_11923, Value(0.06)), add(y_11924, Value(0.05))})}); f619(t8627, 0.025, ({ const Value t8626[] = {TX(467)}; call(tint4_11915, undefined, t8626, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
(void)({ Value t8629 = listed({listed({add(x_11923, Value(0.04)), add(y_11924, Value(0.13))}), listed({add(x_11923, Value(0.1)), Value((num(y_11924) - 0.06))})}); f619(t8629, 0.05, ({ const Value t8628[] = {TX(468)}; call(tint4_11915, undefined, t8628, uint32_t(1)); }), line8_11916, c2_11912, w_11913); });
return undefined;
}
// pad 27985
Value w697(const Call& c) { (void)c;   const Value x_11923 = c.fn->held_()[0]; const Value y_11924 = c.fn->held_()[1]; const Value tint4_11915 = c.fn->held_()[2]; const Value area5_11918 = c.fn->held_()[3];   
(void)({ double t8838 = (num(x_11923) - 0.02); double t8839 = (num(y_11924) - 0.06); f618(Value(t8838), Value(t8839), 0.24, 0.17, ({ const Value t8837[] = {TX(516)}; call(tint4_11915, undefined, t8837, uint32_t(1)); }), undefined, area5_11918); });
(void)({ double t8841 = (num(y_11924) - 0.04); f618(x_11923, Value(t8841), 0.2, 0.13, ({ const Value t8840[] = {TX(517)}; call(tint4_11915, undefined, t8840, uint32_t(1)); }), Value(false), area5_11918); });
return undefined;
}
// at22 30494
Value f792(double X_12733, double Y_12734, Value N8_12699, double turn6_12700) { Globals& G = *now_; 
return listed({Value(({ Value t11955 = ({ Value t11953 = element(N8_12699, 0.0); add(t11953, Value((X_12733 * num(({ const Value t11952[] = {Value(turn6_12700)}; call(G.cos4_1140, undefined, t11952, uint32_t(1)); }))))); }); (num(t11955) - (Y_12734 * num(({ const Value t11954[] = {Value(turn6_12700)}; call(G.sin4_1139, undefined, t11954, uint32_t(1)); })))); })), ({ Value t11959 = ({ Value t11957 = element(N8_12699, 1.0); add(t11957, Value((X_12733 * num(({ const Value t11956[] = {Value(turn6_12700)}; call(G.sin4_1139, undefined, t11956, uint32_t(1)); }))))); }); add(t11959, Value((Y_12734 * num(({ const Value t11958[] = {Value(turn6_12700)}; call(G.cos4_1140, undefined, t11958, uint32_t(1)); }))))); })});
}
// function 31683
Value w828(const Call& c) { Globals& G = *now_; (void)c;   const Value D10_13053 = c.fn->held_()[0];  Value q2_13079 = c[0]; Value u_13080 = c[1]; 
return ((!truthy(q2_13079) || (({ Value t12833 = ({ const Value t12831[] = {Value((num(get(u_13080, NM(7), SITE(8294))) - num(D10_13053)))}; call(G.abs5_1263, undefined, t12831, uint32_t(1)); }); less(t12833, ({ const Value t12832[] = {Value((num(get(q2_13079, NM(7), SITE(8295))) - num(D10_13053)))}; call(G.abs5_1263, undefined, t12832, uint32_t(1)); }), 1); }) && less(({ const Value t12834[] = {Value((num(({ Value t12835 = get(u_13080, NM(7), SITE(8296)); add(t12835, Value((num(get(u_13080, NM(4), SITE(8297))) / 2.0))); })) - num(D10_13053)))}; call(G.abs5_1263, undefined, t12834, uint32_t(1)); }), Value(6.5), 0))) ? u_13080 : q2_13079);
}
// function 31976
Value w840(const Call& c) { (void)c;     Value v_13159 = c[0]; 
return Value((num(v_13159) * 0.8));
}
// function 33784
Value w968(const Call& c) { (void)c;   const Value a2_13841 = c.fn->held_()[0]; const Value b_13842 = c.fn->held_()[1];  Value y_13847 = c[0]; 
return listed({listed({a2_13841, y_13847}), listed({b_13842, y_13847})});
}
// play 34136
Value f984(Value a2_13932, Value home2_13933, Value S37_13924) { 
return ({ const Value t15038 = Value(function(w985, "", 0, {S37_13924, a2_13932, home2_13933}, 0)); call(t15038, undefined, nullptr, uint32_t(0)); });
}
// function 34913
Value w1121(const Call& c) { (void)c;   const Value S37_14207 = c.fn->held_()[0];  Value d_14213 = c[0]; 
return ({ const Value t16705 = Value(function(w1122, "", 0, {d_14213, S37_14207}, 0)); call(t16705, undefined, nullptr, uint32_t(0)); });
}
// function 34923
static Sleeper g1125(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14215 = c[0]; 
Value a2_14216 = ({ const Value t16716 = S37_14215; ({ const Value t16717[] = {TX(765), ({ const Value t16718 = S37_14215; ({ const Value t16719[] = {TX(13), TX(9)}; invoke(t16718, NM(959), SITE(10777), t16719, uint32_t(2)); }); })}; invoke(t16716, NM(960), SITE(10778), t16717, uint32_t(2)); }); });
(void)({ const Value t16720 = TX(1145); set(a2_14216, NM(58), t16720, SITE(10779)); t16720; });
(void)({ const Value t16722 = ({ const Value t16721 = TX(1024); set(a2_14216, NM(143), t16721, SITE(10780)); t16721; }); set(a2_14216, NM(486), t16722, SITE(10781)); t16722; });
(void)(co_await Each{({ const Value t16723 = a2_14216; ({ const Value t16724[] = {get(S37_14215, NM(7), SITE(10782)), get(S37_14215, NM(138), SITE(10783)), made(SHAPE(213), {Value(true), Value(0.8)})}; invoke(t16723, NM(958), SITE(10784), t16724, uint32_t(3)); }); })});
Value b_14217 = ({ const Value t16725 = S37_14215; ({ const Value t16726[] = {TX(778)}; invoke(t16725, NM(960), SITE(10785), t16726, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16727 = b_14217; ({ const Value t16728[] = {add(get(S37_14215, NM(7), SITE(10786)), Value(1.0)), get(S37_14215, NM(138), SITE(10787))}; invoke(t16727, NM(958), SITE(10788), t16728, uint32_t(2)); }); })});
(void)({ const double t16729 = 1.0; set(a2_14216, NM(144), Value(t16729), SITE(10789)); t16729; });
(void)({ const double t16730 = (-1.0); set(b_14217, NM(144), Value(t16730), SITE(10790)); t16730; });
(void)(co_await Each{({ const Value t16731 = b_14217; ({ const Value t16732[] = {TX(565), Value(2.0)}; invoke(t16731, NM(962), SITE(10791), t16732, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16733 = b_14217; ({ const Value t16734[] = {TX(1092), Value(3.0)}; invoke(t16733, NM(962), SITE(10792), t16734, uint32_t(2)); }); })});
(void)({ const Value t16735 = S37_14215; ({ const Value t16736[] = {TX(1055), Value((-24.0)), b_14217}; invoke(t16735, NM(943), SITE(10793), t16736, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16737 = b_14217; ({ const Value t16738[] = {TX(1024), Value(1.5), made(SHAPE(119), {TX(1146)})}; invoke(t16737, NM(962), SITE(10794), t16738, uint32_t(3)); }); })});
Value hi_14218 = (equal(get(get(S37_14215, NM(909), SITE(10795)), NM(160), SITE(10796)), TX(922)) ? TX(910) : TX(1130));
(void)(co_await Each{({ const Value t16739 = S37_14215; ({ const Value t16740[] = {({ const Value t16741 = a2_14216; ({ const Value t16742[] = {hi_14218, Value(2.0), made(SHAPE(119), {({ 0.0; undefined; })})}; invoke(t16741, NM(962), SITE(10797), t16742, uint32_t(3)); }); }), ({ const Value t16743 = b_14217; ({ const Value t16744[] = {hi_14218, Value(2.0)}; invoke(t16743, NM(962), SITE(10798), t16744, uint32_t(2)); }); })}; invoke(t16739, NM(299), SITE(10799), t16740, uint32_t(2)); }); })});
(void)({ const Value t16745 = S37_14215; ({ const Value t16746[] = {({ const Value t16747 = b_14217; invoke(t16747, NM(964), SITE(10800), nullptr, uint32_t(0)); })}; invoke(t16745, NM(342), SITE(10801), t16746, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16748 = a2_14216; ({ const Value t16749[] = {Value(0.0), made(SHAPE(213), {Value(true), Value(0.8)})}; invoke(t16748, NM(964), SITE(10802), t16749, uint32_t(2)); }); })});
co_return undefined;
}
Value w1125(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1125(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35454
static Sleeper g1207(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14394 = c[0]; 
Value a2_14395 = ({ const Value t17953 = S37_14394; ({ const Value t17954[] = {({ Obj* t17955 = object(8); copyInto(t17955, ({ const Value t17956 = S37_14394; ({ const Value t17957[] = {TX(766)}; invoke(t17956, NM(949), SITE(11568), t17957, uint32_t(1)); }); })); t17955->put(NM(691), TX(1076)); t17955->put(NM(91), TX(1227)); t17955->put(NM(97), TX(1227)); t17955->put(NM(699), TX(416)); t17955->put(NM(100), Value(0.0)); t17955->put(NM(93), Value(0.0)); t17955->put(NM(103), Value(0.0)); Value{t17955}; }), TX(250)}; invoke(t17953, NM(960), SITE(11569), t17954, uint32_t(2)); }); });
(void)({ const Value t17958 = TX(717); set(a2_14395, NM(58), t17958, SITE(11570)); t17958; });
(void)(co_await Each{({ const Value t17959 = a2_14395; ({ const Value t17960[] = {get(S37_14394, NM(7), SITE(11571)), get(S37_14394, NM(138), SITE(11572))}; invoke(t17959, NM(958), SITE(11573), t17960, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17961 = a2_14395; ({ const Value t17962[] = {TX(768), Value(6.0), made(SHAPE(119), {TX(717)})}; invoke(t17961, NM(962), SITE(11574), t17962, uint32_t(3)); }); })});
(void)({ const Value t17963 = ({ 0.0; undefined; }); set(a2_14395, NM(58), t17963, SITE(11575)); t17963; });
Value k_14396 = ({ const Value t17964 = S37_14394; ({ const Value t17965[] = {TX(1048), TX(9)}; invoke(t17964, NM(960), SITE(11576), t17965, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17966 = k_14396; ({ const Value t17967[] = {add(get(S37_14394, NM(7), SITE(11577)), Value(1.0)), get(S37_14394, NM(138), SITE(11578)), made(SHAPE(219), {Value(true)})}; invoke(t17966, NM(958), SITE(11579), t17967, uint32_t(3)); }); })});
(void)({ const double t17968 = 1.0; set(a2_14395, NM(144), Value(t17968), SITE(11580)); t17968; });
(void)(co_await Each{({ const Value t17969 = S37_14394; ({ const Value t17970[] = {({ const Value t17971 = k_14396; ({ const Value t17972[] = {TX(1031), Value(1.6), made(SHAPE(210), {Value((-1.0))})}; invoke(t17971, NM(962), SITE(11581), t17972, uint32_t(3)); }); }), ({ const Value t17973 = a2_14395; ({ const Value t17974[] = {TX(856), Value(2.6)}; invoke(t17973, NM(962), SITE(11582), t17974, uint32_t(2)); }); })}; invoke(t17969, NM(299), SITE(11583), t17970, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17975 = S37_14394; ({ const Value t17976[] = {({ const Value t17977 = a2_14395; ({ const Value t17978[] = {TX(884), Value(3.0)}; invoke(t17977, NM(962), SITE(11584), t17978, uint32_t(2)); }); }), ({ const Value t17979 = k_14396; ({ const Value t17980[] = {TX(884), Value(3.0)}; invoke(t17979, NM(962), SITE(11585), t17980, uint32_t(2)); }); })}; invoke(t17975, NM(299), SITE(11586), t17976, uint32_t(2)); }); })});
(void)({ const Value t17981 = S37_14394; ({ const Value t17982[] = {TX(1062), Value((-16.0)), k_14396}; invoke(t17981, NM(943), SITE(11587), t17982, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17983 = S37_14394; ({ const Value t17984[] = {({ const Value t17985 = k_14396; ({ const Value t17986[] = {Value(1.0), made(SHAPE(219), {Value(true)})}; invoke(t17985, NM(964), SITE(11588), t17986, uint32_t(2)); }); }), ({ const Value t17987 = a2_14395; ({ const Value t17988[] = {Value((-1.0)), made(SHAPE(219), {Value(true)})}; invoke(t17987, NM(964), SITE(11589), t17988, uint32_t(2)); }); })}; invoke(t17983, NM(299), SITE(11590), t17984, uint32_t(2)); }); })});
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35573
Value w1216(const Call& c) { (void)c;   const Value a2_14424 = c.fn->held_()[0];   
return Value((!truthy(get(a2_14424, NM(992), SITE(11761))) && !truthy(get(a2_14424, NM(457), SITE(11762)))));
}
// function 36174
static Sleeper g1279(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_14571 = c.fn->held_()[0]; const Value S37_14559 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19473 = b_14571; ({ const Value t19474[] = {Value((num(element(get(S37_14559, NM(347), SITE(12636)), 0.0)) - 3.0)), get(b_14571, NM(138), SITE(12637)), made(SHAPE(208), {Value(4.0)})}; invoke(t19473, NM(958), SITE(12638), t19474, uint32_t(3)); }); })});
(void)({ const bool t19475 = true; set(b_14571, NM(968), Value(t19475), SITE(12639)); t19475; });
co_return undefined;
}
Value w1279(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1279(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37191
Value w1402(const Call& c) { (void)c;   const Value S37_14871 = c.fn->held_()[0];  Value a2_14879 = c[0]; Value i_14880 = c[1]; 
return ({ const Value t21536 = Value(function(w1403, "", 0, {a2_14879, S37_14871, i_14880}, 0)); call(t21536, undefined, nullptr, uint32_t(0)); });
}
// function 37548
Value w1443(const Call& c) { (void)c;   const Value S37_15010 = c.fn->held_()[0];  Value q2_15017 = c[0]; 
(void)({ const bool t22369 = true; set(q2_15017, NM(968), Value(t22369), SITE(14499)); t22369; });
(void)({ const Value t22370 = S37_15010; ({ const Value t22371[] = {TX(98), get(q2_15017, NM(7), SITE(14500)), get(q2_15017, NM(138), SITE(14501)), Value(90.0), made(SHAPE(295), {get(q2_15017, NM(197), SITE(14502)), get(q2_15017, NM(170), SITE(14503))})}; invoke(t22370, NM(973), SITE(14504), t22371, uint32_t(5)); }); });
return undefined;
}
// function 39526
Value w1555(const Call& c) { Globals& G = *now_; (void)c;   Box* x2_15370 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_15372 = c.fn->held_()[1];  Value a2_15376 = c[0]; Value b_15377 = c[1]; 
return (({ Value t24249 = ({ Value t24245 = ({ const Value t24243[] = {Value((num(b_15377) - num(x2_15370->v)))}; call(G.abs6_1385, undefined, t24243, uint32_t(1)); }); add(t24245, Value((num(({ const Value t24244[] = {Value((num(b_15377) - num(X_15372)))}; call(G.abs6_1385, undefined, t24244, uint32_t(1)); })) * 0.5))); }); less(t24249, ({ Value t24248 = ({ const Value t24246[] = {Value((num(a2_15376) - num(x2_15370->v)))}; call(G.abs6_1385, undefined, t24246, uint32_t(1)); }); add(t24248, Value((num(({ const Value t24247[] = {Value((num(a2_15376) - num(X_15372)))}; call(G.abs6_1385, undefined, t24247, uint32_t(1)); })) * 0.5))); }), 0); }) ? b_15377 : a2_15376);
}
// function 40759
Value w1570(const Call& c) { (void)c;   const Value K_15487 = c.fn->held_()[0];  Value a2_15491 = c[0]; 
return ({ const Value t24450 = K_15487; ({ const Value t24451[] = {listed({Value(5.0), Value(7.0), Value(8.0)}), a2_15491}; invoke(t24450, NM(262), SITE(15905), t24451, uint32_t(2)); }); });
}
// build2 43795
Value f1631(Value d_15980, Value p_15981, Value foot8_15982, double s2_15983, Value gloss_15984) { Globals& G = *now_; 
double x02_15985 = (num(element(get(d_15980, NM(532), SITE(16964)), 0.0)) - 4.0); Value high4_15986 = add(({ const Value t25626 = get(d_15980, NM(1042), SITE(16965)); truthy(t25626) ? t25626 : get(d_15980, NM(454), SITE(16966)); }), Value(4.0)); double W9_15987 = std::ceil((((num(element(get(d_15980, NM(532), SITE(16967)), 1.0)) - x02_15985) + 4.0) * s2_15983)); double H6_15988 = std::ceil((num(high4_15986) * s2_15983)); double cm_15989 = (1.0 / s2_15983);
Value M7_15991 = f1632(get(p_15981, NM(964), SITE(16968)), W9_15987, H6_15988, s2_15983, x02_15985, high4_15986); Value G17_15992 = f1632(get(p_15981, NM(295), SITE(16969)), W9_15987, H6_15988, s2_15983, x02_15985, high4_15986);
Value top3_15994 = ({ const Value t25627[] = {Value(W9_15987)}; construct(global(NM(539), SITE(16970)), t25627, uint32_t(1)); }); Value sill3_15995 = ({ const Value t25628[] = {Value(W9_15987)}; construct(global(NM(539), SITE(16971)), t25628, uint32_t(1)); }); Value S37_15996 = ({ const Value t25629[] = {Value(W9_15987)}; construct(global(NM(539), SITE(16972)), t25629, uint32_t(1)); }); Value ledge_15997 = ({ const Value t25630[] = {Value(W9_15987)}; construct(global(NM(539), SITE(16973)), t25630, uint32_t(1)); });
bool any2_15998 = false; double a0_15999 = W9_15987; double a1_16000 = 0.0;
{ double x_16033 = 0.0;
for (; (x_16033 < W9_15987); (x_16033 = (x_16033 + 1.0))) {
{
double t_16034 = (-1.0); double g_16035 = (-1.0); double any__16036 = 0.0;
{ double y_16037 = 0.0;
for (; (y_16037 < H6_15988); (y_16037 = (y_16037 + 1.0))) {
{
double n3_16038 = ((({ double t25633 = (y_16037 * W9_15987); (t25633 + x_16033); }) * 4.0) + 3.0);
if (less(element(M7_15991, n3_16038), Value(128.0), 1)) {
{
if ((t_16034 < 0.0)) {
(void)(t_16034 = y_16037);
}
}
}
if (less(element(G17_15992, n3_16038), Value(128.0), 1)) {
{
(void)(g_16035 = y_16037);
(any__16036 = (any__16036 + 1.0));
}
}
}
} }
(void)({ double t25635 = x_16033; ({ const Value t25634 = ((t_16034 < 0.0) ? foot8_15982 : Value(f1633(t_16034, high4_15986, cm_15989))); put(top3_15994, Value(t25635), t25634); t25634; }); });
if ((t_16034 >= 0.0)) {
{
(void)(any2_15998 = true);
(void)(a0_15999 = ({ double t25636 = a0_15999; Jmin(t25636, x_16033); }));
(void)(a1_16000 = x_16033);
}
}
(void)({ double t25639 = x_16033; ({ const double t25638 = (((g_16035 >= 0.0) && (any__16036 > (3.0 * s2_15983))) ? ({ Value t25637 = element(top3_15994, x_16033); Jmin(num(t25637), (f1633(g_16035, high4_15986, cm_15989) - 2.5)); }) : (-1.0)); put(S37_15996, Value(t25639), Value(t25638)); t25638; }); });
(void)({ double t25641 = x_16033; ({ const double t25640 = (less(element(S37_15996, x_16033), Value(0.0), 3) ? 1.0 : 0.0); put(ledge_15997, Value(t25641), Value(t25640)); t25640; }); });
}
} }
if (!any2_15998) {
return null;
}
{ double x_16039 = 0.0;
for (; ({ double t25643 = x_16039; (t25643 < a0_15999); }); (x_16039 = (x_16039 + 1.0))) {
(void)({ double t25645 = x_16039; ({ const Value t25644 = element(top3_15994, a0_15999); put(top3_15994, Value(t25645), t25644); t25644; }); });
} }
{ double x_16040 = (a1_16000 + 1.0);
for (; (x_16040 < W9_15987); (x_16040 = (x_16040 + 1.0))) {
(void)({ double t25648 = x_16040; ({ const Value t25647 = element(top3_15994, a1_16000); put(top3_15994, Value(t25648), t25647); t25647; }); });
} }
{
Value R4_16041 = Value(array());
{ double x_16042 = 0.0;
for (; (x_16042 < W9_15987); (x_16042 = (x_16042 + 1.0))) {
if (truthy(element(ledge_15997, x_16042))) {
{
double b_16043 = x_16042;
while (truthy(({ const bool t25650 = (b_16043 < W9_15987); !t25650 ? Value(t25650) : element(ledge_15997, b_16043); }))) {
(b_16043 = (b_16043 + 1.0));
}
if (truthy(({ const Value t25654 = lengthOf(R4_16041, SITE(16974)); !truthy(t25654) ? t25654 : Value((({ double t25653 = x_16042; (t25653 - num(element(({ const Value t25651 = R4_16041; ({ const Value t25652[] = {Value((-1.0))}; invoke(t25651, NM(54), SITE(16975), t25652, uint32_t(1)); }); }), 1.0))); }) < (16.0 * s2_15983))); }))) {
(void)({ Value t25658 = ({ const Value t25655 = R4_16041; ({ const Value t25656[] = {Value((-1.0))}; invoke(t25655, NM(54), SITE(16976), t25656, uint32_t(1)); }); }); ({ const double t25657 = b_16043; put(t25658, Value(1.0), Value(t25657)); t25657; }); });
} else {
(void)({ const Value t25659 = R4_16041; ({ const Value t25660[] = {listed({Value(x_16042), Value(b_16043)})}; invoke(t25659, NM(2), SITE(16977), t25660, uint32_t(1)); }); });
}
(void)(x_16042 = b_16043);
}
}
} }
if (less(lengthOf(R4_16041, SITE(16978)), Value(1.0), 1)) {
{
Value main_16044 = ({ const Value t25661 = R4_16041; ({ const Value t25662[] = {Value(function(w1634, "", 2, {}, 2))}; invoke(t25661, NM(469), SITE(16979), t25662, uint32_t(1)); }); });
for (Walk t25663(R4_16041); t25663.next();) { Value r_16047 = t25663.now();
if (!equal(r_16047, main_16044)) {
{ Value x_16048 = element(r_16047, 0.0);
for (; ({ Value t25665 = x_16048; less(t25665, element(r_16047, 1.0), 0); }); (x_16048 = Value((num(x_16048) + 1.0)))) {
{
(void)({ const double t25666 = 0.0; put(ledge_15997, x_16048, Value(t25666)); t25666; });
(void)({ const double t25667 = (-1.0); put(S37_15996, x_16048, Value(t25667)); t25667; });
}
} }
}
}
}
}
}
Value g0_16001 = ({ const Value t25668 = ledge_15997; ({ const Value t25669[] = {Value(1.0)}; invoke(t25668, NM(382), SITE(16980), t25669, uint32_t(1)); }); }); Value g1_16002 = ({ const Value t25670 = ledge_15997; ({ const Value t25671[] = {Value(1.0)}; invoke(t25670, NM(1074), SITE(16981), t25671, uint32_t(1)); }); });
if (less(g0_16001, Value(0.0), 3)) {
{
{ Value x_16049 = g0_16001;
for (; less(x_16049, g1_16002, 2); (x_16049 = Value((num(x_16049) + 1.0)))) {
if (!truthy(element(ledge_15997, x_16049))) {
{
Value b_16050 = x_16049;
while (!truthy(element(ledge_15997, b_16050))) {
(b_16050 = Value((num(b_16050) + 1.0)));
}
{ Value e_16051 = x_16049;
for (; ({ Value t25674 = e_16051; less(t25674, b_16050, 0); }); (e_16051 = Value((num(e_16051) + 1.0)))) {
{
(void)({ Value t25682 = e_16051; ({ const Value t25681 = ({ Value t25680 = element(S37_15996, (num(x_16049) - 1.0)); add(t25680, Value(({ double t25679 = ({ double t25677 = ({ Value t25675 = element(S37_15996, b_16050); (num(t25675) - num(element(S37_15996, (num(x_16049) - 1.0)))); }); (t25677 * (({ Value t25676 = e_16051; (num(t25676) - num(x_16049)); }) + 1.0)); }); (t25679 / (({ Value t25678 = b_16050; (num(t25678) - num(x_16049)); }) + 1.0)); }))); }); put(S37_15996, t25682, t25681); t25681; }); });
(void)({ const double t25683 = 1.0; put(ledge_15997, e_16051, Value(t25683)); t25683; });
}
} }
}
}
} }
}
}
Value waist_16003 = ({ const Value t25684 = get(d_15980, NM(1075), SITE(16982)); truthy(t25684) ? t25684 : Value((num(get(d_15980, NM(454), SITE(16983))) * 0.62)); });
{ double x_16052 = 0.0;
for (; (x_16052 < W9_15987); (x_16052 = (x_16052 + 1.0))) {
if (less(element(S37_15996, x_16052), Value(0.0), 0)) {
{
Value g_16053 = (less(g0_16001, Value(0.0), 3) ? element(S37_15996, (less(Value(x_16052), g0_16001, 0) ? g0_16001 : g1_16002)) : waist_16003);
(void)({ double t25689 = x_16052; ({ const double t25688 = ({ Value t25687 = element(top3_15994, x_16052); Jmin(num(t25687), num((({ Value t25686 = element(top3_15994, x_16052); less(t25686, add(g_16053, Value(14.0)), 1); }) ? g_16053 : Value(Jmax(num(waist_16003), num(g_16053)))))); }); put(S37_15996, Value(t25689), Value(t25688)); t25688; }); });
}
}
} }
(void)({ const Value t25690[] = {S37_15996, Value(W9_15987), Value(Jround(((truthy(gloss_15984) ? 24.0 : 12.0) * s2_15983)))}; call(G.blur_1483, undefined, t25690, uint32_t(3)); });
(void)({ const Value t25691[] = {ledge_15997, Value(W9_15987), Value(Jround(((truthy(gloss_15984) ? 14.0 : 8.0) * s2_15983)))}; call(G.blur_1483, undefined, t25691, uint32_t(3)); });
Value roof5_16004 = ({ const Value t25692[] = {({ const Value t25693 = global(NM(539), SITE(16984)); ({ const Value t25694[] = {top3_15994}; invoke(t25693, NM(130), SITE(16985), t25694, uint32_t(1)); }); }), Value(W9_15987), Value(Jround((2.0 * s2_15983)))}; call(G.blur_1483, undefined, t25692, uint32_t(3)); }); Value lean5_16005 = ({ const Value t25695[] = {Value(W9_15987)}; construct(global(NM(539), SITE(16986)), t25695, uint32_t(1)); });
{ double x_16054 = 0.0;
for (; (x_16054 < W9_15987); (x_16054 = (x_16054 + 1.0))) {
{
double e_16055 = Jround((3.0 * s2_15983)); double a2_16056 = Jmax(0.0, (x_16054 - e_16055)); double b_16057 = Jmin((W9_15987 - 1.0), (x_16054 + e_16055));
(void)({ double t25699 = x_16054; ({ const double t25698 = (({ Value t25697 = element(roof5_16004, b_16057); (num(t25697) - num(element(roof5_16004, a2_16056))); }) / ((b_16057 - a2_16056) * cm_15989)); put(lean5_16005, Value(t25699), Value(t25698)); t25698; }); });
(void)({ double t25702 = x_16054; ({ const double t25701 = ({ Value t25700 = element(S37_15996, x_16054); Jmin(num(t25700), num(element(top3_15994, x_16054))); }); put(S37_15996, Value(t25702), Value(t25701)); t25701; }); });
}
} }
Value row7_16006 = ({ const Value t25703[] = {Value(W9_15987)}; construct(global(NM(539), SITE(16987)), t25703, uint32_t(1)); }); Value light5_16007 = ({ const Value t25704[] = {Value(W9_15987), Value(H6_15988)}; construct(global(NM(1076), SITE(16988)), t25704, uint32_t(2)); }); Value gleam_16008 = (truthy(({ const Value t25711 = gloss_15984; !truthy(t25711) ? t25711 : ({ Value t25707; t25707 = ({ const Value t25709 = ({ const Value t25708 = get(p_15981, NM(1077), SITE(16990)); if (t25708.none()) goto L25706; get(t25708, NM(1078), SITE(16991)); }); if (t25709.none()) goto L25706; ({ const Value t25710[] = {Value(function(w1635, "", 1, {}, 2))}; invoke(t25709, NM(56), SITE(16992), t25710, uint32_t(1)); }); }); L25706: t25707; }); })) ? ({ const Value t25705[] = {Value(W9_15987), Value(H6_15988)}; construct(global(NM(1076), SITE(16989)), t25705, uint32_t(2)); }) : null); Value shade8_16009 = ({ const Value t25712[] = {Value(W9_15987), Value(H6_15988)}; construct(global(NM(1076), SITE(16993)), t25712, uint32_t(2)); }); Value L3_16010 = get(light5_16007, NM(673), SITE(16994)); Value D10_16011 = get(shade8_16009, NM(673), SITE(16995)); double norm3_16012 = std::sin((48.0 * G.RAD3_1476)); Value wheels2_16013 = ({ const Value t25713 = get(d_15980, NM(624), SITE(16996)); ({ const Value t25714[] = {Value(function(w1636, "", 1, {}, 2))}; invoke(t25713, NM(16), SITE(16997), t25714, uint32_t(1)); }); }); Value e0_16014 = element(get(d_15980, NM(532), SITE(16998)), 0.0); Value e1_16015 = element(get(d_15980, NM(532), SITE(16999)), 1.0);
Value F6_16016 = ({ const Value t25715[] = {Value((W9_15987 * H6_15988))}; construct(global(NM(539), SITE(17000)), t25715, uint32_t(1)); }); Value Q5_16017 = ({ const Value t25716[] = {Value((W9_15987 * H6_15988))}; construct(global(NM(539), SITE(17001)), t25716, uint32_t(1)); });
Value COS2_16018 = ({ const Value t25717[] = {Value(W9_15987)}; construct(global(NM(450), SITE(17002)), t25717, uint32_t(1)); }); Value BACK7_16019 = ({ const Value t25718[] = {Value(W9_15987)}; construct(global(NM(450), SITE(17003)), t25718, uint32_t(1)); }); Value PIL_16020 = ({ const Value t25719[] = {Value(W9_15987)}; construct(global(NM(450), SITE(17004)), t25719, uint32_t(1)); }); Value TURN3_16021 = ({ const Value t25720[] = {Value(W9_15987)}; construct(global(NM(450), SITE(17005)), t25720, uint32_t(1)); }); Value FLAT4_16022 = ({ const Value t25721[] = {Value(W9_15987)}; construct(global(NM(450), SITE(17006)), t25721, uint32_t(1)); }); Value NEAR6_16023 = ({ const Value t25722 = wheels2_16013; ({ const Value t25723[] = {Value(function(w1637, "", 1, {Value(x02_15985), Value(cm_15989), Value(W9_15987)}, 2))}; invoke(t25722, NM(16), SITE(17007), t25723, uint32_t(1)); }); });
{ double x_16062 = 0.0;
for (; (x_16062 < W9_15987); (x_16062 = (x_16062 + 1.0))) {
{
double xc_16063 = (x02_15985 + (x_16062 * cm_15989));
(void)({ double t25727 = x_16062; ({ const double t25726 = (1.0 / std::sqrt((1.0 + ({ Value t25725 = element(lean5_16005, x_16062); (num(t25725) * num(element(lean5_16005, x_16062))); })))); put(COS2_16018, Value(t25727), Value(t25726)); t25726; }); });
(void)({ double t25729 = x_16062; ({ const double t25728 = Jmax(12.0, (num(element(S37_15996, x_16062)) - num(foot8_15982))); put(BACK7_16019, Value(t25729), Value(t25728)); t25728; }); });
(void)({ double t25735 = x_16062; ({ const double t25734 = ({ double t25733 = ({ Value t25730 = element(ledge_15997, x_16062); (num(t25730) * (1.0 - num(element(ledge_15997, x_16062)))); }); (t25733 * num(({ const Value t25731[] = {Value(4.0), Value(14.0), Value(({ Value t25732 = element(top3_15994, x_16062); (num(t25732) - num(element(S37_15996, x_16062))); }))}; call(G.soft2_1478, undefined, t25731, uint32_t(3)); }))); }); put(PIL_16020, Value(t25735), Value(t25734)); t25734; }); });
(void)({ double t25741 = x_16062; ({ const double t25740 = (less(g0_16001, Value(0.0), 3) ? ({ double t25739 = (1.0 - num(({ const Value t25736[] = {Value(0.1), Value(0.9), element(ledge_15997, x_16062)}; call(G.soft2_1478, undefined, t25736, uint32_t(3)); }))); (t25739 * num(({ const Value t25737[] = {Value(10.0), Value(30.0), Value(({ Value t25738 = element(top3_15994, x_16062); (num(t25738) - num(element(S37_15996, x_16062))); }))}; call(G.soft2_1478, undefined, t25737, uint32_t(3)); }))); }) : 0.0); put(FLAT4_16022, Value(t25741), Value(t25740)); t25740; }); });
(void)({ double t25746 = x_16062; ({ const double t25745 = (58.0 * ({ double t25744 = (1.0 - num(({ const Value t25742[] = {Value(0.0), Value(42.0), Value((num(e1_16015) - xc_16063))}; call(G.soft2_1478, undefined, t25742, uint32_t(3)); }))); (t25744 - (1.0 - num(({ const Value t25743[] = {Value(0.0), Value(34.0), Value((xc_16063 - num(e0_16014)))}; call(G.soft2_1478, undefined, t25743, uint32_t(3)); })))); })); put(TURN3_16021, Value(t25746), Value(t25745)); t25745; }); });
}
} }
{ double y_16064 = 0.0;
for (; (y_16064 < H6_15988); (y_16064 = (y_16064 + 1.0))) {
{ double x_16065 = 0.0;
for (; (x_16065 < W9_15987); (x_16065 = (x_16065 + 1.0))) {
{
double yc_16066 = f1633(y_16064, high4_15986, cm_15989); Value T5_16067 = element(top3_15994, x_16065); Value sh3_16068 = element(S37_15996, x_16065); Value c2_16069 = element(COS2_16018, x_16065);
Value f3_16070 = undefined;
if (less(Value(yc_16066), sh3_16068, 2)) {
{
Value u_16073 = ({ const Value t25749[] = {Value(({ double t25750 = (num(sh3_16068) - yc_16066); (t25750 / num(element(BACK7_16019, x_16065))); }))}; call(G.clamp7_1477, undefined, t25749, uint32_t(1)); });
(void)(f3_16070 = (less(u_16073, Value(0.07), 0) ? Value((30.0 - ((6.0 * num(u_16073)) / 0.07))) : ({ const Value t25751[] = {u_16073}; call(G.side_1481, undefined, t25751, uint32_t(1)); })));
}
} else {
(void)(f3_16070 = Value(({ double t25755 = (30.0 - (12.0 * num(({ const Value t25752[] = {Value(0.0), Value(7.0), Value((yc_16066 - num(sh3_16068)))}; call(G.soft2_1478, undefined, t25752, uint32_t(3)); })))); (t25755 + (6.0 * num(({ const Value t25753[] = {Value(({ double t25754 = (yc_16066 - num(sh3_16068)); (t25754 / Jmax(10.0, (num(T5_16067) - num(sh3_16068)))); }))}; call(G.clamp7_1477, undefined, t25753, uint32_t(1)); })))); })));
}
if (truthy(element(FLAT4_16022, x_16065))) {
{
double u_16074 = ({ double t25756 = (num(sh3_16068) - yc_16066); (t25756 / num(element(BACK7_16019, x_16065))); }); Value v_16075 = ((u_16074 > 0.17) ? ({ const Value t25757[] = {({ const Value t25758[] = {Value(u_16074)}; call(G.clamp7_1477, undefined, t25758, uint32_t(1)); })}; call(G.side_1481, undefined, t25757, uint32_t(1)); }) : Value(({ double t25762 = (12.0 + (5.0 * num(({ const Value t25759[] = {Value(0.0), Value(0.17), Value((0.17 - u_16074))}; call(G.soft2_1478, undefined, t25759, uint32_t(3)); })))); (t25762 + (5.0 * num(({ const Value t25760[] = {Value(({ double t25761 = (yc_16066 - num(sh3_16068)); (t25761 / Jmax(10.0, (num(T5_16067) - num(sh3_16068)))); }))}; call(G.clamp7_1477, undefined, t25760, uint32_t(1)); })))); })));
(void)(f3_16070 = ({ Value t25764 = f3_16070; add(t25764, Value(({ double t25763 = (num(v_16075) - num(f3_16070)); (t25763 * num(element(FLAT4_16022, x_16065))); }))); }));
}
}
if (truthy(element(PIL_16020, x_16065))) {
(void)(f3_16070 = Value(({ Value t25767 = f3_16070; (num(t25767) - ({ double t25766 = (({ double t25765 = (truthy(gloss_15984) ? 3.0 : 13.0); (t25765 * std::exp((-Jpow(((yc_16066 - num(sh3_16068)) / 9.0), 2.0)))); }) * 4.0); (t25766 * num(element(PIL_16020, x_16065))); })); })));
}
double deep4_16071 = (((num(T5_16067) - yc_16066) * num(c2_16069)) - 0.5);
if ((deep4_16071 < 130.0)) {
{
double near13_16076 = ((deep4_16071 > 0.0) ? std::exp(((-deep4_16071) / 3.4)) : 1.0);
(void)(f3_16070 = ({ Value t25769 = f3_16070; add(t25769, Value(((({ double t25768 = (74.0 * num(c2_16069)); (t25768 - num(f3_16070)); }) * near13_16076) * 0.85))); }));
}
}
Value turn6_16072 = element(TURN3_16021, x_16065);
{ double i_16077 = 0.0;
for (; ({ double t25771 = i_16077; less(Value(t25771), lengthOf(wheels2_16013, SITE(17008)), 0); }); (i_16077 = (i_16077 + 1.0))) {
{
Value at15_16078 = element(NEAR6_16023, i_16077);
if ((({ double t25772 = x_16065; less(Value(t25772), element(at15_16078, 0.0), 0); }) || ({ double t25773 = x_16065; less(Value(t25773), element(at15_16078, 1.0), 3); }))) {
continue;
}
Value w_16079 = element(wheels2_16013, i_16077); Value wx_16080 = element(w_16079, 0.0); Value wy_16081 = element(w_16079, 1.0); Value r_16082 = element(w_16079, 2.0); double dx_16083 = ((x02_15985 + (x_16065 * cm_15989)) - num(wx_16080)); double dy_16084 = (yc_16066 - num(wy_16081)); double q2_16085 = (Jhypot(dx_16083, dy_16084) - num(r_16082));
if (((q2_16085 > 44.0) || (q2_16085 < (-6.0)))) {
continue;
}
double b_16086 = (6.0 * std::exp((-Jpow(((q2_16085 - 14.0) / 11.0), 2.0)))); Value l_16087 = ({ const Value t25774 = add(Value(q2_16085), r_16082); truthy(t25774) ? t25774 : Value(1.0); });
(void)(f3_16070 = ({ Value t25775 = f3_16070; add(t25775, Value(((b_16086 * dy_16084) / num(l_16087)))); }));
(void)(turn6_16072 = ({ Value t25776 = turn6_16072; add(t25776, Value((((0.8 * b_16086) * dx_16083) / num(l_16087)))); }));
}
} }
(void)({ double t25780 = ({ double t25778 = (y_16064 * W9_15987); (t25778 + x_16065); }); ({ const Value t25779 = ({ const Value t25777[] = {f3_16070, Value((-78.0)), Value(82.0)}; call(G.clamp7_1477, undefined, t25777, uint32_t(3)); }); put(F6_16016, Value(t25780), t25779); t25779; }); });
(void)({ double t25783 = ({ double t25781 = (y_16064 * W9_15987); (t25781 + x_16065); }); ({ const Value t25782 = turn6_16072; put(Q5_16017, Value(t25783), t25782); t25782; }); });
}
} }
} }
{ double y_16088 = 0.0;
for (; (y_16088 < H6_15988); (y_16088 = (y_16088 + 1.0))) {
for (Walk t25785(listed({F6_16016, Q5_16017})); t25785.next();) { Value f3_16089 = t25785.now();
{
Value q2_16090 = ({ const Value t25786 = f3_16089; ({ const Value t25787[] = {Value((y_16088 * W9_15987)), Value(((y_16088 * W9_15987) + W9_15987))}; invoke(t25786, NM(314), SITE(17009), t25787, uint32_t(2)); }); });
(void)({ const Value t25788 = row7_16006; ({ const Value t25789[] = {q2_16090}; invoke(t25788, NM(199), SITE(17010), t25789, uint32_t(1)); }); });
(void)({ const Value t25790[] = {row7_16006, Value(W9_15987), Value(Jround(((truthy(gloss_15984) ? 6.0 : 2.0) * s2_15983)))}; call(G.blur_1483, undefined, t25790, uint32_t(3)); });
(void)({ const Value t25791 = q2_16090; ({ const Value t25792[] = {row7_16006}; invoke(t25791, NM(199), SITE(17011), t25792, uint32_t(1)); }); });
}
}
} }
if (truthy(({ const Value t25796 = gloss_15984; !truthy(t25796) ? t25796 : ({ Value t25794; t25794 = lengthOf(({ const Value t25795 = get(p_15981, NM(1077), SITE(17012)); if (t25795.none()) goto L25793; get(t25795, NM(1079), SITE(17013)); }), SITE(17014)); L25793: t25794; }); }))) {
{
Value E2_16091 = ({ Value t25797 = get(get(p_15981, NM(1077), SITE(17015)), NM(1079), SITE(17016)); f1610(t25797, get(d_15980, NM(624), SITE(17017)), W9_15987, H6_15988, s2_15983, x02_15985, high4_15986); });
{ double n3_16092 = 0.0;
for (; ({ double t25799 = n3_16092; less(Value(t25799), lengthOf(F6_16016, SITE(17018)), 0); }); (n3_16092 = (n3_16092 + 1.0))) {
(void)({ double t25803 = n3_16092; ({ const Value t25802 = ({ const Value t25800[] = {({ Value t25801 = element(F6_16016, n3_16092); add(t25801, element(E2_16091, n3_16092)); }), Value((-78.0)), Value(82.0)}; call(G.clamp7_1477, undefined, t25800, uint32_t(3)); }); put(F6_16016, Value(t25803), t25802); t25802; }); });
} }
}
}
const Value t25809 = listOf((truthy(({ const Value t25808 = gloss_15984; !truthy(t25808) ? t25808 : ({ Value t25805; t25805 = ({ const Value t25807 = ({ const Value t25806 = get(p_15981, NM(1077), SITE(17021)); if (t25806.none()) goto L25804; get(t25806, NM(1078), SITE(17022)); }); if (t25807.none()) goto L25804; lengthOf(t25807, SITE(17023)); }); L25804: t25805; }); })) ? f1624(get(get(p_15981, NM(1077), SITE(17019)), NM(1078), SITE(17020)), W9_15987, H6_15988, s2_15983, x02_15985, high4_15986) : Value(array()))); Value CD_16024 = element(t25809, 0.0); Value CL_16025 = element(t25809, 1.0); Value CG2_16026 = element(t25809, 2.0); Value OWN11_16027 = element(t25809, 3.0);
{ double y_16093 = 0.0;
for (; (y_16093 < H6_15988); (y_16093 = (y_16093 + 1.0))) {
{ double x_16094 = 0.0;
for (; (x_16094 < W9_15987); (x_16094 = (x_16094 + 1.0))) {
{
double n3_16095 = (({ double t25812 = (y_16093 * W9_15987); (t25812 + x_16094); }) * 4.0); Value a2_16096 = element(M7_15991, (n3_16095 + 3.0));
if (!truthy(a2_16096)) {
continue;
}
Value f3_16097 = element(F6_16016, ({ double t25813 = (y_16093 * W9_15987); (t25813 + x_16094); })); Value turn6_16098 = element(Q5_16017, ({ double t25814 = (y_16093 * W9_15987); (t25814 + x_16094); })); double yc_16099 = f1633(y_16093, high4_15986, cm_15989);
double up6_16100 = ({ double t25817 = (std::sin(({ Value t25816 = ({ const Value t25815[] = {add(f3_16097, Value(38.0)), Value(0.0), Value(90.0)}; call(G.clamp7_1477, undefined, t25815, uint32_t(3)); }); (num(t25816) * G.RAD3_1476); })) / norm3_16012); (t25817 * (0.72 + (0.28 * std::cos((num(turn6_16098) * G.RAD3_1476))))); });
Value dark5_16101 = Value(((up6_16100 < 1.0) ? (1.0 - up6_16100) : 0.0)); double bright3_16102 = ({ double t25819 = (0.19 * num(({ const Value t25818[] = {Value(4.0), Value(62.0), f3_16097}; call(G.soft2_1478, undefined, t25818, uint32_t(3)); }))); (t25819 * (0.55 + (0.45 * std::cos((num(turn6_16098) * G.RAD3_1476))))); });
if (truthy(gloss_15984)) {
{
double coat3_16103 = ({ double t25823 = ({ double t25822 = (0.055 + (0.17 * num(({ const Value t25820[] = {Value(5.0), Value(14.0), f3_16097}; call(G.soft2_1478, undefined, t25820, uint32_t(3)); })))); (t25822 + (0.34 * Jpow(std::sin(({ double t25821 = Jmax(0.0, (num(f3_16097) - 3.0)); (t25821 * G.RAD3_1476); })), 2.0))); }); (t25823 + (0.1 * Jpow(std::sin((num(turn6_16098) * G.RAD3_1476)), 2.0))); }); Value seen2_16104 = ({ const Value t25824[] = {Value((2.0 * num(f3_16097)))}; call(G.round3_1482, undefined, t25824, uint32_t(1)); });
(void)(bright3_16102 = ({ double t25826 = (coat3_16103 * num(seen2_16104)); (t25826 + (0.1 * num(({ const Value t25825[] = {Value(20.0), Value(70.0), f3_16097}; call(G.soft2_1478, undefined, t25825, uint32_t(3)); })))); }));
(void)(dark5_16101 = Value(({ double t25830 = (num(dark5_16101) * 1.06); (t25830 + ({ double t25829 = (0.12 * (1.0 - num(({ const Value t25827[] = {Value(0.03), Value(0.3), seen2_16104}; call(G.soft2_1478, undefined, t25827, uint32_t(3)); })))); (t25829 * num(({ const Value t25828[] = {Value((-24.0)), Value((-4.0)), f3_16097}; call(G.soft2_1478, undefined, t25828, uint32_t(3)); }))); })); })));
}
}
(void)(dark5_16101 = ({ const Value t25831[] = {Value(({ double t25832 = (num(dark5_16101) * 0.98); (t25832 + (0.4 * std::exp(((-Jmax(0.0, (yc_16099 - num(foot8_15982)))) / 3.5)))); })), Value(0.0), Value(0.93)}; call(G.clamp7_1477, undefined, t25831, uint32_t(3)); }));
if (truthy(OWN11_16027)) {
{
(void)(dark5_16101 = Value(({ Value t25833 = dark5_16101; (num(t25833) * num(element(OWN11_16027, 0.0))); })));
(void)(bright3_16102 = ({ double t25834 = bright3_16102; (t25834 * num(element(OWN11_16027, 1.0))); }));
}
}
if (truthy(CD_16024)) {
{
Value h4_16105 = element(CD_16024, ({ double t25835 = (y_16093 * W9_15987); (t25835 + x_16094); })); Value l_16106 = element(CL_16025, ({ double t25836 = (y_16093 * W9_15987); (t25836 + x_16094); }));
(void)(bright3_16102 = ({ double t25838 = ({ double t25837 = bright3_16102; (t25837 * (1.0 - num(h4_16105))); }); (t25838 + (((1.0 - bright3_16102) * num(l_16106)) * 0.5)); }));
(void)(dark5_16101 = Value(({ Value t25840 = ({ Value t25839 = dark5_16101; add(t25839, Value(((1.0 - num(dark5_16101)) * num(h4_16105)))); }); (num(t25840) * (1.0 - Jmin(1.0, (num(l_16106) * 1.7)))); })));
(void)(dark5_16101 = Value(Jmin(num(dark5_16101), 0.95)));
}
}
(void)({ const double t25843 = ({ const double t25842 = ({ const double t25841 = 255.0; put(L3_16010, Value((n3_16095 + 2.0)), Value(t25841)); t25841; }); put(L3_16010, Value((n3_16095 + 1.0)), Value(t25842)); t25842; }); put(L3_16010, Value(n3_16095), Value(t25843)); t25843; });
(void)({ const double t25845 = (num(a2_16096) * num(({ const Value t25844[] = {Value(bright3_16102), Value(0.0), Value(0.75)}; call(G.clamp7_1477, undefined, t25844, uint32_t(3)); }))); put(L3_16010, Value((n3_16095 + 3.0)), Value(t25845)); t25845; });
(void)({ const double t25846 = 3.0; put(D10_16011, Value(n3_16095), Value(t25846)); t25846; });
(void)({ const double t25847 = 5.0; put(D10_16011, Value((n3_16095 + 1.0)), Value(t25847)); t25847; });
(void)({ const double t25848 = 8.0; put(D10_16011, Value((n3_16095 + 2.0)), Value(t25848)); t25848; });
(void)({ const double t25849 = (num(a2_16096) * num(dark5_16101)); put(D10_16011, Value((n3_16095 + 3.0)), Value(t25849)); t25849; });
if (truthy(CG2_16026)) {
{
Value G18_16107 = get(gleam_16008, NM(673), SITE(17024));
(void)({ const double t25850 = 255.0; put(G18_16107, Value(n3_16095), Value(t25850)); t25850; });
(void)({ const double t25852 = ({ const double t25851 = 238.0; put(G18_16107, Value((n3_16095 + 2.0)), Value(t25851)); t25851; }); put(G18_16107, Value((n3_16095 + 1.0)), Value(t25852)); t25852; });
(void)({ const double t25854 = (num(a2_16096) * num(element(CG2_16026, ({ double t25853 = (y_16093 * W9_15987); (t25853 + x_16094); })))); put(G18_16107, Value((n3_16095 + 3.0)), Value(t25854)); t25854; });
}
}
}
} }
} }

(G.made3_1488 = (G.made3_1488 + 1.0));
return made(SHAPE(317), {f1638(light5_16007, W9_15987, H6_15988), f1638(shade8_16009, W9_15987, H6_15988), ({ const Value t25855 = gleam_16008; !truthy(t25855) ? t25855 : f1638(gleam_16008, W9_15987, H6_15988); }), Value(x02_15985), high4_15986, Value((W9_15987 * cm_15989)), Value((H6_15988 * cm_15989))});
}
// picture 44345
Value f1641(Value p_16159, double w_16160, Value h4_16161) { Globals& G = *now_; 
Value key7_16162 = glue({get(p_16159, NM(1083), SITE(17081)), TX(231), Value(double(i32(w_16160) | i32(0.0))), TX(231), Value(double(i32(num(h4_16161)) | i32(0.0)))});
Value c2_16163 = ({ const Value t25985 = G.pics_1517; ({ const Value t25986[] = {key7_16162}; invoke(t25985, NM(196), SITE(17082), t25986, uint32_t(1)); }); });
if (!truthy(c2_16163)) {
{
(void)(c2_16163 = ({ const Value t25987 = global(NM(5), SITE(17083)); ({ const Value t25988[] = {TX(19)}; invoke(t25987, NM(41), SITE(17084), t25988, uint32_t(1)); }); }));
double k_16164 = 2.0;
(void)({ const double t25989 = (w_16160 * k_16164); set(c2_16163, NM(29), Value(t25989), SITE(17085)); t25989; });
(void)({ Value t25991 = c2_16163; ({ const double t25990 = (num(h4_16161) * k_16164); set(t25991, NM(42), Value(t25990), SITE(17086)); t25990; }); });
Box* s2_16165 = box(Value(7.0));
Value r_16166 = Value(function(w1642, "r", 0, {Value(reinterpret_cast<uint64_t>(s2_16165), 0)}, 2));
(void)({ const Value t25992 = G.DRAWS_1504; const Value t25993 = element(t25992, get(p_16159, NM(1083), SITE(17087))); ({ const Value t25994[] = {({ const Value t25995 = c2_16163; ({ const Value t25996[] = {TX(20)}; invoke(t25995, NM(43), SITE(17088), t25996, uint32_t(1)); }); }), get(c2_16163, NM(29), SITE(17089)), get(c2_16163, NM(42), SITE(17090)), r_16166}; call(t25993, t25992, t25994, uint32_t(4)); }); });
if (less(get(G.pics_1517, NM(197), SITE(17091)), Value(6.0), 1)) {
(void)({ const Value t25997 = G.pics_1517; ({ const Value t25998[] = {get(({ const Value t26000 = ({ const Value t25999 = G.pics_1517; invoke(t25999, NM(468), SITE(17092), nullptr, uint32_t(0)); }); invoke(t26000, NM(525), SITE(17093), nullptr, uint32_t(0)); }), NM(526), SITE(17094))}; invoke(t25997, NM(527), SITE(17095), t25998, uint32_t(1)); }); });
}
(void)({ const Value t26001 = G.pics_1517; ({ const Value t26002[] = {key7_16162, c2_16163}; invoke(t26001, NM(199), SITE(17096), t26002, uint32_t(2)); }); });
}
}
return c2_16163;
}
// f3 47134
Value f1675(Value s2_16445, Value r_16446, Value w_16447) { 
double c2_16448 = std::cos(num(get(s2_16445, NM(152), SITE(17517)))); double d_16449 = std::sin(num(get(s2_16445, NM(152), SITE(17518))));
return listed({Value(({ double t26568 = (num(r_16446) * c2_16448); (t26568 - (num(w_16447) * d_16449)); })), Value(({ double t26569 = (num(r_16446) * d_16449); (t26569 + (num(w_16447) * c2_16448)); }))});
}
// function 47483
Value w1711(const Call& c) { (void)c;     Value e_16680 = c[0]; 
return element(e_16680, 0.0);
}
// pen7 47643
Value f1726(Value w_16783, Value al_16784, double u_16739, Value ctx_16713, Value base10_16741) { if (missing(al_16784)) al_16784 = Value(1.0); 
(void)({ const double t27335 = (num(w_16783) / u_16739); set(ctx_16713, NM(182), Value(t27335), SITE(18086)); t27335; });
(void)({ const double t27336 = (num(base10_16741) * num(al_16784)); set(ctx_16713, NM(30), Value(t27336), SITE(18087)); t27336; });
return undefined;
}
// above 50304
Value f1807(Value K_17484, double on13_17485, Value rain2_17486) { Globals& G = *now_; 
if ((on13_17485 < 0.02)) {
return undefined;
}
const Value t29182 = K_17484; needObject(t29182); Value c2_17487 = get(t29182, NM(159), SITE(19174)); Value css12_17488 = get(t29182, NM(262), SITE(19175)); Value mixc17_17489 = get(t29182, NM(263), SITE(19176)); Value L3_17490 = get(t29182, NM(191), SITE(19177)); Value box10_17491 = get(t29182, NM(112), SITE(19178)); Value right_17492 = get(t29182, NM(326), SITE(19179)); Value yh_17493 = get(t29182, NM(656), SITE(19180)); Value el2_17494 = get(L3_17490, NM(349), SITE(19181)); Value P15_17495 = ({ const Value t29183[] = {K_17484}; call(G.place2_1656, undefined, t29183, uint32_t(1)); }); Value up6_17496 = ({ const Value t29184[] = {el2_17494, Value((-5.0)), Value(6.0)}; call(G.ease_258, undefined, t29184, uint32_t(3)); }); double low9_17497 = ({ Value t29187 = ({ const Value t29185[] = {el2_17494, Value((-5.0)), Value(0.0)}; call(G.ease_258, undefined, t29185, uint32_t(3)); }); (num(t29187) * (1.0 - num(({ const Value t29186[] = {el2_17494, Value(7.0), Value(17.0)}; call(G.ease_258, undefined, t29186, uint32_t(3)); })))); }); double w_17498 = (num(right_17492) - num(get(box10_17491, NM(7), SITE(19182)))); double dim15_17499 = (1.0 - (0.55 * num(rain2_17486)));
Value base10_17500 = ({ const Value t29188[] = {({ const Value t29189 = L3_17490; ({ const Value t29190[] = {Value(0.0), Value(22.0)}; invoke(t29189, NM(346), SITE(19183), t29190, uint32_t(2)); }); }), listed({Value(226.0), Value(231.0), Value(234.0)}), Value((((0.62 * num(up6_17496)) * dim15_17499) * (1.0 - (0.5 * low9_17497))))}; call(mixc17_17489, undefined, t29188, uint32_t(3)); }); Value hor_17501 = ({ const Value t29191[] = {({ const Value t29192[] = {({ const Value t29193 = L3_17490; ({ const Value t29194[] = {Value(0.0), Value(3.0)}; invoke(t29193, NM(346), SITE(19184), t29194, uint32_t(2)); }); }), base10_17500, Value(0.4)}; call(mixc17_17489, undefined, t29192, uint32_t(3)); }), get(L3_17490, NM(261), SITE(19185)), Value(((0.16 * low9_17497) * dim15_17499))}; call(mixc17_17489, undefined, t29191, uint32_t(3)); }); Value g_17502 = ({ const Value t29195 = c2_17487; ({ const Value t29196[] = {Value(0.0), get(box10_17491, NM(8), SITE(19186)), Value(0.0), yh_17493}; invoke(t29195, NM(294), SITE(19187), t29196, uint32_t(4)); }); });
(void)({ const Value t29197 = g_17502; ({ const Value t29198[] = {Value(0.0), ({ const Value t29199[] = {base10_17500, Value((0.92 * on13_17485))}; call(css12_17488, undefined, t29199, uint32_t(2)); })}; invoke(t29197, NM(45), SITE(19188), t29198, uint32_t(2)); }); });
(void)({ const Value t29200 = g_17502; ({ const Value t29201[] = {Value(0.62), ({ const Value t29202[] = {base10_17500, Value((0.88 * on13_17485))}; call(css12_17488, undefined, t29202, uint32_t(2)); })}; invoke(t29200, NM(45), SITE(19189), t29201, uint32_t(2)); }); });
(void)({ const Value t29203 = g_17502; ({ const Value t29204[] = {Value(1.0), ({ const Value t29205[] = {hor_17501, Value((0.3 * on13_17485))}; call(css12_17488, undefined, t29205, uint32_t(2)); })}; invoke(t29203, NM(45), SITE(19190), t29204, uint32_t(2)); }); });
(void)({ const Value t29206 = g_17502; set(c2_17487, NM(27), t29206, SITE(19191)); t29206; });
(void)({ const Value t29207 = c2_17487; ({ const Value t29208[] = {get(box10_17491, NM(7), SITE(19192)), get(box10_17491, NM(8), SITE(19193)), Value(w_17498), Value((num(yh_17493) - num(get(box10_17491, NM(8), SITE(19194)))))}; invoke(t29207, NM(46), SITE(19195), t29208, uint32_t(4)); }); });
double k_17503 = ({ double t29210 = ((on13_17485 * dim15_17499) * num(get(P15_17495, NM(217), SITE(19196)))); (t29210 * num(({ const Value t29209[] = {el2_17494, Value((-4.0)), Value(2.0)}; call(G.ease_258, undefined, t29209, uint32_t(3)); }))); });
if ((k_17503 > 0.02)) {
{
double R4_17504 = (Jmax(w_17498, (num(yh_17493) - num(get(box10_17491, NM(8), SITE(19197))))) * 0.8); Value r_17505 = ({ const Value t29211 = c2_17487; ({ const Value t29212[] = {get(P15_17495, NM(113), SITE(19198)), get(P15_17495, NM(270), SITE(19199)), Value(0.0), get(P15_17495, NM(113), SITE(19200)), get(P15_17495, NM(270), SITE(19201)), Value(R4_17504)}; invoke(t29211, NM(44), SITE(19202), t29212, uint32_t(6)); }); }); Value q2_17506 = ({ const Value t29213[] = {get(L3_17490, NM(261), SITE(19203)), G.WHITE8_1646, Value((0.35 + (0.35 * num(({ const Value t29214[] = {el2_17494, Value(6.0), Value(25.0)}; call(G.ease_258, undefined, t29214, uint32_t(3)); })))))}; call(mixc17_17489, undefined, t29213, uint32_t(3)); });
for (Walk t29215(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.12), Value(0.72)}), listed({Value(0.3), Value(0.4)}), listed({Value(0.6), Value(0.13)}), listed({Value(1.0), Value(0.0)})})); t29215.next();) { const Value t29216 = listOf(t29215.now()); Value u_17507 = element(t29216, 0.0); Value a2_17508 = element(t29216, 1.0);
(void)({ const Value t29217 = r_17505; ({ const Value t29218[] = {u_17507, ({ const Value t29219[] = {q2_17506, Value((num(a2_17508) * k_17503))}; call(css12_17488, undefined, t29219, uint32_t(2)); })}; invoke(t29217, NM(45), SITE(19204), t29218, uint32_t(2)); }); });
}
(void)({ const Value t29220 = r_17505; set(c2_17487, NM(27), t29220, SITE(19205)); t29220; });
(void)({ const Value t29221 = c2_17487; ({ const Value t29222[] = {get(box10_17491, NM(7), SITE(19206)), get(box10_17491, NM(8), SITE(19207)), Value(w_17498), Value((num(yh_17493) - num(get(box10_17491, NM(8), SITE(19208)))))}; invoke(t29221, NM(46), SITE(19209), t29222, uint32_t(4)); }); });
}
}
return undefined;
}
// find2 52007
Value f1847(double a2_18112, double b_18113, Value world_18106, double day17_18107, double el2_18108) { 
if ((({ double t30284 = f1846(a2_18112, world_18106, day17_18107, el2_18108); (t30284 * f1846(b_18113, world_18106, day17_18107, el2_18108)); }) > 0.0)) {
return null;
}
bool up6_18114 = (f1846(b_18113, world_18106, day17_18107, el2_18108) > 0.0);
{ double i_18115 = 0.0;
for (; (i_18115 < 24.0); (i_18115 = (i_18115 + 1.0))) {
{
double m3_18116 = (({ double t30286 = a2_18112; (t30286 + b_18113); }) / 2.0);
if (((f1846(m3_18116, world_18106, day17_18107, el2_18108) > 0.0) == up6_18114)) {
(void)(b_18113 = m3_18116);
} else {
(void)(a2_18112 = m3_18116);
}
}
} }
return Value((({ double t30287 = a2_18112; (t30287 + b_18113); }) / 2.0));
}
// engine 54226
Value f1859(Value p_18169, Value place9_18170, Value s2_18171) { Globals& G = *now_; if (missing(s2_18171)) s2_18171 = Value(object()); 
Value i_18172 = ({ const Value t30372[] = {place9_18170}; call(G.engineOf_119, undefined, t30372, uint32_t(1)); });
const Value t30374 = listOf(({ const Value t30373 = element(G.ENGINES_1760, i_18172); truthy(t30373) ? t30373 : listed({Value(4.0), TX(1715)}); })); Value n3_18173 = element(t30374, 0.0); Value kind3_18174 = element(t30374, 1.0); Value across3_18175 = element(t30374, 2.0); Value blower2_18176 = element(t30374, 3.0); const Value t30376 = listOf(({ const Value t30375[] = {i_18172}; call(G.engineSize_1764, undefined, t30375, uint32_t(1)); })); Value W9_18177 = element(t30376, 0.0); Value H6_18178 = element(t30376, 1.0); Value bank7_18179 = ((equal(kind3_18174, TX(1716)) || equal(kind3_18174, TX(1717))) ? Value((num(n3_18173) / 2.0)) : n3_18173); Value C6_18180 = (truthy(get(s2_18171, NM(1308), SITE(19941))) ? TX(1718) : ({ Value t30377 = listed({TX(1719), TX(1720), TX(1721)}); element(t30377, Jmod(num(i_18172), 3.0)); })); Value cover3_18181 = ({ const Value t30379 = get(s2_18171, NM(887), SITE(19942)); truthy(t30379) ? t30379 : ({ Value t30378 = listed({TX(1722), TX(1723), TX(1724), TX(1725), TX(1723)}); element(t30378, Jmod(num(i_18172), 5.0)); }); }); double a2_18182 = ((-num(W9_18177)) / 2.0); double b_18183 = (num(W9_18177) / 2.0); Value G17_18184 = ({ const Value t30380 = p_18169; ({ const Value t30381[] = {Value(0.0), Value(0.0), Value(0.0), H6_18178, listed({Value(0.0), TX(327)}), listed({Value(0.5), C6_18180}), listed({Value(1.0), TX(1726)})}; invoke(t30380, NM(265), SITE(19943), t30381, uint32_t(7)); }); });
if (!equal(get(s2_18171, NM(340), SITE(19944)), Value(0.0))) {
(void)({ const Value t30382 = p_18169; ({ const Value t30383[] = {Value(0.0), Value((num(W9_18177) * 0.62)), Value(0.5)}; invoke(t30382, NM(340), SITE(19945), t30383, uint32_t(3)); }); });
}
if (equal(kind3_18174, TX(17))) {
{
(void)({ const Value t30384 = p_18169; ({ const Value t30385[] = {Value(0.0), Value((num(H6_18178) / 2.0)), Value(0.2), G17_18184}; invoke(t30384, NM(142), SITE(19946), t30385, uint32_t(4)); }); });
{ double q2_18185 = 0.0;
for (; (q2_18185 < 9.0); (q2_18185 = (q2_18185 + 1.0))) {
(void)({ const Value t30387 = p_18169; ({ const Value t30388[] = {Value(0.0), Value((num(H6_18178) / 2.0)), Value(function(w1860, "", 1, {C6_18180}, 2)), Value((({ double t30389 = q2_18185; (t30389 * G.TAU29_1736); }) / 9.0))}; invoke(t30387, NM(457), SITE(19947), t30388, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t30390 = across3_18175; !truthy(t30390) ? t30390 : Value(equal(kind3_18174, TX(1715))); }))) {
{
(void)({ const Value t30391 = p_18169; ({ const Value t30392[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1723)}; invoke(t30391, NM(253), SITE(19948), t30392, uint32_t(2)); }); });
(void)({ const Value t30393 = p_18169; ({ const Value t30394[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G17_18184}; invoke(t30393, NM(253), SITE(19949), t30394, uint32_t(2)); }); });
(void)({ const Value t30395 = p_18169; ({ const Value t30396[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1727)}; invoke(t30395, NM(253), SITE(19950), t30396, uint32_t(2)); }); });
(void)({ const Value t30397 = p_18169; ({ const Value t30398[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_18181, Value(1.0), Value(0.025)}; invoke(t30397, NM(157), SITE(19951), t30398, uint32_t(7)); }); });
(void)({ const Value t30399 = p_18169; ({ const Value t30400[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK5_1750}; invoke(t30399, NM(142), SITE(19952), t30400, uint32_t(4)); }); });
(void)({ const Value t30401 = p_18169; ({ const Value t30402[] = {TX(1728), TX(1729)}; invoke(t30401, NM(247), SITE(19953), t30402, uint32_t(2)); }); });
for (Walk t30403(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t30403.next();) { const Value t30404 = listOf(t30403.now()); Value u_18188 = element(t30404, 0.0); Value v_18189 = element(t30404, 1.0); Value r_18190 = element(t30404, 2.0);
{
(void)({ const Value t30405 = p_18169; ({ const Value t30406[] = {u_18188, v_18189, r_18190, TX(1730)}; invoke(t30405, NM(142), SITE(19954), t30406, uint32_t(4)); }); });
(void)({ const Value t30407 = p_18169; ({ const Value t30408[] = {u_18188, v_18189, Value((num(r_18190) * 0.35)), G.BLACK5_1750, Value(0.0)}; invoke(t30407, NM(142), SITE(19955), t30408, uint32_t(5)); }); });
}
}
(void)({ const Value t30409 = get(p_18169, NM(7), SITE(19956)); invoke(t30409, NM(179), SITE(19957), nullptr, uint32_t(0)); });
(void)({ const Value t30410 = get(p_18169, NM(7), SITE(19958)); ({ const Value t30411[] = {Value((-0.07)), Value(0.12)}; invoke(t30410, NM(186), SITE(19959), t30411, uint32_t(2)); }); });
(void)({ const Value t30412 = get(p_18169, NM(7), SITE(19960)); ({ const Value t30413[] = {Value((-0.155)), Value(0.25)}; invoke(t30412, NM(185), SITE(19961), t30413, uint32_t(2)); }); });
(void)({ const Value t30414 = get(p_18169, NM(7), SITE(19962)); ({ const Value t30415[] = {Value(0.05), Value(0.32)}; invoke(t30414, NM(185), SITE(19963), t30415, uint32_t(2)); }); });
(void)({ const Value t30416 = get(p_18169, NM(7), SITE(19964)); ({ const Value t30417[] = {Value(0.175), Value(0.29)}; invoke(t30416, NM(185), SITE(19965), t30417, uint32_t(2)); }); });
(void)({ const Value t30418 = get(p_18169, NM(7), SITE(19966)); ({ const Value t30419[] = {Value(0.07), Value(0.12)}; invoke(t30418, NM(185), SITE(19967), t30419, uint32_t(2)); }); });
(void)({ const Value t30420 = p_18169; ({ const Value t30421[] = {TX(1731), Value(0.012)}; invoke(t30420, NM(268), SITE(19968), t30421, uint32_t(2)); }); });
(void)({ const Value t30422 = p_18169; ({ const Value t30423[] = {TX(1732), (truthy(get(s2_18171, NM(1309), SITE(19969))) ? TX(1733) : G.RUST_1746)}; invoke(t30422, NM(247), SITE(19970), t30423, uint32_t(2)); }); });
(void)({ const Value t30424 = p_18169; ({ const Value t30425[] = {TX(1734), TX(1726)}; invoke(t30424, NM(247), SITE(19971), t30425, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t30426 = p_18169; ({ const Value t30427[] = {listed({listed({Value((a2_18182 + 0.1)), Value(0.0)}), listed({Value((b_18183 - 0.08)), Value(0.0)}), listed({Value((b_18183 - 0.03)), Value(0.1)}), listed({Value((a2_18182 + 0.03)), Value(0.1)})}), TX(1723)}; invoke(t30426, NM(253), SITE(19972), t30427, uint32_t(2)); }); });
if (equal(kind3_18174, TX(1735))) {
{
{ double q2_18191 = 0.0;
for (; less(Value(q2_18191), n3_18173, 0); (q2_18191 = (q2_18191 + 1.0))) {
{
double X_18192 = ((a2_18182 + 0.07) + (({ double t30429 = q2_18191; (t30429 * (num(W9_18177) - 0.14)); }) / num(n3_18173)));
(void)({ const Value t30430 = p_18169; ({ const Value t30431[] = {Value(X_18192), Value(0.1), Value((((num(W9_18177) - 0.14) / num(n3_18173)) - 0.012)), Value(0.32), G17_18184, Value(1.0), Value(0.04)}; invoke(t30430, NM(157), SITE(19973), t30431, uint32_t(7)); }); });
(void)({ const Value t30432 = p_18169; ({ const Value t30433[] = {Value((X_18192 + (((num(W9_18177) - 0.14) / num(n3_18173)) / 2.0))), Value(0.26), Value(0.035), TX(1736)}; invoke(t30432, NM(142), SITE(19974), t30433, uint32_t(4)); }); });
}
} }
(void)({ const Value t30434 = p_18169; ({ const Value t30435[] = {Value(a2_18182), Value(0.13), Value(0.07), Value(0.26), C6_18180}; invoke(t30434, NM(157), SITE(19975), t30435, uint32_t(5)); }); });
(void)({ const Value t30436 = p_18169; ({ const Value t30437[] = {Value((a2_18182 + 0.06)), Value(0.42), Value((num(W9_18177) - 0.16)), Value(0.04), TX(1726)}; invoke(t30436, NM(157), SITE(19976), t30437, uint32_t(5)); }); });
}
} else {
if (equal(kind3_18174, TX(1717))) {
{
(void)({ const Value t30438 = p_18169; ({ const Value t30439[] = {Value(a2_18182), Value(0.1), W9_18177, Value(0.13), G17_18184, Value(1.0), Value(0.02)}; invoke(t30438, NM(157), SITE(19977), t30439, uint32_t(7)); }); });
{ double q2_18193 = 0.0;
for (; less(Value(q2_18193), bank7_18179, 0); (q2_18193 = (q2_18193 + 1.0))) {
(void)({ const Value t30441 = p_18169; ({ const Value t30442[] = {Value(((a2_18182 + 0.03) + (({ double t30443 = q2_18193; (t30443 * (num(W9_18177) - 0.06)); }) / num(bank7_18179)))), Value(0.12), Value((((num(W9_18177) - 0.06) / num(bank7_18179)) - 0.02)), Value(0.09), cover3_18181, Value(1.0), Value(0.015)}; invoke(t30441, NM(157), SITE(19978), t30442, uint32_t(7)); }); });
} }
(void)({ const Value t30444 = p_18169; ({ const Value t30445[] = {Value((a2_18182 + 0.02)), Value(0.23), Value((num(W9_18177) - 0.06)), Value(0.06), TX(1730)}; invoke(t30444, NM(157), SITE(19979), t30445, uint32_t(5)); }); });
(void)({ const Value t30446 = p_18169; ({ const Value t30447[] = {glue({TX(260), Value((a2_18182 + 0.05)), TX(1737), Value((b_18183 - 0.07)), TX(1738)}), TX(1726)}; invoke(t30446, NM(247), SITE(19980), t30447, uint32_t(2)); }); });
if (((equal(n3_18173, Value(6.0)) || equal(i_18172, Value(22.0))) || equal(i_18172, Value(30.0)))) {
{
(void)({ const Value t30448 = p_18169; ({ const Value t30449[] = {Value((b_18183 - 0.06)), Value(0.32), Value(0.1), TX(1725)}; invoke(t30448, NM(142), SITE(19981), t30449, uint32_t(4)); }); });
{ double e_18194 = 0.0;
for (; (e_18194 < 7.0); (e_18194 = (e_18194 + 1.0))) {
(void)({ const Value t30451 = p_18169; ({ const Value t30452[] = {listed({listed({Value((b_18183 - 0.06)), Value(0.32)}), listed({Value(((b_18183 - 0.06) + (std::cos((({ double t30453 = e_18194; (t30453 * G.TAU29_1736); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t30454 = e_18194; (t30454 * G.TAU29_1736); }) / 7.0)) * 0.09)))})}), G.BLACK5_1750, Value(0.01)}; invoke(t30451, NM(203), SITE(19982), t30452, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_18174, TX(1716))) {
{
(void)({ const Value t30455 = p_18169; ({ const Value t30456[] = {Value((a2_18182 + 0.02)), Value(0.1), Value((num(W9_18177) - 0.05)), Value(0.17), G17_18184}; invoke(t30455, NM(157), SITE(19983), t30456, uint32_t(5)); }); });
(void)({ const Value t30457 = p_18169; ({ const Value t30458[] = {listed({listed({Value((a2_18182 + 0.03)), Value(0.27)}), listed({Value((b_18183 - 0.05)), Value(0.27)}), listed({Value((b_18183 - 0.03)), Value(0.42)}), listed({Value((a2_18182 + 0.02)), Value(0.42)})}), C6_18180}; invoke(t30457, NM(253), SITE(19984), t30458, uint32_t(2)); }); });
{ double q2_18195 = 0.0;
for (; less(Value(q2_18195), bank7_18179, 0); (q2_18195 = (q2_18195 + 1.0))) {
{
double X_18196 = ((a2_18182 + 0.07) + (({ double t30460 = q2_18195; (t30460 * (num(W9_18177) - 0.15)); }) / num(bank7_18179)));
(void)({ const Value t30461 = p_18169; ({ const Value t30462[] = {glue({TX(260), Value(X_18196), TX(1739), Value((X_18196 + 0.02)), TX(1740), Value((X_18196 + 0.05)), TX(1741)}), Value(0.0), G.RUST_1746, Value(0.035)}; invoke(t30461, NM(247), SITE(19985), t30462, uint32_t(4)); }); });
}
} }
(void)({ const Value t30463 = p_18169; ({ const Value t30464[] = {Value((a2_18182 + 0.02)), Value(0.42), Value((num(W9_18177) - 0.07)), Value(0.065), cover3_18181, Value(1.0), Value(0.02)}; invoke(t30463, NM(157), SITE(19986), t30464, uint32_t(7)); }); });
(void)({ const Value t30465 = p_18169; ({ const Value t30466[] = {listed({listed({Value((a2_18182 + 0.06)), Value(0.465)}), listed({Value((b_18183 - 0.09)), Value(0.465)})}), TX(1742), Value(0.01)}; invoke(t30465, NM(203), SITE(19987), t30466, uint32_t(3)); }); });
if (less(n3_18173, Value(8.0), 1)) {
{
{ double q2_18197 = 0.0;
for (; less(Value(q2_18197), bank7_18179, 0); (q2_18197 = (q2_18197 + 1.0))) {
(void)({ const Value t30468 = p_18169; ({ const Value t30469[] = {glue({TX(260), Value(((a2_18182 + 0.06) + (({ double t30470 = q2_18197; (t30470 * (num(W9_18177) - 0.16)); }) / num(bank7_18179)))), TX(1743), Value(((a2_18182 + 0.06) + (({ double t30471 = q2_18197; (t30471 * (num(W9_18177) - 0.16)); }) / num(bank7_18179)))), TX(1744), Value(((a2_18182 + 0.1) + (({ double t30472 = q2_18197; (t30472 * (num(W9_18177) - 0.16)); }) / num(bank7_18179)))), TX(1745)}), Value(0.0), TX(1725), Value(0.035)}; invoke(t30468, NM(247), SITE(19988), t30469, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t30473 = p_18169; ({ const Value t30474[] = {Value((a2_18182 + 0.1)), Value(0.485), Value((num(W9_18177) - 0.24)), Value(0.035), TX(1726)}; invoke(t30473, NM(157), SITE(19989), t30474, uint32_t(5)); }); });
(void)({ const Value t30475 = p_18169; ({ const Value t30476[] = {Value((a2_18182 + (num(W9_18177) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_18172, Value(0.0)) ? TX(1723) : TX(1725))}; invoke(t30475, NM(246), SITE(19990), t30476, uint32_t(5)); }); });
}
}
if (truthy(blower2_18176)) {
{
(void)({ const Value t30477 = p_18169; ({ const Value t30478[] = {Value((a2_18182 + 0.05)), Value(0.5), Value((num(W9_18177) - 0.18)), Value(0.17), TX(1725), Value(1.0), Value(0.02)}; invoke(t30477, NM(157), SITE(19991), t30478, uint32_t(7)); }); });
{ double e_18198 = 0.0;
for (; (e_18198 < 6.0); (e_18198 = (e_18198 + 1.0))) {
(void)({ const Value t30480 = p_18169; ({ const Value t30481[] = {listed({listed({Value(((a2_18182 + 0.08) + (e_18198 * 0.06))), Value(0.51)}), listed({Value(((a2_18182 + 0.08) + (e_18198 * 0.06))), Value(0.66)})}), TX(1720), Value(0.008)}; invoke(t30480, NM(203), SITE(19992), t30481, uint32_t(3)); }); });
} }
(void)({ const Value t30482 = p_18169; ({ const Value t30483[] = {Value((a2_18182 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED7_1751}; invoke(t30482, NM(157), SITE(19993), t30483, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t30484 = p_18169; ({ const Value t30485[] = {Value((a2_18182 + 0.02)), Value(0.1), Value((num(W9_18177) - 0.05)), Value(0.28), G17_18184}; invoke(t30484, NM(157), SITE(19994), t30485, uint32_t(5)); }); });
{ double q2_18199 = 0.0;
for (; (q2_18199 < Jmax(1.0, num(bank7_18179))); (q2_18199 = (q2_18199 + 1.0))) {
{
double X_18200 = ((a2_18182 + 0.05) + (({ double t30487 = q2_18199; (t30487 * (num(W9_18177) - 0.12)); }) / num(bank7_18179)));
(void)({ const Value t30488 = p_18169; ({ const Value t30489[] = {glue({TX(260), Value((X_18200 + 0.02)), TX(1746), Value((X_18200 + 0.03)), TX(1747), Value(((X_18200 + 0.05) + (less(bank7_18179, Value(2.0), 1) ? 0.03 : 0.0))), TX(1748)}), Value(0.0), (truthy(get(s2_18171, NM(1309), SITE(19995))) ? TX(1733) : G.RUST_1746), Value(0.035)}; invoke(t30488, NM(247), SITE(19996), t30489, uint32_t(4)); }); });
}
} }
(void)({ const Value t30490 = p_18169; ({ const Value t30491[] = {Value((a2_18182 + 0.02)), Value(0.38), Value((num(W9_18177) - 0.05)), Value(0.11), TX(1727)}; invoke(t30490, NM(157), SITE(19997), t30491, uint32_t(5)); }); });
(void)({ const Value t30492 = p_18169; ({ const Value t30493[] = {Value((a2_18182 + 0.03)), Value(0.49), Value((num(W9_18177) - 0.08)), Value(0.075), cover3_18181, Value(1.0), Value(0.025)}; invoke(t30492, NM(157), SITE(19998), t30493, uint32_t(7)); }); });
(void)({ const Value t30494 = p_18169; ({ const Value t30495[] = {listed({listed({Value((a2_18182 + 0.08)), Value(0.545)}), listed({Value((b_18183 - 0.12)), Value(0.545)})}), TX(1742), Value(0.01)}; invoke(t30494, NM(203), SITE(19999), t30495, uint32_t(3)); }); });
{ double q2_18201 = 0.0;
for (; less(Value(q2_18201), bank7_18179, 0); (q2_18201 = (q2_18201 + 1.0))) {
(void)({ const Value t30497 = p_18169; ({ const Value t30498[] = {Value(((a2_18182 + 0.06) + (({ double t30499 = q2_18201; (t30499 * (num(W9_18177) - 0.12)); }) / num(bank7_18179)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK5_1750, Value(0.0)}; invoke(t30497, NM(157), SITE(20000), t30498, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t30500 = p_18169; ({ const Value t30501[] = {Value(a2_18182), Value(0.12), Value(0.035), Value(0.26), TX(1726)}; invoke(t30500, NM(157), SITE(20001), t30501, uint32_t(5)); }); });
(void)({ const Value t30502 = p_18169; ({ const Value t30503[] = {Value((b_18183 - 0.005)), Value(0.17), Value(0.065), TX(1730)}; invoke(t30502, NM(142), SITE(20002), t30503, uint32_t(4)); }); });
(void)({ const Value t30504 = p_18169; ({ const Value t30505[] = {Value((b_18183 - 0.005)), Value(0.17), Value(0.02), G.BLACK5_1750, Value(0.0)}; invoke(t30504, NM(142), SITE(20003), t30505, uint32_t(5)); }); });
if ((!equal(kind3_18174, TX(1717)) && !equal(kind3_18174, TX(1735)))) {
{
(void)({ const Value t30506 = p_18169; ({ const Value t30507[] = {Value(b_18183), Value(0.34), Value(0.035), TX(1730)}; invoke(t30506, NM(142), SITE(20004), t30507, uint32_t(4)); }); });
(void)({ const Value t30508 = p_18169; ({ const Value t30509[] = {listed({listed({Value((b_18183 + 0.05)), Value(0.16)}), listed({Value((b_18183 + 0.03)), Value(0.35)})}), TX(1731), Value(0.014)}; invoke(t30508, NM(203), SITE(20005), t30509, uint32_t(3)); }); });
}
}
return undefined;
}
Value w1859(const Call& c) { (void)c;  return Value(f1859(c[0], c[1], c[2])); }
// near13 55855
Value f1930(Value X_18707, Value world_18686) { Globals& G = *now_; 
return ({ const Value t31594[] = {({ const Value t31595 = world_18686; ({ const Value t31596[] = {X_18707}; invoke(t31595, NM(146), SITE(20631), t31596, uint32_t(1)); }); })}; call(G.nearOf_273, undefined, t31594, uint32_t(1)); });
}
Value w1930(const Call& c) { (void)c; const Value world_18686 = c.fn->held_()[0]; return Value(f1930(c[0], world_18686)); }
// trace3 55908
Value f1943(Value m3_18759, double s0_18760, Value c2_18683, Value PX_18684, Value PY_18685, Value H6_18693) { if (missing(s0_18760)) s0_18760 = 0.0; 
return ({ const Value t31629 = get(m3_18759, NM(253), SITE(20661)); ({ const Value t31630[] = {Value(function(w1944, "", 2, {m3_18759, Value(s0_18760), c2_18683, PX_18684, PY_18685, H6_18693}, 2))}; invoke(t31629, NM(21), SITE(20662), t31630, uint32_t(1)); }); });
}
// one9 56282
Value f2027(Value X02_19126, Value X12_19127, Value z0_19128, Value z1_19129, Value c2_19117, Value PX_19118, Value PY_19119, Value H6_19124) { 
(void)({ const Value t32141 = c2_19117; ({ const Value t32142[] = {({ const Value t32143[] = {X02_19126, z0_19128}; call(PX_19118, undefined, t32143, uint32_t(2)); }), ({ const Value t32144[] = {({ const Value t32145[] = {X02_19126}; call(H6_19124, undefined, t32145, uint32_t(1)); }), z0_19128}; call(PY_19119, undefined, t32144, uint32_t(2)); })}; invoke(t32141, NM(186), SITE(20984), t32142, uint32_t(2)); }); });
(void)({ const Value t32146 = c2_19117; ({ const Value t32147[] = {({ const Value t32148[] = {X12_19127, z0_19128}; call(PX_19118, undefined, t32148, uint32_t(2)); }), ({ const Value t32149[] = {({ const Value t32150[] = {X12_19127}; call(H6_19124, undefined, t32150, uint32_t(1)); }), z0_19128}; call(PY_19119, undefined, t32149, uint32_t(2)); })}; invoke(t32146, NM(185), SITE(20985), t32147, uint32_t(2)); }); });
(void)({ const Value t32151 = c2_19117; ({ const Value t32152[] = {({ const Value t32153[] = {X12_19127, z1_19129}; call(PX_19118, undefined, t32153, uint32_t(2)); }), ({ const Value t32154[] = {({ const Value t32155[] = {X12_19127}; call(H6_19124, undefined, t32155, uint32_t(1)); }), z1_19129}; call(PY_19119, undefined, t32154, uint32_t(2)); })}; invoke(t32151, NM(185), SITE(20986), t32152, uint32_t(2)); }); });
(void)({ const Value t32156 = c2_19117; ({ const Value t32157[] = {({ const Value t32158[] = {X02_19126, z1_19129}; call(PX_19118, undefined, t32158, uint32_t(2)); }), ({ const Value t32159[] = {({ const Value t32160[] = {X02_19126}; call(H6_19124, undefined, t32160, uint32_t(1)); }), z1_19129}; call(PY_19119, undefined, t32159, uint32_t(2)); })}; invoke(t32156, NM(185), SITE(20987), t32157, uint32_t(2)); }); });
(void)({ const Value t32161 = c2_19117; invoke(t32161, NM(184), SITE(20988), nullptr, uint32_t(0)); });
return undefined;
}
// hi 59240
Value f2132(Value X_20499, double dx_20490, double i0_20487, double N8_20488, Box* Y_19915) { Globals& G = *now_; 
Value j_20500 = ({ const Value t35701[] = {Value(((num(X_20499) / dx_20490) - i0_20487)), Value(0.0), Value((N8_20488 - 1.0))}; call(G.clamp4_255, undefined, t35701, uint32_t(3)); });
return element(Y_19915->v, double(i32(num(j_20500)) | i32(0.0)));
}
// shimmer 59386
Value f2144(double n3_20591, Value z_20592, double N8_20593, Value x02_20594, Box* here3_19783, Box* sunEl_19795, Box* L3_19812, Box* c2_19755, Box* s2_19778, Value world_19757, Box* PX_19791, Box* SP_19857, Box* Y_19915, Box* time_19770, Box* yh_19788, Box* carX_19786, Box* f3_19776, Box* dz_19768) { Globals& G = *now_; 
double hot4_20595 = ({ double t35880 = ({ Value t35879 = ({ const Value t35877[] = {get(here3_19783->v, NM(134), SITE(23096)), Value(17.0), Value(27.0)}; call(G.ease_258, undefined, t35877, uint32_t(3)); }); (num(t35879) * num(({ const Value t35878[] = {sunEl_19795->v, Value(12.0), Value(30.0)}; call(G.ease_258, undefined, t35878, uint32_t(3)); }))); }); (t35880 * (1.0 - num(get(here3_19783->v, NM(206), SITE(23097))))); });
if ((hot4_20595 < 0.05)) {
return undefined;
}
(void)({ Value t35884 = c2_19755->v; ({ const Value t35883 = ({ const Value t35881[] = {({ const Value t35882[] = {get(L3_19812->v, NM(302), SITE(23098)), G.WHITE9_1951, Value(0.15)}; call(G.mixc2_1876, undefined, t35882, uint32_t(3)); }), Value((0.75 * hot4_20595))}; call(G.css2_1875, undefined, t35881, uint32_t(2)); }); set(t35884, NM(27), t35883, SITE(23099)); t35883; }); });
(void)({ const Value t35885 = c2_19755->v; invoke(t35885, NM(179), SITE(23100), nullptr, uint32_t(0)); });
{ double i_20596 = 0.0;
for (; (i_20596 < 9.0); (i_20596 = (i_20596 + 1.0))) {
{
double gap3_20597 = ((330.0 * num(z_20592)) / 1800.0); double j_20598 = (({ double t35887 = std::floor((num(s2_19778->v) / gap3_20597)); (t35887 + i_20596); }) - 4.0);
if (less(({ const Value t35888[] = {get(world_19757, NM(136), SITE(23101)), Value(875.0), Value(j_20598), Value(n3_20591)}; call(G.hash_259, undefined, t35888, uint32_t(4)); }), Value(0.35), 0)) {
continue;
}
Value x_20599 = f2357(Value((num(add(Value(j_20598), ({ const Value t35889[] = {get(world_19757, NM(136), SITE(23102)), Value(876.0), Value(j_20598), Value(n3_20591)}; call(G.hash_259, undefined, t35889, uint32_t(4)); }))) * gap3_20597)), z_20592, carX_19786, s2_19778, f3_19776, dz_19768); double q2_20600 = Jround(({ double t35890 = (num(x_20599) - num(x02_20594)); (t35890 / num(SP_19857->v)); }));
if (((q2_20600 < 1.0) || (q2_20600 > (N8_20593 - 2.0)))) {
continue;
}
double W9_20601 = (26.0 + (50.0 * num(({ const Value t35891[] = {get(world_19757, NM(136), SITE(23103)), Value(877.0), Value(j_20598)}; call(G.hash_259, undefined, t35891, uint32_t(3)); })))); Value y_20602 = add(element(Y_19915->v, q2_20600), Value(2.2)); double u_20603 = ((num(time_19770->v) * 5.0) + j_20598);
if (less(y_20602, Value((num(yh_19788->v) - 1.0)), 0)) {
continue;
}
(void)({ const Value t35892 = c2_19755->v; ({ const Value t35893[] = {Value((num(x_20599) - W9_20601)), y_20602}; invoke(t35892, NM(186), SITE(23104), t35893, uint32_t(2)); }); });
{ double e_20604 = 1.0;
for (; (e_20604 <= 12.0); (e_20604 = (e_20604 + 1.0))) {
(void)({ const Value t35895 = c2_19755->v; ({ const Value t35896[] = {Value(({ double t35897 = (num(x_20599) - W9_20601); (t35897 + ((W9_20601 * e_20604) / 6.0)); })), Value((num(y_20602) - ({ double t35898 = std::sin(((e_20604 / 12.0) * M_PI)); (t35898 * (1.3 + (0.5 * std::sin((u_20603 + (e_20604 * 1.9)))))); })))}; invoke(t35895, NM(185), SITE(23105), t35896, uint32_t(2)); }); });
} }
{ double e_20605 = 11.0;
for (; (e_20605 >= 0.0); (e_20605 = (e_20605 - 1.0))) {
(void)({ const Value t35900 = c2_19755->v; ({ const Value t35901[] = {Value(({ double t35902 = (num(x_20599) - W9_20601); (t35902 + ((W9_20601 * e_20605) / 6.0)); })), add(y_20602, Value(({ double t35903 = std::sin(((e_20605 / 12.0) * M_PI)); (t35903 * (0.9 + (0.4 * std::sin(((u_20603 * 1.3) + (e_20605 * 2.3)))))); })))}; invoke(t35900, NM(185), SITE(23106), t35901, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t35904 = c2_19755->v; invoke(t35904, NM(181), SITE(23107), nullptr, uint32_t(0)); });
return undefined;
}
// function 59825
Value w2181(const Call& c) { Globals& G = *now_; (void)c;   const Value l_20864 = c.fn->held_()[0]; Box* WX_19813 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_20865 = c.fn->held_()[2]; Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double blur3_20812 = num(c.fn->held_()[4]);  Value i_20888 = c[0]; 
if (truthy(get(element(l_20864, i_20888), NM(665), SITE(23565)))) {
{
if (truthy(WX_19813->v)) {
(void)(G.BEND_1990 = ({ const Value t36674 = WX_19813->v; ({ const Value t36675[] = {element(l_20864, add(i_20888, Value(1.0))), element(l_20864, add(i_20888, Value(4.0))), name_20865}; invoke(t36674, NM(464), SITE(23566), t36675, uint32_t(3)); }); }));
}
for (Walk t36676(get(element(l_20864, i_20888), NM(665), SITE(23567))); t36676.next();) { Value q2_20889 = t36676.now();
(void)({ const Value t36677[] = {c2_19755->v, q2_20889, element(l_20864, add(i_20888, Value(1.0))), element(l_20864, add(i_20888, Value(2.0))), element(l_20864, add(i_20888, Value(3.0))), Value((1.0 + (blur3_20812 / ((num(element(l_20864, add(i_20888, Value(3.0)))) * 0.5) + 4.0))))}; call(G.poly_1991, undefined, t36677, uint32_t(6)); });
}
}
}
return undefined;
}
// stroll2 60775
Value f2240(Value q2_21344, Value reach7_21345, Value speed_21346, Value look7_21347, Value pet2_21348, Value friend_21349, Box* time_19770, Box* folk3_19966, Box* animal_19968, Box* note2_19860, Box* c2_19755, Box* PX_19791, Value box10_19756, Box* right_19790, Box* WX_19813, Box* f3_19776, Box* dz_19768, Box* PY_19792, Value world_19757, Box* land2_19773, Box* tone3_19855, Box* L3_19812, Box* line8_19851, Box* airy2_19853, Box* carX_19786, Box* s2_19778, Value st4_19758, Box* keep4_19866, Box* big3_19859, Box* turn6_19772, Box* sunX_19797, Box* view10_19793, Box* along3_19973, Box* inTunnel_19872, Box* v_19765, Box* vel_19764, Box* k_19775, Box* H0_19785, Box* yh_19788, Box* bot_19789, Box* X02_19890, Box* X12_19891, Box* pale2_19850, Box* white2_19806, Box* here3_19783, Box* here__19810, Box* sky2_19794, Box* lamps3_19825, Box* lampK_19822, Box* glare2_19829, Box* thick_19831, Box* win3_19834, Box* hour_19830, Box* dew_19858, Box* doy_19801, Box* sunEl_19795, Box* bare6_19803, Box* autumn2_19802, Box* snow2_19804, Box* ra_19807, Box* rb_19808, Box* rt_19809, Box* RG_19769, Box* now4_19837, Box* own9_19763, Box* len2_19774, Box* water5_19871, Box* seaNow_19880, Box* FARS2_19885, Box* motor_19886, Box* across3_19931, Box* frost_19845, Box* dry6_19846, Box* ground5_19848, Box* rock3_19849, Box* smear_19856, Box* ride6_20010, Box* veh_20012, Box* lives_19962, Box* herd_19970, Box* stroll2_19967, Box* looks_19965, Box* dust2_19971, Box* blinkOn_19972, Box* headlamp_20014, Box* near13_19899, Box* clearOf_19906, Box* kit__19862) { 
double T6_21350 = ((num(reach7_21345) * 2.0) / num(speed_21346)); double u_21351 = Jmod(num(({ double t38048 = (num(time_19770->v) / T6_21350); add(Value(t38048), ({ const Value t38046 = q2_21344; ({ const Value t38047[] = {Value(1.0)}; invoke(t38046, NM(157), SITE(24355), t38047, uint32_t(1)); }); })); })), 2.0); double go4_21352 = ((u_21351 < 1.0) ? u_21351 : (2.0 - u_21351)); double dir_21353 = ((u_21351 < 1.0) ? 1.0 : (-1.0)); Value X13_21354 = ({ Value t38049 = get(q2_21344, NM(78), SITE(24356)); add(t38049, Value((((go4_21352 - 0.5) * 2.0) * num(reach7_21345)))); }); double walk6_21355 = ({ double t38050 = ((((go4_21352 * num(reach7_21345)) * 2.0) / 0.72) * M_PI); (t38050 * (truthy(get(look7_21347, NM(163), SITE(24358))) ? (1.0 / num(get(look7_21347, NM(163), SITE(24357)))) : 1.0)); });
(void)({ Value t38052 = get(q2_21344, NM(138), SITE(24359)); f2238(X13_21354, t38052, ({ Obj* t38051 = object(5); copyInto(t38051, look7_21347); t38051->put(NM(141), Value(walk6_21355)); t38051->put(NM(144), Value(dir_21353)); t38051->put(NM(961), pet2_21348); t38051->put(NM(50), add(Value(700000.0), get(q2_21344, NM(140), SITE(24360)))); Value{t38051}; }), note2_19860, c2_19755, PX_19791, box10_19756, right_19790, WX_19813, f3_19776, dz_19768, PY_19792, world_19757, land2_19773, tone3_19855, L3_19812, line8_19851, airy2_19853, time_19770, carX_19786, s2_19778, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, pale2_19850, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); });
if (truthy(friend_21349)) {
(void)({ double t38054 = (num(X13_21354) - (dir_21353 * 1.1)); Value t38055 = get(q2_21344, NM(138), SITE(24361)); f2238(Value(t38054), t38055, ({ Obj* t38053 = object(5); copyInto(t38053, friend_21349); t38053->put(NM(141), Value((walk6_21355 + 1.0))); t38053->put(NM(144), Value(dir_21353)); t38053->put(NM(163), Value(0.97)); t38053->put(NM(50), add(Value(800000.0), get(q2_21344, NM(140), SITE(24362)))); Value{t38053}; }), note2_19860, c2_19755, PX_19791, box10_19756, right_19790, WX_19813, f3_19776, dz_19768, PY_19792, world_19757, land2_19773, tone3_19855, L3_19812, line8_19851, airy2_19853, time_19770, carX_19786, s2_19778, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, pale2_19850, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); });
}
if (truthy(pet2_21348)) {
(void)({ Value t38059 = add(X13_21354, Value((dir_21353 * 1.5))); Value t38060 = get(q2_21344, NM(138), SITE(24363)); f2241(pet2_21348, t38059, t38060, made(SHAPE(426), {Value(dir_21353), Value((walk6_21355 * 1.8)), ({ Value t38058 = listed({TX(1908), TX(1909), TX(1910)}); element(t38058, double(i32((num(({ const Value t38056 = q2_21344; ({ const Value t38057[] = {Value(6.0)}; invoke(t38056, NM(157), SITE(24364), t38057, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_19770->v) * 5.0))}), note2_19860, c2_19755, PX_19791, box10_19756, right_19790, f3_19776, dz_19768, PY_19792, world_19757, land2_19773, tone3_19855, L3_19812, airy2_19853, time_19770, line8_19851, WX_19813, here3_19783, carX_19786, s2_19778, yh_19788, H0_19785, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, bot_19789, X02_19890, X12_19891, pale2_19850, white2_19806, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, folk3_19966, lives_19962, herd_19970, animal_19968, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862); });
}
return undefined;
}
Value w2240(const Call& c) { (void)c; Box* time_19770 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_19966 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_19968 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_19860 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_19755 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_19791 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_19756 = c.fn->held_()[6]; Box* right_19790 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_19813 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19776 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19768 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_19792 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19757 = c.fn->held_()[12]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_19855 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L3_19812 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_19851 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_19853 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_19786 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_19778 = reinterpret_cast<Box*>(c.fn->held_()[19].b); const Value st4_19758 = c.fn->held_()[20]; Box* keep4_19866 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big3_19859 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn6_19772 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_19797 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_19793 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along3_19973 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_19872 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_19765 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_19764 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_19775 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_19785 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_19788 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_19789 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_19890 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_19891 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_19850 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_19806 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_19783 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* here__19810 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* sky2_19794 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lamps3_19825 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lampK_19822 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* glare2_19829 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* thick_19831 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* win3_19834 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* hour_19830 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* dew_19858 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* doy_19801 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sunEl_19795 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* bare6_19803 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* autumn2_19802 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* snow2_19804 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* ra_19807 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rb_19808 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* rt_19809 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* RG_19769 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* now4_19837 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* own9_19763 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* len2_19774 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* water5_19871 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* seaNow_19880 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* FARS2_19885 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* motor_19886 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* across3_19931 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* frost_19845 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* dry6_19846 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* ground5_19848 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* rock3_19849 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* smear_19856 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ride6_20010 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* veh_20012 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_19962 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_19970 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19967 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19965 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19971 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19972 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20014 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_19899 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_19906 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__19862 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2240(c[0], c[1], c[2], c[3], c[4], c[5], time_19770, folk3_19966, animal_19968, note2_19860, c2_19755, PX_19791, box10_19756, right_19790, WX_19813, f3_19776, dz_19768, PY_19792, world_19757, land2_19773, tone3_19855, L3_19812, line8_19851, airy2_19853, carX_19786, s2_19778, st4_19758, keep4_19866, big3_19859, turn6_19772, sunX_19797, view10_19793, along3_19973, inTunnel_19872, v_19765, vel_19764, k_19775, H0_19785, yh_19788, bot_19789, X02_19890, X12_19891, pale2_19850, white2_19806, here3_19783, here__19810, sky2_19794, lamps3_19825, lampK_19822, glare2_19829, thick_19831, win3_19834, hour_19830, dew_19858, doy_19801, sunEl_19795, bare6_19803, autumn2_19802, snow2_19804, ra_19807, rb_19808, rt_19809, RG_19769, now4_19837, own9_19763, len2_19774, water5_19871, seaNow_19880, FARS2_19885, motor_19886, across3_19931, frost_19845, dry6_19846, ground5_19848, rock3_19849, smear_19856, ride6_20010, veh_20012, lives_19962, herd_19970, stroll2_19967, looks_19965, dust2_19971, blinkOn_19972, headlamp_20014, near13_19899, clearOf_19906, kit__19862)); }
// function 61310
Value w2285(const Call& c) { (void)c;     Value q2_21599 = c[0]; 
return q2_21599;
}
// fade 58057
double f2377(Value z_22214, Box* airy2_19853, Box* L3_19812, Value st4_19758, Box* here3_19783) { Globals& G = *now_; 
return ({ double t40250 = (f2376(z_22214, st4_19758, here3_19783) * 0.92); (t40250 + ({ double t40249 = ({ double t40248 = (0.2 * num(get(L3_19812->v, NM(292), SITE(25657)))); (t40248 * num(({ const Value t40247[] = {z_22214, Value(200.0), Value(9000.0)}; call(G.ease_258, undefined, t40247, uint32_t(3)); }))); }); (t40249 * (1.0 - f2376(z_22214, st4_19758, here3_19783))); })); });
}
// function 58878
Value w2439(const Call& c) { Globals& G = *now_; (void)c;   const Value z_22411 = c.fn->held_()[0]; Box* land2_19773 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22410 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_19757 = c.fn->held_()[3];  Value X_22499 = c[0]; 
return (less(z_22411, Value(80.0), 1) ? ({ const Value t40584 = land2_19773->v; ({ const Value t40585[] = {X_22499, ({ Value t40586 = G.Z3_1944; element(t40586, add(n3_22410->v, Value(1.0))); })}; invoke(t40584, NM(54), SITE(25867), t40585, uint32_t(2)); }); }) : ({ const Value t40587[] = {({ const Value t40588 = land2_19773->v; ({ const Value t40589[] = {X_22499, Value(53.0)}; invoke(t40588, NM(54), SITE(25868), t40589, uint32_t(2)); }); }), ({ const Value t40590 = world_19757; ({ const Value t40591[] = {X_22499}; invoke(t40590, NM(42), SITE(25869), t40591, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_256, undefined, t40587, uint32_t(3)); }));
}
// x 61966
Value f2468(Value X_22635, Value z_22636, Box* PX_19791, Value box10_19756, Box* right_19790, Box* carX_19786, Box* s2_19778, Box* f3_19776, Box* dz_19768) { Globals& G = *now_; 
return ({ const Value t40678[] = {f2357(X_22635, z_22636, carX_19786, s2_19778, f3_19776, dz_19768), Value((num(get(box10_19756, NM(7), SITE(25903))) - 9.0)), add(right_19790->v, Value(9.0))}; call(G.clamp4_255, undefined, t40678, uint32_t(3)); });
}
// function 62477
Value w2491(const Call& c) { (void)c;     Value q2_22788 = c[0]; 
return get(q2_22788, NM(65), SITE(26271));
}
// no 62592
Value f2501(Value m4_22834, Value signs_22751, double half5_22831) { 
return ({ const Value t41088 = signs_22751; ({ const Value t41089[] = {Value(function(w2502, "", 1, {m4_22834, Value(half5_22831)}, 2))}; invoke(t41088, NM(56), SITE(26294), t41089, uint32_t(1)); }); });
}
// dim15 64063
Value f2514(Value q2_22924, Value css12_22906, Value mixc17_22907, Value K_22900, Value o_22904, Value L3_22908) { 
return ({ const Value t41354[] = {({ const Value t41355[] = {({ const Value t41356 = K_22900; ({ const Value t41357[] = {get(o_22904, NM(138), SITE(26451)), ({ const Value t41358 = L3_22908; ({ const Value t41359[] = {q2_22924}; invoke(t41358, NM(296), SITE(26452), t41359, uint32_t(1)); }); })}; invoke(t41356, NM(312), SITE(26453), t41357, uint32_t(2)); }); }), get(L3_22908, NM(79), SITE(26454)), Value((0.2 + (0.5 * (1.0 - num(get(L3_22908, NM(292), SITE(26455)))))))}; call(mixc17_22907, undefined, t41355, uint32_t(3)); })}; call(css12_22906, undefined, t41354, uint32_t(1)); });
}
Value w2514(const Call& c) { (void)c; const Value css12_22906 = c.fn->held_()[0]; const Value mixc17_22907 = c.fn->held_()[1]; const Value K_22900 = c.fn->held_()[2]; const Value o_22904 = c.fn->held_()[3]; const Value L3_22908 = c.fn->held_()[4]; return Value(f2514(c[0], css12_22906, mixc17_22907, K_22900, o_22904, L3_22908)); }
// function 72554
Value w2708(const Call& c) { (void)c;   const double h4_24223 = num(c.fn->held_()[0]); const Value C6_24221 = c.fn->held_()[1];  Value K3_24229 = c[0]; Value P16_24230 = c[1]; 
return f2711(K3_24229, P16_24230, 13.0, h4_24223, C6_24221);
}
// r 72728
Value w2730(const Call& c) { (void)c;      
return Value(0.0);
}
// function 72732
Value w2734(const Call& c) { (void)c;   const Value K_24336 = c.fn->held_()[0];  Value X_24364 = c[0]; 
return listed({Value((num(X_24364) - num(get(K_24336, NM(78), SITE(28367))))), Value((({ double t44432 = f2731(X_24364, K_24336); (t44432 + f2729(X_24364, K_24336)); }) - 1.5))});
}
// function 76650
Value w2851(const Call& c) { (void)c;   const Value c2_25170 = c.fn->held_()[0];   
return ({ const Value t46207 = c2_25170; invoke(t46207, NM(181), SITE(29433), nullptr, uint32_t(0)); });
}
// at15 78646
Value f2915(double e_25757, double id_25719, Value time_25718) { Globals& G = *now_; 
return listed({Value(((-1.05) + (1.05 * (num(({ const Value t47390[] = {Value(id_25719), Value(e_25757)}; call(G.hash_259, undefined, t47390, uint32_t(2)); })) - 0.5)))), Value(({ double t47392 = (num(add(Value(2.35), ({ const Value t47391[] = {Value(id_25719), Value(e_25757), Value(2.0)}; call(G.hash_259, undefined, t47391, uint32_t(3)); }))) - 0.3); (t47392 + (0.03 * std::sin(((num(time_25718) * 4.0) + e_25757)))); }))});
}
// function 80781
Value w2981(const Call& c) { (void)c;     Value q2_26391 = c[0]; 
return ({ const Value t48789 = get(q2_26391, NM(1609), SITE(30896)); truthy(t48789) ? t48789 : Value(0.0); });
}
// at15 80841
Value f2987(double j_26453, Value i0_26420, Value dx_26423, Value sd_26431, Box* e_26447, Value z_26419, Value K_26417, double H6_26448, Value Y_26425, double thick_26449, double m3_26434) { Globals& G = *now_; 
double X_26454 = (num(add(i0_26420, Value(j_26453))) * num(dx_26423)); Value on13_26455 = ({ const Value t48884[] = {({ Value t48887 = ({ const Value t48885[] = {sd_26431, add(Value(2572.0), e_26447->v), Value((X_26454 / (num(z_26419) * 0.06)))}; call(G.noise_260, undefined, t48885, uint32_t(3)); }); add(t48887, Value((0.35 * num(({ const Value t48886[] = {sd_26431, add(Value(2580.0), e_26447->v), Value((X_26454 / (num(z_26419) * 0.015)))}; call(G.noise_260, undefined, t48886, uint32_t(3)); }))))); }), Value((-0.05)), Value(0.3)}; call(G.ease_258, undefined, t48884, uint32_t(3)); }); Value y_26456 = ({ const Value t48888 = K_26417; ({ const Value t48889[] = {Value((H6_26448 + (26.0 * num(({ const Value t48890[] = {sd_26431, add(Value(2590.0), e_26447->v), Value((X_26454 / (num(z_26419) * 0.05)))}; call(G.noise_260, undefined, t48890, uint32_t(3)); }))))), z_26419}; invoke(t48888, NM(323), SITE(30950), t48889, uint32_t(2)); }); }); double hi_26457 = Jmax(num(element(Y_26425, j_26453)), num(y_26456));
return listed({Value(hi_26457), Value(Jmax(hi_26457, num(add(y_26456, Value(((thick_26449 * num(on13_26455)) * m3_26434))))))});
}
// hut6 81000
Value f2999(Value K_26584, Value x_26585, Value y_26586, Value m3_26587, Value o_26588) { Globals& G = *now_; 
Value R4_26589 = get(get(({ const Value t49065 = get(K_26584, NM(149), SITE(31037)); ({ const Value t49066[] = {get(o_26588, NM(113), SITE(31038))}; invoke(t49065, NM(117), SITE(31039), t49066, uint32_t(1)); }); }), NM(120), SITE(31040)), NM(1450), SITE(31041));
if (!truthy(R4_26589)) {
return ({ const Value t49067 = G.view4_2450; ({ const Value t49068[] = {K_26584, x_26585, y_26586, m3_26587, o_26588}; invoke(t49067, NM(1450), SITE(31042), t49068, uint32_t(5)); }); });
}
const Value t49069 = o_26588; needObject(t49069); Value i_26590 = get(t49069, NM(140), SITE(31043)); Value n3_26591 = get(t49069, NM(145), SITE(31044)); Value z_26592 = get(t49069, NM(138), SITE(31045)); Value lit7_26593 = get(t49069, NM(224), SITE(31046)); Value P15_26594 = ({ const Value t49070[] = {K_26584, x_26585, y_26586, m3_26587, ({ const Value t49071 = K_26584; ({ const Value t49072[] = {({ const Value t49073 = K_26584; ({ const Value t49074[] = {({ const Value t49075 = K_26584; ({ const Value t49076[] = {get(get(K_26584, NM(191), SITE(31047)), NM(79), SITE(31048)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t49075, NM(263), SITE(31049), t49076, uint32_t(3)); }); }), get(get(K_26584, NM(191), SITE(31050)), NM(302), SITE(31051)), ({ const Value t49077 = K_26584; ({ const Value t49078[] = {z_26592}; invoke(t49077, NM(318), SITE(31052), t49078, uint32_t(1)); }); })}; invoke(t49073, NM(263), SITE(31053), t49074, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t49079 = K_26584; ({ const Value t49080[] = {z_26592}; invoke(t49079, NM(318), SITE(31054), t49080, uint32_t(1)); }); })))))}; invoke(t49071, NM(262), SITE(31055), t49072, uint32_t(2)); }); })}; call(G.pen5_2492, undefined, t49070, uint32_t(5)); }); Value mat5_26595 = Value(function(w3000, "mat5", 1, {K_26584, z_26592}, 2)); Value r_26596 = Value(function(w3001, "r", 1, {i_26590, n3_26591}, 2));
(void)({ const double t49081 = 0.7; set(get(K_26584, NM(159), SITE(31056)), NM(182), Value(t49081), SITE(31057)); t49081; });
(void)({ lit7_26593; undefined; });
if (equal(R4_26589, TX(2108))) {
(void)({ double t49082 = (13.0 + (5.0 * num(f3001(Value(1.0), i_26590, n3_26591)))); f2997(K_26584, P15_26594, mat5_26595, r_26596, t49082, double(i32((num(f3001(Value(2.0), i_26590, n3_26591)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R4_26589, TX(1837))) {
{ Box* e_26599 = box(Value(0.0));
for (bool t49083 = false;; t49083 = true) { if (t49083) { e_26599 = box(e_26599->v); (e_26599->v = Value((num(e_26599->v) + 1.0)));
 } if (!({ Value t49084 = e_26599->v; less(t49084, Value((1.0 + double(i32((num(f3001(Value(3.0), i_26590, n3_26591)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q5_26600 = ({ const Value t49085[] = {K_26584, add(x_26585, Value(((num(e_26599->v) * 8.0) * num(m3_26587)))), y_26586, m3_26587, get(P15_26594, NM(268), SITE(31058))}; call(G.pen5_2492, undefined, t49085, uint32_t(5)); });
(void)({ Value t49087 = Value(function(w3002, "", 1, {r_26596, Value(reinterpret_cast<uint64_t>(e_26599), 0), i_26590, n3_26591}, 2)); double t49088 = (5.0 + (3.0 * num(f3001(add(Value(4.0), e_26599->v), i_26590, n3_26591)))); double t49089 = (3.0 + (2.6 * num(f3001(add(Value(9.0), e_26599->v), i_26590, n3_26591)))); Value t49090 = ({ Value t49086 = G.MUD_2623; element(t49086, double(i32((num(f3001(Value(20.0), i_26590, n3_26591)) * 4.0)) | i32(0.0))); }); f2998(K_26584, Q5_26600, mat5_26595, t49087, Value(t49088), Value(t49089), t49090, less(m3_26587, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t49091[] = {K_26584, P15_26594, mat5_26595, Value((num(i_26590) * 5.0)), made(SHAPE(476), {Value((-4.0)), Value((8.0 + (4.0 * num(f3001(Value(5.0), i_26590, n3_26591))))), ({ Value t49092 = G.LIME_2624; element(t49092, double(i32((num(f3001(Value(6.0), i_26590, n3_26591)) * 3.0)) | i32(0.0))); }), ({ Value t49093 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t49093, double(i32((num(f3001(Value(7.0), i_26590, n3_26591)) * 3.0)) | i32(0.0))); }), lit7_26593, Value(less(f3001(Value(8.0), i_26590, n3_26591), Value(0.5), 0))})}; call(G.tinhouse_6705, undefined, t49091, uint32_t(5)); });
}
}
return undefined;
}
Value w2999(const Call& c) { (void)c;  return Value(f2999(c[0], c[1], c[2], c[3], c[4])); }
// r 81166
Value f3015(Value n3_26740, Value world_26717, Box* i_26734) { Globals& G = *now_; 
return ({ const Value t49465[] = {get(world_26717, NM(136), SITE(31219)), add(Value(2550.0), n3_26740), i_26734->v}; call(G.hash_259, undefined, t49465, uint32_t(3)); });
}
Value w3015(const Call& c) { (void)c; const Value world_26717 = c.fn->held_()[0]; Box* i_26734 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3015(c[0], world_26717, i_26734)); }
// lay 91266
Value w3169(const Call& c) { Globals& G = *now_; (void)c;     Value K_28124 = c[0]; Value key7_28125 = c[1]; Value w_28126 = c[2]; Value lo_28127 = c[3]; Value hi_28128 = c[4]; Value x_28129 = c[5]; Value y_28130 = c[6]; Value m3_28131 = c[7]; Value paint4_28132 = c[8]; Value t52603 = c[9]; if (t52603.undef()) t52603 = get(get(K_28124, NM(191), SITE(33043)), NM(223), SITE(33044)); Value n3_28133 = t52603; Value t52604 = c[10]; if (t52604.undef()) t52604 = Value(object()); const Value t52605 = t52604; needObject(t52605); Value t52606 = get(t52605, NM(807), SITE(33045)); if (t52606.undef()) t52606 = Value(false); Value down5_28134 = t52606; Value t52607 = get(t52605, NM(125), SITE(33046)); if (t52607.undef()) t52607 = Value(1.0); Value a2_28135 = t52607; Value t52608 = get(t52605, NM(1026), SITE(33047)); if (t52608.undef()) t52608 = Value(false); Value flip4_28136 = t52608; 
if (truthy(get(K_28124, NM(1629), SITE(33048)))) {
{
(void)({ const Value t52609 = K_28124; ({ const Value t52610[] = {TX(2191), made(SHAPE(488), {key7_28125, w_28126, lo_28127, hi_28128, x_28129, Value((1.0 / num(m3_28131))), Value((-num(y_28130))), paint4_28132, down5_28134, a2_28135, flip4_28136})}; invoke(t52609, NM(1629), SITE(33049), t52610, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t52612 = ({ Value t52611 = x_28129; add(t52611, Value(((num(w_28126) * num(m3_28131)) / 2.0))); }); less(t52612, Value((num(get(get(K_28124, NM(112), SITE(33050)), NM(7), SITE(33051))) - 2.0)), 0); }) || ({ double t52614 = ({ Value t52613 = x_28129; (num(t52613) - ((num(w_28126) * num(m3_28131)) / 2.0)); }); less(Value(t52614), add(get(K_28124, NM(326), SITE(33052)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t52615 = K_28124; needObject(t52615); Value c2_28137 = get(t52615, NM(159), SITE(33053)); Value S37_28138 = f3167(key7_28125, w_28126, lo_28127, hi_28128, m3_28131, paint4_28132); Value o_28139 = get(c2_28137, NM(30), SITE(33054));
if (!truthy(S37_28138)) {
{
(void)({ const Value t52616 = c2_28137; invoke(t52616, NM(35), SITE(33055), nullptr, uint32_t(0)); });
(void)({ const Value t52617 = c2_28137; ({ const Value t52618[] = {x_28129, y_28130}; invoke(t52617, NM(200), SITE(33056), t52618, uint32_t(2)); }); });
(void)({ const Value t52619 = c2_28137; ({ const Value t52620[] = {(truthy(flip4_28136) ? Value((-num(m3_28131))) : m3_28131), (truthy(down5_28134) ? m3_28131 : Value((-num(m3_28131))))}; invoke(t52619, NM(175), SITE(33057), t52620, uint32_t(2)); }); });
(void)({ const double t52621 = (num(o_28139) * num(a2_28135)); set(c2_28137, NM(30), Value(t52621), SITE(33058)); t52621; });
(void)({ const Value t52622[] = {({ const Value t52623[] = {c2_28137, Value((less(n3_28133, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_28131)))}; construct(G.Brush_2951, t52623, uint32_t(3)); })}; call(paint4_28132, undefined, t52622, uint32_t(1)); });
(void)({ const Value t52624 = c2_28137; invoke(t52624, NM(40), SITE(33059), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t52625 = down5_28134; truthy(t52625) ? t52625 : flip4_28136; }))) {
{
(void)({ const Value t52626 = c2_28137; invoke(t52626, NM(35), SITE(33060), nullptr, uint32_t(0)); });
(void)({ const Value t52627 = c2_28137; ({ const Value t52628[] = {x_28129, y_28130}; invoke(t52627, NM(200), SITE(33061), t52628, uint32_t(2)); }); });
(void)({ const Value t52629 = c2_28137; ({ const Value t52630[] = {Value((truthy(flip4_28136) ? (-1.0) : 1.0)), Value((truthy(down5_28134) ? (-1.0) : 1.0))}; invoke(t52629, NM(175), SITE(33062), t52630, uint32_t(2)); }); });
(void)(x_28129 = (y_28130 = Value(0.0)));
}
}
double X_28140 = ({ Value t52631 = x_28129; (num(t52631) - ((num(get(S37_28138, NM(4), SITE(33063))) / 2.0) * num(m3_28131))); }); double Y_28141 = ({ Value t52632 = y_28130; (num(t52632) - (num(get(S37_28138, NM(679), SITE(33064))) * num(m3_28131))); }); double W9_28142 = (num(get(S37_28138, NM(4), SITE(33065))) * num(m3_28131)); double H6_28143 = (num(get(S37_28138, NM(202), SITE(33066))) * num(m3_28131));
(void)({ const double t52633 = (num(o_28139) * num(a2_28135)); set(c2_28137, NM(30), Value(t52633), SITE(33067)); t52633; });
if ((less(n3_28133, Value(0.995), 0) || less(a2_28135, Value(1.0), 0))) {
(void)({ const Value t52634 = c2_28137; ({ const Value t52635[] = {get(S37_28138, NM(292), SITE(33068)), Value(X_28140), Value(Y_28141), Value(W9_28142), Value(H6_28143)}; invoke(t52634, NM(47), SITE(33069), t52635, uint32_t(5)); }); });
}
if (less(n3_28133, Value(0.005), 1)) {
{
(void)({ const double t52636 = ((num(o_28139) * num(a2_28135)) * num(n3_28133)); set(c2_28137, NM(30), Value(t52636), SITE(33070)); t52636; });
(void)({ const Value t52637 = c2_28137; ({ const Value t52638[] = {get(S37_28138, NM(351), SITE(33071)), Value(X_28140), Value(Y_28141), Value(W9_28142), Value(H6_28143)}; invoke(t52637, NM(47), SITE(33072), t52638, uint32_t(5)); }); });
}
}
(void)({ const Value t52639 = o_28139; set(c2_28137, NM(30), t52639, SITE(33073)); t52639; });
if (truthy(({ const Value t52640 = down5_28134; truthy(t52640) ? t52640 : flip4_28136; }))) {
(void)({ const Value t52641 = c2_28137; invoke(t52641, NM(40), SITE(33074), nullptr, uint32_t(0)); });
}
return undefined;
}
// Y 93923
Value f3346(Value p_29281, Value K_29250, Value G17_29260) { 
return ({ const Value t55508 = K_29250; ({ const Value t55509[] = {add(G17_29260, element(p_29281, 2.0)), element(p_29281, 1.0)}; invoke(t55508, NM(323), SITE(34838), t55509, uint32_t(2)); }); });
}
// function 93926
Value w3348(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29283 = c.fn->held_()[0]; const double u_29284 = num(c.fn->held_()[1]);  Value v_29286 = c[0]; Value i_29287 = c[1]; 
return ({ const Value t55514[] = {v_29286, element(q2_29283, i_29287), Value(u_29284)}; call(G.mix3_256, undefined, t55514, uint32_t(3)); });
}
// G17 94936
Value f3418(double X_29840, Value K_29829) { 
return ({ const Value t56488 = get(K_29829, NM(149), SITE(35476)); ({ const Value t56489[] = {Value(X_29840)}; invoke(t56488, NM(42), SITE(35477), t56489, uint32_t(1)); }); });
}
// function 96898
Value w3504(const Call& c) { (void)c;   const Value c2_30464 = c.fn->held_()[0];  Value p_30481 = c[0]; Value e_30482 = c[1]; 
return ({ const Value t57923 = c2_30464; const Value t57924 = element(t57923, (truthy(e_30482) ? TX(116) : TX(117))); ({ const Value t57925[] = {element(p_30481, 0.0), element(p_30481, 1.0)}; call(t57924, t57923, t57925, uint32_t(2)); }); });
}
// function 98373
Value w3563(const Call& c) { (void)c;   const double mid5_30940 = num(c.fn->held_()[0]); const Value B13_30931 = c.fn->held_()[1]; const double G17_30912 = num(c.fn->held_()[2]);  Value q2_30943 = c[0]; 
return Value(({ double t58828 = std::fabs((mid5_30940 - num(get(q2_30943, NM(78), SITE(36902))))); (t58828 < (((num(({ const Value t58827 = ({ Value t58825; t58825 = element(({ const Value t58826 = element(B13_30931, get(q2_30943, NM(115), SITE(36903))); if (t58826.none()) goto L58824; get(t58826, NM(197), SITE(36904)); }), 0.0); L58824: t58825; }); truthy(t58827) ? t58827 : Value(14.0); })) / 2.0) + (G17_30912 / 2.0)) + 0.5)); }));
}
// function 98551
Value w3577(const Call& c) { Globals& G = *now_; (void)c;   const Value css12_31022 = c.fn->held_()[0]; const Value mixc17_31023 = c.fn->held_()[1]; const Value tone3_31024 = c.fn->held_()[2]; const Value z_31012 = c.fn->held_()[3]; const Value L3_31021 = c.fn->held_()[4]; const double dim15_31030 = num(c.fn->held_()[5]); const Value shone_31033 = c.fn->held_()[6]; const Value d_31044 = c.fn->held_()[7]; const double sun_31032 = num(c.fn->held_()[8]);  Value q2_31045 = c[0]; Value j_31046 = c[1]; 
return ({ const Value t59093[] = {({ const Value t59094[] = {({ const Value t59095[] = {({ const Value t59096[] = {({ const Value t59097[] = {z_31012, ({ const Value t59098 = L3_31021; ({ const Value t59099[] = {q2_31045}; invoke(t59098, NM(296), SITE(37100), t59099, uint32_t(1)); }); })}; call(tone3_31024, undefined, t59097, uint32_t(2)); }), get(L3_31021, NM(79), SITE(37101)), Value(dim15_31030)}; call(mixc17_31023, undefined, t59096, uint32_t(3)); }), get(L3_31021, NM(79), SITE(37102)), Value(0.32)}; call(mixc17_31023, undefined, t59095, uint32_t(3)); }), ({ const Value t59100[] = {({ const Value t59101[] = {z_31012, ({ const Value t59102 = L3_31021; ({ const Value t59103[] = {({ Value t59104 = G.BODY2_3294; element(t59104, Jmod(num(add(j_31046, Value(5.0))), 7.0)); })}; invoke(t59102, NM(296), SITE(37103), t59103, uint32_t(1)); }); })}; call(tone3_31024, undefined, t59101, uint32_t(2)); }), get(L3_31021, NM(79), SITE(37104)), Value(dim15_31030)}; call(mixc17_31023, undefined, t59100, uint32_t(3)); }), Value((num(shone_31033) * num(({ const Value t59105[] = {Value((num(d_31044) * sun_31032)), Value(0.0), Value(0.16)}; call(G.ease_258, undefined, t59105, uint32_t(3)); }))))}; call(mixc17_31023, undefined, t59094, uint32_t(3)); })}; call(css12_31022, undefined, t59093, uint32_t(1)); });
}
// r 99102
Value f3631(double n3_31432, Value s2_31420) { Globals& G = *now_; 
return ({ const Value t60122[] = {s2_31420, Value(n3_31432), Value(41.0)}; call(G.hash_259, undefined, t60122, uint32_t(3)); });
}
// arcadegate 100055
Value f3718(Value K_32024, Value i_32025, Value T5_32026) { Globals& G = *now_; 
Value P15_32027 = ({ const Value t61676[] = {K_32024, T5_32026}; call(G.at7_3331, undefined, t61676, uint32_t(2)); }); Value f3_32028 = ({ const Value t61677[] = {K_32024}; call(G.near6_2489, undefined, t61677, uint32_t(1)); }); const Value t61678 = K_32024; needObject(t61678); Value L3_32029 = get(t61678, NM(191), SITE(38273)); Value c2_32030 = get(t61678, NM(159), SITE(38274)); Value s2_32031 = get(i_32025, NM(136), SITE(38275)); Value n3_32032 = ({ const Value t61679[] = {K_32024}; call(G.eve3_3224, undefined, t61679, uint32_t(1)); }); Value name_32033 = ({ Value t61681 = listed({TX(2382), TX(2383), TX(2384), TX(2385)}); element(t61681, ({ const Value t61680[] = {s2_32031, Value(4.0)}; call(G.mod2_3278, undefined, t61680, uint32_t(2)); })); });
Value signs_32034 = Value(array());
{ Box* q2_32036 = box(Value(0.0));
for (bool t61682 = false;; t61682 = true) { if (t61682) { q2_32036 = box(q2_32036->v); (q2_32036->v = Value((num(q2_32036->v) + 1.0)));
 } if (!less(q2_32036->v, Value(5.0), 2)) break;
{
double k_32037 = (1.0 - (num(q2_32036->v) * 0.13)); double y_32038 = (1.6 * (1.0 - k_32037));
(void)({ const Value t61683 = P15_32027; ({ const Value t61684[] = {listed({listed({Value(((-5.6) * k_32037)), Value(y_32038)}), listed({Value(((-5.6) * k_32037)), Value(((6.0 * k_32037) + y_32038))}), listed({Value(((-5.4) * k_32037)), Value(((9.0 * k_32037) + y_32038)), Value(0.0), Value(((9.2 * k_32037) + y_32038))}), listed({Value((5.4 * k_32037)), Value(((9.0 * k_32037) + y_32038)), Value((5.6 * k_32037)), Value(((6.0 * k_32037) + y_32038))}), listed({Value((5.6 * k_32037)), Value(y_32038)})}), ({ const Value t61685 = K_32024; ({ const Value t61686[] = {({ const Value t61687 = K_32024; ({ const Value t61688[] = {({ const Value t61689 = K_32024; ({ const Value t61690[] = {({ const Value t61691 = L3_32029; ({ const Value t61692[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; invoke(t61691, NM(296), SITE(38276), t61692, uint32_t(1)); }); }), G.BLACK20_3207, Value((0.1 * num(q2_32036->v)))}; invoke(t61689, NM(263), SITE(38277), t61690, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 + (0.5 * num(n3_32032))))}; invoke(t61687, NM(263), SITE(38278), t61688, uint32_t(3)); }); })}; invoke(t61685, NM(262), SITE(38279), t61686, uint32_t(1)); }); })}; invoke(t61683, NM(512), SITE(38280), t61684, uint32_t(2)); }); });
for (Walk t61693(listed({Value((-1.0)), Value(1.0)})); t61693.next();) { Value d_32039 = t61693.now();
(void)({ const Value t61694 = signs_32034; ({ const Value t61695[] = {Value(function(w3719, "", 0, {Value(reinterpret_cast<uint64_t>(q2_32036), 0), K_32024, P15_32027, d_32039, Value(k_32037), Value(y_32038), s2_32031}, 2))}; invoke(t61694, NM(1015), SITE(38281), t61695, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t61696 = P15_32027; ({ const Value t61697[] = {listed({listed({Value((-5.6)), Value(0.0)}), listed({Value(5.6), Value(0.0)}), listed({Value(1.96), Value(1.04)}), listed({Value((-1.96)), Value(1.04)})}), ({ const Value t61698 = K_32024; ({ const Value t61699[] = {({ const Value t61700 = K_32024; ({ const Value t61701[] = {({ const Value t61702 = L3_32029; ({ const Value t61703[] = {listed({Value(172.0), Value(164.0), Value(152.0)})}; invoke(t61702, NM(296), SITE(38282), t61703, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.12 + (0.3 * num(n3_32032))))}; invoke(t61700, NM(263), SITE(38283), t61701, uint32_t(3)); }); })}; invoke(t61698, NM(262), SITE(38284), t61699, uint32_t(1)); }); }), Value(false)}; invoke(t61696, NM(274), SITE(38285), t61697, uint32_t(3)); }); });
for (Walk t61704(listed({Value((-1.0)), Value(1.0)})); t61704.next();) { Value d_32041 = t61704.now();
{ double q2_32042 = 0.0;
for (; (q2_32042 < 5.0); (q2_32042 = (q2_32042 + 1.0))) {
{
double k_32043 = (1.0 - (q2_32042 * 0.13)); double k2_32044 = (k_32043 - 0.115); double y_32045 = (1.6 * (1.0 - k_32043)); double y2_32046 = (1.6 * (1.0 - k2_32044));
(void)({ const Value t61706 = P15_32027; ({ const Value t61707[] = {listed({listed({Value(((num(d_32041) * 5.55) * k_32043)), Value(y_32045)}), listed({Value(((num(d_32041) * 5.55) * k2_32044)), Value(y2_32046)}), listed({Value(((num(d_32041) * 5.55) * k2_32044)), Value((y2_32046 + (2.5 * k2_32044)))}), listed({Value(((num(d_32041) * 5.55) * k_32043)), Value((y_32045 + (2.5 * k_32043)))})}), ({ const Value t61708 = K_32024; ({ const Value t61709[] = {({ const Value t61710 = K_32024; ({ const Value t61711[] = {({ const Value t61712 = K_32024; ({ const Value t61713[] = {({ const Value t61714 = L3_32029; ({ const Value t61715[] = {({ Value t61717 = G.BAND_3211; element(t61717, ({ const Value t61716[] = {add(add(s2_32031, Value((q2_32042 * 3.0))), d_32041), Value(8.0)}; call(G.mod2_3278, undefined, t61716, uint32_t(2)); })); })}; invoke(t61714, NM(296), SITE(38286), t61715, uint32_t(1)); }); }), ({ const Value t61718 = K_32024; ({ const Value t61719[] = {G.WARM24_3205, get(L3_32029, NM(79), SITE(38287)), Value(0.4)}; invoke(t61718, NM(263), SITE(38288), t61719, uint32_t(3)); }); }), Value(0.55)}; invoke(t61712, NM(263), SITE(38289), t61713, uint32_t(3)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.75 * num(n3_32032)))}; invoke(t61710, NM(263), SITE(38290), t61711, uint32_t(3)); }); })}; invoke(t61708, NM(262), SITE(38291), t61709, uint32_t(1)); }); }), Value(false)}; invoke(t61706, NM(274), SITE(38292), t61707, uint32_t(3)); }); });
}
} }
}
for (Walk t61720(signs_32034); t61720.next();) { Value g_32047 = t61720.now();
(void)call(g_32047, undefined, nullptr, uint32_t(0));
}
{ double e_32048 = 0.0;
for (; (e_32048 < 5.0); (e_32048 = (e_32048 + 1.0))) {
(void)({ const Value t61722[] = {K_32024, get(i_32025, NM(78), SITE(38293)), add(get(i_32025, NM(138), SITE(38294)), Value(0.1)), Value(({ double t61723 = (num(s2_32031) * 9.0); (t61723 + e_32048); })), Value(9.0), Value((0.9 + (0.1 * e_32048))), made(SHAPE(167), {Value(0.86)})}; call(G.goes_3335, undefined, t61722, uint32_t(7)); });
} }
for (Walk t61724(listed({Value((-1.0)), Value(1.0)})); t61724.next();) { Value d_32049 = t61724.now();
(void)({ const Value t61725 = P15_32027; ({ const Value t61726[] = {Value(((num(d_32049) * 6.0) - 0.5)), Value(0.0), Value(1.0), Value(7.0), ({ const Value t61727[] = {listed({Value(190.0), Value(70.0), Value(60.0)})}; call(f3_32028, undefined, t61727, uint32_t(1)); })}; invoke(t61725, NM(112), SITE(38295), t61726, uint32_t(5)); }); });
}
(void)({ const Value t61728 = P15_32027; ({ const Value t61729[] = {listed({listed({Value((-6.8)), Value(6.0)}), listed({Value((-6.4)), Value(10.6), Value(0.0), Value(10.9)}), listed({Value(6.4), Value(10.6), Value(6.8), Value(6.0)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.4), Value(9.0), Value(0.0), Value(9.2)}), listed({Value((-5.4)), Value(9.0), Value((-5.6)), Value(6.0)})}), ({ const Value t61730[] = {K_32024, listed({Value(222.0), Value(66.0), Value(58.0)}), Value(0.5)}; call(G.lit6_3226, undefined, t61730, uint32_t(3)); })}; invoke(t61728, NM(512), SITE(38296), t61729, uint32_t(2)); }); });
(void)({ const Value t61731[] = {K_32024, P15_32027, Value((-5.0)), Value(9.3), Value(10.0), Value(1.35), name_32033, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(556), {Value(0.8), listed({Value(196.0), Value(40.0), Value(40.0)})})}; call(G.plate4_3230, undefined, t61731, uint32_t(9)); });
Value l_32035 = Value(array());
{ double e_32050 = 0.0;
for (; (e_32050 <= 22.0); (e_32050 = (e_32050 + 1.0))) {
{
double a2_32051 = ((M_PI * e_32050) / 22.0);
(void)({ const Value t61733 = l_32035; ({ const Value t61734[] = {listed({Value(((-std::cos(a2_32051)) * 6.7)), Value((6.0 + (std::sin(a2_32051) * 5.0)))})}; invoke(t61733, NM(2), SITE(38297), t61734, uint32_t(1)); }); });
}
} }
(void)({ const Value t61735[] = {K_32024, P15_32027, l_32035, listed({Value(255.0), Value(206.0), Value(120.0)}), Value(Jmax(0.25, num(n3_32032))), Value(1.2)}; call(G.lampRow_2548, undefined, t61735, uint32_t(6)); });
return undefined;
}
Value w3718(const Call& c) { (void)c;  return Value(f3718(c[0], c[1], c[2])); }
// cranes 100423
Value f3745(Value K_32303, Value i_32304, Value T5_32305) { Globals& G = *now_; 
Value P15_32306 = ({ const Value t62532[] = {K_32303, T5_32305}; call(G.at7_3331, undefined, t62532, uint32_t(2)); }); Value q2_32307 = ({ const Value t62533 = T5_32305; ({ const Value t62534[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t62533, NM(269), SITE(38676), t62534, uint32_t(1)); }); }); Value w_32308 = ({ const Value t62535 = T5_32305; ({ const Value t62536[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t62535, NM(269), SITE(38677), t62536, uint32_t(1)); }); }); double n3_32309 = 5.0;
(void)({ const Value t62537[] = {K_32303, P15_32306, Value(140.0), T5_32305}; call(G.quay3_3344, undefined, t62537, uint32_t(4)); });
{ double e_32310 = 0.0;
for (; (e_32310 < 16.0); (e_32310 = (e_32310 + 1.0))) {
{ double k_32311 = 0.0;
for (; ({ double t62542 = k_32311; (t62542 < (1.0 + double(i32((num(({ const Value t62540 = T5_32305; ({ const Value t62541[] = {Value((30.0 + e_32310))}; invoke(t62540, NM(157), SITE(38678), t62541, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_32311 = (k_32311 + 1.0))) {
(void)({ const Value t62543 = P15_32306; ({ const Value t62544[] = {Value(((-120.0) + (e_32310 * 15.0))), Value((k_32311 * 2.6)), Value(14.0), Value(2.5), ({ const Value t62545 = T5_32305; ({ const Value t62546[] = {({ Value t62549 = G.BAND_3211; element(t62549, Jmod(double(i32(num(({ double t62548 = ({ double t62547 = (e_32310 * 3.0); (t62547 + (k_32311 * 5.0)); }); add(Value(t62548), get(i_32304, NM(136), SITE(38679))); }))) & i32(255.0)), 8.0)); })}; invoke(t62545, NM(269), SITE(38680), t62546, uint32_t(1)); }); }), Value(false)}; invoke(t62543, NM(112), SITE(38681), t62544, uint32_t(6)); }); });
} }
} }
{ double j_32312 = 0.0;
for (; (j_32312 < n3_32309); (j_32312 = (j_32312 + 1.0))) {
{
double a2_32313 = ({ double t62553 = ((j_32312 - 2.0) * 46.0); (t62553 + (12.0 * num(({ const Value t62551 = T5_32305; ({ const Value t62552[] = {Value(j_32312)}; invoke(t62551, NM(157), SITE(38682), t62552, uint32_t(1)); }); })))); }); double up6_32314 = (less(({ const Value t62554 = T5_32305; ({ const Value t62555[] = {Value((10.0 + j_32312))}; invoke(t62554, NM(157), SITE(38683), t62555, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_32315 = listed({listed({listed({Value((a2_32313 - 9.0)), Value(0.0)}), listed({Value((a2_32313 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_32313 + 9.0)), Value(0.0)}), listed({Value((a2_32313 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_32313 - 9.0)), Value(14.0)}), listed({Value((a2_32313 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_32313 - 9.0)), Value(38.0)}), listed({Value((a2_32313 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_32313 - 9.0)), Value(14.0)}), listed({Value((a2_32313 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_32313 + 2.0)), Value(46.0)}), listed({Value((a2_32313 + 4.0)), Value(66.0)}), listed({Value((a2_32313 + 9.0)), Value(46.0)})}), (truthy(up6_32314) ? listed({listed({Value((a2_32313 - 9.0)), Value(44.0)}), listed({Value((a2_32313 - 30.0)), Value(84.0)}), listed({Value((a2_32313 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_32313 - 48.0)), Value(44.0)}), listed({Value((a2_32313 + 24.0)), Value(44.0)})})), (truthy(up6_32314) ? listed({listed({Value((a2_32313 + 24.0)), Value(44.0)}), listed({Value((a2_32313 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_32313 - 44.0)), Value(45.0)}), listed({Value((a2_32313 + 4.0)), Value(66.0)}), listed({Value((a2_32313 + 22.0)), Value(45.0)})}))});
(void)({ const Value t62556 = P15_32306; ({ const Value t62557[] = {l_32315, (truthy(double(i32(j_32312) & i32(1.0))) ? w_32308 : q2_32307), Value(Jmax(1.1, (1.5 * num(get(P15_32306, NM(264), SITE(38684))))))}; invoke(t62556, NM(275), SITE(38685), t62557, uint32_t(3)); }); });
if (!truthy(up6_32314)) {
{
double x_32316 = ((a2_32313 - 28.0) + (22.0 * std::sin(({ double t62558 = (num(get(K_32303, NM(153), SITE(38686))) * 0.05); (t62558 + (j_32312 * 2.0)); })))); double y_32317 = (16.0 + (12.0 * std::sin(({ double t62559 = (num(get(K_32303, NM(153), SITE(38687))) * 0.07); (t62559 + j_32312); }))));
(void)({ const Value t62560 = P15_32306; ({ const Value t62561[] = {listed({listed({listed({Value(x_32316), Value(44.0)}), listed({Value(x_32316), Value(y_32317)})})}), get(T5_32305, NM(49), SITE(38688)), Value(0.7)}; invoke(t62560, NM(275), SITE(38689), t62561, uint32_t(3)); }); });
(void)({ const Value t62562 = P15_32306; ({ const Value t62563[] = {Value((x_32316 - 5.0)), Value((y_32317 - 2.6)), Value(10.0), Value(2.5), ({ const Value t62564 = T5_32305; ({ const Value t62565[] = {({ Value t62566 = G.BAND_3211; element(t62566, Jmod(((j_32312 * 3.0) + 1.0), 8.0)); })}; invoke(t62564, NM(269), SITE(38690), t62565, uint32_t(1)); }); }), Value(false)}; invoke(t62562, NM(112), SITE(38691), t62563, uint32_t(6)); }); });
}
}
if (less(({ const Value t62567[] = {K_32303}; call(G.eve3_3224, undefined, t62567, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t62568 = T5_32305; ({ const Value t62569[] = {({ const Value t62570 = P15_32306; ({ const Value t62571[] = {Value((a2_32313 + 4.0))}; invoke(t62570, NM(113), SITE(38692), t62571, uint32_t(1)); }); }), ({ const Value t62572 = P15_32306; ({ const Value t62573[] = {Value(66.0)}; invoke(t62572, NM(270), SITE(38693), t62573, uint32_t(1)); }); }), Value(1.6)}; invoke(t62568, NM(224), SITE(38694), t62569, uint32_t(3)); }); });
(void)({ const Value t62574 = T5_32305; ({ const Value t62575[] = {({ const Value t62576 = P15_32306; ({ const Value t62577[] = {Value((a2_32313 - 9.0))}; invoke(t62576, NM(113), SITE(38695), t62577, uint32_t(1)); }); }), ({ const Value t62578 = P15_32306; ({ const Value t62579[] = {Value(44.0)}; invoke(t62578, NM(270), SITE(38696), t62579, uint32_t(1)); }); }), Value(1.4)}; invoke(t62574, NM(224), SITE(38697), t62575, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3745(const Call& c) { (void)c;  return Value(f3745(c[0], c[1], c[2])); }
// lump 104854
Value f3837(Value sc_33057, Value out10_33058, Value p_33059, Value side7_33060, Value o_33061, double X_33062, double z_33063, Value h4_33064, Value hx7_33065, Value hd_33066, double high4_33067, Value leaf4_33068, Value r_33069, double m3_33070) { Globals& G = *now_; 
double flat11_33071 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_33065), num(hd_33066)) / 0.7))); Value L3_33072 = get(out10_33058, NM(1702), SITE(39436)); Value C6_33073 = ({ const Value t64019 = sc_33057; ({ const Value t64020[] = {Value(X_33062), Value(z_33063), h4_33064, side7_33060}; invoke(t64019, NM(1703), SITE(39437), t64020, uint32_t(4)); }); }); bool sage2_33074 = (equal(leaf4_33068, TX(1920)) || equal(leaf4_33068, TX(1901))); double R4_33075 = (high4_33067 * (sage2_33074 ? (0.62 + (0.3 * num(({ const Value t64021[] = {Value(10.0)}; call(r_33069, undefined, t64021, uint32_t(1)); })))) : (truthy(leaf4_33068) ? (0.74 + (0.34 * num(({ const Value t64022[] = {Value(10.0)}; call(r_33069, undefined, t64022, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t64023[] = {Value(10.0)}; call(r_33069, undefined, t64023, uint32_t(1)); }))))))); Value lit7_33076 = ({ const Value t64024[] = {side7_33060, hd_33066, hx7_33065, get(C6_33073, NM(510), SITE(39438))}; call(G.light3_3520, undefined, t64024, uint32_t(4)); }); double a0_33077 = (6.28 * num(({ const Value t64025[] = {Value(11.0)}; call(r_33069, undefined, t64025, uint32_t(1)); }))); double top3_33078 = (less(get(sc_33057, NM(357), SITE(39439)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_33079 = ({ const Value t64027 = leaf4_33068; !truthy(t64027) ? t64027 : ({ Value t64026 = G.WET2_3485; element(t64026, get(get(get(sc_33057, NM(4), SITE(39440)), NM(79), SITE(39441)), NM(50), SITE(39442))); }); }); Value base10_33080 = (truthy(wet7_33079) ? ({ const Value t64030 = ({ const Value t64028 = sc_33057; ({ const Value t64029[] = {wet7_33079}; invoke(t64028, NM(979), SITE(39443), t64029, uint32_t(1)); }); }); ({ const Value t64031[] = {Value(function(w3838, "", 2, {sc_33057, Value(X_33062), Value(z_33063), side7_33060}, 2))}; invoke(t64030, NM(16), SITE(39444), t64031, uint32_t(1)); }); }) : (truthy(leaf4_33068) ? ({ const Value t64032 = Value(function(w3839, "", 1, {C6_33073}, 2)); ({ const Value t64033[] = {({ const Value t64041 = ({ const Value t64034 = sc_33057; ({ const Value t64035[] = {({ Value t64037; t64037 = ({ const Value t64038 = get(get(get(sc_33057, NM(4), SITE(39445)), NM(79), SITE(39446)), NM(891), SITE(39447)); if (t64038.none()) goto L64036; element(t64038, leaf4_33068); }); L64036: t64037; })}; invoke(t64034, NM(979), SITE(39448), t64035, uint32_t(1)); }); }); truthy(t64041) ? t64041 : ({ const Value t64039 = sc_33057; ({ const Value t64040[] = {Value(X_33062), Value(z_33063), side7_33060}; invoke(t64039, NM(1447), SITE(39449), t64040, uint32_t(3)); }); }); })}; call(t64032, undefined, t64033, uint32_t(1)); }); }) : (truthy(get(sc_33057, NM(350), SITE(39451))) ? ({ const Value t64042 = get(C6_33073, NM(364), SITE(39450)); truthy(t64042) ? t64042 : G.STONE4_3487; }) : ({ const Value t64043[] = {({ const Value t64044[] = {sc_33057, C6_33073}; call(G.bedOf_3522, undefined, t64044, uint32_t(2)); })}; call(G.warm12_3521, undefined, t64043, uint32_t(1)); })))); double sunk_33081 = (((!truthy(leaf4_33068) && equal(get(get(get(sc_33057, NM(4), SITE(39452)), NM(79), SITE(39453)), NM(50), SITE(39454)), TX(35))) && !truthy(get(sc_33057, NM(350), SITE(39455)))) ? (0.34 * high4_33067) : 0.0); double k_33082 = (0.86 + (0.24 * num(({ const Value t64045[] = {Value(12.0)}; call(r_33069, undefined, t64045, uint32_t(1)); })))); Value V4_33083 = Value(array());
double mx_33084 = (truthy(m3_33070) ? ({ double t64049 = ({ Value t64048 = add(Value(1.1), ({ const Value t64046[] = {Value(33.0)}; call(r_33069, undefined, t64046, uint32_t(1)); })); (num(t64048) * std::cos((6.28 * num(({ const Value t64047[] = {Value(34.0)}; call(r_33069, undefined, t64047, uint32_t(1)); }))))); }); (t64049 * (truthy(leaf4_33068) ? 1.3 : 1.6)); }) : 0.0); double mn_33085 = (truthy(m3_33070) ? ({ double t64053 = ({ Value t64052 = add(Value(1.1), ({ const Value t64050[] = {Value(33.0)}; call(r_33069, undefined, t64050, uint32_t(1)); })); (num(t64052) * std::sin((6.28 * num(({ const Value t64051[] = {Value(34.0)}; call(r_33069, undefined, t64051, uint32_t(1)); }))))); }); (t64053 * (truthy(leaf4_33068) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t64054(listed({Value(0.0), Value(1.0)})); t64054.next();) { Value ring7_33106 = t64054.now();
{ double i_33107 = 0.0;
for (; (i_33107 < 5.0); (i_33107 = (i_33107 + 1.0))) {
{
double a2_33108 = (a0_33077 + ({ double t64057 = ({ double t64056 = i_33107; (t64056 + (num(ring7_33106) * 0.5)); }); (t64057 * G.TURN_3486); })); double q2_33109 = ({ double t64061 = (R4_33075 * (0.78 + (0.44 * num(({ const Value t64058[] = {Value(({ double t64059 = (13.0 + (num(ring7_33106) * 5.0)); (t64059 + i_33107); }))}; call(r_33069, undefined, t64058, uint32_t(1)); }))))); (t64061 * (truthy(ring7_33106) ? (truthy(leaf4_33068) ? (0.8 + (0.34 * num(({ const Value t64060[] = {Value((60.0 + i_33107))}; call(r_33069, undefined, t64060, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_33110 = (std::cos(a2_33108) * q2_33109); double dn_33111 = (std::sin(a2_33108) * q2_33109);
(void)({ const Value t64062 = V4_33083; ({ const Value t64063[] = {listed({f3841(dx_33110, dn_33111, (truthy(ring7_33106) ? ({ double t64066 = (high4_33067 * (sage2_33074 ? 0.62 : (truthy(leaf4_33068) ? 0.54 : 0.48))); (t64066 * (truthy(leaf4_33068) ? (0.66 + (0.6 * num(({ const Value t64064[] = {Value((23.0 + i_33107))}; call(r_33069, undefined, t64064, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t64065[] = {Value((23.0 + i_33107))}; call(r_33069, undefined, t64065, uint32_t(1)); })))))); }) : ((-0.18) * high4_33067)), mx_33084, mn_33085, p_33059, side7_33060, o_33061, h4_33064, out10_33058, hx7_33065, hd_33066, flat11_33071, sunk_33081), ({ double t64068 = (truthy(ring7_33106) ? 0.62 : 0.05); f3842(t64068, std::sin(a2_33108), ({ double t64067 = (num(ring7_33106) * 5.0); (t64067 + i_33107); }), k_33082, lit7_33076, leaf4_33068, r_33069, sc_33057, base10_33080, top3_33078); })})}; invoke(t64062, NM(2), SITE(39456), t64063, uint32_t(1)); }); });
}
} }
}
Value T5_33088 = listed({({ double t64071 = ((R4_33075 * 0.25) * (num(({ const Value t64069[] = {Value(28.0)}; call(r_33069, undefined, t64069, uint32_t(1)); })) - 0.5)); double t64072 = ((R4_33075 * 0.25) * (num(({ const Value t64070[] = {Value(29.0)}; call(r_33069, undefined, t64070, uint32_t(1)); })) - 0.5)); f3841(t64071, t64072, (high4_33067 * (sage2_33074 ? 1.02 : (truthy(leaf4_33068) ? 0.92 : 0.72))), mx_33084, mn_33085, p_33059, side7_33060, o_33061, h4_33064, out10_33058, hx7_33065, hd_33066, flat11_33071, sunk_33081); }), f3842(1.0, 0.0, 10.0, k_33082, lit7_33076, leaf4_33068, r_33069, sc_33057, base10_33080, top3_33078)}); Value w_33089 = listed({listed({Value(Jmod(X_33062, 4000.0)), Value(z_33063)}), listed({Value((Jmod(X_33062, 4000.0) + high4_33067)), Value(z_33063)}), listed({Value(Jmod(X_33062, 4000.0)), Value((z_33063 + high4_33067))})}); Value tri2_33090 = Value(function(w3843, "tri2", 0, {L3_33072, w_33089}, 2));
{ double i_33115 = 0.0;
for (; (i_33115 < 5.0); (i_33115 = (i_33115 + 1.0))) {
{
double n3_33116 = Jmod((i_33115 + 1.0), 5.0);
(void)({ const Value t64074[] = {element(V4_33083, i_33115), element(V4_33083, n3_33116), element(V4_33083, (5.0 + i_33115))}; call(tri2_33090, undefined, t64074, uint32_t(3)); });
(void)({ const Value t64075[] = {element(V4_33083, n3_33116), element(V4_33083, (5.0 + n3_33116)), element(V4_33083, (5.0 + i_33115))}; call(tri2_33090, undefined, t64075, uint32_t(3)); });
(void)({ const Value t64076[] = {element(V4_33083, (5.0 + i_33115)), element(V4_33083, (5.0 + n3_33116)), T5_33088}; call(tri2_33090, undefined, t64076, uint32_t(3)); });
}
} }
return undefined;
}
// F6 105108
Value f3883(Value s2_33479, Value C6_33475, Value sc_33466, Value out10_33470) { 
Value p_33480 = ({ const Value t64737 = C6_33475; ({ const Value t64738[] = {s2_33479}; invoke(t64737, NM(196), SITE(39875), t64738, uint32_t(1)); }); });
if (!truthy(p_33480)) {
(void)({ const Value t64739 = C6_33475; ({ const Value t64740[] = {s2_33479, (p_33480 = ({ const Value t64741 = sc_33466; ({ const Value t64742[] = {s2_33479, out10_33470}; invoke(t64741, NM(193), SITE(39876), t64742, uint32_t(2)); }); }))}; invoke(t64739, NM(199), SITE(39877), t64740, uint32_t(2)); }); });
}
return p_33480;
}
Value w3883(const Call& c) { (void)c; const Value C6_33475 = c.fn->held_()[0]; const Value sc_33466 = c.fn->held_()[1]; const Value out10_33470 = c.fn->held_()[2]; return Value(f3883(c[0], C6_33475, sc_33466, out10_33470)); }
// function 105123
Value w3888(const Call& c) { (void)c;   const Value side7_33505 = c.fn->held_()[0]; const double k_33509 = num(c.fn->held_()[1]);  Value t_33510 = c[0]; 
return Value((num(side7_33505) * num(add((less(side7_33505, Value(0.0), 0) ? get(t_33510, NM(1698), SITE(39880)) : get(t_33510, NM(1714), SITE(39881))), Value(k_33509)))));
}
// one9 105354
double f3917(Value x_33778, Value y_33779, Value d_33780) { 
return (std::fabs((num(x_33778) - num(y_33779))) / Jmax(num(d_33780), 3.0));
}
// function 105513
Value w3951(const Call& c) { Globals& G = *now_; (void)c;     Value e_33907 = c[0]; 
return ({ const Value t65520[] = {get(get(e_33907, NM(1029), SITE(40508)), NM(1102), SITE(40509)), Value(0.12), Value(0.78)}; call(G.ease_258, undefined, t65520, uint32_t(3)); });
}
// function 105545
Value w3960(const Call& c) { (void)c;   const double sg_33929 = num(c.fn->held_()[0]); const double m3_33931 = num(c.fn->held_()[1]);  Value v_33935 = c[0]; 
return Value((0.5 + (((0.49 * sg_33929) * num(v_33935)) / m3_33931)));
}
// function 105568
Value w3979(const Call& c) { (void)c;     Value e_33964 = c[0]; 
return get(get(e_33964, NM(1029), SITE(40603)), NM(157), SITE(40604));
}
// V4 107047
Value f4085(Value p_34777, Value u_34778, Value d_34779, Value out10_34671) { 
double r_34780 = f4084(p_34777); double k_34781 = (M_PI * num(u_34778));
return ({ double t67199 = ({ double t67198 = f4083(p_34777); (t67198 - ((r_34780 - num(d_34779)) * std::cos(k_34781))); }); f4072(p_34777, Value(t67199), Value((2.75 + ((2.95 - num(d_34779)) * Jpow(Jmax(0.0, std::sin(k_34781)), 0.92)))), out10_34671); });
}
// function 109566
Value w4140(const Call& c) { (void)c;   const Value out10_35226 = c.fn->held_()[0]; const Value L3_35227 = c.fn->held_()[1]; const Value R4_35228 = c.fn->held_()[2];  Value i_35270 = c[0]; Value X_35271 = c[1]; Value h4_35272 = c[2]; 
if (less(({ const Value t67706[] = {Value(0.0)}; call(h4_35272, undefined, t67706, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t67707 = out10_35226; ({ const Value t67708[] = {made(SHAPE(617), {listed({listed({X_35271, L3_35227}), listed({add(X_35271, Value(0.5)), add(Value((-3.0)), ({ const Value t67709[] = {Value(1.0)}; call(h4_35272, undefined, t67709, uint32_t(1)); }))}), listed({add(X_35271, Value(0.2)), R4_35228})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t67707, NM(2), SITE(41740), t67708, uint32_t(1)); }); });
}
return undefined;
}
// flat11 109853
Value f4191(Value p_35568, Value f3_35569, double S03_35504, Value S110_35505, double step4_35509, Value P15_35502, Value at15_35503, Value V4_35508) { Globals& G = *now_; 
Value a2_35570 = Value(1000000000000.0); Value b_35571 = Value((-1000000000000.0));
for (Walk t68073(p_35568); t68073.next();) { Value q2_35575 = t68073.now();
{
(void)(a2_35570 = ({ const Value t68074[] = {a2_35570, element(q2_35575, 0.0)}; call(G.min10_3675, undefined, t68074, uint32_t(2)); }));
(void)(b_35571 = ({ const Value t68075[] = {b_35571, element(q2_35575, 0.0)}; call(G.max10_3676, undefined, t68075, uint32_t(2)); }));
}
}
(void)(a2_35570 = ({ const Value t68076[] = {a2_35570, Value(S03_35504)}; call(G.max10_3676, undefined, t68076, uint32_t(2)); }));
(void)(b_35571 = ({ const Value t68077[] = {b_35571, S110_35505}; call(G.min10_3675, undefined, t68077, uint32_t(2)); }));
if ((({ Value t68078 = b_35571; (num(t68078) - num(a2_35570)); }) < 0.02)) {
return undefined;
}
Value S37_35572 = listed({a2_35570, b_35571});
for (Walk t68079(p_35568); t68079.next();) { Value q2_35576 = t68079.now();
if ((({ Value t68080 = element(q2_35576, 0.0); less(t68080, a2_35570, 1); }) && ({ Value t68081 = element(q2_35576, 0.0); less(t68081, b_35571, 0); }))) {
(void)({ const Value t68082 = S37_35572; ({ const Value t68083[] = {element(q2_35576, 0.0)}; invoke(t68082, NM(2), SITE(41869), t68083, uint32_t(1)); }); });
}
}
{ double s2_35577 = (num(({ const Value t68085[] = {Value((num(a2_35570) / step4_35509))}; call(G.ceil_3678, undefined, t68085, uint32_t(1)); })) * step4_35509);
for (; ({ double t68086 = s2_35577; less(Value(t68086), b_35571, 0); }); (void)(s2_35577 = (s2_35577 + step4_35509))) {
if (({ double t68087 = s2_35577; less(Value(t68087), a2_35570, 1); })) {
(void)({ const Value t68088 = S37_35572; ({ const Value t68089[] = {Value(s2_35577)}; invoke(t68088, NM(2), SITE(41870), t68089, uint32_t(1)); }); });
}
} }
(void)({ const Value t68090 = S37_35572; ({ const Value t68091[] = {Value(function(w4192, "", 2, {}, 2))}; invoke(t68090, NM(68), SITE(41871), t68091, uint32_t(1)); }); });
Value c2_35574 = f4181(f3_35569, undefined);
{ double i_35589 = 1.0;
for (; ({ double t68093 = i_35589; less(Value(t68093), lengthOf(S37_35572, SITE(41872)), 0); }); (i_35589 = (i_35589 + 1.0))) {
{
Value s2_35590 = element(S37_35572, (i_35589 - 1.0)); Value e_35591 = element(S37_35572, i_35589);
if (((num(e_35591) - num(s2_35590)) < 0.001)) {
continue;
}
Value g_35592 = ({ const Value t68094[] = {Value(0.0005), Value(((num(e_35591) - num(s2_35590)) / 4.0))}; call(G.min10_3675, undefined, t68094, uint32_t(2)); }); Value q2_35593 = f4193(add(s2_35590, g_35592), p_35568); Value r_35594 = f4193(Value((num(e_35591) - num(g_35592))), p_35568);
if ((!truthy(q2_35593) || !truthy(r_35594))) {
continue;
}
Value l0_35595 = f4179(s2_35590, element(q2_35593, 0.0), P15_35502, S03_35504, step4_35509, at15_35503); Value l1_35596 = f4179(s2_35590, element(q2_35593, 1.0), P15_35502, S03_35504, step4_35509, at15_35503); Value r0_35597 = f4179(e_35591, element(r_35594, 0.0), P15_35502, S03_35504, step4_35509, at15_35503); Value r12_35598 = f4179(e_35591, element(r_35594, 1.0), P15_35502, S03_35504, step4_35509, at15_35503);
for (Walk t68095(listed({l1_35596, l0_35595, r0_35597, l1_35596, r0_35597, r12_35598})); t68095.next();) { Value v_35599 = t68095.now();
(void)f4180(v_35599, 0.0, 0.0, 0.0, c2_35574, V4_35508);
}
}
} }
return undefined;
}
// function 112552
Value w4297(const Call& c) { (void)c;   const Value st4_36376 = c.fn->held_()[0];  Value y_36398 = c[0]; Value i_36399 = c[1]; 
return Value((num(y_36398) - num(element(st4_36376, i_36399))));
}
// function 112608
Value w4310(const Call& c) { (void)c;     Value a2_36469 = c[0]; Value b_36470 = c[1]; 
return Value((num(a2_36469) - num(b_36470)));
}
// from3 112893
Value f4379(Value q2_36823, double y_36824, Value o_36825) { Globals& G = *now_; 
return (truthy(get(q2_36823, NM(264), SITE(43680))) ? get(get(q2_36823, NM(264), SITE(43668)), NM(126), SITE(43669)) : Value(({ double t70333 = ({ Value t70332 = (equal(get(get(q2_36823, NM(78), SITE(43672)), NM(57), SITE(43673)), TX(725)) ? Value(1000000000.0) : get(get(q2_36823, NM(78), SITE(43670)), NM(126), SITE(43671))); Jmin(num(t70332), num(({ const Value t70330[] = {get(q2_36823, NM(78), SITE(43674)), ({ const Value t70331[] = {Value(y_36824), element(get(q2_36823, NM(7), SITE(43675)), 1.0), element(get(q2_36823, NM(7), SITE(43676)), 3.0)}; call(G.clamp4_255, undefined, t70331, uint32_t(3)); })}; call(G.lean2_3781, undefined, t70330, uint32_t(2)); }))); }); (t70333 - (truthy(get(o_36825, NM(78), SITE(43679))) ? 0.0 : (truthy(get(get(q2_36823, NM(78), SITE(43677)), NM(278), SITE(43678))) ? 1.5 : 0.2))); })));
}
// function 113022
Value w4396(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_36916 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_36917 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card4_36872 = c.fn->held_()[2]; const double q2_36884 = num(c.fn->held_()[3]); const double k_36878 = num(c.fn->held_()[4]);  Value s2_36950 = c[0]; 
return Value(less(({ const Value t70525[] = {get(s2_36950, NM(254), SITE(43819)), get(s2_36950, NM(255), SITE(43820)), f4394(x02_36916->v, card4_36872, q2_36884, k_36878), f4394(x12_36917->v, card4_36872, q2_36884, k_36878)}; call(G.cross3_3775, undefined, t70525, uint32_t(4)); }), Value(0.0), 1));
}
// function 113063
Value w4400(const Call& c) { (void)c;   const Value r_36973 = c.fn->held_()[0];  Value o_36975 = c[0]; 
return Value((({ Value t70531 = element(o_36975, 0.0); equal(t70531, element(r_36973, 0.0)); }) && ({ Value t70532 = element(o_36975, 1.0); equal(t70532, element(r_36973, 1.0)); })));
}
// z 114453
Value w4502(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY5_37600 = c.fn->held_()[0];  Value s2_37609 = c[0]; Value at15_37610 = c[1]; Value t71673 = c[2]; if (t71673.undef()) t71673 = Value(1.0); Value dir_37611 = t71673; 
return ({ const Value t71674[] = {WAY5_37600, at15_37610, dir_37611}; call(G.zOf_271, undefined, t71674, uint32_t(3)); });
}
// function 118354
Value w4658(const Call& c) { (void)c;   const Value base10_38587 = c.fn->held_()[0];  Value __38615 = c[0]; Value i_38616 = c[1]; 
return add(base10_38587, i_38616);
}
// function 118354
Value w4660(const Call& c) { (void)c;   const Value from3_38586 = c.fn->held_()[0]; const Value len2_38585 = c.fn->held_()[1]; const Value corner4_38590 = c.fn->held_()[2]; const Value turn6_38594 = c.fn->held_()[3]; const Value W9_38582 = c.fn->held_()[4]; const double reach7_38593 = num(c.fn->held_()[5]); const Value X_38583 = c.fn->held_()[6];  Value y_38618 = c[0]; 
return f4657(y_38618, (-1.0), from3_38586, len2_38585, corner4_38590, turn6_38594, W9_38582, reach7_38593, X_38583);
}
// add10 118461
Value f4688(double i_38757, Value w_38758, Value d_38759, Value n3_38760, Value p_38761, Value more7_38762, double least_38763, Value one9_38672, Value D10_38660) { if (missing(more7_38762)) more7_38762 = one9_38672; if (missing(least_38763)) least_38763 = 0.16; 
if ((less(w_38758, Value(0.01), 0) || less(element(D10_38660, (i_38757 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_38764 = (f4676(Value(i_38757), p_38761, Value(least_38763), D10_38660) * num(w_38758));
if ((k_38764 < 0.01)) {
return undefined;
}
double x_38765 = (num(element(element(d_38759, 0.0), n3_38760)) * k_38764); double y_38766 = (num(element(element(d_38759, 1.0), n3_38760)) * k_38764); double z_38767 = (num(element(element(d_38759, 2.0), n3_38760)) * k_38764);
{ double e_38768 = 0.0;
for (; ({ double t73537 = e_38768; less(Value(t73537), lengthOf(more7_38762, SITE(45805)), 0); }); (e_38768 = (e_38768 + 1.0))) {
{
Value o_38769 = add(Value(i_38757), element(more7_38762, e_38768));
(void)({ const Value t73538 = D10_38660; const Value t73539 = o_38769; const Value t73540 = element(t73538, t73539); const Value t73541 = add(t73540, Value(x_38765)); put(t73538, t73539, t73541); t73541; });
(void)({ const Value t73542 = D10_38660; const Value t73543 = add(o_38769, Value(1.0)); const Value t73544 = element(t73542, t73543); const Value t73545 = add(t73544, Value(y_38766)); put(t73542, t73543, t73545); t73545; });
(void)({ const Value t73546 = D10_38660; const Value t73547 = add(o_38769, Value(2.0)); const Value t73548 = element(t73546, t73547); const Value t73549 = add(t73548, Value(z_38767)); put(t73546, t73547, t73549); t73549; });
}
} }
return undefined;
}
// function 118543
Value w4698(const Call& c) { (void)c;   const Value q2_38850 = c.fn->held_()[0];  Value x_38853 = c[0]; 
return Value((Jround((num(x_38853) - num(element(get(q2_38850, NM(7), SITE(45809)), 0.0)))) * 4.0));
}
// Y 118703
double f4735(double z_39030, double sideY_38982, Value Ol_38987, Value len2_38979, double kS_38981) { Globals& G = *now_; 
return ((sideY_38982 - 3.0) - (num(element(({ const Value t74583 = Ol_38987; ({ const Value t74584[] = {({ const Value t74585[] = {Value(z_39030), Value(1.0), Value((num(len2_38979) - 1.0))}; call(G.clamp4_255, undefined, t74585, uint32_t(3)); })}; invoke(t74583, NM(54), SITE(46438), t74584, uint32_t(1)); }); }), 0.0)) * kS_38981));
}
// uH 118814
Value f4747(Value p_39077, Value xH_39003, double kH_39002, double S37_38973, double yH_39004, double zH_39000, double TT_38975) { 
return listed({Value((num(add(xH_39003, Value((num(element(p_39077, 0.0)) * kH_39002)))) / S37_38973)), Value(((yH_39004 - ((num(element(p_39077, 2.0)) - zH_39000) * kH_39002)) / TT_38975))});
}
Value w4747(const Call& c) { (void)c; const Value xH_39003 = c.fn->held_()[0]; const double kH_39002 = num(c.fn->held_()[1]); const double S37_38973 = num(c.fn->held_()[2]); const double yH_39004 = num(c.fn->held_()[3]); const double zH_39000 = num(c.fn->held_()[4]); const double TT_38975 = num(c.fn->held_()[5]); return Value(f4747(c[0], xH_39003, kH_39002, S37_38973, yH_39004, zH_39000, TT_38975)); }
// function 119161
Value w4825(const Call& c) { (void)c;     Value p_39468 = c[0]; 
return p_39468;
}
// tex3 119212
Value f4839(Value v_39564, double kS_38981, double S37_38973, double sideY_38982, double TT_38975) { 
return ({ Value t75076 = element(v_39564, 2.0); f4762(t75076, element(v_39564, 1.0), kS_38981, S37_38973, sideY_38982, TT_38975); });
}
Value w4839(const Call& c) { (void)c; const double kS_38981 = num(c.fn->held_()[0]); const double S37_38973 = num(c.fn->held_()[1]); const double sideY_38982 = num(c.fn->held_()[2]); const double TT_38975 = num(c.fn->held_()[3]); return Value(f4839(c[0], kS_38981, S37_38973, sideY_38982, TT_38975)); }
// out_ 119359
Value w4857(const Call& c) { (void)c;     Value a2_39751 = c[0]; Value b_39752 = c[1]; Value d_39753 = c[2]; Value n4_39754 = c[3]; 
Value e_39755 = ({ const Value t75135 = b_39752; ({ const Value t75136[] = {Value(function(w4858, "", 2, {a2_39751}, 2))}; invoke(t75135, NM(16), SITE(46691), t75136, uint32_t(1)); }); }); Value f3_39756 = ({ const Value t75137 = d_39753; ({ const Value t75138[] = {Value(function(w4859, "", 2, {a2_39751}, 2))}; invoke(t75137, NM(16), SITE(46692), t75138, uint32_t(1)); }); });
return Value((({ double t75152 = ({ double t75147 = ({ double t75142 = ({ double t75141 = ({ Value t75139 = element(e_39755, 1.0); (num(t75139) * num(element(f3_39756, 2.0))); }); (t75141 - ({ Value t75140 = element(e_39755, 2.0); (num(t75140) * num(element(f3_39756, 1.0))); })); }); (t75142 * num(element(n4_39754, 0.0))); }); (t75147 + ({ double t75146 = ({ double t75145 = ({ Value t75143 = element(e_39755, 2.0); (num(t75143) * num(element(f3_39756, 0.0))); }); (t75145 - ({ Value t75144 = element(e_39755, 0.0); (num(t75144) * num(element(f3_39756, 2.0))); })); }); (t75146 * num(element(n4_39754, 1.0))); })); }); (t75152 + ({ double t75151 = ({ double t75150 = ({ Value t75148 = element(e_39755, 0.0); (num(t75148) * num(element(f3_39756, 1.0))); }); (t75150 - ({ Value t75149 = element(e_39755, 1.0); (num(t75149) * num(element(f3_39756, 0.0))); })); }); (t75151 * num(element(n4_39754, 2.0))); })); }) >= 0.0));
}
// rolled 143768
Value f5056(double x_41007, double t_41008) { Globals& G = *now_; 
double q2_41009 = ((t_41008 > 0.0) ? G.HEEL_4636 : G.BALL_4640); double C1_41010 = std::cos(t_41008); double S110_41011 = std::sin(t_41008);
(void)({ Value t77719 = G._f_4650; ({ const double t77718 = (((x_41007 + q2_41009) - (q2_41009 * C1_41010)) - (G.AN_4631 * S110_41011)); put(t77719, Value(0.0), Value(t77718)); t77718; }); });
(void)({ Value t77721 = G._f_4650; ({ const double t77720 = ((G.AN_4631 * C1_41010) - (q2_41009 * S110_41011)); put(t77721, Value(1.0), Value(t77720)); t77720; }); });
(void)({ const double t77722 = t_41008; put(G._f_4650, Value(2.0), Value(t77722)); t77722; });
return undefined;
}
// studio 148261
Value f5107(Value x_41335, Value i_41336, double X_41337, double Y_41338, double k_41339, Value w_41340, double d_41341, Value opt_41342, Value floor9_41343) { Globals& G = *now_; 
Value a2_41344 = element(G.ART_1559, i_41336); double m3_41345 = (X_41337 + ((num(({ Value t78461 = get(a2_41344, NM(575), SITE(48628)); add(t78461, get(a2_41344, NM(577), SITE(48629))); })) / 2.0) * k_41339)); double L3_41346 = (num(lengthOf(a2_41344, SITE(48630))) * k_41339); double H6_41347 = (num(get(a2_41344, NM(42), SITE(48631))) * k_41339);
(void)({ const Value t78462 = x_41335; invoke(t78462, NM(35), SITE(48632), nullptr, uint32_t(0)); });
(void)({ const Value t78463 = x_41335; invoke(t78463, NM(179), SITE(48633), nullptr, uint32_t(0)); });
(void)({ const Value t78464 = x_41335; ({ const Value t78465[] = {Value(0.0), Value(0.0), w_41340, Value((Y_41338 - 5.0))}; invoke(t78464, NM(244), SITE(48634), t78465, uint32_t(4)); }); });
(void)({ const Value t78466 = x_41335; invoke(t78466, NM(316), SITE(48635), nullptr, uint32_t(0)); });
(void)f5108(m3_41345, (Y_41338 - (H6_41347 * 0.62)), (L3_41346 * 0.74), (H6_41347 * 1.25), listed({listed({Value(0.0), TX(2796)}), listed({Value(0.45), TX(2797)}), listed({Value(1.0), TX(2798)})}), x_41335);
(void)({ const Value t78467 = x_41335; invoke(t78467, NM(40), SITE(48636), nullptr, uint32_t(0)); });
(void)({ const Value t78468 = x_41335; invoke(t78468, NM(35), SITE(48637), nullptr, uint32_t(0)); });
(void)({ const Value t78469 = x_41335; invoke(t78469, NM(179), SITE(48638), nullptr, uint32_t(0)); });
(void)({ const Value t78470 = x_41335; ({ const Value t78471[] = {Value(0.0), Value((Y_41338 - 5.0)), w_41340, add(floor9_41343, Value(5.0))}; invoke(t78470, NM(244), SITE(48639), t78471, uint32_t(4)); }); });
(void)({ const Value t78472 = x_41335; invoke(t78472, NM(316), SITE(48640), nullptr, uint32_t(0)); });
(void)({ double t78473 = (num(floor9_41343) * 1.05); f5108(m3_41345, (Y_41338 - 5.0), (L3_41346 * 0.72), t78473, listed({listed({Value(0.0), TX(2799)}), listed({Value(0.5), TX(2800)}), listed({Value(1.0), TX(2798)})}), x_41335); });
(void)({ const Value t78474 = x_41335; invoke(t78474, NM(40), SITE(48641), nullptr, uint32_t(0)); });
Value c2_41349 = ({ const Value t78475 = global(NM(5), SITE(48642)); ({ const Value t78476[] = {TX(19)}; invoke(t78475, NM(41), SITE(48643), t78476, uint32_t(1)); }); });
(void)({ const double t78477 = Jround((num(w_41340) * d_41341)); set(c2_41349, NM(29), Value(t78477), SITE(48644)); t78477; });
(void)({ const double t78478 = Jround((num(floor9_41343) * d_41341)); set(c2_41349, NM(42), Value(t78478), SITE(48645)); t78478; });
Value r_41350 = ({ const Value t78479 = c2_41349; ({ const Value t78480[] = {TX(20)}; invoke(t78479, NM(43), SITE(48646), t78480, uint32_t(1)); }); });
(void)({ const Value t78481 = r_41350; ({ const Value t78482[] = {Value(d_41341), Value(d_41341)}; invoke(t78481, NM(175), SITE(48647), t78482, uint32_t(2)); }); });
(void)({ const Value t78483 = r_41350; invoke(t78483, NM(35), SITE(48648), nullptr, uint32_t(0)); });
(void)({ const Value t78484 = r_41350; ({ const Value t78485[] = {Value(1.0), Value((-1.0))}; invoke(t78484, NM(175), SITE(48649), t78485, uint32_t(2)); }); });
(void)f1724(r_41350, i_41336, Value(X_41337), Value(0.0), Value(k_41339), opt_41342);
(void)({ const Value t78486 = r_41350; invoke(t78486, NM(40), SITE(48650), nullptr, uint32_t(0)); });
(void)({ const Value t78487 = TX(1958); set(r_41350, NM(237), t78487, SITE(48651)); t78487; });
Value g_41351 = ({ const Value t78488 = r_41350; ({ const Value t78489[] = {Value(0.0), Value(0.0), Value(0.0), floor9_41343}; invoke(t78488, NM(294), SITE(48652), t78489, uint32_t(4)); }); });
(void)({ const Value t78490 = g_41351; ({ const Value t78491[] = {Value(0.0), TX(2801)}; invoke(t78490, NM(45), SITE(48653), t78491, uint32_t(2)); }); });
(void)({ const Value t78492 = g_41351; ({ const Value t78493[] = {Value(0.45), TX(2802)}; invoke(t78492, NM(45), SITE(48654), t78493, uint32_t(2)); }); });
(void)({ const Value t78494 = g_41351; ({ const Value t78495[] = {Value(0.85), TX(1541)}; invoke(t78494, NM(45), SITE(48655), t78495, uint32_t(2)); }); });
(void)({ const Value t78496 = g_41351; set(r_41350, NM(27), t78496, SITE(48656)); t78496; });
(void)({ const Value t78497 = r_41350; ({ const Value t78498[] = {Value(0.0), Value(0.0), w_41340, floor9_41343}; invoke(t78497, NM(46), SITE(48657), t78498, uint32_t(4)); }); });
(void)({ const Value t78499 = x_41335; ({ const Value t78500[] = {c2_41349, Value(0.0), Value(Y_41338), w_41340, floor9_41343}; invoke(t78499, NM(47), SITE(48658), t78500, uint32_t(5)); }); });
(void)f5108(m3_41345, (Y_41338 + 0.5), (L3_41346 * 0.52), Jmax(3.0, (k_41339 * 0.1)), listed({listed({Value(0.0), TX(2803)}), listed({Value(0.75), TX(1594)}), listed({Value(1.0), TX(1541)})}), x_41335);
for (Walk t78501(get(a2_41344, NM(624), SITE(48659))); t78501.next();) { Value q2_41360 = t78501.now();
(void)({ double t78502 = (X_41337 + (num(get(q2_41360, NM(7), SITE(48660))) * k_41339)); double t78503 = ((num(get(q2_41360, NM(157), SITE(48661))) * k_41339) * 0.7); f5108(t78502, (Y_41338 + 0.5), t78503, 2.6, listed({listed({Value(0.0), TX(2804)}), listed({Value(1.0), TX(1541)})}), x_41335); });
}
return undefined;
}
// longer 148733
Value w5121(const Call& c) { Globals& G = *now_; (void)c;     Value g_41417 = c[0]; Value name_41418 = c[1]; Value metres_41419 = c[2]; Value t78640 = c[3]; if (t78640.undef()) t78640 = Value(object()); const Value t78641 = t78640; needObject(t78641); Value t78642 = get(t78641, NM(140), SITE(48749)); if (t78642.undef()) t78642 = Value((-1.0)); Value i_41420 = t78642; Value t78643 = get(t78641, NM(519), SITE(48750)); if (t78643.undef()) t78643 = Value(false); Value wet7_41421 = t78643; 
Value G17_41422 = ({ const Value t78644 = element(G.GROUNDS_4760, name_41418); truthy(t78644) ? t78644 : get(G.GROUNDS_4760, NM(1206), SITE(48751)); });
if ((!truthy(g_41417) || ((!truthy(get(G17_41422, NM(1933), SITE(48752))) && equal(get(G17_41422, NM(686), SITE(48753)), Value(1.0))) && !truthy(wet7_41421)))) {
return Value(1.0);
}
Value m3_41423 = ({ const Value t78645 = G.kept14_4770; ({ const Value t78646[] = {g_41417}; invoke(t78645, NM(196), SITE(48754), t78646, uint32_t(1)); }); });
if (!truthy(m3_41423)) {
(void)({ const Value t78647 = G.kept14_4770; ({ const Value t78648[] = {g_41417, (m3_41423 = Value(object()))}; invoke(t78647, NM(199), SITE(48755), t78648, uint32_t(2)); }); });
}
Value id_41424 = add(add(name_41418, metres_41419), wet7_41421);
if (truthy(element(m3_41423, id_41424))) {
return element(m3_41423, id_41424);
}
Value s2_41425 = ({ const Value t78649[] = {g_41417, G17_41422, made(SHAPE(724), {i_41420, (truthy(wet7_41421) ? Value(function(w5122, "", 1, {}, 2)) : null)})}; call(G.slowed_7251, undefined, t78649, uint32_t(3)); }); Value z_41426 = ({ const Value t78651 = m3_41423; Value t78650 = get(t78651, NM(138), SITE(48756)); if (!truthy(t78650)) { t78650 = ({ const Value t78652[] = {g_41417, get(G.GROUNDS_4760, NM(1206), SITE(48758)), made(SHAPE(725), {Value(true)})}; call(G.slowed_7251, undefined, t78652, uint32_t(3)); }); set(t78651, NM(138), t78650, SITE(48757)); } t78650; }); Value t0_41427 = ({ const Value t78654 = ({ const Value t78653[] = {g_41417, Value(0.3)}; call(G.at11_4769, undefined, t78653, uint32_t(2)); }); !t78654.none() ? t78654 : Value(0.0); }); Value a2_41428 = ({ const Value t78655[] = {z_41426, metres_41419}; call(G.at11_4769, undefined, t78655, uint32_t(2)); }); Value b_41429 = ({ const Value t78656[] = {s2_41425, metres_41419}; call(G.at11_4769, undefined, t78656, uint32_t(2)); });
return Value(({ Value t78660 = m3_41423; ({ const double t78659 = (truthy(({ const Value t78658 = a2_41428; !truthy(t78658) ? t78658 : b_41429; })) ? Jmax(1.0, ({ double t78657 = (num(b_41429) - num(t0_41427)); (t78657 / (num(a2_41428) - num(t0_41427))); })) : 1.0); put(t78660, id_41424, Value(t78659)); t78659; }); }));
}
// moment 157022
Value f5153(Value t_41602) { Globals& G = *now_; 
(void)(t_41602 = Value(({ Value t78983 = t_41602; Jmod(num(t78983), G.ROUND_4960); })));
return made(SHAPE(729), {Value((24.0 * num(({ double t78990 = ({ double t78988 = ({ Value t78986 = ({ const Value t78984[] = {Value(0.7), Value(1.25), t_41602}; call(G.ease12_4958, undefined, t78984, uint32_t(3)); }); (num(t78986) - num(({ const Value t78985[] = {Value(2.0), Value(2.5), t_41602}; call(G.ease12_4958, undefined, t78985, uint32_t(3)); }))); }); (t78988 - num(({ const Value t78987[] = {Value(4.2), Value(4.75), t_41602}; call(G.ease12_4958, undefined, t78987, uint32_t(3)); }))); }); add(Value(t78990), ({ const Value t78989[] = {Value(5.5), Value(6.0), t_41602}; call(G.ease12_4958, undefined, t78989, uint32_t(3)); })); })))), Value(({ Value t78993 = add(Value(1.0), ({ const Value t78991[] = {Value(1.05), Value(1.95), t_41602}; call(G.ease12_4958, undefined, t78991, uint32_t(3)); })); (num(t78993) - num(({ const Value t78992[] = {Value(4.55), Value(5.45), t_41602}; call(G.ease12_4958, undefined, t78992, uint32_t(3)); }))); }))});
}
// function 158513
Value w5203(const Call& c) { (void)c;     Value n3_41861 = c[0]; Value x2_41862 = c[1]; 
return add(n3_41861, get(x2_41862, NM(2034), SITE(49542)));
}
// asking2 158515
Value f5204(Value s2_41863, Value c2_41864, Value k_41865, Value base10_41866, Box* HANDS2_41636, Box* ch2_41654, Box* stamp3_41647) { Globals& G = *now_; 
Value D10_41867 = element(G.DOOMED_122, k_41865); Value d_41868 = get(get(s2_41863, NM(2003), SITE(49543)), NM(2006), SITE(49544)); Value asked5_41869 = ({ const Value t79499 = ({ Value t79497; t79497 = ({ const Value t79498 = d_41868; if (t79498.none()) goto L79496; get(t79498, NM(2040), SITE(49545)); }); L79496: t79497; }); truthy(t79499) ? t79499 : Value(array()); }); bool all6_41870 = less(lengthOf(asked5_41869, SITE(49546)), Value(2.0), 1); Value g_41871 = get(base10_41866, NM(2032), SITE(49547));
for (Walk t79500(listed({TX(2967), TX(2968), TX(2969)})); t79500.next();) { Value w_41872 = t79500.now();
(void)({ const Value t79501 = g_41871; ({ const Value t79502[] = {(truthy(({ const Value t79504 = asked5_41869; ({ const Value t79505[] = {w_41872}; invoke(t79504, NM(305), SITE(49552), t79505, uint32_t(1)); }); })) ? made(SHAPE(751), {get(element(HANDS2_41636->v, w_41872), NM(65), SITE(49548)), element(get(D10_41867, NM(1223), SITE(49549)), w_41872), Value(array())}) : made(SHAPE(748), {TX(2), listed({({ const Value t79503[] = {glue({TX(2970), get(element(HANDS2_41636->v, w_41872), NM(65), SITE(49550))}), listed({TX(64), get(c2_41864, NM(50), SITE(49551)), w_41872}), made(SHAPE(761), {TX(2971), (truthy(f5210(s2_41863, c2_41864, stamp3_41647)) ? TX(2) : TX(2894))})}; call(ch2_41654->v, undefined, t79503, uint32_t(3)); })})}))}; invoke(t79501, NM(2), SITE(49553), t79502, uint32_t(1)); }); });
}
return ({ Obj* t79506 = object(5); copyInto(t79506, base10_41866); t79506->put(NM(2015), get(D10_41867, NM(65), SITE(49554))); t79506->put(NM(1371), Value(all6_41870)); t79506->put(NM(576), listed({TX(1213), Value(toStr(get(c2_41864, NM(50), SITE(49555))))})); t79506->put(NM(39), (all6_41870 ? glue({TX(2972), get(D10_41867, NM(2020), SITE(49556))}) : get(D10_41867, NM(546), SITE(49557)))); Value{t79506}; });
}
// function 158200
Value w5239(const Call& c) { (void)c;   Box* FAULTS2_41637 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f4_41952 = c[0]; 
return ({ const Value t79693 = listed({TX(2834), TX(2835)}); ({ const Value t79694[] = {get(element(FAULTS2_41637->v, f4_41952), NM(1849), SITE(49729))}; invoke(t79693, NM(305), SITE(49730), t79694, uint32_t(1)); }); });
}
// function 159483
Value w5306(const Call& c) { (void)c;   const Value s2_42147 = c.fn->held_()[0];  Value i_42156 = c[0]; 
return ({ const Value t80204 = element(get(get(s2_42147, NM(1990), SITE(50224)), NM(2083), SITE(50225)), i_42156); !truthy(t80204) ? t80204 : Value(({ Value t80203 = element(get(get(s2_42147, NM(1990), SITE(50226)), NM(362), SITE(50227)), i_42156); less(t80203, element(get(get(s2_42147, NM(1990), SITE(50228)), NM(2083), SITE(50229)), i_42156), 1); })); });
}
// atThePump 160266
Value f5362(Value s2_42355, Value car3_42356) { Globals& G = *now_; 
Value now4_42357 = ({ const Value t80747[] = {s2_42355}; call(G.stamp2_5142, undefined, t80747, uint32_t(1)); }); Value about2_42358 = ({ const Value t80750 = ({ const Value t80748 = global(NM(51), SITE(50641)); ({ const Value t80749[] = {G.RIVALS_5092}; invoke(t80748, NM(468), SITE(50642), t80749, uint32_t(1)); }); }); ({ const Value t80751[] = {Value(function(w5363, "", 1, {s2_42355, now4_42357}, 2))}; invoke(t80750, NM(53), SITE(50643), t80751, uint32_t(1)); }); }); Value l_42359 = Value(array());
if ((((!truthy(get(car3_42356, NM(2028), SITE(50644))) && !truthy(get(s2_42355, NM(2101), SITE(50645)))) && !truthy(get(s2_42355, NM(2102), SITE(50646)))) && less(get(s2_42355, NM(2034), SITE(50647)), Value(0.0), 1))) {
{
Value id_42363 = ({ const Value t80752[] = {s2_42355, ({ const Value t80753 = about2_42358; ({ const Value t80754[] = {Value(function(w5364, "", 1, {s2_42355, now4_42357, car3_42356}, 2))}; invoke(t80753, NM(53), SITE(50648), t80754, uint32_t(1)); }); })}; call(G.pick4_5033, undefined, t80752, uint32_t(2)); });
if (truthy(id_42363)) {
(void)({ const Value t80755 = l_42359; ({ const Value t80756[] = {made(SHAPE(808), {TX(3123), id_42363, f5403(s2_42355, id_42363, car3_42356)})}; invoke(t80755, NM(2), SITE(50649), t80756, uint32_t(1)); }); });
}
}
}
{
Value id_42366 = ({ const Value t80757[] = {s2_42355, ({ const Value t80758 = about2_42358; ({ const Value t80759[] = {Value(function(w5366, "", 1, {s2_42355}, 2))}; invoke(t80758, NM(53), SITE(50650), t80759, uint32_t(1)); }); })}; call(G.pick4_5033, undefined, t80757, uint32_t(2)); });
if (truthy(id_42366)) {
(void)({ const Value t80760 = l_42359; ({ const Value t80761[] = {made(SHAPE(809), {TX(3124), id_42366})}; invoke(t80760, NM(2), SITE(50651), t80761, uint32_t(1)); }); });
}
}
if (less(lengthOf(get(s2_42355, NM(438), SITE(50652)), SITE(50653)), Value(2.0), 0)) {
{
Value j_42368 = f5356(s2_42355, undefined);
if (truthy(j_42368)) {
(void)({ const Value t80762 = l_42359; ({ const Value t80763[] = {made(SHAPE(810), {TX(3125), j_42368})}; invoke(t80762, NM(2), SITE(50654), t80763, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(get(s2_42355, NM(1793), SITE(50655)), SITE(50656)), Value(7.0), 0)) {
{
Value i_42369 = ({ const Value t80764[] = {s2_42355, ({ const Value t80769 = ({ const Value t80767 = ({ const Value t80765 = global(NM(51), SITE(50657)); ({ const Value t80766[] = {G.CARS4_5039}; invoke(t80765, NM(468), SITE(50658), t80766, uint32_t(1)); }); }); ({ const Value t80768[] = {global(NM(1085), SITE(50659))}; invoke(t80767, NM(16), SITE(50660), t80768, uint32_t(1)); }); }); ({ const Value t80770[] = {Value(function(w5367, "", 1, {s2_42355}, 2))}; invoke(t80769, NM(53), SITE(50661), t80770, uint32_t(1)); }); })}; call(G.pick4_5033, undefined, t80764, uint32_t(2)); }); Value c2_42370 = f5383(s2_42355, i_42369, undefined);
(void)({ const Value t80773 = ({ const Value t80771[] = {Value(({ double t80772 = (f5337(get(c2_42370, NM(970), SITE(50662))) * 0.97); Jmax(t80772, (num(get(c2_42370, NM(546), SITE(50663))) * 0.9)); }))}; call(G.round52_5029, undefined, t80771, uint32_t(1)); }); set(c2_42370, NM(546), t80773, SITE(50664)); t80773; });
(void)({ const Value t80774 = TX(3126); set(c2_42370, NM(2118), t80774, SITE(50665)); t80774; });
(void)({ const Value t80775 = TX(3127); set(c2_42370, NM(130), t80775, SITE(50666)); t80775; });
(void)({ const Value t80776 = add(now4_42357, Value(1.0)); set(c2_42370, NM(907), t80776, SITE(50667)); t80776; });
(void)({ const Value t80777 = l_42359; ({ const Value t80778[] = {made(SHAPE(811), {TX(3128), c2_42370})}; invoke(t80777, NM(2), SITE(50668), t80778, uint32_t(1)); }); });
}
}
if (less(({ const Value t80779 = get(car3_42356, NM(2049), SITE(50669)); truthy(t80779) ? t80779 : Value(0.0); }), Value(45.0), 3)) {
(void)({ const Value t80780 = l_42359; ({ const Value t80781[] = {made(SHAPE(167), {TX(3129)})}; invoke(t80780, NM(2), SITE(50670), t80781, uint32_t(1)); }); });
}
if (truthy(({ const Value t80786 = ({ const Value t80784 = ({ const Value t80782[] = {car3_42356}; call(G.hornOf_5156, undefined, t80782, uint32_t(1)); }); !truthy(t80784) ? t80784 : Value(less(get(({ const Value t80783[] = {get(car3_42356, NM(829), SITE(50671))}; call(G.hornAt_5155, undefined, t80783, uint32_t(1)); }), NM(507), SITE(50672)), Value(60.0), 3)); }); !truthy(t80786) ? t80786 : Value(!truthy(({ Value t80785 = get(s2_42355, NM(2003), SITE(50673)); element(t80785, add(TX(412), get(s2_42355, NM(421), SITE(50674)))); }))); }))) {
(void)({ const Value t80787 = l_42359; ({ const Value t80788[] = {made(SHAPE(167), {TX(3130)}), made(SHAPE(167), {TX(3130)})}; invoke(t80787, NM(2), SITE(50675), t80788, uint32_t(2)); }); });
}
Value q2_42360 = ({ const Value t80789[] = {s2_42355, l_42359}; call(G.pick4_5033, undefined, t80789, uint32_t(2)); });
if (!truthy(q2_42360)) {
return undefined;
}
Value r_42361 = ({ Value t80790 = G.RIVALS_5092; element(t80790, get(q2_42360, NM(50), SITE(50676))); });
(void)({ const Value t80805 = ({ Obj* t80791 = object(6); copyInto(t80791, q2_42360); t80791->put(NM(50), ({ const Value t80792 = get(q2_42360, NM(50), SITE(50677)); truthy(t80792) ? t80792 : null; })); t80791->put(NM(2015), ({ Value t80796 = made(SHAPE(812), {glue({({ Value t80794; t80794 = ({ const Value t80795 = r_42361; if (t80795.none()) goto L80793; get(t80795, NM(145), SITE(50678)); }); L80793: t80794; }), TX(3131)}), TX(3132), TX(3133), TX(3134), TX(3135), TX(3136)}); element(t80796, get(q2_42360, NM(163), SITE(50679))); })); t80791->put(NM(39), ({ const Value t80797 = made(SHAPE(812), {Value(function(w5368, "prace", 0, {r_42361, car3_42356, q2_42360}, 2)), Value(function(w5369, "ptip", 0, {r_42361}, 2)), Value(function(w5370, "pjob", 0, {q2_42360}, 2)), Value(function(w5371, "pcar", 0, {q2_42360}, 2)), Value(function(w5372, "phood", 0, {}, 2)), Value(function(w5373, "phorn", 0, {car3_42356}, 2))}); const Value t80798 = element(t80797, get(q2_42360, NM(163), SITE(50680))); call(t80798, t80797, nullptr, uint32_t(0)); })); t80791->put(NM(125), ({ Value t80803 = made(SHAPE(812), {listed({TX(3137), TX(3138)}), listed({TX(3139), glue({TX(3140), ({ const Value t80799[] = {({ Value t80801; t80801 = ({ const Value t80802 = r_42361; if (t80802.none()) goto L80800; get(t80802, NM(145), SITE(50681)); }); L80800: t80801; })}; call(G.short_5188, undefined, t80799, uint32_t(1)); }), TX(3141)})}), listed({TX(3142), TX(3143)}), listed({TX(3144), TX(3145)}), listed({TX(3146), TX(3147)}), listed({TX(3148), TX(3149)})}); element(t80803, get(q2_42360, NM(163), SITE(50682))); })); t80791->put(NM(126), ({ Value t80804 = made(SHAPE(812), {listed({TX(3150), TX(3151)}), listed({TX(3152), TX(3151)}), listed({TX(3153), TX(3151)}), listed({TX(3154), TX(3151)}), listed({TX(3154), TX(3155)}), listed({TX(3156), TX(3151)})}); element(t80804, get(q2_42360, NM(163), SITE(50683))); })); Value{t80791}; }); set(s2_42355, NM(812), t80805, SITE(50684)); t80805; });
return undefined;
}
// function 160497
Value w5397(const Call& c) { (void)c;   const Value s2_42455 = c.fn->held_()[0];  Value l_42467 = c[0]; 
return Value(({ Value t81223 = get(l_42467, NM(546), SITE(51073)); less(t81223, Value(Jmax(1200.0, num(get(s2_42455, NM(1963), SITE(51074))))), 2); }));
}
// function 160501
Value w5402(const Call& c) { Globals& G = *now_; (void)c;     Value k_42475 = c[0]; 
return ({ Value t81229; t81229 = ({ const Value t81230 = element(G.LAND2_5173, k_42475); if (t81230.none()) goto L81228; get(t81230, NM(1483), SITE(51083)); }); L81228: t81229; });
}
// leftovers 160608
Value f5414(Value s2_42525) { 
Value jobs_42526 = Value(array());
Value n3_42527 = get(s2_42525, NM(2034), SITE(51201));
for (Walk t81365(get(s2_42525, NM(1427), SITE(51202))); t81365.next();) { Value c2_42528 = t81365.now();
if (truthy(get(c2_42528, NM(1992), SITE(51203)))) {
{ double k_42529 = 0.0;
for (; (({ double t81367 = k_42529; less(Value(t81367), get(get(c2_42528, NM(1992), SITE(51204)), NM(12), SITE(51205)), 0); }) && less(n3_42527, Value(0.0), 1)); (k_42529 = (k_42529 + 1.0)), (n3_42527 = Value((num(n3_42527) - 1.0)))) {
(void)({ const Value t81368 = jobs_42526; ({ const Value t81369[] = {get(c2_42528, NM(50), SITE(51206))}; invoke(t81368, NM(2), SITE(51207), t81369, uint32_t(1)); }); });
} }
}
}
return made(SHAPE(825), {jobs_42526, Value(({ Value t81370 = n3_42527; Jmin(num(t81370), (3.0 - num(get(s2_42525, NM(2100), SITE(51208))))); }))});
}
// function 161637
Value w5431(const Call& c) { Globals& G = *now_; (void)c;     Value i_42602 = c[0]; 
return ({ const Value t81597 = ({ Value t81595; t81595 = element(({ const Value t81596 = element(G.T4_5044, i_42602); if (t81596.none()) goto L81594; get(t81596, NM(1935), SITE(51406)); }), 2.0); L81594: t81595; }); !t81597.none() ? t81597 : Value(99.0); });
}
// outBelow 164661
Value f5702(Value c2_43545, Value what_43546, Value ACTS3_43547) { Globals& G = *now_; 
const Value t84651 = c2_43545; needObject(t84651); Value G17_43548 = get(t84651, NM(451), SITE(54130)); Value i1_43549 = ({ const Value t84652 = get(c2_43545, NM(2271), SITE(54131)); !t84652.none() ? t84652 : get(G17_43548, NM(140), SITE(54132)); }); Value i2_43550 = ({ const Value t84653 = get(c2_43545, NM(2272), SITE(54133)); !t84653.none() ? t84653 : get(G17_43548, NM(140), SITE(54134)); }); bool swap3_43551 = equal(what_43546, TX(2825)); double H6_43552 = ({ Value t84656 = element(({ const Value t84654[] = {i1_43549}; call(G.engineSize_1764, undefined, t84654, uint32_t(1)); }), 1.0); Jmax(num(t84656), num((swap3_43551 ? element(({ const Value t84655[] = {i2_43550}; call(G.engineSize_1764, undefined, t84655, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_43553 = ({ const Value t84657[] = {G17_43548, Value(H6_43552)}; call(G.highFor_5368, undefined, t84657, uint32_t(2)); }); Value X_43554 = get(G17_43548, NM(1993), SITE(54135)); Value y02_43555 = add(up6_43553, Value(0.2)); double y12_43556 = 0.18; double end_43557 = (num(get(G17_43548, NM(577), SITE(54136))) - 0.62); double mx_43558 = ((num(get(G17_43548, NM(577), SITE(54137))) - 0.62) - 0.86); Value a2_43559 = (swap3_43551 ? ({ const Value t84658 = ACTS3_43547; ({ const Value t84659[] = {({ Obj* t84660 = object(2); copyInto(t84660, c2_43545); t84660->put(NM(949), TX(2963)); Value{t84660}; })}; invoke(t84658, NM(1909), SITE(54138), t84659, uint32_t(1)); }); }) : null); double T1_43560 = (swap3_43551 ? 3.75 : 9.0);
Value at15_43561 = Value(function(w5703, "at15", 1, {Value(T1_43560), y02_43555, Value(y12_43556), Value(swap3_43551), X_43554, Value(end_43557), c2_43545, Value(mx_43558), up6_43553, i1_43549, i2_43550}, 2));
if (!swap3_43551) {
return made(SHAPE(895), {TX(1213), listed({add(get(G17_43548, NM(577), SITE(54139)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t84661 = get(c2_43545, NM(1391), SITE(54140)); truthy(t84661) ? t84661 : get(c2_43545, NM(949), SITE(54141)); }), TX(1213)})}), listed({listed({Value(0.02), TX(4013)}), listed({Value(0.96), TX(4014), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(4020), Value(0.0), Value(0.5), Value(4.4)})}), at15_43561});
}
return ({ Obj* t84662 = object(6); copyInto(t84662, a2_43559); t84662->put(NM(2265), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t84662->put(NM(275), ({ const Value t84663 = get(a2_43559, NM(275), SITE(54142)); ({ const Value t84664[] = {Value(function(w5707, "", 1, {c2_43545}, 2))}; invoke(t84663, NM(16), SITE(54143), t84664, uint32_t(1)); }); })); t84662->put(NM(347), Value(function(w5708, "view", 1, {G17_43548, a2_43559}, 2))); t84662->put(NM(2263), ({ const Value t84665 = get(a2_43559, NM(2263), SITE(54144)); ({ const Value t84666[] = {Value(function(w5709, "", 1, {}, 2))}; invoke(t84665, NM(53), SITE(54145), t84666, uint32_t(1)); }); })); t84662->put(NM(54), Value(function(w5710, "at", 1, {at15_43561, a2_43559, c2_43545, Value(T1_43560), y02_43555, Value(y12_43556), Value(swap3_43551), X_43554, Value(end_43557), Value(mx_43558), up6_43553, i1_43549, i2_43550}, 2))); Value{t84662}; });
}
// function 167330
Value w5913(const Call& c) { (void)c;     Value p2_44231 = c[0]; 
return f1859(p2_44231, Value(15.0), made(SHAPE(358), {Value(0.0), TX(4437)}));
}
// view 167889
Value w5944(const Call& c) { Globals& G = *now_; (void)c;   const Value X_44312 = c.fn->held_()[0];  Value t_44315 = c[0]; 
return (less(t_44315, Value(7.2), 0) ? listed({Value((num(X_44312) - 0.1)), Value(1.0), ({ const Value t86987[] = {Value(1.5), Value(1.75), ({ const Value t86988[] = {t_44315, Value(0.0), Value(6.0)}; call(G.S19_5512, undefined, t86988, uint32_t(3)); })}; call(G.mix25_5507, undefined, t86987, uint32_t(3)); })}) : (less(t_44315, Value(12.2), 0) ? listed({({ const Value t86989[] = {add(X_44312, Value(0.16)), add(X_44312, Value(0.34)), ({ const Value t86990[] = {t_44315, Value(9.6), Value(10.8)}; call(G.S19_5512, undefined, t86990, uint32_t(3)); })}; call(G.mix25_5507, undefined, t86989, uint32_t(3)); }), ({ const Value t86991[] = {Value(1.02), Value(0.66), ({ const Value t86992[] = {t_44315, Value(9.6), Value(10.8)}; call(G.S19_5512, undefined, t86992, uint32_t(3)); })}; call(G.mix25_5507, undefined, t86991, uint32_t(3)); }), ({ const Value t86993[] = {Value(5.4), Value(5.8), ({ const Value t86994[] = {t_44315, Value(9.6), Value(10.8)}; call(G.S19_5512, undefined, t86994, uint32_t(3)); })}; call(G.mix25_5507, undefined, t86993, uint32_t(3)); })}) : listed({X_44312, Value(1.0), Value(1.7)})));
}
// function 168305
Value w6067(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44689 = c[0]; 
return ({ const Value t87598[] = {p2_44689, Value(0.28)}; call(G.cheese_5517, undefined, t87598, uint32_t(2)); });
}
// function 168477
Value w6099(const Call& c) { (void)c;   const double dy_44791 = num(c.fn->held_()[0]); const Value run9_44796 = c.fn->held_()[1]; const Value G17_44781 = c.fn->held_()[2]; const Value drip2_44790 = c.fn->held_()[3]; const Value deep4_44798 = c.fn->held_()[4]; const Value lit7_44799 = c.fn->held_()[5];  Value p_44815 = c[0]; 
for (Walk t87845(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t87845.next();) { const Value t87846 = listOf(t87845.now()); Value dx_44816 = element(t87846, 0.0); Value l_44817 = element(t87846, 1.0); Value w_44818 = element(t87846, 2.0);
{
double y_44819 = (dy_44791 - ({ double t87847 = (num(l_44817) * num(run9_44796)); (t87847 * (truthy(get(G17_44781, NM(92), SITE(55957))) ? 0.36 : 1.0)); }));
(void)({ const Value t87848 = p_44815; ({ const Value t87849[] = {listed({listed({add(drip2_44790, dx_44816), Value(dy_44791)}), listed({add(drip2_44790, dx_44816), Value(y_44819)})}), deep4_44798, w_44818}; invoke(t87848, NM(203), SITE(55958), t87849, uint32_t(3)); }); });
(void)({ const Value t87850 = p_44815; ({ const Value t87851[] = {add(drip2_44790, dx_44816), Value(y_44819), Value((num(w_44818) * 0.95)), deep4_44798, Value(0.0)}; invoke(t87850, NM(142), SITE(55959), t87851, uint32_t(5)); }); });
(void)({ const Value t87852 = p_44815; ({ const Value t87853[] = {Value(({ Value t87854 = add(drip2_44790, dx_44816); (num(t87854) - (num(w_44818) * 0.3)); })), Value((y_44819 + (num(w_44818) * 0.2))), Value((num(w_44818) * 0.3)), lit7_44799, Value(0.0)}; invoke(t87852, NM(142), SITE(55960), t87853, uint32_t(5)); }); });
}
}
return undefined;
}
// at 168658
Value w6126(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_44961 = c.fn->held_()[0]; const double fl_44966 = num(c.fn->held_()[1]); const Value hy2_44962 = c.fn->held_()[2]; const double R4_44963 = num(c.fn->held_()[3]); const Value c2_44956 = c.fn->held_()[4]; const Value mx_44964 = c.fn->held_()[5]; const Value pose3_44965 = c.fn->held_()[6]; const Value up6_44960 = c.fn->held_()[7]; const Value n3_44958 = c.fn->held_()[8]; const Value w_44959 = c.fn->held_()[9]; const Value G17_44957 = c.fn->held_()[10];  Value t_44967 = c[0]; 
double cal_44968 = ({ Value t88137 = ({ const Value t88135[] = {t_44967, Value(0.7), Value(1.25)}; call(G.S21_5570, undefined, t88135, uint32_t(3)); }); (num(t88137) * (1.0 - num(({ const Value t88136[] = {t_44967, Value(2.9), Value(3.3)}; call(G.S21_5570, undefined, t88136, uint32_t(3)); })))); }); Value old3_44969 = ({ const Value t88138[] = {t_44967, Value(1.4), Value(1.95)}; call(G.S21_5570, undefined, t88138, uint32_t(3)); }); Value put7_44970 = ({ const Value t88139[] = {t_44967, Value(2.1), Value(2.7)}; call(G.S21_5570, undefined, t88139, uint32_t(3)); }); Value ox_44971 = ({ const Value t88140[] = {hx7_44961, Value(fl_44966), old3_44969}; call(G.mix27_5566, undefined, t88140, uint32_t(3)); }); Value oy_44972 = ({ const Value t88141[] = {hy2_44962, Value((0.03 + R4_44963)), Value(Jpow(num(({ const Value t88142[] = {Value(((num(t_44967) - 1.4) / 0.53))}; call(G.clamp42_5567, undefined, t88142, uint32_t(1)); })), 2.0))}; call(G.mix27_5566, undefined, t88141, uint32_t(3)); }); Value m3_44973 = ({ Value t88143 = get(c2_44956, NM(949), SITE(56126)); Value t88144 = listed({listed({Value(0.0), mx_44964, pose3_44965, made(SHAPE(119), {TX(4013)})}), listed({Value(0.7), mx_44964, TX(4015)}), listed({Value(3.35), mx_44964, pose3_44965, made(SHAPE(119), {(equal(get(c2_44956, NM(949), SITE(56127)), TX(2969)) ? TX(3117) : TX(4013))})}), listed({Value(4.4), mx_44964, TX(4015)})}); f5674(t_44967, t88143, t88144, made(SHAPE(210), {Value((-1.0))})); });
if (truthy(({ const bool t88146 = less(t_44967, Value(0.7), 0); t88146 ? Value(t88146) : ({ const Value t88145[] = {t_44967, Value(3.35), Value(4.4)}; call(G.on8_5571, undefined, t88145, uint32_t(3)); }); }))) {
(void)({ Value t88149 = add(hx7_44961, Value(0.1)); f5675(m3_44973, t88149, ({ Value t88148 = add(hy2_44962, Value(0.1)); add(t88148, Value((0.04 * num(({ const Value t88147[] = {(equal(get(c2_44956, NM(949), SITE(56128)), TX(2969)) ? Value(Jmin(num(t_44967), 4.05)) : t_44967), Value((less(t_44967, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_5347, undefined, t88147, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_44967, Value(1.3), 0)) {
(void)({ double t88150 = (num(hx7_44961) - 0.02); f5675(m3_44973, Value(t88150), add(add(hy2_44962, Value(0.12)), Value((cal_44968 * 0.1))), undefined); });
} else {
if (less(t_44967, Value(2.05), 0)) {
(void)({ double t88152 = ({ Value t88151 = add(ox_44971, Value((R4_44963 * 0.8))); Jmax(num(t88151), (num(mx_44964) - 0.72)); }); f5675(m3_44973, Value(t88152), Value(Jmax(num(oy_44972), 0.4)), made(SHAPE(899), {Value(1.0)})); });
} else {
if (less(t_44967, Value(2.75), 0)) {
(void)({ Value t88155 = ({ const Value t88153[] = {Value((num(mx_44964) - 0.3)), add(hx7_44961, Value((R4_44963 * 0.8))), put7_44970}; call(G.mix27_5566, undefined, t88153, uint32_t(3)); }); Value t88156 = ({ const Value t88154[] = {Value(0.55), hy2_44962, put7_44970}; call(G.mix27_5566, undefined, t88154, uint32_t(3)); }); f5675(m3_44973, t88155, t88156, made(SHAPE(899), {Value(1.0)})); });
} else {
(void)({ Value t88157 = add(hx7_44961, Value(R4_44963)); f5675(m3_44973, t88157, add(hy2_44962, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(1006), {made(SHAPE(1007), {up6_44960, listed({n3_44958}), ({ Obj* t88158 = object(1); { const Name k_ = nameOf(n3_44958); t88158->put(k_, made(SHAPE(1008), {Value(cal_44968), Value(((less(t_44967, Value(1.4), 0) || less(t_44967, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_44967, Value(2.0), 1))})); } Value{t88158}; })}), up6_44960, up6_44960, listed({m3_44973}), Value(array()), listed({Value(function(w6127, "", 1, {t_44967, old3_44969, Value(fl_44966), Value(R4_44963), ox_44971, oy_44972, mx_44964, hx7_44961, put7_44970, hy2_44962, w_44959, G17_44957, n3_44958, c2_44956}, 2))})});
}
// weeks3 169682
Value f6217(Value room8_45283, Value q2_45284) { Globals& G = *now_; 
Value w_45285 = ({ const Value t88681 = get(q2_45284, NM(1978), SITE(56422)); truthy(t88681) ? t88681 : Value(1.0); }); Value s2_45286 = ({ const Value t88682 = get(q2_45284, NM(1375), SITE(56423)); truthy(t88682) ? t88682 : w_45285; }); Value L3_45287 = ({ const Value t88683[] = {Value(((num(w_45285) - 1.0) / 19.0))}; call(G.clamp43_5593, undefined, t88683, uint32_t(1)); });
if (truthy(element(G.OWN9_5551, room8_45283))) {
return ({ const Value t88689 = ({ Value t88685; t88685 = ({ const Value t88686 = element(G.OWN9_5551, room8_45283); const Value t88687 = get(t88686, NM(2039), SITE(56424)); if (t88687.none()) goto L88684; ({ const Value t88688[] = {q2_45284, s2_45286, L3_45287}; call(t88687, t88686, t88688, uint32_t(3)); }); }); L88684: t88685; }); truthy(t88689) ? t88689 : Value(object()); });
}
if (equal(room8_45283, TX(2967))) {
return made(SHAPE(1038), {Value(Jmod(num(add(({ const Value t88690[] = {w_45285}; call(G.monthOf_4993, undefined, t88690, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_45286), 9.0)), ({ Value t88691 = listed({TX(3917), TX(4613), TX(4614), TX(4615), TX(4616)}); element(t88691, Jmod(num(s2_45286), 5.0)); }), Value((((3.0 - Jmod(num(s2_45286), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_45286), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t88692[] = {Value((num(s2_45286) / 14.0))}; call(G.clamp43_5593, undefined, t88692, uint32_t(1)); })}), ((Jmod(num(s2_45286), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_45286), 6.0) == 3.0) ? TX(2826) : Value(true))), Value((Jmod(num(s2_45286), 6.0) == 4.0)), Value((Jmod(num(s2_45286), 4.0) == 3.0)), ((Jmod(num(s2_45286), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_45286), 40.0) < 6.0) ? made(SHAPE(1039), {Value(0.0), Value(1.0)}) : made(SHAPE(1040), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_45286), 20.0) == 19.0) ? TX(3898) : TX(4617))});
}
return made(SHAPE(1041), {Value((7.0 + std::floor((num(s2_45286) * 1.6)))), ({ const Value t88693[] = {add(Value(0.05), L3_45287)}; call(G.clamp43_5593, undefined, t88693, uint32_t(1)); }), ({ const Value t88694[] = {Value((0.15 + (num(L3_45287) * 0.85)))}; call(G.clamp43_5593, undefined, t88694, uint32_t(1)); })});
}
// function 171607
Value w6294(const Call& c) { Globals& G = *now_; (void)c;   const Value t_45637 = c.fn->held_()[0];  Value a3_45654 = c[0]; 
return ({ const Value t89328[] = {t_45637, a3_45654, add(a3_45654, Value(0.16))}; call(G.on11_5683, undefined, t89328, uint32_t(3)); });
}
// function 171689
Value w6316(const Call& c) { (void)c;   const Value t_45701 = c.fn->held_()[0];  Value p3_45723 = c[0]; 
{ double n3_45724 = 0.0;
for (; (n3_45724 < 3.0); (n3_45724 = (n3_45724 + 1.0))) {
{
Value f3_45725 = f61(t_45701, 0.5, n3_45724, Value(3.0), undefined);
(void)({ const Value t89420 = p3_45723; ({ const Value t89421[] = {Value((0.03 * std::sin(({ double t89422 = (num(f3_45725) * 7.0); (t89422 + n3_45724); })))), Value((0.95 + (num(f3_45725) * 0.3))), Value((0.02 + (0.03 * num(f3_45725)))), glue({TX(4694), Value((0.3 * (1.0 - num(f3_45725)))), TX(22)}), Value(0.0)}; invoke(t89420, NM(142), SITE(56979), t89421, uint32_t(5)); }); });
}
} }
return undefined;
}
// ADDED 20
Value w6469(const Call& c) { Globals& G = *now_; (void)c;      
return G.ADDED_226;
}
// F 149
Value w6496(const Call& c) { (void)c;     Value px3_46310 = c[0]; Value t91974 = c[1]; if (t91974.undef()) t91974 = Value(500.0); Value w_46311 = t91974; 
return glue({w_46311, TX(231), px3_46310, TX(5118)});
}
// constructor 527
Value w6532(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_46422 = c[0]; 
(void)({ const Value t92398 = ({ const Value t92397[] = {el2_46422}; construct(G.Surface_48, t92397, uint32_t(1)); }); set(self, NM(78), t92398, SITE(60125)); t92398; });
(void)({ const Value t92399 = Value(object()); set(self, NM(2535), t92399, SITE(60126)); t92399; });
(void)({ const Value t92400 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(803), t92400, SITE(60127)); t92400; });
return self;
}
// stoop 654
Value w6546(const Call& c) { Globals& G = *now_; (void)c;     Value race_46490 = c[0]; 
Value B13_46491 = get(get(global(NM(5), SITE(60221)), NM(6), SITE(60222)), NM(18), SITE(60223));
return (((!truthy(get(G.upright_62, NM(2428), SITE(60233))) || !truthy(({ const Value t92516 = B13_46491; ({ const Value t92517[] = {TX(1835)}; invoke(t92516, NM(2413), SITE(60234), t92517, uint32_t(1)); }); }))) || !truthy(({ const Value t92518 = B13_46491; ({ const Value t92519[] = {TX(4896)}; invoke(t92518, NM(2413), SITE(60235), t92519, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_66, NM(248), SITE(60232)), Value(2.0), 1) ? Value((truthy(({ const Value t92510 = B13_46491; ({ const Value t92511[] = {TX(2821)}; invoke(t92510, NM(2413), SITE(60228), t92511, uint32_t(1)); }); })) ? ({ double t92507 = (less(global(NM(10), SITE(60224)), Value(680.0), 2) ? 44.0 : 60.0); (t92507 + Jmin(246.0, Jmax(184.0, (num(global(NM(10), SITE(60225))) * 0.246)))); }) : (truthy(({ const Value t92508 = B13_46491; ({ const Value t92509[] = {TX(4897)}; invoke(t92508, NM(2413), SITE(60227), t92509, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(60226)), Value(680.0), 2) ? 140.0 : 0.0)))) : (truthy(race_46490) ? Value(({ double t92514 = (truthy(get(G.HUD_66, NM(248), SITE(60229))) ? 220.0 : 82.0); (t92514 + (truthy(({ const Value t92512 = B13_46491; ({ const Value t92513[] = {TX(2821)}; invoke(t92512, NM(2413), SITE(60230), t92513, uint32_t(1)); }); })) ? 32.0 : 0.0)); })) : ({ Value t92515 = listed({Value(0.0), Value(156.0), Value(222.0)}); element(t92515, get(G.HUD_66, NM(248), SITE(60231))); }))));
}
// max 1653
Value w6696(const Call& c) { (void)c;     Value r_47211 = c[0]; 
return Value(((std::ceil(((num(r_47211) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// live 1902
Value w6715(const Call& c) { (void)c;   const Value clk2_47035 = c.fn->held_()[0]; const Value clamp54_47037 = c.fn->held_()[1]; const Value water5_47040 = c.fn->held_()[2]; const Value fuel2_47041 = c.fn->held_()[3]; const Value oilP2_47038 = c.fn->held_()[4]; const Value oilT2_47039 = c.fn->held_()[5]; const Value volt2_47043 = c.fn->held_()[6]; const Value SANS3_47049 = c.fn->held_()[7]; const Value SOFT9_47053 = c.fn->held_()[8]; const Value TOP13_47057 = c.fn->held_()[9]; const Value bodyOf3_47047 = c.fn->held_()[10]; const Value U2_47046 = c.fn->held_()[11];  Value p_47321 = c[0]; Value S37_47322 = c[1]; Value D10_47323 = c[2]; Value v_47324 = c[3]; 
Value t_47325 = get(v_47324, NM(152), SITE(61688)); Value R4_47326 = TX(5450);
(void)f6716((-90.0), ({ const Value t94365[] = {t_47325}; call(water5_47040, undefined, t94365, uint32_t(1)); }), clk2_47035, clamp54_47037, p_47321, R4_47326);
(void)f6716(0.0, ({ const Value t94366[] = {t_47325, D10_47323}; call(fuel2_47041, undefined, t94366, uint32_t(2)); }), clk2_47035, clamp54_47037, p_47321, R4_47326);
(void)f6716(90.0, Value((1.0 - num(({ const Value t94367[] = {t_47325}; call(oilP2_47038, undefined, t94367, uint32_t(1)); })))), clk2_47035, clamp54_47037, p_47321, R4_47326);
(void)({ const Value t94368 = p_47321; ({ const Value t94369[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t94370[] = {t_47325}; call(oilT2_47039, undefined, t94370, uint32_t(1)); }), R4_47326}; invoke(t94368, NM(2586), SITE(61689), t94369, uint32_t(7)); }); });
if (less(get(v_47324, NM(1904), SITE(61690)), Value(0.5), 1)) {
{
if (!truthy(get(D10_47323, NM(1001), SITE(61691)))) {
(void)({ const double t94371 = 0.0; set(D10_47323, NM(2591), Value(t94371), SITE(61692)); t94371; });
}
(void)({ const Value t94372 = D10_47323; const Value t94374 = get(t94372, NM(2591), SITE(61693)); const Value t94375 = add(t94374, get(v_47324, NM(2479), SITE(61694))); set(t94372, NM(2591), t94375, SITE(61695)); t94375; });
}
}
(void)({ const bool t94376 = less(get(v_47324, NM(1904), SITE(61696)), Value(0.5), 1); set(D10_47323, NM(1001), Value(t94376), SITE(61697)); t94376; });
(void)({ const Value t94377 = p_47321; ({ const Value t94378[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t94379 = get(D10_47323, NM(2591), SITE(61698)); truthy(t94379) ? t94379 : Value(0.0); })) / 60.0), 1.0)), R4_47326}; invoke(t94377, NM(2586), SITE(61699), t94378, uint32_t(7)); }); });
(void)({ const Value t94380 = p_47321; ({ const Value t94381[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t94382[] = {t_47325}; call(volt2_47043, undefined, t94382, uint32_t(1)); }), R4_47326}; invoke(t94380, NM(2586), SITE(61700), t94381, uint32_t(7)); }); });
(void)f6672(p_47321, get(v_47324, NM(940), SITE(61701)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5437), undefined, SOFT9_47053);
(void)({ const Value t94383 = p_47321; ({ const Value t94384[] = {get(v_47324, NM(38), SITE(61702)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t94385 = v_47324; ({ const Value t94386[] = {TX(5437), TX(5451)}; invoke(t94385, NM(268), SITE(61703), t94386, uint32_t(2)); }); }), ({ Obj* t94387 = object(2); copyInto(t94387, SANS3_47049); t94387->put(NM(2432), Value(20.0)); Value{t94387}; })}; invoke(t94383, NM(2580), SITE(61704), t94384, uint32_t(6)); }); });
for (Walk t94388(listed({listed({Value((-11.0)), ({ const Value t94390[] = {Value(((-124.0) + (248.0 * num(f6677(v_47324, f6673(D10_47323, TOP13_47057, bodyOf3_47047), clamp54_47037, U2_47046)))))}; call(clk2_47035, undefined, t94390, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t94391 = p_47321; ({ const Value t94392[] = {S37_47322, get(v_47324, NM(0), SITE(61705))}; invoke(t94391, NM(1421), SITE(61706), t94392, uint32_t(2)); }); }), Value(49.0)})})); t94388.next();) { const Value t94389 = listOf(t94388.now()); Value x_47331 = element(t94389, 0.0); Value w_47332 = element(t94389, 1.0); Value L3_47333 = element(t94389, 2.0);
{
(void)({ const Value t94393 = p_47321; ({ const Value t94394[] = {x_47331, Value((-38.0)), w_47332, TX(5280), L3_47333, Value(4.0), R4_47326, Value(0.0)}; invoke(t94393, NM(593), SITE(61707), t94394, uint32_t(8)); }); });
(void)({ const Value t94395 = p_47321; ({ const Value t94396[] = {x_47331, Value((-38.0)), Value(9.0), TX(5356)}; invoke(t94395, NM(261), SITE(61708), t94396, uint32_t(4)); }); });
(void)({ const Value t94397 = p_47321; ({ const Value t94398[] = {x_47331, Value((-38.0)), Value(9.0), Value(1.0), TX(4189)}; invoke(t94397, NM(48), SITE(61709), t94398, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2790
Value w6783(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_47035 = c.fn->held_()[0]; const Value clamp54_47037 = c.fn->held_()[1]; const Value p_47828 = c.fn->held_()[2]; const Value N8_47833 = c.fn->held_()[3];  const Value t95706 = listOf(c[0]); Value f3_47836 = element(t95706, 0.0); Value i_47837 = element(t95706, 1.0); Value d_47838 = element(t95706, 2.0); 
const Value t95707 = listOf(element(get(self, NM(1192), SITE(62475)), i_47837)); Value X_47839 = element(t95707, 0.0); Value y_47840 = element(t95707, 1.0); Value w_47841 = ({ const Value t95708[] = {Value((num(d_47838) * (130.0 - (80.0 * num(({ const Value t95709[] = {f3_47836, Value((-0.02)), Value(1.02)}; call(clamp54_47037, undefined, t95709, uint32_t(3)); }))))))}; call(clk2_47035, undefined, t95708, uint32_t(1)); });
(void)({ const Value t95710 = p_47828; ({ const Value t95711[] = {N8_47833, Value(2.0), add(X_47839, Value((std::cos(num(w_47841)) * 5.0))), add(y_47840, Value((std::sin(num(w_47841)) * 5.0))), add(X_47839, Value((std::cos(num(w_47841)) * 23.0))), add(y_47840, Value((std::sin(num(w_47841)) * 23.0)))}; invoke(t95710, NM(49), SITE(62476), t95711, uint32_t(6)); }); });
return undefined;
}
// back 5448
Value w6995(const Call& c) { (void)c; Value self = c.self;    Value p_49110 = c[0]; Value S37_49111 = c[1]; 
(void)({ const Value t98706 = p_49110; ({ const Value t98707[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5265), TX(5951), Value(1.4)}; invoke(t98706, NM(306), SITE(64337), t98707, uint32_t(5)); }); });
(void)({ const Value t98708 = p_49110; ({ const Value t98709[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(1669), TX(6085)}; invoke(t98708, NM(112), SITE(64338), t98709, uint32_t(7)); }); });
{ Value v_49112 = Value(0.0);
for (; ({ Value t98712 = v_49112; less(t98712, get(S37_49111, NM(250), SITE(64340)), 2); }); (void)(v_49112 = ({ Value t98710 = v_49112; add(t98710, get(S37_49111, NM(2603), SITE(64339))); }))) {
{
double f3_49113 = ({ Value t98713 = v_49112; (num(t98713) / num(get(S37_49111, NM(250), SITE(64341)))); }); Value q2_49114 = ({ const Value t98714 = self; ({ const Value t98715[] = {Value(f3_49113)}; invoke(t98714, NM(13), SITE(64342), t98715, uint32_t(1)); }); });
(void)({ const Value t98716 = p_49110; ({ const Value t98717[] = {Value(toStr(Value(({ Value t98718 = v_49112; (num(t98718) / num(get(S37_49111, NM(2583), SITE(64343)))); })))), ({ const Value t98719 = self; ({ const Value t98720[] = {Value(f3_49113)}; invoke(t98719, NM(113), SITE(64344), t98720, uint32_t(1)); }); }), Value(((num(q2_49114) - 10.0) + 1.0)), Value(10.4), (({ Value t98721 = v_49112; less(t98721, get(S37_49111, NM(24), SITE(64345)), 3); }) ? TX(1547) : TX(342)), made(SHAPE(1218), {Value(700.0), Value(1.0)})}; invoke(t98716, NM(39), SITE(64346), t98717, uint32_t(6)); }); });
(void)({ const Value t98722 = p_49110; ({ const Value t98723[] = {(({ Value t98724 = v_49112; less(t98724, get(S37_49111, NM(24), SITE(64347)), 3); }) ? TX(1547) : TX(342)), Value(1.4), ({ const Value t98725 = self; ({ const Value t98726[] = {Value(f3_49113)}; invoke(t98725, NM(113), SITE(64348), t98726, uint32_t(1)); }); }), Value((num(q2_49114) - 3.0)), ({ const Value t98727 = self; ({ const Value t98728[] = {Value(f3_49113)}; invoke(t98727, NM(113), SITE(64349), t98728, uint32_t(1)); }); }), q2_49114}; invoke(t98722, NM(49), SITE(64350), t98723, uint32_t(6)); }); });
}
} }
(void)({ const Value t98729 = self; ({ const Value t98730[] = {p_49110, Value(0.0), Value(1.0), TX(6086)}; invoke(t98729, NM(609), SITE(64351), t98730, uint32_t(4)); }); });
(void)({ const Value t98731 = self; ({ const Value t98732[] = {p_49110, Value(({ Value t98733 = get(S37_49111, NM(24), SITE(64352)); (num(t98733) / num(get(S37_49111, NM(250), SITE(64353)))); })), Value(1.0), TX(6087)}; invoke(t98731, NM(609), SITE(64354), t98732, uint32_t(4)); }); });
(void)({ const Value t98734 = p_49110; ({ const Value t98735[] = {add(add(TX(6000), get(S37_49111, NM(2583), SITE(64355))), TX(2758)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(6088), made(SHAPE(1106), {Value(1.0)})}; invoke(t98734, NM(108), SITE(64356), t98735, uint32_t(6)); }); });
(void)({ const Value t98736 = p_49110; ({ const Value t98737[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(6085)}; invoke(t98736, NM(244), SITE(64357), t98737, uint32_t(5)); }); });
(void)({ const Value t98738 = p_49110; ({ const Value t98739[] = {TX(6089), Value((-91.0)), Value(52.0), Value(8.0), TX(6088), made(SHAPE(1106), {Value(1.0)})}; invoke(t98738, NM(108), SITE(64358), t98739, uint32_t(6)); }); });
(void)({ const Value t98740 = p_49110; ({ const Value t98741[] = {TX(133), Value(15.0), Value(52.0), Value(8.0), TX(6088), made(SHAPE(1106), {Value(1.0)})}; invoke(t98740, NM(108), SITE(64359), t98741, uint32_t(6)); }); });
(void)({ const Value t98742 = p_49110; ({ const Value t98743[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(6090)}; invoke(t98742, NM(244), SITE(64360), t98743, uint32_t(5)); }); });
(void)({ const Value t98744 = p_49110; ({ const Value t98745[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(6090)}; invoke(t98744, NM(244), SITE(64361), t98745, uint32_t(5)); }); });
return undefined;
}
// arc 6027
Value w7039(const Call& c) { (void)c;     Value p_49370 = c[0]; Value S37_49371 = c[1]; Value col_49372 = c[2]; 
{ double i_49373 = 0.0;
for (; (i_49373 < 50.0); (i_49373 = (i_49373 + 1.0))) {
{
Value c2_49374 = ({ const Value t99562[] = {Value(({ double t99563 = ((i_49373 + 0.5) / 50.0); (t99563 * num(get(S37_49371, NM(250), SITE(64871)))); }))}; call(col_49372, undefined, t99562, uint32_t(1)); });
if (truthy(c2_49374)) {
(void)({ const Value t99564 = p_49370; ({ const Value t99565[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_49374, add(({ const Value t99566 = p_49370; ({ const Value t99567[] = {S37_49371, Value(({ double t99568 = (i_49373 / 50.0); (t99568 * num(get(S37_49371, NM(250), SITE(64872)))); }))}; invoke(t99566, NM(1421), SITE(64873), t99567, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t99569 = p_49370; ({ const Value t99570[] = {S37_49371, Value(({ double t99571 = ((i_49373 + 1.0) / 50.0); (t99571 * num(get(S37_49371, NM(250), SITE(64874)))); }))}; invoke(t99569, NM(1421), SITE(64875), t99570, uint32_t(2)); }); })) - 0.012))}; invoke(t99564, NM(48), SITE(64876), t99565, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// back 6239
Value w7064(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49467 = c[0]; Value S37_49468 = c[1]; 
(void)({ const Value t99850 = p_49467; ({ const Value t99851[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5339), TX(5625), Value(1.4)}; invoke(t99850, NM(306), SITE(65065), t99851, uint32_t(5)); }); });
(void)({ const Value t99852 = p_49467; ({ const Value t99853[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6286), TX(6287)}; invoke(t99852, NM(112), SITE(65066), t99853, uint32_t(7)); }); });
(void)({ const Value t99854[] = {Value(46.0), Value(function(w7065, "", 2, {p_49467, S37_49468, self}, 2))}; call(G.rowOf_166, undefined, t99854, uint32_t(2)); });
Value x_49469 = get(p_49467, NM(7), SITE(65067));
(void)({ const Value t99855 = TX(5239); set(x_49469, NM(178), t99855, SITE(65068)); t99855; });
(void)({ const double t99856 = 1.8; set(x_49469, NM(182), Value(t99856), SITE(65069)); t99856; });
(void)({ const Value t99857 = x_49469; invoke(t99857, NM(179), SITE(65070), nullptr, uint32_t(0)); });
double R4_49470 = ({ Value t99858 = get(S37_49468, NM(24), SITE(65071)); (num(t99858) / num(get(S37_49468, NM(250), SITE(65072)))); });
(void)({ const Value t99859 = x_49469; ({ const Value t99860[] = {({ const Value t99861 = self; ({ const Value t99862[] = {Value(R4_49470)}; invoke(t99861, NM(113), SITE(65073), t99862, uint32_t(1)); }); }), Value(20.0)}; invoke(t99859, NM(186), SITE(65074), t99860, uint32_t(2)); }); });
{ double i_49475 = 0.0;
for (; (i_49475 <= 12.0); (i_49475 = (i_49475 + 1.0))) {
{
Value f3_49476 = ({ const Value t99864[] = {Value(R4_49470), Value(1.0), Value((i_49475 / 12.0))}; call(G.mix_129, undefined, t99864, uint32_t(3)); });
(void)({ const Value t99865 = x_49469; ({ const Value t99866[] = {({ const Value t99867 = self; ({ const Value t99868[] = {f3_49476}; invoke(t99867, NM(113), SITE(65075), t99868, uint32_t(1)); }); }), Value((num(({ const Value t99869 = self; ({ const Value t99870[] = {f3_49476}; invoke(t99869, NM(561), SITE(65076), t99870, uint32_t(1)); }); })) - 3.0))}; invoke(t99865, NM(185), SITE(65077), t99866, uint32_t(2)); }); });
}
} }
(void)({ const Value t99871 = x_49469; ({ const Value t99872[] = {({ const Value t99873 = self; ({ const Value t99874[] = {Value(1.0)}; invoke(t99873, NM(113), SITE(65078), t99874, uint32_t(1)); }); }), Value(20.0)}; invoke(t99871, NM(185), SITE(65079), t99872, uint32_t(2)); }); });
(void)({ const Value t99875 = x_49469; invoke(t99875, NM(183), SITE(65080), nullptr, uint32_t(0)); });
double n3_49471 = ({ Value t99876 = get(S37_49468, NM(250), SITE(65081)); (num(t99876) / num(get(S37_49468, NM(2603), SITE(65082)))); }); Value e_49472 = ({ const Value t99877 = p_49467; ({ const Value t99878[] = {S37_49468, Value((260.0 / n3_49471)), Value(10.5)}; invoke(t99877, NM(330), SITE(65083), t99878, uint32_t(3)); }); });
{ Value i_49477 = Value(0.0);
for (; less(i_49477, Value(n3_49471), 2); (void)(i_49477 = add(i_49477, e_49472))) {
(void)({ const Value t99880 = p_49467; ({ const Value t99881[] = {Value(({ double t99883 = ({ Value t99882 = i_49477; (num(t99882) * num(get(S37_49468, NM(2603), SITE(65084)))); }); (t99883 / num(get(S37_49468, NM(2583), SITE(65085)))); })), ({ const Value t99884[] = {({ const Value t99885 = self; ({ const Value t99886[] = {Value((num(i_49477) / n3_49471))}; invoke(t99885, NM(113), SITE(65086), t99886, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_127, undefined, t99884, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t99888 = ({ Value t99887 = i_49477; (num(t99887) * num(get(S37_49468, NM(2603), SITE(65087)))); }); less(Value(t99888), get(S37_49468, NM(24), SITE(65088)), 3); }) ? TX(6288) : TX(6289)), ({ Obj* t99889 = object(2); copyInto(t99889, G.SQUARE_160); t99889->put(NM(152), Value(0.12)); Value{t99889}; })}; invoke(t99880, NM(2580), SITE(65089), t99881, uint32_t(6)); }); });
} }
(void)({ const Value t99890 = p_49467; ({ const Value t99891[] = {add(add(TX(5277), get(S37_49468, NM(2583), SITE(65090))), TX(2758)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6290)}; invoke(t99890, NM(108), SITE(65091), t99891, uint32_t(5)); }); });
(void)({ const Value t99892 = p_49467; ({ const Value t99893[] = {TX(5233), Value(116.0), Value(48.0), Value(7.4), TX(6290), made(SHAPE(1173), {Value(6.0), Value(26.0)})}; invoke(t99892, NM(108), SITE(65092), t99893, uint32_t(6)); }); });
(void)({ const Value t99894 = p_49467; ({ const Value t99895[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6291), Value(1.4)}; invoke(t99894, NM(112), SITE(65093), t99895, uint32_t(8)); }); });
(void)({ const Value t99896 = p_49467; ({ const Value t99897[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6291), Value(1.4)}; invoke(t99896, NM(112), SITE(65094), t99897, uint32_t(8)); }); });
return undefined;
}
// function 6242
Value w7065(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49467 = c.fn->held_()[0]; const Value S37_49468 = c.fn->held_()[1];  Value i_49473 = c[0]; Value f3_49474 = c[1]; 
return ({ const Value t99898 = self; ({ const Value t99899[] = {p_49467, f3_49474, (({ double t99900 = (num(f3_49474) * num(get(S37_49468, NM(250), SITE(65095)))); less(Value(t99900), get(S37_49468, NM(24), SITE(65096)), 3); }) ? TX(6292) : TX(6293))}; invoke(t99898, NM(1636), SITE(65097), t99899, uint32_t(3)); }); });
}
// cell 6264
Value w7068(const Call& c) { (void)c; Value self = c.self;    Value p_49480 = c[0]; Value f3_49481 = c[1]; Value c2_49482 = c[2]; 
(void)({ const Value t99903 = p_49480; ({ const Value t99904[] = {Value((num(({ const Value t99905 = self; ({ const Value t99906[] = {f3_49481}; invoke(t99905, NM(113), SITE(65098), t99906, uint32_t(1)); }); })) - 2.3)), ({ const Value t99907 = self; ({ const Value t99908[] = {f3_49481}; invoke(t99907, NM(561), SITE(65099), t99908, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t99909 = self; ({ const Value t99910[] = {f3_49481}; invoke(t99909, NM(561), SITE(65100), t99910, uint32_t(1)); }); })))), c2_49482}; invoke(t99903, NM(244), SITE(65101), t99904, uint32_t(5)); }); });
return undefined;
}
// mid 8418
Value w7311(const Call& c) { Globals& G = *now_; (void)c;     Value l_50664 = c[0]; Value f3_50665 = c[1]; 
if (!truthy(lengthOf(l_50664, SITE(67691)))) {
return Value(0.0);
}
Value a2_50666 = ({ const Value t102690 = ({ const Value t102689 = l_50664; invoke(t102689, NM(231), SITE(67692), nullptr, uint32_t(0)); }); ({ const Value t102691[] = {Value(function(w7312, "", 2, {}, 2))}; invoke(t102690, NM(68), SITE(67693), t102691, uint32_t(1)); }); });
return ({ const Value t102692[] = {element(a2_50666, ({ double t102693 = (num(lengthOf(a2_50666, SITE(67694))) - 1.0); Jmin(t102693, double(i32((num(lengthOf(a2_50666, SITE(67695))) * num(f3_50665))) | i32(0.0))); }))}; call(G.r1_235, undefined, t102692, uint32_t(1)); });
}
// function 8498
Value w7329(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_50686 = c[0]; 
return ({ const Value t102817 = self; ({ const Value t102818[] = {TX(6543), v_50686}; invoke(t102817, NM(2111), SITE(67806), t102818, uint32_t(2)); }); });
}
// ea 9645
Value w7457(const Call& c) { (void)c;     Value p_51349 = c[0]; 
return ({ const Value t104217 = Value((num(p_51349) * 104.6)); ({ const Value t104218[] = {Value(1.0)}; invoke(t104217, NM(194), SITE(68935), t104218, uint32_t(1)); }); });
}
// script 9685
Value w7469(const Call& c) { (void)c;     Value t_51371 = c[0]; 
{ double i_51372 = 0.0;
for (; ({ double t104239 = i_51372; less(Value(t104239), lengthOf(t_51371, SITE(68942)), 0); }); (i_51372 = (i_51372 + 1.0))) {
{
Value c2_51373 = ({ const Value t104240 = t_51371; ({ const Value t104241[] = {Value(i_51372)}; invoke(t104240, NM(171), SITE(68943), t104241, uint32_t(1)); }); });
if ((less(c2_51373, Value(1536.0), 3) && less(c2_51373, Value(1792.0), 0))) {
return TX(6561);
}
if ((less(c2_51373, Value(2304.0), 3) && less(c2_51373, Value(2432.0), 0))) {
return TX(6562);
}
if ((less(c2_51373, Value(3584.0), 3) && less(c2_51373, Value(3712.0), 0))) {
return TX(923);
}
if ((less(c2_51373, Value(4096.0), 3) && less(c2_51373, Value(4256.0), 0))) {
return TX(6563);
}
if ((less(c2_51373, Value(6016.0), 3) && less(c2_51373, Value(6144.0), 0))) {
return TX(410);
}
}
} }
return TX(2);
}
// function 9892
Value w7484(const Call& c) { (void)c;   const Value X_51423 = c.fn->held_()[0]; const Value r_51424 = c.fn->held_()[1];  Value i_51425 = c[0]; 
return Value(((({ Value t104310 = get(i_51425, NM(76), SITE(69028)); !equal(t104310, ({ 0.0; undefined; })); }) && !equal(get(i_51425, NM(57), SITE(69029)), TX(61))) ? (less(X_51423, Value((num(get(i_51425, NM(78), SITE(69020))) - num(r_51424))), 1) && less(X_51423, add(get(i_51425, NM(76), SITE(69021)), r_51424), 0)) : (((!equal(get(i_51425, NM(57), SITE(69022)), TX(61)) && !equal(get(i_51425, NM(57), SITE(69023)), TX(204))) || less(Value(std::fabs((num(X_51423) - num(get(i_51425, NM(78), SITE(69024)))))), r_51424, 0)) && ({ double t104309 = std::fabs((num(X_51423) - num(get(i_51425, NM(78), SITE(69025))))); less(Value(t104309), ((equal(get(i_51425, NM(57), SITE(69026)), TX(41)) || equal(get(i_51425, NM(57), SITE(69027)), TX(42))) ? Value(90.0) : r_51424), 0); }))));
}
// mirror 11495
Value w7540(const Call& c) { Globals& G = *now_; (void)c;     Value K_51643 = c[0]; Value P15_51644 = c[1]; Value a2_51645 = c[2]; Value b_51646 = c[3]; Value h4_51647 = c[4]; Value t104610 = c[5]; if (t104610.undef()) t104610 = Value(0.0); Value y_51648 = t104610; 
return ({ const Value t104611[] = {K_51643, Value(({ Value t104616 = ({ const Value t104612 = P15_51644; ({ const Value t104613[] = {a2_51645}; invoke(t104612, NM(113), SITE(69208), t104613, uint32_t(1)); }); }); Jmin(num(t104616), num(({ const Value t104614 = P15_51644; ({ const Value t104615[] = {b_51646}; invoke(t104614, NM(113), SITE(69209), t104615, uint32_t(1)); }); }))); })), Value(({ Value t104621 = ({ const Value t104617 = P15_51644; ({ const Value t104618[] = {a2_51645}; invoke(t104617, NM(113), SITE(69210), t104618, uint32_t(1)); }); }); Jmax(num(t104621), num(({ const Value t104619 = P15_51644; ({ const Value t104620[] = {b_51646}; invoke(t104619, NM(113), SITE(69211), t104620, uint32_t(1)); }); }))); })), ({ const Value t104622 = P15_51644; ({ const Value t104623[] = {y_51648}; invoke(t104622, NM(270), SITE(69212), t104623, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_51647) * num(get(P15_51644, NM(264), SITE(69213)))))), get(P15_51644, NM(264), SITE(69214))}; call(G.mirrorPx_469, undefined, t104611, uint32_t(6)); });
}
// westerlight 12595
Value w7621(const Call& c) { Globals& G = *now_; (void)c;     Value K_52051 = c[0]; Value i_52052 = c[1]; Value T5_52053 = c[2]; 
const Value t105580 = K_52051; needObject(t105580); Value c2_52054 = get(t105580, NM(159), SITE(69926)); Value L3_52055 = get(t105580, NM(191), SITE(69927)); Value m3_52056 = get(T5_52053, NM(264), SITE(69928)); Value y_52057 = ({ const Value t105581 = K_52051; ({ const Value t105582[] = {Value(5.5), get(i_52052, NM(138), SITE(69929))}; invoke(t105581, NM(323), SITE(69930), t105582, uint32_t(2)); }); }); Value P15_52058 = ({ const Value t105583[] = {K_52051, get(T5_52053, NM(113), SITE(69931)), y_52057, m3_52056, get(T5_52053, NM(49), SITE(69932))}; call(G.pen_530, undefined, t105583, uint32_t(5)); });
(void)({ const double t105584 = 0.8; set(get(K_52051, NM(159), SITE(69933)), NM(182), Value(t105584), SITE(69934)); t105584; });
(void)({ const Value t105585 = P15_52058; ({ const Value t105586[] = {listed({listed({Value((-75.0)), Value((-5.0))}), listed({Value((-42.0)), Value(0.0)}), listed({Value(42.0), Value(0.0)}), listed({Value(80.0), Value((-5.0))})}), get(T5_52053, NM(1323), SITE(69935))}; invoke(t105585, NM(274), SITE(69936), t105586, uint32_t(2)); }); });
for (Walk t105587(listed({Value((-29.0)), Value(17.0)})); t105587.next();) { Value a2_52061 = t105587.now();
{
(void)({ const Value t105588 = P15_52058; ({ const Value t105589[] = {a2_52061, Value(0.0), Value(12.0), Value(4.0), ({ const Value t105590 = T5_52053; ({ const Value t105591[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; invoke(t105590, NM(269), SITE(69937), t105591, uint32_t(1)); }); })}; invoke(t105588, NM(112), SITE(69938), t105589, uint32_t(5)); }); });
(void)({ const Value t105592 = P15_52058; ({ const Value t105593[] = {listed({listed({Value((num(a2_52061) - 0.6)), Value(4.0)}), listed({add(a2_52061, Value(2.6)), Value(8.4)}), listed({add(a2_52061, Value(9.4)), Value(8.4)}), listed({add(a2_52061, Value(12.6)), Value(4.0)})}), ({ const Value t105594 = T5_52053; ({ const Value t105595[] = {(less(get(K_52051, NM(357), SITE(69939)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(132.0), Value(74.0), Value(60.0)}))}; invoke(t105594, NM(269), SITE(69940), t105595, uint32_t(1)); }); })}; invoke(t105592, NM(274), SITE(69941), t105593, uint32_t(2)); }); });
}
}
double H6_52059 = 34.0;
{ double e_52063 = 0.0;
for (; (e_52063 < 7.0); (e_52063 = (e_52063 + 1.0))) {
{
double b_52064 = ((e_52063 * H6_52059) / 7.0); double q2_52065 = (((e_52063 + 1.0) * H6_52059) / 7.0);
(void)({ const Value t105597 = P15_52058; ({ const Value t105598[] = {listed({listed({Value((-num(f7622(b_52064, H6_52059)))), Value(b_52064)}), listed({Value((-num(f7622(q2_52065, H6_52059)))), Value(q2_52065)}), listed({f7622(q2_52065, H6_52059), Value(q2_52065)}), listed({f7622(b_52064, H6_52059), Value(b_52064)})}), ({ const Value t105599 = T5_52053; ({ const Value t105600[] = {(truthy(double(i32(e_52063) & i32(1.0))) ? listed({Value(184.0), Value(56.0), Value(48.0)}) : listed({Value(224.0), Value(222.0), Value(214.0)}))}; invoke(t105599, NM(269), SITE(69942), t105600, uint32_t(1)); }); }), Value(false)}; invoke(t105597, NM(274), SITE(69943), t105598, uint32_t(3)); }); });
}
} }
(void)({ const Value t105601 = P15_52058; ({ const Value t105602[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-2.5)), Value(H6_52059)}), listed({Value(2.5), Value(H6_52059)}), listed({Value(4.2), Value(0.0)})})}), get(T5_52053, NM(49), SITE(69944)), Value(0.8)}; invoke(t105601, NM(275), SITE(69945), t105602, uint32_t(3)); }); });
(void)({ const Value t105603 = P15_52058; ({ const Value t105604[] = {Value((-3.4)), Value(H6_52059), Value(6.8), Value(0.8), ({ const Value t105605 = T5_52053; ({ const Value t105606[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t105605, NM(269), SITE(69946), t105606, uint32_t(1)); }); })}; invoke(t105603, NM(112), SITE(69947), t105604, uint32_t(5)); }); });
(void)({ const Value t105607 = P15_52058; ({ const Value t105608[] = {Value((-1.8)), Value((H6_52059 + 0.8)), Value(3.6), Value(3.2), ({ const Value t105609 = K_52051; ({ const Value t105610[] = {({ const Value t105611 = K_52051; ({ const Value t105612[] = {({ const Value t105613 = L3_52055; ({ const Value t105614[] = {listed({Value(120.0), Value(136.0), Value(142.0)})}; invoke(t105613, NM(296), SITE(69948), t105614, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), ({ const Value t105615 = L3_52055; ({ const Value t105616[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t105615, NM(131), SITE(69949), t105616, uint32_t(4)); }); })}; invoke(t105611, NM(263), SITE(69950), t105612, uint32_t(3)); }); })}; invoke(t105609, NM(262), SITE(69951), t105610, uint32_t(1)); }); })}; invoke(t105607, NM(112), SITE(69952), t105608, uint32_t(5)); }); });
(void)({ const Value t105617 = P15_52058; ({ const Value t105618[] = {listed({listed({Value((-2.1)), Value((H6_52059 + 4.0))}), listed({Value(0.0), Value((H6_52059 + 6.4))}), listed({Value(2.1), Value((H6_52059 + 4.0))})}), ({ const Value t105619 = T5_52053; ({ const Value t105620[] = {listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t105619, NM(269), SITE(69953), t105620, uint32_t(1)); }); })}; invoke(t105617, NM(274), SITE(69954), t105618, uint32_t(2)); }); });
if (less(get(L3_52055, NM(223), SITE(69955)), Value(0.01), 1)) {
{
double t_52066 = Jmod(num(get(K_52051, NM(153), SITE(69956))), 3.0); double on13_52067 = ((t_52066 < 1.0) ? 1.0 : 0.12); Value yy_52068 = ({ const Value t105621 = P15_52058; ({ const Value t105622[] = {Value((H6_52059 + 2.4))}; invoke(t105621, NM(270), SITE(69957), t105622, uint32_t(1)); }); }); Value g_52069 = ({ const Value t105623 = c2_52054; ({ const Value t105624[] = {get(T5_52053, NM(113), SITE(69958)), yy_52068, Value(0.0), get(T5_52053, NM(113), SITE(69959)), yy_52068, Value(30.0)}; invoke(t105623, NM(44), SITE(69960), t105624, uint32_t(6)); }); });
(void)({ const Value t105625 = g_52069; ({ const Value t105626[] = {Value(0.0), ({ const Value t105627 = K_52051; ({ const Value t105628[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(((0.55 * num(({ const Value t105629 = L3_52055; ({ const Value t105630[] = {Value(0.4), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t105629, NM(131), SITE(69961), t105630, uint32_t(4)); }); }))) * on13_52067))}; invoke(t105627, NM(262), SITE(69962), t105628, uint32_t(2)); }); })}; invoke(t105625, NM(45), SITE(69963), t105626, uint32_t(2)); }); });
(void)({ const Value t105631 = g_52069; ({ const Value t105632[] = {Value(1.0), ({ const Value t105633 = K_52051; ({ const Value t105634[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.0)}; invoke(t105633, NM(262), SITE(69964), t105634, uint32_t(2)); }); })}; invoke(t105631, NM(45), SITE(69965), t105632, uint32_t(2)); }); });
(void)({ const Value t105635 = g_52069; set(c2_52054, NM(27), t105635, SITE(69966)); t105635; });
(void)({ const Value t105636 = c2_52054; ({ const Value t105637[] = {Value((num(get(T5_52053, NM(113), SITE(69967))) - 30.0)), Value((num(yy_52068) - 30.0)), Value(60.0), Value(60.0)}; invoke(t105636, NM(46), SITE(69968), t105637, uint32_t(4)); }); });
}
}
return undefined;
}
// function 12961
Value w7661(const Call& c) { (void)c;   const Value u_52286 = c.fn->held_()[0]; const Value w_52284 = c.fn->held_()[1]; const Value b_52283 = c.fn->held_()[2]; const double k_52288 = num(c.fn->held_()[3]);  const Value t105994 = listOf(c[0]); Value x_52289 = element(t105994, 0.0); Value y_52290 = element(t105994, 1.0); 
return listed({Value((num(u_52286) - (num(x_52289) * num(w_52284)))), add(b_52283, Value(((num(y_52290) * k_52288) * 1.5)))});
}
// asia 13978
Value w7756(const Call& c) { Globals& G = *now_; (void)c;     Value i_52776 = c[0]; 
return (equal(get(i_52776, NM(121), SITE(71063)), TX(140)) ? TX(2) : ({ const Value t107345 = ({ const Value t107344[] = {i_52776, listed({listed({TX(2197), G.TUBE_632}), listed({TX(749), G.WOODS_633})})}; call(G.second_638, undefined, t107344, uint32_t(2)); }); truthy(t107345) ? t107345 : TX(2); }));
}
// far 13988
Value w7761(const Call& c) { Globals& G = *now_; (void)c;     Value x_52782 = c[0]; 
return (less(x_52782, Value((-10.4)), 0) ? ({ const Value t107372[] = {Value(5.7), Value(19.4), Value((num(add(x_52782, Value(19.0))) / 8.6))}; call(G.mix3_256, undefined, t107372, uint32_t(3)); }) : Value(19.4));
}
// text 14102
Value w7798(const Call& c) { (void)c;   const Value B13_52825 = c.fn->held_()[0]; const Value y_52842 = c.fn->held_()[1];  Value t_52879 = c[0]; Value x_52880 = c[1]; Value u_52881 = c[2]; Value h4_52882 = c[3]; Value f3_52883 = c[4]; Value w_52884 = c[5]; Value l_52885 = c[6]; 
return ({ const Value t107584 = B13_52825; ({ const Value t107585[] = {t_52879, add(Value(3.0), x_52880), ({ Value t107586 = add(y_52842, Value(0.2)); add(t107586, Value((num(u_52881) * 1.5))); }), Value((num(h4_52882) * 1.5)), f3_52883, w_52884, l_52885}; invoke(t107584, NM(39), SITE(71200), t107585, uint32_t(7)); }); });
}
// sun 14494
Value w7848(const Call& c) { (void)c;   const Value K_53137 = c.fn->held_()[0];  Value q2_53139 = c[0]; 
return ({ const Value t108395 = K_53137; ({ const Value t108396[] = {({ const Value t108397 = K_53137; ({ const Value t108398[] = {({ const Value t108399 = get(K_53137, NM(191), SITE(71689)); ({ const Value t108400[] = {q2_53139}; invoke(t108399, NM(404), SITE(71690), t108400, uint32_t(1)); }); }), get(get(K_53137, NM(191), SITE(71691)), NM(79), SITE(71692)), Value(0.14)}; invoke(t108397, NM(263), SITE(71693), t108398, uint32_t(3)); }); })}; invoke(t108395, NM(262), SITE(71694), t108396, uint32_t(1)); }); });
}
// snowblower 16121
Value w7960(const Call& c) { Globals& G = *now_; (void)c;     Value K_53886 = c[0]; Value q2_53887 = c[1]; Value T5_53888 = c[2]; 
const Value t110648 = K_53886; needObject(t110648); Value c2_53889 = get(t110648, NM(159), SITE(73363)); Value css12_53890 = get(t110648, NM(262), SITE(73364)); Value L3_53891 = get(t110648, NM(191), SITE(73365)); Value a2_53892 = ({ const Value t110649[] = {K_53886, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t110650 = T5_53888; ({ const Value t110651[] = {Value(1.0)}; invoke(t110650, NM(157), SITE(73366), t110651, uint32_t(1)); }); })) * 2.0))}; call(G.loop_684, undefined, t110649, uint32_t(5)); }); Value X_53893 = ({ Value t110652 = get(q2_53887, NM(78), SITE(73367)); add(t110652, get(a2_53892, NM(7), SITE(73368))); });
(void)({ const Value t110653 = K_53886; ({ const Value t110654[] = {made(SHAPE(1317), {TX(1889), X_53893, get(a2_53892, NM(144), SITE(73369)), Value(0.7), Value(4.0), TX(6694), get(a2_53892, NM(110), SITE(73370)), Value(less(get(L3_53891, NM(377), SITE(73371)), Value(1.5), 1))}), get(q2_53887, NM(138), SITE(73372)), get(T5_53888, NM(1470), SITE(73373))}; invoke(t110653, NM(1510), SITE(73374), t110654, uint32_t(3)); }); });
const Value t110657 = listOf(({ const Value t110655 = T5_53888; ({ const Value t110656[] = {add(X_53893, Value((num(get(a2_53892, NM(144), SITE(73375))) * 2.4)))}; invoke(t110655, NM(54), SITE(73376), t110656, uint32_t(1)); }); })); Value x_53894 = element(t110657, 0.0); Value y_53895 = element(t110657, 1.0); Value m3_53896 = get(T5_53888, NM(264), SITE(73377));
{ double e_53897 = 0.0;
for (; (e_53897 < 22.0); (e_53897 = (e_53897 + 1.0))) {
{
Value u_53898 = ({ Value t110659 = get(K_53886, NM(153), SITE(73378)); f61(t110659, 0.9, e_53897, Value(22.0), undefined); });
(void)({ Value t110663 = add(x_53894, Value((((num(get(a2_53892, NM(144), SITE(73379))) * num(u_53898)) * 8.0) * num(m3_53896)))); double t110664 = (num(y_53895) - ((1.0 + ({ double t110660 = (num(u_53898) * 10.0); (t110660 * (1.0 - num(u_53898))); })) * num(m3_53896))); double t110665 = ((0.22 + (num(u_53898) * 1.1)) * num(m3_53896)); Value t110666 = ({ const Value t110661 = K_53886; ({ const Value t110662[] = {get(L3_53891, NM(302), SITE(73380)), G.WHITE5_675, Value(0.6)}; invoke(t110661, NM(263), SITE(73381), t110662, uint32_t(3)); }); }); double t110667 = (0.7 * (1.0 - (num(u_53898) * 0.8))); f69(c2_53889, t110663, Value(t110664), t110665, t110666, Value(t110667), Value(e_53897)); });
}
} }
(void)({ css12_53890; undefined; });
return undefined;
}
// launch 16742
Value w7988(const Call& c) { Globals& G = *now_; (void)c;     Value K_54131 = c[0]; Value i_54132 = c[1]; Value T5_54133 = c[2]; 
Value A3_54134 = ({ const Value t111321[] = {K_54131, i_54132, T5_54133, Value(6.0), Value(620.0)}; call(G.afloat_711, undefined, t111321, uint32_t(5)); });
if (!truthy(A3_54134)) {
return undefined;
}
Value P15_54135 = ({ Value t111322 = get(A3_54134, NM(561), SITE(73805)); f139(K_54131, t111322, made(SHAPE(210), {get(A3_54134, NM(144), SITE(73806))})); }); bool f3_54136 = less(({ const Value t111323 = T5_54133; ({ const Value t111324[] = {Value(5.0)}; invoke(t111323, NM(157), SITE(73807), t111324, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t111325[] = {K_54131, P15_54135, Value((-14.0)), Value(24.0)}; call(G.wake2_710, undefined, t111325, uint32_t(4)); });
if (f3_54136) {
{
(void)({ const Value t111326 = P15_54135; ({ const Value t111327[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t111326, NM(274), SITE(73808), t111327, uint32_t(2)); }); });
(void)({ const Value t111328 = P15_54135; ({ const Value t111329[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t111328, NM(112), SITE(73809), t111329, uint32_t(5)); }); });
(void)({ const Value t111330 = P15_54135; ({ const Value t111331[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t111330, NM(112), SITE(73810), t111331, uint32_t(5)); }); });
(void)({ const Value t111332 = P15_54135; ({ const Value t111333[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_54132, NM(136), SITE(73811)), made(SHAPE(454), {Value(1.0)})}; invoke(t111332, NM(283), SITE(73812), t111333, uint32_t(10)); }); });
(void)({ const Value t111334 = P15_54135; ({ const Value t111335[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t111334, NM(112), SITE(73813), t111335, uint32_t(5)); }); });
{ double e_54137 = 0.0;
for (; (e_54137 < 9.0); (e_54137 = (e_54137 + 1.0))) {
if (((less(({ const Value t111337 = T5_54133; ({ const Value t111338[] = {Value(6.0), Value(e_54137)}; invoke(t111337, NM(157), SITE(73814), t111338, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_54131, NM(150), SITE(73815)), NM(133), SITE(73816)), Value(0.1), 0)) && less(get(get(K_54131, NM(191), SITE(73817)), NM(377), SITE(73818)), Value((-4.0)), 1))) {
(void)({ const Value t111339 = P15_54135; ({ const Value t111340[] = {Value(((-11.0) + (e_54137 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t111341 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t111341, Jmod(e_54137, 3.0)); }), Value(false)}; invoke(t111339, NM(112), SITE(73819), t111340, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t111342 = P15_54135; ({ const Value t111343[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t111342, NM(274), SITE(73820), t111343, uint32_t(2)); }); });
(void)({ const Value t111344 = P15_54135; ({ const Value t111345[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t111344, NM(112), SITE(73821), t111345, uint32_t(5)); }); });
(void)({ const Value t111346 = P15_54135; ({ const Value t111347[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t111346, NM(274), SITE(73822), t111347, uint32_t(2)); }); });
(void)({ const Value t111348 = P15_54135; ({ const Value t111349[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_54132, NM(136), SITE(73823)), made(SHAPE(454), {Value(1.0)})}; invoke(t111348, NM(283), SITE(73824), t111349, uint32_t(10)); }); });
(void)({ const Value t111350 = P15_54135; ({ const Value t111351[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P15_54135, NM(268), SITE(73825)), Value(0.8)}; invoke(t111350, NM(275), SITE(73826), t111351, uint32_t(3)); }); });
}
}
(void)({ const Value t111352[] = {K_54131, P15_54135, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_470, undefined, t111352, uint32_t(5)); });
return undefined;
}
// needle 17213
Value w8018(const Call& c) { Globals& G = *now_; (void)c;     Value K_54405 = c[0]; Value i_54406 = c[1]; Value T5_54407 = c[2]; 
double g_54408 = Jmax(1.3, (0.9 / num(get(T5_54407, NM(264), SITE(74306))))); Value P15_54409 = f139(K_54405, T5_54407, made(SHAPE(850), {Value(g_54408)})); Value rock3_54410 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_54411 = 5.0;
{ double e_54412 = 0.0;
for (; (e_54412 < n3_54411); (e_54412 = (e_54412 + 1.0))) {
{
double a2_54413 = ({ double t112168 = ((e_54412 - 2.0) * 27.0); (t112168 + (12.0 * num(({ const Value t112166 = T5_54407; ({ const Value t112167[] = {Value(1.0), Value(e_54412)}; invoke(t112166, NM(157), SITE(74307), t112167, uint32_t(2)); }); })))); }); double h4_54414 = (40.0 + ({ double t112171 = (42.0 * num(({ const Value t112169 = T5_54407; ({ const Value t112170[] = {Value(2.0), Value(e_54412)}; invoke(t112169, NM(157), SITE(74308), t112170, uint32_t(2)); }); }))); (t112171 * std::sin((((e_54412 + 0.7) / 5.4) * M_PI))); })); double w_54415 = (11.0 + (9.0 * num(({ const Value t112172 = T5_54407; ({ const Value t112173[] = {Value(3.0), Value(e_54412)}; invoke(t112172, NM(157), SITE(74309), t112173, uint32_t(2)); }); })))); Value l_54416 = listed({listed({Value((a2_54413 - (w_54415 * 0.8))), Value((-8.0))})});
{ double q2_54417 = 0.0;
for (; (q2_54417 <= 8.0); (q2_54417 = (q2_54417 + 1.0))) {
(void)({ const Value t112175 = l_54416; ({ const Value t112176[] = {listed({Value((a2_54413 - (w_54415 * ({ double t112179 = (0.5 - (0.16 * (q2_54417 / 8.0))); (t112179 + (0.12 * num(({ const Value t112177 = T5_54407; ({ const Value t112178[] = {Value((20.0 + q2_54417)), Value(e_54412)}; invoke(t112177, NM(157), SITE(74310), t112178, uint32_t(2)); }); })))); })))), Value(((h4_54414 * q2_54417) / 8.0))})}; invoke(t112175, NM(2), SITE(74311), t112176, uint32_t(1)); }); });
} }
{ double q2_54418 = 8.0;
for (; (q2_54418 >= 0.0); (q2_54418 = (q2_54418 - 1.0))) {
(void)({ const Value t112181 = l_54416; ({ const Value t112182[] = {listed({Value((a2_54413 + (w_54415 * ({ double t112185 = (0.46 - (0.12 * (q2_54418 / 8.0))); (t112185 + (0.14 * num(({ const Value t112183 = T5_54407; ({ const Value t112184[] = {Value((30.0 + q2_54418)), Value(e_54412)}; invoke(t112183, NM(157), SITE(74312), t112184, uint32_t(2)); }); })))); })))), Value(((h4_54414 * q2_54418) / 8.0))})}; invoke(t112181, NM(2), SITE(74313), t112182, uint32_t(1)); }); });
} }
(void)({ const Value t112186 = l_54416; ({ const Value t112187[] = {listed({Value((a2_54413 + (w_54415 * 0.8))), Value((-8.0))})}; invoke(t112186, NM(2), SITE(74314), t112187, uint32_t(1)); }); });
(void)({ const Value t112188 = P15_54409; ({ const Value t112189[] = {l_54416, rock3_54410}; invoke(t112188, NM(274), SITE(74315), t112189, uint32_t(2)); }); });
(void)({ const Value t112190 = P15_54409; ({ const Value t112191[] = {({ const Value t112194 = ({ const Value t112192 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t112193[] = {Value(function(w8019, "", 1, {Value(a2_54413), Value(w_54415), Value(h4_54414)}, 2))}; invoke(t112192, NM(16), SITE(74316), t112193, uint32_t(1)); }); }); ({ const Value t112195[] = {listed({listed({listed({Value((a2_54413 + (w_54415 * 0.08))), Value((h4_54414 * 0.95))}), listed({Value((a2_54413 + (w_54415 * 0.14))), Value((h4_54414 * 0.1))})})})}; invoke(t112194, NM(412), SITE(74317), t112195, uint32_t(1)); }); }), ({ const Value t112196 = K_54405; ({ const Value t112197[] = {G.BLACK2_460, Value(0.28)}; invoke(t112196, NM(262), SITE(74318), t112197, uint32_t(2)); }); }), Value(0.8)}; invoke(t112190, NM(275), SITE(74319), t112191, uint32_t(3)); }); });
(void)({ const Value t112198 = P15_54409; ({ const Value t112199[] = {listed({listed({Value((a2_54413 + (w_54415 * 0.12))), Value(h4_54414)}), listed({Value((a2_54413 + (w_54415 * 0.4))), Value(h4_54414)}), listed({Value((a2_54413 + (w_54415 * 0.5))), Value(0.0)}), listed({Value((a2_54413 + (w_54415 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t112198, NM(279), SITE(74320), t112199, uint32_t(2)); }); });
if (((less(get(get(K_54405, NM(191), SITE(74321)), NM(377), SITE(74322)), Value(0.0), 1) && less(get(get(K_54405, NM(150), SITE(74323)), NM(133), SITE(74324)), Value(0.05), 0)) && (e_54412 < 2.0))) {
{
double u_54420 = (0.3 + (0.5 * std::fabs(std::sin(({ double t112200 = (num(get(K_54405, NM(153), SITE(74325))) * 0.008); (t112200 + e_54412); }))))); double y_54421 = (h4_54414 * u_54420);
(void)({ const Value t112201 = P15_54409; ({ const Value t112202[] = {listed({listed({listed({Value((a2_54413 - (w_54415 * 0.2))), Value(h4_54414)}), listed({Value((a2_54413 - (w_54415 * 0.3))), Value(y_54421)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t112201, NM(275), SITE(74326), t112202, uint32_t(3)); }); });
(void)({ const Value t112203 = P15_54409; ({ const Value t112204[] = {Value((a2_54413 - (w_54415 * 0.34))), Value(y_54421), Value(1.0), Value(1.7), ({ Value t112205 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t112205, e_54412); }), Value(false)}; invoke(t112203, NM(112), SITE(74327), t112204, uint32_t(6)); }); });
(void)({ const Value t112206 = P15_54409; ({ const Value t112207[] = {Value((a2_54413 - (w_54415 * 0.3))), Value(h4_54414), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t112206, NM(112), SITE(74328), t112207, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t112208[] = {K_54405, P15_54409, Value(104.0), Value(15.0), get(i_54406, NM(136), SITE(74329))}; call(G.skirt_713, undefined, t112208, uint32_t(5)); });
return undefined;
}
// fruitstall 19306
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value K_55343 = c[0]; Value q2_55344 = c[1]; Value T5_55345 = c[2]; 
Value P15_55346 = f139(K_55343, T5_55345, undefined); Value doy_55347 = ({ const Value t114492[] = {K_55343}; call(G.doyOf_467, undefined, t114492, uint32_t(1)); }); Value what_55348 = ((less(doy_55347, Value(140.0), 1) && less(doy_55347, Value(176.0), 0)) ? listed({TX(6725), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_55347, Value(215.0), 0) && less(doy_55347, Value(140.0), 1)) ? listed({TX(6726), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_55347, Value(245.0), 0) && less(doy_55347, Value(140.0), 1)) ? listed({TX(6727), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_55347, Value(90.0), 1) && less(doy_55347, Value(141.0), 0)) ? listed({TX(6728), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6729), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t114493 = T5_55345; ({ const Value t114494[] = {get(T5_55345, NM(7), SITE(75745)), get(T5_55345, NM(8), SITE(75746)), Value(2.0)}; invoke(t114493, NM(340), SITE(75747), t114494, uint32_t(3)); }); });
(void)({ const Value t114495 = P15_55346; ({ const Value t114496[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t114495, NM(112), SITE(75748), t114496, uint32_t(5)); }); });
{ double e_55349 = 0.0;
for (; (e_55349 < 6.0); (e_55349 = (e_55349 + 1.0))) {
{
(void)({ const Value t114498 = P15_55346; ({ const Value t114499[] = {Value(((-1.7) + (e_55349 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t114498, NM(112), SITE(75749), t114499, uint32_t(6)); }); });
(void)({ const Value t114500 = P15_55346; ({ const Value t114501[] = {Value(((-1.45) + (e_55349 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_55348, 1.0), Value(false)}; invoke(t114500, NM(277), SITE(75750), t114501, uint32_t(6)); }); });
}
} }
(void)({ const Value t114502 = P15_55346; ({ const Value t114503[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P15_55346, NM(268), SITE(75751)), Value(1.2)}; invoke(t114502, NM(275), SITE(75752), t114503, uint32_t(3)); }); });
(void)({ const Value t114504[] = {P15_55346, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_783, undefined, t114504, uint32_t(9)); });
(void)({ const Value t114505 = P15_55346; ({ const Value t114506[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P15_55346, NM(264), SITE(75753))))))}; invoke(t114505, NM(275), SITE(75754), t114506, uint32_t(3)); }); });
(void)({ const Value t114507 = P15_55346; ({ const Value t114508[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t114507, NM(112), SITE(75755), t114508, uint32_t(5)); }); });
(void)({ const Value t114509 = P15_55346; ({ const Value t114510[] = {element(what_55348, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t114509, NM(39), SITE(75756), t114510, uint32_t(4)); }); });
if (truthy(({ const bool t114514 = less(({ const Value t114511 = T5_55345; ({ const Value t114512[] = {Value(3.0)}; invoke(t114511, NM(157), SITE(75757), t114512, uint32_t(1)); }); }), Value(0.6), 0); !t114514 ? Value(t114514) : ({ const Value t114513[] = {K_55343}; call(G.out_779, undefined, t114513, uint32_t(1)); }); }))) {
{
(void)({ const Value t114515[] = {K_55343, q2_55344, Value((-2.6)), made(SHAPE(210), {Value(1.0)})}; call(G.one2_781, undefined, t114515, uint32_t(4)); });
if (less(({ const Value t114516 = T5_55345; ({ const Value t114517[] = {Value(4.0)}; invoke(t114516, NM(157), SITE(75758), t114517, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t114518 = K_55343; ({ const Value t114519[] = {Value((num(get(q2_55344, NM(78), SITE(75759))) - 3.5)), get(q2_55344, NM(138), SITE(75760)), ({ const Value t114520[] = {K_55343, add(get(q2_55344, NM(140), SITE(75761)), Value(3.0)), made(SHAPE(210), {Value(1.0)})}; call(G.kids_468, undefined, t114520, uint32_t(3)); })}; invoke(t114518, NM(156), SITE(75762), t114519, uint32_t(3)); }); });
}
}
}
return undefined;
}
// farmshop 19479
Value w8204(const Call& c) { Globals& G = *now_; (void)c;     Value K_55446 = c[0]; Value q2_55447 = c[1]; Value T5_55448 = c[2]; 
Value P15_55449 = f139(K_55446, T5_55448, undefined);
(void)({ const Value t114755 = P15_55449; ({ const Value t114756[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_463, Value(0.5)}; invoke(t114755, NM(282), SITE(75894), t114756, uint32_t(8)); }); });
(void)({ const Value t114757 = P15_55449; ({ const Value t114758[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t114757, NM(112), SITE(75895), t114758, uint32_t(5)); }); });
(void)({ const Value t114759 = P15_55449; ({ const Value t114760[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_55447, NM(140), SITE(75896))}; invoke(t114759, NM(283), SITE(75897), t114760, uint32_t(9)); }); });
(void)({ const Value t114761 = P15_55449; ({ const Value t114762[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_55447, NM(140), SITE(75898)), Value(1.0))}; invoke(t114761, NM(283), SITE(75899), t114762, uint32_t(9)); }); });
(void)({ const Value t114763 = P15_55449; ({ const Value t114764[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t114763, NM(112), SITE(75900), t114764, uint32_t(5)); }); });
(void)({ const Value t114765 = P15_55449; ({ const Value t114766[] = {TX(6738), Value(0.0), Value(3.17), Value(0.56)}; invoke(t114765, NM(39), SITE(75901), t114766, uint32_t(4)); }); });
bool fall3_55450 = (less(({ const Value t114767[] = {K_55446}; call(G.doyOf_467, undefined, t114767, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t114768[] = {K_55446}; call(G.doyOf_467, undefined, t114768, uint32_t(1)); }), Value(325.0), 0));
{ double e_55451 = 0.0;
for (; (e_55451 < 5.0); (e_55451 = (e_55451 + 1.0))) {
if (fall3_55450) {
(void)({ const Value t114770 = P15_55449; ({ const Value t114771[] = {Value((3.7 + (e_55451 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t114772 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t114772, double(i32(e_55451) & i32(1.0))); })}; invoke(t114770, NM(277), SITE(75902), t114771, uint32_t(5)); }); });
} else {
if ((e_55451 < 3.0)) {
{
(void)({ const Value t114773 = P15_55449; ({ const Value t114774[] = {Value((3.4 + (e_55451 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t114773, NM(112), SITE(75903), t114774, uint32_t(5)); }); });
(void)({ const Value t114775[] = {({ Obj* t114776 = object(2); copyInto(t114776, P15_55449); t114776->put(NM(261), Value(function(w8205, "disc", 5, {P15_55449}, 2))); Value{t114776}; }), Value((3.52 + (e_55451 * 1.15))), Value(0.78), Value(6.0), ({ Value t114777 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t114777, e_55451); }), Value(0.11)}; call(G.heap_788, undefined, t114775, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t114778 = P15_55449; ({ const Value t114779[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t114778, NM(274), SITE(75904), t114779, uint32_t(2)); }); });
(void)({ const Value t114780 = P15_55449; ({ const Value t114781[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P15_55449, NM(268), SITE(75905)), Value(0.9)}; invoke(t114780, NM(275), SITE(75906), t114781, uint32_t(3)); }); });
if (truthy(({ const Value t114782[] = {K_55446}; call(G.out_779, undefined, t114782, uint32_t(1)); }))) {
{
(void)({ const Value t114783[] = {K_55446, q2_55447, Value(2.2), made(SHAPE(214), {Value((-1.0)), TX(717)})}; call(G.one2_781, undefined, t114783, uint32_t(4)); });
if (less(({ const Value t114784 = T5_55448; ({ const Value t114785[] = {Value(3.0)}; invoke(t114784, NM(157), SITE(75907), t114785, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t114786[] = {K_55446, q2_55447, Value((-4.8)), made(SHAPE(210), {Value(1.0)}), Value(2.0)}; call(G.one2_781, undefined, t114786, uint32_t(5)); });
}
}
}
return undefined;
}
// isCar 22023
Value w8346(const Call& c) { Globals& G = *now_; (void)c;     Value k_56013 = c[0]; 
return Value((isIn(k_56013, G.CARS_915) || isIn(k_56013, G.JOINT_918)));
}
// hexOf 22432
Value w8355(const Call& c) { (void)c;     Value h4_56057 = c[0]; 
return ({ const Value t116098 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t116099[] = {Value(function(w8356, "", 1, {h4_56057}, 2))}; invoke(t116098, NM(16), SITE(76604), t116099, uint32_t(1)); }); });
}
// side 22686
Value w8367(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56075 = c[0]; 
Value T5_56076 = get(self, NM(561), SITE(76634));
if (({ Value t116133 = get(o_56075, NM(138), SITE(76635)); !equal(t116133, ({ 0.0; undefined; })); })) {
return ({ double t116134 = (num(get(o_56075, NM(138), SITE(76636))) - 30.0); add(Value(t116134), get(T5_56076, NM(271), SITE(76637))); });
}
return Value(({ Value t116140 = ({ double t116137 = (num(({ const Value t116135 = get(T5_56076, NM(4), SITE(76638)); ({ const Value t116136[] = {get(o_56075, NM(78), SITE(76639)), get(o_56075, NM(54), SITE(76640)), get(o_56075, NM(144), SITE(76641))}; invoke(t116135, NM(138), SITE(76642), t116136, uint32_t(3)); }); })) - 30.0); add(Value(t116137), get(T5_56076, NM(271), SITE(76643))); }); (num(t116140) - (less(get(T5_56076, NM(964), SITE(76647)), Value(0.0), 1) ? (3.7 * num(({ const Value t116138 = T5_56076; ({ const Value t116139[] = {get(T5_56076, NM(964), SITE(76644))}; invoke(t116138, NM(510), SITE(76645), t116139, uint32_t(1)); }); }))) : (2.4 * num(get(T5_56076, NM(964), SITE(76646)))))); }));
}
// function 23552
Value w8438(const Call& c) { (void)c;     Value q2_56383 = c[0]; 
return get(q2_56383, NM(50), SITE(77600));
}
// keep 24028
Value w8487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56622 = c[0]; 
if (truthy(({ const Value t117647 = ({ const Value t117644 = ({ const Value t117642 = ({ const Value t117641 = ({ const Value t117640 = ({ const Value t117639 = ({ const bool t117638 = (!truthy(get(o_56622, NM(2074), SITE(78264))) || less(get(o_56622, NM(144), SITE(78265)), Value(0.0), 0)); t117638 ? Value(t117638) : get(o_56622, NM(552), SITE(78266)); }); truthy(t117639) ? t117639 : get(o_56622, NM(619), SITE(78267)); }); truthy(t117640) ? t117640 : get(o_56622, NM(2766), SITE(78268)); }); truthy(t117641) ? t117641 : get(o_56622, NM(968), SITE(78269)); }); truthy(t117642) ? t117642 : get(o_56622, NM(168), SITE(78270)); }); truthy(t117644) ? t117644 : Value(({ Value t117643 = get(o_56622, NM(2534), SITE(78271)); !equal(t117643, ({ 0.0; undefined; })); })); }); truthy(t117647) ? t117647 : ({ const Value t117645 = get(self, NM(203), SITE(78272)); ({ const Value t117646[] = {o_56622}; invoke(t117645, NM(305), SITE(78273), t117646, uint32_t(1)); }); }); }))) {
return undefined;
}
(void)({ const Value t117648 = get(self, NM(203), SITE(78274)); ({ const Value t117649[] = {o_56622}; invoke(t117648, NM(2), SITE(78275), t117649, uint32_t(1)); }); });
if (({ Value t117650 = lengthOf(get(self, NM(203), SITE(78276)), SITE(78277)); less(t117650, Value(G.MOST5_1001), 1); })) {
{
Value s2_56623 = get(get(self, NM(561), SITE(78278)), NM(78), SITE(78279));
Box* far7_56624 = box(Value(0.0));
(void)({ const Value t117651 = get(self, NM(203), SITE(78280)); ({ const Value t117652[] = {Value(function(w8488, "", 2, {s2_56623, Value(reinterpret_cast<uint64_t>(far7_56624), 0), self}, 2))}; invoke(t117651, NM(21), SITE(78281), t117652, uint32_t(1)); }); });
(void)({ const Value t117653 = get(self, NM(203), SITE(78282)); ({ const Value t117654[] = {far7_56624->v, Value(1.0)}; invoke(t117653, NM(343), SITE(78283), t117654, uint32_t(2)); }); });
}
}
return undefined;
}
// meet 24376
Value w8519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56780 = c[0]; Value q2_56781 = c[1]; Value W9_56782 = c[2]; Value t118014 = c[3]; if (t118014.undef()) t118014 = Value(1.2); Value pad3_56783 = t118014; 
double d_56784 = ({ Value t118015 = get(q2_56781, NM(78), SITE(78634)); (num(t118015) - num(get(o_56780, NM(78), SITE(78635)))); }); double u_56785 = ({ double t118018 = ({ Value t118016 = get(q2_56781, NM(187), SITE(78636)); (num(t118016) * num(get(q2_56781, NM(144), SITE(78637)))); }); (t118018 - ({ Value t118017 = get(o_56780, NM(187), SITE(78638)); (num(t118017) * num(get(o_56780, NM(144), SITE(78639)))); })); }); Value L3_56786 = add(Value((num(({ Value t118019 = get(q2_56781, NM(59), SITE(78640)); add(t118019, get(o_56780, NM(59), SITE(78641))); })) / 2.0)), pad3_56783);
if ((std::fabs(u_56785) < 0.05)) {
return (less(Value(std::fabs(d_56784)), L3_56786, 0) ? listed({Value(0.0), W9_56782}) : null);
}
Value a2_56787 = Value((((-num(L3_56786)) - d_56784) / u_56785)); Value b_56788 = Value(((num(L3_56786) - d_56784) / u_56785));
if (({ Value t118020 = a2_56787; less(t118020, b_56788, 1); })) {
(void)({ const Value t118021 = listed({b_56788, a2_56787}); const Value t118022 = listOf(t118021); a2_56787 = element(t118022, 0.0); b_56788 = element(t118022, 1.0); t118021; });
}
return ((less(b_56788, Value(0.0), 0) || less(a2_56787, W9_56782, 1)) ? null : listed({Value(Jmax(0.0, num(a2_56787))), Value(Jmin(num(W9_56782), num(b_56788)))}));
}
// yawn 26962
Value w8702(const Call& c) { Globals& G = *now_; (void)c;     Value t_57904 = c[0]; 
double a2_57905 = ({ Value t121522 = ({ const Value t121520[] = {t_57904, Value(0.2), Value(0.9)}; call(G.ease2_1075, undefined, t121520, uint32_t(3)); }); (num(t121522) * (1.0 - num(({ const Value t121521[] = {t_57904, Value(2.4), Value(3.2)}; call(G.ease2_1075, undefined, t121521, uint32_t(3)); })))); });
return made(SHAPE(1422), {Value(((-0.1) * a2_57905)), ({ const Value t121523[] = {G.D3_1078, listed({Value(0.13), Value(0.08)}), Value(a2_57905)}; call(G.mid2_1077, undefined, t121523, uint32_t(3)); }), ({ const Value t121524[] = {G.E_1079, listed({Value((-0.22)), Value(0.4)}), Value(a2_57905)}; call(G.mid2_1077, undefined, t121524, uint32_t(3)); }), Value(((-0.35) * a2_57905))});
}
// photo 27074
Value w8762(const Call& c) { (void)c;      
return made(SHAPE(646), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// B_ 29471
Value w8834(const Call& c) { (void)c;     Value b_58160 = c[0]; Value h4_58161 = c[1]; Value hf_58162 = c[2]; Value n3_58163 = c[3]; Value bill_58164 = c[4]; Value leg3_58165 = c[5]; Value tail3_58166 = c[6]; Value span7_58167 = c[7]; Value chord_58168 = c[8]; Value hz_58169 = c[9]; Value cols2_58170 = c[10]; Value o_58171 = c[11]; 
return ({ Obj* t121959 = object(13); t121959->put(NM(126), b_58160); t121959->put(NM(202), h4_58161); t121959->put(NM(858), hf_58162); t121959->put(NM(145), n3_58163); t121959->put(NM(859), bill_58164); t121959->put(NM(587), leg3_58165); t121959->put(NM(577), tail3_58166); t121959->put(NM(188), span7_58167); t121959->put(NM(868), chord_58168); t121959->put(NM(2533), hz_58169); t121959->put(NM(854), cols2_58170); t121959->put(NM(423), Value((num(element(leg3_58165, 1.0)) * 1.1))); copyInto(t121959, o_58171); Value{t121959}; });
}
// macaqueWalk 30742
Value w8854(const Call& c) { (void)c;      
return Value(0.4);
}
// store 32240
Value w8993(const Call& c) { Globals& G = *now_; (void)c;     Value K_58754 = c[0]; Value i_58755 = c[1]; Value B13_58756 = c[2]; Value T5_58757 = c[3]; 
Value P15_58758 = get(T5_58757, NM(677), SITE(83614)); Value wood4_58759 = (truthy(double(i32(num(get(i_58755, NM(136), SITE(83615)))) & i32(1.0))) ? listed({Value(156.0), Value(132.0), Value(98.0)}) : listed({Value(128.0), Value(142.0), Value(132.0)})); Value tin_58760 = (truthy(double(i32(num(get(i_58755, NM(136), SITE(83616)))) & i32(1.0))) ? listed({Value(156.0), Value(148.0), Value(134.0)}) : listed({Value(158.0), Value(116.0), Value(92.0)})); Value post2_58761 = ({ const Value t123308 = listed({TX(6857), TX(6858), TX(6859), TX(6860), TX(6861)}); ({ const Value t123309[] = {get(i_58755, NM(403), SITE(83617))}; invoke(t123308, NM(305), SITE(83618), t123309, uint32_t(1)); }); });
(void)({ const Value t123310 = B13_58756; ({ const Value t123311[] = {Value((-8.8)), Value(0.0), Value(15.6), Value(3.2), ({ const Value t123312[] = {wood4_58759}; call(P15_58758, undefined, t123312, uint32_t(1)); })}; invoke(t123310, NM(244), SITE(83619), t123311, uint32_t(5)); }); });
if (less(get(B13_58756, NM(264), SITE(83620)), Value(6.0), 1)) {
(void)({ const Value t123313 = B13_58756; ({ const Value t123314[] = {({ const Value t123315[] = {Value((-8.8)), Value(6.8), listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)})}; call(G.rows_1281, undefined, t123315, uint32_t(3)); }), Value(0.5), Value(0.25)}; invoke(t123313, NM(275), SITE(83621), t123314, uint32_t(3)); }); });
}
(void)({ const Value t123316 = B13_58756; ({ const Value t123317[] = {listed({listed({Value((-9.4)), Value(3.1)}), listed({Value((-8.5)), Value(4.7)}), listed({Value(6.5), Value(4.7)}), listed({Value(7.4), Value(3.1)})}), ({ const Value t123318[] = {K_58754, T5_58757, tin_58760}; call(G.top_1283, undefined, t123318, uint32_t(3)); })}; invoke(t123316, NM(306), SITE(83622), t123317, uint32_t(2)); }); });
(void)({ const Value t123319 = B13_58756; ({ const Value t123320[] = {listed({listed({Value((-7.0)), Value(3.4)}), listed({Value((-6.6)), Value(4.5)}), listed({Value((-4.7)), Value(4.5)}), listed({Value((-4.9)), Value(3.4)})}), ({ const Value t123321[] = {(truthy(double(i32(num(get(i_58755, NM(136), SITE(83623)))) & i32(1.0))) ? listed({Value(148.0), Value(98.0), Value(70.0)}) : listed({Value(150.0), Value(146.0), Value(138.0)}))}; call(P15_58758, undefined, t123321, uint32_t(1)); }), Value(false)}; invoke(t123319, NM(306), SITE(83624), t123320, uint32_t(3)); }); });
(void)({ const Value t123322 = B13_58756; ({ const Value t123323[] = {listed({listed({Value(4.0), Value(3.2)}), listed({Value(4.1), Value(4.2)}), listed({Value(6.0), Value(4.2)}), listed({Value(6.4), Value(3.2)})}), ({ const Value t123324[] = {listed({Value(132.0), Value(128.0), Value(122.0)})}; call(P15_58758, undefined, t123324, uint32_t(1)); }), Value(false)}; invoke(t123322, NM(306), SITE(83625), t123323, uint32_t(3)); }); });
(void)({ const Value t123325 = T5_58757; ({ const Value t123326[] = {B13_58756}; invoke(t123325, NM(445), SITE(83626), t123326, uint32_t(1)); }); });
(void)({ const Value t123327 = B13_58756; ({ const Value t123328[] = {listed({listed({Value((-9.2)), Value(2.45)}), listed({Value((-8.8)), Value(3.1)}), listed({Value(6.8), Value(3.1)}), listed({Value(7.2), Value(2.45)})}), ({ const Value t123329[] = {listed({Value(148.0), Value(110.0), Value(84.0)})}; call(P15_58758, undefined, t123329, uint32_t(1)); })}; invoke(t123327, NM(306), SITE(83627), t123328, uint32_t(2)); }); });
if (less(get(B13_58756, NM(264), SITE(83628)), Value(6.0), 1)) {
(void)({ const Value t123330 = B13_58756; ({ const Value t123331[] = {({ const Value t123332[] = {Value(2.5), Value(3.08), Value((-8.4)), Value(6.6), Value(0.75)}; call(G.cols_1282, undefined, t123332, uint32_t(5)); }), Value(0.5), Value(0.3)}; invoke(t123330, NM(275), SITE(83629), t123331, uint32_t(3)); }); });
}
(void)({ const Value t123333 = B13_58756; ({ const Value t123334[] = {listed({listed({Value((-5.9)), Value(3.0)}), listed({Value((-5.9)), Value(5.2)}), listed({Value((-4.4)), Value(5.2)}), listed({Value((-4.4)), Value(5.75)}), listed({Value(2.4), Value(5.75)}), listed({Value(2.4), Value(5.2)}), listed({Value(3.9), Value(5.2)}), listed({Value(3.9), Value(3.0)})}), ({ const Value t123335[] = {listed({Value(206.0), Value(190.0), Value(154.0)})}; call(P15_58758, undefined, t123335, uint32_t(1)); })}; invoke(t123333, NM(306), SITE(83630), t123334, uint32_t(2)); }); });
(void)({ const Value t123336[] = {K_58754, B13_58756, T5_58757, (truthy(post2_58761) ? TX(6862) : TX(6863)), Value((-1.0)), Value(4.05), Value((truthy(post2_58761) ? 1.05 : 0.98)), listed({Value(126.0), Value(47.0), Value(44.0)})}; call(G.say2_1280, undefined, t123336, uint32_t(8)); });
(void)({ const Value t123337 = B13_58756; ({ const Value t123338[] = {listed({listed({listed({Value((-5.4)), Value(3.75)}), listed({Value(3.4), Value(3.75)})}), listed({listed({Value((-4.0)), Value(5.35)}), listed({Value(2.0), Value(5.35)})})}), Value(1.4), Value(0.9), listed({Value(84.0), Value(130.0), Value(128.0)})}; invoke(t123337, NM(275), SITE(83631), t123338, uint32_t(4)); }); });
for (Walk t123339(listed({listed({Value((-8.7)), Value(0.1)}), listed({Value((-5.6)), Value((-0.08))}), listed({Value((-2.5)), Value(0.05)}), listed({Value(0.2), Value(0.08)}), listed({Value(3.4), Value((-0.1))}), listed({Value(6.6), Value(0.05)})})); t123339.next();) { const Value t123340 = listOf(t123339.now()); Value x_58762 = element(t123340, 0.0); Value u_58763 = element(t123340, 1.0);
(void)({ const Value t123341 = B13_58756; ({ const Value t123342[] = {listed({listed({listed({x_58762, Value(0.0)}), listed({add(x_58762, u_58763), Value(2.5)})})}), Value(Jmax(1.5, (0.15 * num(get(B13_58756, NM(264), SITE(83632)))))), Value(1.0), listed({Value(126.0), Value(98.0), Value(74.0)})}; invoke(t123341, NM(275), SITE(83633), t123342, uint32_t(4)); }); });
}
(void)({ const Value t123343 = B13_58756; ({ const Value t123344[] = {Value((-9.0)), Value(0.0), Value(16.0), Value(0.18), ({ const Value t123345[] = {listed({Value(138.0), Value(112.0), Value(86.0)})}; call(P15_58758, undefined, t123345, uint32_t(1)); })}; invoke(t123343, NM(244), SITE(83634), t123344, uint32_t(5)); }); });
for (Walk t123346(listed({listed({Value((-7.7)), Value(0.55)})})); t123346.next();) { const Value t123347 = listOf(t123346.now()); Value x_58764 = element(t123347, 0.0); Value r_58765 = element(t123347, 1.0);
{
(void)({ const Value t123348 = B13_58756; ({ const Value t123349[] = {x_58764, r_58765, r_58765, ({ const Value t123350[] = {listed({Value(112.0), Value(84.0), Value(60.0)})}; call(P15_58758, undefined, t123350, uint32_t(1)); })}; invoke(t123348, NM(261), SITE(83635), t123349, uint32_t(4)); }); });
(void)({ const Value t123351 = B13_58756; ({ const Value t123352[] = {x_58764, r_58765, Value((num(r_58765) - 0.11)), ({ const Value t123353[] = {wood4_58759}; call(P15_58758, undefined, t123353, uint32_t(1)); })}; invoke(t123351, NM(261), SITE(83636), t123352, uint32_t(4)); }); });
(void)({ const Value t123354 = B13_58756; ({ const Value t123355[] = {({ const Value t123356 = listed({Value(0.0), Value(0.8), Value(1.6), Value(2.4)}); ({ const Value t123357[] = {Value(function(w8994, "", 1, {x_58764, r_58765}, 2))}; invoke(t123356, NM(16), SITE(83637), t123357, uint32_t(1)); }); }), Value(1.1), Value(1.0), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t123354, NM(275), SITE(83638), t123355, uint32_t(4)); }); });
}
}
(void)({ const Value t123358 = B13_58756; ({ const Value t123359[] = {listed({listed({Value((-1.35)), Value(2.62)}), listed({Value((-1.45)), Value(2.95)}), listed({Value((-1.0)), Value(2.95)}), listed({Value((-1.1)), Value(2.62)})}), ({ const Value t123360[] = {G.CREAM3_1276}; call(P15_58758, undefined, t123360, uint32_t(1)); }), Value(false)}; invoke(t123358, NM(306), SITE(83639), t123359, uint32_t(3)); }); });
(void)({ const Value t123361 = B13_58756; ({ const Value t123362[] = {listed({listed({listed({Value((-1.4)), Value(2.9)}), listed({Value((-1.95)), Value(3.05)}), listed({Value((-2.05)), Value(3.3)})}), listed({listed({Value((-1.05)), Value(2.9)}), listed({Value((-0.5)), Value(3.05)}), listed({Value((-0.4)), Value(3.3)})})}), Value(1.8), Value(1.0), listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t123361, NM(275), SITE(83640), t123362, uint32_t(4)); }); });
(void)({ const Value t123363 = B13_58756; ({ const Value t123364[] = {Value(5.6), Value(0.18), Value(1.2), Value(1.45), ({ const Value t123365[] = {listed({Value(222.0), Value(226.0), Value(226.0)})}; call(P15_58758, undefined, t123365, uint32_t(1)); })}; invoke(t123363, NM(244), SITE(83641), t123364, uint32_t(5)); }); });
(void)({ const Value t123366 = B13_58756; ({ const Value t123367[] = {TX(6864), Value(6.2), Value(0.75), Value(0.5), ({ const Value t123368 = K_58754; ({ const Value t123369[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t123368, NM(262), SITE(83642), t123369, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t123366, NM(39), SITE(83643), t123367, uint32_t(7)); }); });
if (!truthy(get(T5_58757, NM(424), SITE(83644)))) {
{
Value W9_58767 = ({ const Value t123370[] = {listed({Value(138.0), Value(108.0), Value(80.0)})}; call(P15_58758, undefined, t123370, uint32_t(1)); });
(void)({ const Value t123371 = B13_58756; ({ const Value t123372[] = {listed({listed({listed({Value(10.1), Value(0.0)}), listed({Value(10.6), Value(5.0)})}), listed({listed({Value(13.1), Value(0.0)}), listed({Value(12.6), Value(5.0)})}), listed({listed({Value(11.4), Value(0.0)}), listed({Value(11.5), Value(5.0)})}), listed({listed({Value(10.2), Value(0.8)}), listed({Value(12.8), Value(3.4)})}), listed({listed({Value(13.0), Value(0.8)}), listed({Value(10.5), Value(3.4)})}), listed({listed({Value(10.4), Value(3.4)}), listed({Value(12.8), Value(3.4)})})}), Value(Jmax(1.4, (0.14 * num(get(B13_58756, NM(264), SITE(83645)))))), Value(1.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; invoke(t123371, NM(275), SITE(83646), t123372, uint32_t(4)); }); });
(void)({ const Value t123373 = B13_58756; ({ const Value t123374[] = {Value(10.0), Value(5.0), Value(3.2), Value(2.7), W9_58767}; invoke(t123373, NM(244), SITE(83647), t123374, uint32_t(5)); }); });
(void)({ const Value t123375 = B13_58756; ({ const Value t123376[] = {listed({listed({listed({Value(10.0), Value(5.7)}), listed({Value(13.2), Value(5.7)})}), listed({listed({Value(10.0), Value(6.9)}), listed({Value(13.2), Value(6.9)})})}), Value(1.2), Value(0.8), listed({Value(80.0), Value(74.0), Value(70.0)})}; invoke(t123375, NM(275), SITE(83648), t123376, uint32_t(4)); }); });
(void)({ const Value t123377 = B13_58756; ({ const Value t123378[] = {listed({listed({Value(9.7), Value(7.6)}), listed({Value(11.6), Value(9.0)}), listed({Value(13.5), Value(7.6)})}), ({ const Value t123379[] = {listed({Value(134.0), Value(124.0), Value(112.0)})}; call(P15_58758, undefined, t123379, uint32_t(1)); })}; invoke(t123377, NM(306), SITE(83649), t123378, uint32_t(2)); }); });
Value q2_58768 = ({ const Value t123380[] = {listed({Value(116.0), Value(136.0), Value(132.0)})}; call(P15_58758, undefined, t123380, uint32_t(1)); });
(void)({ const Value t123381 = B13_58756; ({ const Value t123382[] = {listed({listed({Value((-15.6)), Value(0.45)}), listed({Value((-15.6)), Value(1.05)}), listed({Value((-13.4)), Value(1.05)}), listed({Value((-13.2)), Value(1.75)}), listed({Value((-11.9)), Value(1.75)}), listed({Value((-11.6)), Value(1.1)}), listed({Value((-10.3)), Value(1.0)}), listed({Value((-10.2)), Value(0.45)})}), q2_58768}; invoke(t123381, NM(306), SITE(83650), t123382, uint32_t(2)); }); });
(void)({ const Value t123383 = B13_58756; ({ const Value t123384[] = {listed({listed({Value((-13.0)), Value(1.1)}), listed({Value((-12.9)), Value(1.6)}), listed({Value((-12.1)), Value(1.6)}), listed({Value((-11.9)), Value(1.1)})}), ({ const Value t123385[] = {listed({Value(64.0), Value(66.0), Value(66.0)})}; call(P15_58758, undefined, t123385, uint32_t(1)); })}; invoke(t123383, NM(306), SITE(83651), t123384, uint32_t(2)); }); });
for (Walk t123386(listed({Value((-14.6)), Value((-11.1))})); t123386.next();) { Value x_58769 = t123386.now();
(void)({ const Value t123387 = B13_58756; ({ const Value t123388[] = {x_58769, Value(0.34), Value(0.34), ({ const Value t123389[] = {listed({Value(92.0), Value(70.0), Value(56.0)})}; call(P15_58758, undefined, t123389, uint32_t(1)); })}; invoke(t123387, NM(261), SITE(83652), t123388, uint32_t(4)); }); });
}
(void)({ const Value t123390 = B13_58756; ({ const Value t123391[] = {Value((-15.2)), Value(0.7), Value(1.2), Value(0.2), ({ const Value t123392[] = {listed({Value(150.0), Value(92.0), Value(64.0)})}; call(P15_58758, undefined, t123392, uint32_t(1)); }), Value(false)}; invoke(t123390, NM(244), SITE(83653), t123391, uint32_t(6)); }); });
if (equal(get(i_58755, NM(403), SITE(83654)), TX(6865))) {
(void)({ const Value t123393 = B13_58756; ({ const Value t123394[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.6)}), listed({Value((-11.35)), Value(1.8)}), listed({Value((-11.35)), Value(2.3)})}), listed({listed({Value((-10.9)), Value(1.4)}), listed({Value((-10.45)), Value(1.6)}), listed({Value((-10.45)), Value(2.0)})})}), Value(Jmax(2.2, (0.26 * num(get(B13_58756, NM(264), SITE(83655)))))), Value(1.0), listed({Value(96.0), Value(118.0), Value(80.0)})}; invoke(t123393, NM(275), SITE(83656), t123394, uint32_t(4)); }); });
} else {
{
(void)({ const Value t123395 = B13_58756; ({ const Value t123396[] = {listed({listed({listed({Value((-10.9)), Value(0.9)}), listed({Value((-10.9)), Value(1.9)}), listed({Value((-11.4)), Value(2.5)})}), listed({listed({Value((-10.9)), Value(1.7)}), listed({Value((-10.4)), Value(2.35)})})}), Value(Jmax(1.6, (0.2 * num(get(B13_58756, NM(264), SITE(83657)))))), Value(1.0), listed({Value(122.0), Value(100.0), Value(76.0)})}; invoke(t123395, NM(275), SITE(83658), t123396, uint32_t(4)); }); });
for (Walk t123397(listed({listed({Value((-11.45)), Value(2.6)}), listed({Value((-10.35)), Value(2.45)}), listed({Value((-10.85)), Value(2.15)})})); t123397.next();) { const Value t123398 = listOf(t123397.now()); Value x_58770 = element(t123398, 0.0); Value y_58771 = element(t123398, 1.0);
{ double e_58772 = 0.0;
for (; (e_58772 < 7.0); (e_58772 = (e_58772 + 1.0))) {
{
double a2_58773 = ((-1.6) + (e_58772 * 0.53));
(void)({ const Value t123400 = B13_58756; ({ const Value t123401[] = {listed({listed({Value((num(x_58770) - 0.06)), y_58771}), listed({add(x_58770, Value((0.42 * std::sin(a2_58773)))), add(y_58771, Value((0.42 * std::cos(a2_58773))))}), listed({add(x_58770, Value(0.06)), y_58771})}), ({ const Value t123402[] = {(truthy(double(i32(e_58772) & i32(1.0))) ? listed({Value(112.0), Value(128.0), Value(84.0)}) : listed({Value(92.0), Value(112.0), Value(74.0)}))}; call(P15_58758, undefined, t123402, uint32_t(1)); }), Value(false)}; invoke(t123400, NM(306), SITE(83659), t123401, uint32_t(3)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// function 32588
Value w9022(const Call& c) { (void)c;     Value __58965 = c[0]; Value e_58966 = c[1]; 
return listed({listed({Value((5.3 + (num(e_58966) * 0.72))), Value(0.0)}), listed({Value((4.6 + (num(e_58966) * 0.72))), Value(1.5)})});
}
// function 34064
Value w9138(const Call& c) { (void)c;   const Value S37_59394 = c.fn->held_()[0];  Value a2_59413 = c[0]; 
return ({ const Value t125718 = a2_59413; ({ const Value t125719[] = {({ const Value t125720 = S37_59394; ({ const Value t125721[] = {TX(825), TX(780), TX(69)}; invoke(t125720, NM(959), SITE(85360), t125721, uint32_t(3)); }); }), Value(3.0)}; invoke(t125718, NM(962), SITE(85361), t125719, uint32_t(2)); }); });
}
// function 38500
Value w9207(const Call& c) { (void)c;     Value a2_59609 = c[0]; 
return ({ const Value t126913 = a2_59609; ({ const Value t126914[] = {Value(1.0)}; invoke(t126913, NM(964), SITE(86231), t126914, uint32_t(1)); }); });
}
// function 38611
static Sleeper g9218(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_59637 = c[0]; 
if (!truthy(get(S37_59637, NM(886), SITE(86388)))) {
co_return undefined;
}
Value k_59638 = ({ const Value t127151 = S37_59637; ({ const Value t127152[] = {({ const Value t127153 = S37_59637; ({ const Value t127154[] = {TX(1048), TX(815), TX(1224)}; invoke(t127153, NM(959), SITE(86389), t127154, uint32_t(3)); }); }), TX(13)}; invoke(t127151, NM(960), SITE(86390), t127152, uint32_t(2)); }); }); Value m3_59639 = ({ const Value t127155 = S37_59637; ({ const Value t127156[] = {({ const Value t127157 = S37_59637; ({ const Value t127158[] = {TX(991), TX(766), TX(40)}; invoke(t127157, NM(959), SITE(86391), t127158, uint32_t(3)); }); }), TX(13)}; invoke(t127155, NM(960), SITE(86392), t127156, uint32_t(2)); }); });
(void)({ const Value t127159 = m3_59639; const Value t127161 = get(t127159, NM(7), SITE(86393)); const double t127162 = (num(t127161) - 1.4); set(t127159, NM(7), Value(t127162), SITE(86394)); t127162; });
(void)({ const Value t127163 = S37_59637; ({ const Value t127164[] = {({ const Value t127165 = m3_59639; ({ const Value t127166[] = {Value((({ Value t127167 = get(get(S37_59637, NM(886), SITE(86395)), NM(7), SITE(86396)); (num(t127167) - (num(get(get(S37_59637, NM(886), SITE(86397)), NM(59), SITE(86398))) / 2.0)); }) - 1.6)), get(G.Z_1366, NM(217), SITE(86399))}; invoke(t127165, NM(958), SITE(86400), t127166, uint32_t(2)); }); })}; invoke(t127163, NM(342), SITE(86401), t127164, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127168 = k_59638; ({ const Value t127169[] = {Value((({ Value t127170 = get(get(S37_59637, NM(886), SITE(86402)), NM(7), SITE(86403)); (num(t127170) - (num(get(get(S37_59637, NM(886), SITE(86404)), NM(59), SITE(86405))) / 2.0)); }) - 0.5)), get(G.Z_1366, NM(217), SITE(86406)), made(SHAPE(219), {Value(true)})}; invoke(t127168, NM(958), SITE(86407), t127169, uint32_t(3)); }); })});
(void)({ const double t127171 = 1.0; set(k_59638, NM(144), Value(t127171), SITE(86408)); t127171; });
(void)(co_await Each{({ const Value t127172 = k_59638; ({ const Value t127173[] = {TX(565), Value(2.5)}; invoke(t127172, NM(962), SITE(86409), t127173, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127174 = k_59638; ({ const Value t127175[] = {TX(1054), Value(3.0)}; invoke(t127174, NM(962), SITE(86410), t127175, uint32_t(2)); }); })});
Value t_59640 = Value(0.0);
while ((less(t_59640, Value(5.0), 0) && less(get(get(S37_59637, NM(979), SITE(86411)), NM(987), SITE(86412)), Value(0.5), 0))) {
(void)(t_59640 = ({ Value t127176 = t_59640; add(t127176, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_59637, NM(979), SITE(86413)), NM(987), SITE(86414)), Value(0.5), 3)) {
{
(void)({ const Value t127177 = S37_59637; ({ const Value t127178[] = {TX(1062), Value((-16.0)), k_59638}; invoke(t127177, NM(943), SITE(86415), t127178, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127179 = k_59638; ({ const Value t127180[] = {TX(885), Value(3.0)}; invoke(t127179, NM(962), SITE(86416), t127180, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t127181 = k_59638; ({ const Value t127182[] = {TX(1063), Value(2.0)}; invoke(t127181, NM(962), SITE(86417), t127182, uint32_t(2)); }); })});
}
(void)({ const double t127183 = 1.0; set(m3_59639, NM(144), Value(t127183), SITE(86418)); t127183; });
(void)(co_await Each{({ const Value t127184 = m3_59639; ({ const Value t127185[] = {TX(1063), Value(1.6)}; invoke(t127184, NM(962), SITE(86419), t127185, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127186 = S37_59637; ({ const Value t127187[] = {({ const Value t127188 = k_59638; ({ const Value t127189[] = {Value((-1.0))}; invoke(t127188, NM(964), SITE(86420), t127189, uint32_t(1)); }); }), ({ const Value t127190 = m3_59639; ({ const Value t127191[] = {Value((-1.0))}; invoke(t127190, NM(964), SITE(86421), t127191, uint32_t(1)); }); })}; invoke(t127186, NM(299), SITE(86422), t127187, uint32_t(2)); }); })});
co_return undefined;
}
Value w9218(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9218(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38992
static Sleeper g9262(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_59756 = c[0]; 
Value a2_59757 = ({ const Value t127938 = S37_59756; ({ const Value t127939[] = {TX(778), ({ const Value t127940 = S37_59756; ({ const Value t127941[] = {TX(13), TX(9)}; invoke(t127940, NM(959), SITE(86941), t127941, uint32_t(2)); }); })}; invoke(t127938, NM(960), SITE(86942), t127939, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127942 = a2_59757; ({ const Value t127943[] = {Value((num(get(get(S37_59756, NM(969), SITE(86943)), NM(899), SITE(86944))) - 1.4)), get(G.Z_1366, NM(366), SITE(86945)), made(SHAPE(219), {Value(true)})}; invoke(t127942, NM(958), SITE(86946), t127943, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127944 = a2_59757; ({ const Value t127945[] = {TX(801), ({ const Value t127946 = S37_59756; ({ const Value t127947[] = {Value(2.0), Value(5.0)}; invoke(t127946, NM(145), SITE(86947), t127947, uint32_t(2)); }); })}; invoke(t127944, NM(962), SITE(86948), t127945, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127948 = a2_59757; ({ const Value t127949[] = {({ const Value t127950 = S37_59756; ({ const Value t127951[] = {Value(18.0), Value(40.0)}; invoke(t127950, NM(145), SITE(86949), t127951, uint32_t(2)); }); }), made(SHAPE(1494), {Value(true), Value(true)})}; invoke(t127948, NM(387), SITE(86950), t127949, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127952 = a2_59757; ({ const Value t127953[] = {TX(825), Value(3.0)}; invoke(t127952, NM(962), SITE(86951), t127953, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127954 = a2_59757; ({ const Value t127955[] = {TX(69), Value(1.0)}; invoke(t127954, NM(962), SITE(86952), t127955, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127956 = a2_59757; ({ const Value t127957[] = {Value(0.0), made(SHAPE(208), {Value(1.0)})}; invoke(t127956, NM(964), SITE(86953), t127957, uint32_t(2)); }); })});
co_return undefined;
}
Value w9262(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9262(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// poly 40824
Value w9443(const Call& c) { (void)c;   const Value c2_60349 = c.fn->held_()[0]; const Value X_60351 = c.fn->held_()[1]; const Value Y_60352 = c.fn->held_()[2]; const Value line8_60348 = c.fn->held_()[3]; const Value x_60345 = c.fn->held_()[4]; const Value m3_60347 = c.fn->held_()[5]; const Value d_60350 = c.fn->held_()[6]; const Value y_60346 = c.fn->held_()[7];  Value p_60361 = c[0]; Value col_60362 = c[1]; Value t129751 = c[2]; if (t129751.undef()) t129751 = Value(true); Value ink2_60363 = t129751; 
(void)({ const Value t129752 = c2_60349; invoke(t129752, NM(179), SITE(88588), nullptr, uint32_t(0)); });
(void)({ const Value t129753 = p_60361; ({ const Value t129754[] = {Value(function(w9444, "", 2, {c2_60349, X_60351, Y_60352, x_60345, m3_60347, d_60350, y_60346}, 2))}; invoke(t129753, NM(21), SITE(88589), t129754, uint32_t(1)); }); });
(void)({ const Value t129755 = c2_60349; invoke(t129755, NM(184), SITE(88590), nullptr, uint32_t(0)); });
if (truthy(col_60362)) {
{
(void)({ const Value t129756 = col_60362; set(c2_60349, NM(27), t129756, SITE(88591)); t129756; });
(void)({ const Value t129757 = c2_60349; invoke(t129757, NM(181), SITE(88592), nullptr, uint32_t(0)); });
}
}
if (truthy(ink2_60363)) {
{
(void)({ const Value t129758 = line8_60348; set(c2_60349, NM(178), t129758, SITE(88593)); t129758; });
(void)({ const double t129759 = 0.8; set(c2_60349, NM(182), Value(t129759), SITE(88594)); t129759; });
(void)({ const Value t129760 = c2_60349; invoke(t129760, NM(183), SITE(88595), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sign 41040
Value w9485(const Call& c) { Globals& G = *now_; (void)c;     Value K_60678 = c[0]; Value a2_60679 = c[1]; Value x_60680 = c[2]; Value y_60681 = c[3]; Value m3_60682 = c[4]; Value t_60683 = c[5]; Value line8_60684 = c[6]; 
Value P15_60685 = ({ const Value t130116[] = {K_60678, a2_60679, x_60680, y_60681, m3_60682, line8_60684}; call(G.pen2_1427, undefined, t130116, uint32_t(6)); });
(void)({ const Value t130117 = P15_60685; ({ const Value t130118[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value((-0.2)), Value(0.95)}), listed({Value(0.2), Value(0.95)}), listed({Value(0.35), Value(0.0)})}), ({ const Value t130119[] = {TX(6970)}; call(t_60683, undefined, t130119, uint32_t(1)); })}; invoke(t130117, NM(306), SITE(88742), t130118, uint32_t(2)); }); });
(void)({ const Value t130120 = P15_60685; ({ const Value t130121[] = {Value((-0.2)), Value(0.35), Value(0.4), Value(0.45), ({ const Value t130122[] = {TX(6971)}; call(t_60683, undefined, t130122, uint32_t(1)); }), Value(false)}; invoke(t130120, NM(112), SITE(88743), t130121, uint32_t(6)); }); });
return undefined;
}
// boxjack 48975
Value w9732(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1772;
}
// on13 49268
Value f9839(Value a2_61923, Value b_61924, Value free4_61854, Value N8_61847) { 
Value k_61925 = ({ const Value t132876[] = {a2_61923, b_61924}; call(free4_61854, undefined, t132876, uint32_t(2)); });
return (truthy(({ const Value t132879 = ({ const Value t132878 = ({ const Value t132877 = k_61925; !truthy(t132877) ? t132877 : Value(less(get(k_61925, NM(1624), SITE(90583)), Value(0.0), 1)); }); !truthy(t132878) ? t132878 : Value(!equal(get(k_61925, NM(57), SITE(90584)), TX(29))); }); !truthy(t132879) ? t132879 : Value(!truthy(f9832(a2_61923, b_61924, 9.0, N8_61847))); })) ? k_61925 : null);
}
Value w9839(const Call& c) { (void)c; const Value free4_61854 = c.fn->held_()[0]; const Value N8_61847 = c.fn->held_()[1]; return Value(f9839(c[0], c[1], free4_61854, N8_61847)); }
// function 49444
Value w9871(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_62096 = c.fn->held_()[0]; const Value j_62095 = c.fn->held_()[1]; const Value dirt2_62103 = c.fn->held_()[2]; const Value area5_62099 = c.fn->held_()[3];  Value h4_62122 = c[0]; 
Value X_62123 = add(S03_62096, Value(({ Value t133255 = ({ const Value t133254[] = {Value(0.0)}; call(h4_62122, undefined, t133254, uint32_t(1)); }); (num(t133255) * G.CELL7_1584); }))); Value o_62124 = ({ Value t133257 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t133257, double(i32((num(({ const Value t133256[] = {Value(1.0)}; call(h4_62122, undefined, t133256, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); double r_62125 = (0.3 + (0.35 * num(({ const Value t133258[] = {Value(2.0)}; call(h4_62122, undefined, t133258, uint32_t(1)); })))); Value id_62126 = ({ double t133261 = (num(j_62095) * 3.0); add(Value(t133261), ({ const Value t133259[] = {Value((num(({ const Value t133260[] = {Value(3.0)}; call(h4_62122, undefined, t133260, uint32_t(1)); })) * 900.0))}; call(G.floor4_1588, undefined, t133259, uint32_t(1)); })); });
if ((!truthy(({ const Value t133262[] = {Value((num(X_62123) - 2.0))}; call(dirt2_62103, undefined, t133262, uint32_t(1)); })) || !truthy(({ const Value t133263[] = {add(X_62123, Value(2.0))}; call(dirt2_62103, undefined, t133263, uint32_t(1)); })))) {
return undefined;
}
(void)({ const Value t133264[] = {({ const Value t133265 = self; ({ const Value t133266[] = {X_62123, o_62124, Value((r_62125 * 1.2)), Value(2.2), id_62126}; invoke(t133265, NM(1859), SITE(90662), t133266, uint32_t(5)); }); }), Value(1.08), made(SHAPE(224), {Value(1.4)})}; call(area5_62099, undefined, t133264, uint32_t(3)); });
(void)({ const Value t133267[] = {({ const Value t133268 = self; ({ const Value t133269[] = {X_62123, o_62124, Value(r_62125), Value(2.2), id_62126}; invoke(t133268, NM(1859), SITE(90663), t133269, uint32_t(5)); }); }), Value(0.86), made(SHAPE(1578), {Value(1.2), Value(1.0)})}; call(area5_62099, undefined, t133267, uint32_t(3)); });
return undefined;
}
// function 50102
Value w9939(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_62689 = c.fn->held_()[0]; const Value s1_62690 = c.fn->held_()[1]; const Value ph_62688 = c.fn->held_()[2];  Value U2_62691 = c[0]; Value Z6_62692 = c[1]; Value lod_62693 = c[2]; 
Value m3_62694 = ({ const Value t134001[] = {add(Value((num(U2_62691) * 0.034)), s0_62689), ({ Value t134002 = add(Value((num(Z6_62692) * 0.05)), s1_62690); add(t134002, Value((num(ph_62688) * 0.004))); })}; call(G.fb_1622, undefined, t134001, uint32_t(2)); }); Value n3_62695 = ({ const Value t134003[] = {({ Value t134004 = add(Value((num(U2_62691) * 0.1)), s1_62690); add(t134004, Value((0.1 * num(m3_62694)))); }), Value((num(Z6_62692) * 0.15))}; call(G.fb_1622, undefined, t134003, uint32_t(2)); }); Value f3_62696 = ({ const Value t134005[] = {Value(({ double t134006 = (num(U2_62691) * 0.27); (t134006 + (0.1 * num(n3_62695))); })), add(Value((num(Z6_62692) * 0.4)), s0_62689)}; call(G.fb_1622, undefined, t134005, uint32_t(2)); });
(void)(G.A_1624 = ({ const Value t134007[] = {Value((0.95 + (0.25 * num(m3_62694))))}; call(G.clamp4_255, undefined, t134007, uint32_t(1)); }));
(void)(G.H2_1625 = Value(0.0));
(void)(G.O_1626 = ({ const Value t134008[] = {Value(({ double t134010 = (0.52 + (0.75 * num(m3_62694))); (t134010 + (({ double t134009 = (0.42 * num(n3_62695)); (t134009 + (0.26 * num(f3_62696))); }) * num(lod_62693))); }))}; call(G.clamp4_255, undefined, t134008, uint32_t(1)); }));
return undefined;
}
// garment 52230
Value w10057(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_63311 = c[0]; Value P15_63312 = c[1]; Value k_63313 = c[2]; Value t135912 = c[3]; if (t135912.undef()) t135912 = Value(0.0); Value f3_63314 = t135912; Value t135913 = c[4]; if (t135913.undef()) t135913 = Value(0.0); Value g_63315 = t135913; 
(void)({ const Value t135915 = ({ const Value t135914[] = {element(listed({listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(92.0), Value(124.0), Value(158.0)}), listed({Value(52.0), Value(62.0), Value(84.0)}), listed({Value(214.0), Value(208.0), Value(192.0)}), listed({Value(190.0), Value(92.0), Value(78.0)})}), k_63313)}; call(P15_63312, undefined, t135914, uint32_t(1)); }); set(c2_63311, NM(27), t135915, SITE(92450)); t135915; });
(void)({ const Value t135916 = c2_63311; invoke(t135916, NM(179), SITE(92451), nullptr, uint32_t(0)); });
if ((equal(k_63313, Value(0.0)) || equal(k_63313, Value(4.0)))) {
{
double W9_63316 = (truthy(k_63313) ? 0.35 : 0.8); double H6_63317 = (truthy(k_63313) ? 0.9 : 1.3);
(void)({ const Value t135917 = c2_63311; ({ const Value t135918[] = {Value((-W9_63316)), Value(0.0)}; invoke(t135917, NM(186), SITE(92452), t135918, uint32_t(2)); }); });
(void)({ const Value t135919 = c2_63311; ({ const Value t135920[] = {Value(0.0), Value((0.06 * num(g_63315))), Value(W9_63316), Value(0.0)}; invoke(t135919, NM(242), SITE(92453), t135920, uint32_t(4)); }); });
(void)({ const Value t135921 = c2_63311; ({ const Value t135922[] = {Value((W9_63316 + (0.25 * num(f3_63314)))), Value(((-H6_63317) * 0.5)), Value((W9_63316 + (0.3 * num(g_63315)))), Value((-H6_63317))}; invoke(t135921, NM(242), SITE(92454), t135922, uint32_t(4)); }); });
(void)({ const Value t135923 = c2_63311; ({ const Value t135924[] = {Value(0.0), Value(((-H6_63317) + (0.2 * num(f3_63314)))), Value(((-W9_63316) + (0.3 * num(g_63315)))), Value(((-H6_63317) + (0.1 * num(f3_63314))))}; invoke(t135923, NM(242), SITE(92455), t135924, uint32_t(4)); }); });
(void)({ const Value t135925 = c2_63311; ({ const Value t135926[] = {Value(((-W9_63316) + (0.25 * num(f3_63314)))), Value(((-H6_63317) * 0.5)), Value((-W9_63316)), Value(0.0)}; invoke(t135925, NM(242), SITE(92456), t135926, uint32_t(4)); }); });
}
} else {
if (equal(k_63313, Value(1.0))) {
{
(void)({ const Value t135927 = c2_63311; ({ const Value t135928[] = {Value((-0.24)), Value(0.0)}; invoke(t135927, NM(186), SITE(92457), t135928, uint32_t(2)); }); });
(void)({ const Value t135929 = c2_63311; ({ const Value t135930[] = {Value(0.24), Value(0.0)}; invoke(t135929, NM(185), SITE(92458), t135930, uint32_t(2)); }); });
(void)({ const Value t135931 = c2_63311; ({ const Value t135932[] = {Value((0.62 + (0.1 * num(g_63315)))), Value(((-0.3) + (0.25 * num(f3_63314))))}; invoke(t135931, NM(185), SITE(92459), t135932, uint32_t(2)); }); });
(void)({ const Value t135933 = c2_63311; ({ const Value t135934[] = {Value(0.5), Value(((-0.44) + (0.2 * num(f3_63314))))}; invoke(t135933, NM(185), SITE(92460), t135934, uint32_t(2)); }); });
(void)({ const Value t135935 = c2_63311; ({ const Value t135936[] = {Value(0.26), Value((-0.24))}; invoke(t135935, NM(185), SITE(92461), t135936, uint32_t(2)); }); });
(void)({ const Value t135937 = c2_63311; ({ const Value t135938[] = {Value((0.3 + (0.1 * num(f3_63314)))), Value((-0.5)), Value((0.26 + (0.2 * num(f3_63314)))), Value((-0.78))}; invoke(t135937, NM(242), SITE(92462), t135938, uint32_t(4)); }); });
(void)({ const Value t135939 = c2_63311; ({ const Value t135940[] = {Value(((-0.24) + (0.2 * num(f3_63314)))), Value((-0.76))}; invoke(t135939, NM(185), SITE(92463), t135940, uint32_t(2)); }); });
(void)({ const Value t135941 = c2_63311; ({ const Value t135942[] = {Value(((-0.28) + (0.1 * num(f3_63314)))), Value((-0.4)), Value((-0.26)), Value((-0.24))}; invoke(t135941, NM(242), SITE(92464), t135942, uint32_t(4)); }); });
(void)({ const Value t135943 = c2_63311; ({ const Value t135944[] = {Value((-0.5)), Value(((-0.44) - (0.2 * num(f3_63314))))}; invoke(t135943, NM(185), SITE(92465), t135944, uint32_t(2)); }); });
(void)({ const Value t135945 = c2_63311; ({ const Value t135946[] = {Value((-0.62)), Value(((-0.3) - (0.2 * num(f3_63314))))}; invoke(t135945, NM(185), SITE(92466), t135946, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t135947 = c2_63311; ({ const Value t135948[] = {Value((-0.22)), Value(0.0)}; invoke(t135947, NM(186), SITE(92467), t135948, uint32_t(2)); }); });
(void)({ const Value t135949 = c2_63311; ({ const Value t135950[] = {Value(0.22), Value(0.0)}; invoke(t135949, NM(185), SITE(92468), t135950, uint32_t(2)); }); });
(void)({ const Value t135951 = c2_63311; ({ const Value t135952[] = {Value((0.3 + (0.15 * num(f3_63314)))), Value((-0.5)), Value((0.24 + (0.35 * num(f3_63314)))), Value((-1.02))}; invoke(t135951, NM(242), SITE(92469), t135952, uint32_t(4)); }); });
(void)({ const Value t135953 = c2_63311; ({ const Value t135954[] = {Value((0.07 + (0.35 * num(f3_63314)))), Value((-1.02))}; invoke(t135953, NM(185), SITE(92470), t135954, uint32_t(2)); }); });
(void)({ const Value t135955 = c2_63311; ({ const Value t135956[] = {Value(0.0), Value((-0.34))}; invoke(t135955, NM(185), SITE(92471), t135956, uint32_t(2)); }); });
(void)({ const Value t135957 = c2_63311; ({ const Value t135958[] = {Value(((-0.09) + (0.35 * num(g_63315)))), Value((-1.0))}; invoke(t135957, NM(185), SITE(92472), t135958, uint32_t(2)); }); });
(void)({ const Value t135959 = c2_63311; ({ const Value t135960[] = {Value(((-0.26) + (0.35 * num(g_63315)))), Value((-0.98))}; invoke(t135959, NM(185), SITE(92473), t135960, uint32_t(2)); }); });
(void)({ const Value t135961 = c2_63311; ({ const Value t135962[] = {Value(((-0.26) + (0.1 * num(g_63315)))), Value((-0.5)), Value((-0.22)), Value(0.0)}; invoke(t135961, NM(242), SITE(92474), t135962, uint32_t(4)); }); });
}
}
}
(void)({ const Value t135963 = c2_63311; invoke(t135963, NM(184), SITE(92475), nullptr, uint32_t(0)); });
(void)({ const Value t135964 = c2_63311; invoke(t135964, NM(181), SITE(92476), nullptr, uint32_t(0)); });
(void)({ const Value t135965 = c2_63311; invoke(t135965, NM(183), SITE(92477), nullptr, uint32_t(0)); });
return undefined;
}
// function 52633
Value w10085(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value c2_63395 = c.fn->held_()[0]; const Value P15_63400 = c.fn->held_()[1]; const Value h4_63402 = c.fn->held_()[2];   
return ({ const Value t136512 = self; ({ const Value t136513[] = {c2_63395, P15_63400, ({ const Value t136514[] = {Value(7.0)}; call(h4_63402, undefined, t136514, uint32_t(1)); }), Value(0.0)}; invoke(t136512, NM(2279), SITE(92839), t136513, uint32_t(4)); }); });
}
// high4 53691
double f10170(Value z_64226, Value box10_64210, double E2_64216, Value f3_64211) { 
return ((({ Value t138168 = get(box10_64210, NM(202), SITE(94327)); (num(t138168) * num(add(z_64226, Value(E2_64216)))); }) / num(f3_64211)) + 4.0);
}
// function 54027
Value w10196(const Call& c) { (void)c;   const Value x_64572 = c.fn->held_()[0];  Value p_64573 = c[0]; Value i_64574 = c[1]; 
return (truthy(i_64574) ? ({ const Value t138683 = x_64572; ({ const Value t138684[] = {element(p_64573, 0.0), element(p_64573, 1.0)}; invoke(t138683, NM(185), SITE(94695), t138684, uint32_t(2)); }); }) : ({ const Value t138685 = x_64572; ({ const Value t138686[] = {element(p_64573, 0.0), element(p_64573, 1.0)}; invoke(t138685, NM(186), SITE(94696), t138686, uint32_t(2)); }); }));
}
// function 55101
Value w10335(const Call& c) { (void)c;   const double L3_65043 = num(c.fn->held_()[0]); const Value R4_65041 = c.fn->held_()[1];  Value p2_65045 = c[0]; 
{ double a2_65046 = (-0.2);
for (; (a2_65046 < L3_65043); (void)(a2_65046 = (a2_65046 + 0.5))) {
(void)({ const Value t139920 = p2_65045; ({ const Value t139921[] = {Value(a2_65046), Value((0.3 + (num(call(R4_65041, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(7376), Value(0.0)}; invoke(t139920, NM(142), SITE(95398), t139921, uint32_t(5)); }); });
} }
(void)({ const Value t139922 = p2_65045; ({ const Value t139923[] = {Value(0.0), Value(0.0), Value(L3_65043), Value(0.42), TX(7377), Value(0.0)}; invoke(t139922, NM(157), SITE(95399), t139923, uint32_t(6)); }); });
(void)({ const Value t139924 = p2_65045; ({ const Value t139925[] = {Value(0.0), Value(0.1), Value(L3_65043), Value(0.24), TX(1790), Value(0.0)}; invoke(t139924, NM(157), SITE(95400), t139925, uint32_t(6)); }); });
(void)({ const Value t139926 = p2_65045; ({ const Value t139927[] = {Value(0.0), Value(0.16), Value(L3_65043), Value(0.03), TX(1730), Value(0.0)}; invoke(t139926, NM(157), SITE(95401), t139927, uint32_t(6)); }); });
(void)({ const Value t139928 = p2_65045; ({ const Value t139929[] = {Value((L3_65043 * 0.3)), Value(0.3), Value(function(w10336, "", 1, {}, 2))}; invoke(t139928, NM(457), SITE(95402), t139929, uint32_t(3)); }); });
(void)({ const Value t139930 = p2_65045; ({ const Value t139931[] = {Value((L3_65043 - 1.0)), Value(0.3), Value(function(w10337, "", 1, {}, 2))}; invoke(t139930, NM(457), SITE(95403), t139931, uint32_t(3)); }); });
for (Walk t139932(listed({Value(0.4), Value((L3_65043 * 0.55)), Value((L3_65043 - 0.3))})); t139932.next();) { Value a2_65050 = t139932.now();
(void)({ const Value t139933 = p2_65045; ({ const Value t139934[] = {a2_65050, Value(0.3), Value(function(w10338, "", 1, {}, 2))}; invoke(t139933, NM(457), SITE(95404), t139934, uint32_t(3)); }); });
}
return undefined;
}
// S6 56862
Value w10410(const Call& c) { (void)c;     Value u_65425 = c[0]; 
return Value(({ double t140589 = (num(u_65425) * num(u_65425)); (t140589 * (3.0 - (2.0 * num(u_65425)))); }));
}
// fir 57726
Value w10472(const Call& c) { Globals& G = *now_; (void)c;     Value s2_65806 = c[0]; 
Value l_65807 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.015)), Value(0.08)})}); double n3_65808 = (4.0 + double(i32((num(({ const Value t141466[] = {s2_65806, Value(1.0)}; call(G.hash_259, undefined, t141466, uint32_t(2)); })) * 2.0)) | i32(0.0))); double w_65809 = (0.15 + (0.07 * num(({ const Value t141467[] = {s2_65806, Value(2.0)}; call(G.hash_259, undefined, t141467, uint32_t(2)); }))));
{ double i_65810 = 0.0;
for (; (i_65810 < n3_65808); (i_65810 = (i_65810 + 1.0))) {
{
double y_65811 = (0.08 + ((0.92 * i_65810) / n3_65808)); double q2_65812 = ({ double t141470 = (w_65809 * (1.0 - (i_65810 / n3_65808))); (t141470 * (0.9 + (0.25 * num(({ const Value t141469[] = {s2_65806, Value(i_65810), Value(3.0)}; call(G.hash_259, undefined, t141469, uint32_t(3)); }))))); });
(void)({ const Value t141471 = l_65807; ({ const Value t141472[] = {listed({Value((-q2_65812)), Value(y_65811)}), listed({Value(((-q2_65812) * 0.52)), Value((y_65811 + (0.55 / n3_65808)))})}; invoke(t141471, NM(2), SITE(96421), t141472, uint32_t(2)); }); });
}
} }
(void)({ const Value t141473 = l_65807; ({ const Value t141474[] = {listed({Value(0.0), Value(1.0)})}; invoke(t141473, NM(2), SITE(96422), t141474, uint32_t(1)); }); });
{ double i_65813 = (n3_65808 - 1.0);
for (; (i_65813 >= 0.0); (i_65813 = (i_65813 - 1.0))) {
{
double y_65814 = (0.08 + ((0.92 * i_65813) / n3_65808)); double q2_65815 = ({ double t141477 = (w_65809 * (1.0 - (i_65813 / n3_65808))); (t141477 * (0.9 + (0.25 * num(({ const Value t141476[] = {s2_65806, Value(i_65813), Value(4.0)}; call(G.hash_259, undefined, t141476, uint32_t(3)); }))))); });
(void)({ const Value t141478 = l_65807; ({ const Value t141479[] = {listed({Value((q2_65815 * 0.52)), Value((y_65814 + (0.55 / n3_65808)))}), listed({Value(q2_65815), Value(y_65814)})}; invoke(t141478, NM(2), SITE(96423), t141479, uint32_t(2)); }); });
}
} }
(void)({ const Value t141480 = l_65807; ({ const Value t141481[] = {listed({Value(0.015), Value(0.08)}), listed({Value(0.015), Value(0.0)})}; invoke(t141480, NM(2), SITE(96424), t141481, uint32_t(2)); }); });
(void)({ const Value t141482 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.013)), Value(0.085)}), listed({Value(0.013), Value(0.085)}), listed({Value(0.015), Value(0.0)})}); set(l_65807, NM(229), t141482, SITE(96425)); t141482; });
return l_65807;
}
// woodbridge 62934
Value w10539(const Call& c) { Globals& G = *now_; (void)c;     Value K_66222 = c[0]; Value i_66223 = c[1]; Value T5_66224 = c[2]; 
Value R4_66225 = ({ const Value t142393[] = {K_66222}; call(G.river3_2012, undefined, t142393, uint32_t(1)); });
if (!truthy(R4_66225)) {
return undefined;
}
double z_66226 = 128.0;
if ((less(({ const Value t142394[] = {get(K_66222, NM(149), SITE(96904)), Value((num(get(i_66223, NM(78), SITE(96905))) - 80.0))}; call(G.far2_542, undefined, t142394, uint32_t(2)); }), Value(180.0), 0) || less(({ const Value t142395[] = {get(K_66222, NM(149), SITE(96906)), add(get(i_66223, NM(78), SITE(96907)), Value(80.0))}; call(G.far2_542, undefined, t142395, uint32_t(2)); }), Value(180.0), 0))) {
return undefined;
}
double m3_66227 = ({ Value t142396 = get(K_66222, NM(201), SITE(96908)); (num(t142396) / num(add(Value(z_66226), get(K_66222, NM(313), SITE(96909))))); }); Value P15_66228 = ({ const Value t142397[] = {K_66222, ({ Obj* t142398 = object(4); copyInto(t142398, T5_66224); t142398->put(NM(113), ({ const Value t142399 = K_66222; ({ const Value t142400[] = {get(i_66223, NM(78), SITE(96910)), Value(z_66226)}; invoke(t142399, NM(322), SITE(96911), t142400, uint32_t(2)); }); })); t142398->put(NM(8), ({ const Value t142401 = K_66222; ({ const Value t142402[] = {get(R4_66225, NM(448), SITE(96912)), Value(z_66226)}; invoke(t142401, NM(323), SITE(96913), t142402, uint32_t(2)); }); })); t142398->put(NM(264), Value(m3_66227)); Value{t142398}; }), made(SHAPE(210), {Value((less(({ const Value t142403 = T5_66224; ({ const Value t142404[] = {Value(1.0)}; invoke(t142403, NM(157), SITE(96914), t142404, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2023, undefined, t142397, uint32_t(3)); }); Value wood4_66229 = listed({Value(104.0), Value(78.0), Value(58.0)}); double l_66230 = 92.0;
Value st4_66231 = Value(array());
{ double e_66232 = 0.0;
for (; (e_66232 <= 16.0); (e_66232 = (e_66232 + 1.0))) {
{
double a2_66233 = ((-l_66230) + (((e_66232 * 2.0) * l_66230) / 16.0));
(void)({ const Value t142406 = st4_66231; ({ const Value t142407[] = {listed({listed({Value(a2_66233), Value((-1.0))}), listed({Value(a2_66233), Value(2.6)})}), listed({listed({Value((a2_66233 + 1.2)), Value((-1.0))}), listed({Value((a2_66233 + 1.2)), Value(2.6)})})}; invoke(t142406, NM(2), SITE(96915), t142407, uint32_t(2)); }); });
}
} }
(void)({ const Value t142408 = P15_66228; ({ const Value t142409[] = {st4_66231, listed({Value(84.0), Value(66.0), Value(52.0)}), Value(Jmax(1.2, (0.5 * m3_66227)))}; invoke(t142408, NM(275), SITE(96916), t142409, uint32_t(3)); }); });
for (Walk t142410(listed({Value((-1.0)), Value(1.0)})); t142410.next();) { Value d_66234 = t142410.now();
{
(void)({ const Value t142411 = P15_66228; ({ const Value t142412[] = {listed({listed({Value((num(d_66234) * (l_66230 - 2.0))), Value((-1.0))}), listed({Value((num(d_66234) * (l_66230 - 2.0))), Value(2.4)}), listed({Value((num(d_66234) * (l_66230 + 22.0))), Value(1.6)}), listed({Value((num(d_66234) * (l_66230 + 30.0))), Value((-1.0))})}), G.STONE2_2015}; invoke(t142411, NM(274), SITE(96917), t142412, uint32_t(2)); }); });
(void)({ const Value t142413 = P15_66228; ({ const Value t142414[] = {Value((num(d_66234) * (l_66230 + 9.0))), Value(1.8), Value(12.0), TX(91), add(Value(2.0), d_66234)}; invoke(t142413, NM(290), SITE(96918), t142414, uint32_t(5)); }); });
(void)({ const Value t142415 = P15_66228; ({ const Value t142416[] = {Value((num(d_66234) * (l_66230 + 18.0))), Value(1.4), Value(9.0), TX(91), Value(4.0)}; invoke(t142415, NM(290), SITE(96919), t142416, uint32_t(5)); }); });
}
}
(void)({ const Value t142417 = P15_66228; ({ const Value t142418[] = {Value((-l_66230)), Value(2.5), Value((2.0 * l_66230)), Value(1.3), wood4_66229}; invoke(t142417, NM(112), SITE(96920), t142418, uint32_t(5)); }); });
(void)({ const Value t142419 = P15_66228; ({ const Value t142420[] = {Value((-l_66230)), Value(3.8), Value((2.0 * l_66230)), Value(1.5), ({ const Value t142421 = K_66222; ({ const Value t142422[] = {({ const Value t142423 = K_66222; ({ const Value t142424[] = {({ const Value t142425 = get(K_66222, NM(191), SITE(96921)); ({ const Value t142426[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t142425, NM(296), SITE(96922), t142426, uint32_t(1)); }); }), G.WARM4_459, Value((0.45 * num(({ const Value t142427 = get(K_66222, NM(191), SITE(96923)); ({ const Value t142428[] = {Value(0.3), Value(1.0), Value((-4.0)), Value(1.0)}; invoke(t142427, NM(131), SITE(96924), t142428, uint32_t(4)); }); }))))}; invoke(t142423, NM(263), SITE(96925), t142424, uint32_t(3)); }); })}; invoke(t142421, NM(262), SITE(96926), t142422, uint32_t(1)); }); }), Value(false)}; invoke(t142419, NM(112), SITE(96927), t142420, uint32_t(6)); }); });
(void)({ const Value t142429 = P15_66228; ({ const Value t142430[] = {({ const Value t142431 = global(NM(174), SITE(96928)); ({ const Value t142432[] = {made(SHAPE(12), {Value(47.0)}), Value(function(w10540, "", 2, {Value(l_66230)}, 2))}; invoke(t142431, NM(130), SITE(96929), t142432, uint32_t(2)); }); }), wood4_66229, Value(1.0)}; invoke(t142429, NM(275), SITE(96930), t142430, uint32_t(3)); }); });
(void)({ const Value t142433 = P15_66228; ({ const Value t142434[] = {listed({listed({Value(((-l_66230) - 1.0)), Value(5.1)}), listed({Value(((-l_66230) + 0.6)), Value(7.9)}), listed({Value((l_66230 - 0.6)), Value(7.9)}), listed({Value((l_66230 + 1.0)), Value(5.1)})}), ({ const Value t142435 = P15_66228; ({ const Value t142436[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t142435, NM(278), SITE(96931), t142436, uint32_t(1)); }); })}; invoke(t142433, NM(274), SITE(96932), t142434, uint32_t(2)); }); });
if ((less(get(K_66222, NM(357), SITE(96933)), Value(0.3), 0) && less(get(K_66222, NM(304), SITE(96934)), Value(0.5), 0))) {
{ double e_66237 = 0.0;
for (; (e_66237 < 46.0); (e_66237 = (e_66237 + 1.0))) {
(void)({ const Value t142438 = P15_66228; ({ const Value t142439[] = {Value((((-l_66230) + 1.0) + (e_66237 * 4.0))), Value(2.9), Value(2.4), Value(0.7), ({ Value t142440 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)})}); element(t142440, double(i32(e_66237) & i32(1.0))); }), Value(false)}; invoke(t142438, NM(112), SITE(96935), t142439, uint32_t(6)); }); });
} }
}
(void)({ const Value t142441 = P15_66228; ({ const Value t142442[] = {Value(20.0), Value((-1.0)), Value(11.0), Value(27.0), listed({Value(172.0), Value(162.0), Value(146.0)})}; invoke(t142441, NM(284), SITE(96936), t142442, uint32_t(5)); }); });
(void)({ const Value t142443 = P15_66228; ({ const Value t142444[] = {listed({listed({Value(18.6), Value(26.0)}), listed({Value(25.5), Value(39.0)}), listed({Value(32.4), Value(26.0)})}), ({ const Value t142445 = P15_66228; ({ const Value t142446[] = {listed({Value(136.0), Value(84.0), Value(66.0)})}; invoke(t142445, NM(278), SITE(96937), t142446, uint32_t(1)); }); })}; invoke(t142443, NM(274), SITE(96938), t142444, uint32_t(2)); }); });
(void)({ const Value t142447 = P15_66228; ({ const Value t142448[] = {Value(24.0), Value(9.0), Value(1.0), Value(3.0), Value(0.0), Value(5.6), Value(1.2), Value(1.8), get(i_66223, NM(136), SITE(96939))}; invoke(t142447, NM(283), SITE(96940), t142448, uint32_t(9)); }); });
(void)({ const Value t142449 = P15_66228; ({ const Value t142450[] = {listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(26.0)}), listed({Value(31.0), Value(26.0)}), listed({Value(31.0), Value(0.0)})}), Value(0.45), Value(0.1)}; invoke(t142449, NM(281), SITE(96941), t142450, uint32_t(3)); }); });
{ double e_66238 = 0.0;
for (; (e_66238 < 5.0); (e_66238 = (e_66238 + 1.0))) {
{
double a2_66239 = ({ double t142453 = ((-70.0) + (e_66238 * 8.0)); (t142453 + (2.0 * std::sin(({ double t142452 = (num(get(K_66222, NM(153), SITE(96942))) * 0.2); (t142452 + e_66238); })))); });
(void)({ const Value t142454 = P15_66228; ({ const Value t142455[] = {listed({listed({Value(a2_66239), Value(0.0)}), listed({Value((a2_66239 + 0.3)), Value(0.5)}), listed({Value((a2_66239 + 1.0)), Value(0.45)}), listed({Value((a2_66239 + 1.1)), Value(1.1)}), listed({Value((a2_66239 + 1.4)), Value(0.9)}), listed({Value((a2_66239 + 1.2)), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)}), Value(false)}; invoke(t142454, NM(274), SITE(96943), t142455, uint32_t(3)); }); });
}
} }
(void)({ const Value t142456[] = {K_66222, P15_66228, Value((-l_66230)), Value(l_66230), Value(3.0)}; call(G.mirror_470, undefined, t142456, uint32_t(5)); });
return undefined;
}
// single 63943
Value w10650(const Call& c) { (void)c;     Value f3_66884 = c[0]; 
return Value(function(w10651, "", 3, {f3_66884}, 2));
}
// out4 64535
Value w10714(const Call& c) { (void)c;     Value K_67103 = c[0]; 
return Value((less(get(get(K_67103, NM(191), SITE(98254)), NM(377), SITE(98255)), Value((-4.0)), 1) && less(get(get(K_67103, NM(150), SITE(98256)), NM(133), SITE(98257)), Value(0.3), 0)));
}
// function 66481
Value w10879(const Call& c) { (void)c;   const Value K_67932 = c.fn->held_()[0]; const Value i_67933 = c.fn->held_()[1];  Value X_67954 = c[0]; 
return ({ const Value t146674 = get(K_67932, NM(79), SITE(99496)); ({ const Value t146675[] = {X_67954, Value((num(get(i_67933, NM(138), SITE(99497))) - 9.0))}; invoke(t146674, NM(54), SITE(99498), t146675, uint32_t(2)); }); });
}
// reservoir 67253
Value w10965(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68414 = c[0]; Value X_68415 = c[1]; 
return Value(({ double t148098 = (520.0 + (300.0 * num(({ const Value t148096[] = {sd_68414, Value(1426.0), Value((num(X_68415) / 2600.0))}; call(G.noise_260, undefined, t148096, uint32_t(3)); })))); (t148098 + (60.0 * num(({ const Value t148097[] = {sd_68414, Value(1427.0), Value((num(X_68415) / 500.0))}; call(G.noise_260, undefined, t148097, uint32_t(3)); })))); }));
}
// function 67849
Value w11018(const Call& c) { (void)c;   const Value busy3_68650 = c.fn->held_()[0];  Value q2_68661 = c[0]; Value i_68662 = c[1]; Value a2_68663 = c[2]; 
return Value((!truthy(({ const Value t148411 = busy3_68650; ({ const Value t148412[] = {Value(function(w11019, "", 1, {q2_68661}, 2))}; invoke(t148411, NM(56), SITE(100599), t148412, uint32_t(1)); }); })) && (!truthy(i_68662) || (({ Value t148413 = get(q2_68661, NM(78), SITE(100600)); (num(t148413) - num(get(element(a2_68663, (num(i_68662) - 1.0)), NM(78), SITE(100601)))); }) > 200.0))));
}
// snowy5 68151
Value w11043(const Call& c) { Globals& G = *now_; (void)c;     Value e_68722 = c[0]; 
return ({ const bool t148512 = less(get(e_68722, NM(357), SITE(100698)), Value(0.4), 1); !t148512 ? Value(t148512) : ({ const Value t148511[] = {e_68722}; call(G.day4_2254, undefined, t148511, uint32_t(1)); }); });
}
// balanced 69503
Value w11138(const Call& c) { Globals& G = *now_; (void)c;     Value K_69153 = c[0]; Value i_69154 = c[1]; Value T5_69155 = c[2]; 
Value P15_69156 = ({ const Value t149380[] = {K_69153, T5_69155, made(SHAPE(210), {Value((less(({ const Value t149381 = T5_69155; ({ const Value t149382[] = {Value(1.0)}; invoke(t149381, NM(157), SITE(101162), t149382, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2296, undefined, t149380, uint32_t(3)); }); Value R_2_69157 = ({ const Value t149389 = ({ Value t149384; t149384 = ({ const Value t149388 = ({ Value t149387 = get(K_69153, NM(399), SITE(101163)); element(t149387, get(({ const Value t149385 = get(K_69153, NM(149), SITE(101164)); ({ const Value t149386[] = {get(i_69154, NM(78), SITE(101165)), Value(12.0)}; invoke(t149385, NM(54), SITE(101166), t149386, uint32_t(2)); }); }), NM(403), SITE(101167))); }); if (t149388.none()) goto L149383; get(t149388, NM(364), SITE(101168)); }); L149383: t149384; }); truthy(t149389) ? t149389 : G.RED10_2298; }); Value q0_69158 = ({ const Value t149390 = K_69153; ({ const Value t149391[] = {R_2_69157, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t149390, NM(263), SITE(101169), t149391, uint32_t(3)); }); }); Value q1_69159 = ({ const Value t149392 = q0_69158; ({ const Value t149393[] = {Value(function(w11139, "", 1, {}, 2))}; invoke(t149392, NM(16), SITE(101170), t149393, uint32_t(1)); }); });
(void)({ const Value t149394[] = {K_69153, P15_69156, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_69158, Value(6.0), Value(0.3)}; call(G.beds_2308, undefined, t149394, uint32_t(6)); });
(void)({ const Value t149395 = P15_69156; ({ const Value t149396[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t149395, NM(279), SITE(101171), t149396, uint32_t(2)); }); });
(void)({ const Value t149397[] = {K_69153, P15_69156, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_69154, NM(136), SITE(101172)), q1_69159}; call(G.block3_2307, undefined, t149397, uint32_t(8)); });
{ double e_69161 = 0.0;
for (; (e_69161 < 3.0); (e_69161 = (e_69161 + 1.0))) {
(void)({ const Value t149399[] = {K_69153, P15_69156, ({ Value t149400 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t149400, e_69161); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t149401 = get(i_69154, NM(136), SITE(101173)); add(t149401, Value(e_69161)); }), q1_69159}; call(G.block3_2307, undefined, t149399, uint32_t(8)); });
} }
(void)({ const Value t149402[] = {K_69153, i_69154, Value((num(get(i_69154, NM(138), SITE(101174))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(236), {TX(718), Value(1.0)})}), listed({Value(9.0), made(SHAPE(4), {TX(1063), Value((-1.0))})})})}; call(G.people3_2302, undefined, t149402, uint32_t(4)); });
return undefined;
}
// function 70509
Value w11231(const Call& c) { (void)c;   const double a2_69753 = num(c.fn->held_()[0]); const Value h4_69755 = c.fn->held_()[1]; const double w_69754 = num(c.fn->held_()[2]);  Value __69756 = c[0]; Value k_69757 = c[1]; 
return listed({listed({Value(a2_69753), Value(((num(k_69757) * num(h4_69755)) / 6.0))}), listed({Value((a2_69753 + w_69754)), Value(((num(k_69757) * num(h4_69755)) / 6.0))})});
}
// board4 70664
Value w11254(const Call& c) { (void)c;     Value P15_69868 = c[0]; Value t_69869 = c[1]; Value a2_69870 = c[2]; Value b_69871 = c[3]; Value size2_69872 = c[4]; Value q2_69873 = c[5]; Value post2_69874 = c[6]; 
double w_69875 = (((num(lengthOf(t_69869, SITE(102458))) * num(size2_69872)) * 0.62) + 0.5);
if (!equal(post2_69874, ({ 0.0; undefined; }))) {
(void)({ const Value t151445 = P15_69868; ({ const Value t151446[] = {listed({listed({listed({Value((num(a2_69870) - (w_69875 * 0.4))), post2_69874}), listed({Value((num(a2_69870) - (w_69875 * 0.4))), b_69871})}), listed({listed({add(a2_69870, Value((w_69875 * 0.4))), post2_69874}), listed({add(a2_69870, Value((w_69875 * 0.4))), b_69871})})}), get(P15_69868, NM(268), SITE(102459)), Value(1.0)}; invoke(t151445, NM(275), SITE(102460), t151446, uint32_t(3)); }); });
}
(void)({ const Value t151447 = P15_69868; ({ const Value t151448[] = {Value((num(a2_69870) - (w_69875 / 2.0))), b_69871, Value(w_69875), Value((num(size2_69872) * 1.3)), q2_69873}; invoke(t151447, NM(112), SITE(102461), t151448, uint32_t(5)); }); });
(void)({ const Value t151449 = P15_69868; ({ const Value t151450[] = {t_69869, a2_69870, add(b_69871, Value((num(size2_69872) * 0.32))), size2_69872, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t151449, NM(39), SITE(102462), t151450, uint32_t(5)); }); });
return undefined;
}
// function 70680
Value w11258(const Call& c) { (void)c;     Value v_69889 = c[0]; 
return Value((num(v_69889) * 0.5));
}
// ropeteam 70837
Value w11276(const Call& c) { Globals& G = *now_; (void)c;     Value K_69994 = c[0]; Value q2_69995 = c[1]; Value T5_69996 = c[2]; 
Value P15_69997 = f139(K_69994, T5_69996, undefined);
(void)({ const Value t151736 = P15_69997; ({ const Value t151737[] = {listed({listed({Value((-5.6)), Value((-0.3))}), listed({Value((-5.0)), Value(4.0)}), listed({Value((-3.4)), Value(8.4)}), listed({Value((-0.6)), Value(10.6)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))})}), listed({Value(204.0), Value(168.0), Value(136.0)})}; invoke(t151736, NM(274), SITE(102666), t151737, uint32_t(2)); }); });
(void)({ const Value t151738 = P15_69997; ({ const Value t151739[] = {listed({listed({Value(1.4), Value(10.0)}), listed({Value(2.6), Value(9.4)}), listed({Value(4.4), Value(5.0)}), listed({Value(5.4), Value((-0.3))}), listed({Value(2.0), Value((-0.3))}), listed({Value(2.8), Value(5.0)})}), Value(0.16)}; invoke(t151738, NM(279), SITE(102667), t151739, uint32_t(2)); }); });
(void)({ const Value t151740 = P15_69997; ({ const Value t151741[] = {listed({listed({listed({Value((-2.2)), Value(7.6)}), listed({Value((-1.4)), Value(4.0)}), listed({Value((-2.4)), Value(0.4)})}), listed({listed({Value(1.0), Value(9.0)}), listed({Value(1.4), Value(5.6)}), listed({Value(0.8), Value(2.0)})})}), listed({Value(150.0), Value(116.0), Value(92.0)}), Value(1.0)}; invoke(t151740, NM(275), SITE(102668), t151741, uint32_t(3)); }); });
double b_69998 = (3.0 + (2.6 * (0.5 - (0.5 * std::cos(num(({ double t151742 = (num(get(K_69994, NM(153), SITE(102669))) * 0.1); add(Value(t151742), get(q2_69995, NM(140), SITE(102670))); })))))));
(void)({ const Value t151743 = P15_69997; ({ const Value t151744[] = {listed({listed({listed({Value((-3.4)), Value(1.0)}), listed({Value((-1.0)), Value(10.2)}), listed({Value((-1.5)), Value((b_69998 + 0.1))})})}), listed({Value(230.0), Value(226.0), Value(210.0)}), Value(0.8)}; invoke(t151743, NM(275), SITE(102671), t151744, uint32_t(3)); }); });
(void)({ const Value t151745[] = {K_69994, get(q2_69995, NM(138), SITE(102672)), ({ const Value t151746 = P15_69997; ({ const Value t151747[] = {Value((-1.6))}; invoke(t151746, NM(113), SITE(102673), t151747, uint32_t(1)); }); }), ({ const Value t151748 = P15_69997; ({ const Value t151749[] = {Value((b_69998 - 0.85))}; invoke(t151748, NM(270), SITE(102674), t151749, uint32_t(1)); }); }), Value(((num(get(q2_69995, NM(140), SITE(102675))) * 3.0) + 9.0)), made(SHAPE(1716), {Value(1.0), TX(7942), TX(7943), Value(4.0), TX(7944), made(SHAPE(1432), {Value(0.72), Value(0.06), listed({Value(0.3), Value((0.42 + (0.05 * std::sin((num(get(K_69994, NM(153), SITE(102676))) * 0.8)))))}), listed({Value(0.2), Value(0.16)}), listed({listed({Value(0.3), Value(0.3)}), listed({Value(0.06), Value(0.0)})}), Value((-0.3))})})}; call(G.manAt_2323, undefined, t151745, uint32_t(6)); });
(void)({ const Value t151750[] = {K_69994, q2_69995, Value((-3.8)), made(SHAPE(1346), {TX(719), Value(1.0), Value(4.0), TX(2214)})}; call(G.one4_2322, undefined, t151750, uint32_t(4)); });
(void)({ const Value t151751[] = {K_69994, q2_69995, Value(5.8), made(SHAPE(4), {TX(969), Value((-1.0))}), Value(1.0)}; call(G.one4_2322, undefined, t151751, uint32_t(5)); });
return undefined;
}
// lakeanglers 71226
Value w11318(const Call& c) { Globals& G = *now_; (void)c;     Value K_70222 = c[0]; Value q2_70223 = c[1]; Value T5_70224 = c[2]; 
if (!truthy(({ const Value t152287[] = {K_70222, q2_70223}; call(G.byWater_2317, undefined, t152287, uint32_t(2)); }))) {
return undefined;
}
Value P15_70225 = f139(K_70222, T5_70224, undefined); double n3_70226 = (2.0 + double(i32((num(({ const Value t152288 = T5_70224; ({ const Value t152289[] = {Value(1.0)}; invoke(t152288, NM(157), SITE(102994), t152289, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double e_70227 = 0.0;
for (; (e_70227 < n3_70226); (e_70227 = (e_70227 + 1.0))) {
{
double a2_70228 = (((e_70227 - (n3_70226 / 2.0)) + 0.5) * 3.4);
if (truthy(double(i32(e_70227) & i32(1.0)))) {
(void)({ const Value t152291[] = {K_70222, add(get(q2_70223, NM(78), SITE(102995)), Value(a2_70228)), get(q2_70223, NM(138), SITE(102996)), Value(1.0), ({ Value t152292 = get(q2_70223, NM(140), SITE(102997)); add(t152292, Value(e_70227)); })}; call(G.chair_2316, undefined, t152291, uint32_t(5)); });
}
double y12_70229 = (truthy(double(i32(e_70227) & i32(1.0))) ? 0.82 : 1.3);
(void)({ const Value t152293[] = {K_70222, q2_70223, Value(a2_70228), ({ Obj* t152294 = object(5); t152294->put(NM(143), (truthy(double(i32(e_70227) & i32(1.0))) ? TX(2284) : TX(70))); t152294->put(NM(144), Value(1.0)); t152294->put(NM(103), Value(2.0)); t152294->put(NM(104), TX(7517)); copyInto(t152294, (truthy(double(i32(e_70227) & i32(1.0))) ? Value(object()) : made(SHAPE(927), {made(SHAPE(98), {listed({Value(0.36), Value((-0.14))}), listed({Value(0.3), Value((-0.2))})})}))); Value{t152294}; }), Value(e_70227)}; call(G.doer_2324, undefined, t152293, uint32_t(5)); });
Value at15_70230 = ({ const Value t152295[] = {K_70222, add(add(get(q2_70223, NM(78), SITE(102998)), Value(a2_70228)), Value(2.6)), T5_70224, P15_70225}; call(G.shore3_2318, undefined, t152295, uint32_t(4)); });
if (!truthy(at15_70230)) {
continue;
}
(void)({ const Value t152296 = P15_70225; ({ const Value t152297[] = {listed({listed({listed({Value((a2_70228 + 0.3)), Value(y12_70229)}), listed({Value((a2_70228 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t152298 = get(K_70222, NM(153), SITE(102999)); add(t152298, Value(e_70227)); }))))))})}), listed({listed({Value((a2_70228 + 1.9)), Value((2.8 + (0.1 * std::sin(num(({ Value t152299 = get(K_70222, NM(153), SITE(103000)); add(t152299, Value(e_70227)); }))))))}), at15_70230})}), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(0.8)}; invoke(t152296, NM(275), SITE(103001), t152297, uint32_t(3)); }); });
}
} }
(void)({ const Value t152300 = P15_70225; ({ const Value t152301[] = {Value((-5.4)), Value(0.0), Value(0.8), Value(0.5), listed({Value(206.0), Value(60.0), Value(50.0)})}; invoke(t152300, NM(112), SITE(103002), t152301, uint32_t(5)); }); });
return undefined;
}
// umbrella4 73199
Value w11482(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71146 = c[0]; 
double lean5_71148 = (0.12 * (num(f11483(1.0, s2_71146)) - 0.5)); Value L3_71149 = Value(array()); Value W9_71150 = listed({({ const Value t154577[] = {Value(0.0), Value(0.0), Value((lean5_71148 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_2373, undefined, t154577, uint32_t(6)); })}); double n3_71151 = (3.0 + double(i32((num(f11483(2.0, s2_71146)) * 2.6)) | i32(0.0))); double y02_71152 = (0.74 + (0.06 * num(f11483(3.0, s2_71146))));
{ double i_71154 = 0.0;
for (; (i_71154 < n3_71151); (i_71154 = (i_71154 + 1.0))) {
{
double u_71155 = ((n3_71151 > 1.0) ? (((i_71154 / (n3_71151 - 1.0)) * 2.0) - 1.0) : 0.0); double x_71156 = (lean5_71148 + (u_71155 * (0.46 + (0.14 * num(f11483(4.0, s2_71146)))))); double y_71157 = ((y02_71152 - ((0.05 * u_71155) * u_71155)) + (0.06 * num(f11483((10.0 + i_71154), s2_71146))));
(void)({ const Value t154579 = W9_71150; ({ const Value t154580[] = {({ const Value t154581[] = {Value((lean5_71148 * 0.6)), Value(0.33), Value((x_71156 * 0.55)), Value((y02_71152 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_2373, undefined, t154581, uint32_t(6)); }), ({ const Value t154582[] = {Value((x_71156 * 0.55)), Value((y02_71152 - 0.16)), Value(x_71156), Value((y_71157 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_2373, undefined, t154582, uint32_t(6)); })}; invoke(t154579, NM(2), SITE(104394), t154580, uint32_t(2)); }); });
(void)({ const Value t154583 = L3_71149; ({ const Value t154584[] = {({ const Value t154585[] = {Value(({ double t154586 = (num(s2_71146) * 9.0); (t154586 + i_71154); })), Value(x_71156), Value(y_71157), Value((0.27 + (0.12 * num(f11483((20.0 + i_71154), s2_71146))))), Value((0.13 + (0.07 * num(f11483((30.0 + i_71154), s2_71146)))))}; call(G.cushion_2375, undefined, t154585, uint32_t(5)); })}; invoke(t154583, NM(2), SITE(104395), t154584, uint32_t(1)); }); });
}
} }
(void)({ const Value t154587 = L3_71149; ({ const Value t154588[] = {({ const Value t154589[] = {Value(((num(s2_71146) * 9.0) + 8.0)), Value(lean5_71148), Value((y02_71152 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion_2375, undefined, t154589, uint32_t(5)); })}; invoke(t154587, NM(2), SITE(104396), t154588, uint32_t(1)); }); });
return ({ const Value t154590[] = {({ const Value t154591[] = {L3_71149, W9_71150}; call(G.many2_2372, undefined, t154591, uint32_t(2)); }), G.flat4_2377}; call(G.far3_2376, undefined, t154590, uint32_t(2)); });
}
// camping 74715
Value w11711(const Call& c) { Globals& G = *now_; (void)c;     Value K_72224 = c[0]; Value i_72225 = c[1]; Value T5_72226 = c[2]; 
if (truthy(({ const Value t157164[] = {K_72224, i_72225, Value((-14.0)), Value(16.0)}; call(G.wide2_2436, undefined, t157164, uint32_t(4)); }))) {
(void)({ Value t157165 = get(i_72225, NM(78), SITE(105966)); Value t157166 = get(i_72225, NM(138), SITE(105967)); Value t157167 = get(i_72225, NM(136), SITE(105968)); f2762(K_72224, t157165, t157166, t157167, made(SHAPE(1815), {get(T5_72226, NM(269), SITE(105969)), get(T5_72226, NM(49), SITE(105970))})); });
}
return undefined;
}
// q2 75043
Value f11739(double a2_72445, double h4_72446, double x_72439, double d_72441, double k_72443, double b_72440) { 
return listed({Value((x_72439 + ((a2_72445 * d_72441) * k_72443))), Value((b_72440 + (h4_72446 * k_72443)))});
}
// shop 75412
Value w11744(const Call& c) { Globals& G = *now_; (void)c;     Value K_72456 = c[0]; Value i_72457 = c[1]; Value B13_72458 = c[2]; Value T5_72459 = c[3]; 
Value P15_72460 = ({ const Value t157880[] = {K_72456, ({ const Value t157881 = B13_72458; ({ const Value t157882[] = {Value(0.0)}; invoke(t157881, NM(113), SITE(106432), t157882, uint32_t(1)); }); }), ({ const Value t157883 = B13_72458; ({ const Value t157884[] = {Value(0.0)}; invoke(t157883, NM(270), SITE(106433), t157884, uint32_t(1)); }); }), get(B13_72458, NM(264), SITE(106434)), get(T5_72459, NM(268), SITE(106435))}; call(G.pen4_2144, undefined, t157880, uint32_t(5)); }); Value mat5_72461 = Value(function(w11745, "mat5", 1, {K_72456, T5_72459}, 2)); Value acc_72462 = f11745(get(T5_72459, NM(905), SITE(106436)), K_72456, T5_72459); Value k_72463 = ({ const Value t157885[] = {i_72457}; call(G.look2_2448, undefined, t157885, uint32_t(1)); }); const Value t157886 = K_72456; needObject(t157886); Value L3_72465 = get(t157886, NM(191), SITE(106437));
(void)({ const double t157887 = 1.0; set(get(K_72456, NM(159), SITE(106438)), NM(182), Value(t157887), SITE(106439)); t157887; });
(void)({ Value t157889 = get(K_72456, NM(159), SITE(106441)); ({ const Value t157888 = get(T5_72459, NM(268), SITE(106440)); set(t157889, NM(178), t157888, SITE(106442)); t157888; }); });
if (equal(k_72463, TX(144))) {
{
Value o_72468 = f11745(G.PLASTER_660, K_72456, T5_72459); Value w_72469 = f11745(listed({Value(250.0), Value(246.0), Value(232.0)}), K_72456, T5_72459); Value glass3_72470 = ({ const Value t157890 = K_72456; ({ const Value t157891[] = {({ const Value t157892 = K_72456; ({ const Value t157893[] = {({ const Value t157894 = T5_72459; ({ const Value t157895[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t157894, NM(677), SITE(106443), t157895, uint32_t(1)); }); }), G.WARM12_2404, Value((0.7 * num(get(L3_72465, NM(223), SITE(106444)))))}; invoke(t157892, NM(263), SITE(106445), t157893, uint32_t(3)); }); })}; invoke(t157890, NM(262), SITE(106446), t157891, uint32_t(1)); }); });
if (!truthy(get(T5_72459, NM(424), SITE(106447)))) {
{
(void)({ const Value t157896 = P15_72460; ({ const Value t157897[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_72468}; invoke(t157896, NM(274), SITE(106448), t157897, uint32_t(2)); }); });
(void)({ const Value t157898 = P15_72460; ({ const Value t157899[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t157900 = K_72456; ({ const Value t157901[] = {({ const Value t157902 = T5_72459; ({ const Value t157903[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t157902, NM(677), SITE(106449), t157903, uint32_t(1)); }); })}; invoke(t157900, NM(262), SITE(106450), t157901, uint32_t(1)); }); }), Value(1.2)}; invoke(t157898, NM(275), SITE(106451), t157899, uint32_t(3)); }); });
(void)({ const Value t157904 = P15_72460; ({ const Value t157905[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_72468}; invoke(t157904, NM(274), SITE(106452), t157905, uint32_t(2)); }); });
(void)({ const Value t157906 = P15_72460; ({ const Value t157907[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_72470}; invoke(t157906, NM(112), SITE(106453), t157907, uint32_t(5)); }); });
(void)({ const Value t157908 = P15_72460; ({ const Value t157909[] = {({ const Value t157910 = global(NM(174), SITE(106454)); ({ const Value t157911[] = {made(SHAPE(12), {Value(8.0)}), Value(function(w11747, "", 2, {}, 2))}; invoke(t157910, NM(130), SITE(106455), t157911, uint32_t(2)); }); }), w_72469, Value(1.2)}; invoke(t157908, NM(275), SITE(106456), t157909, uint32_t(3)); }); });
for (Walk t157912(listed({Value(5.75), Value(7.25)})); t157912.next();) { Value y_72473 = t157912.now();
(void)({ const Value t157913 = P15_72460; ({ const Value t157914[] = {Value((-3.6)), y_72473, Value(7.2), Value(0.1), w_72469, Value(false)}; invoke(t157913, NM(112), SITE(106457), t157914, uint32_t(6)); }); });
}
}
}
(void)({ const Value t157915 = P15_72460; ({ const Value t157916[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_72468}; invoke(t157915, NM(274), SITE(106458), t157916, uint32_t(2)); }); });
for (Walk t157917(listed({Value(3.05), Value(3.3), Value(3.55)})); t157917.next();) { Value y_72474 = t157917.now();
(void)({ const Value t157918 = P15_72460; ({ const Value t157919[] = {Value((-8.9)), y_72474, Value(18.8), Value(0.09), w_72469, Value(false)}; invoke(t157918, NM(112), SITE(106459), t157919, uint32_t(6)); }); });
}
if (!truthy(get(T5_72459, NM(424), SITE(106460)))) {
{
(void)({ const Value t157920 = P15_72460; ({ const Value t157921[] = {G.NDEGE_659, Value(0.0), Value(9.45), ({ const Value t157922[] = {G.NDEGE_659, Value(2.15), Value(0.66)}; call(G.fitOf_351, undefined, t157922, uint32_t(3)); }), ({ const Value t157923 = K_72456; ({ const Value t157924[] = {({ const Value t157925 = K_72456; ({ const Value t157926[] = {({ const Value t157927 = T5_72459; ({ const Value t157928[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t157927, NM(677), SITE(106461), t157928, uint32_t(1)); }); }), G.WARM12_2404, Value((0.8 * num(get(L3_72465, NM(223), SITE(106462)))))}; invoke(t157925, NM(263), SITE(106463), t157926, uint32_t(3)); }); }), Value(0.96)}; invoke(t157923, NM(262), SITE(106464), t157924, uint32_t(2)); }); })}; invoke(t157920, NM(39), SITE(106465), t157921, uint32_t(5)); }); });
}
}
(void)({ const Value t157929 = T5_72459; ({ const Value t157930[] = {B13_72458}; invoke(t157929, NM(445), SITE(106466), t157930, uint32_t(1)); }); });
(void)({ const Value t157931 = P15_72460; ({ const Value t157932[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f11745(listed({Value(134.0), Value(104.0), Value(74.0)}), K_72456, T5_72459), Value(Jmax(1.4, (0.14 * num(get(B13_72458, NM(264), SITE(106467))))))}; invoke(t157931, NM(275), SITE(106468), t157932, uint32_t(3)); }); });
}
} else {
if (equal(k_72463, TX(143))) {
{
Value c2_72475 = ({ Value t157933 = G.STRONG_2406; element(t157933, double(i32((num(f11746(1.0, i_72457)) * 7.0)) | i32(0.0))); });
(void)({ const Value t157934 = P15_72460; ({ const Value t157935[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f11745(c2_72475, K_72456, T5_72459)}; invoke(t157934, NM(112), SITE(106469), t157935, uint32_t(5)); }); });
(void)({ const Value t157936 = P15_72460; ({ const Value t157937[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_72462, Value(false)}; invoke(t157936, NM(112), SITE(106470), t157937, uint32_t(6)); }); });
(void)({ const Value t157938 = P15_72460; ({ const Value t157939[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f11745(listed({Value(232.0), Value(224.0), Value(202.0)}), K_72456, T5_72459)}; invoke(t157938, NM(274), SITE(106471), t157939, uint32_t(2)); }); });
Value name_72476 = ({ const Value t157940[] = {({ const Value t157942 = ({ const Value t157941[] = {get(K_72456, NM(149), SITE(106472)), get(i_72457, NM(78), SITE(106473)), TX(1239)}; call(G.wordAt_342, undefined, t157941, uint32_t(3)); }); truthy(t157942) ? t157942 : listed({TX(2067)}); }), get(i_72457, NM(136), SITE(106474))}; call(G.pickOf_344, undefined, t157940, uint32_t(2)); });
(void)({ const Value t157943 = T5_72459; ({ const Value t157944[] = {B13_72458}; invoke(t157943, NM(445), SITE(106475), t157944, uint32_t(1)); }); });
(void)({ const Value t157945 = P15_72460; ({ const Value t157946[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f11745(listed({Value(232.0), Value(224.0), Value(202.0)}), K_72456, T5_72459)}; invoke(t157945, NM(112), SITE(106476), t157946, uint32_t(5)); }); });
(void)({ const Value t157947 = P15_72460; ({ const Value t157948[] = {name_72476, Value(3.75), Value(3.12), ({ const Value t157949[] = {name_72476, Value(8.2), Value(0.54)}; call(G.fitOf_351, undefined, t157949, uint32_t(3)); }), ({ const Value t157950 = K_72456; ({ const Value t157951[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t157950, NM(262), SITE(106477), t157951, uint32_t(2)); }); })}; invoke(t157947, NM(39), SITE(106478), t157948, uint32_t(5)); }); });
{ double e_72477 = 0.0;
for (; (e_72477 < 4.0); (e_72477 = (e_72477 + 1.0))) {
(void)({ const Value t157953 = P15_72460; ({ const Value t157954[] = {listed({listed({Value(((-7.4) + (e_72477 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_72477 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_72477 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_72477 * 1.25))), Value(3.0)})}), f11745((truthy(double(i32(e_72477) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T5_72459, NM(905), SITE(106479))), K_72456, T5_72459)}; invoke(t157953, NM(274), SITE(106480), t157954, uint32_t(2)); }); });
} }
(void)({ const Value t157955 = P15_72460; ({ const Value t157956[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f11745(listed({Value(190.0), Value(60.0), Value(48.0)}), K_72456, T5_72459)}; invoke(t157955, NM(112), SITE(106481), t157956, uint32_t(5)); }); });
(void)({ const Value t157957 = P15_72460; ({ const Value t157958[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t157959 = K_72456; ({ const Value t157960[] = {G.WHITE11_2403, Value(0.9)}; invoke(t157959, NM(262), SITE(106482), t157960, uint32_t(2)); }); }), Value(false)}; invoke(t157957, NM(274), SITE(106483), t157958, uint32_t(3)); }); });
(void)f2744(K_72456, P15_72460, mat5_72461, 11.8, 2.0);
}
} else {
if (equal(k_72463, TX(746))) {
{
Value th2_72478 = f11745(listed({Value(170.0), Value(138.0), Value(90.0)}), K_72456, T5_72459); Value wood4_72479 = f11745(listed({Value(116.0), Value(86.0), Value(64.0)}), K_72456, T5_72459);
(void)({ const Value t157961[] = {K_72456, P15_72460, mat5_72461, get(i_72457, NM(136), SITE(106484)), made(SHAPE(1818), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_6704, undefined, t157961, uint32_t(5)); });
(void)({ const Value t157962 = P15_72460; ({ const Value t157963[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f11745(listed({Value(206.0), Value(152.0), Value(106.0)}), K_72456, T5_72459)}; invoke(t157962, NM(112), SITE(106485), t157963, uint32_t(5)); }); });
(void)({ const Value t157964 = P15_72460; ({ const Value t157965[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f11745(listed({Value(122.0), Value(80.0), Value(62.0)}), K_72456, T5_72459), Value(false)}; invoke(t157964, NM(112), SITE(106486), t157965, uint32_t(6)); }); });
(void)({ const Value t157966 = T5_72459; ({ const Value t157967[] = {B13_72458}; invoke(t157966, NM(445), SITE(106487), t157967, uint32_t(1)); }); });
(void)({ const Value t157968 = P15_72460; ({ const Value t157969[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_72478}; invoke(t157968, NM(274), SITE(106488), t157969, uint32_t(2)); }); });
(void)({ const Value t157970 = P15_72460; ({ const Value t157971[] = {({ const Value t157972 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t157973[] = {Value(function(w11748, "", 1, {}, 2))}; invoke(t157972, NM(16), SITE(106489), t157973, uint32_t(1)); }); }), ({ const Value t157974 = K_72456; ({ const Value t157975[] = {G.BLACK9_2405, Value(0.16)}; invoke(t157974, NM(262), SITE(106490), t157975, uint32_t(2)); }); }), Value(0.8)}; invoke(t157970, NM(275), SITE(106491), t157971, uint32_t(3)); }); });
(void)({ const Value t157976 = P15_72460; ({ const Value t157977[] = {({ const Value t157978 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t157979[] = {Value(function(w11749, "", 1, {}, 2))}; invoke(t157978, NM(16), SITE(106492), t157979, uint32_t(1)); }); }), wood4_72479, Value(Jmax(1.6, (0.2 * num(get(B13_72458, NM(264), SITE(106493))))))}; invoke(t157976, NM(275), SITE(106494), t157977, uint32_t(3)); }); });
(void)({ const Value t157980 = P15_72460; ({ const Value t157981[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f11745(listed({Value(74.0), Value(58.0), Value(48.0)}), K_72456, T5_72459)}; invoke(t157980, NM(112), SITE(106495), t157981, uint32_t(5)); }); });
(void)({ const Value t157982 = P15_72460; ({ const Value t157983[] = {({ Value t157984 = (equal(get(i_72457, NM(403), SITE(106496)), TX(8168)) ? listed({TX(8162), TX(8163), TX(8164), TX(8165)}) : listed({TX(8166), TX(8163), TX(8167), TX(8165)})); element(t157984, Jmod(num(get(i_72457, NM(136), SITE(106497))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t157985 = K_72456; ({ const Value t157986[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t157985, NM(262), SITE(106498), t157986, uint32_t(2)); }); })}; invoke(t157982, NM(39), SITE(106499), t157983, uint32_t(5)); }); });
if (less(get(L3_72465, NM(223), SITE(106500)), Value(0.01), 1)) {
for (Walk t157987(listed({Value((-8.6)), Value(8.2)})); t157987.next();) { Value a2_72482 = t157987.now();
(void)({ const Value t157988[] = {K_72456, ({ const Value t157989 = P15_72460; ({ const Value t157990[] = {a2_72482}; invoke(t157989, NM(113), SITE(106501), t157990, uint32_t(1)); }); }), ({ const Value t157991 = P15_72460; ({ const Value t157992[] = {Value(2.4)}; invoke(t157991, NM(270), SITE(106502), t157992, uint32_t(1)); }); }), Value((3.0 * num(get(B13_72458, NM(264), SITE(106503))))), G.WARM12_2404, Value((0.5 * num(get(L3_72465, NM(223), SITE(106504)))))}; call(G.glow2_2145, undefined, t157988, uint32_t(6)); });
}
}
}
} else {
{
Value white2_72483 = f11745(listed({Value(232.0), Value(226.0), Value(210.0)}), K_72456, T5_72459);
(void)({ const Value t157993 = P15_72460; ({ const Value t157994[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_72483}; invoke(t157993, NM(112), SITE(106505), t157994, uint32_t(5)); }); });
(void)({ const Value t157995 = P15_72460; ({ const Value t157996[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f11745(listed({Value(112.0), Value(124.0), Value(112.0)}), K_72456, T5_72459)}; invoke(t157995, NM(274), SITE(106506), t157996, uint32_t(2)); }); });
(void)({ const Value t157997 = P15_72460; ({ const Value t157998[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_72483}; invoke(t157997, NM(274), SITE(106507), t157998, uint32_t(2)); }); });
(void)({ const Value t157999 = P15_72460; ({ const Value t158000[] = {TX(8169), Value(0.5), Value(4.7), Value(0.6), ({ const Value t158001 = K_72456; ({ const Value t158002[] = {G.BLACK9_2405, Value(0.55)}; invoke(t158001, NM(262), SITE(106508), t158002, uint32_t(2)); }); })}; invoke(t157999, NM(39), SITE(106509), t158000, uint32_t(5)); }); });
(void)({ const Value t158003 = T5_72459; ({ const Value t158004[] = {B13_72458}; invoke(t158003, NM(445), SITE(106510), t158004, uint32_t(1)); }); });
(void)({ const Value t158005 = P15_72460; ({ const Value t158006[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f11745(listed({Value(146.0), Value(80.0), Value(62.0)}), K_72456, T5_72459)}; invoke(t158005, NM(274), SITE(106511), t158006, uint32_t(2)); }); });
(void)({ const Value t158007 = P15_72460; ({ const Value t158008[] = {({ const Value t158009 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t158010[] = {Value(function(w11750, "", 1, {}, 2))}; invoke(t158009, NM(16), SITE(106512), t158010, uint32_t(1)); }); }), f11745(listed({Value(226.0), Value(220.0), Value(204.0)}), K_72456, T5_72459), Value(Jmax(1.5, (0.13 * num(get(B13_72458, NM(264), SITE(106513))))))}; invoke(t158007, NM(275), SITE(106514), t158008, uint32_t(3)); }); });
(void)({ const Value t158011 = P15_72460; ({ const Value t158012[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f11745(listed({Value(74.0), Value(98.0), Value(78.0)}), K_72456, T5_72459)}; invoke(t158011, NM(112), SITE(106515), t158012, uint32_t(5)); }); });
Value name_72484 = ({ const Value t158013[] = {({ const Value t158015 = ({ const Value t158014[] = {get(K_72456, NM(149), SITE(106516)), get(i_72457, NM(78), SITE(106517)), TX(1239)}; call(G.wordAt_342, undefined, t158014, uint32_t(3)); }); truthy(t158015) ? t158015 : listed({TX(8170)}); }), get(i_72457, NM(136), SITE(106518))}; call(G.pickOf_344, undefined, t158013, uint32_t(2)); });
(void)({ const Value t158016 = P15_72460; ({ const Value t158017[] = {name_72484, Value((-4.2)), Value(3.25), ({ const Value t158018[] = {name_72484, Value(4.8), Value(0.6)}; call(G.fitOf_351, undefined, t158018, uint32_t(3)); }), ({ const Value t158019 = K_72456; ({ const Value t158020[] = {G.WHITE11_2403, Value(0.92)}; invoke(t158019, NM(262), SITE(106519), t158020, uint32_t(2)); }); })}; invoke(t158016, NM(39), SITE(106520), t158017, uint32_t(5)); }); });
Value w_72485 = f11745(listed({Value(140.0), Value(106.0), Value(78.0)}), K_72456, T5_72459);
(void)({ const Value t158021 = P15_72460; ({ const Value t158022[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_72485}; invoke(t158021, NM(112), SITE(106521), t158022, uint32_t(5)); }); });
(void)({ const Value t158023 = P15_72460; ({ const Value t158024[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_72485, Value(1.5)}; invoke(t158023, NM(275), SITE(106522), t158024, uint32_t(3)); }); });
{ double e_72487 = 0.0;
for (; (e_72487 < 7.0); (e_72487 = (e_72487 + 1.0))) {
(void)({ const Value t158026 = P15_72460; ({ const Value t158027[] = {Value((10.3 + (e_72487 * 0.5))), Value(0.94), Value(0.17), f11745(({ Value t158028 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t158028, Jmod(e_72487, 4.0)); }), K_72456, T5_72459), Value(true)}; invoke(t158026, NM(261), SITE(106523), t158027, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// streetAll 75591
Value w11781(const Call& c) { Globals& G = *now_; (void)c;     Value land2_72598 = c[0]; Value t158274 = c[1]; if (t158274.undef()) t158274 = TX(2); Value own9_72599 = t158274; 
(void)(own9_72599 = ({ const Value t158275 = own9_72599; ({ const Value t158276[] = {TX(231)}; invoke(t158275, NM(20), SITE(106693), t158276, uint32_t(1)); }); }));
for (Walk t158277(({ const Value t158279 = global(NM(51), SITE(106694)); ({ const Value t158280[] = {get(land2_72598, NM(1395), SITE(106695))}; invoke(t158279, NM(52), SITE(106696), t158280, uint32_t(1)); }); })); t158277.next();) { const Value t158278 = listOf(t158277.now()); Value k_72600 = element(t158278, 0.0); Value f3_72601 = element(t158278, 1.0);
{
Value b_72602 = ({ Value t158282; t158282 = ({ const Value t158283 = get(land2_72598, NM(1017), SITE(106697)); if (t158283.none()) goto L158281; element(t158283, k_72600); }); L158281: t158282; }); Value w_72603 = ({ const Value t158288 = ({ Value t158285; t158285 = ({ const Value t158287 = ({ const Value t158286 = b_72602; if (t158286.none()) goto L158284; get(t158286, NM(197), SITE(106698)); }); if (t158287.none()) goto L158284; element(t158287, 0.0); }); L158284: t158285; }); truthy(t158288) ? t158288 : Value(0.0); }); Value heap5_72604 = ({ const Value t158294 = ({ const Value t158291 = ({ const Value t158290 = ({ const Value t158289 = b_72602; !truthy(t158289) ? t158289 : Value(less(w_72603, Value(7.0), 1)); }); !truthy(t158290) ? t158290 : Value(less(w_72603, Value(130.0), 0)); }); !truthy(t158291) ? t158291 : Value(!equal(get(b_72602, NM(54), SITE(106699)), Value((-1.0)))); }); !truthy(t158294) ? t158294 : Value(!truthy(({ const Value t158292 = own9_72599; ({ const Value t158293[] = {k_72600}; invoke(t158292, NM(305), SITE(106700), t158293, uint32_t(1)); }); }))); });
(void)({ Value t158305 = get(land2_72598, NM(1395), SITE(106703)); ({ const Value t158304 = ({ const Value t158295[] = {f3_72601, ({ const Value t158300 = ({ Value t158297; t158297 = ({ const Value t158298 = b_72602; if (t158298.none()) goto L158296; get(t158298, NM(208), SITE(106701)); }); L158296: t158297; }); truthy(t158300) ? t158300 : Value(((num(({ const Value t158299 = w_72603; truthy(t158299) ? t158299 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t158302; t158302 = ({ const Value t158303 = b_72602; if (t158303.none()) goto L158301; get(t158303, NM(448), SITE(106702)); }); L158301: t158302; }))), Value(function(w11782, "", 0, {heap5_72604, land2_72598, k_72600}, 2))}; call(G.onStreet_2458, undefined, t158295, uint32_t(4)); }); put(t158305, k_72600, t158304); t158304; }); });
}
}
return undefined;
}
// fish 75971
Value w11827(const Call& c) { Globals& G = *now_; (void)c;     Value S37_72742 = c[0]; 
const Value t158751 = S37_72742; needObject(t158751); Value P15_72743 = get(t158751, NM(677), SITE(106964)); Value mat5_72744 = get(t158751, NM(269), SITE(106965)); Value K_72745 = get(t158751, NM(1029), SITE(106966));
(void)({ const Value t158752[] = {S37_72742, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_6725, undefined, t158752, uint32_t(5)); });
(void)({ const Value t158753[] = {S37_72742, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2461, undefined, t158753, uint32_t(4)); });
(void)({ const Value t158754 = S37_72742; ({ const Value t158755[] = {Value(function(w11828, "", 0, {P15_72743, mat5_72744, S37_72742}, 2))}; invoke(t158754, NM(1077), SITE(106967), t158755, uint32_t(1)); }); });
(void)({ const Value t158756[] = {S37_72742, Value(0.3)}; call(G.seller_2470, undefined, t158756, uint32_t(2)); });
(void)({ const Value t158757[] = {S37_72742, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2471, undefined, t158757, uint32_t(2)); });
(void)({ const Value t158758 = S37_72742; ({ const Value t158759[] = {Value(0.0), Value(1.95)}; invoke(t158758, NM(1581), SITE(106968), t158759, uint32_t(2)); }); });
(void)get(K_72745, NM(150), SITE(106969));
return undefined;
}
// function 76058
Value w11838(const Call& c) { (void)c;   const Value P15_72775 = c.fn->held_()[0]; const Value mat5_72776 = c.fn->held_()[1]; const Value S37_72774 = c.fn->held_()[2];   
(void)({ const Value t158882 = P15_72775; ({ const Value t158883[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t158884[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_72776, undefined, t158884, uint32_t(1)); })}; invoke(t158882, NM(274), SITE(107035), t158883, uint32_t(2)); }); });
if (truthy(get(S37_72774, NM(34), SITE(107036)))) {
(void)({ const Value t158885 = P15_72775; ({ const Value t158886[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t158887[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_72776, undefined, t158887, uint32_t(1)); }), Value(1.1)}; invoke(t158885, NM(275), SITE(107037), t158886, uint32_t(3)); }); });
}
return undefined;
}
// taro 76589
Value w11911(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159541[] = {Value(5.0), G.taro_2515}; call(G.set7_2500, undefined, t159541, uint32_t(2)); });
}
// stilts 77430
Value w11946(const Call& c) { Globals& G = *now_; (void)c;     Value K_73313 = c[0]; Value i_73314 = c[1]; Value T5_73315 = c[2]; 
const Value t160002 = T5_73315; needObject(t160002); Value r_73316 = get(t160002, NM(157), SITE(107651)); Value P15_73317 = ({ const Value t160003[] = {K_73313, get(T5_73315, NM(113), SITE(107652)), add(get(T5_73315, NM(8), SITE(107653)), Value(1.0)), get(T5_73315, NM(264), SITE(107654)), get(T5_73315, NM(49), SITE(107655))}; call(G.pen5_2492, undefined, t160003, uint32_t(5)); }); double n3_73318 = (2.0 + double(i32((num(({ const Value t160004[] = {Value(1.0)}; call(r_73316, undefined, t160004, uint32_t(1)); })) * 2.6)) | i32(0.0)));
(void)({ const double t160005 = 0.9; set(get(K_73313, NM(159), SITE(107656)), NM(182), Value(t160005), SITE(107657)); t160005; });
double a2_73319 = ((-n3_73318) * 6.0);
(void)({ const Value t160006[] = {K_73313, P15_73317, Value((a2_73319 - 4.0)), Value((9.0 + (3.0 * num(({ const Value t160007[] = {Value(3.0)}; call(r_73316, undefined, t160007, uint32_t(1)); }))))), Value((3.0 + double(i32(num(get(i_73314, NM(136), SITE(107658)))) & i32(3.0)))), ({ const Value t160008 = T5_73315; ({ const Value t160009[] = {listed({Value(94.0), Value(112.0), Value(69.0)})}; invoke(t160008, NM(269), SITE(107659), t160009, uint32_t(1)); }); })}; call(G.plant4_2542, undefined, t160006, uint32_t(6)); });
{ double j_73322 = 0.0;
for (; (j_73322 < n3_73318); (j_73322 = (j_73322 + 1.0))) {
{
double w_73323 = (6.0 + (2.4 * num(({ const Value t160011[] = {Value((10.0 + j_73322))}; call(r_73316, undefined, t160011, uint32_t(1)); }))));
(void)({ double t160013 = a2_73319; double t160014 = (1.8 + (0.7 * num(({ const Value t160012[] = {Value((14.0 + j_73322))}; call(r_73316, undefined, t160012, uint32_t(1)); })))); double t160015 = (30.0 + (j_73322 * 20.0)); f2908(K_73313, P15_73317, t160013, w_73323, t160014, r_73316, t160015, get(T5_73315, NM(269), SITE(107660)), undefined); });
if ((j_73322 == 1.0)) {
(void)({ const Value t160016[] = {K_73313, P15_73317, Value(((a2_73319 + w_73323) + 1.6)), Value((8.0 + (4.0 * num(({ const Value t160017[] = {Value(4.0)}; call(r_73316, undefined, t160017, uint32_t(1)); }))))), Value((5.0 + double(i32(num(get(i_73314, NM(136), SITE(107661)))) & i32(1.0)))), ({ const Value t160018 = T5_73315; ({ const Value t160019[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; invoke(t160018, NM(269), SITE(107662), t160019, uint32_t(1)); }); })}; call(G.plant4_2542, undefined, t160016, uint32_t(6)); });
}
(void)(a2_73319 = ({ double t160021 = a2_73319; (t160021 + ((w_73323 + 3.0) + (3.0 * num(({ const Value t160020[] = {Value((18.0 + j_73322))}; call(r_73316, undefined, t160020, uint32_t(1)); }))))); }));
}
} }
if (less(get(T5_73315, NM(264), SITE(107663)), Value(2.4), 1)) {
{
{ double e_73324 = 0.0;
for (; (e_73324 < 3.0); (e_73324 = (e_73324 + 1.0))) {
(void)({ const Value t160023 = P15_73317; ({ const Value t160024[] = {listed({listed({Value(((((-n3_73318) * 6.0) + 1.0) + (e_73324 * 0.9))), Value(0.0)}), listed({Value(((((-n3_73318) * 6.0) + 0.5) + (e_73324 * 0.9))), Value(0.5), Value(((((-n3_73318) * 6.0) + 1.1) + (e_73324 * 0.9))), Value(0.9)}), listed({Value(((((-n3_73318) * 6.0) + 1.5) + (e_73324 * 0.9))), Value(0.9)}), listed({Value(((((-n3_73318) * 6.0) + 2.0) + (e_73324 * 0.9))), Value(0.5), Value(((((-n3_73318) * 6.0) + 1.5) + (e_73324 * 0.9))), Value(0.0)})}), ({ const Value t160025 = T5_73315; ({ const Value t160026[] = {listed({Value(140.0), Value(92.0), Value(66.0)})}; invoke(t160025, NM(269), SITE(107664), t160026, uint32_t(1)); }); })}; invoke(t160023, NM(512), SITE(107665), t160024, uint32_t(2)); }); });
} }
(void)({ const Value t160027[] = {K_73313, P15_73317, Value(a2_73319), Value((a2_73319 + 5.0)), Value(1.9), get(i_73314, NM(136), SITE(107666)), get(T5_73315, NM(269), SITE(107667))}; call(G.washing_2543, undefined, t160027, uint32_t(7)); });
if (less(get(get(K_73313, NM(150), SITE(107668)), NM(133), SITE(107669)), Value(0.4), 0)) {
(void)({ const Value t160028[] = {K_73313, Value(((num(get(i_73314, NM(78), SITE(107670))) - (n3_73318 * 6.0)) - 1.5)), Value((num(get(i_73314, NM(138), SITE(107671))) - 1.0)), Value(Jmod(num(get(i_73314, NM(136), SITE(107672))), 91.0)), made(SHAPE(4), {TX(719), Value(1.0)})}; call(G.farmer_2541, undefined, t160028, uint32_t(5)); });
}
}
}
if (less(get(get(K_73313, NM(191), SITE(107673)), NM(223), SITE(107674)), Value(0.01), 1)) {
(void)({ const Value t160029[] = {K_73313, P15_73317, listed({listed({Value((((-n3_73318) * 6.0) + 2.0)), Value(2.4)}), listed({Value((a2_73319 - 6.0)), Value(2.6)})}), G.KEROSENE_2533, Value(1.0), Value(2.4)}; call(G.lampRow_2548, undefined, t160029, uint32_t(6)); });
}
const Value t160030 = K_73313; needObject(t160030); Value c2_73320 = get(t160030, NM(159), SITE(107675)); Value time_73321 = get(t160030, NM(153), SITE(107676));
if (less(({ const Value t160031[] = {Value(6.0)}; call(r_73316, undefined, t160031, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_73325 = 0.0;
for (; (e_73325 < 5.0); (e_73325 = (e_73325 + 1.0))) {
{
Value u_73326 = f61(time_73321, 0.07, e_73325, Value(5.0), undefined);
(void)({ const Value t160037 = ({ const Value t160033 = K_73313; ({ const Value t160034[] = {({ const Value t160035 = K_73313; ({ const Value t160036[] = {get(get(K_73313, NM(191), SITE(107677)), NM(302), SITE(107678)), get(get(K_73313, NM(191), SITE(107679)), NM(49), SITE(107680)), Value(0.3)}; invoke(t160035, NM(263), SITE(107681), t160036, uint32_t(3)); }); }), Value((0.2 * (1.0 - num(u_73326))))}; invoke(t160033, NM(262), SITE(107682), t160034, uint32_t(2)); }); }); set(c2_73320, NM(27), t160037, SITE(107683)); t160037; });
(void)({ const Value t160038 = c2_73320; invoke(t160038, NM(179), SITE(107684), nullptr, uint32_t(0)); });
(void)({ const Value t160039 = c2_73320; ({ const Value t160040[] = {({ const Value t160041 = P15_73317; ({ const Value t160042[] = {Value(((((-n3_73318) * 6.0) + 5.0) + (num(u_73326) * 5.0)))}; invoke(t160041, NM(113), SITE(107685), t160042, uint32_t(1)); }); }), ({ const Value t160043 = P15_73317; ({ const Value t160044[] = {Value((5.6 + (num(u_73326) * 7.0)))}; invoke(t160043, NM(270), SITE(107686), t160044, uint32_t(1)); }); }), Value(({ double t160045 = (0.4 + (num(u_73326) * 1.7)); (t160045 * num(get(T5_73315, NM(264), SITE(107687)))); })), Value(0.0), Value(G.TAU40_2481)}; invoke(t160039, NM(195), SITE(107688), t160040, uint32_t(5)); }); });
(void)({ const Value t160046 = c2_73320; invoke(t160046, NM(181), SITE(107689), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 77490
Value w11951(const Call& c) { (void)c;   const double a2_73360 = num(c.fn->held_()[0]);  Value y_73361 = c[0]; 
return listed({listed({Value(((a2_73360 - 4.1) + (num(y_73361) * 0.12))), y_73361}), listed({Value(a2_73360), Value((num(y_73361) - 0.4))}), listed({Value(((a2_73360 + 4.1) - (num(y_73361) * 0.12))), y_73361})});
}
// buffaloking 78223
Value w12003(const Call& c) { Globals& G = *now_; (void)c;     Value K_73895 = c[0]; Value q2_73896 = c[1]; Value T5_73897 = c[2]; 
(void)({ const Value t161860 = K_73895; ({ const Value t161861[] = {TX(1209), get(q2_73896, NM(78), SITE(108871)), get(q2_73896, NM(138), SITE(108872)), made(SHAPE(1834), {Value(1.0), Value(0.1), TX(8209), get(K_73895, NM(153), SITE(108873)), TX(8210)})}; invoke(t161860, NM(986), SITE(108874), t161861, uint32_t(4)); }); });
Value P15_73898 = ({ const Value t161862[] = {K_73895, get(T5_73897, NM(7), SITE(108875)), get(T5_73897, NM(8), SITE(108876)), get(T5_73897, NM(264), SITE(108877)), get(T5_73897, NM(268), SITE(108878))}; call(G.pen5_2492, undefined, t161862, uint32_t(5)); });
(void)({ const Value t161863 = P15_73898; ({ const Value t161864[] = {listed({listed({Value((-0.5)), Value(1.42)}), listed({Value(0.0), Value(1.6), Value(0.5), Value(1.42)}), listed({Value(0.4), Value(0.8)}), listed({Value((-0.4)), Value(0.8)})}), ({ const Value t161865 = T5_73897; ({ const Value t161866[] = {listed({Value(192.0), Value(58.0), Value(62.0)})}; invoke(t161865, NM(181), SITE(108879), t161866, uint32_t(1)); }); })}; invoke(t161863, NM(512), SITE(108880), t161864, uint32_t(2)); }); });
(void)({ const Value t161867 = P15_73898; ({ const Value t161868[] = {listed({listed({Value(0.7), Value(1.3)}), listed({Value(0.8), Value(0.8), Value(1.2), Value(0.9)})}), null, ({ const Value t161869 = T5_73897; ({ const Value t161870[] = {listed({Value(240.0), Value(180.0), Value(60.0)})}; invoke(t161869, NM(181), SITE(108881), t161870, uint32_t(1)); }); })}; invoke(t161867, NM(512), SITE(108882), t161868, uint32_t(3)); }); });
{ double e_73899 = 0.0;
for (; (e_73899 < 5.0); (e_73899 = (e_73899 + 1.0))) {
(void)({ const Value t161872 = K_73895; ({ const Value t161873[] = {({ Value t161875 = get(q2_73896, NM(78), SITE(108883)); add(t161875, ({ Value t161874 = listed({Value((-3.0)), Value((-2.0)), Value(2.4), Value(3.3), Value(4.2)}); element(t161874, e_73899); })); }), Value((num(get(q2_73896, NM(138), SITE(108884))) - 0.5)), ({ Obj* t161876 = object(5); copyInto(t161876, ({ const Value t161877 = K_73895; ({ const Value t161878[] = {({ Value t161879 = get(q2_73896, NM(140), SITE(108885)); add(t161879, Value(e_73899)); })}; invoke(t161877, NM(378), SITE(108886), t161878, uint32_t(1)); }); })); t161876->put(NM(144), Value(((e_73899 < 2.0) ? 1.0 : (-1.0)))); t161876->put(NM(143), ((e_73899 == 3.0) ? TX(70) : TX(1063))); t161876->put(NM(58), ((e_73899 == 3.0) ? TX(718) : ({ 0.0; undefined; }))); t161876->put(NM(163), Value(((e_73899 == 4.0) ? 0.66 : 1.0))); Value{t161876}; })}; invoke(t161872, NM(156), SITE(108887), t161873, uint32_t(3)); }); });
} }
return undefined;
}
// function 79630
Value w12069(const Call& c) { (void)c;   const double b_74348 = num(c.fn->held_()[0]);  Value e_74349 = c[0]; 
return listed({listed({listed({Value((b_74348 + (num(e_74349) * 4.0))), Value(0.3)}), listed({Value((b_74348 + (num(e_74349) * 4.0))), Value(0.9)})}), listed({listed({Value(b_74348), Value((0.4 + (double(i32(num(e_74349)) & i32(1.0)) * 0.4)))}), listed({Value((b_74348 + 12.0)), Value((0.4 + (double(i32(num(e_74349)) & i32(1.0)) * 0.4)))})})});
}
// tasting 81223
Value w12187(const Call& c) { Globals& G = *now_; (void)c;     Value K_75250 = c[0]; Value i_75251 = c[1]; Value T5_75252 = c[2]; 
const Value t165548 = T5_75252; needObject(t165548); Value r_75253 = get(t165548, NM(157), SITE(111164)); Value P15_75254 = ({ const Value t165549[] = {K_75250, T5_75252, ({ const Value t165550[] = {T5_75252}; call(G.flip_2609, undefined, t165550, uint32_t(1)); })}; call(G.P02_2606, undefined, t165549, uint32_t(3)); }); Value st4_75255 = ({ const Value t165551 = T5_75252; ({ const Value t165552[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t165551, NM(269), SITE(111165), t165552, uint32_t(1)); }); });
(void)({ const Value t165553 = P15_75254; ({ const Value t165554[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_75255}; invoke(t165553, NM(112), SITE(111166), t165554, uint32_t(5)); }); });
(void)({ const Value t165555 = P15_75254; ({ const Value t165556[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t165557 = T5_75252; ({ const Value t165558[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t165557, NM(269), SITE(111167), t165558, uint32_t(1)); }); })}; invoke(t165555, NM(112), SITE(111168), t165556, uint32_t(5)); }); });
{ double e_75256 = 0.0;
for (; (e_75256 < 7.0); (e_75256 = (e_75256 + 1.0))) {
(void)({ const Value t165560 = P15_75254; ({ const Value t165561[] = {Value(((-2.4) + (e_75256 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t165562[] = {K_75250, Value((0.2 + (0.1 * e_75256)))}; call(G.pane3_2491, undefined, t165562, uint32_t(2)); })}; invoke(t165560, NM(112), SITE(111169), t165561, uint32_t(5)); }); });
} }
(void)({ const Value t165563 = P15_75254; ({ const Value t165564[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t165565 = T5_75252; ({ const Value t165566[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t165565, NM(269), SITE(111170), t165566, uint32_t(1)); }); })}; invoke(t165563, NM(112), SITE(111171), t165564, uint32_t(5)); }); });
{ double e_75257 = 0.0;
for (; (e_75257 < 6.0); (e_75257 = (e_75257 + 1.0))) {
{
(void)({ const Value t165568 = P15_75254; ({ const Value t165569[] = {Value(((-15.6) + (e_75257 * 1.3))), Value(0.6), Value(0.6), ({ const Value t165570 = T5_75252; ({ const Value t165571[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t165570, NM(269), SITE(111172), t165571, uint32_t(1)); }); })}; invoke(t165568, NM(261), SITE(111173), t165569, uint32_t(4)); }); });
if ((e_75257 < 5.0)) {
(void)({ const Value t165572 = P15_75254; ({ const Value t165573[] = {Value(((-14.95) + (e_75257 * 1.3))), Value(1.66), Value(0.6), ({ const Value t165574 = T5_75252; ({ const Value t165575[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t165574, NM(269), SITE(111174), t165575, uint32_t(1)); }); })}; invoke(t165572, NM(261), SITE(111175), t165573, uint32_t(4)); }); });
}
}
} }
{ double e_75258 = 0.0;
for (; (e_75258 < 3.0); (e_75258 = (e_75258 + 1.0))) {
{
double a2_75259 = (20.0 + (e_75258 * 4.0));
(void)({ const Value t165577 = P15_75254; ({ const Value t165578[] = {listed({listed({listed({Value(a2_75259), Value(0.0)}), listed({Value(a2_75259), Value(2.4)})})}), ({ const Value t165579 = T5_75252; ({ const Value t165580[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t165579, NM(269), SITE(111176), t165580, uint32_t(1)); }); }), Value(1.1)}; invoke(t165577, NM(275), SITE(111177), t165578, uint32_t(3)); }); });
(void)({ const Value t165581 = P15_75254; ({ const Value t165582[] = {listed({listed({Value((a2_75259 - 1.5)), Value(2.1)}), listed({Value(a2_75259), Value(2.8)}), listed({Value((a2_75259 + 1.5)), Value(2.1)})}), ({ const Value t165583 = T5_75252; ({ const Value t165584[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t165583, NM(269), SITE(111178), t165584, uint32_t(1)); }); })}; invoke(t165581, NM(274), SITE(111179), t165582, uint32_t(2)); }); });
if (less(({ const Value t165585[] = {K_75250, ({ Value t165586 = get(i_75251, NM(136), SITE(111180)); add(t165586, Value(e_75258)); })}; call(G.day10_2398, undefined, t165585, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t165587 = K_75250; ({ const Value t165588[] = {({ Value t165589 = get(i_75251, NM(78), SITE(111181)); add(t165589, Value((num(get(P15_75254, NM(144), SITE(111182))) * (a2_75259 - 0.8)))); }), Value((num(get(i_75251, NM(138), SITE(111183))) - 0.5)), ({ Obj* t165590 = object(5); copyInto(t165590, ({ const Value t165591 = K_75250; ({ const Value t165592[] = {({ Value t165593 = get(i_75251, NM(136), SITE(111184)); add(t165593, Value(e_75258)); })}; invoke(t165591, NM(378), SITE(111185), t165592, uint32_t(1)); }); })); t165590->put(NM(143), TX(969)); t165590->put(NM(581), TX(1147)); t165590->put(NM(144), get(P15_75254, NM(144), SITE(111186))); t165590->put(NM(58), TX(717)); Value{t165590}; })}; invoke(t165587, NM(156), SITE(111187), t165588, uint32_t(3)); }); });
if (less(({ const Value t165594[] = {Value((e_75258 + 5.0))}; call(r_75253, undefined, t165594, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t165595 = K_75250; ({ const Value t165596[] = {({ Value t165597 = get(i_75251, NM(78), SITE(111188)); add(t165597, Value((num(get(P15_75254, NM(144), SITE(111189))) * (a2_75259 + 0.9)))); }), Value((num(get(i_75251, NM(138), SITE(111190))) - 0.5)), ({ Obj* t165598 = object(4); copyInto(t165598, ({ const Value t165599 = K_75250; ({ const Value t165600[] = {add(({ Value t165601 = get(i_75251, NM(136), SITE(111191)); add(t165601, Value(e_75258)); }), Value(4.0))}; invoke(t165599, NM(378), SITE(111192), t165600, uint32_t(1)); }); })); t165598->put(NM(143), TX(969)); t165598->put(NM(581), TX(1147)); t165598->put(NM(144), Value((-num(get(P15_75254, NM(144), SITE(111193)))))); Value{t165598}; })}; invoke(t165595, NM(156), SITE(111194), t165596, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// penguins 81928
Value w12256(const Call& c) { Globals& G = *now_; (void)c;     Value K_75751 = c[0]; Value q2_75752 = c[1]; Value T5_75753 = c[2]; 
double n3_75754 = (7.0 + double(i32((num(({ const Value t167219 = T5_75753; ({ const Value t167220[] = {Value(1.0)}; invoke(t167219, NM(157), SITE(112140), t167220, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_75755 = get(T5_75753, NM(181), SITE(112141));
{ double j_75756 = 0.0;
for (; (j_75756 < n3_75754); (j_75756 = (j_75756 + 1.0))) {
{
bool still12_75757 = (Jmod(j_75756, 3.0) == 0.0); double w_75758 = 0.35; double dir_75759 = (truthy(double(i32(j_75756) & i32(1.0))) ? 1.0 : (-1.0)); double off3_75760 = (still12_75757 ? 0.0 : (3.0 * std::sin(({ double t167222 = ((num(get(K_75751, NM(153), SITE(112142))) * w_75758) * 0.3); (t167222 + j_75756); })))); double go4_75761 = (still12_75757 ? dir_75759 : ((std::cos(({ double t167223 = ((num(get(K_75751, NM(153), SITE(112143))) * w_75758) * 0.3); (t167223 + j_75756); })) > 0.0) ? 1.0 : (-1.0))); Value X_75762 = add(({ Value t167224 = get(q2_75752, NM(78), SITE(112144)); add(t167224, Value(((j_75756 - (n3_75754 / 2.0)) * 1.15))); }), Value(off3_75760)); Value z_75763 = ({ Value t167225 = get(q2_75752, NM(138), SITE(112145)); add(t167225, Value((Jmod(j_75756, 3.0) * 0.8))); }); const Value t167227 = listOf(({ const Value t167226[] = {K_75751, X_75762, z_75763}; call(G.foot4_2539, undefined, t167226, uint32_t(3)); })); Value x_75764 = element(t167227, 0.0); Value y_75765 = element(t167227, 1.0); Value m3_75766 = element(t167227, 2.0); Value P15_75767 = ({ const Value t167228[] = {K_75751, x_75764, y_75765, m3_75766, get(T5_75753, NM(268), SITE(112146)), Value(go4_75761)}; call(G.pen5_2492, undefined, t167228, uint32_t(6)); }); double s2_75768 = (still12_75757 ? 0.0 : (0.06 * std::sin(({ double t167229 = (num(get(K_75751, NM(153), SITE(112147))) * 6.0); (t167229 + j_75756); }))));
(void)({ const double t167230 = 0.7; set(get(K_75751, NM(159), SITE(112148)), NM(182), Value(t167230), SITE(112149)); t167230; });
(void)({ const Value t167231 = P15_75767; ({ const Value t167232[] = {listed({listed({Value(((-0.13) + s2_75768)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_75768)), Value(0.5)}), listed({Value((0.0 + s2_75768)), Value(0.62), Value((0.08 + s2_75768)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_75768)), Value(0.02)})}), ({ const Value t167233[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_75755, undefined, t167233, uint32_t(1)); })}; invoke(t167231, NM(512), SITE(112150), t167232, uint32_t(2)); }); });
(void)({ const Value t167234 = P15_75767; ({ const Value t167235[] = {listed({listed({Value((0.02 + s2_75768)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_75768)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_75768)), Value(0.05)})}), ({ const Value t167236[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_75755, undefined, t167236, uint32_t(1)); }), Value(false)}; invoke(t167234, NM(512), SITE(112151), t167235, uint32_t(3)); }); });
(void)({ const Value t167237 = P15_75767; ({ const Value t167238[] = {listed({listed({Value((0.08 + s2_75768)), Value(0.53)}), listed({Value((0.2 + s2_75768)), Value(0.5)}), listed({Value((0.08 + s2_75768)), Value(0.48)})}), ({ const Value t167239[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_75755, undefined, t167239, uint32_t(1)); }), Value(false)}; invoke(t167237, NM(274), SITE(112152), t167238, uint32_t(3)); }); });
(void)({ const Value t167240 = P15_75767; ({ const Value t167241[] = {listed({listed({listed({Value(((-0.1) + s2_75768)), Value(0.4)}), listed({Value(((-0.2) + s2_75768)), Value(0.2)})})}), ({ const Value t167242[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_75755, undefined, t167242, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_75766))))}; invoke(t167240, NM(275), SITE(112153), t167241, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 81962
Value w12262(const Call& c) { (void)c;   const double n3_75791 = num(c.fn->held_()[0]); const Value K_75785 = c.fn->held_()[1]; const Value q2_75786 = c.fn->held_()[2]; const double dir_75788 = num(c.fn->held_()[3]); const Value u_75789 = c.fn->held_()[4]; const Value S37_75792 = c.fn->held_()[5];   
{ double j_75793 = 0.0;
for (; (j_75793 < n3_75791); (j_75793 = (j_75793 + 1.0))) {
(void)({ const Value t167299 = K_75785; ({ const Value t167300[] = {({ Value t167301 = get(q2_75786, NM(78), SITE(112190)); add(t167301, Value((dir_75788 * (num(u_75789) - (j_75793 * 1.5))))); }), ({ Value t167302 = get(q2_75786, NM(138), SITE(112191)); add(t167302, Value((double(i32(j_75793) & i32(1.0)) * 0.8))); }), ({ Obj* t167303 = object(7); copyInto(t167303, ({ const Value t167304 = K_75785; ({ const Value t167305[] = {({ Value t167306 = get(q2_75786, NM(140), SITE(112192)); add(t167306, Value(j_75793)); })}; invoke(t167304, NM(378), SITE(112193), t167305, uint32_t(1)); }); })); t167303->put(NM(91), element(S37_75792, Jmod(double(i32(num(({ Value t167307 = get(q2_75786, NM(140), SITE(112194)); add(t167307, Value(j_75793)); }))) & i32(255.0)), 5.0))); t167303->put(NM(97), TX(1083)); t167303->put(NM(144), Value(dir_75788)); t167303->put(NM(141), Value(({ double t167308 = (num(u_75789) * 2.4); (t167308 + (j_75793 * 0.6)); }))); t167303->put(NM(361), Value(true)); t167303->put(NM(163), Value(0.98)); Value{t167303}; })}; invoke(t167299, NM(156), SITE(112195), t167300, uint32_t(3)); }); });
} }
return undefined;
}
// species 82361
Value w12313(const Call& c) { (void)c;     Value r_76068 = c[0]; Value d_76069 = c[1]; 
return (less(r_76068, Value(0.3), 0) ? listed({TX(82), Value(5.0), Value(10.0)}) : (less(r_76068, Value(0.5), 0) ? listed({TX(2120), Value(3.0), Value(6.5)}) : (less(r_76068, Value(0.56), 0) ? listed({TX(8139), Value(6.0), Value(11.0)}) : (less(r_76068, Value((0.6 + (num(d_76069) * 0.02))), 0) ? listed({TX(8272), Value(6.0), Value(10.0)}) : (less(r_76068, Value(0.84), 0) ? listed({TX(257), Value(0.5), Value(1.2)}) : listed({TX(8273), Value(1.6), Value(3.6)}))))));
}
// mangrove 85020
Value w12505(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t169023[] = {Value(5.0), ({ const Value t169024[] = {G.mangrove_2750}; call(G.mid3_2521, undefined, t169024, uint32_t(1)); })}; call(G.set7_2500, undefined, t169023, uint32_t(2)); });
}
// citrustower 85983
Value w12566(const Call& c) { Globals& G = *now_; (void)c;     Value K_77088 = c[0]; Value i_77089 = c[1]; Value T5_77090 = c[2]; 
Value P15_77091 = ({ const Value t170524[] = {K_77088, i_77089, T5_77090}; call(G.begin_2737, undefined, t170524, uint32_t(3)); }); Value q2_77092 = ({ const Value t170525 = T5_77090; ({ const Value t170526[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t170525, NM(269), SITE(114033), t170526, uint32_t(1)); }); });
(void)({ const Value t170527 = P15_77091; ({ const Value t170528[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(5.0), ({ const Value t170529 = T5_77090; ({ const Value t170530[] = {listed({Value(214.0), Value(202.0), Value(180.0)})}; invoke(t170529, NM(269), SITE(114034), t170530, uint32_t(1)); }); })}; invoke(t170527, NM(112), SITE(114035), t170528, uint32_t(5)); }); });
(void)({ const Value t170531 = P15_77091; ({ const Value t170532[] = {Value((-4.4)), Value(0.0), Value(8.8), Value(62.0), q2_77092}; invoke(t170531, NM(112), SITE(114036), t170532, uint32_t(5)); }); });
(void)({ const Value t170533 = P15_77091; ({ const Value t170534[] = {listed({listed({listed({Value((-1.5)), Value(4.0)}), listed({Value((-1.5)), Value(58.0)})}), listed({listed({Value(1.5), Value(4.0)}), listed({Value(1.5), Value(58.0)})})}), ({ const Value t170535 = T5_77090; ({ const Value t170536[] = {listed({Value(222.0), Value(146.0), Value(76.0)})}; invoke(t170535, NM(269), SITE(114037), t170536, uint32_t(1)); }); }), Value(Jmax(1.1, (0.8 * num(get(P15_77091, NM(264), SITE(114038))))))}; invoke(t170533, NM(275), SITE(114039), t170534, uint32_t(3)); }); });
(void)({ const Value t170537 = P15_77091; ({ const Value t170538[] = {Value((-6.4)), Value(58.0), Value(12.8), Value(5.0), ({ const Value t170539 = T5_77090; ({ const Value t170540[] = {listed({Value(146.0), Value(176.0), Value(182.0)})}; invoke(t170539, NM(269), SITE(114040), t170540, uint32_t(1)); }); })}; invoke(t170537, NM(112), SITE(114041), t170538, uint32_t(5)); }); });
(void)({ const Value t170541 = P15_77091; ({ const Value t170542[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(1.2), q2_77092}; invoke(t170541, NM(112), SITE(114042), t170542, uint32_t(5)); }); });
(void)({ const Value t170543 = P15_77091; ({ const Value t170544[] = {listed({listed({listed({Value(0.0), Value(64.0)}), listed({Value(0.0), Value(76.0)})})})}; invoke(t170543, NM(275), SITE(114043), t170544, uint32_t(1)); }); });
(void)({ const Value t170545[] = {K_77088, P15_77091, listed({listed({Value(0.0), Value(76.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_77088, NM(153), SITE(114044))) * 2.0)))))}; call(G.lampRow_2548, undefined, t170545, uint32_t(5)); });
(void)({ const Value t170546[] = {K_77088, P15_77091, listed({listed({Value((-6.0)), Value(60.0)}), listed({Value((-2.0)), Value(60.0)}), listed({Value(2.0), Value(60.0)}), listed({Value(6.0), Value(60.0)})}), G.WARM17_2727}; call(G.lampRow_2548, undefined, t170546, uint32_t(4)); });
return undefined;
}
// parasol2 86280
Value w12588(const Call& c) { (void)c;     Value K_77271 = c[0]; Value P15_77272 = c[1]; Value a2_77273 = c[2]; Value h4_77274 = c[3]; Value col_77275 = c[4]; Value t171138 = c[5]; if (t171138.undef()) t171138 = Value(0.12); Value lean5_77276 = t171138; 
(void)({ const Value t171139 = P15_77272; ({ const Value t171140[] = {listed({listed({listed({a2_77273, Value(0.0)}), listed({add(a2_77273, Value((num(lean5_77276) * num(h4_77274)))), h4_77274})})}), ({ const Value t171141 = K_77271; ({ const Value t171142[] = {({ const Value t171143 = K_77271; ({ const Value t171144[] = {({ const Value t171145 = get(K_77271, NM(191), SITE(114380)); ({ const Value t171146[] = {listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t171145, NM(296), SITE(114381), t171146, uint32_t(1)); }); }), get(get(K_77271, NM(191), SITE(114382)), NM(79), SITE(114383)), Value(0.15)}; invoke(t171143, NM(263), SITE(114384), t171144, uint32_t(3)); }); })}; invoke(t171141, NM(262), SITE(114385), t171142, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(P15_77272, NM(264), SITE(114386))))))}; invoke(t171139, NM(275), SITE(114387), t171140, uint32_t(3)); }); });
Value x_77277 = add(a2_77273, Value((num(lean5_77276) * num(h4_77274)))); Value l_77278 = Value(array());
{ double e_77279 = 0.0;
for (; (e_77279 <= 6.0); (e_77279 = (e_77279 + 1.0))) {
{
double u_77280 = (((e_77279 / 6.0) * 2.0) - 1.0);
(void)({ const Value t171148 = l_77278; ({ const Value t171149[] = {listed({add(x_77277, Value((u_77280 * 1.35))), Value(({ double t171150 = ((num(h4_77274) - 0.12) + (0.42 * (1.0 - (u_77280 * u_77280)))); (t171150 - ((num(lean5_77276) * u_77280) * 0.9)); }))})}; invoke(t171148, NM(2), SITE(114388), t171149, uint32_t(1)); }); });
}
} }
(void)({ const Value t171151 = P15_77272; ({ const Value t171152[] = {({ Arr* t171153 = array(4); spread(t171153, l_77278); t171153->push(listed({add(x_77277, Value(1.0)), Value(({ double t171154 = (num(h4_77274) - 0.02); (t171154 - (num(lean5_77276) * 0.9)); }))})); t171153->push(listed({x_77277, add(h4_77274, Value(0.02))})); t171153->push(listed({Value((num(x_77277) - 1.0)), Value(({ double t171155 = (num(h4_77274) - 0.02); (t171155 + (num(lean5_77276) * 0.9)); }))})); Value{t171153}; }), col_77275}; invoke(t171151, NM(274), SITE(114389), t171152, uint32_t(2)); }); });
return undefined;
}
// dominopark 88074
Value w12719(const Call& c) { Globals& G = *now_; (void)c;     Value K_78106 = c[0]; Value i_78107 = c[1]; Value T5_78108 = c[2]; 
Value P15_78109 = ({ const Value t173366[] = {K_78106, i_78107, T5_78108}; call(G.PT3_2802, undefined, t173366, uint32_t(3)); }); Value mat5_78110 = ({ const Value t173367[] = {K_78106}; call(G.near6_2489, undefined, t173367, uint32_t(1)); }); Value post2_78111 = ({ const Value t173368[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_78110, undefined, t173368, uint32_t(1)); }); Value tile_78112 = ({ const Value t173369[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_78110, undefined, t173369, uint32_t(1)); });
(void)({ const Value t173370 = P15_78109; ({ const Value t173371[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t173372[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_78110, undefined, t173372, uint32_t(1)); })}; invoke(t173370, NM(112), SITE(115817), t173371, uint32_t(5)); }); });
(void)({ const Value t173373 = P15_78109; ({ const Value t173374[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t173375[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_78110, undefined, t173375, uint32_t(1)); })}; invoke(t173373, NM(112), SITE(115818), t173374, uint32_t(5)); }); });
(void)({ const Value t173376 = P15_78109; ({ const Value t173377[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t173378[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_78110, undefined, t173378, uint32_t(1)); }), Value(false)}; invoke(t173376, NM(261), SITE(115819), t173377, uint32_t(5)); }); });
(void)({ const Value t173379 = P15_78109; ({ const Value t173380[] = {({ const Value t173381 = global(NM(174), SITE(115820)); ({ const Value t173382[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w12720, "", 2, {}, 2))}; invoke(t173381, NM(130), SITE(115821), t173382, uint32_t(2)); }); }), ({ const Value t173383[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_78110, undefined, t173383, uint32_t(1)); }), Value(1.4)}; invoke(t173379, NM(275), SITE(115822), t173380, uint32_t(3)); }); });
(void)({ const Value t173384 = P15_78109; ({ const Value t173385[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t173386[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_78110, undefined, t173386, uint32_t(1)); })}; invoke(t173384, NM(512), SITE(115823), t173385, uint32_t(2)); }); });
(void)({ const Value t173387 = P15_78109; ({ const Value t173388[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t173389[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_78110, undefined, t173389, uint32_t(1)); }), Value(2.4)}; invoke(t173387, NM(275), SITE(115824), t173388, uint32_t(3)); }); });
{ double e_78118 = 0.0;
for (; (e_78118 < 6.0); (e_78118 = (e_78118 + 1.0))) {
(void)({ const Value t173391 = P15_78109; ({ const Value t173392[] = {listed({listed({Value((2.0 + (e_78118 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_78118 * 2.4))), Value((2.2 + double(i32(e_78118) & i32(1.0)))), Value((4.4 + (e_78118 * 2.4))), Value(0.5)})}), ({ const Value t173393[] = {({ Value t173394 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(134.0), Value(162.0), Value(112.0)})}); element(t173394, double(i32(e_78118) & i32(1.0))); })}; call(mat5_78110, undefined, t173393, uint32_t(1)); }), Value(false)}; invoke(t173391, NM(512), SITE(115825), t173392, uint32_t(3)); }); });
} }
for (Walk t173395(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t173395.next();) { Value a2_78119 = t173395.now();
(void)({ const Value t173396 = P15_78109; ({ const Value t173397[] = {listed({listed({listed({a2_78119, Value(0.3)}), listed({a2_78119, Value(4.0)})})}), post2_78111, Value(Jmax(1.6, (0.34 * num(get(P15_78109, NM(264), SITE(115826))))))}; invoke(t173396, NM(275), SITE(115827), t173397, uint32_t(3)); }); });
}
(void)({ const Value t173398 = P15_78109; ({ const Value t173399[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_78112}; invoke(t173398, NM(274), SITE(115828), t173399, uint32_t(2)); }); });
if (less(get(P15_78109, NM(264), SITE(115829)), Value(3.0), 1)) {
(void)({ const Value t173400 = P15_78109; ({ const Value t173401[] = {({ const Value t173402 = global(NM(174), SITE(115830)); ({ const Value t173403[] = {made(SHAPE(12), {Value(27.0)}), Value(function(w12721, "", 2, {}, 2))}; invoke(t173402, NM(130), SITE(115831), t173403, uint32_t(2)); }); }), ({ const Value t173404[] = {K_78106, Value(0.14)}; call(G.dark2_2803, undefined, t173404, uint32_t(2)); }), Value(0.8)}; invoke(t173400, NM(275), SITE(115832), t173401, uint32_t(3)); }); });
}
double H6_78113 = 58.4; bool on13_78114 = ((less(get(get(K_78106, NM(151), SITE(115833)), NM(152), SITE(115834)), Value(8.0), 1) && less(get(get(K_78106, NM(151), SITE(115835)), NM(152), SITE(115836)), Value(21.0), 0)) && less(get(get(K_78106, NM(150), SITE(115837)), NM(133), SITE(115838)), Value(0.4), 0));
{ double e_78122 = 0.0;
for (; (e_78122 < 5.0); (e_78122 = (e_78122 + 1.0))) {
{
double a2_78123 = ((-16.0) + (e_78122 * 8.0));
(void)({ const Value t173406 = P15_78109; ({ const Value t173407[] = {Value((a2_78123 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t173408[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_78110, undefined, t173408, uint32_t(1)); })}; invoke(t173406, NM(112), SITE(115839), t173407, uint32_t(5)); }); });
(void)({ const Value t173409 = P15_78109; ({ const Value t173410[] = {listed({listed({listed({Value(a2_78123), Value(0.2)}), listed({Value(a2_78123), Value(0.9)})})}), post2_78111, Value(2.0)}; invoke(t173409, NM(275), SITE(115840), t173410, uint32_t(3)); }); });
if (on13_78114) {
{
(void)({ const Value t173411[] = {K_78106, P15_78109, Value((num(add(get(i_78107, NM(78), SITE(115841)), Value(a2_78123))) - 1.15)), Value(H6_78113), ({ Obj* t173412 = object(6); copyInto(t173412, ({ const Value t173413 = K_78106; ({ const Value t173414[] = {({ Value t173415 = get(i_78107, NM(136), SITE(115842)); add(t173415, Value((e_78122 * 4.0))); })}; invoke(t173413, NM(378), SITE(115843), t173414, uint32_t(1)); }); })); t173412->put(NM(143), TX(969)); t173412->put(NM(581), TX(1033)); t173412->put(NM(144), Value(1.0)); t173412->put(NM(103), Value(double(i32(e_78122) & i32(1.0)))); t173412->put(NM(104), TX(8527)); Value{t173412}; })}; call(G.folkAt_2808, undefined, t173411, uint32_t(5)); });
(void)({ const Value t173416[] = {K_78106, P15_78109, add(add(get(i_78107, NM(78), SITE(115844)), Value(a2_78123)), Value(1.15)), Value(H6_78113), ({ Obj* t173417 = object(6); copyInto(t173417, ({ const Value t173418 = K_78106; ({ const Value t173419[] = {add(({ Value t173420 = get(i_78107, NM(136), SITE(115845)); add(t173420, Value((e_78122 * 4.0))); }), Value(1.0))}; invoke(t173418, NM(378), SITE(115846), t173419, uint32_t(1)); }); })); t173417->put(NM(143), TX(969)); t173417->put(NM(581), TX(1033)); t173417->put(NM(144), Value((-1.0))); t173417->put(NM(103), Value(1.0)); t173417->put(NM(104), TX(7957)); Value{t173417}; })}; call(G.folkAt_2808, undefined, t173416, uint32_t(5)); });
if (truthy(Jmod(e_78122, 2.0))) {
(void)({ const Value t173421[] = {K_78106, P15_78109, add(add(get(i_78107, NM(78), SITE(115847)), Value(a2_78123)), Value(2.6)), Value((H6_78113 + 0.4)), ({ Obj* t173422 = object(2); copyInto(t173422, ({ const Value t173423 = K_78106; ({ const Value t173424[] = {add(({ Value t173425 = get(i_78107, NM(136), SITE(115848)); add(t173425, Value((e_78122 * 4.0))); }), Value(2.0))}; invoke(t173423, NM(378), SITE(115849), t173424, uint32_t(1)); }); })); t173422->put(NM(144), Value((-1.0))); Value{t173422}; })}; call(G.folkAt_2808, undefined, t173421, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t173426 = P15_78109; ({ const Value t173427[] = {TX(8528), Value(0.0), Value(4.5), Value(0.8), ({ const Value t173428 = K_78106; ({ const Value t173429[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t173428, NM(262), SITE(115850), t173429, uint32_t(2)); }); })}; invoke(t173426, NM(39), SITE(115851), t173427, uint32_t(5)); }); });
(void)({ const Value t173430[] = {K_78106, P15_78109, ({ const Value t173431 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t173432[] = {Value(function(w12722, "", 1, {}, 2))}; invoke(t173431, NM(16), SITE(115852), t173432, uint32_t(1)); }); }), G.WARM18_2794, Value(1.0), Value(3.0)}; call(G.lampRow_2548, undefined, t173430, uint32_t(6)); });
return undefined;
}
// yellowbridge 88575
Value w12764(const Call& c) { Globals& G = *now_; (void)c;     Value K_78449 = c[0]; Value i_78450 = c[1]; Value T5_78451 = c[2]; 
Value z_78452 = get(i_78450, NM(138), SITE(116407)); double m3_78453 = ({ Value t174515 = get(K_78449, NM(201), SITE(116408)); (num(t174515) / num(add(z_78452, get(K_78449, NM(313), SITE(116409))))); }); Value P15_78454 = ({ const Value t174516[] = {K_78449, ({ const Value t174517 = K_78449; ({ const Value t174518[] = {get(i_78450, NM(78), SITE(116410)), z_78452}; invoke(t174517, NM(322), SITE(116411), t174518, uint32_t(2)); }); }), ({ const Value t174519 = K_78449; ({ const Value t174520[] = {Value(0.0), z_78452}; invoke(t174519, NM(323), SITE(116412), t174520, uint32_t(2)); }); }), Value(m3_78453), get(T5_78451, NM(49), SITE(116413))}; call(G.pen5_2492, undefined, t174516, uint32_t(5)); }); const Value t174521 = T5_78451; needObject(t174521); Value mat5_78455 = get(t174521, NM(269), SITE(116414)); Value con_78456 = ({ const Value t174522[] = {listed({Value(206.0), Value(204.0), Value(194.0)})}; call(mat5_78455, undefined, t174522, uint32_t(1)); }); double E2_78458 = 3400.0; double x02_78459 = Jmax((-E2_78458), ((({ Value t174525 = get(get(K_78449, NM(112), SITE(116415)), NM(7), SITE(116416)); (num(t174525) - num(({ const Value t174523 = P15_78454; ({ const Value t174524[] = {Value(0.0)}; invoke(t174523, NM(113), SITE(116417), t174524, uint32_t(1)); }); }))); }) / m3_78453) - 60.0)); double x12_78460 = Jmin(E2_78458, ((({ Value t174528 = get(K_78449, NM(326), SITE(116418)); (num(t174528) - num(({ const Value t174526 = P15_78454; ({ const Value t174527[] = {Value(0.0)}; invoke(t174526, NM(113), SITE(116419), t174527, uint32_t(1)); }); }))); }) / m3_78453) + 60.0));
if ((x12_78460 <= x02_78459)) {
return undefined;
}
(void)({ const double t174529 = 0.7; set(get(K_78449, NM(159), SITE(116420)), NM(182), Value(t174529), SITE(116421)); t174529; });
Value l_78461 = Value(array());
{ double e_78464 = 0.0;
for (; (e_78464 <= 60.0); (e_78464 = (e_78464 + 1.0))) {
{
Value x_78465 = ({ const Value t174531[] = {Value(x02_78459), Value(x12_78460), Value((e_78464 / 60.0))}; call(G.mix3_256, undefined, t174531, uint32_t(3)); });
(void)({ const Value t174532 = l_78461; ({ const Value t174533[] = {listed({x_78465, Value(f12765(x_78465))})}; invoke(t174532, NM(2), SITE(116422), t174533, uint32_t(1)); }); });
}
} }
(void)({ const Value t174534 = P15_78454; ({ const Value t174535[] = {({ const Value t174540 = ({ const Value t174538 = ({ const Value t174536 = global(NM(174), SITE(116423)); ({ const Value t174537[] = {made(SHAPE(12), {Value((std::floor(((x12_78460 - x02_78459) / 42.0)) + 1.0))}), Value(function(w12766, "", 2, {Value(x02_78459)}, 2))}; invoke(t174536, NM(130), SITE(116424), t174537, uint32_t(2)); }); }); ({ const Value t174539[] = {Value(function(w12767, "", 1, {Value(x12_78460)}, 2))}; invoke(t174538, NM(53), SITE(116425), t174539, uint32_t(1)); }); }); ({ const Value t174541[] = {Value(function(w12768, "", 1, {}, 2))}; invoke(t174540, NM(16), SITE(116426), t174541, uint32_t(1)); }); }), con_78456, Value(Jmax(1.0, (4.0 * m3_78453)))}; invoke(t174534, NM(275), SITE(116427), t174535, uint32_t(3)); }); });
(void)({ const Value t174542 = P15_78454; ({ const Value t174543[] = {({ Arr* t174544 = array(2); spread(t174544, ({ const Value t174545 = l_78461; ({ const Value t174546[] = {Value(function(w12769, "", 1, {}, 2))}; invoke(t174545, NM(16), SITE(116428), t174546, uint32_t(1)); }); })); spread(t174544, ({ const Value t174549 = ({ const Value t174548 = ({ const Value t174547 = l_78461; invoke(t174547, NM(231), SITE(116429), nullptr, uint32_t(0)); }); invoke(t174548, NM(221), SITE(116430), nullptr, uint32_t(0)); }); ({ const Value t174550[] = {Value(function(w12770, "", 1, {}, 2))}; invoke(t174549, NM(16), SITE(116431), t174550, uint32_t(1)); }); })); Value{t174544}; }), con_78456, Value(false)}; invoke(t174542, NM(274), SITE(116432), t174543, uint32_t(3)); }); });
(void)({ const Value t174551 = P15_78454; ({ const Value t174552[] = {listed({({ const Value t174553 = l_78461; ({ const Value t174554[] = {Value(function(w12771, "", 1, {}, 2))}; invoke(t174553, NM(16), SITE(116433), t174554, uint32_t(1)); }); })}), ({ const Value t174555[] = {K_78449, Value(0.25)}; call(G.dark2_2803, undefined, t174555, uint32_t(2)); }), Value(1.0)}; invoke(t174551, NM(275), SITE(116434), t174552, uint32_t(3)); }); });
for (Walk t174556(listed({Value((-1.0)), Value(1.0)})); t174556.next();) { Value d_78476 = t174556.now();
{
double x_78477 = (num(d_78476) * 183.0);
(void)({ const Value t174557 = P15_78454; ({ const Value t174558[] = {Value((x_78477 - 5.0)), Value((-1.0)), Value(10.0), Value(6.0), con_78456, Value(false)}; invoke(t174557, NM(112), SITE(116435), t174558, uint32_t(6)); }); });
(void)({ const Value t174559 = P15_78454; ({ const Value t174560[] = {listed({listed({Value((x_78477 - 3.6)), Value(0.0)}), listed({Value((x_78477 - 2.0)), Value(131.0)}), listed({Value((x_78477 + 2.0)), Value(131.0)}), listed({Value((x_78477 + 3.6)), Value(0.0)})}), con_78456, Value((m3_78453 > 0.5))}; invoke(t174559, NM(274), SITE(116436), t174560, uint32_t(3)); }); });
Value f3_78478 = Value(array());
{ double e_78479 = 1.0;
for (; (e_78479 <= 21.0); (e_78479 = (e_78479 + 1.0))) {
(void)({ const Value t174562 = f3_78478; ({ const Value t174563[] = {listed({listed({Value(x_78477), Value((76.0 + (e_78479 * 2.3)))}), listed({Value((x_78477 - (e_78479 * 8.2))), Value(59.0)})}), listed({listed({Value(x_78477), Value((76.0 + (e_78479 * 2.3)))}), listed({Value((x_78477 + (e_78479 * 8.2))), Value(59.0)})})}; invoke(t174562, NM(2), SITE(116437), t174563, uint32_t(2)); }); });
} }
(void)({ const Value t174564 = P15_78454; ({ const Value t174565[] = {f3_78478, ({ const Value t174566 = K_78449; ({ const Value t174567[] = {({ const Value t174568 = K_78449; ({ const Value t174569[] = {({ const Value t174570 = K_78449; ({ const Value t174571[] = {({ const Value t174572 = K_78449; ({ const Value t174573[] = {z_78452, ({ const Value t174574 = get(K_78449, NM(191), SITE(116438)); ({ const Value t174575[] = {listed({Value(246.0), Value(196.0), Value(60.0)})}; invoke(t174574, NM(296), SITE(116439), t174575, uint32_t(1)); }); })}; invoke(t174572, NM(312), SITE(116440), t174573, uint32_t(2)); }); }), get(get(K_78449, NM(191), SITE(116441)), NM(79), SITE(116442)), Value((0.4 * (1.0 - num(get(get(K_78449, NM(191), SITE(116443)), NM(292), SITE(116444))))))}; invoke(t174570, NM(263), SITE(116445), t174571, uint32_t(3)); }); }), listed({Value(255.0), Value(206.0), Value(96.0)}), Value((0.6 * num(get(get(K_78449, NM(191), SITE(116446)), NM(223), SITE(116447)))))}; invoke(t174568, NM(263), SITE(116448), t174569, uint32_t(3)); }); })}; invoke(t174566, NM(262), SITE(116449), t174567, uint32_t(1)); }); }), Value(Jmax(0.8, (0.7 * m3_78453)))}; invoke(t174564, NM(275), SITE(116450), t174565, uint32_t(3)); }); });
if (less(get(get(K_78449, NM(191), SITE(116451)), NM(223), SITE(116452)), Value(0.01), 1)) {
(void)({ const Value t174576[] = {K_78449, ({ const Value t174577 = P15_78454; ({ const Value t174578[] = {Value(x_78477)}; invoke(t174577, NM(113), SITE(116453), t174578, uint32_t(1)); }); }), ({ const Value t174579 = P15_78454; ({ const Value t174580[] = {Value(96.0)}; invoke(t174579, NM(270), SITE(116454), t174580, uint32_t(1)); }); }), Value((60.0 * m3_78453)), listed({Value(255.0), Value(206.0), Value(110.0)}), Value((0.34 * num(get(get(K_78449, NM(191), SITE(116455)), NM(223), SITE(116456)))))}; call(G.glow3_2493, undefined, t174576, uint32_t(6)); });
}
for (Walk t174581(listed({Value((-34.0)), Value(34.0)})); t174581.next();) { Value e_78480 = t174581.now();
(void)({ const Value t174582 = P15_78454; ({ const Value t174583[] = {Value((num(add(Value(x_78477), e_78480)) - 6.0)), Value((-1.0)), Value(12.0), Value(4.0), con_78456, Value(false)}; invoke(t174582, NM(112), SITE(116457), t174583, uint32_t(6)); }); });
}
}
}
(void)({ const Value t174584[] = {K_78449, P15_78454, listed({listed({Value((-183.0)), Value(132.0)}), listed({Value(183.0), Value(132.0)})}), G.RED14_2796}; call(G.lampRow_2548, undefined, t174584, uint32_t(4)); });
(void)({ const Value t174585[] = {K_78449, P15_78454, ({ const Value t174588 = ({ const Value t174586 = global(NM(174), SITE(116458)); ({ const Value t174587[] = {made(SHAPE(12), {Value(Jmin(90.0, std::floor(((x12_78460 - x02_78459) / 45.0))))}), Value(function(w12772, "", 2, {Value(x02_78459)}, 2))}; invoke(t174586, NM(130), SITE(116459), t174587, uint32_t(2)); }); }); ({ const Value t174589[] = {Value(function(w12773, "", 1, {}, 2))}; invoke(t174588, NM(16), SITE(116460), t174589, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8), Value(0.0)}; call(G.lampRow_2548, undefined, t174585, uint32_t(6)); });
{ double e_78484 = 0.0;
for (; (e_78484 < 7.0); (e_78484 = (e_78484 + 1.0))) {
{
double u_78485 = (Jmod((Jmod(({ double t174592 = ({ Value t174591 = get(K_78449, NM(153), SITE(116461)); (num(t174591) * (truthy(double(i32(e_78484) & i32(1.0))) ? 26.0 : (-26.0))); }); (t174592 + (e_78484 * 971.0)); }), 6000.0) + 6000.0), 6000.0) - 3000.0);
if (((u_78485 > x02_78459) && (u_78485 < x12_78460))) {
{
(void)({ Value t174598 = get(K_78449, NM(159), SITE(116465)); ({ const Value t174597 = (less(get(get(K_78449, NM(191), SITE(116463)), NM(223), SITE(116464)), Value(0.4), 1) ? ({ const Value t174593 = K_78449; ({ const Value t174594[] = {(truthy(double(i32(e_78484) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(90.0), Value(70.0)})), Value(0.9)}; invoke(t174593, NM(262), SITE(116462), t174594, uint32_t(2)); }); }) : ({ const Value t174595[] = {({ Value t174596 = G.SHADE_2733; element(t174596, Jmod(e_78484, 6.0)); })}; call(mat5_78455, undefined, t174595, uint32_t(1)); })); set(t174598, NM(27), t174597, SITE(116466)); t174597; }); });
(void)({ const Value t174599 = get(K_78449, NM(159), SITE(116467)); ({ const Value t174600[] = {({ const Value t174601 = P15_78454; ({ const Value t174602[] = {Value(u_78485)}; invoke(t174601, NM(113), SITE(116468), t174602, uint32_t(1)); }); }), ({ const Value t174603 = P15_78454; ({ const Value t174604[] = {Value((f12765(Value(u_78485)) + 4.6))}; invoke(t174603, NM(270), SITE(116469), t174604, uint32_t(1)); }); }), Value(Jmax(1.4, (5.0 * m3_78453))), Value(Jmax(1.2, (2.4 * m3_78453)))}; invoke(t174599, NM(46), SITE(116470), t174600, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 88941
Value w12805(const Call& c) { (void)c;     const Value t175479 = listOf(c[0]); Value x_78726 = element(t175479, 0.0); Value y_78727 = element(t175479, 1.0); 
return f12803(x_78726, y_78727);
}
// faded2 89052
Value w12814(const Call& c) { (void)c;     Value K_78786 = c[0]; Value a2_78787 = c[1]; Value f3_78788 = c[2]; 
Value g_78789 = get(get(K_78786, NM(159), SITE(117033)), NM(30), SITE(117034));
(void)({ Value t175700 = get(K_78786, NM(159), SITE(117035)); ({ const double t175699 = (num(g_78789) * num(a2_78787)); set(t175700, NM(30), Value(t175699), SITE(117036)); t175699; }); });
(void)call(f3_78788, undefined, nullptr, uint32_t(0));
(void)({ const Value t175701 = g_78789; set(get(K_78786, NM(159), SITE(117037)), NM(30), t175701, SITE(117038)); t175701; });
return undefined;
}
// function 89347
Value w12848(const Call& c) { (void)c;   const Value a2_79016 = c.fn->held_()[0]; const double d_79018 = num(c.fn->held_()[1]); const double b_79017 = num(c.fn->held_()[2]);  Value u_79022 = c[0]; 
return listed({listed({Value((num(a2_79016) - (num(u_79022) * d_79018))), Value(((b_79017 + 0.11) + ((num(u_79022) - 0.3) * 0.15)))}), listed({Value((num(a2_79016) - (num(add(u_79022, Value(0.05))) * d_79018))), Value(((b_79017 + 0.12) + ((num(u_79022) - 0.3) * 0.15)))})});
}
// function 90449
Value w12940(const Call& c) { (void)c;     Value e_79253 = c[0]; 
return Value(less(get(get(e_79253, NM(150), SITE(117676)), NM(133), SITE(117677)), Value(0.3), 0));
}
// function 90985
Value w12974(const Call& c) { (void)c;     Value q2_79354 = c[0]; 
return Value(equal(get(q2_79354, NM(57), SITE(117805)), TX(188)));
}
// levelled 91059
Value w12992(const Call& c) { Globals& G = *now_; (void)c;     Value w_79427 = c[0]; Value X_79428 = c[1]; Value z_79429 = c[2]; 
double q2_79430 = 0.0;
for (Walk t177047(listed({X_79428, Value((num(X_79428) - 1200.0)), add(X_79428, Value(1200.0))})); t177047.next();) { Value s2_79431 = t177047.now();
{
Value d_79432 = get(({ const Value t177048[] = {w_79427, s2_79431}; call(G.chapter_2922, undefined, t177048, uint32_t(2)); }), NM(884), SITE(117898));
if (truthy(d_79432)) {
(void)(q2_79430 = ({ double t177051 = q2_79430; Jmax(t177051, (1.0 - num(({ const Value t177049[] = {Value(({ double t177050 = (num(X_79428) - num(get(d_79432, NM(1099), SITE(117899)))); Jhypot(t177050, (num(z_79429) - num(get(d_79432, NM(1656), SITE(117900))))); })), add(get(d_79432, NM(120), SITE(117901)), Value(10.0)), add(get(d_79432, NM(120), SITE(117902)), Value(260.0))}; call(G.ease_258, undefined, t177049, uint32_t(3)); })))); }));
}
}
}
return Value(q2_79430);
}
// r 91371
Value f13027(double i_79606, Value sd_79601) { Globals& G = *now_; 
return ({ const Value t177376[] = {sd_79601, Value(5.0), Value(i_79606)}; call(G.hash_259, undefined, t177376, uint32_t(3)); });
}
// function 93204
Value w13197(const Call& c) { (void)c;   const Value K_80319 = c.fn->held_()[0]; const Value U2_80321 = c.fn->held_()[1];  Value q2_80325 = c[0]; 
return ({ const Value t178923 = K_80319; ({ const Value t178924[] = {({ const Value t178925 = U2_80321; ({ const Value t178926[] = {q2_80325}; invoke(t178925, NM(677), SITE(118927), t178926, uint32_t(1)); }); })}; invoke(t178923, NM(262), SITE(118928), t178924, uint32_t(1)); }); });
}
// function 94562
Value w13226(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_80395 = c.fn->held_()[0];  Value v_80397 = c[0]; Value i_80398 = c[1]; 
return Value((num(v_80397) * num(({ const Value t179030[] = {Value(1.0), Value((num(element(tint4_80395, i_80398)) / 255.0)), Value(0.55)}; call(G.mix3_256, undefined, t179030, uint32_t(3)); }))));
}
// brushes 94768
Value w13247(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80500 = c[0]; Value w_80501 = c[1]; Value h4_80502 = c[2]; Value sd_80503 = c[3]; 
(void)({ const Value t179339[] = {B13_80500, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3080, undefined, t179339, uint32_t(3)); });
for (Walk t179340(listed({Value((-3.6)), Value(3.6)})); t179340.next();) { Value x_80504 = t179340.now();
{
(void)({ const Value t179341 = B13_80500; ({ const Value t179342[] = {Value((num(x_80504) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t179341, NM(112), SITE(119142), t179342, uint32_t(6)); }); });
{ double y_80505 = 0.3;
for (; (y_80505 < 5.4); (void)(y_80505 = (y_80505 + 0.3))) {
(void)({ const Value t179344 = B13_80500; ({ const Value t179345[] = {Value((num(x_80504) - 0.8)), Value(y_80505), Value(1.6), Value(0.16), ({ Value t179346 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t179346, double(i32(std::floor((y_80505 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t179344, NM(112), SITE(119143), t179345, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t179347 = B13_80500; ({ const Value t179348[] = {TX(8708), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t179347, NM(39), SITE(119144), t179348, uint32_t(5)); }); });
(void)({ const Value t179349 = B13_80500; ({ const Value t179350[] = {(truthy(Jmod(num(sd_80503), 2.0)) ? TX(8709) : TX(8710)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t179349, NM(39), SITE(119145), t179350, uint32_t(5)); }); });
{ double e_80506 = 0.0;
for (; (e_80506 < 6.0); (e_80506 = (e_80506 + 1.0))) {
(void)({ const Value t179352 = B13_80500; ({ const Value t179353[] = {Value(((-1.7) + (e_80506 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t179352, NM(261), SITE(119146), t179353, uint32_t(5)); }); });
} }
(void)({ const Value t179354[] = {B13_80500, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3079, undefined, t179354, uint32_t(2)); });
return undefined;
}
// function 96199
Value w13337(const Call& c) { (void)c;   const Value s2_81035 = c.fn->held_()[0];  Value q2_81038 = c[0]; 
return Value((less(s2_81035, Value((num(get(q2_81038, NM(125), SITE(120029))) - 210.0)), 1) && less(s2_81035, add(get(q2_81038, NM(126), SITE(120030)), Value(300.0)), 0)));
}
// S12 97205
Value w13413(const Call& c) { (void)c;     Value u_81464 = c[0]; 
return Value(({ double t181958 = (num(u_81464) * num(u_81464)); (t181958 * (3.0 - (2.0 * num(u_81464)))); }));
}
// turnOf 98359
Value w13518(const Call& c) { Globals& G = *now_; (void)c;     Value l_82002 = c[0]; Value s2_82003 = c[1]; 
return element(l_82002, ({ const Value t182899[] = {Value((std::floor(num(s2_82003)) + std::floor((num(s2_82003) / 4.0)))), lengthOf(l_82002, SITE(121122))}; call(G.mod2_3278, undefined, t182899, uint32_t(2)); }));
}
// pole 99902
Value w13591(const Call& c) { Globals& G = *now_; (void)c;     Value K_82357 = c[0]; Value P15_82358 = c[1]; Value a2_82359 = c[2]; Value h4_82360 = c[3]; Value w_82361 = c[4]; Value hh_82362 = c[5]; Value t_82363 = c[6]; Value q2_82364 = c[7]; Value t183382 = c[8]; if (t183382.undef()) t183382 = Value(object()); Value o_82365 = t183382; 
Value f3_82366 = ({ const Value t183383[] = {K_82357}; call(G.near6_2489, undefined, t183383, uint32_t(1)); });
(void)({ const Value t183384 = P15_82358; ({ const Value t183385[] = {listed({listed({listed({a2_82359, Value(0.0)}), listed({a2_82359, h4_82360})})}), ({ const Value t183386[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_82366, undefined, t183386, uint32_t(1)); }), Value(Jmax(1.6, (0.26 * num(get(P15_82358, NM(264), SITE(121357))))))}; invoke(t183384, NM(275), SITE(121358), t183385, uint32_t(3)); }); });
(void)({ const Value t183387[] = {K_82357, P15_82358, Value((num(a2_82359) - (num(w_82361) / 2.0))), h4_82360, w_82361, hh_82362, t_82363, q2_82364, o_82365}; call(G.plate4_3230, undefined, t183387, uint32_t(9)); });
return undefined;
}
// room 104008
Value w13902(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_84257 = c[0]; Value after_84258 = c[1]; 
for (Walk t188553(listed({TX(6882), TX(3777), TX(6838), TX(8895)})); t188553.next();) { Value k_84259 = t188553.now();
{
Value b_84260 = ({ const Value t188554[] = {add(add(lengthOf(element(self, k_84259), SITE(124138)), before2_84257), after_84258)}; construct(global(NM(450), SITE(124139)), t188554, uint32_t(1)); });
(void)({ const Value t188555 = b_84260; ({ const Value t188556[] = {element(self, k_84259), before2_84257}; invoke(t188555, NM(199), SITE(124140), t188556, uint32_t(2)); }); });
(void)({ const Value t188557 = b_84260; put(self, k_84259, t188557); t188557; });
}
}
(void)({ const Value t188558 = self; const Value t188560 = get(t188558, NM(142), SITE(124141)); const Value t188561 = add(t188560, before2_84257); set(t188558, NM(142), t188561, SITE(124142)); t188561; });
return undefined;
}
// swept 105851
Value w14033(const Call& c) { Globals& G = *now_; (void)c;     Value T5_84876 = c[0]; Value sc_84877 = c[1]; Value L3_84878 = c[2]; Value i_84879 = c[3]; 
const Value t189533 = T5_84876; needObject(t189533); Value a2_84880 = get(t189533, NM(125), SITE(124853)); Value box10_84881 = get(t189533, NM(112), SITE(124854)); Value m3_84882 = get(i_84879, NM(78), SITE(124855)); Value S37_84883 = G.SWEPT_641; Value X_84884 = get(S37_84883, NM(1728), SITE(124856)); Value cream_84885 = listed({Value(239.0), Value(232.0), Value(216.0)}); Value red_84886 = listed({Value(200.0), Value(84.0), Value(58.0)});
{ double n3_84901 = 0.0;
for (; ({ double t189535 = n3_84901; (t189535 < (num(lengthOf(X_84884, SITE(124857))) - 1.0)); }); (n3_84901 = (n3_84901 + 1.0))) {
{
Value x_84902 = element(X_84884, n3_84901); Value z_84903 = element(X_84884, (n3_84901 + 1.0)); Value p_84904 = ({ const Value t189536 = S37_84883; ({ const Value t189537[] = {x_84902}; invoke(t189536, NM(217), SITE(124858), t189537, uint32_t(1)); }); }); Value q2_84905 = ({ const Value t189538 = S37_84883; ({ const Value t189539[] = {z_84903}; invoke(t189538, NM(217), SITE(124859), t189539, uint32_t(1)); }); }); Value r_84906 = ({ const Value t189540 = S37_84883; ({ const Value t189541[] = {x_84902}; invoke(t189540, NM(362), SITE(124860), t189541, uint32_t(1)); }); }); Value t_84907 = ({ const Value t189542 = S37_84883; ({ const Value t189543[] = {z_84903}; invoke(t189542, NM(362), SITE(124861), t189543, uint32_t(1)); }); });
(void)({ const Value t189544 = L3_84878; ({ const Value t189545[] = {f14034(x_84902, p_84904, get(S37_84883, NM(226), SITE(124862)), a2_84880, m3_84882, S37_84883), f14034(x_84902, r_84906, get(S37_84883, NM(226), SITE(124863)), a2_84880, m3_84882, S37_84883), f14034(z_84903, t_84907, get(S37_84883, NM(226), SITE(124864)), a2_84880, m3_84882, S37_84883), f14034(z_84903, q2_84905, get(S37_84883, NM(226), SITE(124865)), a2_84880, m3_84882, S37_84883), ({ const Value t189546 = sc_84877; ({ const Value t189547[] = {cream_84885}; invoke(t189546, NM(309), SITE(124866), t189547, uint32_t(1)); }); }), Value(3.0)}; invoke(t189544, NM(1660), SITE(124867), t189545, uint32_t(6)); }); });
(void)({ const Value t189548 = L3_84878; ({ const Value t189549[] = {f14034(z_84903, q2_84905, undefined, a2_84880, m3_84882, S37_84883), f14034(z_84903, t_84907, undefined, a2_84880, m3_84882, S37_84883), f14034(x_84902, r_84906, undefined, a2_84880, m3_84882, S37_84883), f14034(x_84902, p_84904, undefined, a2_84880, m3_84882, S37_84883), ({ const Value t189550[] = {cream_84885, Value(0.76)}; call(G.dim4_3550, undefined, t189550, uint32_t(2)); }), Value(G.UNDER2_3552)}; invoke(t189548, NM(1660), SITE(124868), t189549, uint32_t(6)); }); });
(void)({ const Value t189551 = L3_84878; ({ const Value t189552[] = {f14034(z_84903, q2_84905, undefined, a2_84880, m3_84882, S37_84883), f14034(x_84902, p_84904, undefined, a2_84880, m3_84882, S37_84883), f14034(x_84902, p_84904, get(S37_84883, NM(226), SITE(124869)), a2_84880, m3_84882, S37_84883), f14034(z_84903, q2_84905, get(S37_84883, NM(226), SITE(124870)), a2_84880, m3_84882, S37_84883), ({ const Value t189553[] = {red_84886, Value(0.82)}; call(G.dim4_3550, undefined, t189553, uint32_t(2)); }), Value(G.UNDER2_3552)}; invoke(t189551, NM(1660), SITE(124871), t189552, uint32_t(6)); }); });
(void)({ const Value t189554 = L3_84878; ({ const Value t189555[] = {f14034(x_84902, r_84906, undefined, a2_84880, m3_84882, S37_84883), f14034(z_84903, t_84907, undefined, a2_84880, m3_84882, S37_84883), f14034(z_84903, t_84907, get(S37_84883, NM(226), SITE(124872)), a2_84880, m3_84882, S37_84883), f14034(x_84902, r_84906, get(S37_84883, NM(226), SITE(124873)), a2_84880, m3_84882, S37_84883), ({ const Value t189556[] = {red_84886, Value((less(x_84902, Value((-10.5)), 0) ? 0.9 : 0.76))}; call(G.dim4_3550, undefined, t189556, uint32_t(2)); }), Value(G.UNDER2_3552)}; invoke(t189554, NM(1660), SITE(124874), t189555, uint32_t(6)); }); });
}
} }
(void)({ const Value t189557 = L3_84878; ({ const Value t189558[] = {({ Value t189561 = get(S37_84883, NM(76), SITE(124875)); f14034(t189561, ({ const Value t189559 = S37_84883; ({ const Value t189560[] = {get(S37_84883, NM(76), SITE(124876))}; invoke(t189559, NM(217), SITE(124877), t189560, uint32_t(1)); }); }), undefined, a2_84880, m3_84882, S37_84883); }), ({ Value t189564 = get(S37_84883, NM(76), SITE(124878)); f14034(t189564, ({ const Value t189562 = S37_84883; ({ const Value t189563[] = {get(S37_84883, NM(76), SITE(124879))}; invoke(t189562, NM(362), SITE(124880), t189563, uint32_t(1)); }); }), undefined, a2_84880, m3_84882, S37_84883); }), ({ Value t189567 = get(S37_84883, NM(76), SITE(124881)); Value t189568 = ({ const Value t189565 = S37_84883; ({ const Value t189566[] = {get(S37_84883, NM(76), SITE(124882))}; invoke(t189565, NM(362), SITE(124883), t189566, uint32_t(1)); }); }); f14034(t189567, t189568, get(S37_84883, NM(226), SITE(124884)), a2_84880, m3_84882, S37_84883); }), ({ Value t189571 = get(S37_84883, NM(76), SITE(124885)); Value t189572 = ({ const Value t189569 = S37_84883; ({ const Value t189570[] = {get(S37_84883, NM(76), SITE(124886))}; invoke(t189569, NM(217), SITE(124887), t189570, uint32_t(1)); }); }); f14034(t189571, t189572, get(S37_84883, NM(226), SITE(124888)), a2_84880, m3_84882, S37_84883); }), ({ const Value t189573[] = {red_84886, Value(0.74)}; call(G.dim4_3550, undefined, t189573, uint32_t(2)); }), Value(G.UNDER2_3552)}; invoke(t189557, NM(1660), SITE(124889), t189558, uint32_t(6)); }); });
(void)({ const Value t189574 = L3_84878; ({ const Value t189575[] = {({ Value t189578 = get(S37_84883, NM(558), SITE(124890)); f14034(t189578, ({ const Value t189576 = S37_84883; ({ const Value t189577[] = {get(S37_84883, NM(558), SITE(124891))}; invoke(t189576, NM(217), SITE(124892), t189577, uint32_t(1)); }); }), undefined, a2_84880, m3_84882, S37_84883); }), ({ Value t189581 = get(S37_84883, NM(558), SITE(124893)); f14034(t189581, ({ const Value t189579 = S37_84883; ({ const Value t189580[] = {get(S37_84883, NM(558), SITE(124894))}; invoke(t189579, NM(362), SITE(124895), t189580, uint32_t(1)); }); }), undefined, a2_84880, m3_84882, S37_84883); }), ({ Value t189584 = get(S37_84883, NM(558), SITE(124896)); Value t189585 = ({ const Value t189582 = S37_84883; ({ const Value t189583[] = {get(S37_84883, NM(558), SITE(124897))}; invoke(t189582, NM(362), SITE(124898), t189583, uint32_t(1)); }); }); f14034(t189584, t189585, get(S37_84883, NM(226), SITE(124899)), a2_84880, m3_84882, S37_84883); }), ({ Value t189588 = get(S37_84883, NM(558), SITE(124900)); Value t189589 = ({ const Value t189586 = S37_84883; ({ const Value t189587[] = {get(S37_84883, NM(558), SITE(124901))}; invoke(t189586, NM(217), SITE(124902), t189587, uint32_t(1)); }); }); f14034(t189588, t189589, get(S37_84883, NM(226), SITE(124903)), a2_84880, m3_84882, S37_84883); }), ({ const Value t189590[] = {red_84886, Value(0.9)}; call(G.dim4_3550, undefined, t189590, uint32_t(2)); }), Value(G.UNDER2_3552)}; invoke(t189574, NM(1660), SITE(124904), t189575, uint32_t(6)); }); });
for (Walk t189591(listed({Value(0.16), Value(0.5), Value(0.84)})); t189591.next();) { Value u_84908 = t189591.now();
{ double n3_84909 = 0.0;
for (; ({ double t189593 = n3_84909; (t189593 < (num(lengthOf(X_84884, SITE(124905))) - 1.0)); }); (n3_84909 = (n3_84909 + 1.0))) {
{
Value x_84910 = element(X_84884, n3_84909); Value z_84911 = element(X_84884, (n3_84909 + 1.0));
(void)({ const Value t189594 = L3_84878; ({ const Value t189595[] = {f14035(z_84911, (-0.1), S37_84883, a2_84880, m3_84882, u_84908), f14035(z_84911, 0.1, S37_84883, a2_84880, m3_84882, u_84908), f14035(x_84910, 0.1, S37_84883, a2_84880, m3_84882, u_84908), f14035(x_84910, (-0.1), S37_84883, a2_84880, m3_84882, u_84908), G.LAMP6_3551, Value(G.UNDER2_3552)}; invoke(t189594, NM(1660), SITE(124906), t189595, uint32_t(6)); }); });
}
} }
}
Value A3_84888 = listed({Value((num(m3_84882) - 15.2)), Value((G.P13_3549 - 0.3)), Value(0.15)}); Value B13_84889 = listed({Value((num(m3_84882) - 15.2)), Value((G.P13_3549 + 0.3)), Value(0.15)}); Value C6_84890 = listed({Value((num(m3_84882) - 16.6)), Value((G.P13_3549 - 0.7)), ({ const Value t189596 = S37_84883; ({ const Value t189597[] = {Value((-16.6)), Value((G.P13_3549 - 0.7))}; invoke(t189596, NM(202), SITE(124907), t189597, uint32_t(2)); }); })}); Value D10_84891 = listed({Value((num(m3_84882) - 14.4)), Value((G.P13_3549 + 0.5)), ({ const Value t189598 = S37_84883; ({ const Value t189599[] = {Value((-14.4)), Value((G.P13_3549 + 0.5))}; invoke(t189598, NM(202), SITE(124908), t189599, uint32_t(2)); }); })});
(void)({ const Value t189600[] = {L3_84878, a2_84880, A3_84888, C6_84890, Value(0.1), cream_84885}; call(G.strut_3553, undefined, t189600, uint32_t(6)); });
(void)({ const Value t189601[] = {L3_84878, a2_84880, B13_84889, D10_84891, Value(0.1), cream_84885}; call(G.strut_3553, undefined, t189601, uint32_t(6)); });
{ double n3_84922 = 0.0;
for (; (n3_84922 < 5.0); (n3_84922 = (n3_84922 + 1.0))) {
{
double u_84923 = (n3_84922 / 5.0); double v_84924 = ((n3_84922 + 1.0) / 5.0);
(void)({ const Value t189603[] = {L3_84878, a2_84880, ({ Value t189604 = (truthy(double(i32(n3_84922) & i32(1.0))) ? A3_84888 : B13_84889); f14036(t189604, (truthy(double(i32(n3_84922) & i32(1.0))) ? C6_84890 : D10_84891), u_84923); }), ({ Value t189605 = (truthy(double(i32(n3_84922) & i32(1.0))) ? B13_84889 : A3_84888); f14036(t189605, (truthy(double(i32(n3_84922) & i32(1.0))) ? D10_84891 : C6_84890), v_84924); }), Value(0.035), ({ const Value t189606[] = {cream_84885, Value(0.86)}; call(G.dim4_3550, undefined, t189606, uint32_t(2)); })}; call(G.strut_3553, undefined, t189603, uint32_t(6)); });
}
} }
for (Walk t189607(listed({Value((-3.3)), Value(3.3), Value(9.9)})); t189607.next();) { Value x_84925 = t189607.now();
(void)({ const Value t189608[] = {Value((num(add(m3_84882, x_84925)) - 0.09)), add(add(m3_84882, x_84925), Value(0.09)), Value((G.P13_3549 - 0.09)), Value((G.P13_3549 + 0.09)), Value(0.15), ({ const Value t189609 = S37_84883; ({ const Value t189610[] = {x_84925, Value(G.P13_3549)}; invoke(t189609, NM(202), SITE(124909), t189610, uint32_t(2)); }); }), cream_84885}; call(box10_84881, undefined, t189608, uint32_t(7)); });
}
double s2_84893 = (num(m3_84882) - 31.0); double o_84894 = 27.6; Value g_84895 = ({ const Value t189611 = T5_84876; ({ const Value t189612[] = {Value(s2_84893), Value(o_84894)}; invoke(t189611, NM(679), SITE(124910), t189612, uint32_t(2)); }); });
for (Walk t189613(listed({Value((-0.9)), Value(0.9)})); t189613.next();) { Value x_84932 = t189613.now();
(void)({ const Value t189614[] = {Value(s2_84893), Value((s2_84893 + 0.18)), Value((num(add(Value(o_84894), x_84932)) - 0.09)), add(add(Value(o_84894), x_84932), Value(0.09)), Value((num(g_84895) - 0.3)), add(g_84895, Value(12.4)), listed({Value(170.0), Value(166.0), Value(154.0)})}; call(box10_84881, undefined, t189614, uint32_t(7)); });
}
(void)f14038((-1.7), 8.2, 1.7, 9.7, listed({Value(84.0), Value(150.0), Value(148.0)}), 0.04, L3_84878, a2_84880, s2_84893, o_84894, g_84895);
(void)f14038((-1.3), 5.9, 1.3, 7.5, listed({Value(226.0), Value(178.0), Value(74.0)}), 0.04, L3_84878, a2_84880, s2_84893, o_84894, g_84895);

(void)f14039((-0.05), 1.0, a2_84880, s2_84893, o_84894, g_84895, red_84886, L3_84878);
(void)f14039(0.24, 0.7, a2_84880, s2_84893, o_84894, g_84895, red_84886, L3_84878);
return null;
}
// f3 105877
Value f14038(double x02_84926, double y02_84927, double x12_84928, double y12_84929, Value c2_84930, double d_84931, Value L3_84878, Value a2_84880, double s2_84893, double o_84894, Value g_84895) { Globals& G = *now_; if (missing(d_84931)) d_84931 = 0.0; 
(void)({ const Value t189632 = L3_84878; ({ const Value t189633[] = {({ const Value t189634[] = {Value((s2_84893 - d_84931)), Value((o_84894 + x02_84926)), add(g_84895, Value(y02_84927))}; call(a2_84880, undefined, t189634, uint32_t(3)); }), ({ const Value t189635[] = {Value((s2_84893 - d_84931)), Value((o_84894 + x12_84928)), add(g_84895, Value(y02_84927))}; call(a2_84880, undefined, t189635, uint32_t(3)); }), ({ const Value t189636[] = {Value((s2_84893 - d_84931)), Value((o_84894 + x12_84928)), add(g_84895, Value(y12_84929))}; call(a2_84880, undefined, t189636, uint32_t(3)); }), ({ const Value t189637[] = {Value((s2_84893 - d_84931)), Value((o_84894 + x02_84926)), add(g_84895, Value(y12_84929))}; call(a2_84880, undefined, t189637, uint32_t(3)); }), c2_84930, Value(3.0)}; invoke(t189632, NM(1660), SITE(124917), t189633, uint32_t(6)); }); });
(void)({ const Value t189638 = L3_84878; ({ const Value t189639[] = {({ const Value t189640[] = {Value(((s2_84893 + 0.2) + d_84931)), Value((o_84894 + x12_84928)), add(g_84895, Value(y02_84927))}; call(a2_84880, undefined, t189640, uint32_t(3)); }), ({ const Value t189641[] = {Value(((s2_84893 + 0.2) + d_84931)), Value((o_84894 + x02_84926)), add(g_84895, Value(y02_84927))}; call(a2_84880, undefined, t189641, uint32_t(3)); }), ({ const Value t189642[] = {Value(((s2_84893 + 0.2) + d_84931)), Value((o_84894 + x02_84926)), add(g_84895, Value(y12_84929))}; call(a2_84880, undefined, t189642, uint32_t(3)); }), ({ const Value t189643[] = {Value(((s2_84893 + 0.2) + d_84931)), Value((o_84894 + x12_84928)), add(g_84895, Value(y12_84929))}; call(a2_84880, undefined, t189643, uint32_t(3)); }), ({ const Value t189644[] = {c2_84930, Value(0.7)}; call(G.dim4_3550, undefined, t189644, uint32_t(2)); }), Value(3.0)}; invoke(t189638, NM(1660), SITE(124918), t189639, uint32_t(6)); }); });
return undefined;
}
// roofed 106342
Value w14072(const Call& c) { Globals& G = *now_; (void)c;     Value w_85106 = c[0]; Value s2_85107 = c[1]; 
return ({ const Value t189897 = ({ const Value t189896[] = {w_85106, s2_85107}; call(G.near9_3584, undefined, t189896, uint32_t(2)); }); ({ const Value t189898[] = {Value(function(w14073, "", 1, {s2_85107}, 2))}; invoke(t189897, NM(380), SITE(125023), t189898, uint32_t(1)); }); });
}
// build 108692
Value w14261(const Call& c) { Globals& G = *now_; (void)c;     Value K_86347 = c[0]; Value X_86348 = c[1]; Value near13_86349 = c[2]; Value s2_86350 = c[3]; 
(void)({ const Value t192077 = K_86347; ({ const Value t192078[] = {add(X_86348, Value(12.0)), Value(5.0)}; invoke(t192077, NM(54), SITE(126157), t192078, uint32_t(2)); }); });
if (less(near13_86349, Value(0.04), 1)) {
(void)({ const Value t192079[] = {K_86347, Value((num(X_86348) - 4.0)), add(X_86348, Value(30.0)), Value(9.0)}; call(G.rope2_3661, undefined, t192079, uint32_t(4)); });
}
Value x_86351 = add(X_86348, Value(1.0));
if ((less(s2_86350, Value(0.0), 0) && equal(get(K_86347, NM(145), SITE(126158)), Value(0.0)))) {
{
(void)({ const Value t192080 = K_86347; ({ const Value t192081[] = {add(x_86351, Value(1.0)), Value(6.0), Value(6.0), get(G.C2_3649, NM(1532), SITE(126159)), Value(3.0)}; invoke(t192080, NM(1754), SITE(126160), t192081, uint32_t(5)); }); });
(void)({ const Value t192082 = K_86347; ({ const Value t192083[] = {add(x_86351, Value(2.0)), add(x_86351, Value(6.0)), Value(6.6), Value(7.2), Value(0.0), Value(0.8), get(G.C2_3649, NM(357), SITE(126161))}; invoke(t192082, NM(112), SITE(126162), t192083, uint32_t(7)); }); });
(void)({ const Value t192084 = K_86347; ({ const Value t192085[] = {add(x_86351, Value(3.0)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t192084, NM(1692), SITE(126163), t192085, uint32_t(4)); }); });
(void)({ const Value t192086 = K_86347; ({ const Value t192087[] = {add(x_86351, Value(4.6)), Value(7.6), Value(0.42), Value(1.0)}; invoke(t192086, NM(1692), SITE(126164), t192087, uint32_t(4)); }); });
(void)({ const Value t192088 = K_86347; ({ const Value t192089[] = {add(x_86351, Value(8.4)), Value(6.4), Value(4.4)}; invoke(t192088, NM(829), SITE(126165), t192089, uint32_t(3)); }); });
(void)({ const Value t192090 = K_86347; ({ const Value t192091[] = {add(x_86351, Value(10.0)), Value(13.0)}; invoke(t192090, NM(1756), SITE(126166), t192091, uint32_t(2)); }); });
(void)(x_86351 = add(x_86351, Value(18.0)));
}
}
while (({ Value t192092 = x_86351; less(t192092, add(X_86348, Value(22.0)), 0); })) {
{
Value q2_86352 = ({ const Value t192093 = K_86347; invoke(t192093, NM(157), SITE(126167), nullptr, uint32_t(0)); });
if (({ Value t192095 = ({ const Value t192094 = K_86347; invoke(t192094, NM(157), SITE(126168), nullptr, uint32_t(0)); }); less(t192095, Value((0.25 + (0.75 * num(near13_86349)))), 1); })) {
{
(void)(x_86351 = add(x_86351, Value(6.0)));
continue;
}
}
if (less(q2_86352, Value(0.3), 0)) {
{
(void)({ const Value t192096 = K_86347; ({ const Value t192097[] = {x_86351, Value((11.0 + (3.0 * num(({ const Value t192098 = K_86347; invoke(t192098, NM(157), SITE(126169), nullptr, uint32_t(0)); }))))), ({ const Value t192099 = K_86347; ({ const Value t192100[] = {G.CARS2_3652}; invoke(t192099, NM(959), SITE(126170), t192100, uint32_t(1)); }); }), Value(3.0)}; invoke(t192096, NM(1757), SITE(126171), t192097, uint32_t(4)); }); });
(void)(x_86351 = add(x_86351, Value(6.4)));
}
} else {
if (less(q2_86352, Value(0.55), 0)) {
{
double d_86353 = (11.0 + (2.0 * num(({ const Value t192101 = K_86347; invoke(t192101, NM(157), SITE(126172), nullptr, uint32_t(0)); }))));
(void)({ const Value t192102 = K_86347; ({ const Value t192103[] = {x_86351, Value(d_86353), Value(3.4), ({ const Value t192104 = K_86347; ({ const Value t192105[] = {G.TENTS_3650}; invoke(t192104, NM(959), SITE(126173), t192105, uint32_t(1)); }); })}; invoke(t192102, NM(1754), SITE(126174), t192103, uint32_t(4)); }); });
{ double i_86354 = 0.0;
for (; (i_86354 < 3.0); (i_86354 = (i_86354 + 1.0))) {
(void)({ const Value t192107 = K_86347; ({ const Value t192108[] = {({ Value t192109 = add(x_86351, Value(0.6)); add(t192109, Value(i_86354)); }), Value((d_86353 + 0.9))}; invoke(t192107, NM(3183), SITE(126175), t192108, uint32_t(2)); }); });
} }
(void)(x_86351 = add(x_86351, Value(4.6)));
}
} else {
if (less(q2_86352, Value(0.72), 0)) {
{
(void)({ const Value t192110 = K_86347; ({ const Value t192111[] = {x_86351, Value((15.0 + (4.0 * num(({ const Value t192112 = K_86347; invoke(t192112, NM(157), SITE(126176), nullptr, uint32_t(0)); })))))}; invoke(t192110, NM(1756), SITE(126177), t192111, uint32_t(2)); }); });
(void)({ const Value t192113 = K_86347; ({ const Value t192114[] = {add(x_86351, Value(5.4)), Value(12.6), ({ const Value t192115 = K_86347; ({ const Value t192116[] = {G.TENTS_3650}; invoke(t192115, NM(959), SITE(126178), t192116, uint32_t(1)); }); })}; invoke(t192113, NM(1752), SITE(126179), t192114, uint32_t(3)); }); });
(void)({ const Value t192117 = K_86347; ({ const Value t192118[] = {add(x_86351, Value(4.5)), Value(12.8)}; invoke(t192117, NM(3183), SITE(126180), t192118, uint32_t(2)); }); });
(void)(x_86351 = add(x_86351, Value(8.0)));
}
} else {
if (less(q2_86352, Value(0.86), 0)) {
{
(void)({ const Value t192119 = K_86347; ({ const Value t192120[] = {x_86351, Value(14.0), ({ const Value t192121 = K_86347; ({ const Value t192122[] = {G.CARS2_3652}; invoke(t192121, NM(959), SITE(126181), t192122, uint32_t(1)); }); })}; invoke(t192119, NM(1753), SITE(126182), t192120, uint32_t(3)); }); });
(void)(x_86351 = add(x_86351, Value(6.6)));
}
} else {
{
(void)({ const Value t192123 = K_86347; ({ const Value t192124[] = {x_86351, Value(12.0)}; invoke(t192123, NM(54), SITE(126183), t192124, uint32_t(2)); }); });
(void)({ const Value t192125 = K_86347; ({ const Value t192126[] = {add(x_86351, Value(1.4)), Value(12.0), ({ const Value t192127 = K_86347; ({ const Value t192128[] = {G.TENTS_3650}; invoke(t192127, NM(959), SITE(126184), t192128, uint32_t(1)); }); })}; invoke(t192125, NM(1752), SITE(126185), t192126, uint32_t(3)); }); });
(void)({ const Value t192129 = K_86347; ({ const Value t192130[] = {add(x_86351, Value(0.7)), Value(12.2)}; invoke(t192129, NM(3183), SITE(126186), t192130, uint32_t(2)); }); });
(void)({ const Value t192131 = K_86347; ({ const Value t192132[] = {add(x_86351, Value(2.0)), Value(12.2)}; invoke(t192131, NM(3183), SITE(126187), t192132, uint32_t(2)); }); });
(void)(x_86351 = add(x_86351, Value(4.0)));
}
}
}
}
}
}
}
if (((Jmod(num(get(K_86347, NM(145), SITE(126188))), 3.0) == 0.0) && less(X_86348, Value(420.0), 0))) {
(void)({ const Value t192133 = K_86347; ({ const Value t192134[] = {Value((num(X_86348) - 2.6)), Value(3.4)}; invoke(t192133, NM(3181), SITE(126189), t192134, uint32_t(2)); }); });
}
if ((Jmod(num(get(K_86347, NM(145), SITE(126190))), 3.0) == 1.0)) {
(void)({ const Value t192135 = K_86347; ({ const Value t192136[] = {Value((num(X_86348) - 2.0)), Value(4.0), Value(4.2), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t192135, NM(3182), SITE(126191), t192136, uint32_t(4)); }); });
}
return undefined;
}
// function 109080
Value w14280(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86420 = c.fn->held_()[0]; const Value PAINTS2_86430 = c.fn->held_()[1];  Value q2_86470 = c[0]; 
(void)({ const Value t192793 = K_86420; ({ const Value t192794[] = {add(q2_86470, Value(1.0)), Value(3.0)}; invoke(t192793, NM(54), SITE(126523), t192794, uint32_t(2)); }); });
(void)({ const Value t192795 = K_86420; ({ const Value t192796[] = {q2_86470, add(q2_86470, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t192797[] = {element(PAINTS2_86430, 1.0), Value(0.9)}; call(G.dim8_3648, undefined, t192797, uint32_t(2)); })}; invoke(t192795, NM(112), SITE(126524), t192796, uint32_t(7)); }); });
for (Walk t192798(listed({Value(0.2), Value(2.0)})); t192798.next();) { Value e_86471 = t192798.now();
(void)({ const Value t192799 = K_86420; ({ const Value t192800[] = {Value((num(add(q2_86470, e_86471)) - 0.12)), add(add(q2_86470, e_86471), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t192799, NM(112), SITE(126525), t192800, uint32_t(7)); }); });
}
(void)({ const Value t192801 = K_86420; ({ const Value t192802[] = {add(q2_86470, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t192801, NM(1692), SITE(126526), t192802, uint32_t(5)); }); });
(void)({ const Value t192803 = K_86420; ({ const Value t192804[] = {add(q2_86470, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t192803, NM(1692), SITE(126527), t192804, uint32_t(5)); }); });
return undefined;
}
// four 109803
Value w14307(const Call& c) { Globals& G = *now_; (void)c;     Value a2_86588 = c[0]; Value b_86589 = c[1]; Value c2_86590 = c[2]; Value d_86591 = c[3]; 
(void)({ const Value t193164 = G.dv_3680; ({ const Value t193165[] = {Value(0.0), ({ const Value t193166[] = {a2_86588}; call(G.B9_3679, undefined, t193166, uint32_t(1)); })}; invoke(t193164, NM(3197), SITE(126733), t193165, uint32_t(2)); }); });
(void)({ const Value t193167 = G.dv_3680; ({ const Value t193168[] = {Value(1.0), ({ const Value t193169[] = {b_86589}; call(G.B9_3679, undefined, t193169, uint32_t(1)); })}; invoke(t193167, NM(3197), SITE(126734), t193168, uint32_t(2)); }); });
(void)({ const Value t193170 = G.dv_3680; ({ const Value t193171[] = {Value(2.0), ({ const Value t193172[] = {c2_86590}; call(G.B9_3679, undefined, t193172, uint32_t(1)); })}; invoke(t193170, NM(3197), SITE(126735), t193171, uint32_t(2)); }); });
(void)({ const Value t193173 = G.dv_3680; ({ const Value t193174[] = {Value(3.0), Value(({ const double t193176 = double(i32(num(({ const Value t193175[] = {d_86591}; call(G.B9_3679, undefined, t193175, uint32_t(1)); }))) & i32(254.0)); truthy(t193176) ? t193176 : 1.0; }))}; invoke(t193173, NM(3197), SITE(126736), t193174, uint32_t(2)); }); });
return ({ const Value t193177 = G.dv_3680; ({ const Value t193178[] = {Value(0.0), Value(true)}; invoke(t193177, NM(3198), SITE(126737), t193178, uint32_t(2)); }); });
}
// bay3 110173
Value w14322(const Call& c) { Globals& G = *now_; (void)c;     Value d_86651 = c[0]; 
return ({ const Value t193254[] = {Value((66.0 - num(({ const Value t193255[] = {d_86651}; call(G.abs9_3714, undefined, t193255, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_258, undefined, t193254, uint32_t(3)); });
}
// grass 110564
Value w14348(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_86726 = c[0]; Value pick7_86727 = c[1]; 
return ({ const Value t193372 = self; ({ const Value t193373[] = {add(TX(763), kind3_86726), pick7_86727, Value(function(w14349, "", 2, {kind3_86726, self}, 2)), Value(1.7)}; invoke(t193372, NM(1636), SITE(126897), t193373, uint32_t(4)); }); });
}
// function 110565
Value w14349(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_86726 = c.fn->held_()[0];  Value c2_86728 = c[0]; Value p_86729 = c[1]; 
Value n3_86730 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_86726); Value g_86731 = ({ const Value t193374 = self; ({ const Value t193375[] = {c2_86728}; invoke(t193374, NM(340), SITE(126898), t193375, uint32_t(1)); }); });
{ double i_86732 = 0.0;
for (; less(Value(i_86732), n3_86730, 0); (i_86732 = (i_86732 + 1.0))) {
{
double u_86733 = (num(({ const Value t193377[] = {p_86729, Value(i_86732), add(Value(3.0), kind3_86726)}; call(G.hash_259, undefined, t193377, uint32_t(3)); })) - 0.5); double x_86734 = (u_86733 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_86726))); double h4_86735 = ((0.45 + (0.55 * num(({ const Value t193378[] = {p_86729, Value(i_86732), Value(5.0)}; call(G.hash_259, undefined, t193378, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_86733)))); double lean5_86736 = ({ double t193381 = (u_86733 * (0.5 + (0.5 * num(({ const Value t193379[] = {p_86729, Value(i_86732), Value(7.0)}; call(G.hash_259, undefined, t193379, uint32_t(3)); }))))); (t193381 + ((num(({ const Value t193380[] = {p_86729, Value(i_86732), Value(8.0)}; call(G.hash_259, undefined, t193380, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_86737 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_86726); double y02_86738 = ((0.15 * num(({ const Value t193382[] = {p_86729, Value(i_86732), Value(9.0)}; call(G.hash_259, undefined, t193382, uint32_t(3)); }))) * (1.0 - (1.3 * std::fabs(u_86733))));
(void)({ const Value t193383 = c2_86728; invoke(t193383, NM(179), SITE(126899), nullptr, uint32_t(0)); });
(void)({ const Value t193384 = c2_86728; ({ const Value t193385[] = {Value((x_86734 - (num(w_86737) * 0.6))), Value(y02_86738)}; invoke(t193384, NM(186), SITE(126900), t193385, uint32_t(2)); }); });
(void)({ const Value t193386 = c2_86728; ({ const Value t193387[] = {Value(((x_86734 - (num(w_86737) * 0.8)) + (lean5_86736 * 0.2))), Value((h4_86735 * 0.6)), Value((x_86734 + lean5_86736)), Value(h4_86735)}; invoke(t193386, NM(242), SITE(126901), t193387, uint32_t(4)); }); });
(void)({ const Value t193388 = c2_86728; ({ const Value t193389[] = {Value(((x_86734 + (num(w_86737) * 0.8)) + (lean5_86736 * 0.3))), Value((h4_86735 * 0.55)), Value((x_86734 + (num(w_86737) * 0.6))), Value(y02_86738)}; invoke(t193388, NM(242), SITE(126902), t193389, uint32_t(4)); }); });
(void)({ const Value t193390 = c2_86728; invoke(t193390, NM(184), SITE(126903), nullptr, uint32_t(0)); });
(void)({ const Value t193391 = (truthy(Jmod(i_86732, 3.0)) ? g_86731 : TX(8944)); set(c2_86728, NM(27), t193391, SITE(126904)); t193391; });
(void)({ const Value t193392 = c2_86728; invoke(t193392, NM(181), SITE(126905), nullptr, uint32_t(0)); });
if ((equal(kind3_86726, Value(1.0)) && (Jmod(i_86732, 3.0) == 0.0))) {
{
(void)({ const Value t193393 = c2_86728; invoke(t193393, NM(179), SITE(126906), nullptr, uint32_t(0)); });
(void)({ const Value t193394 = c2_86728; ({ const Value t193395[] = {Value((x_86734 + lean5_86736)), Value((h4_86735 * 0.97)), Value(0.016), Value(0.06), Value((-lean5_86736)), Value(0.0), Value(7.0)}; invoke(t193394, NM(180), SITE(126907), t193395, uint32_t(7)); }); });
(void)({ const Value t193396 = TX(1458); set(c2_86728, NM(27), t193396, SITE(126908)); t193396; });
(void)({ const Value t193397 = c2_86728; invoke(t193397, NM(181), SITE(126909), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// fogAt 110792
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_86908 = c[0]; Value day17_86909 = c[1]; 
return ({ const Value t193715[] = {({ const Value t193716[] = {element(G.FOG_3749, kind3_86908), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc10_3745, undefined, t193716, uint32_t(3)); }), element(G.FOG_3749, kind3_86908), day17_86909}; call(G.mixc10_3745, undefined, t193715, uint32_t(3)); });
}
// near 110833
Value w14383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_86928 = c[0]; Value b_86929 = c[1]; 
Value w_86930 = get(self, NM(4), SITE(127186)); Value T5_86931 = construct(global(NM(482), SITE(127187)), nullptr, uint32_t(0));
for (Walk t193759(listed({a2_86928, b_86929})); t193759.next();) { Value s2_86935 = t193759.now();
{
Value t2_86936 = get(({ const Value t193760 = w_86930; ({ const Value t193761[] = {s2_86935}; invoke(t193760, NM(117), SITE(127188), t193761, uint32_t(1)); }); }), NM(913), SITE(127189));
if (truthy(({ const Value t193765 = ({ const Value t193763 = t2_86936; !truthy(t193763) ? t193763 : Value(({ Value t193762 = get(t2_86936, NM(76), SITE(127190)); less(t193762, Value((num(a2_86928) - 60.0)), 1); })); }); !truthy(t193765) ? t193765 : Value(({ Value t193764 = get(t2_86936, NM(78), SITE(127191)); less(t193764, add(b_86929, Value(60.0)), 0); })); }))) {
(void)({ const Value t193766 = T5_86931; ({ const Value t193767[] = {t2_86936}; invoke(t193766, NM(240), SITE(127192), t193767, uint32_t(1)); }); });
}
}
}
if (!truthy(get(T5_86931, NM(197), SITE(127193)))) {
{
for (Walk t193768(({ const Value t193769 = w_86930; ({ const Value t193770[] = {Value((num(a2_86928) - 60.0)), add(b_86929, Value(60.0)), TX(48)}; invoke(t193769, NM(75), SITE(127194), t193770, uint32_t(3)); }); })); t193768.next();) { Value t2_86937 = t193768.now();
if ((({ Value t193771 = get(t2_86937, NM(76), SITE(127195)); less(t193771, Value((num(a2_86928) - 60.0)), 1); }) && ({ Value t193772 = get(t2_86937, NM(78), SITE(127196)); less(t193772, add(b_86929, Value(60.0)), 0); }))) {
(void)({ const Value t193773 = T5_86931; ({ const Value t193774[] = {({ const Value t193775 = self; ({ const Value t193776[] = {t2_86937}; invoke(t193775, NM(137), SITE(127197), t193776, uint32_t(1)); }); })}; invoke(t193773, NM(240), SITE(127198), t193774, uint32_t(1)); }); });
}
}
}
}
Value domes2_86932 = ({ const Value t193778 = ({ const Value t193777[] = {w_86930, Value((num(a2_86928) - 60.0)), add(b_86929, Value(60.0))}; call(G.domesNear_2934, undefined, t193777, uint32_t(3)); }); ({ const Value t193779[] = {Value(function(w14384, "", 1, {a2_86928, b_86929}, 2))}; invoke(t193778, NM(53), SITE(127199), t193779, uint32_t(1)); }); }); Value locks2_86933 = ({ const Value t193780[] = {w_86930, Value((num(a2_86928) - 20.0)), add(b_86929, Value(20.0))}; call(G.locksNear_2907, undefined, t193780, uint32_t(3)); });
if (((!truthy(get(T5_86931, NM(197), SITE(127200))) && !truthy(lengthOf(domes2_86932, SITE(127201)))) && !truthy(lengthOf(locks2_86933, SITE(127202))))) {
return null;
}
Value t_86934 = ({ const Value t193782 = element(({ Arr* t193781 = array(1); spread(t193781, T5_86931); Value{t193781}; }), 0.0); truthy(t193782) ? t193782 : null; });
return made(SHAPE(2030), {t_86934, (truthy(t_86934) ? ({ const Value t193783 = get(t_86934, NM(77), SITE(127203)); ({ const Value t193784[] = {Value(function(w14385, "", 1, {a2_86928, b_86929}, 2))}; invoke(t193783, NM(53), SITE(127204), t193784, uint32_t(1)); }); }) : Value(array())), domes2_86932, locks2_86933});
}
// L3 110904
Value w14399(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_86988 = c.fn->held_()[0]; const Value h4_86985 = c.fn->held_()[1]; const Value s2_86989 = c.fn->held_()[2]; const Value f3_86986 = c.fn->held_()[3];  Value l_86994 = c[0]; 
double side7_86995 = (less(l_86994, Value(0.0), 0) ? (-1.0) : 1.0); Value Q5_86996 = ({ const Value t193870[] = {w_86988, h4_86985, Value(side7_86995)}; call(G.place32_3040, undefined, t193870, uint32_t(3)); });
return ({ const Value t193871 = Q5_86996; ({ const Value t193872[] = {((side7_86995 < 0.0) ? s2_86989 : Value((num(({ Value t193873 = get(h4_86985, NM(125), SITE(127292)); add(t193873, get(h4_86985, NM(126), SITE(127293))); })) - num(s2_86989)))), Value(Jmax(30.0, num(({ const Value t193874 = self; ({ const Value t193875[] = {Value(side7_86995), f3_86986, l_86994}; invoke(t193874, NM(3208), SITE(127294), t193875, uint32_t(3)); }); }))))}; invoke(t193871, NM(278), SITE(127295), t193872, uint32_t(2)); }); });
}
// molten 111500
Value w14554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87810 = c[0]; Value h4_87811 = c[1]; Value Q5_87812 = c[2]; Value l_87813 = c[3]; const Value t195033 = c[4]; needObject(t195033); Value z_87814 = get(t195033, NM(138), SITE(127932)); 
const Value t195034 = k_87810; needObject(t195034); Value F6_87815 = get(t195034, NM(311), SITE(127933)); Value pt_87816 = get(t195034, NM(3210), SITE(127934)); Value band7_87817 = get(t195034, NM(609), SITE(127935)); Value o_87818 = Value(function(w14555, "o", 1, {Q5_87812, z_87814, self}, 2)); Value m3_87819 = ({ const Value t195035 = l_87813; ({ const Value t195036[] = {Value(function(w14556, "", 1, {h4_87811}, 2))}; invoke(t195035, NM(53), SITE(127936), t195036, uint32_t(1)); }); });
if (less(lengthOf(m3_87819, SITE(127937)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t195037[] = {m3_87819, Value(function(w14557, "", 1, {o_87818}, 2)), Value(0.1), Value(function(w14558, "", 1, {o_87818}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band7_87817, undefined, t195037, uint32_t(7)); });
(void)({ const Value t195038[] = {m3_87819, Value(function(w14559, "", 1, {o_87818}, 2)), Value(0.16), Value(function(w14560, "", 1, {o_87818}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band7_87817, undefined, t195038, uint32_t(7)); });
for (Walk t195039(listed({Value((-3.6)), Value(3.6)})); t195039.next();) { Value e_87826 = t195039.now();
{
(void)({ const Value t195040[] = {m3_87819, Value(function(w14561, "", 1, {o_87818, e_87826}, 2)), Value((-0.3)), Value(function(w14562, "", 1, {o_87818, e_87826}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3216), SITE(127938))}; call(band7_87817, undefined, t195040, uint32_t(7)); });
(void)({ const Value t195041[] = {m3_87819, Value(function(w14563, "", 1, {o_87818, e_87826}, 2)), Value(0.9), Value(function(w14564, "", 1, {o_87818, e_87826}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3216), SITE(127939))}; call(band7_87817, undefined, t195041, uint32_t(7)); });
}
}
if (truthy(get(self, NM(895), SITE(127940)))) {
{ double i_87831 = 0.0;
for (; ({ double t195043 = (i_87831 + 1.0); less(Value(t195043), lengthOf(m3_87819, SITE(127941)), 0); }); (i_87831 = (i_87831 + 1.0))) {
{
Value f3_87832 = ({ const Value t195044[] = {element(m3_87819, i_87831)}; call(F6_87815, undefined, t195044, uint32_t(1)); }); Value g_87833 = ({ const Value t195045[] = {element(m3_87819, (i_87831 + 1.0))}; call(F6_87815, undefined, t195045, uint32_t(1)); });
(void)({ const Value t195046 = self; ({ const Value t195047[] = {({ const Value t195048[] = {f3_87832, ({ const Value t195049[] = {f3_87832}; call(o_87818, undefined, t195049, uint32_t(1)); }), Value(0.0)}; call(pt_87816, undefined, t195048, uint32_t(3)); }), ({ const Value t195050[] = {g_87833, ({ const Value t195051[] = {g_87833}; call(o_87818, undefined, t195051, uint32_t(1)); }), Value(0.0)}; call(pt_87816, undefined, t195050, uint32_t(3)); }), ({ const Value t195052[] = {g_87833, ({ const Value t195053[] = {g_87833}; call(o_87818, undefined, t195053, uint32_t(1)); }), Value(26.0)}; call(pt_87816, undefined, t195052, uint32_t(3)); }), ({ const Value t195054[] = {f3_87832, ({ const Value t195055[] = {f3_87832}; call(o_87818, undefined, t195055, uint32_t(1)); }), Value(26.0)}; call(pt_87816, undefined, t195054, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t195046, NM(876), SITE(127942), t195047, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// function 111632
Value w14599(const Call& c) { (void)c;   const Value s2_88025 = c.fn->held_()[0];  Value p_88032 = c[0]; Value q2_88033 = c[1]; 
return Value(({ Value t195293 = ({ const Value t195289 = p_88032; ({ const Value t195290[] = {s2_88025}; invoke(t195289, NM(362), SITE(128126), t195290, uint32_t(1)); }); }); (num(t195293) - num(({ const Value t195291 = q2_88033; ({ const Value t195292[] = {s2_88025}; invoke(t195291, NM(362), SITE(128127), t195292, uint32_t(1)); }); }))); }));
}
// function 111859
Value w14623(const Call& c) { (void)c;     Value a2_88141 = c[0]; Value b_88142 = c[1]; 
return Value(({ const double t195532 = ({ Value t195530 = get(b_88142, NM(220), SITE(128394)); (num(t195530) - num(get(a2_88141, NM(220), SITE(128395)))); }); truthy(t195532) ? t195532 : ({ Value t195531 = get(b_88142, NM(813), SITE(128396)); (num(t195531) - num(get(a2_88141, NM(813), SITE(128397)))); }); }));
}
// function 111926
Value w14630(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88175 = c.fn->held_()[0];  Value q2_88194 = c[0]; 
return Value(({ double t195624 = std::fabs((num(get(q2_88194, NM(78), SITE(128496))) - num(s2_88175))); less(Value(t195624), add(get(G.STOP_811, NM(130), SITE(128497)), Value(20.0)), 0); }));
}
// far4 112051
Value w14660(const Call& c) { Globals& G = *now_; (void)c;     Value a2_88345 = c[0]; Value b_88346 = c[1]; 
return (truthy(({ const Value t195774 = a2_88345; !truthy(t195774) ? t195774 : b_88346; })) ? ({ Value t195773 = ({ Value t195770 = ({ const Value t195766[] = {Value(({ Value t195767 = element(a2_88345, 0.0); (num(t195767) - num(element(b_88346, 0.0))); }))}; call(G.abs10_3766, undefined, t195766, uint32_t(1)); }); add(t195770, ({ const Value t195768[] = {Value(({ Value t195769 = element(a2_88345, 1.0); (num(t195769) - num(element(b_88346, 1.0))); }))}; call(G.abs10_3766, undefined, t195768, uint32_t(1)); })); }); add(t195773, ({ const Value t195771[] = {Value(({ Value t195772 = element(a2_88345, 2.0); (num(t195772) - num(element(b_88346, 2.0))); }))}; call(G.abs10_3766, undefined, t195771, uint32_t(1)); })); }) : Value(60.0));
}
// lit32 112244
Value w14664(const Call& c) { (void)c;     Value L3_88353 = c[0]; Value r_88354 = c[1]; 
double n3_88355 = 0.0;
for (Walk t195783(L3_88353); t195783.next();) { Value q2_88356 = t195783.now();
if (((((((((!equal(q2_88356, r_88354) && ({ Value t195784 = get(q2_88356, NM(254), SITE(128611)); less(t195784, get(r_88354, NM(254), SITE(128612)), 1); })) && ({ Value t195785 = get(q2_88356, NM(255), SITE(128613)); less(t195785, get(r_88354, NM(255), SITE(128614)), 0); })) && ({ Value t195786 = get(q2_88356, NM(256), SITE(128615)); less(t195786, add(get(r_88354, NM(256), SITE(128616)), Value(0.3)), 1); })) && ({ Value t195787 = get(q2_88356, NM(257), SITE(128617)); less(t195787, get(r_88354, NM(257), SITE(128618)), 0); })) && less(get(q2_88356, NM(4), SITE(128619)), Value(0.5), 1)) && less(get(q2_88356, NM(4), SITE(128620)), Value(3.0), 0)) && less(get(q2_88356, NM(202), SITE(128621)), Value(0.7), 1)) && less(get(q2_88356, NM(202), SITE(128622)), Value(3.0), 0))) {
(n3_88355 = (n3_88355 + 1.0));
}
}
return Value(n3_88355);
}
// function 115273
Value w14793(const Call& c) { (void)c;   const Value X_88764 = c.fn->held_()[0];  Value K_88765 = c[0]; 
return f3586(K_88765, X_88764, 880.0);
}
// B13 116643
Value f14987(Value q2_89736, double dx_89729, double dz_89730) { 
return listed({add(element(q2_89736, 0.0), Value(dx_89729)), element(q2_89736, 1.0), add(element(q2_89736, 2.0), Value(dz_89730))});
}
// b 118201
Value w15189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_91041 = c[0]; Value t201644 = c[1]; if (t201644.undef()) t201644 = TX(1544); Value col_91042 = t201644; Value t201645 = c[2]; if (t201645.undef()) t201645 = Value(1.0); Value a2_91043 = t201645; 
(void)({ const Value t201646 = self; ({ const Value t201647[] = {element(({ const Value t201648[] = {d_91041}; call(G.path3_3981, undefined, t201648, uint32_t(1)); }), 1.0), col_91042, a2_91043}; invoke(t201646, NM(3329), SITE(134043), t201647, uint32_t(3)); }); });
return undefined;
}
// function 118229
Value w15195(const Call& c) { (void)c;     Value q2_91068 = c[0]; 
return Value(equal(element(q2_91068, 1.0), TX(1544)));
}
// lid 120000
Value w15270(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91339 = c[0]; 
(void)({ const Value t202266 = P15_91339; ({ const Value t202267[] = {({ const Value t202268[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4005, undefined, t202268, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(1456), Value(0.1)}), listed({Value(0.4), TX(1456), Value(0.6)}), listed({Value(1.0), TX(1456), Value(0.15)})})}; invoke(t202266, NM(265), SITE(134299), t202267, uint32_t(4)); }); });
return undefined;
}
// function 121193
Value w15360(const Call& c) { (void)c;   const Value P15_91557 = c.fn->held_()[0]; const Value s2_91558 = c.fn->held_()[1];   
return ({ double t203602 = ((-num(s2_91558)) * 38.0); Value t203603 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t203604 = listed({Value(104.0), Value(70.0), Value(50.0)}); f4920(P15_91557, Value(t203602), Value(172.0), 1.0, t203603, t203604, ({ 0.0; undefined; }), Value(true)); });
}
// function 121427
Value w15381(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91597 = c.fn->held_()[0];   
return ({ const Value t203921 = P15_91597; ({ const Value t203922[] = {({ const Value t203923[] = {Value((-60.0)), Value(262.0), Value(60.0), Value(282.0), Value(3.0)}; call(G.bx2_4003, undefined, t203923, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t203921, NM(201), SITE(134771), t203922, uint32_t(2)); }); });
}
// nose 122693
Value w15473(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91820 = c[0]; 
(void)({ const Value t205053 = P15_91820; ({ const Value t205054[] = {({ const Value t205055[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov2_4004, undefined, t205055, uint32_t(4)); }), Value(0.8), TX(2589), Value(0.5)}; invoke(t205053, NM(203), SITE(135110), t205054, uint32_t(4)); }); });
(void)({ const Value t205056 = P15_91820; ({ const Value t205057[] = {({ const Value t205058[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx2_4003, undefined, t205058, uint32_t(4)); }), TX(2594)}; invoke(t205056, NM(126), SITE(135111), t205057, uint32_t(2)); }); });
return undefined;
}
// function 124036
Value w15574(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92097 = c.fn->held_()[0]; const Value y_92098 = c.fn->held_()[1]; const Value h4_92099 = c.fn->held_()[2]; const Value P15_92096 = c.fn->held_()[3];   
{ double i_92101 = 0.0;
for (; (i_92101 < 60.0); (i_92101 = (i_92101 + 1.0))) {
{
double x_92102 = (((Jmod((i_92101 * 73.0), 199.0) / 100.0) - 1.0) * num(w_92097)); Value q2_92103 = add(y_92098, Value(((Jmod((i_92101 * 47.0), 97.0) / 97.0) * num(h4_92099)))); double e_92104 = (4.0 + (Jmod(i_92101, 5.0) * 2.2));
(void)({ const Value t206747 = P15_92096; ({ const Value t206748[] = {({ const Value t206749[] = {listed({Value((x_92102 - e_92104)), Value((num(q2_92103) - (e_92104 * 0.5))), Value(1.0)}), listed({Value((x_92102 + (e_92104 * 0.8))), Value((num(q2_92103) - (e_92104 * 0.6))), Value(1.0)}), listed({Value((x_92102 + e_92104)), add(q2_92103, Value((e_92104 * 0.3))), Value(2.0)}), listed({Value(x_92102), add(q2_92103, Value((e_92104 * 0.7))), Value(2.0)}), listed({Value((x_92102 - (e_92104 * 0.9))), add(q2_92103, Value((e_92104 * 0.2))), Value(1.0)})}; call(G.pp_4002, undefined, t206749, uint32_t(5)); }), (truthy(Jmod(i_92101, 3.0)) ? listed({Value(150.0), Value(148.0), Value(141.0)}) : listed({Value(96.0), Value(95.0), Value(92.0)})), Value(0.7)}; invoke(t206747, NM(201), SITE(135686), t206748, uint32_t(3)); }); });
}
} }
return undefined;
}
// back 124277
Value w15597(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92142 = c[0]; 
Value d_92143 = ({ const Value t207007[] = {Value((-19.0)), Value(32.0), Value(19.0), Value(57.0), Value(4.0)}; call(G.bx2_4003, undefined, t207007, uint32_t(5)); });
(void)({ const Value t207008 = P15_92142; ({ const Value t207009[] = {d_92143, Value(0.7), TX(2589), Value(0.8)}; invoke(t207008, NM(203), SITE(135761), t207009, uint32_t(4)); }); });
(void)({ const Value t207010 = P15_92142; ({ const Value t207011[] = {({ const Value t207012[] = {Value((-6.0)), Value(51.0), Value(6.0), Value(54.0), Value(1.0)}; call(G.bx2_4003, undefined, t207012, uint32_t(5)); }), TX(2594)}; invoke(t207010, NM(201), SITE(135762), t207011, uint32_t(2)); }); });
(void)({ const Value t207013[] = {P15_92142, TX(47), ({ const Value t207014[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx2_4003, undefined, t207014, uint32_t(5)); })}; call(G.strip2_4122, undefined, t207013, uint32_t(3)); });
(void)({ const Value t207015[] = {P15_92142, TX(1946), ({ const Value t207016[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx2_4003, undefined, t207016, uint32_t(5)); })}; call(G.strip2_4122, undefined, t207015, uint32_t(3)); });
return undefined;
}
// bonnet 126610
Value w15694(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92711 = c[0]; 
Value d_92712 = ({ const Value t211492[] = {TX(10198)}; call(G.s_4134, undefined, t211492, uint32_t(1)); });
(void)({ const Value t211493 = P15_92711; ({ const Value t211494[] = {d_92712}; invoke(t211493, NM(201), SITE(137307), t211494, uint32_t(1)); }); });
(void)({ const Value t211495 = P15_92711; ({ const Value t211496[] = {d_92712, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.55), TX(1456), Value(0.04)}), listed({Value(1.0), TX(1456), Value(0.5)})})}; invoke(t211495, NM(265), SITE(137308), t211496, uint32_t(4)); }); });
(void)({ const Value t211497 = P15_92711; ({ const Value t211498[] = {({ const Value t211499[] = {TX(10199)}; call(G.s_4134, undefined, t211499, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t211497, NM(203), SITE(137309), t211498, uint32_t(4)); }); });
(void)({ const Value t211500 = P15_92711; ({ const Value t211501[] = {({ const Value t211502[] = {TX(10200)}; call(G.s_4134, undefined, t211502, uint32_t(1)); }), Value(0.35), TX(2589), Value(0.4)}; invoke(t211500, NM(203), SITE(137310), t211501, uint32_t(4)); }); });
(void)({ const Value t211503 = P15_92711; ({ const Value t211504[] = {({ const Value t211505[] = {TX(10201)}; call(G.s_4134, undefined, t211505, uint32_t(1)); }), Value(0.8), TX(242), Value(1.0)}; invoke(t211503, NM(203), SITE(137311), t211504, uint32_t(4)); }); });
(void)({ const Value t211506 = P15_92711; ({ const Value t211507[] = {({ const Value t211508[] = {TX(10202)}; call(G.s_4134, undefined, t211508, uint32_t(1)); }), Value(0.8), TX(242), Value(1.0)}; invoke(t211506, NM(203), SITE(137312), t211507, uint32_t(4)); }); });
return undefined;
}
// dash 127501
Value w15754(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93041 = c[0]; 
Value d_93042 = ({ const Value t213311[] = {TX(10500)}; call(G.shut_4161, undefined, t213311, uint32_t(1)); });
(void)({ const Value t213312 = P15_93041; ({ const Value t213313[] = {d_93042, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t213312, NM(201), SITE(137916), t213313, uint32_t(2)); }); });
(void)({ const Value t213314 = P15_93041; ({ const Value t213315[] = {d_93042, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t213314, NM(265), SITE(137917), t213315, uint32_t(4)); }); });
(void)({ const Value t213316 = P15_93041; ({ const Value t213317[] = {({ const Value t213318[] = {TX(10501)}; call(G.run4_4162, undefined, t213318, uint32_t(1)); }), Value(0.5), TX(242), Value(0.8)}; invoke(t213316, NM(203), SITE(137918), t213317, uint32_t(4)); }); });
(void)({ const Value t213319 = P15_93041; ({ const Value t213320[] = {({ const Value t213321[] = {TX(10502)}; call(G.shut_4161, undefined, t213321, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t213319, NM(265), SITE(137919), t213320, uint32_t(4)); }); });
(void)({ const Value t213322 = P15_93041; ({ const Value t213323[] = {({ const Value t213324[] = {TX(10503)}; call(G.shut_4161, undefined, t213324, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t213322, NM(201), SITE(137920), t213323, uint32_t(2)); }); });
(void)({ const Value t213325 = P15_93041; ({ const Value t213326[] = {({ const Value t213327[] = {TX(10504)}; call(G.run4_4162, undefined, t213327, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t213325, NM(203), SITE(137921), t213326, uint32_t(4)); }); });
(void)({ const Value t213328 = P15_93041; ({ const Value t213329[] = {({ const Value t213330[] = {TX(10505)}; call(G.shut_4161, undefined, t213330, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t213328, NM(265), SITE(137922), t213329, uint32_t(4)); }); });
(void)({ const Value t213331 = P15_93041; ({ const Value t213332[] = {({ const Value t213333[] = {TX(10506)}; call(G.run4_4162, undefined, t213333, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t213331, NM(203), SITE(137923), t213332, uint32_t(4)); }); });
for (Walk t213334(listed({Value((-45.6)), Value((-32.6))})); t213334.next();) { Value x_93043 = t213334.now();
{
(void)({ const Value t213335 = P15_93041; ({ const Value t213336[] = {({ const Value t213337[] = {x_93043, Value((-29.4)), Value(5.2)}; call(G.ov3_4163, undefined, t213337, uint32_t(3)); }), TX(242)}; invoke(t213335, NM(201), SITE(137924), t213336, uint32_t(2)); }); });
(void)({ const Value t213338 = P15_93041; ({ const Value t213339[] = {({ const Value t213340[] = {x_93043, Value((-29.4)), Value(5.2)}; call(G.ov3_4163, undefined, t213340, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t213338, NM(203), SITE(137925), t213339, uint32_t(4)); }); });
for (Walk t213341(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t213341.next();) { Value y_93044 = t213341.now();
(void)({ const Value t213342 = P15_93041; ({ const Value t213343[] = {glue({TX(260), Value((num(x_93043) - 4.0)), TX(1), y_93044, TX(10507)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213342, NM(203), SITE(137926), t213343, uint32_t(4)); }); });
}
(void)({ const Value t213344 = P15_93041; ({ const Value t213345[] = {glue({TX(260), x_93043, TX(10508)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213344, NM(203), SITE(137927), t213345, uint32_t(4)); }); });
}
}
(void)({ const Value t213346 = P15_93041; ({ const Value t213347[] = {({ const Value t213348[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov3_4163, undefined, t213348, uint32_t(3)); }), TX(46)}; invoke(t213346, NM(201), SITE(137928), t213347, uint32_t(2)); }); });
(void)({ const Value t213349 = P15_93041; ({ const Value t213350[] = {({ const Value t213351[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box6_4164, undefined, t213351, uint32_t(5)); }), TX(242)}; invoke(t213349, NM(201), SITE(137929), t213350, uint32_t(2)); }); });
for (Walk t213352(listed({Value((-38.4)), Value((-41.0))})); t213352.next();) { Value y_93045 = t213352.now();
(void)({ const Value t213353 = P15_93041; ({ const Value t213354[] = {glue({TX(10509), y_93045, TX(10510)}), Value(0.4), TX(2616), Value(0.8)}; invoke(t213353, NM(203), SITE(137930), t213354, uint32_t(4)); }); });
}
(void)({ const Value t213355 = P15_93041; ({ const Value t213356[] = {({ const Value t213357[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov3_4163, undefined, t213357, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t213355, NM(201), SITE(137931), t213356, uint32_t(2)); }); });
(void)({ const Value t213358 = P15_93041; ({ const Value t213359[] = {({ const Value t213360[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box6_4164, undefined, t213360, uint32_t(4)); }), TX(2632), Value(0.8)}; invoke(t213358, NM(201), SITE(137932), t213359, uint32_t(3)); }); });
(void)({ const Value t213361 = P15_93041; ({ const Value t213362[] = {({ const Value t213363[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box6_4164, undefined, t213363, uint32_t(4)); }), TX(2632), Value(0.8)}; invoke(t213361, NM(201), SITE(137933), t213362, uint32_t(3)); }); });
(void)({ const Value t213364 = P15_93041; ({ const Value t213365[] = {({ const Value t213366[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box6_4164, undefined, t213366, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t213364, NM(201), SITE(137934), t213365, uint32_t(2)); }); });
(void)({ const Value t213367 = P15_93041; ({ const Value t213368[] = {({ const Value t213369[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box6_4164, undefined, t213369, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t213367, NM(201), SITE(137935), t213368, uint32_t(3)); }); });
(void)({ const Value t213370 = P15_93041; ({ const Value t213371[] = {({ const Value t213372[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov3_4163, undefined, t213372, uint32_t(3)); }), TX(2616), Value(0.7)}; invoke(t213370, NM(201), SITE(137936), t213371, uint32_t(3)); }); });
(void)({ const Value t213373 = P15_93041; ({ const Value t213374[] = {({ const Value t213375[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov3_4163, undefined, t213375, uint32_t(3)); }), TX(2616), Value(0.7)}; invoke(t213373, NM(201), SITE(137937), t213374, uint32_t(3)); }); });
(void)({ const Value t213376 = P15_93041; ({ const Value t213377[] = {({ const Value t213378[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov3_4163, undefined, t213378, uint32_t(3)); }), TX(242)}; invoke(t213376, NM(201), SITE(137938), t213377, uint32_t(2)); }); });
(void)({ const Value t213379 = P15_93041; ({ const Value t213380[] = {({ const Value t213381[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov3_4163, undefined, t213381, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t213379, NM(203), SITE(137939), t213380, uint32_t(4)); }); });
for (Walk t213382(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t213382.next();) { Value y_93046 = t213382.now();
(void)({ const Value t213383 = P15_93041; ({ const Value t213384[] = {glue({TX(10511), y_93046, TX(10512)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213383, NM(203), SITE(137940), t213384, uint32_t(4)); }); });
}
(void)({ const Value t213385 = P15_93041; ({ const Value t213386[] = {({ const Value t213387[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov3_4163, undefined, t213387, uint32_t(3)); }), TX(242)}; invoke(t213385, NM(201), SITE(137941), t213386, uint32_t(2)); }); });
(void)({ const Value t213388 = P15_93041; ({ const Value t213389[] = {({ const Value t213390[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov3_4163, undefined, t213390, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t213388, NM(203), SITE(137942), t213389, uint32_t(4)); }); });
for (Walk t213391(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t213391.next();) { Value y_93047 = t213391.now();
(void)({ const Value t213392 = P15_93041; ({ const Value t213393[] = {glue({TX(10513), y_93047, TX(10507)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t213392, NM(203), SITE(137943), t213393, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 131194
Value w15916(const Call& c) { (void)c;     Value P15_93875 = c[0]; 
Value d_93876 = TX(11870);
(void)({ const Value t220098 = P15_93875; ({ const Value t220099[] = {d_93876, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1517)}), listed({Value(0.7), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t220098, NM(265), SITE(140394), t220099, uint32_t(4)); }); });
(void)({ const Value t220100 = P15_93875; ({ const Value t220101[] = {TX(11871), Value(0.8), TX(1517), Value(0.5)}; invoke(t220100, NM(203), SITE(140395), t220101, uint32_t(4)); }); });
(void)({ const Value t220102 = P15_93875; ({ const Value t220103[] = {TX(11872), Value(0.8), TX(1517), Value(0.5)}; invoke(t220102, NM(203), SITE(140396), t220103, uint32_t(4)); }); });
(void)({ const Value t220104 = P15_93875; ({ const Value t220105[] = {TX(11873), Value(0.8), TX(242), Value(0.9)}; invoke(t220104, NM(203), SITE(140397), t220105, uint32_t(4)); }); });
(void)({ const Value t220106 = P15_93875; ({ const Value t220107[] = {TX(11874), Value(0.8), TX(242), Value(0.9)}; invoke(t220106, NM(203), SITE(140398), t220107, uint32_t(4)); }); });
return undefined;
}
// draw 131699
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93984 = c[0]; 
Value c2_93985 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f15937(TX(12036), P15_93984, c2_93985);
(void)f15937(TX(12037), P15_93984, c2_93985);
(void)({ const Value t220989 = P15_93984; ({ const Value t220990[] = {TX(12038), Value(1.8), c2_93985, Value(1.0)}; invoke(t220989, NM(569), SITE(140730), t220990, uint32_t(4)); }); });
(void)({ const Value t220991[] = {P15_93984, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_4255, undefined, t220991, uint32_t(5)); });
(void)({ const Value t220992 = P15_93984; ({ const Value t220993[] = {({ const Value t220994[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4245, undefined, t220994, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t220992, NM(201), SITE(140731), t220993, uint32_t(2)); }); });
(void)({ const Value t220995 = P15_93984; ({ const Value t220996[] = {({ const Value t220997[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4245, undefined, t220997, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t220995, NM(265), SITE(140732), t220996, uint32_t(4)); }); });
(void)({ const Value t220998 = P15_93984; ({ const Value t220999[] = {({ const Value t221000[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_4245, undefined, t221000, uint32_t(3)); }), Value(0.35), TX(242), Value(0.8)}; invoke(t220998, NM(203), SITE(140733), t220999, uint32_t(4)); }); });
{ double i_93988 = 0.0;
for (; (i_93988 < 6.0); (i_93988 = (i_93988 + 1.0))) {
{
double q2_93989 = (((30.0 + (i_93988 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t221002 = P15_93984; ({ const Value t221003[] = {({ const Value t221004[] = {Value((std::cos(q2_93989) * 5.0)), Value((std::sin(q2_93989) * 5.0)), Value(0.65)}; call(G.el_4245, undefined, t221004, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t221002, NM(201), SITE(140734), t221003, uint32_t(2)); }); });
}
} }
(void)({ const Value t221005 = P15_93984; ({ const Value t221006[] = {({ const Value t221007[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_4245, undefined, t221007, uint32_t(3)); }), TX(242)}; invoke(t221005, NM(201), SITE(140735), t221006, uint32_t(2)); }); });
(void)({ const Value t221008 = P15_93984; ({ const Value t221009[] = {({ const Value t221010[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_4245, undefined, t221010, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t221008, NM(203), SITE(140736), t221009, uint32_t(4)); }); });
return undefined;
}
// bonnet 131849
Value w15940(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94016 = c[0]; 
for (Walk t221231(listed({Value((-1.0)), Value(1.0)})); t221231.next();) { Value s2_94018 = t221231.now();
{
Value d_94020 = glue({TX(260), Value(f15941(9.0, s2_94018)), TX(12074), Value(f15941(12.0, s2_94018)), TX(12075), Value(f15941(18.0, s2_94018)), TX(12076), Value(f15941(24.0, s2_94018)), TX(12077), Value(f15941(31.0, s2_94018)), TX(12078), Value(f15941(36.0, s2_94018)), TX(12079), Value(f15941(38.0, s2_94018)), TX(12080), Value(f15941(10.0, s2_94018)), TX(12081)});
(void)({ const Value t221232 = P15_94016; ({ const Value t221233[] = {d_94020, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1857)}), listed({Value(0.7), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t221232, NM(265), SITE(140827), t221233, uint32_t(4)); }); });
(void)({ const Value t221234 = P15_94016; ({ const Value t221235[] = {d_94020, Value(0.35), TX(2589), Value(0.6)}; invoke(t221234, NM(203), SITE(140828), t221235, uint32_t(4)); }); });
(void)({ const Value t221236 = P15_94016; ({ const Value t221237[] = {glue({TX(260), Value(f15941(14.0, s2_94018)), TX(12082), Value(f15941(20.0, s2_94018)), TX(12083)}), Value(1.0), TX(2615), Value(1.0)}; invoke(t221236, NM(203), SITE(140829), t221237, uint32_t(4)); }); });
(void)({ const Value t221238 = P15_94016; ({ const Value t221239[] = {({ const Value t221240[] = {Value(f15941(20.4, s2_94018)), Value((-16.6)), Value(3.3)}; call(G.el_4245, undefined, t221240, uint32_t(3)); }), TX(2632)}; invoke(t221238, NM(201), SITE(140830), t221239, uint32_t(2)); }); });
(void)({ const Value t221241 = P15_94016; ({ const Value t221242[] = {({ const Value t221243[] = {Value(f15941(20.4, s2_94018)), Value((-16.6)), Value(3.3)}; call(G.el_4245, undefined, t221243, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2632), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; invoke(t221241, NM(265), SITE(140831), t221242, uint32_t(4)); }); });
(void)({ const Value t221244 = P15_94016; ({ const Value t221245[] = {({ const Value t221246[] = {Value(f15941(20.4, s2_94018)), Value((-16.6)), Value(3.3)}; call(G.el_4245, undefined, t221246, uint32_t(3)); }), Value(0.3), TX(242), Value(0.6)}; invoke(t221244, NM(203), SITE(140832), t221245, uint32_t(4)); }); });
}
}
Value b_94017 = TX(12084);
(void)({ const Value t221247 = P15_94016; ({ const Value t221248[] = {b_94017, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1544)}), listed({Value(1.0), TX(1456)})})}; invoke(t221247, NM(265), SITE(140833), t221248, uint32_t(4)); }); });
(void)({ const Value t221249 = P15_94016; ({ const Value t221250[] = {b_94017, Value(0.4), TX(2589), Value(0.6)}; invoke(t221249, NM(203), SITE(140834), t221250, uint32_t(4)); }); });
for (Walk t221251(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t221251.next();) { const Value t221252 = listOf(t221251.now()); Value x02_94022 = element(t221252, 0.0); Value x12_94023 = element(t221252, 1.0);
(void)({ const Value t221253 = P15_94016; ({ const Value t221254[] = {glue({TX(260), x02_94022, TX(12085), Value((num(add(x02_94022, x12_94023)) / 2.0)), TX(12086), x12_94023, TX(12087)}), Value(0.4), ((equal(x02_94022, Value(10.0)) || equal(x02_94022, Value(56.0))) ? TX(1517) : TX(1456)), Value(0.7)}; invoke(t221253, NM(203), SITE(140835), t221254, uint32_t(4)); }); });
}
(void)({ const Value t221255 = P15_94016; ({ const Value t221256[] = {TX(12088), Value(0.4), TX(1456), Value(0.6)}; invoke(t221255, NM(203), SITE(140836), t221256, uint32_t(4)); }); });
return undefined;
}
// form 132470
Value w15966(const Call& c) { (void)c;     Value x_94166 = c[0]; Value y_94167 = c[1]; Value w_94168 = c[2]; Value h4_94169 = c[3]; 
double c2_94170 = (Jmin(num(w_94168), num(h4_94169)) * 0.24);
return glue({TX(260), Value(((num(x_94166) - (num(w_94168) / 2.0)) + c2_94170)), TX(1), Value((num(y_94167) - (num(h4_94169) / 2.0))), TX(2590), Value((num(w_94168) - (2.0 * c2_94170))), TX(2635), Value(c2_94170), TX(1), Value(c2_94170), TX(2591), Value((num(h4_94169) - (2.0 * c2_94170))), TX(2635), Value((-c2_94170)), TX(1), Value(c2_94170), TX(2590), Value(((2.0 * c2_94170) - num(w_94168))), TX(2635), Value((-c2_94170)), TX(1), Value((-c2_94170)), TX(2591), Value(((2.0 * c2_94170) - num(h4_94169))), TX(262)});
}
// front 133528
Value w16006(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94487 = c[0]; 
Value D10_94488 = ({ const Value t224070[] = {G.F40_4288}; call(G.sym_4210, undefined, t224070, uint32_t(1)); }); Value Q5_94489 = TX(12634);
(void)({ const Value t224071 = P15_94487; ({ const Value t224072[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t224071, NM(582), SITE(141947), t224072, uint32_t(3)); }); });
(void)({ const Value t224073[] = {P15_94487, Value(116.0), Value(13.0), Value(24.0)}; call(G.under9_4216, undefined, t224073, uint32_t(4)); });
(void)({ const Value t224074 = P15_94487; ({ const Value t224075[] = {Q5_94489, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t224074, NM(126), SITE(141948), t224075, uint32_t(2)); }); });
(void)({ const Value t224076 = P15_94487; ({ const Value t224077[] = {D10_94488}; invoke(t224076, NM(201), SITE(141949), t224077, uint32_t(1)); }); });
(void)({ const Value t224078[] = {P15_94487, D10_94488, Value(88.0), Value(22.0), Value(141.6)}; call(G.round12_4214, undefined, t224078, uint32_t(5)); });
(void)({ const Value t224079 = P15_94487; ({ const Value t224080[] = {Q5_94489, Value(0.3), TX(2589), Value(0.7)}; invoke(t224079, NM(569), SITE(141950), t224080, uint32_t(4)); }); });
Value W9_94490 = TX(12651);
(void)({ const Value t224081[] = {P15_94487, W9_94490, TX(12652), Value(96.0), Value(134.0), listed({listed({Value((-36.0)), Value(109.0), Value(23.0), Value(17.0)}), listed({Value(36.0), Value(109.0), Value(23.0), Value(17.0)})})}; call(G.pane6_4217, undefined, t224081, uint32_t(6)); });
(void)({ const Value t224082 = P15_94487; ({ const Value t224083[] = {({ const Value t224084[] = {Value(0.0), Value(125.0), Value(24.0), Value(6.0), Value(2.0)}; call(G.box7_4213, undefined, t224084, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t224082, NM(201), SITE(141951), t224083, uint32_t(3)); }); });
(void)({ const Value t224085 = P15_94487; ({ const Value t224086[] = {TX(12653), Value(1.0), TX(242)}; invoke(t224085, NM(203), SITE(141952), t224086, uint32_t(3)); }); });
(void)({ const Value t224087 = P15_94487; ({ const Value t224088[] = {({ const Value t224089[] = {Value((-62.0)), Value(95.8), Value(1.4)}; call(G.ell_4212, undefined, t224089, uint32_t(3)); }), TX(242)}; invoke(t224087, NM(201), SITE(141953), t224088, uint32_t(2)); }); });
(void)({ const Value t224090 = P15_94487; ({ const Value t224091[] = {({ const Value t224092[] = {Value(4.0), Value(96.0), Value(1.4)}; call(G.ell_4212, undefined, t224092, uint32_t(3)); }), TX(242)}; invoke(t224090, NM(201), SITE(141954), t224091, uint32_t(2)); }); });
Value N8_94491 = TX(12654);
(void)({ const Value t224093 = P15_94487; ({ const Value t224094[] = {N8_94491, Value(74.0), Value(96.0), listed({listed({Value(0.0), TX(1456), Value(0.5)}), listed({Value(0.5), TX(1456), Value(0.24)}), listed({Value(1.0), TX(1517), Value(0.1)})})}; invoke(t224093, NM(265), SITE(141955), t224094, uint32_t(4)); }); });
(void)({ const Value t224095 = P15_94487; ({ const Value t224096[] = {TX(12655), Value(74.0), Value(95.0), listed({listed({Value(0.0), TX(1517), Value(0.32)}), listed({Value(0.6), TX(1517), Value(0.18)}), listed({Value(1.0), TX(1517), Value(0.02)})})}; invoke(t224095, NM(1869), SITE(141956), t224096, uint32_t(4)); }); });
(void)({ const Value t224097 = P15_94487; ({ const Value t224098[] = {TX(12656), Value(0.45), TX(1456), Value(0.65)}; invoke(t224097, NM(569), SITE(141957), t224098, uint32_t(4)); }); });
(void)({ const Value t224099 = P15_94487; ({ const Value t224100[] = {TX(12657), Value(0.5), TX(2589), Value(0.8)}; invoke(t224099, NM(569), SITE(141958), t224100, uint32_t(4)); }); });
(void)({ const Value t224101 = P15_94487; ({ const Value t224102[] = {TX(12658), Value(0.45), TX(2589), Value(0.7)}; invoke(t224101, NM(203), SITE(141959), t224102, uint32_t(4)); }); });
(void)({ const Value t224103 = P15_94487; ({ const Value t224104[] = {TX(12659), Value(0.5), TX(2589), Value(0.8)}; invoke(t224103, NM(569), SITE(141960), t224104, uint32_t(4)); }); });
Value G17_94492 = TX(12660);
(void)({ const Value t224105 = P15_94487; ({ const Value t224106[] = {TX(12661), Value(53.0), Value(76.0), listed({listed({Value(0.0), TX(1517), Value(0.1)}), listed({Value(1.0), TX(1456), Value(0.2)})})}; invoke(t224105, NM(265), SITE(141961), t224106, uint32_t(4)); }); });
(void)({ const Value t224107 = P15_94487; ({ const Value t224108[] = {G17_94492, TX(1523)}; invoke(t224107, NM(201), SITE(141962), t224108, uint32_t(2)); }); });
(void)({ const Value t224109 = P15_94487; ({ const Value t224110[] = {G17_94492, Value(0.4), TX(2589), Value(0.8)}; invoke(t224109, NM(203), SITE(141963), t224110, uint32_t(4)); }); });
Value V4_94493 = TX(12662);
(void)({ const Value t224111 = P15_94487; ({ const Value t224112[] = {V4_94493, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t224111, NM(201), SITE(141964), t224112, uint32_t(2)); }); });
{ double x_94497 = (-26.0);
for (; (x_94497 < 27.0); (void)(x_94497 = (x_94497 + 2.2))) {
(void)({ const Value t224114 = P15_94487; ({ const Value t224115[] = {glue({TX(260), Value((x_94497 * 0.98)), TX(12663), Value((x_94497 * 1.05)), TX(11403)}), Value(0.75), listed({Value(148.0), Value(154.0), Value(158.0)}), Value(0.85)}; invoke(t224114, NM(203), SITE(141965), t224115, uint32_t(4)); }); });
} }
(void)({ const Value t224116 = P15_94487; ({ const Value t224117[] = {TX(12664), Value(1.7), TX(1523)}; invoke(t224116, NM(203), SITE(141966), t224117, uint32_t(3)); }); });
(void)({ const Value t224118 = P15_94487; ({ const Value t224119[] = {({ const Value t224120[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_4213, undefined, t224120, uint32_t(5)); }), TX(1523)}; invoke(t224118, NM(201), SITE(141967), t224119, uint32_t(2)); }); });
(void)({ const Value t224121 = P15_94487; ({ const Value t224122[] = {({ const Value t224123[] = {Value(0.0), Value(64.6), Value(6.0), Value(5.4), Value(0.5)}; call(G.box7_4213, undefined, t224123, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(44.0)})}; invoke(t224121, NM(201), SITE(141968), t224122, uint32_t(2)); }); });
(void)({ const Value t224124 = P15_94487; ({ const Value t224125[] = {({ const Value t224126[] = {Value(0.0), Value(64.6), Value(7.6), Value(7.0), Value(0.8)}; call(G.box7_4213, undefined, t224126, uint32_t(5)); }), Value(0.3), TX(2589), Value(0.7)}; invoke(t224124, NM(203), SITE(141969), t224125, uint32_t(4)); }); });
Value L3_94494 = TX(12665);
(void)({ const Value t224127 = P15_94487; ({ const Value t224128[] = {L3_94494, listed({Value(36.0), Value(41.0), Value(44.0)})}; invoke(t224127, NM(126), SITE(141970), t224128, uint32_t(2)); }); });
(void)({ const Value t224129 = P15_94487; ({ const Value t224130[] = {TX(12666), listed({Value(152.0), Value(162.0), Value(168.0)})}; invoke(t224129, NM(126), SITE(141971), t224130, uint32_t(2)); }); });
(void)({ const Value t224131 = P15_94487; ({ const Value t224132[] = {TX(9002), ({ const Value t224133[] = {Value(41.0), Value(67.2), Value(9.0), Value(6.6), Value(0.8)}; call(G.box7_4213, undefined, t224133, uint32_t(5)); })}; invoke(t224131, NM(286), SITE(141972), t224132, uint32_t(2)); }); });
(void)({ const Value t224134 = P15_94487; ({ const Value t224135[] = {TX(212), ({ const Value t224136[] = {Value(56.0), Value(67.4), Value(17.0), Value(7.0), Value(1.0)}; call(G.box7_4213, undefined, t224136, uint32_t(5)); })}; invoke(t224134, NM(286), SITE(141973), t224135, uint32_t(2)); }); });
(void)({ const Value t224137 = P15_94487; ({ const Value t224138[] = {({ const Value t224139[] = {Value(56.6), Value(67.2), Value(1.8)}; call(G.ell_4212, undefined, t224139, uint32_t(3)); }), TX(263), Value(0.6)}; invoke(t224137, NM(126), SITE(141974), t224138, uint32_t(3)); }); });
{ double x_94498 = 36.6;
for (; (x_94498 < 66.0); (void)(x_94498 = (x_94498 + 1.5))) {
(void)({ const Value t224141 = P15_94487; ({ const Value t224142[] = {glue({TX(260), Value(x_94498), TX(12667), Value(x_94498), TX(12668)}), Value(0.18), TX(2616), Value(0.5)}; invoke(t224141, NM(569), SITE(141975), t224142, uint32_t(4)); }); });
} }
(void)({ const Value t224143 = P15_94487; ({ const Value t224144[] = {TX(1946), TX(12669), listed({Value(212.0), Value(128.0), Value(48.0)})}; invoke(t224143, NM(286), SITE(141976), t224144, uint32_t(3)); }); });
(void)({ const Value t224145 = P15_94487; ({ const Value t224146[] = {TX(12670), Value(0.5), TX(242), Value(0.8)}; invoke(t224145, NM(569), SITE(141977), t224146, uint32_t(4)); }); });
(void)({ const Value t224147 = P15_94487; ({ const Value t224148[] = {L3_94494, Value(62.0), Value(73.0), listed({listed({Value(0.0), TX(242), Value(0.2)}), listed({Value(0.5), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t224147, NM(1869), SITE(141978), t224148, uint32_t(4)); }); });
(void)({ const Value t224149 = P15_94487; ({ const Value t224150[] = {L3_94494, Value(0.5), TX(2589), Value(0.85)}; invoke(t224149, NM(569), SITE(141979), t224150, uint32_t(4)); }); });
(void)({ const Value t224151 = P15_94487; ({ const Value t224152[] = {TX(12671), Value(0.4), TX(2589), Value(0.5)}; invoke(t224151, NM(569), SITE(141980), t224152, uint32_t(4)); }); });
Value U2_94495 = TX(12672);
(void)({ const Value t224153 = P15_94487; ({ const Value t224154[] = {U2_94495, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t224153, NM(201), SITE(141981), t224154, uint32_t(2)); }); });
(void)({ const Value t224155 = P15_94487; ({ const Value t224156[] = {U2_94495, Value(46.6), Value(54.4), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(126.0)}), Value(0.75)})})}; invoke(t224155, NM(265), SITE(141982), t224156, uint32_t(4)); }); });
(void)({ const Value t224157 = P15_94487; ({ const Value t224158[] = {U2_94495, Value(0.4), TX(2589), Value(0.8)}; invoke(t224157, NM(203), SITE(141983), t224158, uint32_t(4)); }); });
(void)({ const Value t224159 = P15_94487; ({ const Value t224160[] = {TX(12673), Value(38.0), Value(46.6), listed({listed({Value(0.0), TX(1456), Value(0.2)}), listed({Value(1.0), TX(1517), Value(0.16)})})}; invoke(t224159, NM(265), SITE(141984), t224160, uint32_t(4)); }); });
(void)({ const Value t224161 = P15_94487; ({ const Value t224162[] = {TX(12674), Value(0.35), TX(2589), Value(0.4)}; invoke(t224161, NM(203), SITE(141985), t224162, uint32_t(4)); }); });
(void)({ const Value t224163 = P15_94487; ({ const Value t224164[] = {({ const Value t224165[] = {Value(0.0), Value(32.6), Value(57.0), Value(7.4), Value(1.0)}; call(G.box7_4213, undefined, t224165, uint32_t(5)); }), TX(242)}; invoke(t224163, NM(201), SITE(141986), t224164, uint32_t(2)); }); });
{ double y_94499 = 30.0;
for (; (y_94499 < 36.0); (void)(y_94499 = (y_94499 + 1.4))) {
(void)({ const Value t224167 = P15_94487; ({ const Value t224168[] = {glue({TX(11500), Value(y_94499), TX(12675), Value(y_94499)}), Value(0.35), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.6)}; invoke(t224167, NM(203), SITE(141987), t224168, uint32_t(4)); }); });
} }
Value O2_94496 = TX(12676);
(void)({ const Value t224169 = P15_94487; ({ const Value t224170[] = {O2_94496, TX(242)}; invoke(t224169, NM(126), SITE(141988), t224170, uint32_t(2)); }); });
(void)({ const Value t224171 = P15_94487; ({ const Value t224172[] = {O2_94496, Value(0.45), TX(2589), Value(0.7)}; invoke(t224171, NM(569), SITE(141989), t224172, uint32_t(4)); }); });
(void)({ const Value t224173 = P15_94487; ({ const Value t224174[] = {({ const Value t224175[] = {Value(49.0), Value(32.8), Value(10.0), Value(5.0), Value(1.4)}; call(G.box7_4213, undefined, t224175, uint32_t(5)); }), TX(1523)}; invoke(t224173, NM(126), SITE(141990), t224174, uint32_t(2)); }); });
(void)({ const Value t224176 = P15_94487; ({ const Value t224177[] = {TX(9002), ({ const Value t224178[] = {Value(49.0), Value(32.8), Value(8.8), Value(4.0), Value(1.0)}; call(G.box7_4213, undefined, t224178, uint32_t(5)); })}; invoke(t224176, NM(286), SITE(141991), t224177, uint32_t(2)); }); });
{ double y_94500 = 30.2;
for (; (y_94500 < 36.0); (void)(y_94500 = (y_94500 + 1.4))) {
(void)({ const Value t224180 = P15_94487; ({ const Value t224181[] = {glue({TX(12677), Value(y_94500), TX(12678), Value(y_94500)}), Value(0.3), listed({Value(80.0), Value(86.0), Value(90.0)}), Value(0.5)}; invoke(t224180, NM(569), SITE(141992), t224181, uint32_t(4)); }); });
} }
(void)({ const Value t224182 = P15_94487; ({ const Value t224183[] = {TX(12679), Value(0.5), TX(2589), Value(0.6)}; invoke(t224182, NM(203), SITE(141993), t224183, uint32_t(4)); }); });
(void)({ const Value t224184 = P15_94487; ({ const Value t224185[] = {TX(12680), Value(21.0), Value(28.0), listed({listed({Value(0.0), TX(1857), Value(0.5)}), listed({Value(1.0), TX(1456), Value(0.2)})})}; invoke(t224184, NM(265), SITE(141994), t224185, uint32_t(4)); }); });
(void)({ const Value t224186 = P15_94487; ({ const Value t224187[] = {({ const Value t224188[] = {Value(0.0), Value(41.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4213, undefined, t224188, uint32_t(5)); }), TX(242)}; invoke(t224186, NM(201), SITE(141995), t224187, uint32_t(2)); }); });
(void)({ const Value t224189 = P15_94487; ({ const Value t224190[] = {Value(0.0), Value(41.8), Value(52.0), Value(11.0)}; invoke(t224189, NM(614), SITE(141996), t224190, uint32_t(4)); }); });
(void)({ const Value t224191 = P15_94487; ({ const Value t224192[] = {({ const Value t224193[] = {Value(86.6), Value(76.0), Value(1.0), Value(0.8)}; call(G.ell_4212, undefined, t224193, uint32_t(4)); }), listed({Value(222.0), Value(130.0), Value(50.0)})}; invoke(t224191, NM(126), SITE(141997), t224192, uint32_t(2)); }); });
return undefined;
}
// bonnet 134795
Value w16050(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94774 = c[0]; 
Value d_94775 = ({ const Value t226459[] = {TX(13125)}; call(G.shut_4161, undefined, t226459, uint32_t(1)); });
(void)({ const Value t226460 = P15_94774; ({ const Value t226461[] = {d_94775}; invoke(t226460, NM(201), SITE(142812), t226461, uint32_t(1)); }); });
(void)({ const Value t226462 = P15_94774; ({ const Value t226463[] = {d_94775, Value((-34.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1517), Value(0.5)}), listed({Value(0.55), TX(1456), Value(0.06)}), listed({Value(1.0), TX(1456), Value(0.55)})})}; invoke(t226462, NM(265), SITE(142813), t226463, uint32_t(4)); }); });
(void)({ const Value t226464 = P15_94774; ({ const Value t226465[] = {({ const Value t226466[] = {TX(13126)}; call(G.run4_4162, undefined, t226466, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.55)}; invoke(t226464, NM(203), SITE(142814), t226465, uint32_t(4)); }); });
(void)({ const Value t226467 = P15_94774; ({ const Value t226468[] = {({ const Value t226469[] = {TX(13127)}; call(G.run4_4162, undefined, t226469, uint32_t(1)); }), Value(0.4), TX(2589), Value(0.55)}; invoke(t226467, NM(203), SITE(142815), t226468, uint32_t(4)); }); });
return undefined;
}
// jets 136131
Value w16112(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95199 = c[0]; Value x_95200 = c[1]; Value y_95201 = c[2]; 
return ({ const Value t229023 = P15_95199; ({ const Value t229024[] = {({ const Value t229025[] = {Value((num(x_95200) - 1.4)), Value((num(y_95201) - 0.8)), add(x_95200, Value(1.4)), add(y_95201, Value(0.8)), Value(0.5)}; call(G.box8_4339, undefined, t229025, uint32_t(5)); }), TX(242), Value(0.95)}; invoke(t229023, NM(126), SITE(143714), t229024, uint32_t(3)); }); });
}
// two7 136132
Value w16113(const Call& c) { Globals& G = *now_; (void)c;     Value x02_95202 = c[0]; Value y02_95203 = c[1]; Value x12_95204 = c[2]; Value y12_95205 = c[3]; Value t229026 = c[4]; if (t229026.undef()) t229026 = Value(0.0); Value b_95206 = t229026; 
return glue({TX(260), ({ const Value t229027[] = {x02_95202}; call(G.N5_4329, undefined, t229027, uint32_t(1)); }), TX(1), ({ const Value t229028[] = {y02_95203}; call(G.N5_4329, undefined, t229028, uint32_t(1)); }), TX(261), ({ const Value t229029[] = {add(Value((num(add(x02_95202, x12_95204)) / 2.0)), b_95206)}; call(G.N5_4329, undefined, t229029, uint32_t(1)); }), TX(1), ({ const Value t229030[] = {Value((num(add(y02_95203, y12_95205)) / 2.0))}; call(G.N5_4329, undefined, t229030, uint32_t(1)); }), TX(231), ({ const Value t229031[] = {x12_95204}; call(G.N5_4329, undefined, t229031, uint32_t(1)); }), TX(1), ({ const Value t229032[] = {y12_95205}; call(G.N5_4329, undefined, t229032, uint32_t(1)); })});
}
// ring7 136767
Value f16221(Value z_95693, double k_95694, Value d_95683, double C6_95684, double S37_95685) { 
return ({ const Value t230038 = listed({listed({Value((-10.0)), Value((-14.0))}), listed({Value(10.0), Value((-14.0))}), listed({Value(10.5), Value(0.0)}), listed({Value(9.5), Value(6.4)}), listed({Value(6.0), Value(8.6)}), listed({Value((-6.0)), Value(8.6)}), listed({Value((-9.5)), Value(6.4)}), listed({Value((-10.5)), Value(0.0)})}); ({ const Value t230039[] = {Value(function(w16222, "", 1, {Value(k_95694), z_95693, d_95683, Value(C6_95684), Value(S37_95685)}, 2))}; invoke(t230038, NM(16), SITE(143949), t230039, uint32_t(1)); }); });
}
// car3 137049
Value w16257(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_95827 = c.fn->held_()[0];  Value i_95840 = c[0]; 
Value c2_95841 = element(({ const Value t230312 = l_95827; ({ const Value t230313[] = {i_95840, Value(1.0)}; invoke(t230312, NM(343), SITE(144206), t230313, uint32_t(2)); }); }), 0.0);
Value q3_95842 = null;
{ try {
(void)(q3_95842 = f4976(get(self, NM(338), SITE(144207)), c2_95841));
}
 catch (Thrown& t230314) { (void)t230314; Value e_95843 = t230314.v;
(void)({ const Value t230315 = self; ({ const Value t230316[] = {TX(13565), ({ Value t230317 = add(add(TX(13566), get(c2_95841, NM(213), SITE(144208))), TX(2848)); add(t230317, get(e_95843, NM(2665), SITE(144209))); })}; invoke(t230315, NM(1007), SITE(144210), t230316, uint32_t(2)); }); });
} }
(void)({ const Value t230318 = self; ({ const Value t230319[] = {TX(2609), get(c2_95841, NM(213), SITE(144211)), q3_95842}; invoke(t230318, NM(1007), SITE(144212), t230319, uint32_t(3)); }); });
return Value(true);
}
// function 137821
Value w16347(const Call& c) { (void)c;   Box* L3_96200 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_96201 = c.fn->held_()[1]; const Value m3_96202 = c.fn->held_()[2];  Value e_96205 = c[0]; Value i_96206 = c[1]; 
Value q2_96207 = ({ const Value t231244 = L3_96200->v; ({ const Value t231245[] = {e_96205}; invoke(t231244, NM(296), SITE(145097), t231245, uint32_t(1)); }); });
{ double k_96208 = 0.0;
for (; (k_96208 < 3.0); (k_96208 = (k_96208 + 1.0))) {
(void)({ double t231250 = ({ double t231248 = (num(i_96206) * 4.0); (t231248 + k_96208); }); ({ const double t231249 = (({ Value t231247 = element(q2_96207, k_96208); (num(t231247) - num(element(z_96201, k_96208))); }) / 255.0); put(m3_96202, Value(t231250), Value(t231249)); t231249; }); });
} }
return undefined;
}
// function 139262
Value w16438(const Call& c) { Globals& G = *now_; (void)c;   const Value o_96846 = c.fn->held_()[0]; const Value H6_96820 = c.fn->held_()[1];   
return ({ const Value t233103[] = {({ Obj* t233104 = object(2); copyInto(t233104, o_96846); t233104->put(NM(144), Value(1.0)); Value{t233104}; }), H6_96820}; call(G.stands2_4475, undefined, t233103, uint32_t(2)); });
}
// function 139514
Value w16468(const Call& c) { (void)c;     Value s2_97076 = c[0]; 
return Value((num(s2_97076) - std::floor(num(s2_97076))));
}
// at15 139649
double f16481(Value v_97136, Value R4_97128) { 
return (num(get(R4_97128, NM(78), SITE(147155))) - num(v_97136));
}
// function 139944
Value w16489(const Call& c) { Globals& G = *now_; (void)c;      
return G.DARK12_4512;
}
// matrix 140033
Value w16508(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_97229 = c[0]; 
double k__97230 = ({ double t233880 = (0.3 * num(({ const Value t233878 = get(L3_97229, NM(663), SITE(147325)); truthy(t233878) ? t233878 : Value(0.0); }))); (t233880 * (1.0 - (0.8 * num(({ const Value t233879 = get(L3_97229, NM(679), SITE(147326)); truthy(t233879) ? t233879 : Value(0.0); }))))); }); Value S37_97231 = (truthy(get(L3_97229, NM(239), SITE(147330))) ? ({ const Value t233881 = get(L3_97229, NM(302), SITE(147327)); ({ const Value t233882[] = {Value(function(w16509, "", 2, {L3_97229}, 2))}; invoke(t233881, NM(16), SITE(147328), t233882, uint32_t(1)); }); }) : get(L3_97229, NM(302), SITE(147329))); Value z_97233 = f16510(listed({Value(0.0), Value(0.0), Value(0.0)}), L3_97229, k__97230, S37_97231); Value m3_97234 = ({ const Value t233884 = self; Value t233883 = get(t233884, NM(224), SITE(147331)); if (!truthy(t233883)) { t233883 = ({ const Value t233885[] = {Value(16.0)}; construct(global(NM(539), SITE(147333)), t233885, uint32_t(1)); }); set(t233884, NM(224), t233883, SITE(147332)); } t233883; });
(void)({ const Value t233886 = listed({listed({Value(255.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(255.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(255.0)})}); ({ const Value t233887[] = {Value(function(w16512, "", 2, {z_97233, m3_97234, L3_97229, Value(k__97230), S37_97231}, 2))}; invoke(t233886, NM(21), SITE(147334), t233887, uint32_t(1)); }); });
{ double k_97244 = 0.0;
for (; (k_97244 < 3.0); (k_97244 = (k_97244 + 1.0))) {
(void)({ double t233890 = (12.0 + k_97244); ({ const double t233889 = (num(element(z_97233, k_97244)) / 255.0); put(m3_97234, Value(t233890), Value(t233889)); t233889; }); });
} }
(void)({ const double t233891 = 1.0; put(m3_97234, Value(15.0), Value(t233891)); t233891; });
return m3_97234;
}
// strip 141055
Value w16620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h0_97919 = c[0]; Value h1_97920 = c[1]; Value t235837 = c[2]; if (t235837.undef()) t235837 = Value((-14.0)); Value from3_97921 = t235837; Value t235838 = c[3]; if (t235838.undef()) t235838 = Value(60.0); Value to_97922 = t235838; 
Value a2_97923 = (truthy(({ const Value t235839 = global(NM(174), SITE(148967)); ({ const Value t235840[] = {h0_97919}; invoke(t235839, NM(1501), SITE(148968), t235840, uint32_t(1)); }); })) ? h0_97919 : listed({h0_97919, h0_97919})); Value b_97924 = (truthy(({ const Value t235841 = global(NM(174), SITE(148969)); ({ const Value t235842[] = {h1_97920}; invoke(t235841, NM(1501), SITE(148970), t235842, uint32_t(1)); }); })) ? h1_97920 : listed({h1_97920, h1_97920})); double n3_97925 = 6.0; Value q2_97926 = Value(array()); double m3_97927 = Jmin(num(to_97922), num(add(get(self, NM(362), SITE(148971)), Value(4.0))));
{ double i_97928 = 0.0;
for (; (i_97928 <= n3_97925); (i_97928 = (i_97928 + 1.0))) {
{
double t_97929 = (i_97928 / n3_97925);
(void)({ const Value t235844 = q2_97926; ({ const Value t235845[] = {listed({({ const Value t235846[] = {from3_97921, Value(m3_97927), Value(t_97929)}; call(G.mix11_4532, undefined, t235846, uint32_t(3)); }), ({ const Value t235847[] = {element(a2_97923, 0.0), element(a2_97923, 1.0), Value(t_97929)}; call(G.mix11_4532, undefined, t235847, uint32_t(3)); }), Value(((i_97928 == 0.0) || (i_97928 == n3_97925)))})}; invoke(t235844, NM(2), SITE(148972), t235845, uint32_t(1)); }); });
}
} }
{ double i_97930 = n3_97925;
for (; (i_97930 >= 0.0); (i_97930 = (i_97930 - 1.0))) {
{
double t_97931 = (i_97930 / n3_97925);
(void)({ const Value t235849 = q2_97926; ({ const Value t235850[] = {listed({({ const Value t235851[] = {from3_97921, Value(m3_97927), Value(t_97931)}; call(G.mix11_4532, undefined, t235851, uint32_t(3)); }), ({ const Value t235852[] = {element(b_97924, 0.0), element(b_97924, 1.0), Value(t_97931)}; call(G.mix11_4532, undefined, t235852, uint32_t(3)); }), Value(((i_97930 == 0.0) || (i_97930 == n3_97925)))})}; invoke(t235849, NM(2), SITE(148973), t235850, uint32_t(1)); }); });
}
} }
return q2_97926;
}
// sink 141172
Value w16651(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_98095 = c[0]; 
return Value(({ Value t236183 = ({ const Value t236181 = self; ({ const Value t236182[] = {u2_98095}; invoke(t236181, NM(13), SITE(149174), t236182, uint32_t(1)); }); }); (num(t236183) - (less(u2_98095, get(self, NM(3472), SITE(149175)), 0) ? 0.0 : 1.6)); }));
}
// crank3 141986
Value w16701(const Call& c) { (void)c;     Value D10_98254 = c[0]; Value b_98255 = c[1]; Value h4_98256 = c[2]; Value x_98257 = c[3]; Value y_98258 = c[4]; Value t237154 = c[5]; if (t237154.undef()) t237154 = TX(2632); Value col_98259 = t237154; Value t237155 = c[6]; if (t237155.undef()) t237155 = TX(242); Value tip2_98260 = t237155; 
(void)({ const Value t237156 = D10_98254; ({ const Value t237157[] = {({ const Value t237158 = D10_98254; ({ const Value t237159[] = {b_98255, h4_98256, Value(2.4)}; invoke(t237158, NM(15), SITE(149635), t237159, uint32_t(3)); }); }), TX(2594), Value(1.0), Value(1.0)}; invoke(t237156, NM(201), SITE(149636), t237157, uint32_t(4)); }); });
(void)({ const Value t237160 = D10_98254; ({ const Value t237161[] = {({ const Value t237162 = D10_98254; ({ const Value t237163[] = {b_98255, h4_98256, Value(2.4)}; invoke(t237162, NM(15), SITE(149637), t237163, uint32_t(3)); }); }), Value(0.3), TX(2616), Value(0.8), Value(1.0)}; invoke(t237160, NM(48), SITE(149638), t237161, uint32_t(5)); }); });
(void)({ const Value t237164 = D10_98254; ({ const Value t237165[] = {listed({listed({b_98255, h4_98256}), listed({add(b_98255, x_98257), add(h4_98256, y_98258)})}), Value(1.8), col_98259, Value(1.0), Value(3.0)}; invoke(t237164, NM(203), SITE(149639), t237165, uint32_t(5)); }); });
(void)({ const Value t237166 = D10_98254; ({ const Value t237167[] = {listed({listed({Value((num(b_98255) - 0.3)), h4_98256}), listed({Value((num(add(b_98255, x_98257)) - 0.3)), add(h4_98256, y_98258)})}), Value(0.3), TX(263), Value(0.3), Value(3.0)}; invoke(t237166, NM(203), SITE(149640), t237167, uint32_t(5)); }); });
(void)({ const Value t237168 = D10_98254; ({ const Value t237169[] = {({ const Value t237170 = D10_98254; ({ const Value t237171[] = {add(b_98255, x_98257), add(h4_98256, y_98258), Value(2.0)}; invoke(t237170, NM(15), SITE(149641), t237171, uint32_t(3)); }); }), tip2_98260, Value(1.0), Value(6.0)}; invoke(t237168, NM(201), SITE(149642), t237169, uint32_t(4)); }); });
(void)({ const Value t237172 = D10_98254; ({ const Value t237173[] = {({ const Value t237174 = D10_98254; ({ const Value t237175[] = {add(b_98255, x_98257), add(h4_98256, y_98258), Value(2.0)}; invoke(t237174, NM(15), SITE(149643), t237175, uint32_t(3)); }); }), Value(0.3), TX(2616), Value(0.7), Value(6.0)}; invoke(t237172, NM(48), SITE(149644), t237173, uint32_t(5)); }); });
return undefined;
}
// door 142535
Value w16729(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98346 = c[0]; 
Value I2_98347 = TX(13877);
(void)({ const Value t237788 = D10_98346; ({ const Value t237789[] = {I2_98347, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t237788, NM(201), SITE(149932), t237789, uint32_t(2)); }); });
(void)({ const Value t237790 = D10_98346; ({ const Value t237791[] = {I2_98347, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t237790, NM(48), SITE(149933), t237791, uint32_t(4)); }); });
(void)({ const Value t237792 = D10_98346; ({ const Value t237793[] = {({ const Value t237794 = D10_98346; ({ const Value t237795[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t237794, NM(112), SITE(149934), t237795, uint32_t(5)); }); }), TX(242)}; invoke(t237792, NM(201), SITE(149935), t237793, uint32_t(2)); }); });
(void)({ const Value t237796 = D10_98346; ({ const Value t237797[] = {({ const Value t237798 = D10_98346; ({ const Value t237799[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t237798, NM(112), SITE(149936), t237799, uint32_t(5)); }); }), TX(2632), Value(0.85), Value(1.0)}; invoke(t237796, NM(201), SITE(149937), t237797, uint32_t(4)); }); });
(void)({ const Value t237800 = D10_98346; ({ const Value t237801[] = {TX(13878), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t237800, NM(201), SITE(149938), t237801, uint32_t(4)); }); });
for (Walk t237802(listed({Value(34.0), Value(40.0), Value(46.0)})); t237802.next();) { Value b_98348 = t237802.now();
(void)({ const Value t237803 = D10_98346; ({ const Value t237804[] = {({ const Value t237805 = D10_98346; ({ const Value t237806[] = {b_98348, Value(31.4), add(b_98348, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t237805, NM(112), SITE(149939), t237806, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t237803, NM(201), SITE(149940), t237804, uint32_t(4)); }); });
}
(void)({ const Value t237807 = D10_98346; ({ const Value t237808[] = {TX(13879), Value(0.4), TX(242), Value(0.7)}; invoke(t237807, NM(203), SITE(149941), t237808, uint32_t(4)); }); });
(void)({ const Value t237809[] = {D10_98346, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_4553, undefined, t237809, uint32_t(4)); });
return undefined;
}
// out10 142855
Value f16770(Value v_98485, Value L3_98464) { 
return ({ const Value t238197 = L3_98464; ({ const Value t238198[] = {v_98485}; invoke(t238197, NM(296), SITE(150204), t238198, uint32_t(1)); }); });
}
Value w16770(const Call& c) { (void)c; const Value L3_98464 = c.fn->held_()[0]; return Value(f16770(c[0], L3_98464)); }
// clamp19 143630
Value w16824(const Call& c) { (void)c;     Value x_98801 = c[0]; Value t238987 = c[1]; if (t238987.undef()) t238987 = Value(0.0); Value a2_98802 = t238987; Value t238988 = c[2]; if (t238988.undef()) t238988 = Value(1.0); Value b_98803 = t238988; 
return (less(x_98801, a2_98802, 0) ? a2_98802 : (less(x_98801, b_98803, 1) ? b_98803 : x_98801));
}
// function 143711
Value w16840(const Call& c) { (void)c;   const Value at15_98836 = c.fn->held_()[0];  Value b_98841 = c[0]; 
return Value((less(element(b_98841, 0.0), at15_98836, 2) && less(element(b_98841, 2.0), at15_98836, 3)));
}
// clip 144129
Value w16882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_98972 = c[0]; Value u_98973 = c[1]; 
Value K_98974 = get(p_98972, NM(468), SITE(151170)); Value n3_98975 = lengthOf(K_98974, SITE(151171));
double i_98976 = 0.0;
while ((({ double t239466 = i_98976; (t239466 < (num(n3_98975) - 2.0)); }) && less(get(element(K_98974, (i_98976 + 1.0)), NM(152), SITE(151172)), u_98973, 2))) {
(i_98976 = (i_98976 + 1.0));
}
Value a2_98977 = element(K_98974, i_98976); Value b_98978 = element(K_98974, (i_98976 + 1.0)); double h4_98979 = ({ Value t239467 = get(b_98978, NM(152), SITE(151173)); (num(t239467) - num(get(a2_98977, NM(152), SITE(151174)))); }); Value f3_98980 = ({ const Value t239468[] = {Value(((num(u_98973) - num(get(a2_98977, NM(152), SITE(151175)))) / h4_98979))}; call(G.clamp19_4613, undefined, t239468, uint32_t(1)); }); Value z_98981 = element(K_98974, (i_98976 - 1.0)); Value e_98982 = element(K_98974, (i_98976 + 2.0)); double f22_98983 = (num(f3_98980) * num(f3_98980)); double f32_98984 = (f22_98983 * num(f3_98980));
{ double j_98985 = 0.0;
for (; (j_98985 < 15.0); (j_98985 = (j_98985 + 1.0))) {
{
Value v0_98986 = ({ Value t239470 = get(a2_98977, NM(187), SITE(151176)); element(t239470, j_98985); }); Value v1_98987 = ({ Value t239471 = get(b_98978, NM(187), SITE(151177)); element(t239471, j_98985); }); double d_98988 = ((num(v1_98987) - num(v0_98986)) / h4_98979);
double m0_98989 = 0.0; double m1_98990 = 0.0;
if (truthy(z_98981)) {
{
double q2_98992 = ({ double t239474 = (num(v0_98986) - num(({ Value t239472 = get(z_98981, NM(187), SITE(151178)); element(t239472, j_98985); }))); (t239474 / ({ Value t239473 = get(a2_98977, NM(152), SITE(151179)); (num(t239473) - num(get(z_98981, NM(152), SITE(151180)))); })); });
if (((q2_98992 * d_98988) > 0.0)) {
(void)(m0_98989 = (((2.0 * q2_98992) * d_98988) / (q2_98992 + d_98988)));
}
}
}
if (truthy(e_98982)) {
{
double q2_98993 = ({ double t239477 = (num(({ Value t239475 = get(e_98982, NM(187), SITE(151181)); element(t239475, j_98985); })) - num(v1_98987)); (t239477 / ({ Value t239476 = get(e_98982, NM(152), SITE(151182)); (num(t239476) - num(get(b_98978, NM(152), SITE(151183)))); })); });
if (((q2_98993 * d_98988) > 0.0)) {
(void)(m1_98990 = (((2.0 * q2_98993) * d_98988) / (q2_98993 + d_98988)));
}
}
}
double v_98991 = ({ double t239481 = ({ double t239480 = ({ double t239479 = ((((2.0 * f32_98984) - (3.0 * f22_98983)) + 1.0) * num(v0_98986)); (t239479 + ({ double t239478 = (num(add(Value((f32_98984 - (2.0 * f22_98983))), f3_98980)) * h4_98979); (t239478 * m0_98989); })); }); (t239480 + (((3.0 * f22_98983) - (2.0 * f32_98984)) * num(v1_98987))); }); (t239481 + (((f32_98984 - f22_98983) * h4_98979) * m1_98990)); });
if (({ double t239482 = j_98985; (t239482 < G.N7_4648); })) {
(void)({ Value t239484 = get(self, NM(145), SITE(151184)); ({ const double t239483 = v_98991; put(t239484, Value(j_98985), Value(t239483)); t239483; }); });
} else {
if ((j_98985 == 13.0)) {
(void)({ const Value t239485 = add(get(p_98972, NM(7), SITE(151185)), Value(v_98991)); set(self, NM(7), t239485, SITE(151186)); t239485; });
} else {
(void)({ const double t239486 = v_98991; set(self, NM(688), Value(t239486), SITE(151187)); t239486; });
}
}
}
} }
(void)({ Value t239488 = get(self, NM(145), SITE(151188)); ({ const double t239487 = 0.0; put(t239488, Value(G.N7_4648), Value(t239487)); t239487; }); });
if (truthy(get(p_98972, NM(485), SITE(151189)))) {
(void)({ const Value t239489 = get(self, NM(78), SITE(151190)); ({ const Value t239490[] = {get(self, NM(145), SITE(151191))}; invoke(t239489, NM(199), SITE(151192), t239490, uint32_t(1)); }); });
} else {
(void)({ const Value t239491 = self; ({ const Value t239492[] = {Value((num(u_98973) / 0.25))}; invoke(t239491, NM(426), SITE(151193), t239492, uint32_t(1)); }); });
}
(void)({ const Value t239493 = (less(f3_98980, Value(0.5), 0) ? get(a2_98977, NM(2536), SITE(151194)) : get(b_98978, NM(2536), SITE(151195))); set(self, NM(2536), t239493, SITE(151196)); t239493; });
return undefined;
}
// body 145067
Value w16946(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99290 = c[0]; Value dt_99291 = c[1]; Value v_99292 = c[2]; Value w_99293 = c[3]; 
Value p_99294 = get(self, NM(2474), SITE(152109)); Value c2_99295 = get(self, NM(159), SITE(152110)); Value q2_99296 = (truthy(get(self, NM(2058), SITE(152112))) ? Value(0.0) : ({ const Value t240633[] = {({ const Value t240634 = get(t_99290, NM(265), SITE(152111)); truthy(t240634) ? t240634 : Value(0.0); }), Value((-2.5)), Value(2.5)}; call(G.clamp19_4613, undefined, t240633, uint32_t(3)); })); double W9_99297 = ({ double t240635 = G.TAU63_4608; (t240635 * num(get(c2_99295, NM(2533), SITE(152113)))); }); double n3_99298 = Jmax(1.0, std::ceil((num(dt_99291) / 0.008))); double h4_99299 = (num(dt_99291) / n3_99298); double want_99300 = ({ double t240637 = ({ double t240636 = (num(q2_99296) * num(get(c2_99295, NM(3505), SITE(152114)))); (t240636 * G.D6_4609); }); (t240637 * ((equal(get(self, NM(57), SITE(152115)), TX(1327)) && less(q2_99296, Value(0.0), 1)) ? 0.5 : 1.0)); }); Value b_99301 = ({ const Value t240638 = get(c2_99295, NM(126), SITE(152116)); truthy(t240638) ? t240638 : Value((equal(get(self, NM(57), SITE(152118)), TX(8979)) ? (num(get(self, NM(1157), SITE(152117))) * 0.36) : 0.0)); }); Value hc_99302 = ({ const Value t240639 = get(c2_99295, NM(3569), SITE(152119)); truthy(t240639) ? t240639 : Value(0.62); });
{ double i_99306 = 0.0;
for (; (i_99306 < n3_99298); (i_99306 = (i_99306 + 1.0))) {
{
(void)({ const Value t240641 = p_99294; const Value t240643 = get(t240641, NM(3537), SITE(152120)); const Value t240644 = add(t240643, Value((({ double t240645 = (((want_99300 - num(get(p_99294, NM(189), SITE(152121)))) * W9_99297) * W9_99297); (t240645 - (((2.0 * 0.3) * W9_99297) * num(get(p_99294, NM(3537), SITE(152122))))); }) * h4_99299))); set(t240641, NM(3537), t240644, SITE(152123)); t240644; });
(void)({ const Value t240646 = p_99294; const Value t240648 = get(t240646, NM(189), SITE(152124)); const Value t240649 = add(t240648, Value((num(get(p_99294, NM(3537), SITE(152125))) * h4_99299))); set(t240646, NM(189), t240649, SITE(152126)); t240649; });
(void)({ const Value t240650 = p_99294; const Value t240652 = get(t240650, NM(3536), SITE(152127)); const Value t240653 = add(t240652, Value((({ double t240654 = ((((-num(get(p_99294, NM(3511), SITE(152128)))) * W9_99297) * W9_99297) * 1.2); (t240654 - (((2.0 * 0.3) * W9_99297) * num(get(p_99294, NM(3536), SITE(152129))))); }) * h4_99299))); set(t240650, NM(3536), t240653, SITE(152130)); t240653; });
(void)({ const Value t240657 = ({ const Value t240655[] = {({ Value t240656 = get(p_99294, NM(3511), SITE(152131)); add(t240656, Value((num(get(p_99294, NM(3536), SITE(152132))) * h4_99299))); }), Value((-0.07)), Value(0.07)}; call(G.clamp19_4613, undefined, t240655, uint32_t(3)); }); set(p_99294, NM(3511), t240657, SITE(152133)); t240657; });
if (truthy(({ const Value t240658 = b_99301; !truthy(t240658) ? t240658 : Value(!truthy(get(self, NM(2058), SITE(152134)))); }))) {
{
Value a2_99307 = get(p_99294, NM(1127), SITE(152135)); double r22_99308 = (({ double t240659 = (num(b_99301) * num(b_99301)); (t240659 + (num(hc_99302) * num(hc_99302))); }) + 0.2); double up6_99309 = ({ double t240662 = (num(q2_99296) * ({ double t240660 = (num(hc_99302) * std::cos(num(a2_99307))); (t240660 + (num(b_99301) * std::sin(num(a2_99307)))); })); (t240662 - ({ double t240661 = (num(b_99301) * std::cos(num(a2_99307))); (t240661 - (num(hc_99302) * std::sin(num(a2_99307)))); })); });
(void)({ const Value t240663 = p_99294; const Value t240665 = get(t240663, NM(3535), SITE(152136)); const Value t240666 = add(t240665, Value((({ double t240668 = ({ double t240667 = ((G.G14_4610 * up6_99309) / r22_99308); (t240667 - (less(a2_99307, Value(0.1), 1) ? ((num(a2_99307) - 0.1) * 55.0) : 0.0)); }); (t240668 - (num(get(p_99294, NM(3535), SITE(152137))) * 5.0)); }) * h4_99299))); set(t240663, NM(3535), t240666, SITE(152138)); t240666; });
(void)({ const Value t240669 = add(a2_99307, Value((num(get(p_99294, NM(3535), SITE(152139))) * h4_99299))); set(p_99294, NM(1127), t240669, SITE(152140)); t240669; });
if (less(get(p_99294, NM(1127), SITE(152141)), Value(0.0), 0)) {
{
if (less(get(p_99294, NM(3535), SITE(152142)), Value((-0.3)), 0)) {
(void)({ const Value t240670 = p_99294; const Value t240672 = get(t240670, NM(3536), SITE(152143)); const double t240673 = (num(t240672) - 0.1); set(t240670, NM(3536), Value(t240673), SITE(152144)); t240673; });
}
(void)({ const double t240674 = 0.0; set(p_99294, NM(1127), Value(t240674), SITE(152145)); t240674; });
(void)({ const double t240675 = 0.0; set(p_99294, NM(3535), Value(t240675), SITE(152146)); t240675; });
}
}
}
} else {
(void)({ const double t240677 = ({ const double t240676 = 0.0; set(p_99294, NM(3535), Value(t240676), SITE(152147)); t240676; }); set(p_99294, NM(1127), Value(t240677), SITE(152148)); t240677; });
}
}
} }
bool run9_99303 = (less(get(t_99290, NM(2390), SITE(152149)), Value(0.0), 1) && less(get(t_99290, NM(1914), SITE(152150)), Value(0.0), 1)); bool crank7_99304 = (!run9_99303 && less(get(t_99290, NM(2458), SITE(152151)), Value(0.0), 1));
(void)({ const double t240684 = (equal(get(self, NM(57), SITE(152154)), TX(1327)) ? 0.0 : (({ double t240683 = ({ double t240681 = ({ Value t240680 = ({ const Value t240678[] = {Value((((num(w_99293) - num(v_99292)) / 9.0) - 0.15))}; call(G.clamp19_4613, undefined, t240678, uint32_t(1)); }); (num(t240680) * num(({ const Value t240679[] = {Value((1.0 - (num(v_99292) / 25.0)))}; call(G.clamp19_4613, undefined, t240679, uint32_t(1)); }))); }); (t240681 * (less(get(t_99290, NM(38), SITE(152152)), Value(0.0), 1) ? 1.0 : 0.0)); }); (t240683 * std::sin((({ Value t240682 = get(self, NM(153), SITE(152153)); (num(t240682) * G.TAU63_4608); }) * 11.5))); }) * 0.022)); set(p_99294, NM(860), Value(t240684), SITE(152155)); t240684; });
Value idle5_99305 = (run9_99303 ? ({ const Value t240685[] = {Value((1.35 - ({ Value t240688 = ({ const Value t240686 = get(t_99290, NM(0), SITE(152156)); truthy(t240686) ? t240686 : Value(0.0); }); (num(t240688) / (num(({ const Value t240687 = get(get(self, NM(3515), SITE(152157)), NM(1938), SITE(152158)); truthy(t240687) ? t240687 : Value(900.0); })) * 2.6)); })))}; call(G.clamp19_4613, undefined, t240685, uint32_t(1)); }) : Value((crank7_99304 ? 0.8 : 0.0)));
(void)({ const double t240694 = ({ double t240693 = ((num(idle5_99305) * num(get(c2_99295, NM(2290), SITE(152159)))) * 0.01); (t240693 * std::sin(({ double t240692 = ({ Value t240689 = get(self, NM(153), SITE(152160)); (num(t240689) * G.TAU63_4608); }); (t240692 * Jmin(13.0, ({ double t240691 = (crank7_99304 ? 4.0 : (num(({ const Value t240690 = get(t_99290, NM(0), SITE(152161)); truthy(t240690) ? t240690 : Value(0.0); })) / 60.0)); (t240691 * num(get(c2_99295, NM(3506), SITE(152162)))); }))); }))); }); set(p_99294, NM(2290), Value(t240694), SITE(152163)); t240694; });
(void)({ const Value t240695 = p_99294; const Value t240697 = get(t240695, NM(3512), SITE(152164)); const Value t240698 = add(t240697, Value(({ double t240701 = ({ Value t240700 = (truthy(get(self, NM(2147), SITE(152168))) ? ({ const Value t240699[] = {get(self, NM(140), SITE(152165)), get(get(self, NM(2147), SITE(152166)), NM(54), SITE(152167))}; call(G.flatDrop_4679, undefined, t240699, uint32_t(2)); }) : Value(0.0)); (num(t240700) - num(get(p_99294, NM(3512), SITE(152169)))); }); (t240701 * Jmin(1.0, (num(dt_99291) * 14.0))); }))); set(t240695, NM(3512), t240698, SITE(152170)); t240698; });
return undefined;
}
// function 146047
Value w17003(const Call& c) { (void)c;   const Value T5_99835 = c.fn->held_()[0]; const Value B13_99836 = c.fn->held_()[1];  Value q2_99840 = c[0]; 
return listed({q2_99840, ({ const Value t242156[] = {element(B13_99836, q2_99840)}; call(T5_99835, undefined, t242156, uint32_t(1)); })});
}
// clear 146385
Value w17024(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t242584 = global(NM(51), SITE(153848)); ({ const Value t242585[] = {get(self, NM(253), SITE(153849)), G.REST2_4697}; invoke(t242584, NM(453), SITE(153850), t242585, uint32_t(2)); }); });
(void)({ const double t242586 = (-1.0); set(self, NM(152), Value(t242586), SITE(153851)); t242586; });
(void)({ const Value t242587 = TX(2); set(self, NM(57), t242587, SITE(153852)); t242587; });
(void)({ const bool t242588 = false; set(self, NM(510), Value(t242588), SITE(153853)); t242588; });
(void)({ const double t242589 = 0.0; set(get(self, NM(3587), SITE(153854)), NM(55), Value(t242589), SITE(153855)); t242589; });
(void)({ const double t242591 = ({ const double t242590 = 0.0; set(self, NM(1161), Value(t242590), SITE(153856)); t242590; }); set(self, NM(1242), Value(t242591), SITE(153857)); t242591; });
(void)({ const Value t242594 = ({ const Value t242593 = ({ const Value t242592 = null; set(self, NM(1120), t242592, SITE(153858)); t242592; }); set(self, NM(264), t242593, SITE(153859)); t242593; }); set(self, NM(124), t242594, SITE(153860)); t242594; });
(void)({ const Value t242595 = null; set(self, NM(1359), t242595, SITE(153861)); t242595; });
(void)({ const bool t242598 = ({ const bool t242597 = ({ const bool t242596 = false; set(self, NM(807), Value(t242596), SITE(153862)); t242596; }); set(self, NM(3588), Value(t242597), SITE(153863)); t242597; }); set(self, NM(3589), Value(t242598), SITE(153864)); t242598; });
(void)({ const Value t242599 = ({ 0.0; undefined; }); set(self, NM(208), t242599, SITE(153865)); t242599; });
(void)({ const Value t242600 = null; set(self, NM(1307), t242600, SITE(153866)); t242600; });
return undefined;
}
// crush 146724
Value w17042(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_100172 = c[0]; 
Value f3_100173 = get(get(self, NM(253), SITE(154395)), NM(1903), SITE(154396));
if (truthy(({ const bool t243145 = less(f3_100173, Value(0.01), 0); t243145 ? Value(t243145) : get(sh3_100172, NM(681), SITE(154397)); }))) {
return null;
}
double nose2_100174 = ((-num(get(sh3_100172, NM(59), SITE(154398)))) / 2.0); double l_100175 = ({ double t243146 = (num(get(sh3_100172, NM(59), SITE(154399))) * 0.27); Jmax(t243146, (num(f3_100173) * 1.6)); }); Value o_100176 = ({ const Value t243148 = self; Value t243147 = get(t243148, NM(1675), SITE(154400)); if (!truthy(t243147)) { t243147 = made(SHAPE(1401), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}); set(t243148, NM(1675), t243147, SITE(154401)); } t243147; });
(void)({ const double t243149 = (nose2_100174 + l_100175); put(get(o_100176, NM(125), SITE(154402)), Value(0.0), Value(t243149)); t243149; });
(void)({ const Value t243150 = f3_100173; put(get(o_100176, NM(125), SITE(154403)), Value(1.0), t243150); t243150; });
(void)({ Value t243152 = get(o_100176, NM(125), SITE(154405)); ({ const double t243151 = (num(element(get(self, NM(136), SITE(154404)), 5.0)) * 9.0); put(t243152, Value(2.0), Value(t243151)); t243151; }); });
(void)({ Value t243154 = get(o_100176, NM(125), SITE(154407)); ({ const Value t243153 = get(self, NM(1161), SITE(154406)); put(t243154, Value(3.0), t243153); t243153; }); });
(void)({ Value t243161 = get(o_100176, NM(126), SITE(154413)); ({ const Value t243160 = (truthy(({ Value t243158; t243158 = ({ const Value t243159 = get(sh3_100172, NM(624), SITE(154411)); if (t243159.none()) goto L243157; lengthOf(t243159, SITE(154412)); }); L243157: t243158; })) ? ({ const Value t243155 = global(NM(14), SITE(154408)); ({ Arr* t243156 = array(1); spread(t243156, get(sh3_100172, NM(624), SITE(154409))); const Value t243156r = invoke(t243155, NM(251), SITE(154410), t243156->a, uint32_t(t243156->n)); keep(t243156); t243156r; }); }) : Value((nose2_100174 + 0.8))); put(t243161, Value(0.0), t243160); t243160; }); });
(void)({ Value t243163 = get(o_100176, NM(126), SITE(154416)); ({ const Value t243162 = get(get(self, NM(159), SITE(154414)), NM(157), SITE(154415)); put(t243163, Value(1.0), t243162); t243162; }); });
(void)({ const double t243164 = nose2_100174; put(get(o_100176, NM(126), SITE(154417)), Value(2.0), Value(t243164)); t243164; });
(void)({ Value t243166 = get(o_100176, NM(126), SITE(154419)); ({ const Value t243165 = get(sh3_100172, NM(202), SITE(154418)); put(t243166, Value(3.0), t243165); t243165; }); });
return o_100176;
}
// m3 147493
Value f17124(Value a2_100618, Value b_100619, double e_100616) { 
return add(a2_100618, Value(((num(b_100619) - num(a2_100618)) * e_100616)));
}
// db 148907
Value w17266(const Call& c) { (void)c;     Value x_101124 = c[0]; 
return Value(Jpow(10.0, (num(x_101124) / 20.0)));
}
// function 150023
Value w17452(const Call& c) { Globals& G = *now_; (void)c;     Value e_101537 = c[0]; 
return Value((({ double t248062 = ({ double t248059 = ({ double t248057 = ({ Value t248054 = ({ const Value t248050 = G.SOUTH2_4805; ({ const Value t248051[] = {get(e_101537, NM(403), SITE(158945))}; invoke(t248050, NM(305), SITE(158946), t248051, uint32_t(1)); }); }); (num(t248054) * num(({ const Value t248052 = e_101537; ({ const Value t248053[] = {TX(8141), TX(1890), TX(61), TX(97), TX(1852), TX(1838)}; invoke(t248052, NM(54), SITE(158947), t248053, uint32_t(6)); }); }))); }); (t248057 * (truthy(({ const Value t248055 = e_101537; ({ const Value t248056[] = {TX(1835)}; invoke(t248055, NM(54), SITE(158948), t248056, uint32_t(1)); }); })) ? 0.3 : 1.0)); }); (t248059 * num(({ Value t248058 = get(e_101537, NM(351), SITE(158949)); add(t248058, Value((0.4 * num(get(e_101537, NM(3763), SITE(158950)))))); }))); }); (t248062 * num(add(Value(0.4), ({ const Value t248060 = e_101537; ({ const Value t248061[] = {Value(100.0), Value(240.0)}; invoke(t248060, NM(421), SITE(158951), t248061, uint32_t(2)); }); })))); }) * 0.8));
}
// function 150033
Value w17462(const Call& c) { Globals& G = *now_; (void)c;     Value e_101547 = c[0]; 
return Value((({ Value t248113 = ({ const Value t248110[] = {e_101547, TX(14210), TX(14211), TX(14213)}; call(G.at13_4799, undefined, t248110, uint32_t(4)); }); (num(t248113) * num(({ Value t248112 = ({ double t248111 = (0.5 * num(get(e_101547, NM(292), SITE(158971)))); add(Value(t248111), get(e_101547, NM(3763), SITE(158972))); }); add(t248112, Value((0.6 * num(get(e_101547, NM(351), SITE(158973)))))); }))); }) * 0.7));
}
// wet4 150133
Value w17553(const Call& c) { (void)c;     Value e_101638 = c[0]; 
return Value((truthy(get(e_101638, NM(1361), SITE(159286))) ? 1.0 : 0.0));
}
// function 150157
Value w17577(const Call& c) { Globals& G = *now_; (void)c;     Value e_101665 = c[0]; 
return ({ const Value t248900[] = {get(e_101665, NM(134), SITE(159348)), Value(2.0), Value(6.0)}; call(G.up3_4797, undefined, t248900, uint32_t(3)); });
}
// function 150293
Value w17653(const Call& c) { (void)c;     Value e_101746 = c[0]; 
return Value(({ Value t249345 = ({ const Value t249341 = e_101746; ({ const Value t249342[] = {TX(1890), TX(214), TX(61), TX(1991), TX(8141)}; invoke(t249341, NM(54), SITE(159564), t249342, uint32_t(5)); }); }); (num(t249345) * ({ double t249344 = ({ double t249343 = (num(get(e_101746, NM(3762), SITE(159565))) * 2.0); (t249343 + (num(get(e_101746, NM(3763), SITE(159566))) * 1.8)); }); (t249344 + (0.25 * num(get(e_101746, NM(292), SITE(159567))))); })); }));
}
// long 151103
Value w17828(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102169 = c[0]; 
return ({ const Value t251214 = ({ Value t251212; t251212 = ({ const Value t251213 = element(get(self, NM(3676), SITE(161103)), k_102169); if (t251213.none()) goto L251211; get(t251213, NM(78), SITE(161104)); }); L251211: t251212; }); truthy(t251214) ? t251214 : Value(1.0); });
}
// set 151106
Value w17837(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251234 = c[0]; if (t251234.undef()) t251234 = Value(object()); const Value t251235 = t251234; needObject(t251235); Value music_102180 = get(t251235, NM(2399), SITE(161121)); Value world_102181 = get(t251235, NM(149), SITE(161122)); Value mic_102182 = get(t251235, NM(769), SITE(161123)); Value volume_102183 = get(t251235, NM(2397), SITE(161124)); 
if (!looseEqual(music_102180, null)) {
(void)({ const Value t251237 = ({ const Value t251236[] = {Value(num(music_102180)), Value(0.0), Value(2.0)}; call(G.lim5_4831, undefined, t251236, uint32_t(3)); }); set(self, NM(2399), t251237, SITE(161125)); t251237; });
}
if (!looseEqual(world_102181, null)) {
(void)({ const Value t251239 = ({ const Value t251238[] = {Value(num(world_102181)), Value(0.0), Value(1.6)}; call(G.lim5_4831, undefined, t251238, uint32_t(3)); }); set(self, NM(149), t251239, SITE(161126)); t251239; });
}
if (!looseEqual(volume_102183, null)) {
(void)({ const Value t251241 = ({ const Value t251240[] = {Value(num(volume_102183)), Value(0.0), Value(1.6)}; call(G.lim5_4831, undefined, t251240, uint32_t(3)); }); set(self, NM(2397), t251241, SITE(161127)); t251241; });
}
if (!looseEqual(mic_102182, null)) {
(void)({ const double t251242 = double(i32(num(mic_102182)) | i32(0.0)); set(self, NM(769), Value(t251242), SITE(161128)); t251242; });
}
if (!truthy(get(self, NM(2399), SITE(161129)))) {
(void)({ const Value t251243 = self; ({ const Value t251244[] = {Value(0.2)}; invoke(t251243, NM(3810), SITE(161130), t251244, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(149), SITE(161131)))) {
{
for (Walk t251245(({ Arr* t251246 = array(1); spread(t251246, get(self, NM(1392), SITE(161132))); Value{t251246}; })); t251245.next();) { Value v_102184 = t251245.now();
(void)({ const Value t251247 = self; ({ const Value t251248[] = {v_102184, Value(0.15)}; invoke(t251247, NM(953), SITE(161133), t251248, uint32_t(2)); }); });
}
(void)({ const Value t251249 = Value(array()); set(self, NM(473), t251249, SITE(161134)); t251249; });
}
}
return undefined;
}
// function 151623
Value w17896(const Call& c) { (void)c;   const Value c2_102394 = c.fn->held_()[0]; const Value b_102395 = c.fn->held_()[1];  Value ok2_102396 = c[0]; Value no_102397 = c[1]; 
Value p_102398 = ({ const Value t252089 = c2_102394; ({ const Value t252090[] = {({ const Value t252091 = b_102395; ({ const Value t252092[] = {Value(0.0)}; invoke(t252091, NM(231), SITE(161921), t252092, uint32_t(1)); }); }), ok2_102396, no_102397}; invoke(t252089, NM(3745), SITE(161922), t252090, uint32_t(3)); }); });
(void)({ Value t252094; t252094 = ({ const Value t252095 = p_102398; if (t252095.none()) goto L252093; const Value t252096 = get(t252095, NM(1255), SITE(161923)); if (t252096.none()) goto L252093; ({ const Value t252097[] = {ok2_102396, no_102397}; call(t252096, t252095, t252097, uint32_t(2)); }); }); L252093: t252094; });
return undefined;
}
// toEar 151742
Value w17905(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_102427 = c[0]; Value z_102428 = c[1]; Value who4_102429 = c[2]; 
double d_102430 = Jmax(1.0, Jhypot(num(dx_102427), num(z_102428)));
return Value((!truthy(get(self, NM(386), SITE(162114))) ? (num(dx_102427) / d_102430) : ({ double t252234 = (((-num(get(self, NM(386), SITE(162110)))) * num(z_102428)) / d_102430); (t252234 * num((truthy(who4_102429) ? ({ const Value t252232 = who4_102429; Value t252231 = get(t252232, NM(838), SITE(162111)); if (!truthy(t252231)) { t252231 = Value((less(({ const Value t252233 = self; invoke(t252233, NM(1305), SITE(162113), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t252232, NM(838), t252231, SITE(162112)); } t252231; }) : Value(1.0)))); })));
}
// options 152415
Value w17968(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_102745 = c[0]; 
const Value t253200 = get(self, NM(199), SITE(162997)); needObject(t253200); Value who4_102746 = get(t253200, NM(949), SITE(162998)); Value wild3_102747 = get(t253200, NM(1083), SITE(162999));
(void)({ const Value t253201 = global(NM(51), SITE(163000)); ({ const Value t253202[] = {get(self, NM(199), SITE(163001)), o_102745}; invoke(t253201, NM(453), SITE(163002), t253202, uint32_t(2)); }); });
(void)({ Value t253204 = get(self, NM(199), SITE(163005)); ({ const double t253203 = (equal(get(get(self, NM(199), SITE(163003)), NM(949), SITE(163004)), Value(1.0)) ? 1.0 : 0.0); set(t253204, NM(949), Value(t253203), SITE(163006)); t253203; }); });
(void)({ const Value t253205 = self; invoke(t253205, NM(122), SITE(163007), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(199), SITE(163008)), NM(2356), SITE(163009)))) {
(void)({ const Value t253206 = self; invoke(t253206, NM(2444), SITE(163010), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t253207 = get(self, NM(2405), SITE(163011)); !truthy(t253207) ? t253207 : Value((!equal(who4_102746, get(get(self, NM(199), SITE(163012)), NM(949), SITE(163013))) || !equal(wild3_102747, get(get(self, NM(199), SITE(163014)), NM(1083), SITE(163015))))); }))) {
(void)({ const Value t253208 = self; invoke(t253208, NM(611), SITE(163016), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 152694
Value w18045(const Call& c) { (void)c;     Value c2_102950 = c[0]; 
return get(c2_102950, NM(39), SITE(163467));
}
// cup4 153218
Value f18110(double a2_103196, Value c2_103197, Value box10_103162, Box* q2_103166, Value k_103154, double y_103191, Value x_103151) { Globals& G = *now_; 
return ({ Value t254714 = ({ Value t254713 = q2_103166->v; add(t254713, Value((a2_103196 * num(k_103154)))); }); double t254715 = (y_103191 - (0.095 * num(k_103154))); double t254716 = (0.08 * num(k_103154)); double t254717 = (0.095 * num(k_103154)); f18108(t254714, Value(t254715), Value(t254716), Value(t254717), c2_103197, G.INK8_4877, Value(0.6), Value(0.6), x_103151); });
}
// place 154483
Value w18217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_103824 = c[0]; Value finish2_103825 = c[1]; Value m3_103826 = c[2]; 
Value K_103827 = get(self, NM(1029), SITE(165650)); const Value t256383 = K_103827; needObject(t256383); Value c2_103828 = get(t256383, NM(159), SITE(165651)); Value box10_103829 = get(t256383, NM(112), SITE(165652)); Value right_103830 = get(t256383, NM(326), SITE(165653)); Value L3_103831 = get(t256383, NM(191), SITE(165654)); Value here3_103832 = get(t256383, NM(150), SITE(165655)); Value s2_103833 = get(t256383, NM(78), SITE(165656)); Value lit7_103834 = get(t256383, NM(224), SITE(165657)); Value yh_103835 = get(t256383, NM(656), SITE(165658)); Value S37_103836 = get(t256383, NM(1810), SITE(165659)); Value snow2_103837 = get(t256383, NM(272), SITE(165660)); double lift6_103838 = (num(foot8_103824) - num(yh_103835)); Value x02_103839 = ({ Value t256385 = get(box10_103829, NM(7), SITE(165661)); add(t256385, Value(({ Value t256384 = get(box10_103829, NM(4), SITE(165662)); (num(t256384) * num(get(K_103827, NM(54), SITE(165663)))); }))); }); Value sc_103840 = Value(function(w18218, "sc", 1, {m3_103826}, 2)); Value PX_103841 = Value(function(w18219, "PX", 2, {x02_103839, s2_103833, sc_103840, m3_103826}, 2)); Value PY_103842 = Value(function(w18220, "PY", 2, {foot8_103824, Value(lift6_103838), sc_103840, m3_103826}, 2)); Value hz_103843 = Value(function(w18221, "hz", 1, {here3_103832}, 2)); Value cover3_103844 = get(K_103827, NM(357), SITE(165664)); Value now4_103845 = get(self, NM(153), SITE(165665)); double warm16_103846 = (truthy(get(S37_103836, NM(351), SITE(165666))) ? 0.58 : 0.46);
Value q8_103847 = Value(function(w18222, "q8", 1, {}, 2)); Value key7_103848 = ({ Value t256395 = add(({ Value t256394 = add(({ Value t256393 = add(({ Value t256392 = add(({ const Value t256391 = ({ const Value t256389 = ({ Arr* t256386 = array(2); spread(t256386, ({ const Value t256387 = L3_103831; ({ const Value t256388[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t256387, NM(296), SITE(165667), t256388, uint32_t(1)); }); })); spread(t256386, get(L3_103831, NM(302), SITE(165668))); Value{t256386}; }); ({ const Value t256390[] = {q8_103847}; invoke(t256389, NM(16), SITE(165669), t256390, uint32_t(1)); }); }); invoke(t256391, NM(17), SITE(165670), nullptr, uint32_t(0)); }), TX(583)); add(t256392, Value(Jround((num(lit7_103834) * 12.0)))); }), TX(583)); add(t256393, Value(Jround((num(cover3_103844) * 10.0)))); }), TX(583)); add(t256394, Value(Jround((num(f18221(Value(0.0), here3_103832)) * 30.0)))); }), TX(583)); add(t256395, Value(Jround((num(f18221(Value(60.0), here3_103832)) * 30.0)))); });
if ((!equal(get(self, NM(3878), SITE(165671)), key7_103848) || !equal(get(self, NM(3879), SITE(165672)), S37_103836))) {
{
(void)({ const Value t256396 = key7_103848; set(self, NM(3878), t256396, SITE(165673)); t256396; });
(void)({ const Value t256397 = S37_103836; set(self, NM(3879), t256397, SITE(165674)); t256397; });
(void)({ const Value t256398 = construct(global(NM(422), SITE(165675)), nullptr, uint32_t(0)); set(self, NM(3880), t256398, SITE(165676)); t256398; });
}
}
Value I2_103849 = get(self, NM(3880), SITE(165677));
(void)({ const Value t256399 = made(SHAPE(2466), {PX_103841, PY_103842, sc_103840, m3_103826, foot8_103824, hz_103843}); set(self, NM(677), t256399, SITE(165678)); t256399; });
if (truthy(get(S37_103836, NM(278), SITE(165679)))) {
(void)({ const Value t256400 = self; ({ const Value t256401[] = {PX_103841, PY_103842, m3_103826, foot8_103824}; invoke(t256400, NM(3881), SITE(165680), t256401, uint32_t(4)); }); });
}
{
Value wide4_103880 = ({ const Value t256402 = get(S37_103836, NM(325), SITE(165681)); truthy(t256402) ? t256402 : Value(12.1); }); double y12_103881 = f18220(Value(0.0), wide4_103880, foot8_103824, lift6_103838, sc_103840, m3_103826); Value g_103882 = ({ const Value t256403 = c2_103828; ({ const Value t256404[] = {Value(0.0), Value(y12_103881), Value(0.0), foot8_103824}; invoke(t256403, NM(294), SITE(165682), t256404, uint32_t(4)); }); });
(void)({ const Value t256405 = g_103882; ({ const Value t256406[] = {Value(0.0), f18225(wide4_103880, L3_103831, S37_103836, lit7_103834, cover3_103844, snow2_103837, hz_103843, here3_103832)}; invoke(t256405, NM(45), SITE(165683), t256406, uint32_t(2)); }); });
(void)({ const Value t256407 = g_103882; ({ const Value t256408[] = {Value(1.0), f18225(Value(0.0), L3_103831, S37_103836, lit7_103834, cover3_103844, snow2_103837, hz_103843, here3_103832)}; invoke(t256407, NM(45), SITE(165684), t256408, uint32_t(2)); }); });
(void)({ const Value t256409 = g_103882; set(c2_103828, NM(27), t256409, SITE(165685)); t256409; });
(void)({ const Value t256410 = c2_103828; ({ const Value t256411[] = {get(box10_103829, NM(7), SITE(165686)), Value(y12_103881), get(box10_103829, NM(4), SITE(165687)), Value(((num(foot8_103824) - y12_103881) + 1.0))}; invoke(t256410, NM(46), SITE(165688), t256411, uint32_t(4)); }); });
}
double far7_103852 = f18218(Value(60.0), m3_103826); double n0_103853 = (std::floor(({ double t256412 = (num(s2_103833) - ((num(x02_103839) - num(get(box10_103829, NM(7), SITE(165689)))) / far7_103852)); (t256412 / G.G11_3647); })) - 1.0); double n12_103854 = std::ceil(({ Value t256413 = add(s2_103833, Value(((num(right_103830) - num(x02_103839)) / far7_103852))); (num(t256413) / G.G11_3647); })); Value P15_103855 = Value(array());
{ double n3_103886 = n0_103853;
for (; (n3_103886 <= n12_103854); (n3_103886 = (n3_103886 + 1.0))) {
{
Value q2_103887 = ({ const Value t256415 = self; ({ const Value t256416[] = {Value(n3_103886), finish2_103825}; invoke(t256415, NM(1849), SITE(165690), t256416, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_103887, NM(203), SITE(165691)), SITE(165692)))) {
(void)({ const Value t256417 = P15_103855; ({ const Value t256418[] = {q2_103887}; invoke(t256417, NM(2), SITE(165693), t256418, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t256421 = ({ const Value t256419 = P15_103855; ({ const Value t256420[] = {Value(function(w18226, "", 1, {}, 2))}; invoke(t256419, NM(500), SITE(165694), t256420, uint32_t(1)); }); }); set(self, NM(131), t256421, SITE(165695)); t256421; });
(void)({ const Value t256422 = Value(function(w18227, "", 3, {I2_103849, hz_103843, L3_103831, lit7_103834, Value(warm16_103846), cover3_103844, snow2_103837, here3_103832}, 2)); set(self, NM(312), t256422, SITE(165696)); t256422; });
double thin2_103856 = (0.65 + (0.4 * num(({ const Value t256423[] = {Value(((16.0 - num(m3_103826)) / 7.0))}; call(G.clamp4_255, undefined, t256423, uint32_t(1)); })))); Value at15_103857 = ({ const Value t256424 = P15_103855; ({ const Value t256425[] = {Value(function(w18228, "", 0, {}, 2))}; invoke(t256424, NM(16), SITE(165697), t256425, uint32_t(1)); }); }); Value fk_103858 = ({ const Value t256426 = P15_103855; ({ const Value t256427[] = {Value(function(w18229, "", 0, {}, 2))}; invoke(t256426, NM(16), SITE(165698), t256427, uint32_t(1)); }); }); double w_103859 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t256429 = (1.1 * num(m3_103826)); (t256429 * num(({ const Value t256428 = get(global(NM(2258), SITE(165699)), NM(1151), SITE(165700)); truthy(t256428) ? t256428 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__103860 = Value(function(w18230, "q_", 1, {}, 2)); double li_103861 = (Jround((num(lit7_103834) * 10.0)) / 10.0); Value sheet10_103862 = (truthy(({ const Value t256439 = P15_103855; ({ const Value t256440[] = {Value(function(w18231, "", 1, {}, 2))}; invoke(t256439, NM(56), SITE(165708), t256440, uint32_t(1)); }); })) ? ({ Value t256437 = Value(function(w18232, "", 1, {L3_103831, Value(warm16_103846), Value(li_103861), hz_103843, here3_103832}, 2)); Value t256438 = ({ const Value t256430 = global(NM(2666), SITE(165701)); ({ const Value t256431[] = {listed({Value(w_103859), ({ const Value t256432 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t256433[] = {Value(function(w18233, "", 1, {L3_103831, q__103860}, 2))}; invoke(t256432, NM(16), SITE(165702), t256433, uint32_t(1)); }); }), ({ const Value t256434 = get(L3_103831, NM(302), SITE(165703)); ({ const Value t256435[] = {q__103860}; invoke(t256434, NM(16), SITE(165704), t256435, uint32_t(1)); }); }), Value(li_103861), ({ const Value t256436 = get(S37_103836, NM(351), SITE(165705)); truthy(t256436) ? t256436 : Value(0.0); })})}; invoke(t256430, NM(2667), SITE(165706), t256431, uint32_t(1)); }); }); f4125(t256437, t256438, w_103859, get(S37_103836, NM(156), SITE(165707))); }) : null); Value hop2_103863 = ({ const Value t256441[] = {({ const Value t256442 = get(self, NM(1143), SITE(165709)); truthy(t256442) ? t256442 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_258, undefined, t256441, uint32_t(3)); });
for (Walk t256443(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t256443.next();) { Value to_103896 = t256443.now();
{ double j_103897 = 0.0;
for (; ({ double t256445 = j_103897; less(Value(t256445), lengthOf(P15_103855, SITE(165710)), 0); }); (j_103897 = (j_103897 + 1.0))) {
{
Value l_103898 = get(element(P15_103855, j_103897), NM(203), SITE(165711)); Value F6_103899 = get(element(P15_103855, j_103897), NM(156), SITE(165712));
Value i_103900 = element(at15_103857, j_103897); Value e_103901 = element(fk_103858, j_103897); Value col_103902 = null; bool open11_103903 = false;
{ for (; ; ) {
{
Value f3_103904 = element(l_103898, i_103900); Value q2_103905 = element(F6_103899, e_103901); bool a1_103906 = (!equal(f3_103904, ({ 0.0; undefined; })) && less(get(f3_103904, NM(247), SITE(165713)), to_103896, 3)); bool b1_103907 = (!equal(q2_103905, ({ 0.0; undefined; })) && less(element(q2_103905, 1.0), to_103896, 3));
if ((!a1_103906 && !b1_103907)) {
break;
}
if ((a1_103906 && !(b1_103907 && ({ Value t256447 = element(q2_103905, 1.0); less(t256447, get(f3_103904, NM(247), SITE(165714)), 1); })))) {
{
(i_103900 = Value((num(i_103900) + 1.0)));
Value p_103922 = get(f3_103904, NM(253), SITE(165715)); double z_103923 = f18218(get(f3_103904, NM(247), SITE(165716)), m3_103826);
if ((({ Value t256448 = get(f3_103904, NM(255), SITE(165717)); !equal(t256448, ({ 0.0; undefined; })); }) && (({ Value t256449 = add(x02_103839, Value(((num(get(f3_103904, NM(255), SITE(165718))) - num(s2_103833)) * z_103923))); less(t256449, Value((num(get(box10_103829, NM(7), SITE(165719))) - 40.0)), 0); }) || ({ Value t256450 = add(x02_103839, Value(((num(get(f3_103904, NM(254), SITE(165720))) - num(s2_103833)) * z_103923))); less(t256450, add(right_103830, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t256451 = get(f3_103904, NM(2314), SITE(165721)); equal(t256451, ({ 0.0; undefined; })); })) {
{
const Value t256452 = listOf(p_103922); Value p0_103933 = element(t256452, 0.0); Value p1_103934 = element(t256452, 1.0); Value p2_103935 = element(t256452, 2.0); Value p3_103936 = element(t256452, 3.0);
(void)({ const double t256456 = (({ Value t256453 = element(p0_103933, 0.0); Value t256454 = element(p1_103934, 0.0); Value t256455 = element(p2_103935, 0.0); Jmax(Jmax(Jmax(num(t256453), num(t256454)), num(t256455)), num(element(p3_103936, 0.0))); }) + 1.0); set(f3_103904, NM(255), Value(t256456), SITE(165722)); t256456; });
(void)({ const double t256460 = (({ Value t256457 = element(p0_103933, 0.0); Value t256458 = element(p1_103934, 0.0); Value t256459 = element(p2_103935, 0.0); Jmin(Jmin(Jmin(num(t256457), num(t256458)), num(t256459)), num(element(p3_103936, 0.0))); }) - 1.0); set(f3_103904, NM(254), Value(t256460), SITE(165723)); t256460; });
(void)({ const double t256462 = (({ Value t256461 = get(f3_103904, NM(255), SITE(165724)); (num(t256461) - num(get(f3_103904, NM(254), SITE(165725)))); }) - 2.0); set(f3_103904, NM(2314), Value(t256462), SITE(165726)); t256462; });
(void)({ const double t256470 = ({ double t256469 = ({ Value t256463 = element(p0_103933, 1.0); Value t256464 = element(p1_103934, 1.0); Value t256465 = element(p2_103935, 1.0); Jmax(Jmax(Jmax(num(t256463), num(t256464)), num(t256465)), num(element(p3_103936, 1.0))); }); (t256469 - ({ Value t256466 = element(p0_103933, 1.0); Value t256467 = element(p1_103934, 1.0); Value t256468 = element(p2_103935, 1.0); Jmin(Jmin(Jmin(num(t256466), num(t256467)), num(t256468)), num(element(p3_103936, 1.0))); })); }); set(f3_103904, NM(3882), Value(t256470), SITE(165727)); t256470; });
(void)({ const bool t256474 = ((({ Value t256471 = element(p0_103933, 2.0); equal(t256471, element(p1_103934, 2.0)); }) && ({ Value t256472 = element(p1_103934, 2.0); equal(t256472, element(p2_103935, 2.0)); })) && ({ Value t256473 = element(p2_103935, 2.0); equal(t256473, element(p3_103936, 2.0)); })); set(f3_103904, NM(681), Value(t256474), SITE(165728)); t256474; });
}
}
if (truthy(({ const Value t256477 = ({ const Value t256475 = get(f3_103904, NM(681), SITE(165729)); !truthy(t256475) ? t256475 : Value((((num(get(f3_103904, NM(2314), SITE(165730))) * z_103923) < thin2_103856) || ((num(get(f3_103904, NM(3882), SITE(165731))) * z_103923) < thin2_103856))); }); truthy(t256477) ? t256477 : Value(((num(({ Value t256476 = get(f3_103904, NM(2314), SITE(165732)); add(t256476, get(f3_103904, NM(3882), SITE(165733))); })) * z_103923) < (1.85 * thin2_103856))); }))) {
continue;
}
Value a2_103924 = ({ Value t256478 = element(element(p_103922, 0.0), 0.0); f18219(t256478, element(element(p_103922, 0.0), 2.0), x02_103839, s2_103833, sc_103840, m3_103826); }); Value b_103925 = ({ Value t256479 = element(element(p_103922, 1.0), 0.0); f18219(t256479, element(element(p_103922, 1.0), 2.0), x02_103839, s2_103833, sc_103840, m3_103826); }); Value g_103926 = ({ Value t256480 = element(element(p_103922, 2.0), 0.0); f18219(t256480, element(element(p_103922, 2.0), 2.0), x02_103839, s2_103833, sc_103840, m3_103826); }); Value h5_103927 = ({ Value t256481 = element(element(p_103922, 3.0), 0.0); f18219(t256481, element(element(p_103922, 3.0), 2.0), x02_103839, s2_103833, sc_103840, m3_103826); });
if ((((((less(a2_103924, get(box10_103829, NM(7), SITE(165734)), 0) && less(b_103925, get(box10_103829, NM(7), SITE(165735)), 0)) && less(g_103926, get(box10_103829, NM(7), SITE(165736)), 0)) && less(h5_103927, get(box10_103829, NM(7), SITE(165737)), 0)) || (((less(a2_103924, right_103830, 1) && less(b_103925, right_103830, 1)) && less(g_103926, right_103830, 1)) && less(h5_103927, right_103830, 1))) || (({ double t256483 = ({ double t256482 = std::fabs((num(a2_103924) - num(b_103925))); (t256482 + std::fabs((num(b_103925) - num(g_103926)))); }); (t256483 + std::fabs((num(g_103926) - num(h5_103927)))); }) < 0.3))) {
continue;
}
Value k_103928 = ({ Value t256484 = get(f3_103904, NM(159), SITE(165738)); double t256485 = f18224(get(f3_103904, NM(247), SITE(165739))); Value t256486 = get(f3_103904, NM(163), SITE(165740)); f18223(t256484, t256485, t256486, get(f3_103904, NM(152), SITE(165741)), I2_103849, hz_103843, L3_103831, lit7_103834, warm16_103846, cover3_103844, snow2_103837, here3_103832); });
if (!equal(k_103928, col_103902)) {
{
if (open11_103903) {
(void)({ const Value t256487 = c2_103828; invoke(t256487, NM(181), SITE(165742), nullptr, uint32_t(0)); });
}
(void)({ const Value t256488 = (col_103902 = k_103928); set(c2_103828, NM(27), t256488, SITE(165743)); t256488; });
(void)({ const Value t256489 = c2_103828; invoke(t256489, NM(179), SITE(165744), nullptr, uint32_t(0)); });
(void)(open11_103903 = true);
}
}
if (truthy(get(f3_103904, NM(142), SITE(165745)))) {
{
double r_103937 = ((num(b_103925) - num(a2_103924)) / 2.0); double y2_103938 = ({ double t256491 = (num(({ Value t256490 = element(element(p_103922, 0.0), 1.0); add(t256490, element(element(p_103922, 2.0), 1.0)); })) / 2.0); f18220(Value(t256491), get(f3_103904, NM(247), SITE(165746)), foot8_103824, lift6_103838, sc_103840, m3_103826); });
(void)({ const Value t256492 = c2_103828; ({ const Value t256493[] = {b_103925, Value(y2_103938)}; invoke(t256492, NM(186), SITE(165747), t256493, uint32_t(2)); }); });
(void)({ const Value t256494 = c2_103828; ({ const Value t256495[] = {add(a2_103924, Value(r_103937)), Value(y2_103938), Value(Jmax(0.3, r_103937)), Value(0.0), Value(G.TAU67_4888)}; invoke(t256494, NM(195), SITE(165748), t256495, uint32_t(5)); }); });
continue;
}
}
double ya_103929 = ({ Value t256496 = element(element(p_103922, 0.0), 1.0); f18220(t256496, element(element(p_103922, 0.0), 2.0), foot8_103824, lift6_103838, sc_103840, m3_103826); }); double yb_103930 = ({ Value t256497 = element(element(p_103922, 1.0), 1.0); f18220(t256497, element(element(p_103922, 1.0), 2.0), foot8_103824, lift6_103838, sc_103840, m3_103826); }); double yg_103931 = ({ Value t256498 = element(element(p_103922, 2.0), 1.0); f18220(t256498, element(element(p_103922, 2.0), 2.0), foot8_103824, lift6_103838, sc_103840, m3_103826); }); double yh2_103932 = ({ Value t256499 = element(element(p_103922, 3.0), 1.0); f18220(t256499, element(element(p_103922, 3.0), 2.0), foot8_103824, lift6_103838, sc_103840, m3_103826); });
(void)({ const Value t256500[] = {c2_103828, a2_103924, Value(ya_103929), b_103925, Value(yb_103930), g_103926, Value(yg_103931), h5_103927, Value(yh2_103932)}; call(G.four2_4899, undefined, t256500, uint32_t(9)); });
continue;
}
}
(e_103901 = Value((num(e_103901) + 1.0)));
const Value t256501 = listOf(q2_103905); Value X_103908 = element(t256501, 0.0); Value d_103909 = element(t256501, 1.0); Value y_103910 = element(t256501, 2.0); Value who4_103911 = element(t256501, 3.0); Value die2_103912 = element(t256501, 4.0); Value h4_103913 = element(t256501, 5.0); Value sit2_103914 = element(t256501, 6.0); Value a__103915 = ({ const Value t256502[] = {Value(({ Value t256503 = get(self, NM(2900), SITE(165749)); (num(t256503) - (num(h4_103913) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_258, undefined, t256502, uint32_t(3)); }); Value x_103916 = f18219(X_103908, d_103909, x02_103839, s2_103833, sc_103840, m3_103826);
if (((less(a__103915, Value(0.02), 2) || less(x_103916, Value((num(get(box10_103829, NM(7), SITE(165750))) - 20.0)), 0)) || less(x_103916, add(right_103830, Value(20.0)), 1))) {
continue;
}
if (open11_103903) {
{
(void)({ const Value t256504 = c2_103828; invoke(t256504, NM(181), SITE(165751), nullptr, uint32_t(0)); });
(void)(open11_103903 = false);
(void)(col_103902 = null);
}
}
double fr_103917 = f4124(now4_103845, die2_103912, ({ const Value t256505 = get(self, NM(1143), SITE(165752)); truthy(t256505) ? t256505 : Value(0.0); })); double u_103918 = f18218(d_103909, m3_103826); double up6_103919 = (truthy(fr_103917) ? ({ double t256506 = ((std::fabs(std::sin(num(add(Value((num(now4_103845) * (3.0 + (2.0 * num(h4_103913))))), X_103908)))) * 0.1) * num(hop2_103863)); (t256506 - (truthy(sit2_103914) ? 0.0 : (num(y_103910) * 0.8))); }) : 0.0); double W1_103920 = ((1.1 * u_103918) * num(a__103915)); double y12_103921 = f18220(add((truthy(sit2_103914) ? Value((num(y_103910) - 0.46)) : y_103910), Value(up6_103919)), d_103909, foot8_103824, lift6_103838, sc_103840, m3_103826);
(void)({ const Value t256507 = c2_103828; ({ const Value t256508[] = {sheet10_103862, Value((num(who4_103911) * w_103859)), Value(((fr_103917 * 2.0) * w_103859)), Value(w_103859), Value((2.0 * w_103859)), Value((num(x_103916) - (W1_103920 / 2.0))), Value((y12_103921 - (2.0 * W1_103920))), Value(W1_103920), Value((2.0 * W1_103920))}; invoke(t256507, NM(47), SITE(165753), t256508, uint32_t(9)); }); });
}
} }
if (open11_103903) {
(void)({ const Value t256509 = c2_103828; invoke(t256509, NM(181), SITE(165754), nullptr, uint32_t(0)); });
}
(void)({ double t256511 = j_103897; ({ const Value t256510 = i_103900; put(at15_103857, Value(t256511), t256510); t256510; }); });
(void)({ double t256513 = j_103897; ({ const Value t256512 = e_103901; put(fk_103858, Value(t256513), t256512); t256512; }); });
}
} }
}
if (truthy(({ Value t256515; t256515 = ({ const Value t256516 = get(self, NM(1078), SITE(165755)); if (t256516.none()) goto L256514; get(t256516, NM(1822), SITE(165756)); }); L256514: t256515; }))) {
(void)({ const Value t256517 = self; ({ const Value t256518[] = {c2_103828, Value(1.0)}; invoke(t256517, NM(1528), SITE(165757), t256518, uint32_t(2)); }); });
}
for (Walk t256519(P15_103855); t256519.next();) { Value q2_103939 = t256519.now();
for (Walk t256520(get(q2_103939, NM(1827), SITE(165758))); t256520.next();) { Value e_103940 = t256520.now();
{
Value x_103941 = ({ Value t256521 = get(e_103940, NM(113), SITE(165759)); f18219(t256521, get(e_103940, NM(247), SITE(165760)), x02_103839, s2_103833, sc_103840, m3_103826); });
if ((less(x_103941, Value((num(get(box10_103829, NM(7), SITE(165761))) - 90.0)), 0) || less(x_103941, add(right_103830, Value(90.0)), 1))) {
continue;
}
for (Walk t256522(({ const Value t256524[] = {e_103940, now4_103845, ({ const Value t256525 = get(here3_103832, NM(301), SITE(165762)); truthy(t256525) ? t256525 : Value(0.0); })}; call(G.puffs3_3670, undefined, t256524, uint32_t(3)); })); t256522.next();) { const Value t256523 = listOf(t256522.now()); Value dx_103942 = element(t256523, 0.0); Value y_103943 = element(t256523, 1.0); Value r_103944 = element(t256523, 2.0); Value a2_103945 = element(t256523, 3.0);
(void)({ Value t256529 = add(x_103941, Value((num(dx_103942) * f18218(get(e_103940, NM(247), SITE(165763)), m3_103826)))); double t256530 = f18220(y_103943, get(e_103940, NM(247), SITE(165764)), foot8_103824, lift6_103838, sc_103840, m3_103826); double t256531 = (num(r_103944) * f18218(get(e_103940, NM(247), SITE(165765)), m3_103826)); double t256532 = (num(r_103944) * f18218(get(e_103940, NM(247), SITE(165766)), m3_103826)); f1852(c2_103828, t256529, Value(t256530), Value(t256531), Value(t256532), ({ const Value t256526[] = {({ const Value t256527 = L3_103831; ({ const Value t256528[] = {get(e_103940, NM(159), SITE(165767))}; invoke(t256527, NM(296), SITE(165768), t256528, uint32_t(1)); }); }), get(e_103940, NM(159), SITE(165769)), Value((0.1 * num(lit7_103834)))}; call(G.mixc2_1876, undefined, t256526, uint32_t(3)); }), a2_103945); });
}
}
}
}
(void)({ const Value t256533 = Value(array()); set(self, NM(3877), t256533, SITE(165770)); t256533; });
(void)({ const Value t256534 = Value(array()); set(self, NM(537), t256534, SITE(165771)); t256534; });
for (Walk t256535(P15_103855); t256535.next();) { Value q2_103946 = t256535.now();
for (Walk t256536(get(q2_103946, NM(287), SITE(165772))); t256536.next();) { Value e_103947 = t256536.now();
{
Value x_103948 = ({ Value t256537 = get(e_103947, NM(113), SITE(165773)); f18219(t256537, get(e_103947, NM(247), SITE(165774)), x02_103839, s2_103833, sc_103840, m3_103826); });
if ((less(x_103948, Value((num(get(box10_103829, NM(7), SITE(165775))) - 40.0)), 1) && less(x_103948, add(right_103830, Value(40.0)), 0))) {
(void)({ const Value t256538 = (truthy(get(e_103947, NM(92), SITE(165778))) ? get(self, NM(537), SITE(165776)) : get(self, NM(3877), SITE(165777))); ({ const Value t256539[] = {listed({x_103948, Value(({ Value t256540 = get(e_103947, NM(8), SITE(165779)); f18220(t256540, get(e_103947, NM(247), SITE(165780)), foot8_103824, lift6_103838, sc_103840, m3_103826); })), e_103947})}; invoke(t256538, NM(2), SITE(165781), t256539, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S37_103836, NM(278), SITE(165782)))) {
{
for (Walk t256541(get(self, NM(3877), SITE(165783))); t256541.next();) { const Value t256542 = listOf(t256541.now()); Value x_103949 = element(t256542, 0.0); Value y_103950 = element(t256542, 1.0); Value e_103951 = element(t256542, 2.0);
if (truthy(({ Value t256544; t256544 = ({ const Value t256545 = get(e_103951, NM(1649), SITE(165784)); if (t256545.none()) goto L256543; get(t256545, NM(295), SITE(165785)); }); L256543: t256544; }))) {
{
double d_103952 = (num(m3_103826) * 0.5);
(void)({ const Value t256547 = ({ const Value t256546[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_1875, undefined, t256546, uint32_t(1)); }); set(c2_103828, NM(27), t256547, SITE(165786)); t256547; });
(void)({ const Value t256548 = c2_103828; ({ const Value t256549[] = {Value((num(x_103949) - (1.5 * num(m3_103826)))), Value((num(y_103950) - (0.06 * num(m3_103826)))), Value((3.0 * num(m3_103826))), Value(Jmax(1.2, (0.1 * num(m3_103826))))}; invoke(t256548, NM(46), SITE(165787), t256549, uint32_t(4)); }); });
(void)({ double t256552 = (2.4 * num(m3_103826)); f1852(c2_103828, x_103949, y_103950, Value(t256552), Value(d_103952), ({ const Value t256550 = get(e_103951, NM(159), SITE(165788)); ({ const Value t256551[] = {Value(function(w18234, "", 1, {}, 2))}; invoke(t256550, NM(16), SITE(165789), t256551, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit7_103834, Value(0.04), 1)) {
for (Walk t256553(get(self, NM(537), SITE(165790))); t256553.next();) { const Value t256554 = listOf(t256553.now()); Value x_103954 = element(t256554, 0.0); Value y_103955 = element(t256554, 1.0); Value e_103956 = element(t256554, 2.0);
(void)({ double t256557 = ((num(get(e_103956, NM(157), SITE(165791))) * num(m3_103826)) * 1.1); double t256558 = ((num(get(e_103956, NM(157), SITE(165792))) * num(m3_103826)) * 0.7); Value t256559 = ({ const Value t256555 = get(e_103956, NM(159), SITE(165793)); ({ const Value t256556[] = {Value(function(w18235, "", 1, {}, 2))}; invoke(t256555, NM(16), SITE(165794), t256556, uint32_t(1)); }); }); f1852(c2_103828, x_103954, y_103955, Value(t256557), Value(t256558), t256559, Value((((0.34 * num(get(e_103956, NM(125), SITE(165795)))) * num(lit7_103834)) * 2.0))); });
}
}
return undefined;
}
// function 155583
Value w18326(const Call& c) { (void)c;   const Value door4_104440 = c.fn->held_()[0]; const Value q2_104449 = c.fn->held_()[1];  Value a2_104451 = c[0]; Value i_104452 = c[1]; 
return add(a2_104451, Value((equal(i_104452, door4_104440) ? 0.0 : (truthy(({ const Value t257940 = ({ const Value t257937 = ({ const Value t257934 = regex(TX(14404), ""); ({ const Value t257935[] = {get(i_104452, NM(57), SITE(167078))}; invoke(t257934, NM(230), SITE(167079), t257935, uint32_t(1)); }); }); !truthy(t257937) ? t257937 : Value(({ Value t257936 = get(i_104452, NM(78), SITE(167080)); less(t257936, add(q2_104449, Value(60.0)), 0); })); }); !truthy(t257940) ? t257940 : Value(({ Value t257939 = ({ const Value t257938 = get(i_104452, NM(76), SITE(167081)); !t257938.none() ? t257938 : get(i_104452, NM(78), SITE(167082)); }); less(t257939, Value((num(q2_104449) - 60.0)), 1); })); })) ? 3.0 : (truthy(({ const Value t257933 = ({ const Value t257931 = ({ const Value t257928 = regex(TX(14403), ""); ({ const Value t257929[] = {get(i_104452, NM(57), SITE(167074))}; invoke(t257928, NM(230), SITE(167075), t257929, uint32_t(1)); }); }); !truthy(t257931) ? t257931 : Value(({ Value t257930 = get(i_104452, NM(78), SITE(167076)); less(t257930, Value((num(q2_104449) - 80.0)), 1); })); }); !truthy(t257933) ? t257933 : Value(({ Value t257932 = get(i_104452, NM(78), SITE(167077)); less(t257932, add(q2_104449, Value(160.0)), 0); })); })) ? 2.0 : 0.0)))));
}
// turn 157147
Value w18497(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_105149 = c[0]; 
if (less(add(get(self, NM(1982), SITE(169748)), d_105149), Value(0.0), 0)) {
return undefined;
}
if (({ Value t260234 = add(get(self, NM(1982), SITE(169749)), d_105149); less(t260234, Value(G.PAGES_4961), 3); })) {
return undefined;
}
(void)({ const Value t260235 = self; ({ const Value t260236[] = {add(get(self, NM(1982), SITE(169750)), d_105149)}; invoke(t260235, NM(958), SITE(169751), t260236, uint32_t(1)); }); });
return undefined;
}
// step 157906
Value w18574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_105454 = c[0]; Value dt_105455 = c[1]; Value t261103 = c[2]; if (t261103.undef()) t261103 = Value(object()); const Value t261104 = t261103; needObject(t261104); Value t261105 = get(t261104, NM(131), SITE(170537)); if (t261105.undef()) t261105 = Value(true); Value on13_105456 = t261105; Value t261106 = get(t261104, NM(438), SITE(170538)); if (t261106.undef()) t261106 = null; Value road6_105457 = t261106; 
(void)({ const Value t261107 = self; const Value t261109 = get(t261107, NM(561), SITE(170539)); const Value t261110 = add(t261109, dt_105455); set(t261107, NM(561), t261110, SITE(170540)); t261110; });
if ((!truthy(get(get(self, NM(782), SITE(170541)), NM(131), SITE(170542))) || !truthy(get(self, NM(1430), SITE(170543))))) {
{
(void)({ const Value t261111 = null; set(self, NM(38), t261111, SITE(170544)); t261111; });
return ({ const Value t261112 = self; ({ const Value t261113[] = {Value(0.0), Value(0.0)}; invoke(t261112, NM(2386), SITE(170545), t261113, uint32_t(2)); }); });
}
}
Value s2_105458 = Value(0.0); Value w_105459 = Value(0.0);
if (truthy(({ const Value t261114 = on13_105456; !truthy(t261114) ? t261114 : t_105454; }))) {
{
double g_105460 = Jround(num(({ const Value t261115 = get(t_105454, NM(38), SITE(170546)); truthy(t261115) ? t261115 : Value(0.0); })));
if ((((!equal(get(self, NM(38), SITE(170547)), null) && !equal(Value(g_105460), get(self, NM(38), SITE(170548)))) && !(g_105460 == 0.0)) && less(get(t_105454, NM(2390), SITE(170549)), Value(0.0), 1))) {
{
double hard_105463 = ({ Value t261122 = ({ const Value t261116[] = {Value(({ Value t261119 = ({ const Value t261117 = get(t_105454, NM(0), SITE(170550)); truthy(t261117) ? t261117 : Value(0.0); }); (num(t261119) / num(({ const Value t261118 = get(t_105454, NM(1919), SITE(170551)); truthy(t261118) ? t261118 : Value(7000.0); }))); }))}; call(G.clamp30_4986, undefined, t261116, uint32_t(1)); }); (num(t261122) * (0.4 + (0.6 * num(({ const Value t261120[] = {({ const Value t261121 = get(t_105454, NM(588), SITE(170552)); truthy(t261121) ? t261121 : Value(0.0); })}; call(G.clamp30_4986, undefined, t261120, uint32_t(1)); }))))); });
(void)({ const Value t261123 = self; ({ const Value t261124[] = {Value((55.0 + (40.0 * hard_105463))), Value((0.22 + (0.5 * hard_105463))), Value((0.15 + (0.3 * hard_105463)))}; invoke(t261123, NM(896), SITE(170553), t261124, uint32_t(3)); }); });
}
}
(void)({ const double t261125 = g_105460; set(self, NM(38), Value(t261125), SITE(170554)); t261125; });
bool go4_105461 = (equal(get(t_105454, NM(1820), SITE(170555)), Value(2.0)) && !equal(get(self, NM(1820), SITE(170556)), Value(2.0)));
(void)({ const Value t261126 = get(t_105454, NM(1820), SITE(170557)); set(self, NM(1820), t261126, SITE(170558)); t261126; });
if (go4_105461) {
(void)({ const Value t261127 = self; ({ const Value t261128[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t261127, NM(896), SITE(170559), t261128, uint32_t(3)); }); });
}
(void)({ const Value t261129 = ({ const Value t261131 = self; ({ const Value t261132[] = {t_105454, dt_105455, road6_105457}; invoke(t261131, NM(3975), SITE(170560), t261132, uint32_t(3)); }); }); const Value t261130 = listOf(t261129); s2_105458 = element(t261130, 0.0); w_105459 = element(t261130, 1.0); t261129; });
(void)({ const Value t261135 = (less(({ Value t261134 = s2_105458; add(t261134, w_105459); }), Value(0.1), 1) ? add(get(self, NM(95), SITE(170561)), dt_105455) : Value(Jmax(0.0, ({ Value t261133 = get(self, NM(95), SITE(170562)); (num(t261133) - (num(dt_105455) * 2.0)); })))); set(self, NM(95), t261135, SITE(170563)); t261135; });
double k_105462 = (1.0 - (0.45 * num(({ const Value t261136[] = {Value(((num(get(self, NM(95), SITE(170564))) - 1.5) / 3.0))}; call(G.clamp30_4986, undefined, t261136, uint32_t(1)); }))));
(void)(s2_105458 = Value((num(s2_105458) * k_105462)));
(void)(w_105459 = Value((num(w_105459) * k_105462)));
}
} else {
(void)({ const Value t261137 = null; set(self, NM(38), t261137, SITE(170565)); t261137; });
}
(void)({ const Value t261140 = ({ const Value t261138 = get(self, NM(1897), SITE(170566)); ({ const Value t261139[] = {Value(function(w18575, "", 1, {self}, 2))}; invoke(t261138, NM(53), SITE(170567), t261139, uint32_t(1)); }); }); set(self, NM(1897), t261140, SITE(170568)); t261140; });
for (Walk t261141(get(self, NM(1897), SITE(170569))); t261141.next();) { Value h4_105465 = t261141.now();
if (({ Value t261142 = get(h4_105465, NM(125), SITE(170570)); less(t261142, get(self, NM(561), SITE(170571)), 2); })) {
{
(void)(s2_105458 = Value(({ Value t261143 = s2_105458; Jmax(num(t261143), num(get(h4_105465, NM(78), SITE(170572)))); })));
(void)(w_105459 = Value(({ Value t261144 = w_105459; Jmax(num(t261144), num(get(h4_105465, NM(4), SITE(170573)))); })));
}
}
}
(void)({ const Value t261145 = self; ({ const Value t261146[] = {({ const Value t261147[] = {Value(({ Value t261148 = s2_105458; (num(t261148) * num(get(self, NM(1430), SITE(170574)))); }))}; call(G.clamp30_4986, undefined, t261147, uint32_t(1)); }), ({ const Value t261149[] = {Value(({ Value t261150 = w_105459; (num(t261150) * num(get(self, NM(1430), SITE(170575)))); }))}; call(G.clamp30_4986, undefined, t261149, uint32_t(1)); })}; invoke(t261145, NM(2386), SITE(170576), t261146, uint32_t(2)); }); });
return undefined;
}
// monthOf 158070
Value w18581(const Call& c) { Globals& G = *now_; (void)c;     Value week2_105478 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t261184[] = {week2_105478}; call(G.yearDay_4991, undefined, t261184, uint32_t(1)); })) - 1.0) / 30.44))));
}
// then 158641
Value w18610(const Call& c) { (void)c;     Value x_105508 = c[0]; Value k_105509 = c[1]; 
return (equal(k_105509, TX(8965)) ? listed({listed({TX(2540), TX(14704), TX(13921)}), listed({TX(2540), TX(14705), TX(13921)}), listed({TX(2), TX(14706)})}) : listed({listed({TX(2), TX(14707)}), listed({TX(2540), TX(14708), TX(14709)}), listed({TX(2540), TX(14710), TX(14711)})}));
}
// ask 158784
Value w18654(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(14872), TX(14874), TX(14875)}), listed({TX(733), TX(14876), TX(14877)})})});
}
// tease 158846
Value w18673(const Call& c) { Globals& G = *now_; (void)c;     Value x_105563 = c[0]; 
return glue({TX(14952), (truthy(({ const Value t261229[] = {x_105563}; call(G.signed_5004, undefined, t261229, uint32_t(1)); })) ? TX(14953) : TX(2))});
}
// then 158992
Value w18721(const Call& c) { (void)c;     Value x_105603 = c[0]; Value k_105604 = c[1]; 
return (equal(k_105604, TX(3040)) ? listed({listed({TX(1493), TX(15081)}), listed({TX(2), TX(15070)}), listed({TX(2540), TX(14993), TX(14811)}), listed({TX(2540), TX(15071), TX(14811)})}) : listed({listed({TX(2540), TX(15132), TX(6504)}), listed({TX(2), TX(15133)})}));
}
// tease 159186
Value w18774(const Call& c) { (void)c;      
return TX(15349);
}
// none 159365
Value w18827(const Call& c) { (void)c;      
return TX(15577);
}
// log 159391
Value w18835(const Call& c) { Globals& G = *now_; (void)c;     Value x_105719 = c[0]; 
return glue({TX(15600), (truthy(({ const Value t261353[] = {x_105719}; call(G.comes_5007, undefined, t261353, uint32_t(1)); })) ? TX(3729) : TX(15601)), TX(15602)});
}
// function 159435
Value w18847(const Call& c) { (void)c;     Value x_105730 = c[0]; 
return Value((equal(get(get(get(x_105730, NM(78), SITE(170931)), NM(2060), SITE(170932)), NM(76), SITE(170933)), TX(3046)) || equal(get(get(get(x_105730, NM(78), SITE(170934)), NM(2060), SITE(170935)), NM(76), SITE(170936)), TX(2482))));
}
// function 159465
Value w18870(const Call& c) { (void)c;     Value x_105754 = c[0]; 
return ({ const Value t261390 = ({ Value t261388; t261388 = ({ const Value t261389 = get(x_105754, NM(201), SITE(170986)); if (t261389.none()) goto L261387; get(t261389, NM(75), SITE(170987)); }); L261387: t261388; }); truthy(t261390) ? t261390 : Value(less(get(x_105754, NM(145), SITE(170988)), Value(19.0), 1)); });
}
// an 159691
Value w18880(const Call& c) { Globals& G = *now_; (void)c;     Value v_105772 = c[0]; 
return (looseEqual(v_105772, null) ? TX(3706) : ({ Value t261412 = (truthy(({ const Value t261408 = regex(TX(15608), ""); ({ const Value t261409[] = {({ const Value t261410[] = {v_105772}; call(G.sec5_5030, undefined, t261410, uint32_t(1)); })}; invoke(t261408, NM(230), SITE(170995), t261409, uint32_t(1)); }); })) ? TX(15606) : TX(15607)); add(t261412, ({ const Value t261411[] = {v_105772}; call(G.sec5_5030, undefined, t261411, uint32_t(1)); })); }));
}
// jobName 160265
Value w19014(const Call& c) { Globals& G = *now_; (void)c;     Value j_106034 = c[0]; 
return (equal(get(j_106034, NM(163), SITE(171293)), TX(2609)) ? glue({TX(15641), ({ const Value t261884[] = {get(j_106034, NM(140), SITE(171289))}; call(G.a_5057, undefined, t261884, uint32_t(1)); })}) : glue({TX(15642), get(j_106034, NM(115), SITE(171290)), TX(3204), ({ const Value t261885[] = {get(({ Value t261886 = G.RIVALS_5092; element(t261886, get(j_106034, NM(1821), SITE(171291))); }), NM(145), SITE(171292))}; call(G.short_5188, undefined, t261885, uint32_t(1)); })}));
}
// function 161180
Value w19192(const Call& c) { (void)c;     Value x_106331 = c[0]; Value y_106332 = c[1]; 
return Value(({ double t262780 = f5337(x_106331); (t262780 - f5337(y_106332)); }));
}
// function 161413
Value w19213(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106346 = c.fn->held_()[0];  Value c3_106380 = c[0]; 
return Value((!truthy(get(c3_106380, NM(1992), SITE(172204))) && ({ Value t263094 = get(c3_106380, NM(964), SITE(172205)); less(t263094, ({ const Value t263093[] = {s2_106346}; call(G.stamp2_5142, undefined, t263093, uint32_t(1)); }), 2); })));
}
// kms 162685
Value w19305(const Call& c) { (void)c;     Value v_106582 = c[0]; 
return glue({({ const Value t263552 = Value((less(v_106582, Value(20.0), 0) ? (Jround((num(v_106582) * 10.0)) / 10.0) : Jround(num(v_106582)))); ({ const Value t263553[] = {TX(1929)}; invoke(t263552, NM(1490), SITE(172647), t263553, uint32_t(1)); }); }), TX(1924)});
}
// function 162880
Value w19426(const Call& c) { (void)c;   const Value id_106821 = c.fn->held_()[0];  Value x_106826 = c[0]; 
return Value(({ Value t264782 = get(x_106826, NM(50), SITE(173904)); equal(t264782, Value(num(id_106821))); }));
}
// function 162882
Value w19431(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106823 = c.fn->held_()[0];  Value f3_106833 = c[0]; 
return get(({ const Value t264813[] = {f3_106833, get(c2_106823, NM(140), SITE(173950))}; call(G.faultOf_5071, undefined, t264813, uint32_t(2)); }), NM(159), SITE(173951));
}
// hear 163254
Value w19518(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_107053 = c[0]; Value broke_107054 = c[1]; Value hand7_107055 = c[2]; 
const Value t265460 = get(self, NM(3625), SITE(174750)); needObject(t265460); Value S37_107056 = get(t265460, NM(645), SITE(174751)); Value host4_107057 = get(t265460, NM(2266), SITE(174752));
if (!truthy(car3_107053)) {
return ({ const Value t265461 = self; invoke(t265461, NM(2179), SITE(174753), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_107056, NM(1847), SITE(174754)))) {
return undefined;
}
if (!truthy(get(self, NM(1413), SITE(174755)))) {
(void)({ const Value t265462 = self; ({ const Value t265463[] = {made(SHAPE(2641), {Value(true), car3_107053, Value(true)})}; invoke(t265462, NM(398), SITE(174756), t265463, uint32_t(1)); }); });
}
(void)({ const Value t265464 = car3_107053; set(get(S37_107056, NM(1847), SITE(174757)), NM(970), t265464, SITE(174758)); t265464; });
(void)({ const Value t265465 = get(car3_107053, NM(140), SITE(174759)); set(S37_107056, NM(140), t265465, SITE(174760)); t265465; });
(void)({ const Value t265466 = ({ 0.0; undefined; }); set(S37_107056, NM(2389), t265466, SITE(174761)); t265466; });
(void)({ const Value t265467 = TX(2284); set(S37_107056, NM(1060), t265467, SITE(174762)); t265467; });
if (truthy(hand7_107055)) {
(void)({ const Value t265469 = ({ Obj* t265468 = object(2); copyInto(t265468, get(S37_107056, NM(2395), SITE(174763))); t265468->put(NM(537), Value(2.0)); Value{t265468}; }); set(S37_107056, NM(2395), t265469, SITE(174764)); t265469; });
}
(void)({ const Value t265470 = get(self, NM(3625), SITE(174765)); invoke(t265470, NM(4015), SITE(174766), nullptr, uint32_t(0)); });
(void)({ const Value t265471[] = {get(self, NM(213), SITE(174768))}; call(global(NM(2403), SITE(174767)), undefined, t265471, uint32_t(1)); });
(void)({ const Value t265472 = host4_107057; ({ const Value t265473[] = {TX(2753), made(SHAPE(67), {Value(true)})}; invoke(t265472, NM(2386), SITE(174769), t265473, uint32_t(2)); }); });
if (truthy(hand7_107055)) {
{
(void)({ const Value t265474 = host4_107057; ({ const Value t265475[] = {TX(2815), made(SHAPE(1096), {Value(72.0), Value(0.0)})}; invoke(t265474, NM(2386), SITE(174770), t265475, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_107058 = ({ const Value t265476 = global(NM(1071), SITE(174771)); invoke(t265476, NM(979), SITE(174772), nullptr, uint32_t(0)); });
(void)({ const Value t265477 = host4_107057; ({ const Value t265478[] = {TX(2815), made(SHAPE(1096), {Value(72.0), Value(0.0)})}; invoke(t265477, NM(2386), SITE(174773), t265478, uint32_t(2)); }); });
(void)({ const Value t265479[] = {Value(function(w19519, "", 0, {host4_107057, self}, 2)), Value(500.0)}; call(global(NM(1073), SITE(174774)), undefined, t265479, uint32_t(2)); });
(void)({ const Value t265481 = ({ const Value t265480[] = {Value(function(w19520, "", 0, {host4_107057, t0_107058, broke_107054, S37_107056, car3_107053, self}, 2)), Value(60.0)}; call(global(NM(2406), SITE(174775)), undefined, t265480, uint32_t(2)); }); set(self, NM(213), t265481, SITE(174776)); t265481; });
return undefined;
}
// function 163892
Value w19565(const Call& c) { (void)c;     Value c2_107120 = c[0]; 
return ({ const Value t265629 = c2_107120; ({ const Value t265630[] = {TX(3861), Value(function(w19566, "", 1, {c2_107120}, 2))}; invoke(t265629, NM(2285), SITE(174932), t265630, uint32_t(2)); }); });
}
// go 164486
Value w19650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107373 = c[0]; Value t266258 = c[1]; if (t266258.undef()) t266258 = Value(1.15); Value v_107374 = t266258; Value t266259 = c[2]; if (t266259.undef()) t266259 = Value(object()); Value o_107375 = t266259; 
if ((std::fabs((num(x_107373) - num(get(self, NM(7), SITE(175558))))) > 0.03)) {
{
(void)({ const Value t266260 = get(self, NM(163), SITE(175559)); ({ const Value t266261[] = {listed({get(self, NM(152), SITE(175560)), get(self, NM(7), SITE(175561)), TX(70), o_107375})}; invoke(t266260, NM(2), SITE(175562), t266261, uint32_t(1)); }); });
(void)({ const Value t266262 = self; const Value t266264 = get(t266262, NM(152), SITE(175563)); const Value t266265 = add(t266264, Value((std::fabs((num(x_107373) - num(get(self, NM(7), SITE(175564))))) / num(v_107374)))); set(t266262, NM(152), t266265, SITE(175565)); t266265; });
(void)({ const Value t266266 = (truthy(get(o_107375, NM(576), SITE(175568))) ? get(self, NM(144), SITE(175566)) : Value(Jsign((num(x_107373) - num(get(self, NM(7), SITE(175567))))))); set(self, NM(144), t266266, SITE(175569)); t266266; });
(void)({ const Value t266267 = x_107373; set(self, NM(7), t266267, SITE(175570)); t266267; });
}
}
return self;
}
// state 165423
Value w19786(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_107673 = c[0]; Value s2_107674 = c[1]; Value r_107675 = c[2]; Value touch2_107676 = c[3]; Value n3_107677 = c[4]; 
Value cold3_107678 = ({ const Value t266996 = ({ const Value t266995 = ({ const Value t266994 = get(get(shop2_107673, NM(595), SITE(176064)), NM(1018), SITE(176065)); truthy(t266994) ? t266994 : get(get(shop2_107673, NM(187), SITE(176066)), NM(1785), SITE(176067)); }); truthy(t266995) ? t266995 : get(get(shop2_107673, NM(451), SITE(176068)), NM(92), SITE(176069)); }); truthy(t266996) ? t266996 : Value(!truthy(get(get(shop2_107673, NM(451), SITE(176070)), NM(970), SITE(176071)))); }); Value G17_107679 = get(shop2_107673, NM(451), SITE(176072)); Value run9_107680 = get(shop2_107673, NM(361), SITE(176073)); double x_107681 = (truthy(get(G17_107679, NM(596), SITE(176078))) ? ({ Value t266997 = get(G17_107679, NM(1993), SITE(176074)); Jmax(num(t266997), num(add(get(G17_107679, NM(577), SITE(176075)), Value(0.3)))); }) : ({ Value t266998 = add(get(G17_107679, NM(1993), SITE(176076)), Value(0.1)); Jmin(num(t266998), (num(get(G17_107679, NM(575), SITE(176077))) - 0.35)); })); Value lid6_107682 = ({ const bool t267000 = (!truthy(cold3_107678) && !truthy(get(get(shop2_107673, NM(595), SITE(176079)), NM(398), SITE(176080)))); !t267000 ? Value(t267000) : ({ const Value t266999[] = {shop2_107673, Value(x_107681)}; call(G.lidAt_5418, undefined, t266999, uint32_t(2)); }); });
if (truthy(({ const Value t267001 = run9_107680; !truthy(t267001) ? t267001 : Value(!truthy(get(get(shop2_107673, NM(187), SITE(176081)), NM(1785), SITE(176082)))); }))) {
(void)({ const double t267002 = 1.0; set(get(shop2_107673, NM(187), SITE(176083)), NM(1785), Value(t267002), SITE(176084)); t267002; });
}
if ((equal(({ Value t267004; t267004 = ({ const Value t267005 = run9_107680; if (t267005.none()) goto L267003; get(t267005, NM(50), SITE(176085)); }); L267003: t267004; }), TX(2825)) && ({ Value t267006 = get(run9_107680, NM(568), SITE(176086)); less(t267006, Value((num(get(run9_107680, NM(59), SITE(176087))) - 0.5)), 1); }))) {
(void)({ const double t267007 = 0.0; set(get(shop2_107673, NM(187), SITE(176088)), NM(1785), Value(t267007), SITE(176089)); t267007; });
}
return made(SHAPE(2655), {(equal(r_107675, TX(16628)) ? TX(4031) : (truthy(({ const Value t267008 = lid6_107682; !truthy(t267008) ? t267008 : Value(!truthy(run9_107680)); })) ? TX(1212) : TX(4031))), ({ const Value t267010 = lid6_107682; !truthy(t267010) ? t267010 : ({ Arr* t267009 = array(2); t267009->push(Value(x_107681)); spread(t267009, lid6_107682); Value{t267009}; }); }), Value((less(({ const Value t267011[] = {TX(4031)}; call(touch2_107676, undefined, t267011, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t267012[] = {TX(1015)}; call(touch2_107676, undefined, t267012, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t267013[] = {TX(4029)}; call(touch2_107676, undefined, t267013, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t267014[] = {TX(4021)}; call(touch2_107676, undefined, t267014, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t267015[] = {TX(16629)}; call(n3_107677, undefined, t267015, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t267016[] = {TX(16630)}; call(n3_107677, undefined, t267016, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t267017[] = {TX(16629)}; call(touch2_107676, undefined, t267017, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t267018[] = {TX(16630)}; call(touch2_107676, undefined, t267018, uint32_t(1)); })) / 4.0)))), Value((equal(r_107675, TX(9)) || (less(({ const Value t267019[] = {TX(4024)}; call(touch2_107676, undefined, t267019, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t267020[] = {TX(4024)}; call(n3_107677, undefined, t267020, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_107675, TX(1835))), (equal(r_107675, TX(144)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_107675, TX(7408))), Value(equal(r_107675, TX(16628))), Value(equal(r_107675, TX(16631))), Value(less(({ const Value t267021[] = {TX(16632)}; call(touch2_107676, undefined, t267021, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_107675, TX(16631))), Value(equal(r_107675, TX(3985))), Value(equal(r_107675, TX(16633))), Value(equal(r_107675, TX(16634))), Value(0.0)});
}
// function 165528
Value w19796(const Call& c) { Globals& G = *now_; (void)c;   const Value y_107706 = c.fn->held_()[0]; const Value H6_107708 = c.fn->held_()[1]; const Value i_107705 = c.fn->held_()[2]; const Value G17_107704 = c.fn->held_()[3]; const Value x_107707 = c.fn->held_()[4]; const Value t_107709 = c.fn->held_()[5]; const Value pull2_107710 = c.fn->held_()[6]; const Value d_107712 = c.fn->held_()[7]; const Value s2_107711 = c.fn->held_()[8];  Value p_107713 = c[0]; 
Value h4_107714 = add(add(y_107706, H6_107708), Value(0.3)); const Value t267077 = listOf(({ const Value t267075[] = {({ const Value t267076 = i_107705; !t267076.none() ? t267076 : get(G17_107704, NM(140), SITE(176141)); })}; call(G.engineSize_1764, undefined, t267075, uint32_t(1)); })); Value W9_107715 = element(t267077, 0.0);
(void)({ const Value t267078 = p_107713; ({ const Value t267079[] = {x_107707, Value(G.BEAM2_5383), Value(function(w19797, "", 1, {i_107705, h4_107714, t_107709, pull2_107710, d_107712}, 2))}; invoke(t267078, NM(457), SITE(176142), t267079, uint32_t(3)); }); });
if (equal(i_107705, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t267080(listed({Value((-1.0)), Value(1.0)})); t267080.next();) { Value q2_107717 = t267080.now();
(void)({ const Value t267081[] = {p_107713, listed({x_107707, Value((num(h4_107714) - 0.02))}), listed({add(x_107707, Value(((num(q2_107717) * num(W9_107715)) * 0.28))), Value((num(add(y_107706, H6_107708)) - 0.02))})}; call(G.chain_1771, undefined, t267081, uint32_t(3)); });
}
(void)({ const Value t267082 = p_107713; ({ const Value t267083[] = {x_107707, y_107706, Value(function(w19798, "", 1, {i_107705, s2_107711}, 2)), ({ const Value t267084 = get(s2_107711, NM(2289), SITE(176143)); truthy(t267084) ? t267084 : Value(0.0); })}; invoke(t267082, NM(457), SITE(176144), t267083, uint32_t(4)); }); });
return undefined;
}
// at 167220
Value w20054(const Call& c) { (void)c;   const Value w_108235 = c.fn->held_()[0];  Value t_108237 = c[0]; 
return made(SHAPE(2662), {({ const Value t268611 = w_108235; ({ const Value t268612[] = {t_108237}; invoke(t268611, NM(54), SITE(177278), t268612, uint32_t(1)); }); })});
}
// function 167411
Value w20091(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_108308 = c.fn->held_()[0]; const double L3_108307 = num(c.fn->held_()[1]); const Value R4_108305 = c.fn->held_()[2]; const bool truck3_108310 = truthy(c.fn->held_()[3]); const Value day17_108309 = c.fn->held_()[4]; const Value shop2_108298 = c.fn->held_()[5];  Value p2_108313 = c[0]; 
double W9_108314 = (num(E2_108308) - L3_108307);
{ double a2_108315 = 0.0; double n3_108316 = 0.0;
for (; (a2_108315 < W9_108314); (n3_108316 = (n3_108316 + 1.0))) {
{
double b_108317 = (0.15 + (num(call(R4_108305, undefined, nullptr, uint32_t(0))) * 0.05));
if (!((truck3_108310 && (a2_108315 > 0.3)) && (a2_108315 < 1.95))) {
(void)({ const Value t268828 = p2_108313; ({ const Value t268829[] = {Value(a2_108315), Value(0.0), Value(Jmin((b_108317 - 0.008), (W9_108314 - a2_108315))), Value(2.72), glue({TX(2489), Value(double(i32((62.0 + (num(call(R4_108305, undefined, nullptr, uint32_t(0))) * 22.0))) | i32(0.0))), TX(1), Value(double(i32((48.0 + (num(call(R4_108305, undefined, nullptr, uint32_t(0))) * 16.0))) | i32(0.0))), TX(1), Value(double(i32((34.0 + (num(call(R4_108305, undefined, nullptr, uint32_t(0))) * 12.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t268828, NM(157), SITE(177404), t268829, uint32_t(6)); }); });
} else {
if ((a2_108315 < 1.95)) {
(void)({ const Value t268830 = p2_108313; ({ const Value t268831[] = {Value(a2_108315), Value(2.32), Value(Jmin(b_108317, (1.95 - a2_108315))), Value(0.4), TX(7176), Value(0.0)}; invoke(t268830, NM(157), SITE(177405), t268831, uint32_t(6)); }); });
}
}
{ double e_108318 = 0.0;
for (; (e_108318 < 3.0); (e_108318 = (e_108318 + 1.0))) {
if (!((truck3_108310 && (a2_108315 > 0.3)) && (a2_108315 < 1.95))) {
(void)({ const Value t268833 = p2_108313; ({ const Value t268834[] = {listed({listed({Value(({ double t268835 = a2_108315; (t268835 + (b_108317 * num(call(R4_108305, undefined, nullptr, uint32_t(0))))); })), Value((0.2 + (num(call(R4_108305, undefined, nullptr, uint32_t(0))) * 2.2)))}), listed({Value(({ double t268836 = a2_108315; (t268836 + (b_108317 * num(call(R4_108305, undefined, nullptr, uint32_t(0))))); })), Value((0.4 + (num(call(R4_108305, undefined, nullptr, uint32_t(0))) * 2.2)))})}), TX(16825), Value(0.006)}; invoke(t268833, NM(203), SITE(177406), t268834, uint32_t(3)); }); });
}
} }
(void)(a2_108315 = (a2_108315 + b_108317));
}
} }
for (Walk t268837(listed({Value(0.55), Value(1.95)})); t268837.next();) { Value y_108319 = t268837.now();
(void)({ const Value t268838 = p2_108313; ({ const Value t268839[] = {Value((truck3_108310 ? 1.95 : 0.0)), y_108319, Value((truck3_108310 ? (W9_108314 - 1.95) : W9_108314)), Value(0.07), TX(16826), Value(0.0)}; invoke(t268838, NM(157), SITE(177407), t268839, uint32_t(6)); }); });
}
(void)({ const Value t268840 = p2_108313; ({ const Value t268841[] = {listed({listed({Value((-0.35)), Value(2.6)}), listed({Value((W9_108314 + 0.35)), Value(2.6)}), listed({Value((W9_108314 + 0.1)), Value(3.5)}), listed({Value(0.1), Value(3.5)})}), TX(16827), Value(0.0)}; invoke(t268840, NM(253), SITE(177408), t268841, uint32_t(3)); }); });
{ double a2_108320 = (-0.3);
for (; (a2_108320 < (W9_108314 + 0.3)); (void)(a2_108320 = (a2_108320 + 0.09))) {
(void)({ const Value t268843 = p2_108313; ({ const Value t268844[] = {listed({listed({Value(a2_108320), Value(2.6)}), listed({({ const Value t268845[] = {Value(a2_108320), Value((W9_108314 / 2.0)), Value(0.06)}; call(G.mix25_5507, undefined, t268845, uint32_t(3)); }), Value(3.5)})}), ((Jmod(a2_108320, 0.18) < 0.09) ? TX(16828) : TX(3849)), Value(0.02)}; invoke(t268843, NM(203), SITE(177409), t268844, uint32_t(3)); }); });
} }
(void)({ const Value t268846 = p2_108313; ({ const Value t268847[] = {Value((-0.35)), Value(2.55), Value((W9_108314 + 0.7)), Value(0.1), TX(7176)}; invoke(t268846, NM(157), SITE(177410), t268847, uint32_t(5)); }); });
(void)({ const Value t268848 = p2_108313; ({ const Value t268849[] = {Value(0.0), Value(3.5), Value(W9_108314), Value(3.0), TX(16818), Value(0.0)}; invoke(t268848, NM(157), SITE(177411), t268849, uint32_t(6)); }); });
if (truck3_108310) {
{
(void)({ const Value t268850 = p2_108313; ({ const Value t268851[] = {Value(0.2), Value(0.0), Value(0.1), Value(2.36), TX(7176)}; invoke(t268850, NM(157), SITE(177412), t268851, uint32_t(5)); }); });
(void)({ const Value t268852 = p2_108313; ({ const Value t268853[] = {Value(1.92), Value(0.0), Value(0.1), Value(2.36), TX(7176)}; invoke(t268852, NM(157), SITE(177413), t268853, uint32_t(5)); }); });
(void)({ const Value t268854 = p2_108313; ({ const Value t268855[] = {Value(0.3), Value(0.0), Value(1.62), Value(0.5), (less(day17_108309, Value(0.5), 1) ? TX(16829) : TX(16830)), Value(0.0)}; invoke(t268854, NM(157), SITE(177414), t268855, uint32_t(6)); }); });
{ double n3_108321 = 0.0;
for (; (n3_108321 < 40.0); (n3_108321 = (n3_108321 + 1.0))) {
{
double a2_108322 = (0.3 + (num(call(R4_108305, undefined, nullptr, uint32_t(0))) * 1.6));
(void)({ const Value t268857 = p2_108313; ({ const Value t268858[] = {listed({listed({Value(a2_108322), Value(0.4)}), listed({Value((a2_108322 + (0.05 * (num(call(R4_108305, undefined, nullptr, uint32_t(0))) - 0.5)))), Value((0.5 + (num(call(R4_108305, undefined, nullptr, uint32_t(0))) * 0.1)))})}), (less(day17_108309, Value(0.5), 1) ? TX(16831) : TX(16832)), Value(0.012)}; invoke(t268857, NM(203), SITE(177415), t268858, uint32_t(3)); }); });
}
} }
(void)({ const Value t268859 = p2_108313; ({ const Value t268860[] = {Value(1.2), Value(0.5), Value(function(w20092, "", 1, {day17_108309}, 2))}; invoke(t268859, NM(457), SITE(177416), t268860, uint32_t(3)); }); });
for (Walk t268861(listed({Value(0.62), Value(1.5)})); t268861.next();) { Value y_108324 = t268861.now();
for (Walk t268862(listed({Value(0.24)})); t268862.next();) { Value a2_108325 = t268862.now();
(void)({ const Value t268863 = p2_108313; ({ const Value t268864[] = {Value((num(a2_108325) - 0.02)), y_108324, Value(0.05), Value(0.12), TX(1719), Value(0.0)}; invoke(t268863, NM(157), SITE(177417), t268864, uint32_t(6)); }); });
}
}
}
} else {
{
(void)({ const Value t268865 = p2_108313; ({ const Value t268866[] = {Value(0.22), Value(0.0), Value(1.5), Value(2.2), TX(4066), G.INK14_5511, Value(0.02)}; invoke(t268865, NM(157), SITE(177418), t268866, uint32_t(7)); }); });
{ double a2_108326 = 0.24;
for (; (a2_108326 < 1.7); (void)(a2_108326 = (a2_108326 + 0.24))) {
(void)({ const Value t268868 = p2_108313; ({ const Value t268869[] = {Value(a2_108326), Value(0.02), Value(0.22), Value(2.16), glue({TX(2489), Value(double(i32((78.0 + (num(call(R4_108305, undefined, nullptr, uint32_t(0))) * 14.0))) | i32(0.0))), TX(1), Value(double(i32((60.0 + (num(call(R4_108305, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(1), Value(double(i32((42.0 + (num(call(R4_108305, undefined, nullptr, uint32_t(0))) * 8.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t268868, NM(157), SITE(177419), t268869, uint32_t(6)); }); });
} }
(void)({ const Value t268870 = p2_108313; ({ const Value t268871[] = {listed({listed({Value(0.3), Value(0.3)}), listed({Value(1.64), Value(1.9)})}), TX(3901), Value(0.1)}; invoke(t268870, NM(203), SITE(177420), t268871, uint32_t(3)); }); });
for (Walk t268872(listed({Value(0.35), Value(1.85)})); t268872.next();) { Value y_108327 = t268872.now();
(void)({ const Value t268873 = p2_108313; ({ const Value t268874[] = {Value(0.24), y_108327, Value(1.46), Value(0.1), TX(3901), Value(0.0)}; invoke(t268873, NM(157), SITE(177421), t268874, uint32_t(6)); }); });
}
(void)({ const Value t268875 = p2_108313; ({ const Value t268876[] = {Value(1.56), Value(1.02), Value(0.08), Value(0.16), TX(1719)}; invoke(t268875, NM(157), SITE(177422), t268876, uint32_t(5)); }); });
}
}
(void)({ const Value t268877 = p2_108313; ({ const Value t268878[] = {Value(2.25), Value(1.62), Value(1.75), Value(0.035), TX(7177)}; invoke(t268877, NM(157), SITE(177423), t268878, uint32_t(5)); }); });
{ Box* n3_108328 = box(Value(0.0));
for (bool t268879 = false;; t268879 = true) { if (t268879) { n3_108328 = box(n3_108328->v); (n3_108328->v = Value((num(n3_108328->v) + 1.0)));
 } if (!less(n3_108328->v, Value(7.0), 0)) break;
(void)({ const Value t268880 = p2_108313; ({ const Value t268881[] = {Value((2.36 + (num(n3_108328->v) * 0.235))), Value(1.66), Value(function(w20093, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108328), 0)}, 2))}; invoke(t268880, NM(457), SITE(177424), t268881, uint32_t(3)); }); });
} }
{ Box* n3_108330 = box(Value(0.0));
for (bool t268882 = false;; t268882 = true) { if (t268882) { n3_108330 = box(n3_108330->v); (n3_108330->v = Value((num(n3_108330->v) + 1.0)));
 } if (!less(n3_108330->v, Value(5.0), 0)) break;
(void)({ const Value t268883 = p2_108313; ({ const Value t268884[] = {Value((2.34 + (num(n3_108330->v) * 0.24))), Value(1.28), Value(function(w20094, "", 1, {Value(reinterpret_cast<uint64_t>(n3_108330), 0)}, 2))}; invoke(t268883, NM(457), SITE(177425), t268884, uint32_t(3)); }); });
} }
(void)({ const Value t268885 = p2_108313; ({ const Value t268886[] = {Value(2.25), Value(1.25), Value(1.4), Value(0.03), TX(7177)}; invoke(t268885, NM(157), SITE(177426), t268886, uint32_t(5)); }); });
if ((({ Value t268887 = get(p2_108313, NM(163), SITE(177427)); (num(t268887) * num(get(G.Pen2_1744, NM(138), SITE(177428)))); }) > 90.0)) {
(void)({ const Value t268888 = p2_108313; ({ const Value t268889[] = {TX(16833), Value(2.95), Value(1.19), Value(0.05), TX(4439)}; invoke(t268888, NM(152), SITE(177429), t268889, uint32_t(5)); }); });
}
(void)({ const Value t268890 = p2_108313; ({ const Value t268891[] = {Value(4.35), Value(2.08), Value(function(w20095, "", 1, {shop2_108298, Value(truck3_108310)}, 2))}; invoke(t268890, NM(457), SITE(177430), t268891, uint32_t(3)); }); });
(void)({ const Value t268892 = p2_108313; ({ const Value t268893[] = {Value(4.2), Value(0.3), Value(function(w20096, "", 1, {}, 2))}; invoke(t268892, NM(457), SITE(177431), t268893, uint32_t(3)); }); });
return undefined;
}
// fell 167820
Value w20168(const Call& c) { Globals& G = *now_; (void)c;     Value d_108545 = c[0]; 
return made(SHAPE(2689), {glue({(equal(get(d_108545, NM(163), SITE(177784)), TX(4458)) ? TX(16914) : ({ const Value t269492 = get(({ Value t269491 = G.DOOMED_122; element(t269491, get(d_108545, NM(163), SITE(177781))); }), NM(100), SITE(177782)); ({ const Value t269493[] = {regex(TX(16915), ""), TX(1624)}; invoke(t269492, NM(1570), SITE(177783), t269493, uint32_t(2)); }); })), TX(16916)}), (equal(get(d_108545, NM(2087), SITE(177788)), TX(2987)) ? listed({({ Obj* t269494 = object(6); copyInto(t269494, d_108545); t269494->put(NM(445), TX(2284)); t269494->put(NM(969), TX(3417)); t269494->put(NM(132), ({ const Value t269495 = get(d_108545, NM(132), SITE(177785)); !t269495.none() ? t269495 : Value(14.0); })); t269494->put(NM(519), Value(0.0)); t269494->put(NM(932), Value(function(w20169, "play", 1, {d_108545}, 2))); Value{t269494}; })}) : (equal(get(d_108545, NM(2087), SITE(177787)), TX(2870)) ? listed({({ Obj* t269496 = object(6); copyInto(t269496, d_108545); t269496->put(NM(445), TX(2284)); t269496->put(NM(969), TX(16917)); t269496->put(NM(132), Value(15.0)); t269496->put(NM(519), Value(0.0)); t269496->put(NM(932), Value(function(w20170, "play", 1, {d_108545}, 2))); Value{t269496}; })}) : listed({({ Obj* t269497 = object(5); copyInto(t269497, d_108545); t269497->put(NM(445), (equal(get(d_108545, NM(2087), SITE(177786)), TX(2816)) ? TX(2969) : TX(2284))); t269497->put(NM(969), TX(3398)); t269497->put(NM(132), Value(15.0)); t269497->put(NM(932), Value(function(w20171, "play", 1, {d_108545}, 2))); Value{t269497}; })})))});
}
// function 168002
Value w20192(const Call& c) { Globals& G = *now_; (void)c;     Value p3_108590 = c[0]; 
(void)({ const Value t269583 = p3_108590; ({ const Value t269584[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1731), Value(0.016)}; invoke(t269583, NM(203), SITE(177841), t269584, uint32_t(3)); }); });
(void)({ const Value t269585 = p3_108590; ({ const Value t269586[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1754), Value(0.009)}; invoke(t269585, NM(203), SITE(177842), t269586, uint32_t(3)); }); });
(void)({ const Value t269587 = p3_108590; ({ const Value t269588[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1754), Value(0.0)}; invoke(t269587, NM(157), SITE(177843), t269588, uint32_t(6)); }); });
(void)({ const Value t269589 = p3_108590; ({ const Value t269590[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(16812), G.INK14_5511, Value(0.012)}; invoke(t269589, NM(157), SITE(177844), t269590, uint32_t(7)); }); });
(void)({ const Value t269591 = p3_108590; ({ const Value t269592[] = {TX(17), Value((-0.05)), Value((-0.009)), Value(0.022), TX(6004)}; invoke(t269591, NM(152), SITE(177845), t269592, uint32_t(5)); }); });
return undefined;
}
// function 169387
Value w20275(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108812 = c.fn->held_()[0]; const bool sit2_108816 = truthy(c.fn->held_()[1]); const Value u_108814 = c.fn->held_()[2];  Value p2_108818 = c[0]; 
(void)({ const Value t269940 = p2_108818; ({ const Value t269941[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t269940, NM(340), SITE(178091), t269941, uint32_t(3)); }); });
(void)({ const Value t269942[] = {p2_108818, made(SHAPE(2707), {t_108812, (sit2_108816 ? TX(969) : TX(71)), Value(((less(u_108814, Value(0.0), 1) && less(u_108814, Value(1.0), 0)) ? (num(t_108812) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_108812), 3.0) < 1.5))})}; call(G.dog_1794, undefined, t269942, uint32_t(2)); });
return undefined;
}
// turn 169915
Value w20396(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109139 = c[0]; Value db5_109140 = c[1]; Value t_109141 = c[2]; Value len2_109142 = c[3]; 
if (!truthy(get(p_109139, NM(3750), SITE(178803)))) {
return undefined;
}
Value d_109143 = ({ const Value t270798 = self; invoke(t270798, NM(1305), SITE(178804), nullptr, uint32_t(0)); });
(void)({ const Value t270799 = p_109139; ({ const Value t270800[] = {Value((num(db5_109140) - (5.0 * num(d_109143)))), t_109141}; invoke(t270799, NM(3749), SITE(178805), t270800, uint32_t(2)); }); });
{ Value q2_109144 = add(Value(0.5), ({ const Value t270804 = self; invoke(t270804, NM(1305), SITE(178807), nullptr, uint32_t(0)); }));
for (; less(q2_109144, len2_109142, 0); (void)(q2_109144 = ({ Value t270802 = q2_109144; add(t270802, Value((0.8 + (1.2 * num(({ const Value t270801 = self; invoke(t270801, NM(1305), SITE(178806), nullptr, uint32_t(0)); })))))); }))) {
{
Value w_109145 = (less(({ const Value t270806 = self; invoke(t270806, NM(1305), SITE(178809), nullptr, uint32_t(0)); }), Value(0.35), 0) ? d_109143 : ({ const Value t270805 = self; invoke(t270805, NM(1305), SITE(178808), nullptr, uint32_t(0)); }));
(void)({ const Value t270807 = p_109139; ({ const Value t270808[] = {Value((num(db5_109140) - (5.0 * num(d_109143)))), add(t_109141, q2_109144)}; invoke(t270807, NM(3750), SITE(178810), t270808, uint32_t(2)); }); });
(void)({ const Value t270809 = p_109139; ({ const Value t270810[] = {Value((num(db5_109140) - (5.0 * num(w_109145)))), add(add(t_109141, q2_109144), Value(0.3))}; invoke(t270809, NM(3750), SITE(178811), t270810, uint32_t(2)); }); });
(void)(d_109143 = w_109145);
}
} }
return undefined;
}
// card2 171314
Value w20611(const Call& c) { (void)c;     Value p_109750 = c[0]; Value x_109751 = c[1]; Value y_109752 = c[2]; Value w_109753 = c[3]; Value l_109754 = c[4]; Value t272971 = c[5]; if (t272971.undef()) t272971 = Value(0.0); Value tilt2_109755 = t272971; 
return ({ const Value t272972 = p_109750; ({ const Value t272973[] = {x_109751, y_109752, Value(function(w20612, "", 1, {w_109753, l_109754}, 2)), tilt2_109755}; invoke(t272972, NM(457), SITE(180965), t272973, uint32_t(4)); }); });
}
// st2 172680
Value w20817(const Call& c) { Globals& G = *now_; (void)c;     Value t_110457 = c[0]; Value a2_110458 = c[1]; Value b_110459 = c[2]; 
return ({ const Value t274658[] = {Value(({ double t274659 = (num(t_110457) - num(a2_110458)); (t274659 / (num(b_110459) - num(a2_110458))); }))}; call(G.ease24_5767, undefined, t274658, uint32_t(1)); });
}
// function 172774
Value w20832(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_110500 = c[0]; 
(void)({ const Value t274759 = e_110500; invoke(t274759, NM(3671), SITE(182088), nullptr, uint32_t(0)); });
Value q2_110501 = ({ const Value t274760 = get(e_110500, NM(3647), SITE(182089)); ({ const Value t274761[] = {TX(14025)}; invoke(t274760, NM(3648), SITE(182090), t274761, uint32_t(1)); }); });
if (truthy(q2_110501)) {
(void)({ const Value t274762 = self; ({ const Value t274763[] = {get(get(q2_110501, NM(80), SITE(182091)), NM(1225), SITE(182092))}; invoke(t274762, NM(4102), SITE(182093), t274763, uint32_t(1)); }); });
} else {
(void)({ const Value t274764 = self; invoke(t274764, NM(1671), SITE(182094), nullptr, uint32_t(0)); });
}
return undefined;
}
// at15 173143
double f20869(double a2_110651, double y2_110652, double vx_110643, double hz_110644, double H6_110639) { 
return (vx_110643 + (((a2_110651 - vx_110643) * (y2_110652 - hz_110644)) / (H6_110639 - hz_110644)));
}
// boy 174576
Value w21063(const Call& c) { Globals& G = *now_; (void)c;     Value p_111526 = c[0]; Value a2_111527 = c[1]; Value t_111528 = c[2]; Value gone2_111529 = c[3]; 
for (Walk t277338(listed({Value((num(a2_111527) - 0.42)), add(a2_111527, Value(0.42))})); t277338.next();) { Value x_111530 = t277338.now();
{
(void)({ const Value t277339 = p_111526; ({ const Value t277340[] = {x_111530, Value(0.3), Value(0.27), Value(0.0), TX(4587), Value(0.035)}; invoke(t277339, NM(142), SITE(184115), t277340, uint32_t(6)); }); });
(void)({ const Value t277341 = p_111526; ({ const Value t277342[] = {x_111530, Value(0.3), Value(0.03), TX(4243), Value(0.0)}; invoke(t277341, NM(142), SITE(184116), t277342, uint32_t(5)); }); });
}
}
(void)({ const Value t277343 = p_111526; ({ const Value t277344[] = {listed({listed({Value((num(a2_111527) - 0.42)), Value(0.3)}), listed({Value((num(a2_111527) - 0.1)), Value(0.3)}), listed({Value((num(a2_111527) - 0.2)), Value(0.68)}), listed({Value((num(a2_111527) - 0.42)), Value(0.3)})}), TX(17542), Value(0.035)}; invoke(t277343, NM(284), SITE(184117), t277344, uint32_t(3)); }); });
(void)({ const Value t277345 = p_111526; ({ const Value t277346[] = {listed({listed({Value((num(a2_111527) - 0.1)), Value(0.3)}), listed({add(a2_111527, Value(0.3)), Value(0.66)}), listed({Value((num(a2_111527) - 0.19)), Value(0.64)})}), TX(17542), Value(0.035)}; invoke(t277345, NM(284), SITE(184118), t277346, uint32_t(3)); }); });
(void)({ const Value t277347 = p_111526; ({ const Value t277348[] = {listed({listed({add(a2_111527, Value(0.42)), Value(0.3)}), listed({add(a2_111527, Value(0.3)), Value(0.78)}), listed({add(a2_111527, Value(0.36)), Value(0.86)})}), TX(17542), Value(0.03)}; invoke(t277347, NM(284), SITE(184119), t277348, uint32_t(3)); }); });
(void)({ const Value t277349 = p_111526; ({ const Value t277350[] = {Value((num(a2_111527) - 0.3)), Value(0.7), Value(0.2), Value(0.05), TX(4558), G.INK21_5837, Value(0.02)}; invoke(t277349, NM(157), SITE(184120), t277350, uint32_t(7)); }); });
(void)({ const Value t277351[] = {p_111526, Value((num(a2_111527) - 0.2)), TX(3397), made(SHAPE(2798), {t_111528, Value(0.8), Value(1.0), Value(0.0), TX(16812), Value((-1.0)), (truthy(gone2_111529) ? TX(885) : TX(969)), (truthy(gone2_111529) ? ({ 0.0; undefined; }) : made(SHAPE(1459), {Value(0.47), Value((-0.1)), listed({Value(0.1), Value((-0.4))}), listed({Value(0.1), Value((-0.4))}), listed({listed({Value(0.12), Value((-0.3))}), listed({Value(0.05), Value((-0.3))})})}))}), Value(0.32)}; call(G.man2_5847, undefined, t277351, uint32_t(5)); });
return undefined;
}
// function 174913
Value w21107(const Call& c) { Globals& G = *now_; (void)c;     Value p3_111686 = c[0]; 
return ({ const Value t277820 = p3_111686; ({ const Value t277821[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4075), G.INK21_5837, Value(0.0), Value(0.004)}; invoke(t277820, NM(157), SITE(184307), t277821, uint32_t(8)); }); });
}
// function 174958
Value w21115(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111690 = c.fn->held_()[0];  Value p2_111700 = c[0]; 
(void)({ const Value t277856[] = {p2_111700}; call(G.bench_1776, undefined, t277856, uint32_t(1)); });
(void)({ const Value t277857 = p2_111700; ({ const Value t277858[] = {Value(0.5), Value(0.88), Value(function(w21116, "", 1, {q2_111690}, 2)), Value(0.0), Value(0.72)}; invoke(t277857, NM(457), SITE(184323), t277858, uint32_t(5)); }); });
(void)({ const Value t277859 = p2_111700; ({ const Value t277860[] = {Value(1.2), Value(0.88), Value(function(w21117, "", 1, {}, 2))}; invoke(t277859, NM(457), SITE(184324), t277860, uint32_t(3)); }); });
return undefined;
}
// live 175168
Value w21149(const Call& c) { Globals& G = *now_; (void)c;     Value p_111796 = c[0]; Value t_111797 = c[1]; 
Value c2_111798 = made(SHAPE(1087), {Value(19.0), Value(1.0)}); double a2_111799 = 5.4; double n3_111800 = (a2_111799 + (num(({ const Value t278084[] = {c2_111798}; call(G.long3_5849, undefined, t278084, uint32_t(1)); })) / 2.0));
Value b_111801 = listed({Value((n3_111800 - 1.02)), Value(0.98)}); double u_111802 = 1.02;
(void)({ const Value t278085[] = {p_111796, c2_111798, Value(a2_111799)}; call(G.auto_5851, undefined, t278085, uint32_t(3)); });
(void)({ const Value t278086 = p_111796; ({ const Value t278087[] = {listed({listed({element(b_111801, 0.0), Value((num(element(b_111801, 1.0)) - 0.04))}), listed({Value((n3_111800 - 0.12)), Value(0.72)}), listed({Value((n3_111800 - 0.16)), Value(0.62)}), listed({add(element(b_111801, 0.0), Value(0.04)), Value(0.86)})}), TX(5541), Value(0.0)}; invoke(t278086, NM(253), SITE(184439), t278087, uint32_t(3)); }); });
(void)({ const Value t278088 = p_111796; ({ const Value t278089[] = {listed({listed({element(b_111801, 0.0), element(b_111801, 1.0)}), listed({add(element(b_111801, 0.0), Value((std::cos(u_111802) * 0.95))), add(element(b_111801, 1.0), Value((std::sin(u_111802) * 0.95)))}), listed({add(add(element(b_111801, 0.0), Value((std::cos(u_111802) * 0.95))), Value(0.05)), Value((num(add(element(b_111801, 1.0), Value((std::sin(u_111802) * 0.95)))) - 0.03))}), listed({add(element(b_111801, 0.0), Value(0.06)), Value((num(element(b_111801, 1.0)) - 0.02))})}), TX(1727)}; invoke(t278088, NM(253), SITE(184440), t278089, uint32_t(2)); }); });
(void)({ const Value t278090 = p_111796; ({ const Value t278091[] = {listed({listed({Value((n3_111800 - 0.3)), Value(0.74)}), listed({add(element(b_111801, 0.0), Value((std::cos(u_111802) * 0.8))), add(element(b_111801, 1.0), Value((std::sin(u_111802) * 0.8)))})}), TX(1730), Value(0.02)}; invoke(t278090, NM(203), SITE(184441), t278091, uint32_t(3)); }); });
(void)({ const Value t278092[] = {p_111796, t_111797, Value((n3_111800 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_5854, undefined, t278092, uint32_t(11)); });
(void)({ const Value t278093[] = {p_111796, Value((n3_111800 + 0.52)), TX(4502), made(SHAPE(2816), {t_111797, Value((-1.0)), (less(t_111797, Value(2.4), 0) ? TX(1213) : (less(t_111797, Value(5.0), 0) ? TX(1092) : TX(886)))})}; call(G.man2_5847, undefined, t278093, uint32_t(4)); });
(void)({ const Value t278094[] = {p_111796, Value(0.95), TX(2963), made(SHAPE(2821), {t_111797, (less(t_111797, Value(4.0), 0) ? TX(70) : TX(4442)), (less(t_111797, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1422), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_5847, undefined, t278094, uint32_t(4)); });
return undefined;
}
// at15 175874
Value w21273(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_112116 = c.fn->held_()[0];  Value f3_112118 = c[0]; 
return ({ const Value t279041 = p_112116; ({ const Value t279042[] = {Value(0.0), get(self, NM(256), SITE(184870)), f3_112118}; invoke(t279041, NM(54), SITE(184871), t279042, uint32_t(3)); }); });
}
// lamppost 176254
Value w21299(const Call& c) { (void)c;     Value p_112241 = c[0]; Value a2_112242 = c[1]; Value y_112243 = c[2]; Value h4_112244 = c[3]; 
(void)({ const Value t279229 = p_112241; ({ const Value t279230[] = {listed({listed({a2_112242, y_112243}), listed({a2_112242, add(y_112243, h4_112244)}), listed({add(a2_112242, Value(0.5)), add(add(y_112243, h4_112244), Value(0.1))})}), TX(1730), Value(0.06)}; invoke(t279229, NM(284), SITE(184957), t279230, uint32_t(3)); }); });
(void)({ const Value t279231 = p_112241; ({ const Value t279232[] = {add(a2_112242, Value(0.36)), add(add(y_112243, h4_112244), Value(0.02)), Value(0.34), Value(0.1), TX(5674)}; invoke(t279231, NM(157), SITE(184958), t279232, uint32_t(5)); }); });
(void)({ const Value t279233 = p_112241; ({ const Value t279234[] = {add(a2_112242, Value(0.4)), add(y_112243, h4_112244), Value(0.26), Value(0.03), TX(17830), Value(0.0)}; invoke(t279233, NM(157), SITE(184959), t279234, uint32_t(6)); }); });
return undefined;
}
// hand7 176266
Value f21301(double q2_112256, double l_112257, double w_112258, Value c2_112259, Value p_112245, Value a2_112246, Value r_112248, Value b_112247) { Globals& G = *now_; if (missing(c2_112259)) c2_112259 = TX(17610); 
return ({ const Value t279258 = p_112245; ({ const Value t279259[] = {listed({listed({Value((num(a2_112246) - ((num(({ const Value t279260[] = {Value(q2_112256)}; call(G.sin11_5895, undefined, t279260, uint32_t(1)); })) * num(r_112248)) * 0.1))), Value((num(b_112247) - ((num(({ const Value t279261[] = {Value(q2_112256)}; call(G.cos10_5896, undefined, t279261, uint32_t(1)); })) * num(r_112248)) * 0.1)))}), listed({add(a2_112246, Value(((num(({ const Value t279262[] = {Value(q2_112256)}; call(G.sin11_5895, undefined, t279262, uint32_t(1)); })) * num(r_112248)) * l_112257))), add(b_112247, Value(((num(({ const Value t279263[] = {Value(q2_112256)}; call(G.cos10_5896, undefined, t279263, uint32_t(1)); })) * num(r_112248)) * l_112257)))})}), c2_112259, Value(w_112258)}; invoke(t279258, NM(203), SITE(184967), t279259, uint32_t(3)); }); });
}
// FLAT3 176573
Value w21352(const Call& c) { (void)c;     Value w_112429 = c[0]; Value low9_112430 = c[1]; Value back5_112431 = c[2]; Value t279704 = c[3]; if (t279704.undef()) t279704 = Value(object()); Value o_112432 = t279704; 
return made(SHAPE(2853), {w_112429, low9_112430, Value(1.0), ({ const Value t279705 = get(o_112432, NM(1182), SITE(185195)); truthy(t279705) ? t279705 : listed({Value(236.0), Value(226.0), Value(206.0)}); }), get(o_112432, NM(287), SITE(185196)), get(o_112432, NM(2192), SITE(185197)), back5_112431, ({ const Value t279706 = get(o_112432, NM(832), SITE(185198)); truthy(t279706) ? t279706 : Value(function(w21353, "", 0, {}, 2)); }), get(o_112432, NM(510), SITE(185199))});
}
// magnet 176583
Value w21356(const Call& c) { Globals& G = *now_; (void)c;     Value p_112442 = c[0]; Value a2_112443 = c[1]; Value b_112444 = c[2]; Value c2_112445 = c[3]; 
(void)({ const Value t279719 = p_112442; ({ const Value t279720[] = {a2_112443, b_112444, Value(0.011), c2_112445, G.INK22_5892, Value(0.001)}; invoke(t279719, NM(142), SITE(185208), t279720, uint32_t(6)); }); });
(void)({ const Value t279721 = p_112442; ({ const Value t279722[] = {Value((num(a2_112443) - 0.003)), add(b_112444, Value(0.003)), Value(0.004), TX(6163), Value(0.0)}; invoke(t279721, NM(142), SITE(185209), t279722, uint32_t(5)); }); });
return undefined;
}
// envelope 177978
Value w21616(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113156 = c[0]; 
return ({ const Value t281743[] = {Value(0.8), Value(0.0), Value(function(w21617, "", 3, {}, 2)), made(SHAPE(2901), {listed({Value(96.0), Value(98.0), Value(112.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.42), Value(0.34), listed({Value(255.0), Value(228.0), Value(172.0)}), Value(0.9)})}), listed({listed({Value(0.5), TX(786), Value((-8.0)), Value(0.5)})}), Value(function(w21618, "live", 3, {}, 2))})}; call(G.FLAT3_5935, undefined, t281743, uint32_t(4)); });
}
// constructor 178517
Value w21713(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113456 = c[0]; Value app_113457 = c[1]; 
(void)({ const Value t282509 = el2_113456; set(self, NM(349), t282509, SITE(186598)); t282509; });
(void)({ const Value t282510 = app_113457; set(self, NM(3625), t282510, SITE(186599)); t282510; });
Value h4_113458 = get(app_113457, NM(260), SITE(186600)); Value b_113459 = ({ const Value t282513 = ({ const Value t282511 = global(NM(5), SITE(186601)); ({ const Value t282512[] = {TX(17111)}; invoke(t282511, NM(41), SITE(186602), t282512, uint32_t(1)); }); }); set(self, NM(112), t282513, SITE(186603)); t282513; });
(void)({ const Value t282514 = h4_113458; set(self, NM(202), t282514, SITE(186604)); t282514; });
(void)({ const Value t282515 = TX(18331); set(b_113459, NM(2415), t282515, SITE(186605)); t282515; });
(void)({ const Value t282516 = TX(18332); set(b_113459, NM(82), t282516, SITE(186606)); t282516; });
(void)({ const Value t282518 = ({ const Value t282517[] = {app_113457, TX(18333), Value(0.62)}; construct(G.StoryArt_5957, t282517, uint32_t(3)); }); set(self, NM(1429), t282518, SITE(186607)); t282518; });
(void)({ const double t282519 = (-1.0); set(get(get(self, NM(1429), SITE(186608)), NM(112), SITE(186609)), NM(4132), Value(t282519), SITE(186610)); t282519; });
(void)({ const Value t282520 = b_113459; ({ const Value t282521[] = {get(get(self, NM(1429), SITE(186611)), NM(112), SITE(186612))}; invoke(t282520, NM(2414), SITE(186613), t282521, uint32_t(1)); }); });
(void)({ const Value t282523 = ({ const Value t282522[] = {app_113457, TX(18334), Value(0.4)}; construct(G.StoryArt_5957, t282522, uint32_t(3)); }); set(self, NM(3927), t282523, SITE(186614)); t282523; });
(void)({ const bool t282524 = true; set(get(self, NM(3927), SITE(186615)), NM(1730), Value(t282524), SITE(186616)); t282524; });
(void)({ const Value t282527 = ({ const Value t282525 = b_113459; ({ const Value t282526[] = {TX(13611)}; invoke(t282525, NM(2436), SITE(186617), t282526, uint32_t(1)); }); }); set(self, NM(2015), t282527, SITE(186618)); t282527; });
(void)({ const Value t282530 = ({ const Value t282528 = b_113459; ({ const Value t282529[] = {TX(18335)}; invoke(t282528, NM(2436), SITE(186619), t282529, uint32_t(1)); }); }); set(self, NM(2164), t282530, SITE(186620)); t282530; });
(void)({ const Value t282533 = ({ const Value t282531 = b_113459; ({ const Value t282532[] = {TX(18336)}; invoke(t282531, NM(2436), SITE(186621), t282532, uint32_t(1)); }); }); set(self, NM(208), t282533, SITE(186622)); t282533; });
(void)({ const Value t282536 = ({ const Value t282534 = b_113459; ({ const Value t282535[] = {TX(18337)}; invoke(t282534, NM(2436), SITE(186623), t282535, uint32_t(1)); }); }); set(self, NM(7), t282536, SITE(186624)); t282536; });
(void)({ const Value t282537 = b_113459; ({ const Value t282538[] = {TX(4486), Value(function(w21714, "", 1, {self}, 2))}; invoke(t282537, NM(2421), SITE(186625), t282538, uint32_t(2)); }); });
return self;
}
// back 178679
Value w21736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(131), SITE(186907)))) {
return Value(false);
}
if (truthy(({ const Value t282779 = get(self, NM(2408), SITE(186908)); !truthy(t282779) ? t282779 : lengthOf(get(self, NM(275), SITE(186909)), SITE(186910)); }))) {
(void)({ const Value t282780 = self; invoke(t282780, NM(299), SITE(186911), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t282781 = self; invoke(t282781, NM(873), SITE(186912), nullptr, uint32_t(0)); });
}
return Value(true);
}
// steps_ 179202
Value w21828(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_113660 = c[0]; 
return glue({TX(18440), ({ const Value t283558[] = {get(g_113660, NM(2015), SITE(187776))}; call(G.h3_5968, undefined, t283558, uint32_t(1)); }), TX(18441), ({ const Value t283561 = ({ const Value t283559 = get(g_113660, NM(670), SITE(187777)); ({ const Value t283560[] = {Value(function(w21829, "", 1, {}, 2))}; invoke(t283559, NM(16), SITE(187778), t283560, uint32_t(1)); }); }); ({ const Value t283562[] = {TX(2)}; invoke(t283561, NM(17), SITE(187779), t283562, uint32_t(1)); }); }), TX(18442)});
}
// function 179259
Value w21858(const Call& c) { (void)c;     Value c2_113732 = c[0]; 
return ({ const Value t283831 = get(c2_113732, NM(2038), SITE(188042)); !truthy(t283831) ? t283831 : Value(!truthy(get(c2_113732, NM(892), SITE(188043)))); });
}
// $ 179508
Value w21959(const Call& c) { (void)c;     Value q2_113950 = c[0]; 
return ({ const Value t284514 = global(NM(5), SITE(188710)); ({ const Value t284515[] = {q2_113950}; invoke(t284514, NM(2436), SITE(188711), t284515, uint32_t(1)); }); });
}
// function 179743
Value w21984(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6375();
(void)call(G.keepTank_6030, undefined, nullptr, uint32_t(0));
return undefined;
}
// burnable 180834
Value w22093(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_6008, NM(1060), SITE(189587)), TX(39)) && equal(call(G.phase_6170, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_6149, undefined, nullptr, uint32_t(0)))));
}
// pick6 181289
Value w22172(const Call& c) { Globals& G = *now_; (void)c;     Value k_114174 = c[0]; Value o_114175 = c[1]; Value on13_114176 = c[2]; 
Value q2_114177 = f4979(o_114175, (((!truthy(call(G.flatWay_6219, undefined, nullptr, uint32_t(0))) || !truthy(G.sheet9_6210)) || (equal(G.sheet9_6210, TX(1369)) && equal(get(G.S36_6008, NM(1060), SITE(189899)), TX(2870)))) ? ({ 0.0; undefined; }) : Value((truthy(({ const Value t285724[] = {o_114175}; call(G.long4_6220, undefined, t285724, uint32_t(1)); })) ? (num(global(NM(9), SITE(189897))) - 214.0) : Jmin(364.0, ((num(global(NM(9), SITE(189898))) - 214.0) / 2.0))))));
return glue({TX(18786), get(q2_114177, NM(22), SITE(189900)), TX(4876), ({ const Value t285727 = ({ const Value t285725 = get(q2_114177, NM(203), SITE(189901)); ({ const Value t285726[] = {Value(function(w22173, "", 2, {k_114174, on13_114176, q2_114177}, 2))}; invoke(t285725, NM(16), SITE(189902), t285726, uint32_t(1)); }); }); ({ const Value t285728[] = {TX(2)}; invoke(t285727, NM(17), SITE(189903), t285728, uint32_t(1)); }); }), TX(2778)});
}
// function 181333
Value w22205(const Call& c) { Globals& G = *now_; (void)c;     Value k_114229 = c[0]; 
return ({ const Value t285966[] = {add(TX(18989), k_114229), (equal(k_114229, TX(1214)) ? TX(18990) : TX(18991)), listed({listed({Value(0.0), TX(18903)}), listed({Value((truthy(call(G.calmer_301, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(18949)})}), Value((truthy(({ const Value t285967[] = {k_114229}; call(G.lively_302, undefined, t285967, uint32_t(1)); })) ? (truthy(call(G.calmer_301, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_114229, TX(1214)) ? TX(18992) : TX(18993))}; call(G.ask_6222, undefined, t285966, uint32_t(5)); });
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)w90, "leafwork.js:17 function"},
{(const void*)f99, "leafwork.js:28 P15"},
{(const void*)w137, "mould.js:44 function"},
{(const void*)w176, "germanykit.js:65 r"},
{(const void*)f189, "waterface.js:21 put7"},
{(const void*)f192, "waterface.js:27 hold"},
{(const void*)w241, "germanydom.js:38 function"},
{(const void*)w391, "road.js:170 function"},
{(const void*)f392, "road.js:207 at15"}, {(const void*)w392, "road.js:207 at15"},
{(const void*)f469, "road.js:218 ahead3"}, {(const void*)w469, "road.js:218 ahead3"},
{(const void*)f500, "loads.js:44 V4"},
{(const void*)f513, "roadfine.js:18 wheel"},
{(const void*)f527, "roadcars.js:72 kindOf3"},
{(const void*)w541, "roadcars.js:115 carried2"},
{(const void*)w650, "figure.js:210 squeegee"},
{(const void*)w697, "figure.js:214 pad"},
{(const void*)f792, "wildkin.js:104 at22"},
{(const void*)w828, "stationroom.js:15 function"},
{(const void*)w840, "stationroom.js:79 function"},
{(const void*)w968, "restplace.js:76 function"},
{(const void*)f984, "stationlocal.js:54 play"},
{(const void*)w1121, "stationlocal.js:134 function"},
{(const void*)g1125, "stationlocal.js:135 function"}, {(const void*)w1125, "stationlocal.js:135 function"},
{(const void*)g1207, "stationwild.js:23 function"}, {(const void*)w1207, "stationwild.js:23 function"},
{(const void*)w1216, "stationwild.js:28 function"},
{(const void*)g1279, "stationwild.js:55 function"}, {(const void*)w1279, "stationwild.js:55 function"},
{(const void*)w1402, "stationrest.js:74 function"},
{(const void*)w1443, "stationmoonrest.js:40 function"},
{(const void*)w1555, "stationway.js:29 function"},
{(const void*)w1570, "stationlife.js:234 function"},
{(const void*)f1631, "bodylight.js:22 build2"},
{(const void*)f1641, "paint.js:106 picture"},
{(const void*)f1675, "carart.js:1220 f3"},
{(const void*)w1711, "carart.js:1297 function"},
{(const void*)f1726, "carart.js:1354 pen7"},
{(const void*)f1807, "skylight.js:9 above"},
{(const void*)f1847, "weather.js:240 find2"},
{(const void*)f1859, "shopthings.js:70 engine"}, {(const void*)w1859, "shopthings.js:70 engine"},
{(const void*)f1930, "roadpaint.js:16 near13"}, {(const void*)w1930, "roadpaint.js:16 near13"},
{(const void*)f1943, "roadpaint.js:30 trace3"},
{(const void*)f2027, "roadpaint.js:100 one9"},
{(const void*)f2132, "roadview.js:403 hi"},
{(const void*)f2144, "roadview.js:424 shimmer"},
{(const void*)w2181, "roadview.js:493 function"},
{(const void*)f2240, "roadview.js:592 stroll2"}, {(const void*)w2240, "roadview.js:592 stroll2"},
{(const void*)w2285, "roadview.js:687 function"},
{(const void*)f2377, "roadview.js:205 fade"},
{(const void*)w2439, "roadview.js:345 function"},
{(const void*)f2468, "roadview.js:799 x"},
{(const void*)w2491, "roadview.js:880 function"},
{(const void*)f2501, "roadview.js:897 no"},
{(const void*)f2514, "alpsland.js:50 dim15"}, {(const void*)w2514, "alpsland.js:50 dim15"},
{(const void*)w2708, "nevadacity.js:132 function"},
{(const void*)w2730, "nevadacity.js:160 r"},
{(const void*)w2734, "nevadacity.js:161 function"},
{(const void*)w2851, "asiaview.js:94 function"},
{(const void*)f2915, "asiaview.js:397 at15"},
{(const void*)w2981, "africaplaces.js:35 function"},
{(const void*)f2987, "africaplaces.js:45 at15"},
{(const void*)f2999, "africaplaces.js:75 hut6"}, {(const void*)w2999, "africaplaces.js:75 hut6"},
{(const void*)f3015, "africaplaces.js:108 r"}, {(const void*)w3015, "africaplaces.js:108 r"},
{(const void*)w3169, "moonstamp.js:42 lay"},
{(const void*)f3346, "mooncity.js:212 Y"},
{(const void*)w3348, "mooncity.js:212 function"},
{(const void*)f3418, "moonlockview.js:71 G17"},
{(const void*)w3504, "dreamview.js:131 function"},
{(const void*)w3563, "japantokyo.js:15 function"},
{(const void*)w3577, "japantokyo.js:58 function"},
{(const void*)f3631, "japantokyo.js:164 r"},
{(const void*)f3718, "japansights.js:38 arcadegate"}, {(const void*)w3718, "japansights.js:38 arcadegate"},
{(const void*)f3745, "japansights.js:84 cranes"}, {(const void*)w3745, "japansights.js:84 cranes"},
{(const void*)f3837, "gorge.js:12 lump"},
{(const void*)f3883, "bridges.js:12 F6"}, {(const void*)w3883, "bridges.js:12 F6"},
{(const void*)w3888, "bridges.js:16 function"},
{(const void*)f3917, "earth.js:41 one9"},
{(const void*)w3951, "earth.js:75 function"},
{(const void*)w3960, "earth.js:82 function"},
{(const void*)w3979, "earth.js:88 function"},
{(const void*)f4085, "borewall.js:28 V4"},
{(const void*)w4140, "sites.js:315 function"},
{(const void*)f4191, "mend.js:20 flat11"},
{(const void*)w4297, "form3.js:102 function"},
{(const void*)w4310, "form3.js:146 function"},
{(const void*)f4379, "form3.js:177 from3"},
{(const void*)w4396, "form3.js:202 function"},
{(const void*)w4400, "form3.js:203 function"},
{(const void*)w4502, "meet.js:10 z"},
{(const void*)w4658, "skin.js:11 function"},
{(const void*)w4660, "skin.js:11 function"},
{(const void*)f4688, "skin.js:28 add10"},
{(const void*)w4698, "skin.js:39 function"},
{(const void*)f4735, "solid.js:34 Y"},
{(const void*)f4747, "solid.js:43 uH"}, {(const void*)w4747, "solid.js:43 uH"},
{(const void*)w4825, "solid.js:84 function"},
{(const void*)f4839, "solid.js:96 tex3"}, {(const void*)w4839, "solid.js:96 tex3"},
{(const void*)w4857, "solid.js:131 out_"},
{(const void*)f5056, "scene.js:113 rolled"},
{(const void*)f5107, "garage.js:4 studio"},
{(const void*)w5121, "ground.js:39 longer"},
{(const void*)f5153, "hello.js:9 moment"},
{(const void*)w5203, "builder.js:127 function"},
{(const void*)f5204, "builder.js:129 asking2"},
{(const void*)w5239, "builder.js:42 function"},
{(const void*)w5306, "story.js:532 function"},
{(const void*)f5362, "career.js:357 atThePump"},
{(const void*)w5397, "career.js:423 function"},
{(const void*)w5402, "career.js:426 function"},
{(const void*)f5414, "career.js:480 leftovers"},
{(const void*)w5431, "career.js:676 function"},
{(const void*)f5702, "shopunder.js:44 outBelow"},
{(const void*)w5913, "shopshed.js:23 function"},
{(const void*)w5944, "shopshed.js:143 view"},
{(const void*)w6067, "shopshed.js:280 function"},
{(const void*)w6099, "shoppaint.js:36 function"},
{(const void*)w6126, "shopacts.js:36 at"},
{(const void*)f6217, "shoplife.js:63 weeks3"},
{(const void*)w6294, "shopbig.js:33 function"},
{(const void*)w6316, "shopbig.js:54 function"},
{(const void*)w6469, "clocks.js:1 ADDED"},
{(const void*)w6496, "draw.js:6 F"},
{(const void*)w6532, "draw.js:117 constructor"},
{(const void*)w6546, "draw.js:168 stoop"},
{(const void*)w6696, "dials2.js:52 max"},
{(const void*)w6715, "dials2.js:100 live"},
{(const void*)w6783, "dials2.js:288 function"},
{(const void*)w6995, "dials.js:273 back"},
{(const void*)w7039, "dials.js:369 arc"},
{(const void*)w7064, "dials.js:404 back"},
{(const void*)w7065, "dials.js:405 function"},
{(const void*)w7068, "dials.js:407 cell"},
{(const void*)w7311, "report.js:7 mid"},
{(const void*)w7329, "report.js:20 function"},
{(const void*)w7457, "peoples.js:19 ea"},
{(const void*)w7469, "peoples.js:46 script"},
{(const void*)w7484, "built.js:32 function"},
{(const void*)w7540, "germanykit.js:69 mirror"},
{(const void*)w7621, "germanyview.js:75 westerlight"},
{(const void*)w7661, "germanchurches.js:11 function"},
{(const void*)w7756, "pumproofs.js:24 asia"},
{(const void*)w7761, "pumproofs.js:28 far"},
{(const void*)w7798, "pumproofs.js:70 text"},
{(const void*)w7848, "alpsview.js:7 sun"},
{(const void*)w7960, "alpsview.js:167 snowblower"},
{(const void*)w7988, "germanysights.js:58 launch"},
{(const void*)w8018, "germanysights.js:104 needle"},
{(const void*)w8189, "germanylittles.js:43 fruitstall"},
{(const void*)w8204, "germanylittles.js:71 farmshop"},
{(const void*)w8346, "roadcars.js:70 isCar"},
{(const void*)w8355, "roadcars.js:137 hexOf"},
{(const void*)w8367, "roadhorn.js:18 side"},
{(const void*)w8438, "roadfast.js:77 function"},
{(const void*)w8487, "roadknown.js:9 keep"},
{(const void*)w8519, "roadroom.js:26 meet"},
{(const void*)w8702, "figure.js:30 yawn"},
{(const void*)w8762, "figure.js:91 photo"},
{(const void*)w8834, "fauna.js:251 B_"},
{(const void*)w8854, "wildkin.js:139 macaqueWalk"},
{(const void*)w8993, "stationkinds.js:27 store"},
{(const void*)w9022, "stationkinds.js:129 function"},
{(const void*)w9138, "stationlocal.js:38 function"},
{(const void*)w9207, "stationplays.js:98 function"},
{(const void*)g9218, "stationplays.js:106 function"}, {(const void*)w9218, "stationplays.js:106 function"},
{(const void*)g9262, "stationplays.js:131 function"}, {(const void*)w9262, "stationplays.js:131 function"},
{(const void*)w9443, "stationlife.js:247 poly"},
{(const void*)w9485, "stationlife.js:263 sign"},
{(const void*)w9732, "shopthings.js:1 boxjack"},
{(const void*)f9839, "roadage.js:100 on13"}, {(const void*)w9839, "roadage.js:100 on13"},
{(const void*)w9871, "roadage.js:144 function"},
{(const void*)w9939, "cloudpaint.js:173 function"},
{(const void*)w10057, "wild.js:60 garment"},
{(const void*)w10085, "wild.js:96 function"},
{(const void*)f10170, "weatherview.js:146 high4"},
{(const void*)w10196, "shopthings.js:28 function"},
{(const void*)w10335, "shopwrecks.js:110 function"},
{(const void*)w10410, "light.js:148 S6"},
{(const void*)w10472, "roadview.js:133 fir"},
{(const void*)w10539, "alpssights.js:44 woodbridge"},
{(const void*)w10650, "alpsland.js:23 single"},
{(const void*)w10714, "alpslittles.js:4 out4"},
{(const void*)w10879, "nevadaview.js:219 function"},
{(const void*)w10965, "nevadaland.js:4 reservoir"},
{(const void*)w11018, "nevadaland.js:125 function"},
{(const void*)w11043, "nevadaregions.js:6 snowy5"},
{(const void*)w11138, "nevadasights.js:55 balanced"},
{(const void*)w11231, "nevadasights.js:159 function"},
{(const void*)w11254, "nevadalittles.js:20 board4"},
{(const void*)w11258, "nevadalittles.js:22 function"},
{(const void*)w11276, "nevadalittles.js:50 ropeteam"},
{(const void*)w11318, "nevadalittles.js:104 lakeanglers"},
{(const void*)w11482, "africaplants.js:9 umbrella4"},
{(const void*)w11711, "africaview.js:56 camping"},
{(const void*)f11739, "africaview.js:81 q2"},
{(const void*)w11744, "africaview.js:151 shop"},
{(const void*)w11781, "stalls.js:24 streetAll"},
{(const void*)w11827, "africamarket.js:37 fish"},
{(const void*)w11838, "africamarket.js:44 function"},
{(const void*)w11911, "asiaview.js:61 taro"},
{(const void*)w11946, "asiaview.js:234 stilts"},
{(const void*)w11951, "asiaview.js:243 function"},
{(const void*)w12003, "asiaview.js:339 buffaloking"},
{(const void*)w12069, "asiaplaces.js:151 function"},
{(const void*)w12187, "africaplaces.js:122 tasting"},
{(const void*)w12256, "africaplaces.js:203 penguins"},
{(const void*)w12262, "africaplaces.js:209 function"},
{(const void*)w12313, "africa.js:55 species"},
{(const void*)w12505, "floridaview.js:31 mangrove"},
{(const void*)w12566, "floridaview.js:195 citrustower"},
{(const void*)w12588, "floridaview.js:223 parasol2"},
{(const void*)w12719, "floridaplaces.js:161 dominopark"},
{(const void*)w12764, "floridaplaces.js:209 yellowbridge"},
{(const void*)w12805, "floridaplaces.js:240 function"},
{(const void*)w12814, "floridaplaces.js:251 faded2"},
{(const void*)w12848, "floridaplaces.js:292 function"},
{(const void*)w12940, "florida.js:99 function"},
{(const void*)w12974, "moonplace.js:14 function"},
{(const void*)w12992, "moonplace.js:46 levelled"},
{(const void*)f13027, "moonstamp.js:62 r"},
{(const void*)w13197, "mooncity.js:134 function"},
{(const void*)w13226, "moonlockview.js:9 function"},
{(const void*)w13247, "moonlockview.js:31 brushes"},
{(const void*)w13337, "moonrest.js:48 function"},
{(const void*)w13413, "dream.js:6 S12"},
{(const void*)w13518, "japantokyo.js:5 turnOf"},
{(const void*)w13591, "japansights.js:14 pole"},
{(const void*)w13902, "track.js:26 room"},
{(const void*)w14033, "roofs.js:54 swept"},
{(const void*)f14038, "roofs.js:60 f3"},
{(const void*)w14072, "gallery.js:6 roofed"},
{(const void*)w14261, "sites.js:184 build"},
{(const void*)w14280, "sites.js:228 function"},
{(const void*)w14307, "mend.js:6 four"},
{(const void*)w14322, "stop.js:9 bay3"},
{(const void*)w14348, "close.js:14 grass"},
{(const void*)w14349, "close.js:14 function"},
{(const void*)w14378, "moon.js:8 fogAt"},
{(const void*)w14383, "moon.js:23 near"},
{(const void*)w14399, "moon.js:39 L3"},
{(const void*)w14554, "moon.js:158 molten"},
{(const void*)w14599, "moon.js:174 function"},
{(const void*)w14623, "moon.js:214 function"},
{(const void*)w14630, "moon.js:222 function"},
{(const void*)w14660, "form3.js:11 far4"},
{(const void*)w14664, "form3.js:44 lit32"},
{(const void*)w14793, "skyline.js:10 function"},
{(const void*)f14987, "scene.js:250 B13"},
{(const void*)w15189, "pen.js:25 b"},
{(const void*)w15195, "pen.js:30 function"},
{(const void*)w15270, "traffic.js:101 lid"},
{(const void*)w15360, "traffic.js:270 function"},
{(const void*)w15381, "traffic.js:291 function"},
{(const void*)w15473, "traffic.js:468 nose"},
{(const void*)w15574, "traffic.js:635 function"},
{(const void*)w15597, "traffic.js:661 back"},
{(const void*)w15694, "v12.js:68 bonnet"},
{(const void*)w15754, "young.js:256 dash"},
{(const void*)w15916, "icons.js:227 bonnet"},
{(const void*)w15936, "icons.js:441 draw"},
{(const void*)w15940, "icons.js:494 bonnet"},
{(const void*)w15966, "tells.js:6 form"},
{(const void*)w16006, "cars3.js:300 front"},
{(const void*)w16050, "cars2.js:246 bonnet"},
{(const void*)w16112, "hoods.js:27 jets"},
{(const void*)w16113, "hoods.js:28 two7"},
{(const void*)f16221, "out.js:45 ring7"},
{(const void*)w16257, "maker.js:25 car3"},
{(const void*)w16347, "moonview.js:48 function"},
{(const void*)w16438, "others.js:43 function"},
{(const void*)w16468, "fall.js:36 function"},
{(const void*)f16481, "rear.js:36 at15"},
{(const void*)w16489, "hall.js:9 function"},
{(const void*)w16508, "view.js:18 matrix"},
{(const void*)w16620, "room.js:32 strip"},
{(const void*)w16651, "room.js:69 sink"},
{(const void*)w16701, "icons.js:3 crank3"},
{(const void*)w16729, "cars2.js:33 door"},
{(const void*)f16770, "cab.js:46 out10"}, {(const void*)w16770, "cab.js:46 out10"},
{(const void*)w16824, "scene.js:15 clamp19"},
{(const void*)w16840, "scene.js:89 function"},
{(const void*)w16882, "scene.js:184 clip"},
{(const void*)w16946, "scene.js:430 body"},
{(const void*)w17003, "scene.js:639 function"},
{(const void*)w17024, "crash.js:14 clear"},
{(const void*)w17042, "crash.js:84 crush"},
{(const void*)f17124, "strip.js:38 m3"},
{(const void*)w17266, "crowd.js:24 db"},
{(const void*)w17452, "surroundlife.js:88 function"},
{(const void*)w17462, "surroundlife.js:98 function"},
{(const void*)w17553, "surroundlife.js:197 wet4"},
{(const void*)w17577, "surroundlife.js:208 function"},
{(const void*)w17653, "surround.js:89 function"},
{(const void*)w17828, "station.js:37 long"},
{(const void*)w17837, "station.js:40 set"},
{(const void*)w17896, "station.js:155 function"},
{(const void*)w17905, "station.js:172 toEar"},
{(const void*)w17968, "announcer.js:25 options"},
{(const void*)w18045, "announcer.js:103 function"},
{(const void*)f18110, "stage.js:92 cup4"},
{(const void*)w18217, "venue.js:120 place"},
{(const void*)w18326, "tour.js:27 function"},
{(const void*)w18497, "hello.js:40 turn"},
{(const void*)w18574, "rumble.js:28 step"},
{(const void*)w18581, "yearday.js:4 monthOf"},
{(const void*)w18610, "story.js:68 then"},
{(const void*)w18654, "story.js:147 ask"},
{(const void*)w18673, "story.js:184 tease"},
{(const void*)w18721, "story.js:269 then"},
{(const void*)w18774, "story.js:353 tease"},
{(const void*)w18827, "story.js:437 none"},
{(const void*)w18835, "story.js:448 log"},
{(const void*)w18847, "story.js:487 function"},
{(const void*)w18870, "story.js:518 function"},
{(const void*)w18880, "career.js:17 an"},
{(const void*)w19014, "career.js:355 jobName"},
{(const void*)w19192, "career.js:591 function"},
{(const void*)w19213, "career.js:618 function"},
{(const void*)w19305, "career.js:950 kms"},
{(const void*)w19426, "career.js:1043 function"},
{(const void*)w19431, "career.js:1044 function"},
{(const void*)w19518, "careerrun.js:112 hear"},
{(const void*)w19565, "shoprudy.js:70 function"},
{(const void*)w19650, "shopway.js:23 go"},
{(const void*)w19786, "shopollie.js:121 state"},
{(const void*)w19796, "shopollie.js:148 function"},
{(const void*)w20054, "shophome.js:137 at"},
{(const void*)w20091, "shopshed.js:43 function"},
{(const void*)w20168, "shopshed.js:114 fell"},
{(const void*)w20192, "shopshed.js:177 function"},
{(const void*)w20275, "shoplife.js:25 function"},
{(const void*)w20396, "shopvoice.js:64 turn"},
{(const void*)w20611, "shopdeal.js:38 card2"},
{(const void*)w20817, "firstevening.js:7 st2"},
{(const void*)w20832, "firstevening.js:40 function"},
{(const void*)f20869, "firstevening.js:112 at15"},
{(const void*)w21063, "weekcard.js:40 boy"},
{(const void*)w21107, "weekcard.js:95 function"},
{(const void*)w21115, "weekcard.js:102 function"},
{(const void*)w21149, "weekcard.js:125 live"},
{(const void*)w21273, "weekcard.js:214 at15"},
{(const void*)w21299, "storyart.js:33 lamppost"},
{(const void*)f21301, "storyart.js:34 hand7"},
{(const void*)w21352, "storyart.js:84 FLAT3"},
{(const void*)w21356, "storyart.js:86 magnet"},
{(const void*)w21616, "storyart.js:208 envelope"},
{(const void*)w21713, "storyview.js:26 constructor"},
{(const void*)w21736, "storyview.js:66 back"},
{(const void*)w21828, "careerview.js:159 steps_"},
{(const void*)w21858, "careerview.js:192 function"},
{(const void*)w21959, "main.js:14 $"},
{(const void*)w21984, "main.js:81 function"},
{(const void*)w22093, "main.js:287 burnable"},
{(const void*)w22172, "main.js:357 pick6"},
{(const void*)w22205, "main.js:379 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
